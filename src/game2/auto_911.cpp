// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1799d8: machine-generated draft
// not decompiled yet: sub_13F8B0, sub_3131A0
GFUNC(0x1799d8, u32, sub_1799D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t2{}, t24{}, t25{}, t27{}, t6{}, t9{};
    float t20{}, t21{}, t22{}, t23{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0xb8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0xc0);
        r0 = t2;
        r1 = 0x3727c5ac;
        f1 = u2f(t2);
        if ((s32)t2 <= (s32)0x3727c5ac) goto L_179a68;
        t3 = *G<float>(r4 + 0xbc);
        t5 = *G<float>(*G<u32>(0x5408d4));
        *G<float>(r4 + 0xbc) = t3 + t5;
        r0 = f2u(((t3 + t5) / f1));
        f2 = t3 + t5;
        f3 = 1.0f;
        f0 = (t3 + t5) / f1;
        if ((s32)f2u(((t3 + t5) / f1)) > (s32)0x3f800000) goto L_179a68;
        t6 = *G<u32>(r4 + 0xb4);
        *G<float>(*G<u32>(t6 + 0x24)) = f3 - f0;
        *G<float>(*G<u32>(t6 + 0x34)) = f3 - f0;
        *G<u8>(t6 + 0x41) = 1;
        t9 = *G<u32>(r4 + 0xb4);
        *G<float>(*G<u32>(t9 + 0x24) + 4) = f0;
        t11 = *G<u32>(t9 + 0x34);
        *G<float>(t11 + 4) = f0;
        *G<u8>(t9 + 0x41) = 1;
        f1 = f3 - f0;
        r0 = t9;
        r1 = 1;
        r2 = t11;
    }
    return r0;
L_179a68:
    t12 = *G<u32>(r4 + 0xb4);
    t15 = vcallx(t12, 4, *G<u32>(*G<u32>(t12) + 0x10), r2, r3, f0, f1);
    t23 = xr.s3;
    t22 = xr.s2;
    t21 = xr.s1;
    t20 = xr.s0;
    t16 = *G<u32>(r4 + 0xb4);
    *G<u32>(t16 + 0x18) = *G<u32>(t16 + 0x14);
    *G<u32>(r4 + 0x68) = *G<u32>(r4 + 0xb8);
    *G<u32>(r4 + 0xb8) = 0;
    *G<u8>(r4 + 0x98) = 0;
    t24 = (u32)sub_13F8B0(*G<u32>(r4 + 0x60), 0, 0, 0, t20, t21, 0, 0, t22, t23);
    t25 = *G<u32>(r4 + 0x60);
    t27 = (u32)sub_3131A0(t25, *G<u32>(r4 + 0x68), 0);
    return t27;
}

// 0x1b07f0: machine-generated draft
GFUNC(0x1b07f0, u32, sub_1B07F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r6{};
    *G<u8>(r5 + 0x36a) = r6;
    return r6;
}

// 0x2c23dc: machine-generated draft
// not decompiled yet: sub_20DFB8, sub_2D67CC, sub_2F22AC, sub_30A05C
EXTRA_RESULTS(0x2c23dc, 2)
GFUNC(0x2c23dc, u32, sub_2C23DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t9{};
    u64 t12{};
    bool cnd_2c24dc{}, cnd_2c24ec{}, cnd_2c24f8{}, cnd_2c2508{}, cnd_2c2514{}, cnd_2c254c{};
    u32 fl_2c2484a{}, fl_2c2484b{}, fl_2c24dca{}, fl_2c24dcb{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
L_2c23dc:
    t2 = (u32)sub_2F22AC(0, r7);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) goto L_2c254c;
    t4 = (u32)sub_20DFB8(fr, 0, r7);
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr);
    t7 = *G<u32>(r4);
    t9 = *G<u32>(r4 + 4);
    t10 = t5;
    t11 = ((t7 >= t6) ? 0 : 1);
    t12 = (u64)(t7 - t6) * (u64)0xf4240;
    t13 = *G<u32>(0x4e6480);
    t14 = *G<u32>(0x4e6484);
    t15 = ((t7 - t6) * 0) + ((((t9 - t10) - t11) * 0xf4240) + (u32)(t12 >> 32));
    t16 = t14;
    t17 = (((u32)t12 >= t13) ? 0 : 1);
    r0 = ((t7 - t6) * 0) + ((((t9 - t10) - t11) * 0xf4240) + (u32)(t12 >> 32));
    r2 = 0xf4240;
    r1 = (t15 - t16) - t17;
    r3 = 0;
    r12 = t13;
    r14 = 0;
    r10 = (u32)t12;
    r11 = (u32)(t12 >> 32);
    r9 = t14;
    if (!(((s64)(s32)t15 - (s32)t16 - t17) >= 0)) {
        t18 = *G<u32>(r4);
        t19 = *G<u32>(r4 + 4);
        t21 = (u32)sub_2D67CC(*G<u32>(r8) + 0xba8, r7, t18, t19);
        r2 = 0;
        r3 = 0;
        r0 = t21;
        r1 = 0;
        r14 = 0;
        goto L_2c254c;
    }
    t22 = r0;
    t23 = r6;
    t24 = ((r10 >= r5) ? 0 : 1);
    r1 = r10 - r5;
    r0 = (t22 - t23) - t24;
    if ((((s64)(s32)t22 - (s32)t23 - t24) < 0)) goto L_2c254c;
    *G<u8>((r4 + (*G<u8>(r4 + 0x2f8) << 2)) + 8) = r7;
    t27 = (u32)sub_30A05C(*G<u32>(r8) + 0xba8, r7, 0, 0, f0, f1, 0, 0, f2, f3);
    t28 = *G<u8>(t27 + 0x26);
    fl_2c2484a = t28;
    fl_2c2484b = 6;
    r0 = ((t28 == 6) ? 3 : t28);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 != 6) {
        if ((s32)fl_2c2484a <= (s32)fl_2c2484b) {
            switch (r0) {
                case 0: goto L_2c2584;
                case 1: goto L_2c258c;
                case 2: goto L_2c2594;
                case 3: goto L_2c259c;
                case 4: goto L_2c25a4;
                case 5: goto L_2c25ac;
            }
        } else {
            cnd_2c24dc = r0 == 0x1e;
            fl_2c24dca = r0;
            fl_2c24dcb = 0x1e;
            r0 = ((r0 == 0x1e) ? 0xa : r0);
            if (cnd_2c24dc) goto L_2c2524;
            if ((s32)fl_2c24dca <= (s32)fl_2c24dcb) {
                cnd_2c24ec = r0 == 7;
                r0 = ((r0 == 7) ? 1 : r0);
                if (cnd_2c24ec) goto L_2c2524;
                cnd_2c24f8 = r0 == 0x1d;
                r0 = ((r0 == 0x1d) ? 8 : r0);
                if (cnd_2c24f8) goto L_2c2524;
            } else {
                cnd_2c2508 = r0 == 0x1f;
                r0 = ((r0 == 0x1f) ? 0xb : r0);
                if (cnd_2c2508) goto L_2c2524;
                cnd_2c2514 = r0 == 0x20;
                r0 = ((r0 == 0x20) ? 9 : r0);
                if (cnd_2c2514) goto L_2c2524;
            }
        }
        r0 = 0xc;
    }
L_2c2524:
    *G<u8>((r4 + (*G<u8>(r4 + 0x2f8) << 2)) + 9) = r0;
    t30 = *G<u8>(r4 + 0x2f8);
    *G<u8>((r4 + (t30 << 2)) + 0xa) = t30 + 1;
    t31 = *G<u8>(r4 + 0x2f8);
    *G<u8>(r4 + 0x2f8) = t31 + 1;
    r1 = t30 + 1;
    r0 = t31 + 1;
L_2c254c:
    cnd_2c254c = ((r7 + 1) & 0xff) < 0xbc;
    r0 = r7 + 1;
    r7 = (r7 + 1) & 0xff;
    if (cnd_2c254c) goto L_2c23dc;
    t32 = *G<u8>(r4 + 0x2f8);
    r0 = t32;
    if (t32 != 0) {
        *G<u8>(r4 + 0x2f9) = 0;
        *G<u8>((r4 + (r0 << 2)) + 6) = 0xff;
        r2 = 0;
        r0 = r4 + (r0 << 2);
        r1 = 0xff;
    }
    return (xr.r1 = r1, r0);
L_2c2584:
    r0 = 0;
    goto L_2c2524;
L_2c258c:
    r0 = 2;
    goto L_2c2524;
L_2c2594:
    r0 = 4;
    goto L_2c2524;
L_2c259c:
    r0 = 6;
    goto L_2c2524;
L_2c25a4:
    r0 = 5;
    goto L_2c2524;
L_2c25ac:
    r0 = 7;
    goto L_2c2524;
}

