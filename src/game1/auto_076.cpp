// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x14059c: machine-generated draft
// not decompiled yet: sub_14BA94, sub_20CF08
GFUNC(0x14059c, u32, sub_14059C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u8>(0x2efadb);
    r6 = r1;
    r7 = r0;
    r8 = r2;
    r5 = r3;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x2efada);
        r4 = 0x2efada;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r4) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r6) = 0x33f088;
    t5 = (u32)sub_14BA94(r7, r6, r8, r3);
    r4 = 0x33f088;
    r2 = 0;
    r1 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r4);
        *G<float>(r5 + 0x18) = (float)mkd(t6, *G<u32>(r4 + 4));
        t8 = *G<u32>(r4 + 8);
        *G<float>(r5 + 0x1c) = (float)mkd(t8, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r4 + 0x18);
        *G<float>(r5 + 0x20) = (float)mkd(t10, *G<u32>(r4 + 0x1c));
        t12 = *G<u32>(r4 + 0x20);
        *G<float>(r5 + 0x28) = (float)mkd(t12, *G<u32>(r4 + 0x24));
        t14 = *G<u32>(r4 + 0x28);
        *G<float>(r5 + 0x2c) = (float)mkd(t14, *G<u32>(r4 + 0x2c));
        t16 = *G<u32>(r4 + 0x38);
        *G<float>(r5 + 0x30) = (float)mkd(t16, *G<u32>(r4 + 0x3c));
        t18 = *G<u32>(r4 + 0x40);
        *G<float>(r5 + 0x38) = (float)mkd(t18, *G<u32>(r4 + 0x44));
        t20 = *G<u32>(r4 + 0x48);
        *G<float>(r5 + 0x3c) = (float)mkd(t20, *G<u32>(r4 + 0x4c));
        t22 = *G<u32>(r4 + 0x58);
        t23 = *G<u32>(r4 + 0x5c);
        *G<float>(r5 + 0x40) = (float)mkd(t22, t23);
        *G<u32>(r5) = 1;
        f0 = (float)mkd(t22, t23);
        f1 = u2f(t23);
        r1 = 1;
    }
    return r0;
}