// 0x32bc08: machine-generated draft
// not decompiled yet: sub_303084, sub_303094
GFUNC(0x32bc08, u32, sub_32BC08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9)) {
    u32 r6{}, r8{};
    u32 t2{}, t3{}, t6{}, t7{}, t9{};
    const Frame fr(24, 24);   // 0 bytes of locals, 6 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 9);
    if (t2 != 0) { t3 = (u32)sub_303084(0, t2, 0, r3, f0, f1, 0, 0, f2, f3); }
    t6 = (u32)sub_303094(*G<u32>(0x540a10), 0x28);
    if (t6 != 0) { t7 = (u32)sub_303084(0, t6, 0, r3, f0, f1, 0, 0, f2, f3); }
    t9 = *G<u32>(fr + 0x14);
    *G<u32>(t9) = r6;
    *G<u32>(t9 + 4) = r8;
    return t9;
}

// 0x3fa9e0: machine-generated draft
// not decompiled yet: sub_21AF90
GFUNC(0x3fa9e0, u32, sub_3FA9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r1 + 0x1c);
    return sub_21AF90(t1, r1, *G<u32>(r1 + 0x24), r3, f0);
}

// 0x46f9a8: machine-generated draft
// not decompiled yet: sub_264D90, sub_266710, sub_266BE8, sub_3216CC, sub_471374, sub_4775C0
GFUNC(0x46f9a8, u32, sub_46F9A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_470710_r0{}, sv_470898_r0{}, sv_470ae4_r7{}, sv_470ca0_r7{}, sv_470d2c_r0{}, sv_470d44_r0{}, t1{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t114{}, t115{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t149{}, t15{}, t150{}, t152{}, t156{}, t158{}, t159{}, t16{}, t160{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t230{}, t231{}, t233{}, t237{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t25{}, t250{}, t253{}, t256{}, t257{}, t259{}, t26{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t10{};
    bool cnd_46fa54{}, cnd_46fb3c{}, cnd_46fbc4{}, cnd_46fc90{}, cnd_46fd18{}, cnd_46fdac{}, cnd_46feb4{}, cnd_46ff58{}, cnd_470004{}, cnd_4700a8{}, cnd_4700c4{}, cnd_47014c{}, cnd_470244{}, cnd_470284{}, cnd_4702ec{}, cnd_470308{}, cnd_47042c{}, cnd_4704d8{}, cnd_470674{}, cnd_4706f4{}, cnd_470744{}, cnd_470754{}, cnd_47087c{}, cnd_470a54{}, cnd_470ac8{}, cnd_470c84{}, cnd_470d2c{}, cnd_470d88{}, cnd_470df8{}, cnd_470f04{}, fc_470658_ne{};
    u32 fl_470ac8a{}, fl_470ac8b{};
    const Frame fr(36, 36);   // 0 bytes of locals, 9 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    *G<u32>(fr + 32) = a12;
L_46f9a8:
    t1 = *G<u8>(r8);
    r0 = t1;
    switch (t1) {
        case 0: goto L_46fa34;
        case 1: goto L_46fbb4;
        case 2: goto L_46fc80;
        case 3: goto L_46fd08;
        case 4: goto L_46fd90;
        case 5: goto L_46fe90;
        case 6: goto L_46ff3c;
        case 7: goto L_46ffe8;
        case 8: goto L_47008c;
        case 9: goto L_47013c;
        case 10: goto L_47019c;
        case 11: goto L_4701cc;
        case 12: goto L_4701d8;
        case 13: goto L_4702ec;
        case 14: goto L_470364;
        case 15: goto L_47041c;
        case 16: goto L_4704b4;
        case 17: goto L_4705c8;
        case 18: goto L_470918;
        case 19: goto L_46fa2c;
        case 20: goto L_470b10;
        case 21: goto L_470c68;
        case 22: goto L_470d00;
        case 23: goto L_470db0;
        case 24: goto L_470ddc;
        case 25: goto L_470ee0;
        case 26: goto L_470f50;
        case 27: goto L_470f58;
        case 28: goto L_470f9c;
    }
    goto L_470fa8;
L_46fa2c:
    r0 = *G<u32>(r8 + 0x48);
    goto L_470ab0;
L_46fa34:
    t3 = *G<u32>(r8 + 8);
    r1 = t3;
    r0 = ((t3 == 0) ? 0xc : r0);
    if (t3 == 0) goto L_470da8;
    if (r4 < 0x10) {
    L_46fa4c:
        if (r5 == 0) goto L_470f60;
        t4 = *G<u8>(r6);
        cnd_46fa54 = (r4 + 8) < 0x10;
        r0 = lslr(t4, r4);
        r6 = r6 + 1;
        r5 = r5 - 1;
        r7 = r7 + lslr(t4, r4);
        r4 = r4 + 8;
        if (cnd_46fa54) goto L_46fa4c;
    }
    if ((r1 & 2) != 0) {
        r0 = r7 - 0x8b1f;
        if ((r7 - 0x8b00) == 0x1f) {
            t5 = (u32)sub_266710(0, 0, 0);
            *G<u32>(r8 + 0x18) = t5;
            *G<u8>(fr + 0x14) = r7;
            *G<u8>(fr + 0x15) = r7 >> 8;
            t7 = (u32)sub_266710(*G<u32>(r8 + 0x18), fr + 0x14, 2);
            *G<u32>(r8 + 0x18) = t7;
            *G<u8>(r8) = 1;
            r2 = 0;
            r1 = 1;
            r0 = t7;
            r3 = 0;
            r14 = 0;
            r7 = 0;
            goto L_46fbac;
        }
    }
    t8 = *G<u32>(r8 + 0x20);
    *G<u32>(r8 + 0x10) = 0;
    if (t8 != 0) { *G<u32>(t8 + 0x30) = ((t8 != 0) ? 0xffffffff : 0); }
    t9 = *G<u32>(r8 + 8);
    r0 = t9;
    r1 = ((t8 != 0) ? 0xffffffff : 0);
    if ((t9 & 1) != 0) {
        t10 = (((u64)0 << 32) | 0x42108421) + (u64)(((r7 << 0x18) >> 0x10) + (r7 >> 8)) * 0x42108421;
        t11 = (((r7 << 0x18) >> 0x10) + (r7 >> 8)) + (((u32)(t10 >> 32) >> 3) - (((u32)(t10 >> 32) >> 3) << 5));
        t12 = ((((r7 << 0x18) >> 0x10) + (r7 >> 8)) + (((u32)(t10 >> 32) >> 3) - (((u32)(t10 >> 32) >> 3) << 5))) == 0;
        r0 = t11;
        r2 = (u32)t10;
        r1 = ((u32)(t10 >> 32) >> 3) - (((u32)(t10 >> 32) >> 3) << 5);
        if (t12 != 0) goto L_46fb30;
    }
    t13 = *G<u32>(fr + 0x1c);
    *G<u32>(t13 + 0x18) = 0x46fe14;
    *G<u8>(r8) = 0x1b;
    r2 = t13;
    r0 = 0x46fe14;
    r1 = 0x1b;
    goto L_46f9a8;
L_46fb30:
    r0 = r7 & 0xf;
    if ((r7 & 0xf) != 8) goto L_46fbf0;
    t14 = *G<u32>(r8 + 0x24);
    cnd_46fb3c = (((r7 >> 4) & 0xf) + 8) <= t14;
    r1 = t14;
    r0 = ((r7 >> 4) & 0xf) + 8;
    r4 = r4 - 4;
    r7 = r7 >> 4;
    if (!(cnd_46fb3c)) {
        t15 = *G<u32>(fr + 0x1c);
        *G<u32>(t15 + 0x18) = 0x46fe2c;
        *G<u8>(r8) = 0x1b;
        r2 = t15;
        r0 = 0x46fe2c;
        r1 = 0x1b;
        goto L_46f9a8;
    }
    *G<u32>(r8 + 0x14) = lslr(1, r0);
    t16 = (u32)sub_266BE8(0, 0, 0);
    *G<u32>(r8 + 0x18) = t16;
    t17 = *G<u32>(fr + 0x1c);
    *G<u32>(t17 + 0x30) = t16;
    *G<u8>(r8) = (((r7 & 0x200) == 0) ? 0xb : (((r7 & 0x200) != 0) ? 9 : t16));
    r1 = 0;
    r0 = (((r7 & 0x200) == 0) ? 0xb : (((r7 & 0x200) != 0) ? 9 : t16));
    r2 = t17;
    r3 = 0;
    r14 = 0;
    r7 = 0;
L_46fbac:
    r4 = 0;
    goto L_46f9a8;
L_46fbb4:
    if (r4 < 0x10) {
    L_46fbbc:
        if (r5 == 0) goto L_470f60;
        t18 = *G<u8>(r6);
        cnd_46fbc4 = (r4 + 8) < 0x10;
        r0 = lslr(t18, r4);
        r6 = r6 + 1;
        r5 = r5 - 1;
        r7 = r7 + lslr(t18, r4);
        r4 = r4 + 8;
        if (cnd_46fbc4) goto L_46fbbc;
    }
    *G<u32>(r8 + 0x10) = r7;
    r0 = r7 & 0xff;
    if ((r7 & 0xff) == 8) goto L_46fc08;
L_46fbf0:
    t19 = *G<u32>(fr + 0x1c);
    *G<u32>(t19 + 0x18) = 0x46fe40;
    *G<u8>(r8) = 0x1b;
    r2 = t19;
    r0 = 0x46fe40;
    r1 = 0x1b;
    goto L_46f9a8;
L_46fc08:
    if ((r7 & 0xe000) != 0) {
        t20 = *G<u32>(fr + 0x1c);
        *G<u32>(t20 + 0x18) = 0x46fe5c;
        *G<u8>(r8) = 0x1b;
        r2 = t20;
        r0 = 0x46fe5c;
        r1 = 0x1b;
        goto L_46f9a8;
    }
    t21 = *G<u32>(r8 + 0x20);
    r1 = t21;
    if (t21 != 0) {
        *G<u32>(r1) = (r7 << 0x17) >> 0x1f;
        r2 = (r7 << 0x17) >> 0x1f;
    }
    t22 = *G<u32>(r8 + 0x10);
    r1 = t22;
    if ((t22 & 0x200) != 0) {
        *G<u8>(fr + 0x14) = r0;
        *G<u8>(fr + 0x15) = r7 >> 8;
        t24 = (u32)sub_266710(*G<u32>(r8 + 0x18), fr + 0x14, 2);
        *G<u32>(r8 + 0x18) = t24;
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r8) = 2;
    r0 = 2;
    r7 = 0;
    r4 = 0;
    goto L_46fc88;
L_46fc80:
    if (r4 >= 0x20) goto L_46fcac;
L_46fc88:
    if (r5 == 0) goto L_470f60;
    t25 = *G<u8>(r6);
    cnd_46fc90 = (r4 + 8) < 0x20;
    r0 = lslr(t25, r4);
    r6 = r6 + 1;
    r5 = r5 - 1;
    r7 = r7 + lslr(t25, r4);
    r4 = r4 + 8;
    if (cnd_46fc90) goto L_46fc88;
L_46fcac:
    t26 = *G<u32>(r8 + 0x20);
    if (t26 != 0) { *G<u32>(t26 + 4) = r7; }
    t27 = *G<u32>(r8 + 0x10);
    r0 = t27;
    if ((t27 & 0x200) != 0) {
        *G<u8>(fr + 0x14) = r7;
        *G<u8>(fr + 0x15) = r7 >> 8;
        *G<u8>(fr + 0x16) = r7 >> 0x10;
        *G<u8>(fr + 0x17) = r7 >> 0x18;
        t29 = (u32)sub_266710(*G<u32>(r8 + 0x18), fr + 0x14, 4);
        *G<u32>(r8 + 0x18) = t29;
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r8) = 3;
    r0 = 3;
    r7 = 0;
    r4 = 0;
    goto L_46fd10;
L_46fd08:
    if (r4 >= 0x10) goto L_46fd34;
L_46fd10:
    if (r5 == 0) goto L_470f60;
    t30 = *G<u8>(r6);
    cnd_46fd18 = (r4 + 8) < 0x10;
    r0 = lslr(t30, r4);
    r6 = r6 + 1;
    r5 = r5 - 1;
    r7 = r7 + lslr(t30, r4);
    r4 = r4 + 8;
    if (cnd_46fd18) goto L_46fd10;
L_46fd34:
    t31 = *G<u32>(r8 + 0x20);
    r0 = t31;
    if (t31 != 0) {
        *G<u32>(r0 + 8) = r7 & 0xff;
        t32 = *G<u32>(r8 + 0x20);
        *G<u32>(t32 + 0xc) = r7 >> 8;
        r1 = r7 & 0xff;
        r0 = t32;
        r2 = r7 >> 8;
    }
    t33 = *G<u32>(r8 + 0x10);
    r0 = t33;
    if ((t33 & 0x200) != 0) {
        *G<u8>(fr + 0x14) = r7;
        *G<u8>(fr + 0x15) = r7 >> 8;
        t35 = (u32)sub_266710(*G<u32>(r8 + 0x18), fr + 0x14, 2);
        *G<u32>(r8 + 0x18) = t35;
        r0 = t35;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r8) = 4;
    r0 = 4;
    r7 = 0;
    r4 = 0;
L_46fd90:
    t36 = *G<u32>(r8 + 0x10);
    r0 = t36;
    if ((t36 & 0x400) != 0) {
        if (r4 < 0x10) {
        L_46fda4:
            if (r5 == 0) goto L_470f60;
            t37 = *G<u8>(r6);
            cnd_46fdac = (r4 + 8) < 0x10;
            r0 = lslr(t37, r4);
            r6 = r6 + 1;
            r5 = r5 - 1;
            r7 = r7 + lslr(t37, r4);
            r4 = r4 + 8;
            if (cnd_46fdac) goto L_46fda4;
        }
        t38 = *G<u32>(r8 + 0x20);
        *G<u32>(r8 + 0x40) = r7;
        if (t38 != 0) { *G<u32>(t38 + 0x14) = r7; }
        t39 = *G<u32>(r8 + 0x10);
        r0 = t39;
        if ((t39 & 0x200) != 0) {
            *G<u8>(fr + 0x14) = r7;
            *G<u8>(fr + 0x15) = r7 >> 8;
            t41 = (u32)sub_266710(*G<u32>(r8 + 0x18), fr + 0x14, 2);
            *G<u32>(r8 + 0x18) = t41;
            r0 = t41;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        r7 = 0;
        r4 = 0;
    } else {
        t42 = *G<u32>(r8 + 0x20);
        if (t42 != 0) { *G<u32>(t42 + 0x10) = ((t42 != 0) ? 0 : r1); }
        r0 = t42;
        r1 = ((t42 != 0) ? 0 : r1);
    }
    *G<u8>(r8) = 5;
    r0 = 5;
L_46fe90:
    t43 = *G<u32>(r8 + 0x10);
    r0 = t43;
    if ((t43 & 0x400) != 0) {
        t44 = *G<u32>(r8 + 0x40);
        r9 = ((t44 > r5) ? r5 : t44);
        r0 = t44;
        if (((t44 > r5) ? r5 : t44) != 0) {
            t45 = *G<u32>(r8 + 0x20);
            if (t45 != 0) { t46 = *G<u32>(t45 + 0x10); }
            cnd_46feb4 = (t45 == 0) || (((t45 != 0) ? t46 : r1) == 0);
            r3 = t45;
            r1 = ((t45 != 0) ? t46 : r1);
            if (!(cnd_46feb4)) {
                t47 = *G<u32>(r3 + 0x14);
                t48 = *G<u32>(r3 + 0x18);
                t49 = ((((t47 - r0) + r9) <= t48) ? r9 : ((((t47 - r0) + r9) > t48) ? (t48 - (t47 - r0)) : t48));
                t50 = (u32)sub_3216CC((t47 - r0) + r1, r6, t49, (t47 - r0) + r9);
                t51 = xr.r1;
                r2 = 0;
                r0 = t50;
                r3 = 0;
                r1 = t51;
                r14 = 0;
            }
            t52 = *G<u32>(r8 + 0x10);
            r0 = t52;
            if ((t52 & 0x200) != 0) {
                t54 = (u32)sub_266710(*G<u32>(r8 + 0x18), r6, r9);
                *G<u32>(r8 + 0x18) = t54;
                r0 = t54;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t55 = *G<u32>(r8 + 0x40);
            *G<u32>(r8 + 0x40) = t55 - r9;
            r0 = t55 - r9;
            r5 = r5 - r9;
            r6 = r6 + r9;
        }
        if (r0 != 0) goto L_470f60;
    }
    *G<u32>(r8 + 0x40) = 0;
    *G<u8>(r8) = 6;
    r0 = 0;
    r1 = 6;
L_46ff3c:
    t56 = *G<u32>(r8 + 0x10);
    r12 = t56;
    if ((t56 & 0x800) != 0) {
        if (r5 != 0) { t57 = *G<u32>(r8 + 0x20); }
        r0 = ((r5 != 0) ? t57 : r0);
        r9 = ((r5 != 0) ? 0 : r9);
        if (r5 == 0) goto L_470f60;
    L_46ff58:
        if (r0 != 0) { t58 = *G<u32>(r0 + 0x1c); }
        t59 = *G<u8>(r6 + r9);
        cnd_46ff58 = (r0 == 0) || (((r0 != 0) ? t58 : r2) == 0);
        r2 = ((r0 != 0) ? t58 : r2);
        r11 = t59;
        r9 = r9 + 1;
        if (!(cnd_46ff58)) {
            t60 = *G<u32>(r8 + 0x40);
            t61 = *G<u32>(r0 + 0x20);
            r1 = t60;
            r3 = t61;
            if (t61 > t60) {
                *G<u32>(r8 + 0x40) = r1 + 1;
                *G<u8>(r2 + r1) = r11;
                r3 = r1 + 1;
            }
        }
        if (((r11 != 0) ? (r5 > r9) : (r11 > 0))) goto L_46ff58;
        if ((r12 & 0x200) != 0) {
            t63 = (u32)sub_266710(*G<u32>(r8 + 0x18), r6, r9);
            *G<u32>(r8 + 0x18) = t63;
            r0 = t63;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        r5 = r5 - r9;
        r6 = r6 + r9;
        if (r11 != 0) goto L_470f60;
    } else {
        t64 = *G<u32>(r8 + 0x20);
        if (t64 != 0) { *G<u32>(t64 + 0x1c) = ((t64 != 0) ? 0 : r1); }
        r0 = t64;
        r1 = ((t64 != 0) ? 0 : r1);
    }
    *G<u32>(r8 + 0x40) = 0;
    *G<u8>(r8) = 7;
    r0 = 0;
    r1 = 7;
L_46ffe8:
    t65 = *G<u32>(r8 + 0x10);
    r12 = t65;
    if ((t65 & 0x1000) != 0) {
        if (r5 != 0) { t66 = *G<u32>(r8 + 0x20); }
        r0 = ((r5 != 0) ? t66 : r0);
        r9 = ((r5 != 0) ? 0 : r9);
        if (r5 == 0) goto L_470f60;
    L_470004:
        if (r0 != 0) { t67 = *G<u32>(r0 + 0x24); }
        t68 = *G<u8>(r6 + r9);
        cnd_470004 = (r0 == 0) || (((r0 != 0) ? t67 : r2) == 0);
        r2 = ((r0 != 0) ? t67 : r2);
        r11 = t68;
        r9 = r9 + 1;
        if (!(cnd_470004)) {
            t69 = *G<u32>(r8 + 0x40);
            t70 = *G<u32>(r0 + 0x28);
            r1 = t69;
            r3 = t70;
            if (t70 > t69) {
                *G<u32>(r8 + 0x40) = r1 + 1;
                *G<u8>(r2 + r1) = r11;
                r3 = r1 + 1;
            }
        }
        if (((r11 != 0) ? (r5 > r9) : (r11 > 0))) goto L_470004;
        if ((r12 & 0x200) != 0) {
            t72 = (u32)sub_266710(*G<u32>(r8 + 0x18), r6, r9);
            *G<u32>(r8 + 0x18) = t72;
            r0 = t72;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        r5 = r5 - r9;
        r6 = r6 + r9;
        if (r11 != 0) goto L_470f60;
    } else {
        t73 = *G<u32>(r8 + 0x20);
        if (t73 != 0) { *G<u32>(t73 + 0x24) = ((t73 != 0) ? 0 : r1); }
        r0 = t73;
        r1 = ((t73 != 0) ? 0 : r1);
    }
    *G<u8>(r8) = 8;
    r0 = 8;
L_47008c:
    t74 = *G<u32>(r8 + 0x10);
    r1 = t74;
    if ((t74 & 0x200) != 0) {
        if (r4 < 0x10) {
        L_4700a0:
            if (r5 == 0) goto L_470f60;
            t75 = *G<u8>(r6);
            cnd_4700a8 = (r4 + 8) < 0x10;
            r0 = lslr(t75, r4);
            r6 = r6 + 1;
            r5 = r5 - 1;
            r7 = r7 + lslr(t75, r4);
            r4 = r4 + 8;
            if (cnd_4700a8) goto L_4700a0;
        }
        t76 = *G<u32>(r8 + 0x18);
        cnd_4700c4 = (u32)(u16)t76 == r7;
        r0 = (u32)(u16)t76;
        r4 = (((u32)(u16)t76 == r7) ? (((u32)(u16)t76 == r7) ? 0 : r7) : r4);
        r7 = (((u32)(u16)t76 == r7) ? 0 : r7);
        if (!(cnd_4700c4)) {
            t77 = *G<u32>(fr + 0x1c);
            *G<u32>(t77 + 0x18) = 0x4703c4;
            *G<u8>(r8) = 0x1b;
            r2 = t77;
            r0 = 0x4703c4;
            r1 = 0x1b;
            goto L_46f9a8;
        }
    }
    t78 = *G<u32>(r8 + 0x20);
    r0 = t78;
    if (t78 != 0) {
        *G<u32>(r0 + 0x2c) = (r1 << 0x16) >> 0x1f;
        t79 = *G<u32>(r8 + 0x20);
        *G<u32>(t79 + 0x30) = 1;
        r1 = (r1 << 0x16) >> 0x1f;
        r2 = 1;
        r0 = t79;
    }
    t80 = (u32)sub_266710(0, 0, 0);
    *G<u32>(r8 + 0x18) = t80;
    t81 = *G<u32>(fr + 0x1c);
    *G<u32>(t81 + 0x30) = t80;
    r2 = t81;
    r1 = 0xb;
    r0 = t80;
    r3 = 0;
    r14 = 0;
    goto L_4706d0;
L_47013c:
    if (r4 < 0x20) {
    L_470144:
        if (r5 == 0) goto L_470f60;
        t82 = *G<u8>(r6);
        cnd_47014c = (r4 + 8) < 0x20;
        r0 = lslr(t82, r4);
        r6 = r6 + 1;
        r5 = r5 - 1;
        r7 = r7 + lslr(t82, r4);
        r4 = r4 + 8;
        if (cnd_47014c) goto L_470144;
    }
    t83 = (((0xff00 & (r7 >> 8)) + (r7 >> 0x18)) + ((r7 & 0xff00) << 8)) + (r7 << 0x18);
    *G<u32>(r8 + 0x18) = t83;
    t84 = *G<u32>(fr + 0x1c);
    *G<u32>(t84 + 0x30) = t83;
    *G<u8>(r8) = 0xa;
    r0 = t83;
    r1 = 0xa;
    r2 = t84;
    r4 = 0;
    r7 = 0;
L_47019c:
    t85 = *G<u32>(r8 + 0xc);
    r0 = t85;
    if (t85 == 0) goto L_4701fc;
    t86 = (u32)sub_266BE8(0, 0, 0);
    *G<u32>(r8 + 0x18) = t86;
    t87 = *G<u32>(fr + 0x1c);
    *G<u32>(t87 + 0x30) = t86;
    *G<u8>(r8) = 0xb;
    r2 = t87;
    r1 = 0xb;
    r0 = t86;
    r3 = 0;
    r14 = 0;
L_4701cc:
    t88 = *G<u32>(fr + 0x20);
    r0 = t88;
    if (t88 == 5) goto L_470f60;
L_4701d8:
    t89 = *G<u32>(r8 + 4);
    r0 = t89;
    if (t89 == 0) goto L_470234;
    *G<u8>(r8) = 0x18;
    r0 = r4 & 7;
    r1 = 0x18;
    r7 = lsrr(r7, (r4 & 7));
    r4 = r4 - (r4 & 7);
    goto L_46f9a8;
L_4701fc:
    *G<u32>(*G<u32>(fr + 0x1c) + 0xc) = r10;
    t91 = *G<u32>(fr + 0x1c);
    *G<u32>(t91 + 0x10) = *G<u32>(fr + 8);
    *G<u32>(*G<u32>(fr + 0x1c)) = r6;
    *G<u32>(*G<u32>(fr + 0x1c) + 4) = r5;
    *G<u32>(r8 + 0x38) = r7;
    *G<u32>(r8 + 0x3c) = r4;
    return 2;
L_470234:
    if (r4 < 3) {
    L_47023c:
        if (r5 == 0) goto L_470f60;
        t95 = *G<u8>(r6);
        cnd_470244 = (r4 + 8) < 3;
        r0 = lslr(t95, r4);
        r6 = r6 + 1;
        r5 = r5 - 1;
        r7 = r7 + lslr(t95, r4);
        r4 = r4 + 8;
        if (cnd_470244) goto L_47023c;
    }
    *G<u32>(r8 + 4) = r7 & 1;
    r1 = r4 - 1;
    r0 = r7 >> 1;
    r2 = ((((r7 >> 1) & 3) == 0) ? 0xd : ((r7 >> 1) & 3));
    if (((r7 >> 1) & 3) != 0) {
        if (r2 != 1) {
            if (r2 == 2) { *G<u8>(r8) = ((r2 == 2) ? 0xf : r2); }
            cnd_470284 = r2 == 2;
            r2 = ((r2 == 2) ? 0xf : r2);
            if (cnd_470284) goto L_4702e0;
            if (r2 == 3) goto L_4702cc;
            goto L_4702e0;
        }
        *G<u32>(r8 + 0x54) = 9;
        *G<u32>(r8 + 0x4c) = 0x4c388c;
        *G<u32>(r8 + 0x50) = 0x4c408c;
        *G<u32>(r8 + 0x58) = 5;
        r2 = 0x12;
        r3 = 5;
    }
    *G<u8>(r8) = r2;
    goto L_4702e0;
L_4702cc:
    t96 = *G<u32>(fr + 0x1c);
    *G<u32>(t96 + 0x18) = 0x4703dc;
    *G<u8>(r8) = 0x1b;
    r12 = t96;
    r2 = 0x4703dc;
    r3 = 0x1b;
L_4702e0:
    r7 = r0 >> 2;
    r4 = r1 - 2;
    goto L_46f9a8;
L_4702ec:
    cnd_4702ec = (r4 - (r4 & 7)) >= 0x20;
    r0 = r4 & 7;
    r7 = lsrr(r7, (r4 & 7));
    r4 = r4 - (r4 & 7);
    if (!(cnd_4702ec)) {
    L_470300:
        if (r5 == 0) goto L_470f60;
        t97 = *G<u8>(r6);
        cnd_470308 = (r4 + 8) < 0x20;
        r0 = lslr(t97, r4);
        r6 = r6 + 1;
        r5 = r5 - 1;
        r7 = r7 + lslr(t97, r4);
        r4 = r4 + 8;
        if (cnd_470308) goto L_470300;
    }
    r1 = 0xffff ^ (r7 >> 0x10);
    r0 = (u32)(u16)r7;
    if ((u32)(u16)r7 != (0xffff ^ (r7 >> 0x10))) {
        t98 = *G<u32>(fr + 0x1c);
        *G<u32>(t98 + 0x18) = 0x4703f4;
        *G<u8>(r8) = 0x1b;
        r2 = t98;
        r0 = 0x4703f4;
        r1 = 0x1b;
        goto L_46f9a8;
    }
    *G<u8>(r8) = 0xe;
    *G<u32>(r8 + 0x40) = r0;
    r1 = 0xe;
    r7 = 0;
    r4 = 0;
L_470364:
    t99 = *G<u32>(r8 + 0x40);
    r9 = t99;
    if (t99 != 0) {
        t100 = *G<u32>(fr + 8);
        t101 = ((((r9 > r5) ? r5 : r9) > t100) ? t100 : ((r9 > r5) ? r5 : r9)) == 0;
        r0 = t100;
        r9 = ((((r9 > r5) ? r5 : r9) > t100) ? t100 : ((r9 > r5) ? r5 : r9));
        if (t101 != 0) goto L_470f60;
        t102 = (u32)sub_3216CC(r10, r6, r9, r3);
        t104 = *G<u32>(fr + 8);
        t105 = *G<u32>(r8 + 0x40);
        *G<u32>(fr + 8) = t104 - r9;
        *G<u32>(r8 + 0x40) = t105 - r9;
        r2 = 0;
        r1 = t104 - r9;
        r0 = t105 - r9;
        r3 = 0;
        r14 = 0;
        r5 = r5 - r9;
        r6 = r6 + r9;
        r10 = r10 + r9;
        goto L_46f9a8;
    }
L_470414:
    r0 = 0xb;
    goto L_470da8;
L_47041c:
    if (r4 < 0xe) {
    L_470424:
        if (r5 == 0) goto L_470f60;
        t106 = *G<u8>(r6);
        cnd_47042c = (r4 + 8) < 0xe;
        r0 = lslr(t106, r4);
        r6 = r6 + 1;
        r5 = r5 - 1;
        r7 = r7 + lslr(t106, r4);
        r4 = r4 + 8;
        if (cnd_47042c) goto L_470424;
    }
    *G<u32>(r8 + 0x60) = (r7 & 0x1f) + 0x101;
    *G<u32>(r8 + 0x64) = ((r7 >> 5) & 0x1f) + 1;
    *G<u32>(r8 + 0x5c) = (((r7 >> 5) >> 5) & 0xf) + 4;
    t107 = (((r7 & 0x1f) + 0x101) <= 0x11e) && ((((r7 >> 5) & 0x1f) + 1) <= 0x1e);
    r1 = ((r7 >> 5) & 0x1f) + 1;
    r0 = (r7 & 0x1f) + 0x101;
    r14 = (r7 >> 5) >> 5;
    r2 = (((r7 >> 5) >> 5) & 0xf) + 4;
    r3 = 0x11e;
    r4 = r4 - 0xe;
    r7 = ((r7 >> 5) >> 5) >> 4;
    if (t107 == 0) {
        t108 = *G<u32>(fr + 0x1c);
        *G<u32>(t108 + 0x18) = 0x4707ec;
        r2 = t108;
        r1 = 0x4707ec;
        r0 = 0x1b;
        goto L_470da8;
    }
    *G<u32>(r8 + 0x68) = 0;
    *G<u8>(r8) = 0x10;
    r0 = 0;
    r1 = 0x10;
L_4704b4:
    t109 = *G<u32>(r8 + 0x68);
    t110 = *G<u32>(r8 + 0x5c);
    r0 = t109;
    r1 = ((t109 < t110) ? 0x4c410c : t110);
    if (t109 < t110) {
    L_4704c8:
        if (r4 < 3) {
        L_4704d0:
            if (r5 == 0) goto L_470f60;
            t111 = *G<u8>(r6);
            cnd_4704d8 = (r4 + 8) < 3;
            r0 = lslr(t111, r4);
            r6 = r6 + 1;
            r5 = r5 - 1;
            r7 = r7 + lslr(t111, r4);
            r4 = r4 + 8;
            if (cnd_4704d8) goto L_4704d0;
        }
        t112 = *G<u32>(r8 + 0x68);
        *G<u32>(r8 + 0x68) = t112 + 1;
        *G<u16>((r8 + (*G<u16>(r1 + (t112 << 1)) << 1)) + 0x70) = r7 & 7;
        t114 = *G<u32>(r8 + 0x68);
        t115 = *G<u32>(r8 + 0x5c);
        r0 = t114;
        r4 = r4 - 3;
        r2 = t115;
        r7 = r7 >> 3;
        if (t114 < t115) goto L_4704c8;
    }
    r2 = ((r0 < 0x13) ? 0x4c410c : r2);
    r1 = ((r0 < 0x13) ? 0 : r1);
    if (r0 < 0x13) {
    L_47053c:
        *G<u32>(r8 + 0x68) = r0 + 1;
        *G<u16>((r8 + (*G<u16>(r2 + (r0 << 1)) << 1)) + 0x70) = r1;
        t117 = *G<u32>(r8 + 0x68);
        r3 = r0 + 1;
        r0 = t117;
        if (t117 < 0x13) goto L_47053c;
    }
    *G<u32>(r8 + 0x6c) = r8 + 0x530;
    *G<u32>(r8 + 0x54) = 7;
    *G<u32>(r8 + 0x4c) = r8 + 0x530;
    *G<u32>(fr) = r8 + 0x54;
    *G<u32>(fr + 4) = r8 + 0x2f0;
    t118 = (u32)sub_264D90(0, r8 + 0x70, 0x13, r8 + 0x6c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr) = t118;
    r0 = t118;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t118 != 0) {
        t119 = *G<u32>(fr + 0x1c);
        *G<u32>(t119 + 0x18) = 0x470814;
        *G<u8>(r8) = 0x1b;
        r2 = t119;
        r0 = 0x470814;
        r1 = 0x1b;
        goto L_46f9a8;
    }
    *G<u32>(r8 + 0x68) = 0;
    *G<u8>(r8) = 0x11;
    r0 = 0;
    r1 = 0x11;
L_4705c8:
    t120 = *G<u32>(r8 + 0x60);
    t121 = *G<u32>(r8 + 0x64);
    t122 = *G<u32>(r8 + 0x68);
    r0 = t120 + t121;
    r1 = t121;
    r2 = t122;
    r12 = (((t120 + t121) > t122) ? 1 : r12);
    if ((t120 + t121) <= t122) goto L_470790;
L_4705e0:
    t123 = *G<u32>(r8 + 0x54);
    t125 = *G<u32>(*G<u32>(r8 + 0x4c) + (((lslr(r12, t123) - 1) & r7) << 2));
    r1 = t125;
    r0 = (t125 << 0x10) >> 0x18;
    if (((t125 << 0x10) >> 0x18) > r4) {
        if (r5 == 0) goto L_470f60;
        t126 = *G<u8>(r6);
        r0 = lslr(t126, r4);
        r6 = r6 + 1;
        r5 = r5 - 1;
        r7 = r7 + lslr(t126, r4);
        r4 = r4 + 8;
        goto L_4705e0;
    }
    fc_470658_ne = (r1 >> 0x10) != 0x10;
    r2 = r1 >> 0x10;
    if ((r1 >> 0x10) < 0x10) {
        t127 = *G<u32>(r8 + 0x68);
        *G<u32>(r8 + 0x68) = t127 + 1;
        *G<u16>((r8 + (t127 << 1)) + 0x70) = r2;
        r1 = t127 + 1;
        r7 = lsrr(r7, r0);
        r4 = r4 - r0;
        r0 = r8 + (t127 << 1);
        goto L_470770;
    }
    if (fc_470658_ne) goto L_4706d8;
    r1 = r0 + 2;
    if ((r0 + 2) > r4) {
    L_47066c:
        if (r5 == 0) goto L_470f60;
        t128 = *G<u8>(r6);
        cnd_470674 = r1 > (r4 + 8);
        r2 = lslr(t128, r4);
        r6 = r6 + 1;
        r5 = r5 - 1;
        r7 = r7 + lslr(t128, r4);
        r4 = r4 + 8;
        if (cnd_470674) goto L_47066c;
    }
    t129 = *G<u32>(r8 + 0x68);
    r1 = t129;
    r7 = lsrr(r7, r0);
    r4 = r4 - r0;
    if (t129 != 0) {
        r1 = *G<u16>((r8 + (r1 << 1)) + 0x6e);
        r0 = (r7 & 3) + 3;
        r4 = r4 - 2;
        r7 = r7 >> 2;
        goto L_47072c;
    }
L_4706c0:
    t131 = *G<u32>(fr + 0x1c);
    *G<u32>(t131 + 0x18) = 0x470830;
    r2 = t131;
    r0 = 0x470830;
    r1 = 0x1b;
L_4706d0:
    *G<u8>(r8) = r1;
    goto L_46f9a8;
L_4706d8:
    if (r2 == 0x11) goto L_470868;
    r1 = r0 + 7;
    if ((r0 + 7) > r4) {
    L_4706ec:
        if (r5 == 0) goto L_470f60;
        t132 = *G<u8>(r6);
        cnd_4706f4 = r1 > (r4 + 8);
        r2 = lslr(t132, r4);
        r6 = r6 + 1;
        r5 = r5 - 1;
        r7 = r7 + lslr(t132, r4);
        r4 = r4 + 8;
        if (cnd_4706f4) goto L_4706ec;
    }
    r2 = lsrr(r7, r0);
    r3 = r4 - r0;
    r1 = 0;
    r4 = (r4 - r0) - 7;
    sv_470710_r0 = (lsrr(r7, r0) & 0x7f) + 0xb;
    r7 = lsrr(r7, r0) >> 7;
    r0 = sv_470710_r0;
L_47072c:
    t133 = *G<u32>(r8 + 0x60);
    t134 = *G<u32>(r8 + 0x64);
    t135 = *G<u32>(r8 + 0x68);
    r2 = t133 + t134;
    r3 = t135 + r0;
    r14 = t135;
    if ((t135 + r0) > (t133 + t134)) goto L_4706c0;
    cnd_470744 = ((r0 - 1) + 1) == 0;
    r1 = ((((r0 - 1) + 1) != 0) ? (u32)(u16)r1 : r1);
    r0 = r0 - 1;
    if (!(cnd_470744)) {
    L_470754:
        t136 = *G<u32>(r8 + 0x68);
        *G<u32>(r8 + 0x68) = t136 + 1;
        *G<u16>((r8 + (t136 << 1)) + 0x70) = r1;
        cnd_470754 = r0 >= 1;
        r2 = t136 + 1;
        r0 = r0 - 1;
        r3 = r8 + (t136 << 1);
        if (cnd_470754) goto L_470754;
    }
L_470770:
    t137 = *G<u32>(r8 + 0x60);
    t138 = *G<u32>(r8 + 0x64);
    t139 = *G<u32>(r8 + 0x68);
    r0 = t137 + t138;
    r1 = t138;
    r2 = t139;
    if ((t137 + t138) > t139) goto L_4705e0;
    t140 = *G<u8>(r8);
    r0 = t140;
    if (t140 == 0x1b) goto L_46f9a8;
L_470790:
    *G<u32>(r8 + 0x6c) = r8 + 0x530;
    *G<u32>(r8 + 0x54) = 9;
    *G<u32>(r8 + 0x4c) = r8 + 0x530;
    *G<u32>(fr) = r8 + 0x54;
    *G<u32>(fr + 4) = r8 + 0x2f0;
    t142 = (u32)sub_264D90(1, r8 + 0x70, *G<u32>(r8 + 0x60), r8 + 0x6c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr) = t142;
    r0 = t142;
    r1 = 0;
    r2 = 0;
    r9 = r8 + 0x2f0;
    r3 = 0;
    r14 = 0;
    if (t142 == 0) goto L_4708b8;
    t143 = *G<u32>(fr + 0x1c);
    *G<u32>(t143 + 0x18) = 0x47084c;
    *G<u8>(r8) = 0x1b;
    r2 = t143;
    r0 = 0x47084c;
    r1 = 0x1b;
    goto L_46f9a8;
L_470868:
    r1 = r0 + 3;
    if ((r0 + 3) > r4) {
    L_470874:
        if (r5 == 0) goto L_470f60;
        t144 = *G<u8>(r6);
        cnd_47087c = r1 > (r4 + 8);
        r2 = lslr(t144, r4);
        r6 = r6 + 1;
        r5 = r5 - 1;
        r7 = r7 + lslr(t144, r4);
        r4 = r4 + 8;
        if (cnd_47087c) goto L_470874;
    }
    r2 = lsrr(r7, r0);
    r3 = r4 - r0;
    r1 = 0;
    r4 = (r4 - r0) - 3;
    sv_470898_r0 = (lsrr(r7, r0) & 7) + 3;
    r7 = lsrr(r7, r0) >> 3;
    r0 = sv_470898_r0;
    goto L_47072c;
L_4708b8:
    t145 = *G<u32>(r8 + 0x6c);
    *G<u32>(r8 + 0x58) = 6;
    *G<u32>(r8 + 0x50) = t145;
    *G<u32>(fr) = r8 + 0x58;
    *G<u32>(fr + 4) = r9;
    t146 = *G<u32>(r8 + 0x60);
    t148 = (u32)sub_264D90(2, (r8 + (t146 << 1)) + 0x70, *G<u32>(r8 + 0x64), r8 + 0x6c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr) = t148;
    if (t148 == 0) { *G<u8>(r8) = ((t148 == 0) ? 0x12 : t148); }
    r2 = 0;
    r0 = ((t148 == 0) ? 0x12 : t148);
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t148 != 0) {
        t149 = *G<u32>(fr + 0x1c);
        *G<u32>(t149 + 0x18) = 0x470c00;
        *G<u8>(r8) = 0x1b;
        r2 = t149;
        r0 = 0x470c00;
        r1 = 0x1b;
        goto L_46f9a8;
    }
L_470918:
    if (r5 >= 6) {
        t150 = *G<u32>(fr + 8);
        r1 = 0x102;
        r0 = t150;
        if (t150 >= 0x102) {
            *G<u32>(*G<u32>(fr + 0x1c) + 0xc) = r10;
            t152 = *G<u32>(fr + 0x1c);
            *G<u32>(t152 + 0x10) = *G<u32>(fr + 8);
            *G<u32>(*G<u32>(fr + 0x1c)) = r6;
            *G<u32>(*G<u32>(fr + 0x1c) + 4) = r5;
            *G<u32>(r8 + 0x3c) = r4;
            *G<u32>(r8 + 0x38) = r7;
            t156 = *G<u32>(fr + 0x1c);
            t158 = (u32)sub_471374(t156, *G<u32>(fr + 0xc));
            t159 = *G<u32>(fr + 0x1c);
            t160 = *G<u32>(t159 + 0xc);
            *G<u32>(fr + 8) = *G<u32>(t159 + 0x10);
            t162 = *G<u32>(fr + 0x1c);
            t163 = *G<u32>(r8 + 0x3c);
            t164 = *G<u32>(r8 + 0x38);
            t165 = *G<u32>(t162 + 4);
            t166 = *G<u32>(t162);
            r0 = t162;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = t160;
            r4 = t163;
            r7 = t164;
            r5 = t165;
            r6 = t166;
            goto L_46f9a8;
        }
    }
    t167 = *G<u32>(r8 + 0x54);
    t168 = *G<u32>(r8 + 0x4c);
    r0 = lslr(1, t167);
    r3 = 1;
    r2 = t168;
    r1 = lslr(1, t167) - 1;
L_4709a4:
    t169 = *G<u32>(r2 + ((r1 & r7) << 2));
    r0 = t169;
    r12 = (t169 << 0x10) >> 0x18;
    if (((t169 << 0x10) >> 0x18) > r4) {
        if (r5 == 0) goto L_470f60;
        t170 = *G<u8>(r6);
        r0 = lslr(t170, r4);
        r6 = r6 + 1;
        r5 = r5 - 1;
        r7 = r7 + lslr(t170, r4);
        r4 = r4 + 8;
        goto L_4709a4;
    }
    r1 = r0 & 0xff;
    if ((r0 & 0xff) != 0) {
        if ((r1 & 0xf0) == 0) {
            r1 = (r0 << 0x10) >> 0x18;
            r12 = r0 >> 0x10;
            r3 = lslr(r3, (((r0 << 0x10) >> 0x18) + r0)) - 1;
        L_470a08:
            t171 = *G<u32>(r2 + ((lsrr((r3 & r7), r1) + r12) << 2));
            r0 = t171;
            r14 = r1 + ((t171 << 0x10) >> 0x18);
            if ((r1 + ((t171 << 0x10) >> 0x18)) > r4) {
                if (r5 == 0) goto L_470f60;
                t172 = *G<u8>(r6);
                r0 = lslr(t172, r4);
                r6 = r6 + 1;
                r5 = r5 - 1;
                r7 = r7 + lslr(t172, r4);
                r4 = r4 + 8;
                goto L_470a08;
            }
            r7 = lsrr(r7, r1);
            r4 = r4 - r1;
        }
    }
    *G<u32>(r8 + 0x40) = r0 >> 0x10;
    cnd_470a54 = (r0 & 0xff) == 0;
    r1 = (r0 << 0x10) >> 0x18;
    r2 = r0 >> 0x10;
    r7 = lsrr(r7, ((r0 << 0x10) >> 0x18));
    r4 = r4 - ((r0 << 0x10) >> 0x18);
    r0 = (((r0 & 0xff) == 0) ? 0x17 : (r0 & 0xff));
    if (cnd_470a54) goto L_470da8;
    if ((r0 & 0x20) != 0) goto L_470414;
    if ((r0 & 0x40) != 0) {
        t173 = *G<u32>(fr + 0x1c);
        *G<u32>(t173 + 0x18) = 0x470c1c;
        *G<u8>(r8) = 0x1b;
        r2 = t173;
        r0 = 0x470c1c;
        r1 = 0x1b;
        goto L_46f9a8;
    }
    *G<u8>(r8) = 0x13;
    *G<u32>(r8 + 0x48) = r0 & 0xf;
    r1 = 0x13;
    r0 = r0 & 0xf;
L_470ab0:
    if (r0 != 0) {
        if (r0 > r4) {
        L_470ac0:
            if (r5 == 0) goto L_470f60;
            t174 = *G<u8>(r6);
            cnd_470ac8 = r0 > (r4 + 8);
            fl_470ac8a = r0;
            fl_470ac8b = r4 + 8;
            r1 = lslr(t174, r4);
            r6 = r6 + 1;
            r5 = r5 - 1;
            r7 = r7 + lslr(t174, r4);
            r4 = r4 + 8;
            if (cnd_470ac8) goto L_470ac0;
        }
        t175 = *G<u32>(r8 + 0x40);
        *G<u32>(r8 + 0x40) = t175 + ((lslr(1, r0) - 1) & r7);
        r2 = (lslr(1, r0) - 1) & r7;
        r1 = t175;
        r4 = r4 - r0;
        sv_470ae4_r7 = lsrr(r7, r0);
        r0 = t175 + ((lslr(1, r0) - 1) & r7);
        r7 = sv_470ae4_r7;
    }
    *G<u8>(r8) = 0x14;
    r0 = 0x14;
L_470b10:
    t176 = *G<u32>(r8 + 0x58);
    t177 = *G<u32>(r8 + 0x50);
    r0 = lslr(1, t176);
    r3 = 1;
    r2 = t177;
    r1 = lslr(1, t176) - 1;
L_470b24:
    t178 = *G<u32>(r2 + ((r1 & r7) << 2));
    r0 = t178;
    r12 = (t178 << 0x10) >> 0x18;
    if (((t178 << 0x10) >> 0x18) > r4) {
        if (r5 == 0) goto L_470f60;
        t179 = *G<u8>(r6);
        r0 = lslr(t179, r4);
        r6 = r6 + 1;
        r5 = r5 - 1;
        r7 = r7 + lslr(t179, r4);
        r4 = r4 + 8;
        goto L_470b24;
    }
    if ((r0 & 0xf0) == 0) {
        r1 = (r0 << 0x10) >> 0x18;
        r12 = r0 >> 0x10;
        r3 = lslr(r3, (((r0 << 0x10) >> 0x18) + r0)) - 1;
    L_470b80:
        t180 = *G<u32>(r2 + ((lsrr((r3 & r7), r1) + r12) << 2));
        r0 = t180;
        r14 = r1 + ((t180 << 0x10) >> 0x18);
        if ((r1 + ((t180 << 0x10) >> 0x18)) > r4) {
            if (r5 == 0) goto L_470f60;
            t181 = *G<u8>(r6);
            r0 = lslr(t181, r4);
            r6 = r6 + 1;
            r5 = r5 - 1;
            r7 = r7 + lslr(t181, r4);
            r4 = r4 + 8;
            goto L_470b80;
        }
        r7 = lsrr(r7, r1);
        r4 = r4 - r1;
    }
    r1 = (r0 << 0x10) >> 0x18;
    r2 = r0 & 0xff;
    r7 = lsrr(r7, ((r0 << 0x10) >> 0x18));
    r4 = r4 - ((r0 << 0x10) >> 0x18);
    if (((r0 & 0xff) & 0x40) != 0) {
        t182 = *G<u32>(fr + 0x1c);
        *G<u32>(t182 + 0x18) = 0x470c38;
        *G<u8>(r8) = 0x1b;
        r2 = t182;
        r0 = 0x470c38;
        r1 = 0x1b;
        goto L_46f9a8;
    }
    *G<u8>(r8) = 0x15;
    *G<u32>(r8 + 0x44) = r0 >> 0x10;
    *G<u32>(r8 + 0x48) = r2 & 0xf;
    r1 = r8 + 0x44;
    r0 = r0 >> 0x10;
    r2 = r2 & 0xf;
L_470c68:
    t183 = *G<u32>(r8 + 0x48);
    r0 = t183;
    if (t183 != 0) {
        if (r0 > r4) {
        L_470c7c:
            if (r5 == 0) goto L_470f60;
            t184 = *G<u8>(r6);
            cnd_470c84 = r0 > (r4 + 8);
            r1 = lslr(t184, r4);
            r6 = r6 + 1;
            r5 = r5 - 1;
            r7 = r7 + lslr(t184, r4);
            r4 = r4 + 8;
            if (cnd_470c84) goto L_470c7c;
        }
        t185 = *G<u32>(r8 + 0x44);
        *G<u32>(r8 + 0x44) = t185 + ((lslr(1, r0) - 1) & r7);
        r2 = (lslr(1, r0) - 1) & r7;
        r1 = t185;
        r4 = r4 - r0;
        sv_470ca0_r7 = lsrr(r7, r0);
        r0 = t185 + ((lslr(1, r0) - 1) & r7);
        r7 = sv_470ca0_r7;
    }
    t186 = *G<u32>(r8 + 0x2c);
    t187 = *G<u32>(fr + 0xc);
    t188 = *G<u32>(r8 + 0x44);
    t189 = *G<u32>(fr + 8);
    if (t188 <= ((t186 + t187) - t189)) { *G<u8>(r8) = ((t188 <= ((t186 + t187) - t189)) ? 0x16 : t188); }
    r1 = (t186 + t187) - t189;
    r2 = t189;
    r0 = ((t188 <= ((t186 + t187) - t189)) ? 0x16 : t188);
    if (t188 > ((t186 + t187) - t189)) {
        t190 = *G<u32>(fr + 0x1c);
        *G<u32>(t190 + 0x18) = 0x471000;
        r2 = t190;
        r1 = 0x471000;
        r0 = 0x1b;
        goto L_470da8;
    }
L_470d00:
    t191 = *G<u32>(fr + 8);
    r0 = t191;
    if (t191 == 0) goto L_470f60;
    t192 = *G<u32>(fr + 0xc);
    t193 = *G<u32>(fr + 8);
    t194 = *G<u32>(r8 + 0x44);
    if (t194 <= (t192 - t193)) { t195 = *G<u32>(r8 + 0x40); }
    r0 = ((t194 <= (t192 - t193)) ? t195 : (t192 - t193));
    r1 = ((t194 <= (t192 - t193)) ? (r10 - t194) : t193);
    r2 = t194;
    if (t194 > (t192 - t193)) {
        t196 = *G<u32>(r8 + 0x30);
        if ((r2 - r0) <= t196) { t197 = *G<u32>(r8 + 0x34); }
        cnd_470d2c = (r2 - r0) <= t196;
        r1 = (((r2 - r0) <= t196) ? (t196 - (r2 - r0)) : t196);
        sv_470d2c_r0 = r2 - r0;
        r2 = (((r2 - r0) <= t196) ? t197 : r2);
        r0 = sv_470d2c_r0;
        if (!(cnd_470d2c)) {
            t198 = *G<u32>(r8 + 0x28);
            t199 = *G<u32>(r8 + 0x34);
            r3 = t198;
            r2 = t199;
            sv_470d44_r0 = r0 - r1;
            r1 = t198 - (r0 - r1);
            r0 = sv_470d44_r0;
        }
        t200 = *G<u32>(r8 + 0x40);
        r1 = r1 + r2;
        r0 = ((t200 < r0) ? t200 : r0);
        r2 = t200;
    }
    t201 = *G<u32>(fr + 8);
    t202 = *G<u32>(fr + 8);
    t203 = *G<u32>(r8 + 0x40);
    *G<u32>(fr + 8) = t202 - ((r0 > t201) ? t201 : r0);
    *G<u32>(r8 + 0x40) = t203 - ((r0 > t201) ? t201 : r0);
    r2 = t203 - ((r0 > t201) ? t201 : r0);
    r3 = t202 - ((r0 > t201) ? t201 : r0);
    r0 = ((r0 > t201) ? t201 : r0);
L_470d88:
    t204 = *G<u8>(r1);
    *G<u8>(r10) = t204;
    cnd_470d88 = r0 != 1;
    r2 = t204;
    r1 = r1 + 1;
    r0 = r0 - 1;
    r10 = r10 + 1;
    if (cnd_470d88) goto L_470d88;
    t205 = *G<u32>(r8 + 0x40);
    r0 = ((t205 == 0) ? 0x12 : t205);
    if (t205 != 0) goto L_46f9a8;
L_470da8:
    *G<u8>(r8) = r0;
    goto L_46f9a8;
L_470db0:
    t206 = *G<u32>(fr + 8);
    r0 = t206;
    if (t206 == 0) goto L_470f60;
    t207 = *G<u32>(fr + 8);
    t208 = *G<u32>(r8 + 0x40);
    *G<u32>(fr + 8) = t207 - 1;
    *G<u8>(r10) = t208;
    *G<u8>(r8) = 0x12;
    r2 = t207 - 1;
    r0 = t208;
    r1 = 0x12;
    r10 = r10 + 1;
    goto L_46f9a8;
L_470ddc:
    t209 = *G<u32>(r8 + 8);
    r0 = t209;
    if (t209 != 0) {
        if (r4 < 0x20) {
        L_470df0:
            if (r5 == 0) goto L_470f60;
            t210 = *G<u8>(r6);
            cnd_470df8 = (r4 + 8) < 0x20;
            r0 = lslr(t210, r4);
            r6 = r6 + 1;
            r5 = r5 - 1;
            r7 = r7 + lslr(t210, r4);
            r4 = r4 + 8;
            if (cnd_470df8) goto L_470df0;
        }
        t211 = *G<u32>(fr + 0x1c);
        t212 = *G<u32>(fr + 0xc);
        t213 = *G<u32>(fr + 8);
        t214 = *G<u32>(t211 + 0x14);
        t215 = *G<u32>(fr + 0x1c);
        *G<u32>(t215 + 0x14) = t214 + (t212 - t213);
        t216 = *G<u32>(r8 + 0x1c);
        *G<u32>(r8 + 0x1c) = t216 + (t212 - t213);
        r0 = t216 + (t212 - t213);
        r1 = t215;
        r2 = t212 - t213;
        if (t212 != t213) {
            t217 = *G<u32>(r8 + 0x10);
            r0 = *G<u32>(r8 + 0x18);
            r1 = r10 - r2;
            if (t217 != 0) {
                t219 = (u32)sub_266710(r0, r1, r2);
                r0 = t219;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t220 = (u32)sub_266BE8(r0, r1, r2);
                r0 = t220;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r8 + 0x18) = r0;
            t221 = *G<u32>(fr + 0x1c);
            *G<u32>(t221 + 0x30) = r0;
            r1 = t221;
        }
        t222 = *G<u32>(r8 + 0x10);
        t223 = *G<u32>(fr + 8);
        *G<u32>(fr + 0xc) = t223;
        r1 = t222;
        r0 = ((t222 != 0) ? r7 : t223);
        if (t222 == 0) {
            t224 = (((0xff00 & (r7 >> 8)) + (r7 >> 0x18)) + ((r7 & 0xff00) << 8)) + (r7 << 0x18);
            r0 = t224;
            r1 = r7 & 0xff00;
        }
        t225 = *G<u32>(r8 + 0x18);
        r1 = t225;
        r4 = ((r0 == t225) ? ((r0 == t225) ? 0 : r7) : r4);
        r7 = ((r0 == t225) ? 0 : r7);
        if (r0 != t225) {
            t226 = *G<u32>(fr + 0x1c);
            *G<u32>(t226 + 0x18) = 0x471020;
            *G<u8>(r8) = 0x1b;
            r2 = t226;
            r0 = 0x471020;
            r1 = 0x1b;
            goto L_46f9a8;
        }
    }
    *G<u8>(r8) = 0x19;
    r0 = 0x19;
L_470ee0:
    t227 = *G<u32>(r8 + 8);
    if (t227 != 0) { t228 = *G<u32>(r8 + 0x10); }
    r0 = ((t227 != 0) ? t228 : t227);
    if (!((t227 == 0) || (((t227 != 0) ? t228 : t227) == 0))) {
        if (r4 < 0x20) {
        L_470efc:
            if (r5 == 0) goto L_470f60;
            t229 = *G<u8>(r6);
            cnd_470f04 = (r4 + 8) < 0x20;
            r0 = lslr(t229, r4);
            r6 = r6 + 1;
            r5 = r5 - 1;
            r7 = r7 + lslr(t229, r4);
            r4 = r4 + 8;
            if (cnd_470f04) goto L_470efc;
        }
        t230 = *G<u32>(r8 + 0x1c);
        r0 = t230;
        if (t230 != r7) {
            t231 = *G<u32>(fr + 0x1c);
            *G<u32>(t231 + 0x18) = 0x471038;
            r2 = t231;
            r1 = 0x471038;
            r0 = 0x1b;
            goto L_470da8;
        }
        r7 = 0;
        r4 = 0;
    }
    *G<u8>(r8) = 0x1a;
    r0 = 0x1a;
L_470f50:
    r0 = 1;
    goto L_470f5c;
L_470f58:
    r0 = 0xfffffffd;
L_470f5c:
    *G<u32>(fr) = r0;
L_470f60:
    *G<u32>(*G<u32>(fr + 0x1c) + 0xc) = r10;
    t233 = *G<u32>(fr + 0x1c);
    *G<u32>(t233 + 0x10) = *G<u32>(fr + 8);
    *G<u32>(*G<u32>(fr + 0x1c)) = r6;
    *G<u32>(*G<u32>(fr + 0x1c) + 4) = r5;
    *G<u32>(r8 + 0x3c) = r4;
    *G<u32>(r8 + 0x38) = r7;
    t237 = *G<u32>(r8 + 0x28);
    r0 = t237;
    r1 = t233;
    if (t237 != 0) goto L_470fd4;
    goto L_470fb4;
L_470f9c:
    return 0xfffffffc;
L_470fa8:
    return 0xfffffffe;
L_470fb4:
    t238 = *G<u8>(r8);
    r0 = t238;
    if (t238 >= 0x18) goto L_471050;
    t239 = *G<u32>(fr + 0x1c);
    t240 = *G<u32>(fr + 0xc);
    t241 = *G<u32>(t239 + 0x10);
    r0 = t241;
    r1 = t240;
    if (t241 == t240) goto L_471050;
L_470fd4:
    t242 = *G<u32>(fr + 0x1c);
    t244 = (u32)sub_4775C0(t242, *G<u32>(fr + 0xc), 0, r3, f0, f1);
    r0 = t244;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t244 != 0) {
        *G<u8>(r8) = 0x1c;
        return 0xfffffffc;
    }
L_471050:
    t245 = *G<u32>(fr + 0x1c);
    t246 = *G<u32>(fr + 0x10);
    t247 = *G<u32>(t245 + 4);
    t248 = *G<u32>(t245 + 8);
    t249 = *G<u32>(t245 + 0x10);
    t250 = *G<u32>(fr + 0xc);
    *G<u32>(*G<u32>(fr + 0x1c) + 8) = t248 + (t246 - t247);
    t253 = *G<u32>(*G<u32>(fr + 0x1c) + 0x14);
    *G<u32>(*G<u32>(fr + 0x1c) + 0x14) = t253 + (t250 - t249);
    *G<u32>(r8 + 0x1c) = *G<u32>(r8 + 0x1c) + (t250 - t249);
    t256 = *G<u32>(r8 + 8);
    r0 = t256;
    r1 = t253 + (t250 - t249);
    r3 = t247;
    r2 = t248 + (t246 - t247);
    r5 = t246 - t247;
    r4 = t250 - t249;
    if (!((t256 == 0) || ((t250 - t249) == 0))) {
        t257 = *G<u32>(r8 + 0x10);
        t259 = *G<u32>(*G<u32>(fr + 0x1c) + 0xc);
        r0 = *G<u32>(r8 + 0x18);
        r2 = r4;
        r1 = t259 - r4;
        if (t257 != 0) {
            t261 = (u32)sub_266710(r0, r1, r2);
            r0 = t261;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t262 = (u32)sub_266BE8(r0, r1, r2);
            r0 = t262;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r8 + 0x18) = r0;
        t263 = *G<u32>(fr + 0x1c);
        *G<u32>(t263 + 0x30) = r0;
        r1 = t263;
    }
    t264 = *G<u32>(r8 + 4);
    t265 = *G<u8>(r8);
    t266 = *G<u32>(r8 + 0x3c);
    t267 = ((t265 != 0xb) ? 0 : ((t265 == 0xb) ? 0x80 : t265)) + ((t264 != 0) ? 0x40 : t264);
    t268 = *G<u32>(fr + 0x1c);
    *G<u32>(t268 + 0x2c) = t267 + t266;
    if ((r5 | r4) != 0) { t269 = *G<u32>(fr + 0x20); }
    r0 = (((r5 | r4) != 0) ? t269 : t268);
    r1 = t267 + t266;
    r2 = t266;
    if (!(((r5 | r4) != 0) && ((((r5 | r4) != 0) ? t269 : t268) != 4))) {
        t270 = *G<u32>(fr);
        if (t270 == 0) { *G<u32>(fr) = ((t270 == 0) ? 0xfffffffb : t270); }
        r0 = ((t270 == 0) ? 0xfffffffb : t270);
    }
    return *G<u32>(fr);
}