// 0x1436cc: machine-generated draft
// not decompiled yet: sub_20CF08
GFUNC(0x1436cc, u32, sub_1436CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{};
    u32 t1{}, t10{}, t16{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    double t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t20{}, t21{}, t22{};
    bool cnd_143778{}, cnd_1437d0{}, cnd_143828{};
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
    t24 = *G<u8>(0x2efadb);
    r7 = 0;
    r10 = 7;
    f4 = 0.5f;
    f5 = u2f(hi32(t14));
    f2 = (float)t22 / f0;
    f3 = u2f(hi32(t22));
    f10 = u2f(t5);
    f11 = u2f(t6);
    r9 = 0x2efadb;
    r8 = 0x2efada;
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
            t26 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t27 = xr.r1;
            *G<u8>(r8) = r7;
            r0 = t26;
            r1 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_143778 = (r4 & 3) == 0;
    r0 = r4 & 3;
    r4 = (((r4 & 3) == 0) ? (r4 + 1) : r4);
    if (!(cnd_143778)) {
        r4 = ((r0 == 2) ? (r4 - 1) : r4);
        if (r0 != 2) {
            if (r0 == 3) goto L_1437a0;
        }
    }
    if (r4 != 0) goto L_143848;
L_1437a0:
    t28 = *G<u8>(r9);
    r0 = t28;
    r4 = r10 + (u32)((s32)(r5 << 1) >> 1);
    if (t28 == 0) {
        t29 = *G<u8>(r8);
        r0 = t29;
        if (t29 != 0) {
            t30 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t31 = xr.r1;
            *G<u8>(r8) = r7;
            r0 = t30;
            r1 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_1437d0 = (r4 & 3) == 0;
    r0 = r4 & 3;
    r4 = (((r4 & 3) == 0) ? (r4 + 1) : r4);
    if (!(cnd_1437d0)) {
        r4 = ((r0 == 2) ? (r4 - 1) : r4);
        if (r0 != 2) {
            if (r0 == 3) goto L_1437f8;
        }
    }
    if (r4 != 0) goto L_143848;
L_1437f8:
    t32 = *G<u8>(r9);
    r0 = t32;
    r4 = r10 + (u32)((s32)(r6 << 1) >> 1);
    if (t32 == 0) {
        t33 = *G<u8>(r8);
        r0 = t33;
        if (t33 != 0) {
            t34 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t35 = xr.r1;
            *G<u8>(r8) = r7;
            r0 = t34;
            r1 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_143828 = (r4 & 3) == 0;
    r0 = r4 & 3;
    r4 = (((r4 & 3) == 0) ? (r4 + 1) : r4);
    if (!(cnd_143828)) {
        r4 = ((r0 == 2) ? (r4 - 1) : r4);
        if (r0 != 2) {
            r4 = ((r0 == 3) ? r7 : r4);
        }
    }
L_143848:
    return r4;
}

// 0x1443b0: machine-generated draft
// not decompiled yet: sub_1F8944
GFUNC(0x1443b0, u32, sub_1443B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t2 = (u32)sub_1F8944(0, 0, 0, r3);
    *G<u32>(0x2f1044) = r0;
    *G<u32>(0x2f1048) = r1;
    t3 = *G<u32>(r2);
    *G<float>(0x33ef60) = (float)mkd(t3, *G<u32>(r2 + 4));
    t5 = *G<u32>(r2 + 8);
    *G<float>(0x33ef64) = (float)mkd(t5, *G<u32>(r2 + 0xc));
    t7 = *G<u32>(r3);
    *G<float>(0x33efd0) = (float)mkd(t7, *G<u32>(r3 + 4));
    t9 = *G<u32>(r3 + 8);
    *G<float>(0x33efd4) = (float)mkd(t9, *G<u32>(r3 + 0xc));
    t11 = *G<u32>(t1);
    *G<float>(0x33f040) = (float)mkd(t11, *G<u32>(t1 + 4));
    t13 = *G<u32>(t1 + 8);
    *G<float>(0x33f044) = (float)mkd(t13, *G<u32>(t1 + 0xc));
    return 0x2f1044;
}

// 0x1461a8: machine-generated draft
// not decompiled yet: sub_1452A8, sub_1487B8, sub_149A34, sub_14AE18, sub_1F68AC, sub_1F7BD0, sub_1F8740, sub_1F88EC, sub_1F8944, sub_20C300
GFUNC(0x1461a8, u32, sub_1461A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{};
    u32 t1{}, t100{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t140{}, t141{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t151{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t191{}, t192{}, t193{}, t194{}, t195{}, t197{}, t199{}, t2{}, t200{}, t202{}, t203{}, t205{}, t206{}, t207{}, t209{}, t210{}, t211{}, t213{}, t214{}, t215{}, t217{}, t218{}, t219{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t230{}, t231{}, t232{}, t233{}, t235{}, t236{}, t237{}, t238{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t4{}, t44{}, t45{}, t5{}, t54{}, t55{}, t56{}, t61{}, t62{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{};
    float t10{}, t101{}, t102{}, t103{}, t104{}, t107{}, t108{}, t109{}, t11{}, t110{}, t113{}, t114{}, t115{}, t118{}, t119{}, t12{}, t120{}, t13{}, t182{}, t183{}, t29{}, t30{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t6{}, t68{}, t69{}, t7{}, t8{}, t9{};
    double t105{}, t106{}, t111{}, t112{}, t116{}, t117{}, t121{}, t122{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t57{}, t58{}, t59{}, t60{}, t63{}, t64{}, t65{}, t66{}, t67{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{};
    bool cnd_14633c{}, cnd_146360{}, cnd_14636c{}, cnd_1463ac{}, cnd_1463cc{}, cnd_1463f4{}, cnd_146528{}, cnd_14654c{}, cnd_146558{}, cnd_146594{}, cnd_1465e8{}, cnd_146614{}, cnd_146860{}, cnd_1468d4{}, cnd_1468dc{}, cnd_146908{}, cnd_146a74{}, cnd_146c70{};
    const Frame fr(216);   // 216 bytes of locals
    *G<u32>(fr + 0x78) = 0;
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    *G<u32>(0x2f1040) = 0xffffffff;
    t2 = (u32)sub_14AE18(0, 0, 0, 0);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x2f1038;
    if (t2 == 0) goto L_146b44;
    t4 = *G<u32>(r4 + 0x14);
    r0 = t4;
    f28 = 0.1428571492433548f;
    r10 = 1;
    if ((s32)t4 <= (s32)6) goto L_146808;
    t5 = *G<u32>(r4 + 0x18);
    r5 = r4;
    r0 = t5;
    if ((s32)t5 <= (s32)6) goto L_146808;
    t6 = *G<float>(0x33ef78);
    t7 = *G<float>(0x33ef68);
    t8 = *G<float>(0x33ef70);
    t9 = *G<float>(0x33ef80);
    t10 = *G<float>(0x33ef7c);
    t11 = *G<float>(0x33ef6c);
    t12 = *G<float>(0x33ef84);
    t13 = *G<float>(0x33ef74);
    t14 = (double)(float)(t8 - t7);
    t15 = (double)(float)(t9 - t6);
    t16 = (double)(float)(t12 - t10);
    t17 = (double)(float)(t13 - t11);
    t18 = t14 + t15;
    t19 = t16 + t17;
    t20 = (double)(float)((t6 - t7) * f28);
    t21 = (double)(float)((t10 - t11) * f28);
    t22 = t18 * 0.07142857142857142;
    t23 = t19 * 0.07142857142857142;
    t24 = (u32)sub_1F8944(0, 0, 0, r3);
    *G<u32>(r5 + 8) = 0xffffffff;
    t25 = *G<u32>(r5 + 0x10);
    t26 = *G<u32>(r5 + 0xc);
    t27 = *G<u32>(0x33b088);
    t28 = *G<u32>(0x33b08c);
    t29 = *G<float>(0x33efd0);
    t30 = *G<float>(0x33efd4);
    t31 = *G<u32>(0x33b084);
    t32 = (double)t29;
    t33 = (double)t30;
    r4 = t31;
    f26 = u2f(0x92492492);
    f27 = u2f(0x3fb24924);
    r6 = 0;
    f1 = t30;
    f6 = u2f(lo32(t33));
    f0 = t29;
    f7 = u2f(hi32(t33));
    f11 = u2f(hi32(t32));
    f10 = u2f(lo32(t32));
    f22 = u2f(lo32(t20));
    f23 = u2f(hi32(t20));
    f24 = u2f(lo32(t21));
    f25 = u2f(hi32(t21));
    f16 = u2f(lo32(t22));
    f17 = u2f(hi32(t22));
    f18 = u2f(lo32(t23));
    f19 = u2f(hi32(t23));
    r0 = 0x33b030;
    r1 = 0;
    r2 = 0xfffffffd;
    r3 = 0;
    r12 = t26;
    r14 = 0;
    f14 = u2f(0xce4217d3);
    f15 = u2f(0x3fdffffb);
    r7 = t25;
    r9 = t27;
    r11 = t28;
L_1462b0:
    t34 = (double)(s32)r2;
    t35 = (double)(s32)r2;
    t36 = mkd(f2u(f10), f2u(f11)) + (mkd(f2u(f22), f2u(f23)) * t34);
    t37 = mkd(f2u(f6), f2u(f7)) + (mkd(f2u(f24), f2u(f25)) * t35);
    f4 = u2f(lo32(t35));
    f8 = f14;
    f9 = f15;
    r0 = 0xfffffff9;
    r14 = r2 + (r2 << 1);
    f0 = u2f(lo32(t36));
    f1 = u2f(hi32(t36));
    f2 = u2f(lo32(t37));
    f3 = u2f(hi32(t37));
    f5 = u2f(hi32(t35));
L_1462d8:
    t38 = (double)(s32)r0;
    t39 = mkd(f2u(f0), f2u(f1)) + (mkd(f2u(f16), f2u(f17)) * t38);
    t40 = t39 + mkd(f2u(f8), f2u(f9));
    f4 = u2f(dtos(t40));
    f12 = u2f(lo32(t38));
    f13 = u2f(hi32(t38));
    f5 = u2f(hi32(t40));
    r1 = dtos(t40);
    if ((((s32)dtos(t40) >= (s32)0) ? ((s32)r12 <= (s32)dtos(t40)) : ((s32)dtos(t40) <= (s32)0))) goto L_146628;
    t41 = (double)(s32)r0;
    t42 = mkd(f2u(f2), f2u(f3)) + (mkd(f2u(f18), f2u(f19)) * t41);
    t43 = t42 + mkd(f2u(f8), f2u(f9));
    f4 = u2f(dtos(t43));
    f20 = f8;
    f21 = f9;
    f12 = u2f(lo32(t41));
    f13 = u2f(hi32(t41));
    f5 = u2f(hi32(t43));
    r3 = dtos(t43);
    if ((((s32)dtos(t43) >= (s32)0) ? ((s32)r7 <= (s32)dtos(t43)) : ((s32)dtos(t43) <= (s32)0))) goto L_146628;
    r8 = 1;
    if (!(((s32)r4 < (s32)r1) || ((s32)r9 < (s32)r3))) {
        t44 = *G<u32>(r11 + ((((r3 * r4) + r1) >> 5) << 2));
        cnd_14633c = (t44 & lslr(r8, (((r3 * r4) + r1) & 0x1f))) != 0;
        r1 = ((r3 * r4) + r1) & 0x1f;
        r3 = t44;
        if (cnd_14633c) goto L_146360;
    }
    r1 = (r14 + r0) + 0x10;
    r6 = r6 | lslr(r10, ((r14 + r0) + 0x10));
L_146360:
    cnd_146360 = (s32)((r0 + 1) + 4) < (s32)0;
    r0 = r0 + 1;
    if (cnd_146360) goto L_1462d8;
    cnd_14636c = (s32)(r2 + 1) < (s32)3;
    r2 = r2 + 1;
    if (cnd_14636c) goto L_1462b0;
    t45 = (u32)sub_1F8944(0, 0, 0, r3);
    r7 = 7;
    r4 = 0x7000;
    r8 = 7;
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x1f25;
L_14638c:
    r0 = r8 << 0xc;
    r1 = 0;
    r2 = 6;
L_146398:
    r3 = 0x11 - r1;
    if ((r0 & lslr(r10, (0x11 - r1))) != 0) {
        r3 = 5 - r1;
        r0 = r0 ^ lslr(r9, (5 - r1));
    }
    cnd_1463ac = r2 != 1;
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_1463ac) goto L_146398;
    r12 = r0 + r4;
    r1 = 0;
    r2 = 0x12;
    r3 = r6 ^ (r0 + r4);
    r0 = 0;
L_1463cc:
    cnd_1463cc = r2 != 1;
    r1 = (((r3 & lslr(r10, r0)) != 0) ? (r1 + 1) : r1);
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_1463cc) goto L_1463cc;
    if (r1 <= 2) {
        *G<u32>(r5 + 8) = r12 >> 0xc;
        r0 = r12 >> 0xc;
        goto L_146628;
    }
    cnd_1463f4 = (r4 + 0x1000) <= 0x28000;
    r4 = r4 + 0x1000;
    r8 = r7 + 1;
    r7 = r7 + 1;
    if (cnd_1463f4) goto L_14638c;
    t46 = *G<float>(0x33efd8);
    t47 = *G<float>(0x33efe4);
    t48 = *G<float>(0x33efe8);
    t49 = *G<float>(0x33eff0);
    t50 = *G<float>(0x33eff4);
    t51 = *G<float>(0x33efec);
    t52 = *G<float>(0x33efdc);
    t53 = *G<float>(0x33efe0);
    t54 = *G<u32>(0x33b084);
    t55 = *G<u32>(0x33b088);
    t56 = *G<u32>(0x33b08c);
    t57 = (double)(float)(t48 - t46);
    t58 = (double)(float)(t49 - t53);
    t59 = (double)(float)(t50 - t47);
    t60 = (double)(float)(t51 - t52);
    t61 = *G<u32>(0x2f1044);
    t62 = *G<u32>(0x2f1048);
    t63 = t57 + t58;
    t64 = (double)(float)((t47 - t52) * f28);
    t65 = t59 + t60;
    t66 = (double)(float)((t53 - t46) * f28);
    t67 = t63 * mkd(f2u(f26), f2u(f27));
    t68 = *G<float>(0x33f040);
    t69 = *G<float>(0x33f044);
    t70 = t65 * mkd(f2u(f26), f2u(f27));
    t71 = (double)t68;
    t72 = (double)t69;
    r1 = 0x33f040;
    r11 = 0;
    r3 = 0xfffffffd;
    r0 = 0x2f1038;
    f3 = u2f(hi32(t65));
    f0 = t68;
    f9 = u2f(hi32(t71));
    f8 = u2f(lo32(t71));
    f7 = u2f(hi32(t70));
    f4 = u2f(lo32(t67));
    f11 = t48 - t46;
    f1 = t69;
    f2 = u2f(lo32(t65));
    f6 = u2f(lo32(t70));
    f5 = u2f(hi32(t67));
    f10 = t49 - t53;
    r4 = t54;
    r7 = t55;
    r8 = t56;
    r12 = t61;
    r5 = t62;
    f16 = u2f(lo32(t64));
    f17 = u2f(hi32(t64));
    f14 = u2f(lo32(t66));
    f15 = u2f(hi32(t66));
    f12 = u2f(lo32(t72));
    f13 = u2f(hi32(t72));
L_1464a0:
    t73 = (double)(s32)r3;
    t74 = (double)(s32)r3;
    t75 = mkd(f2u(f8), f2u(f9)) + (mkd(f2u(f14), f2u(f15)) * t73);
    t76 = mkd(f2u(f12), f2u(f13)) + (mkd(f2u(f16), f2u(f17)) * t74);
    f10 = u2f(lo32(t74));
    r0 = 0xfffffff9;
    r14 = r3 + (r3 << 1);
    f0 = u2f(lo32(t75));
    f1 = u2f(hi32(t75));
    f2 = u2f(lo32(t76));
    f3 = u2f(hi32(t76));
    f11 = u2f(hi32(t74));
L_1464c4:
    t77 = (double)(s32)r0;
    t78 = mkd(f2u(f0), f2u(f1)) + (mkd(f2u(f4), f2u(f5)) * t77);
    t79 = t78 + mkd(f2u(f20), f2u(f21));
    f10 = u2f(dtos(t79));
    f18 = f20;
    f19 = f21;
    f11 = u2f(hi32(t79));
    r1 = dtos(t79);
    if ((((s32)dtos(t79) >= (s32)0) ? ((s32)r12 <= (s32)dtos(t79)) : ((s32)dtos(t79) <= (s32)0))) goto L_146628;
    t80 = (double)(s32)r0;
    t81 = mkd(f2u(f2), f2u(f3)) + (mkd(f2u(f6), f2u(f7)) * t80);
    t82 = t81 + mkd(f2u(f18), f2u(f19));
    f10 = u2f(dtos(t82));
    f22 = u2f(lo32(t80));
    f23 = u2f(hi32(t80));
    f11 = u2f(hi32(t82));
    r2 = dtos(t82);
    if ((((s32)dtos(t82) >= (s32)0) ? ((s32)r5 <= (s32)dtos(t82)) : ((s32)dtos(t82) <= (s32)0))) goto L_146628;
    r6 = 1;
    if (!(((s32)r4 < (s32)r1) || ((s32)r7 < (s32)r2))) {
        t83 = *G<u32>(r8 + ((((r2 * r4) + r1) >> 5) << 2));
        cnd_146528 = (t83 & lslr(r6, (((r2 * r4) + r1) & 0x1f))) != 0;
        r1 = ((r2 * r4) + r1) & 0x1f;
        r2 = t83;
        if (cnd_146528) goto L_14654c;
    }
    r1 = (r14 + r0) + 0x10;
    r11 = r11 | lslr(r10, ((r14 + r0) + 0x10));
L_14654c:
    cnd_14654c = (s32)((r0 + 1) + 4) < (s32)0;
    r0 = r0 + 1;
    if (cnd_14654c) goto L_1464c4;
    cnd_146558 = (s32)(r3 + 1) < (s32)3;
    r3 = r3 + 1;
    if (cnd_146558) goto L_1464a0;
    t84 = (u32)sub_1F8944(0, 0, 0, r3);
    r5 = 7;
    r4 = 0x7000;
    r6 = 7;
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_146574:
    r1 = r6 << 0xc;
    r0 = 0;
    r2 = 6;
L_146580:
    r3 = 0x11 - r0;
    if ((r1 & lslr(r10, (0x11 - r0))) != 0) {
        r3 = 5 - r0;
        r1 = r1 ^ lslr(r9, (5 - r0));
    }
    cnd_146594 = r2 != 1;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_146594) goto L_146580;
    r12 = r1 + r4;
    r0 = 0;
    r1 = 0;
    goto L_1465e0;
L_1465e0:
    r2 = 0x12;
    r3 = r11 ^ r12;
L_1465e8:
    cnd_1465e8 = r2 != 1;
    r1 = (((r3 & lslr(r10, r0)) != 0) ? (r1 + 1) : r1);
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_1465e8) goto L_1465e8;
    if (r1 > 2) goto L_146614;
    r0 = 0x2f1038;
    r1 = r12 >> 0xc;
L_14660c:
    *G<u32>(r0 + 8) = r1;
    goto L_146628;
L_146614:
    cnd_146614 = (r4 + 0x1000) <= 0x28000;
    r4 = r4 + 0x1000;
    r6 = r5 + 1;
    r5 = r5 + 1;
    if (cnd_146614) goto L_146574;
L_146628:
    t85 = *G<u32>(0x2f1040);
    t86 = *G<u32>(0x2f104c);
    if ((s32)f2u(fabsf((float)(s32)(t85 - t86))) >= (s32)0x40a00000) { *G<u32>(0x2f1040) = (((s32)f2u(fabsf((float)(s32)(t85 - t86))) >= (s32)0x40a00000) ? 0xffffffff : f2u(fabsf((float)(s32)(t85 - t86)))); }
    if ((s32)f2u(fabsf((float)(s32)(t85 - t86))) < (s32)0x40a00000) { t87 = *G<u32>(0x2f1040); }
    t88 = (((s32)f2u(fabsf((float)(s32)(t85 - t86))) < (s32)0x40a00000) ? t87 : (((s32)f2u(fabsf((float)(s32)(t85 - t86))) >= (s32)0x40a00000) ? 0xffffffff : f2u(fabsf((float)(s32)(t85 - t86)))));
    t89 = (((t88 + 1) != 0) ? ((((t88 + 1) != 0) ? (t88 << 2) : t88) + 0x11) : r5);
    r11 = 0x2f1038;
    r0 = (((t88 + 1) != 0) ? (t88 << 2) : t88);
    r1 = 0x40a00000;
    f0 = fabsf((float)(s32)(t85 - t86));
    r5 = t89;
    if ((t88 + 1) == 0) goto L_146814;
    t90 = (u32)sub_1F8944(0, 0, 0, r3);
    r0 = t90;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r5 + 1) == 0) goto L_146b10;
    t91 = *G<u32>(r11);
    if (t91 != 0) { t92 = (u32)sub_1F88EC(t91, 0, 0, r3); }
    t93 = *G<u32>(r11 + 4);
    if (t93 != 0) { t94 = (u32)sub_1F88EC(t93, 0, 0, r3); }
    t95 = (u32)sub_1F8740((r5 + (r5 << 3)) << 4);
    *G<u32>(r11) = t95;
    r0 = t95;
    r4 = r5 - 7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = (r5 + (r5 << 3)) << 4;
    if (t95 == 0) goto L_146b28;
    t96 = (u32)sub_1F8740(r5);
    *G<u32>(r11 + 4) = t96;
    r0 = t96;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t96 == 0) goto L_146b10;
    t98 = (u32)sub_20C300(*G<u32>(r11), r5);
    t100 = (u32)sub_20C300(*G<u32>(r11 + 4), r5);
    t101 = *G<float>(0x33ef70);
    t102 = *G<float>(0x33ef68);
    t103 = *G<float>(0x33ef00);
    t104 = *G<float>(0x33eef8);
    t105 = (double)(float)((t103 - t104) * f28);
    t106 = (double)(float)((((t101 - t102) - (t103 - t104)) * f28) / (float)(s32)r4);
    *G<u32>(0x33f048) = lo32(t106);
    *G<u32>(0x33f04c) = hi32(t106);
    t107 = *G<float>(0x33ef74);
    t108 = *G<float>(0x33ef6c);
    t109 = *G<float>(0x33ef04);
    t110 = *G<float>(0x33eefc);
    t111 = (double)(float)((t109 - t110) * f28);
    t112 = (double)(float)((((t107 - t108) - (t109 - t110)) * f28) / (float)(s32)r4);
    *G<u32>(0x33f050) = lo32(t112);
    *G<u32>(0x33f054) = hi32(t112);
    t113 = *G<float>(0x33efe8);
    t114 = *G<float>(0x33efd8);
    t115 = *G<float>(0x33ef08);
    t116 = (double)(float)((t115 - t104) * f28);
    t117 = (double)(float)((((t113 - t114) - (t115 - t104)) * f28) / (float)(s32)r4);
    *G<u32>(0x33f058) = lo32(t117);
    *G<u32>(0x33f05c) = hi32(t117);
    t118 = *G<float>(0x33ef0c);
    t119 = *G<float>(0x33efec);
    t120 = *G<float>(0x33efdc);
    t121 = (double)(float)((t118 - t110) * f28);
    t122 = (double)(float)((((t119 - t120) - (t118 - t110)) * f28) / (float)(s32)r4);
    *G<u32>(0x33f060) = lo32(t122);
    *G<u32>(0x33f064) = hi32(t122);
    *G<u32>(0x33f080) = lo32(t121);
    *G<u32>(0x33f084) = hi32(t121);
    *G<u32>(0x33f068) = lo32(t105);
    *G<u32>(0x33f06c) = hi32(t105);
    *G<u32>(0x33f070) = lo32(t111);
    *G<u32>(0x33f074) = hi32(t111);
    *G<u32>(0x33f078) = lo32(t116);
    *G<u32>(0x33f07c) = hi32(t116);
    t123 = (u32)sub_1452A8(0, 0, 0, 0x33eef8);
    r0 = t123;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t123 == 0) goto L_146b10;
    t124 = *G<u32>(r11 + 8);
    r0 = t124;
    if (t124 < 7) goto L_146828;
    t125 = (u32)sub_1487B8(0, 0, 0, r3);
    r0 = t125;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t125 == 0) goto L_146b10;
    goto L_146840;
L_146808:
    t126 = *G<u32>(0x2f1050);
    r0 = 0x2f1038;
    r1 = t126;
    goto L_14660c;
L_146814:
    t127 = (u32)sub_1F8944(0, 0, 0, r3);
    r0 = t127;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_146b10;
L_146828:
    if (r0 <= 1) goto L_146b10;
    t128 = (u32)sub_149A34(0, 0, 0, r3);
    r0 = t128;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t128 == 0) goto L_146b10;
L_146840:
    t129 = *G<u32>(0x2d67b8);
    t130 = *G<u32>(0x2d67bc);
    t131 = *G<u32>(0x2d67c0);
    *G<u32>(fr + 0x24) = t129;
    *G<u32>(fr + 0x28) = t130;
    *G<u32>(fr + 0x2c) = t131;
    t132 = (u32)sub_1F8944(0, 0, 0, fr + 0x24);
    t133 = *G<u32>(r11 + 8);
    r2 = 0;
    r3 = 0;
    r0 = t133;
    r1 = 0;
    r14 = 0;
    if ((t133 + 1) == 0) goto L_146b50;
    *G<u32>(fr + 0) = (r0 << 2) + 0x11;
    cnd_146860 = (((r0 << 2) + 0x11) + 1) == 0;
    r0 = (r0 << 2) + 0x11;
    if (cnd_146860) goto L_146b50;
    t134 = (u32)sub_1F8740(r0 * r0);
    *G<u32>(fr + 0x18) = t134;
    r4 = r0 * r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t134;
    if (t134 == 0) goto L_146b50;
    t135 = (u32)sub_20C300(r0, r4);
    t136 = *G<u32>(r11 + 8);
    t137 = *G<u8>(((t136 << 3) - t136) + 0x2d65a4);
    r1 = t137;
    r0 = 2;
    r2 = ((t136 << 3) - t136) + 0x2d65ab;
    r3 = fr + 0x24;
    r12 = 0x2d65ab;
    r14 = 0;
    if (t137 != 0) {
        r2 = r2 - 7;
        r0 = r3 + 1;
        if ((r1 & 1) != 0) {
            t138 = *G<u8>(r2 + 1);
            *G<u8>(fr + 0x26) = t138;
            r4 = t138;
            r2 = r2 + 1;
            r0 = r0 + 1;
        }
        cnd_1468d4 = (r1 >> 1) == 0;
        r1 = r1 >> 1;
        if (!(cnd_1468d4)) {
        L_1468dc:
            *G<u8>(r0 + 1) = *G<u8>(r2 + 1);
            t140 = *G<u8>(r2 + 2);
            *G<u8>(r0 + 2) = t140;
            cnd_1468dc = r1 != 1;
            r4 = t140;
            r1 = r1 - 1;
            r2 = r2 + 2;
            r0 = r0 + 2;
            if (cnd_1468dc) goto L_1468dc;
        }
        t141 = *G<u32>(r11 + 8);
        r0 = *G<u8>((((t141 << 3) - t141) + r12) - 7) + 2;
    }
    t143 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x10) = r0;
    *G<u8>(r3 + r0) = t143 - 1;
    *G<u32>(fr + 0x14) = 0;
    cnd_146908 = (s32)r0 <= (s32)0;
    r1 = t143 - 1;
    f16 = (((s32)r0 > (s32)0) ? 0.0f : f16);
    f17 = (((s32)r0 > (s32)0) ? 0.3499999940395355f : f17);
    r0 = 0;
    if (cnd_146908) goto L_146cec;
L_146930:
    t144 = *G<u32>(fr + 0);
    t145 = *G<u32>(fr + 0x14);
    t146 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0xc) = 0;
    t147 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x48) = t147 + (t144 * t145);
    r0 = t147 + (t144 * t145);
    r1 = t145;
    r10 = t144 * t145;
    if ((s32)t146 <= (s32)0) goto L_146cb8;
    *G<u32>(fr + 0x5c) = r1 + (fr + 0x24);
    r0 = r1 + (fr + 0x24);
    r1 = fr + 0x24;
L_14696c:
    t148 = *G<u32>(fr + 0);
    t149 = *G<u32>(fr + 0xc);
    t151 = *G<u8>(*G<u32>(fr + 0x5c) + 1);
    *G<u32>(fr + 0x3c) = t148 * t149;
    t153 = *G<u8>((fr + 0x24) + *G<u32>(fr + 0x14));
    *G<u32>(fr + 8) = t153;
    t154 = *G<u32>(fr + 0);
    t155 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x40) = t154 + t155;
    r2 = t155;
    r3 = t149;
    r1 = t154 + t155;
    r0 = fr + 0x24;
    r7 = (((s32)t151 >= (s32)t153) ? ((fr + 0x24) + t149) : r7);
    if ((s32)t151 < (s32)t153) goto L_146c9c;
L_1469b0:
    t156 = *G<u32>(fr + 0xc);
    t157 = *G<u8>(r7 + 1);
    t158 = *G<u8>((fr + 0x24) + t156);
    r2 = t156;
    r1 = fr + 0x24;
    r0 = t157;
    r4 = t158;
    if ((s32)t157 < (s32)t158) goto L_146c80;
    t159 = *G<u32>(fr + 8);
    t160 = *G<u32>(fr + 0x40);
    t161 = *G<u32>(fr + 0x3c);
    r0 = t159;
    r1 = t161;
    r8 = t160 + t159;
    r9 = t161 + t159;
L_1469dc:
    t162 = *G<u32>(fr + 0x48);
    *G<float>(fr + 0x60) = f16;
    *G<float>(fr + 0x64) = f16;
    t163 = *G<u32>(r11 + 4);
    t164 = *G<u32>(r11);
    t165 = *G<u32>(t163 + (r9 << 4));
    t166 = *G<u32>((t163 + (r9 << 4)) + 4);
    t167 = *G<u32>((t163 + (r9 << 4)) + 8);
    t168 = *G<u32>((t163 + (r9 << 4)) + 0xc);
    t169 = *G<u32>(t163 + (r8 << 4));
    t170 = *G<u32>((t163 + (r8 << 4)) + 4);
    t171 = *G<u32>(t164 + ((r10 + r4) << 4));
    t172 = *G<u32>((t164 + ((r10 + r4) << 4)) + 4);
    t173 = *G<u32>((t163 + (r8 << 4)) + 8);
    t174 = *G<u32>((t163 + (r8 << 4)) + 0xc);
    t175 = *G<u32>((t164 + ((r10 + r4) << 4)) + 8);
    t176 = *G<u32>((t164 + ((r10 + r4) << 4)) + 0xc);
    t177 = *G<u32>(t164 + ((t162 + r4) << 4));
    t178 = *G<u32>((t164 + ((t162 + r4) << 4)) + 4);
    t179 = *G<u32>((t164 + ((t162 + r4) << 4)) + 8);
    t180 = *G<u32>((t164 + ((t162 + r4) << 4)) + 0xc);
    t181 = (u32)sub_1F68AC(fr + 0x60, 0, 0, 0, (float)mkd(t165, t166), (float)mkd(t167, t168), 0, 0, (float)mkd(t169, t170), (float)mkd(t173, t174), 0, 0, (float)mkd(t171, t172), (float)mkd(t175, t176), 0, 0, (float)mkd(t177, t178), (float)mkd(t179, t180));
    t182 = *G<float>(fr + 0x60);
    t183 = *G<float>(fr + 0x64);
    if ((s32)ftos(t182) >= (s32)0) { t184 = *G<u32>(r11 + 0xc); }
    t185 = (((s32)ftos(t182) >= (s32)0) ? ((s32)(((s32)ftos(t182) >= (s32)0) ? t184 : t181) <= (s32)ftos(t182)) : ((s32)ftos(t182) <= (s32)0));
    r0 = (((s32)ftos(t182) >= (s32)0) ? t184 : t181);
    r12 = t162 + r4;
    r2 = t164 + ((t162 + r4) << 4);
    r1 = fr + 0x60;
    r3 = t163 + (r9 << 4);
    f0 = t182;
    f1 = t183;
    f6 = (float)mkd(t177, t178);
    f7 = (float)mkd(t179, t180);
    f2 = u2f(ftos(t182));
    f3 = u2f(ftos(t183));
    f13 = u2f(t178);
    f14 = u2f(t179);
    f15 = u2f(t180);
    r14 = 0;
    r5 = ftos(t182);
    r6 = ftos(t183);
    if (t185 != 0) goto L_146c70;
    if ((s32)r6 >= (s32)0) { t186 = *G<u32>(r11 + 0x10); }
    cnd_146a74 = (((s32)r6 >= (s32)0) ? ((s32)(((s32)r6 >= (s32)0) ? t186 : r1) <= (s32)r6) : ((s32)r6 <= (s32)0));
    r1 = (((s32)r6 >= (s32)0) ? t186 : r1);
    if (cnd_146a74) goto L_146c70;
    t187 = (((s32)r5 >= (s32)1) ? ((s32)(((s32)r5 >= (s32)1) ? (r0 - 1) : r0) <= (s32)r5) : ((s32)r5 <= (s32)1));
    r0 = (((s32)r5 >= (s32)1) ? (r0 - 1) : r0);
    if (t187 != 0) goto L_146c70;
    t188 = (((s32)r6 >= (s32)1) ? ((s32)(((s32)r6 >= (s32)1) ? (r1 - 1) : r0) <= (s32)r6) : ((s32)r6 <= (s32)1));
    r0 = (((s32)r6 >= (s32)1) ? (r1 - 1) : r0);
    if (t188 != 0) goto L_146c70;
    *G<u32>(fr + 0x30) = 0;
    *G<float>(fr + 0x50) = u2f(ftos((f0 + f17)));
    *G<float>(fr + 0x34) = u2f(ftos((f0 - f17)));
    *G<float>(fr + 0x54) = u2f(ftos((f1 + f17)));
    *G<float>(fr + 0x38) = u2f(ftos((f1 - f17)));
    t189 = (u32)sub_1F7BD0(r5, r6);
    if (t189 == 1) { *G<u32>(fr + 0x30) = ((t189 == 1) ? 1 : t189); }
    t191 = (u32)sub_1F7BD0(*G<u32>(fr + 0x50), r6);
    f2 = u2f(ftos((f1 + f17)));
    f3 = u2f(ftos((f0 - f17)));
    f4 = f1 + f17;
    r0 = t191;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = u2f(ftos((f1 - f17)));
    f0 = u2f(ftos((f0 + f17)));
    if (t191 != 1) goto L_146b64;
    goto L_146b58;
L_146b10:
    t192 = *G<u32>(r11);
    r0 = t192;
    if (t192 != 0) {
        t193 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r11) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_146b28:
    t194 = *G<u32>(r11 + 4);
    r0 = t194;
    if (t194 != 0) {
        t195 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r11 + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = *G<u32>(fr + 0x78);
L_146b44:
    return r0;
L_146b50:
    r4 = 0;
    goto L_146cf0;
L_146b58:
    t197 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x30) = t197 + 1;
    r0 = t197 + 1;
L_146b64:
    t199 = (u32)sub_1F7BD0(*G<u32>(fr + 0x34), r6);
    r0 = t199;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t199 == 1) {
        t200 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x30) = t200 + 1;
        r0 = t200 + 1;
    }
    t202 = (u32)sub_1F7BD0(r5, *G<u32>(fr + 0x54));
    r1 = 0;
    r0 = t202;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t202 == 1) {
        t203 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x30) = t203 + 1;
        r0 = t203 + 1;
    }
    t205 = (u32)sub_1F7BD0(r5, *G<u32>(fr + 0x38));
    r1 = 0;
    r0 = t205;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t205 == 1) {
        t206 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x30) = t206 + 1;
        r0 = t206 + 1;
    }
    t207 = *G<u32>(fr + 0x50);
    t209 = (u32)sub_1F7BD0(t207, *G<u32>(fr + 0x54));
    r0 = t209;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t209 == 1) {
        t210 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x30) = t210 + 1;
        r0 = t210 + 1;
    }
    t211 = *G<u32>(fr + 0x34);
    t213 = (u32)sub_1F7BD0(t211, *G<u32>(fr + 0x54));
    r0 = t213;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t213 == 1) {
        t214 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x30) = t214 + 1;
        r0 = t214 + 1;
    }
    t215 = *G<u32>(fr + 0x50);
    t217 = (u32)sub_1F7BD0(t215, *G<u32>(fr + 0x38));
    r0 = t217;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t217 == 1) {
        t218 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x30) = t218 + 1;
        r0 = t218 + 1;
    }
    t219 = *G<u32>(fr + 0x34);
    t221 = (u32)sub_1F7BD0(t219, *G<u32>(fr + 0x38));
    t222 = *G<u32>(fr + 0x30);
    if (t221 == 1) { *G<u32>(fr + 0x30) = ((t221 == 1) ? (t222 + 1) : t222); }
    r0 = ((t221 == 1) ? (t222 + 1) : t222);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)((t221 == 1) ? (t222 + 1) : t222) >= (s32)5) {
        t223 = *G<u32>(fr + 0);
        t224 = *G<u32>(fr + 8);
        t225 = *G<u32>(fr + 0x18);
        *G<u8>(t225 + ((t224 * t223) + r4)) = 0xff;
        r0 = (t224 * t223) + r4;
        r1 = 0xff;
        r2 = t225;
    }
L_146c70:
    t226 = *G<u8>(r7 + 1);
    cnd_146c70 = (s32)t226 >= (s32)(r4 + 1);
    r0 = t226;
    r4 = r4 + 1;
    if (cnd_146c70) goto L_1469dc;
L_146c80:
    t227 = *G<u32>(fr + 0x5c);
    t228 = *G<u32>(fr + 8);
    t229 = *G<u8>(t227 + 1);
    *G<u32>(fr + 8) = t228 + 1;
    r0 = t229;
    r1 = t228 + 1;
    if ((s32)t229 >= (s32)(t228 + 1)) goto L_1469b0;
L_146c9c:
    t230 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t230 + 1;
    t231 = *G<u32>(fr + 0x10);
    r0 = t231;
    r1 = t230 + 1;
    if ((s32)(t230 + 1) < (s32)t231) goto L_14696c;
L_146cb8:
    goto L_146cd4;
L_146cd4:
    t232 = *G<u32>(fr + 0x14);
    t233 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x14) = t232 + 1;
    r0 = t232 + 1;
    r1 = t233;
    if ((s32)(t232 + 1) < (s32)t233) goto L_146930;
L_146cec:
    r4 = *G<u32>(fr + 0x18);
L_146cf0:
    t235 = *G<u32>(r11);
    r0 = t235;
    if (t235 != 0) {
        t236 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r11) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t237 = *G<u32>(r11 + 4);
    r0 = t237;
    if (t237 != 0) {
        t238 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r11 + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}
