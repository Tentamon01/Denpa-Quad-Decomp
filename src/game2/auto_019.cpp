// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x19da5c: machine-generated draft
// not decompiled yet: sub_1C811C, sub_2DEA84, sub_2DEAC4, sub_2DEBA4
GFUNC(0x19da5c, u32, sub_19DA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t12{}, t16{}, t17{}, t2{}, t21{}, t3{};
    float t11{}, t14{}, t19{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_19db50{};
    t1 = *G<u8>(r0 + 0x19);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t2 + 0x10);
    r4 = r0;
    r3 = t2;
    r0 = t3;
    if (t1 != 7) {
        t4 = *G<float>(r1);
        t5 = *G<float>(r1 + 4);
        t6 = *G<float>(r1 + 8);
        t7 = *G<float>(r0 + 0x14);
        t8 = *G<float>(r0 + 0x18);
        t9 = *G<float>(r0 + 0x1c);
        t10 = *G<u8>(r4 + 0x12);
        t11 = (((t4 - t7) * (t4 - t7)) + (t5 - t8) * (t5 - t8)) + (t6 - t9) * (t6 - t9);
        r0 = t10;
        f2 = t11;
        f1 = t5 - t8;
        f0 = sqrtf(t11);
        f3 = t7;
        f4 = t8;
        f5 = t9;
        if ((t10 & 1) == 0) goto L_19db50;
        r1 = 0x453b8000;
        r0 = f2u(f0);
        if ((s32)f2u(f0) <= (s32)0x453b8000) goto L_19db7c;
        goto L_19db74;
    }
    t12 = (u32)sub_2DEBA4(r2, r0 + 0x14, 0, 0, 500.0f);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r14 = 0;
    if (t12 == 0) goto L_19db74;
    t14 = subf_2E658C(*G<u32>(r4), 0, 0, 0, f0);
    r0 = f2u(t14);
    r14 = 0;
    f0 = t14;
    r1 = 0x3727c5ac;
    if ((s32)f2u(t14) <= (s32)0x3727c5ac) goto L_19db74;
    t16 = (u32)sub_2DEAC4(r4 + 0x18, *G<u32>(r4), 0, 0, -1.0f, 0.0f, 0, 0, f2, f3);
    t17 = (u32)sub_1C811C(r4 + 0x18);
    t19 = subf_2E658C(*G<u32>(r4), 0, 0, 0, 0.0f);
    r1 = 0x3f7fff58;
    r2 = 0;
    f0 = t19;
    r0 = f2u(t19);
    r3 = 0;
    r14 = 0;
    if ((s32)0x3f7fff58 <= (s32)f2u(t19)) goto L_19db7c;
    t21 = (u32)sub_2DEA84(*G<u32>(r4), 0, 0, 0, 1.0f);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_19db7c;
L_19db50:
    cnd_19db50 = (r0 & 6) == 0;
    r1 = 0x44fa0000;
    r0 = f2u(f0);
    if (!(cnd_19db50)) {
        if ((s32)r0 > (s32)r1) goto L_19db74;
        goto L_19db7c;
    }
    if ((s32)r0 <= (s32)r1) goto L_19db7c;
L_19db74:
    return 1;
L_19db7c:
    return 0;
}

// 0x19dba0: machine-generated draft
// not decompiled yet: sub_16E05C, sub_1C7890, sub_1C8980, sub_2EC658, sub_2FE4A8
GFUNC(0x19dba0, u32, sub_19DBA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(fr + 0x38);
    *G<u32>(r0) = r1;
    *G<float>(r0 + 8) = f0;
    *G<u32>(r0 + 0xc) = r3;
    *G<u8>(r0 + 0x10) = t1;
    *G<u8>(r0 + 0x11) = t2;
    *G<u8>(r0 + 0x12) = 0;
    *G<u8>(r0 + 0x13) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x15) = 1;
    t4 = (u32)sub_1C8980(r0 + 0x18);
    t5 = (u32)sub_2FE4A8(r1, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_16E05C(r1, 0, 0, 0, 0.10000000149011612f);
    t8 = (u32)sub_1C7890(t4, r2, t3, *G<u32>(r1 + 0x10) + 0x14);
    t9 = *G<u8>(t3 + 0xa8d0);
    t11 = (*G<u8>(t4 + 0x50) & 0xfffffffb) | (((t9 != 2) ? 0 : ((t9 == 2) ? 1 : t9)) << 2);
    *G<u8>(t4 + 0x50) = t11;
    *G<u8>(fr + 0xc) = 0;
    *G<u32>(fr + 4) = 0x50b5a9df;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 0xf) = 0;
    t12 = *G<u32>(0x494ebc);
    *G<u32>(fr + 0x10) = 2;
    *G<u32>(fr + 8) = t12;
    t14 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0x14) = t14;
    *G<u32>(r1 + 0xc) = *G<u32>(r1 + 0xc) | 0x80;
    t16 = *G<u32>(r1 + 0xa4);
    *G<u32>(t16 + 0xc) = *G<u32>(t16 + 0xc) | 0x80;
    return t4 - 0x18;
}

// 0x19dcdc: machine-generated draft
// not decompiled yet: sub_169FA0, sub_18E2EC, sub_18EAA0, sub_18FB74, sub_1A2610, sub_1A33B8, sub_1A3B10, sub_1A4108, sub_1B3840, sub_1B38BC, sub_1D037C, sub_1DCF9C, sub_1E72D4, sub_1F8984, sub_1F8F10, sub_26EEA0, sub_26F0B4, sub_2DE554, sub_2DE580, sub_2DE5DC, sub_2DE810, sub_2DE8FC, sub_2DE960, sub_2DE9CC, sub_2DEA10, sub_2E5840, sub_2F1610, sub_2F5F18, sub_2F82F4, sub_2FF48C, sub_3048B0, sub_305B98, sub_305C60, sub_305DA8, sub_307264, sub_309A20, sub_318888, sub_318A78, sub_320C24, sub_321AB0, sub_3F7CD0, sub_3F7D20, sub_3F7D4C, sub_3F7EA4, sub_408BC8, sub_408FF8
GFUNC(0x19dcdc, u32, sub_19DCDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{};
    u32 t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t111{}, t112{}, t114{}, t115{}, t116{}, t118{}, t119{}, t12{}, t121{}, t122{}, t124{}, t125{}, t127{}, t128{}, t130{}, t131{}, t133{}, t136{}, t137{}, t138{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t147{}, t15{}, t150{}, t151{}, t153{}, t156{}, t157{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t17{}, t170{}, t171{}, t173{}, t175{}, t176{}, t177{}, t179{}, t18{}, t180{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t20{}, t200{}, t201{}, t202{}, t21{}, t217{}, t218{}, t219{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t243{}, t244{}, t245{}, t246{}, t248{}, t25{}, t251{}, t252{}, t253{}, t254{}, t255{}, t257{}, t258{}, t259{}, t26{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t29{}, t3{}, t31{}, t33{}, t34{}, t36{}, t37{}, t39{}, t41{}, t44{}, t45{}, t46{}, t47{}, t48{}, t50{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t77{}, t78{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t99{};
    float t152{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{};
    bool cnd_19deec{}, cnd_19e368{}, cnd_19e3a0{}, cnd_19e504{}, cnd_19e510{}, cnd_19e51c{}, cnd_19e574{}, cnd_19e618{}, cnd_19e6b8{}, cnd_19e778{};
    u32 fl_19e5e0a{}, fl_19e5e0b{};
    const Frame fr(160);   // 160 bytes of locals
    t3 = vcallx(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3, f0, f1);
    *G<u8>(*G<u32>(0x4fbd24) + 0xa8d0) = t3;
    *G<u8>(r0 + 4) = 0;
    t6 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x53);
    t7 = xr.r1;
    r7 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x530640;
    r9 = 1;
    r0 = t6;
    if (t6 != 0) {
        t9 = (u32)sub_26EEA0(*G<u32>(r6), 0x53, 0);
        t12 = (u32)sub_26EEA0(*G<u32>(r6), 0x55, 0);
        t14 = *G<u8>(r7 + 6);
        *G<u8>(r7 + 6) = t14 | 2;
        *G<u8>(r7 + 4) = r9;
        r0 = t14;
        r2 = 0;
        r1 = t14 | 2;
        r3 = 0;
        r14 = 0;
    }
    t15 = (u32)sub_320C24(0x12320, 0, 0, r3);
    if (t15 != 0) { t17 = (u32)sub_1B38BC(t15); }
    *G<u32>(r7 + 0x1a80) = ((t15 != 0) ? t17 : t15);
    t18 = (u32)sub_320C24(0xf2f8, 0, 0, 0);
    if (t18 != 0) { t20 = (u32)sub_18EAA0(t18); }
    *G<u32>(fr + 0x68) = r7 + 0x1a84;
    *G<u32>(r7 + 0x1a84) = ((t18 != 0) ? t20 : t18);
    t21 = (u32)sub_320C24(0x1a4, 0, 0, 0);
    if (t21 != 0) { t23 = (u32)sub_1DCF9C(t21); }
    *G<u32>(0x1a88 + r7) = ((t21 != 0) ? t23 : t21);
    t24 = *G<u32>(r6);
    t25 = *G<u32>(0x540948);
    *G<u32>(fr + 0x14) = t24 + 0x404;
    t26 = (u32)sub_305DA8(t25, 1);
    t27 = *G<u32>(t26);
    r0 = t27;
    r1 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = r7 + 0x1a80;
    if (t27 != 4) {
        *G<u8>(0x4fbd20) = 0;
        r1 = 0x4fbd20;
        r0 = 0;
    }
    t29 = (u32)sub_2F82F4();
    *G<u32>(fr + 0x18) = t29;
    t31 = *G<u32>(0x4ec440);
    t33 = *G<u32>(*G<u32>(t31 + 0x2dc));
    if (t33 > t29) { *G<u32>(t31 + 0x2e4) = ((t33 <= t29) ? 0xffffffff : t29); }
    if (t33 > t29) { *G<u8>(t31 + 0x2ec) = r9; }
    t34 = (u32)sub_309A20(t31 + 0x2d8, ((t33 <= t29) ? 0xffffffff : t29));
    *G<u32>(t31 + 0x2e8) = t34;
    t36 = *G<u32>(r6);
    t37 = *G<u8>(t36 + 0x406);
    r0 = (t37 & 4) >> 2;
    r1 = t36;
    r2 = t37;
    r3 = 0;
    r14 = 0;
    r8 = 0x4ec440;
    r4 = t31 + 0x2d8;
    r10 = t34;
    if (((t37 & 4) >> 2) != 0) {
        *G<u8>(r1 + 0x406) = r2 & 0xfffffffb;
        t39 = (u32)sub_2E5840(*G<u32>(fr + 0x18));
        r2 = t39;
        r0 = t39;
        r1 = 0;
        r14 = 0;
        if (t39 < 0xd) {
            t41 = (u32)sub_2F1610(*G<u32>(r6), 0x62, r2, fr + 0x1c);
            t44 = (u32)sub_2FF48C(*G<u32>(r6), 0x5a, 0, fr + 0x1c);
            t45 = xr.r1;
            *G<u8>(r7 + 4) = r9;
            *G<u8>(r7 + 5) = r9;
            r0 = t44;
            r3 = 0;
            r1 = t45;
            r2 = 0;
            r14 = 0;
        }
    }
    t46 = *G<u32>(r6);
    t47 = *G<u8>(t46 + 0x406);
    r0 = t46;
    r1 = t47;
    if ((t47 & 2) != 0) {
        *G<u8>(r7 + 4) = r9;
        t48 = *G<u8>(r0 + 0x406);
        *G<u8>(r0 + 0x406) = t48 & 0xfffffffd;
        r0 = r0 + 0x404;
        r1 = t48 & 0xfffffffd;
    }
    t50 = (u32)sub_305B98();
    *G<u32>(fr + 0xc) = 0;
    r0 = t50 - 0x11f9b5b0;
    r1 = 0xee064a50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t50;
    if ((t50 + 0xee064a50) != 0) {
        cnd_19deec = r0 != 0x38cbd882;
        r1 = 0x38cbd882;
        r0 = r0 - 0x38cbd882;
        if (cnd_19deec) goto L_19df00;
    }
    *G<u32>(fr + 0xc) = 1;
    r0 = 1;
L_19df00:
    t52 = *G<u8>(*G<u32>(fr + 0x14));
    r0 = t52;
    if (t52 != 0) {
        if (r0 != 1) goto L_19e0d0;
        t53 = *G<u8>(r7 + 6);
        *G<u8>(r7 + 4) = r9;
        *G<u8>(r7 + 6) = t53 | 1;
        r0 = t53 | 1;
        goto L_19e0d0;
    }
    t55 = (u32)sub_2DEA10(*G<u32>(0x4fbd24));
    t56 = *G<u32>(fr + 0x18);
    t58 = (u32)sub_2DE9CC(*G<u32>(0x530640), t56, 0xe);
    r0 = t58;
    r1 = 0;
    r2 = 0xe;
    r3 = 0;
    r14 = 0;
    r6 = 1;
L_19df50:
    t59 = *G<u32>(r8);
    t61 = *G<u32>(*G<u32>(t59 + 0x57c));
    if (t61 > r6) { *G<u32>(t59 + 0x584) = r6; }
    if (t61 > r6) { *G<u8>(t59 + 0x58c) = r9; }
    t62 = (u32)sub_309A20(t59 + 0x578, ((t61 <= r6) ? 0xffffffff : r6));
    *G<u32>(t59 + 0x588) = t62;
    t64 = *G<u32>(t62);
    r0 = t64;
    r1 = r5;
    r4 = t59 + 0x578;
    r2 = 0;
    r14 = 0;
    if (t64 != r5) goto L_19e3a0;
    r4 = r6 & 0xff;
    if ((r6 & 0xff) != 0) {
        t65 = *G<u32>(0x4fbd24);
        *G<u8>(t65 + 0xa8cc) = r4;
        r0 = t65 + 0xa8cc;
    }
L_19dfb0:
    t66 = *G<u32>(fr + 0xc);
    t68 = (u32)sub_1F8984(*G<u32>(0x4fbd24), r1, t66);
    t69 = *G<u32>(r10);
    r0 = t69;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if ((t69 & 8) != 0) {
        t70 = (u32)sub_2DE960(r5);
        t71 = *G<u32>(t70 + 4);
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t71 >= (s32)0) {
            t73 = (u32)sub_1F8F10(*G<u32>(0x4fbd24));
            r0 = t73;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t74 = *G<u32>(fr + 0x14);
    *G<u8>(t74) = r9;
    r0 = t74;
    if (r4 == 0) goto L_19e3b4;
    t75 = *G<u32>(r8);
    t77 = *G<u32>(*G<u32>(t75 + 0x57c));
    if (t77 > r4) { *G<u32>(t75 + 0x584) = r4; }
    if (t77 > r4) { *G<u8>(t75 + 0x58c) = r9; }
    t78 = (u32)sub_309A20(t75 + 0x578, ((t77 <= r4) ? 0xffffffff : r4));
    *G<u32>(t75 + 0x588) = t78;
    t80 = *G<u32>(t78 + 0xc);
    t81 = *G<u32>(0x4fbd24);
    *G<u8>(0xa8ca + t81) = t80;
    t82 = ((t78 != 0) ? (((t78 != 0) ? (t81 + 0xa800) : t81) + 0xce) : ((t78 != 0) ? (t81 + 0xa800) : t81));
    if (t78 != 0) { *G<u8>(t82) = r9; }
    r0 = t78;
    r1 = t82;
    r6 = t75 + 0x578;
    r2 = 0xa8ca;
    r14 = 0;
    r3 = t80;
L_19e054:
    t83 = (u32)sub_1E72D4(r5);
    t85 = *G<u32>(0x4955d0);
    r0 = t83;
    r1 = t83;
    r2 = t85;
    r3 = 0;
    r14 = 0;
    if (t83 != t85) {
        t86 = *G<u32>(r8);
        t87 = *G<u8>(t86 + 0x378);
        if (t87 == 3) { t88 = *G<u32>(t86 + 0x36c); }
        if ((t87 == 3) && (r1 == ((t87 == 3) ? t88 : t87))) { t89 = *G<u32>(t86 + 0x370); }
        t90 = (((t87 == 3) && (r1 == ((t87 == 3) ? t88 : t87))) ? t89 : (t86 + 0x364));
        if ((t87 != 3) || (r1 != ((t87 == 3) ? t88 : t87))) { t91 = (u32)sub_307264(t90, r1); }
        t92 = *G<u32>(0x4fbd24);
        *G<u8>(t92 + 0xa8ca) = (((t87 != 3) || (r1 != ((t87 == 3) ? t88 : t87))) ? t91 : t90);
        r0 = (((t87 != 3) || (r1 != ((t87 == 3) ? t88 : t87))) ? t91 : t90);
        r2 = ((t87 == 3) ? t88 : t87);
        r1 = t92 + 0xa8ca;
    }
    t93 = *G<u32>(0x4fbd24);
    t94 = *G<u32>(0x530640);
    *G<u16>(0x3dc + t94) = *G<u8>(t93 + 0xa8ca);
    t96 = (u32)sub_169FA0(t94 + 0x54);
    r0 = t96;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_19e0d0:
    t97 = *G<u32>(r8);
    t99 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8ca);
    t101 = *G<u32>(*G<u32>(t97 + 0x368));
    if (t101 > t99) { *G<u32>(t97 + 0x370) = t99; }
    if (t101 > t99) { *G<u8>(t97 + 0x378) = r9; }
    t102 = (u32)sub_309A20(t97 + 0x364, ((t101 <= t99) ? 0xffffffff : t99));
    *G<u32>(t97 + 0x374) = t102;
    *G<u32>(fr + 0x20) = t102;
    t104 = *G<u8>(t102 + 6);
    *G<u16>(r7 + 8) = t104;
    if (t104 == 0) { *G<u16>(r7 + 8) = ((t104 == 0) ? 0x4d : t104); }
    t105 = *G<u32>(0x4fbd24);
    t106 = *G<u16>(t105 + 4);
    t107 = *G<u16>(t105);
    t108 = *G<u16>(t105 + 6);
    t109 = *G<u16>(t105 + 2);
    *G<float>(fr + 0x30) = 0.0f;
    *G<float>(fr + 0x34) = -500.0f;
    *G<float>(fr + 0x38) = 0.0f;
    *G<float>(fr + 0x3c) = (float)(s32)(u32)(s32)(s16)((t106 - t107) + 1) * 500.0f;
    *G<float>(fr + 0x40) = 500.0f;
    *G<float>(fr + 0x44) = (float)(s32)(u32)(s32)(s16)((t108 - t109) + 1) * 500.0f;
    t111 = (u32)sub_18FB74(*G<u32>(0x5408b0), (u32)(u16)(u32)(s32)(s16)((t106 - t107) + 1), (u32)(u16)(u32)(s32)(s16)((t108 - t109) + 1), fr + 0x30, 1.0f, (float)(s32)(u32)(s32)(s16)((t108 - t109) + 1) * 500.0f);
    t112 = *G<u32>(0x4fbd24);
    t114 = *G<u8>(*G<u32>(fr + 0x14) + 1);
    t115 = *G<u8>(t112 + 0xa8cc);
    r6 = 0x4fbd20;
    r2 = 0;
    r0 = t112 + 0xa8cc;
    r4 = 0x4fbd20;
    r1 = t115;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r3 = 0;
    f18 = -58.0f;
    r10 = t114;
    if (t115 == 0) goto L_19e450;
    t116 = *G<u32>(r8);
    t118 = *G<u32>(*G<u32>(t116 + 0x57c));
    if (t118 > r1) { *G<u32>(t116 + 0x584) = r1; }
    if (t118 > r1) { *G<u8>(t116 + 0x58c) = r9; }
    t119 = (u32)sub_309A20(t116 + 0x578, ((t118 <= r1) ? 0xffffffff : r1));
    *G<u32>(t116 + 0x588) = t119;
    t121 = *G<u32>(r8);
    t122 = *G<u32>(t119 + 0xc);
    t124 = *G<u32>(*G<u32>(t121 + 0x368));
    if (t124 > t122) { *G<u32>(t121 + 0x370) = t122; }
    if (t124 > t122) { *G<u8>(t121 + 0x378) = r9; }
    t125 = (u32)sub_309A20(t121 + 0x364, ((t124 <= t122) ? 0xffffffff : t122));
    *G<u32>(t121 + 0x374) = t125;
    t127 = *G<u32>(r8);
    t128 = *G<u8>(t125 + 1);
    t130 = *G<u32>(*G<u32>(t127 + 0x384));
    if (t130 > t128) { *G<u32>(t127 + 0x38c) = t128; }
    if (t130 > t128) { *G<u8>(t127 + 0x394) = r9; }
    t131 = (u32)sub_309A20(t127 + 0x380, ((t130 <= t128) ? 0xffffffff : t128));
    *G<u32>(t127 + 0x390) = t131;
    *G<u8>(0x540cc0) = r10;
    t133 = *G<u32>(t119 + 4);
    t136 = (u32)sub_3048B0(0, t133, *G<u32>(t119 + 8), 0, f0, f1);
    *G<u8>(0x540cc0) = 0;
    t137 = *G<u32>(t131 + 8);
    r0 = 0;
    r6 = 0x540cc0;
    r1 = 0;
    r2 = t137;
    r14 = 0;
    r4 = t119;
    r8 = t131;
    r3 = 0;
    if (t137 != 0) {
        t138 = *G<u32>(r8 + 4);
        t140 = (u32)sub_2DE8FC(*G<u32>(0x540d30), t138, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t140;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t141 = (u32)(s32)*G<s16>(r4 + 0x16);
    t142 = (u32)(s32)*G<s16>(r4 + 0x14);
    t143 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = t142;
    *G<u32>(fr + 4) = t141;
    *G<u32>(fr + 8) = t143;
    t144 = *G<u8>(r4 + 0x19);
    t145 = *G<u8>(r4 + 0x18);
    t147 = (u32)sub_1A3B10(r7, *G<u32>(r4 + 8), t145, t144, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(0x1a08 + r7) = t147;
    t150 = (u32)sub_318A78(*G<u32>(*G<u32>(t147 + 0xc)), 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t151 = xr.r1;
    t152 = xr.s1;
    t153 = *G<u32>(r8 + 0xc);
    r1 = t151;
    r0 = t150;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t152;
    r4 = t153;
    if (t153 == 0) goto L_19e7bc;
    t156 = (u32)sub_3048B0(0, ((r5 == 0xe55ddd6c) ? 0xa493ba0d : *G<u32>(r8)), ((r5 == 0xe55ddd6c) ? 0xcb939c00 : r4), 0, f0, f1);
    t157 = (u32)sub_2DE810(r7, ((r5 == 0xe55ddd6c) ? 0xcb939c00 : r4), 0, 0, f16);
    r0 = 0x1587fae0;
    r6 = 0x540c78;
    r1 = 0;
    r4 = ((r5 == 0xe55ddd6c) ? 0xcb939c00 : r4);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0x1587fae0) goto L_19e7bc;
    *G<u8>(0x540cc0) = r10;
    t159 = (u32)sub_3048B0(0, 0xeae2c0f2, 0x66928c00, 0, f0, f1);
    *G<u8>(0x540cc0) = 0;
    r4 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t159;
    r3 = 0;
    r14 = 0;
    r6 = 0;
L_19e368:
    t160 = (u32)sub_3F7D4C(r4, 0, 0, 0, f0, f1);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r9;
    t161 = (u32)sub_2DE5DC(r7, 0x66928c00, t160, r10, f17, f18, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    cnd_19e368 = (s32)(r4 + 1) < (s32)2;
    r0 = t161;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_19e368) goto L_19e368;
    goto L_19e7bc;
L_19e3a0:
    cnd_19e3a0 = (s32)(r6 + 1) < (s32)6;
    r6 = r6 + 1;
    if (cnd_19e3a0) goto L_19df50;
    r4 = 0;
    goto L_19dfb0;
L_19e3b4:
    t162 = *G<u32>(0x4fbd24);
    t163 = *G<u8>(0xa8cd + t162);
    if (t163 != 0) { t164 = *G<u8>(r10 + 0x27); }
    if (t163 == 0) { t165 = *G<u8>(r10 + 0x26); }
    *G<u8>(t162 + 0xa8ca) = ((t163 == 0) ? t165 : ((t163 != 0) ? t164 : t163));
    r0 = t162 + 0xa8ca;
    r1 = ((t163 == 0) ? t165 : ((t163 != 0) ? t164 : t163));
    goto L_19e054;
L_19e450:
    t166 = *G<u32>(fr + 0x20);
    t167 = *G<u32>(r8);
    t168 = *G<u8>(t166 + 1);
    t170 = *G<u32>(*G<u32>(t167 + 0x384));
    if (t170 > t168) { *G<u32>(t167 + 0x38c) = t168; }
    if (t170 > t168) { *G<u8>(t167 + 0x394) = r9; }
    t171 = (u32)sub_309A20(t167 + 0x380, ((t170 <= t168) ? 0xffffffff : t168));
    *G<u32>(t167 + 0x390) = t171;
    t173 = *G<u32>(t171);
    *G<u32>(r7 + 0xc) = t173;
    *G<u8>(0x540cc0) = r10;
    t175 = (u32)sub_2F5F18(0, t173, 0, 0, f0, f1);
    *G<u8>(0x540cc0) = 0;
    t176 = *G<u32>(t171 + 8);
    r0 = t175;
    r2 = t176;
    r1 = 0;
    r4 = 0;
    r14 = 0;
    r6 = 0x540cc0;
    r8 = t171;
    r3 = 0;
    if (t176 != 0) {
        t177 = *G<u32>(r8 + 4);
        t179 = (u32)sub_2DE8FC(*G<u32>(0x540d30), t177, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t179;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t180 = *G<u32>(fr + 0x20);
    t182 = (u32)sub_1A2610(r7, t180, r8, *G<u32>(fr + 0x18), f0, f1);
    t183 = *G<u32>(r8 + 0xc);
    r1 = t183;
    r3 = 0;
    r2 = 0;
    r0 = t182;
    r14 = 0;
    if (t183 != 0) {
        t184 = (u32)sub_2DE810(r7, r1, 0, 0, f16);
        t185 = *G<u32>(r7 + 0xc);
        r0 = t185 + 0x7cd25929;
        r1 = 0x7cd25929;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t185 + 0x7cd25929) == 0) goto L_19e55c;
        cnd_19e504 = r0 == 0x24e63070;
        r1 = 0x24e63070;
        r0 = r0 - 0x24e63070;
        if (cnd_19e504) goto L_19e5ac;
        cnd_19e510 = (r0 + 0xbd311655) == 0;
        r1 = 0xbd311655;
        r0 = r0 - 0x42cee9ab;
        if (cnd_19e510) goto L_19e5e0;
        cnd_19e51c = (r0 != 0x5bae49c4) || (r5 != ((r0 == 0x5bae49c4) ? 0x44656db8 : (r0 - 0x5bae49c4)));
        r1 = 0x5bae49c4;
        r0 = ((r0 == 0x5bae49c4) ? 0x44656db8 : (r0 - 0x5bae49c4));
        if (cnd_19e51c) goto L_19e7bc;
        t186 = (u32)sub_3F7D20(0, 0, 0, 0, f0, f1);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r9;
        f17 = 5.0f;
        r0 = r7;
        r1 = 0x22424000;
        r2 = t186;
        r3 = r10;
        r14 = 0;
        f0 = 5.0f;
        f1 = f16;
    L_19e554:
        t187 = (u32)sub_2DE5DC(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t187;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_19e7bc;
    L_19e55c:
        t188 = *G<u32>(fr + 0x18);
        r0 = t188;
        if (t188 == 0x1c) goto L_19e7bc;
        r6 = 0xb3d26c00;
        f18 = -100.0f;
        r4 = 0;
    L_19e574:
        t189 = (u32)sub_3F7EA4(r4, 0, 0, 0, f0, f1);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r9;
        t190 = (u32)sub_2DE5DC(r7, r6, t189, r10, f17, f18, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        cnd_19e574 = (s32)(r4 + 1) < (s32)2;
        r0 = t190;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_19e574) goto L_19e574;
        goto L_19e7bc;
    L_19e5ac:
        t191 = (u32)sub_3F7CD0(0, 0, 0, 0, f0, f1);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 8) = r4;
        f18 = 6.0f;
        f17 = -99.0f;
        r0 = r7;
        r1 = 0xbb73ac00;
        r2 = t191;
        r3 = r10;
        r14 = 0;
        f0 = 6.0f;
        f1 = -99.0f;
        goto L_19e554;
    L_19e5e0:
        t192 = (u32)sub_2DE960(r5);
        t193 = *G<u32>(t192 + 0x18);
        t194 = (u32)(s32)*G<s8>(t193);
        fl_19e5e0a = t194;
        fl_19e5e0b = 0x4d;
        r0 = t194;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t193;
        if (t194 != 0x4d) {
            if ((s32)fl_19e5e0a < (s32)fl_19e5e0b) {
                if (r0 == 0x45) goto L_19e708;
                if (r0 != 0x46) goto L_19e7ac;
            } else {
                if (r0 == 0x53) goto L_19e670;
                if (r0 == 0x58) { t195 = *G<u8>(r4 + 1); }
                cnd_19e618 = (r0 != 0x58) || (((r0 == 0x58) ? t195 : r0) != 0x30);
                r0 = ((r0 == 0x58) ? t195 : r0);
                if (cnd_19e618) goto L_19e7ac;
                goto L_19e748;
            }
            t196 = (u32)(s32)*G<s8>(r4 + 1);
            r0 = t196;
            if (t196 != 0x30) {
                if (r0 != 0x31) goto L_19e7ac;
                t197 = (u32)(s32)*G<s8>(r4 + 2);
                r0 = t197 - 0x30;
                if ((t197 - 0x30) > 4) goto L_19e7ac;
            }
            t198 = *G<u8>(r4 + 3);
            if (t198 == 0x4f) { t199 = *G<u8>(r4 + 4); }
            if ((t198 == 0x4f) && (((t198 == 0x4f) ? t199 : t198) == 0x55)) { t200 = *G<u8>(r4 + 5); }
            t201 = (((t198 == 0x4f) && (((t198 == 0x4f) ? t199 : t198) == 0x55)) ? t200 : ((t198 == 0x4f) ? t199 : t198));
            t202 = (((t198 == 0x4f) && (((t198 == 0x4f) ? t199 : t198) == 0x55)) ? (t201 != 0x54) : ((t198 != 0x4f) || (((t198 == 0x4f) ? t199 : t198) != 0x55)));
            r0 = t201;
            if (t202 != 0) goto L_19e7ac;
            goto L_19e770;
        L_19e670:
            t203 = *G<float>(0x4955d8);
            t204 = *G<float>(0x4955dc);
            t205 = *G<float>(0x4955e0);
            t206 = *G<float>(0x4955e4);
            t207 = *G<float>(0x4955e8);
            t208 = *G<float>(0x4955ec);
            t209 = *G<float>(0x4955f0);
            t210 = *G<float>(0x4955f4);
            *G<float>(fr + 0x30) = t203;
            *G<float>(fr + 0x34) = t204;
            *G<float>(fr + 0x38) = t205;
            *G<float>(fr + 0x3c) = t206;
            *G<float>(fr + 0x40) = t207;
            *G<float>(fr + 0x44) = t208;
            *G<float>(fr + 0x48) = t209;
            *G<float>(fr + 0x4c) = t210;
            t211 = *G<float>(0x4955f8);
            t212 = *G<float>(0x4955fc);
            t213 = *G<float>(0x495600);
            t214 = *G<float>(0x495604);
            t215 = *G<float>(0x495608);
            t216 = *G<float>(0x49560c);
            *G<float>(fr + 0x50) = t211;
            *G<float>(fr + 0x54) = t212;
            *G<float>(fr + 0x58) = t213;
            *G<float>(fr + 0x5c) = t214;
            *G<float>(fr + 0x60) = t215;
            *G<float>(fr + 0x64) = t216;
            r0 = fr + 0x50;
            r6 = 0;
            r1 = fr + 0x30;
            f0 = t211;
            f1 = t212;
            f2 = t213;
            f3 = t214;
            f4 = t215;
            f5 = t216;
            f6 = t209;
            f7 = t210;
        L_19e698:
            t217 = (u32)sub_318888(r4, (fr + 0x30) + (r6 << 3), 6);
            t218 = xr.r1;
            r0 = t217;
            r1 = t218;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t217 == 0) goto L_19e770;
            cnd_19e6b8 = (s32)(r6 + 1) < (s32)7;
            r6 = r6 + 1;
            if (cnd_19e6b8) goto L_19e698;
            goto L_19e7ac;
        }
        t219 = *G<u8>(r4 + 1);
        r0 = t219;
        if (t219 != 0x30) goto L_19e7ac;
        t220 = (u32)(s32)*G<s8>(r4 + 2);
        r0 = t220;
        if (t220 != 0x32) {
            if (r0 != 0x35) goto L_19e7ac;
        }
        t221 = *G<u8>(r4 + 3);
        if (t221 == 0x4f) { t222 = *G<u8>(r4 + 4); }
        if ((t221 == 0x4f) && (((t221 == 0x4f) ? t222 : t221) == 0x55)) { t223 = *G<u8>(r4 + 5); }
        t224 = (((t221 == 0x4f) && (((t221 == 0x4f) ? t222 : t221) == 0x55)) ? t223 : ((t221 == 0x4f) ? t222 : t221));
        t225 = (((t221 == 0x4f) && (((t221 == 0x4f) ? t222 : t221) == 0x55)) ? (t224 != 0x54) : ((t221 != 0x4f) || (((t221 == 0x4f) ? t222 : t221) != 0x55)));
        r0 = t224;
        if (t225 != 0) goto L_19e7ac;
        goto L_19e770;
    L_19e708:
        t226 = *G<u8>(r4 + 1);
        r0 = t226;
        if (t226 != 0x30) goto L_19e7ac;
        t227 = (u32)(s32)*G<s8>(r4 + 2);
        r0 = t227;
        if (t227 != 0x33) {
            if (r0 != 0x34) goto L_19e7ac;
        }
        t228 = *G<u8>(r4 + 3);
        if (t228 == 0x4f) { t229 = *G<u8>(r4 + 4); }
        if ((t228 == 0x4f) && (((t228 == 0x4f) ? t229 : t228) == 0x55)) { t230 = *G<u8>(r4 + 5); }
        t231 = (((t228 == 0x4f) && (((t228 == 0x4f) ? t229 : t228) == 0x55)) ? t230 : ((t228 == 0x4f) ? t229 : t228));
        t232 = (((t228 == 0x4f) && (((t228 == 0x4f) ? t229 : t228) == 0x55)) ? (t231 != 0x54) : ((t228 != 0x4f) || (((t228 == 0x4f) ? t229 : t228) != 0x55)));
        r0 = t231;
        if (t232 != 0) goto L_19e7ac;
        goto L_19e770;
    L_19e748:
        t233 = *G<u8>(r4 + 2);
        if (t233 == 0x31) { t234 = *G<u8>(r4 + 3); }
        r0 = ((t233 == 0x31) ? t234 : t233);
        if ((t233 != 0x31) || (((t233 == 0x31) ? t234 : t233) != 0x4f)) goto L_19e7ac;
        t235 = *G<u8>(r4 + 4);
        if (t235 == 0x55) { t236 = *G<u8>(r4 + 5); }
        r0 = ((t235 == 0x55) ? t236 : t235);
        if ((t235 != 0x55) || (((t235 == 0x55) ? t236 : t235) != 0x54)) goto L_19e7ac;
    L_19e770:
        r6 = 0x66928c00;
        r4 = 0;
    L_19e778:
        t237 = (u32)sub_3F7D4C(r4, 0, 0, 0, f0, f1);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r9;
        t238 = (u32)sub_2DE5DC(r7, r6, t237, r10, f17, f18, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        cnd_19e778 = (s32)(r4 + 1) < (s32)2;
        r0 = t238;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_19e778) goto L_19e778;
    L_19e7ac:
        t239 = (u32)sub_1A4108(r7, r5, r10, 0, f0, f1);
        r2 = 0;
        r1 = 0;
        r0 = t239;
        r3 = 0;
        r14 = 0;
    }
L_19e7bc:
    t240 = (u32)sub_1A33B8(r7);
    t243 = vcallx(r7, 2, *G<u32>(*G<u32>(r7) + 8), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t244 = *G<u8>(r8 + 0x1a);
    t245 = *G<u8>(r8 + 0x19);
    t246 = *G<u8>(r8 + 0x18);
    t248 = (u32)sub_305C60(*G<u32>(0x540af8), 0, t244, 0, (float)t246 * 0.003921568859368563f, (float)t245 * 0.003921568859368563f, 0, 0, (float)t244 * 0.003921568859368563f, f16);
    *G<u32>(fr + 0) = *G<u32>(r8);
    t251 = (u32)sub_2DE580(*G<u32>(fr + 0x18), 0, 0, 0, (float)t246 * 0.003921568859368563f, (float)t245 * 0.003921568859368563f, *G<u32>(fr + 0));
    *G<u32>(fr + 4) = t251;
    *G<u32>(fr + 0) = r10;
    t252 = *G<u32>(r8);
    t253 = *G<u32>(0x4fbd24);
    t254 = *G<u32>(fr + 0x20);
    t255 = (u32)(s32)*G<s8>(t253 + 0xa8cd);
    t257 = (u32)sub_1D037C(r7 + 0x1a0c, *G<u8>(t254), t252, t255, -5.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u8>(0x4fbd20) = 0;
    t258 = *G<u32>(r11);
    r0 = t258;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x4fbd20;
    r6 = 0;
    if (t258 != 0) {
        t259 = (u32)sub_1B3840(r0, r5, r10);
        t260 = *G<u32>(r11);
        t261 = *G<u32>(0x10b38 + t260);
        r2 = 0;
        r1 = t261;
        r0 = t260;
        r3 = 0;
        r14 = 0;
        if (t261 == 0) {
            t262 = (u32)sub_408FF8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t263 = *G<u32>(r11);
            r0 = t263;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t263 != 0) {
                t264 = (u32)sub_408BC8(r0);
                t265 = (u32)sub_321AB0(t264, 0, 0, r3);
                t266 = xr.r1;
                r0 = t265;
                r14 = 0;
                r1 = t266;
                r2 = 0;
                r3 = 0;
            }
            goto L_19e908;
        L_19e908:
            *G<u32>(r11) = r6;
        }
    }
    t268 = *G<u32>(*G<u32>(fr + 0x68));
    r0 = t268;
    if (t268 != 0) {
        t269 = *G<u32>(0xf1e0 + r0);
        r1 = t269;
        if (t269 != 0) {
            return sub_18E2EC(r0, r5, r10, 0, f0, f1, 0, 0, f2, f3);
        }
        t270 = (u32)sub_2DE554(r0);
        t271 = (u32)sub_321AB0(t270, 0, 0, 0);
        t272 = xr.r1;
        t273 = *G<u32>(fr + 0x68);
        *G<u32>(t273) = r6;
        r0 = t273;
        r1 = t272;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x19e970: machine-generated draft
// not decompiled yet: sub_3154A4
GFUNC(0x19e970, u32, sub_19E970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t13{}, t2{}, t28{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t7{}, t9{};
    bool cnd_19ea10{}, cnd_19ea34{}, cnd_19ead4{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u32>(*G<u32>(0x5361e4) + 0x18);
    t3 = *G<u16>(t2 + 0x274);
    r5 = 0;
    r8 = r1;
    r9 = r2;
    r0 = t3;
    f17 = f0;
    r6 = t2;
    r7 = t2 + 0x200;
    if (t3 > 0) {
        f0 = 60.0f;
        f19 = 0.5f;
        f20 = 0.0f;
        f18 = f17 + 60.0f;
    L_19e9b8:
        t4 = *G<u32>((r6 + 0x1f4) + (r5 << 2));
        t5 = *G<u8>(t4 + 0x16);
        r0 = t5;
        r4 = t4;
        if (t5 != 1) {
            t6 = *G<u8>(r4 + 0x17);
            t7 = *G<float>(r4);
            r0 = t6;
            f0 = t7;
            if (t6 == 0) goto L_19ea94;
            *G<float>(fr + 0) = f0;
            t8 = *G<u32>(r4 + 4);
            *G<u32>(fr + 4) = t8;
            t9 = *G<float>(r4 + 8);
            *G<float>(fr + 8) = t9;
            t10 = *G<float>(r4 + 0xc);
            t11 = *G<float>(r8);
            r0 = t8;
            f16 = f17 + t10 * f19;
            f1 = t9;
            f3 = f0 - (f17 + t10 * f19);
            f2 = t11;
            if (!((f0 - (f17 + t10 * f19)) <= t11)) goto L_19ead4;
            cnd_19ea10 = !(f2 <= (f0 + f16));
            f0 = f0 + f16;
            if (cnd_19ea10) goto L_19ead4;
            t12 = *G<float>(r8 + 8);
            f2 = f1 - f16;
            f0 = t12;
            if (!(t12 >= (f1 - f16))) goto L_19ead4;
            cnd_19ea34 = !(f0 <= (f1 + f16));
            f1 = f1 + f16;
            if (cnd_19ea34) goto L_19ead4;
            t13 = (u32)sub_3154A4(fr + 0, r8, fr + 0xc);
            t14 = *G<float>(r9);
            t15 = *G<float>(fr + 0xc);
            t16 = *G<float>(r9 + 4);
            t17 = *G<float>(fr + 0x10);
            t18 = *G<float>(r9 + 8);
            t19 = *G<float>(fr + 0x14);
            r2 = fr + 0xc;
            r0 = t13;
            r1 = r8;
            r14 = 0;
            f0 = ((t15 * t14) + t17 * t16) + t19 * t18;
            f1 = t19;
            f5 = t14;
            f4 = t16;
            f3 = t17;
            f2 = t18;
            if (!((((t15 * t14) + t17 * t16) + t19 * t18) > f20)) goto L_19ead4;
        L_19ea84:
            return *G<u32>(r4 + 0x1c);
        L_19ea94:
            t21 = *G<float>(r8);
            t22 = *G<float>(r4 + 4);
            t23 = *G<float>(r8 + 4);
            t24 = *G<float>(r4 + 8);
            t25 = *G<float>(r8 + 8);
            t26 = *G<float>(r4 + 0xc);
            t27 = (((f0 - t21) * (f0 - t21)) + (t22 - t23) * (t22 - t23)) + (t24 - t25) * (t24 - t25);
            f6 = t21;
            f3 = t22 - t23;
            f4 = t23;
            f0 = t27;
            f2 = t24 - t25;
            f5 = t25;
            f1 = t26 + f18 * f18;
            if (t27 < (t26 + f18 * f18)) goto L_19ea84;
        }
    L_19ead4:
        t28 = *G<u16>(r7 + 0x74);
        cnd_19ead4 = (r5 + 1) < t28;
        r0 = t28;
        r5 = r5 + 1;
        if (cnd_19ead4) goto L_19e9b8;
    }
    return 0;
}

// 0x19eb04: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_17DD20, sub_18EA78, sub_1D1848, sub_1DCFD8, sub_2DE2D8, sub_2DE554, sub_2E9EA8, sub_2FF170, sub_321AB0, sub_408BC8, sub_408FF8
GFUNC(0x19eb04, u32, sub_19EB04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t5{}, t7{}, t8{}, t9{};
    float t13{};
    bool cnd_19eb58{};
    t3 = (u32)sub_17DD20(*G<u32>(*G<u32>(0x52a818) + 4));
    t5 = (u32)sub_2E9EA8(*G<u32>(0x540b78));
    t7 = (u32)sub_2DE2D8(*G<u32>(0x5408b0), 0, 0, 0, 0.0f, 0.0f);
    t8 = *G<u32>(r0 + 0x1474);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r0 + 0x1474;
    r6 = r0 + 0x11b4;
    r4 = 0;
    r8 = ((t8 > 0) ? 0x540898 : r8);
    r0 = t8;
    if (t8 > 0) {
    L_19eb58:
        t9 = *G<u32>(r6 + (r4 << 2));
        t11 = (u32)sub_2FF170(*G<u32>(r8), t9, r2, r3, f0, f1, 0, 0, f2, f3);
        t13 = xr.s1;
        t14 = *G<u32>(r7);
        cnd_19eb58 = t14 > ((r4 + 1) & 0xff);
        r1 = r4 + 1;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t13;
        r4 = (r4 + 1) & 0xff;
        if (cnd_19eb58) goto L_19eb58;
    }
    *G<u32>(r6 + 0x2c0) = 0;
    *G<u32>(0x14b8 + r5) = 0;
    *G<u32>(0x153c + r5) = 0;
    *G<u32>(0x1600 + r5) = 0;
    *G<u32>(0x1614 + r5) = 0;
    *G<u32>(0x172c + r5) = 0;
    *G<u32>(0x1718 + r5) = 0;
    *G<u32>(0x17b0 + r5) = 0;
    *G<u32>(0x1834 + r5) = 0;
    *G<u32>(0x1878 + r5) = 0;
    *G<u16>(0x19bc + r5) = 0;
    *G<u16>(0x1a00 + r5) = 0;
    t15 = *G<u32>(r5 + 0x1a80);
    r1 = 0x1a00;
    r0 = t15;
    r4 = r5 + 0x1a80;
    if (t15 != 0) {
        t16 = (u32)sub_408FF8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t17 = *G<u32>(r4);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 != 0) {
            t18 = (u32)sub_408BC8(r0);
            t19 = (u32)sub_321AB0(t18, 0, 0, r3);
            t20 = xr.r1;
            r0 = t19;
            r14 = 0;
            r1 = t20;
            r2 = 0;
            r3 = 0;
        }
    }
    t21 = *G<u32>(r5 + 0x1a84);
    r4 = r5 + 0x1a84;
    r0 = t21;
    if (t21 != 0) {
        t22 = (u32)sub_18EA78(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t23 = *G<u32>(r4);
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 != 0) {
            t24 = (u32)sub_2DE554(r0);
            t25 = (u32)sub_321AB0(t24, 0, 0, 0);
            t26 = xr.r1;
            r0 = t25;
            r1 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t27 = *G<u32>(0x1a88 + r5);
    r0 = t27;
    if (t27 != 0) {
        t28 = (u32)sub_1DCFD8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t29 = (u32)sub_321AB0(t28, 0, 0, 0);
        t30 = xr.r1;
        r0 = t29;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t31 = *G<u32>(r5 + 0xc);
    r1 = t31;
    if (t31 != 0) {
        t33 = (u32)sub_10D9F8(*G<u32>(0x540c78), r1, 0, r3);
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u32>(0x1a08 + r5);
    r0 = 0x1a08;
    r1 = t34;
    if (t34 != 0) {
        t36 = (u32)sub_1D1848(*G<u32>(0x540d30), r1, r2, r3, f0);
        t37 = *G<u32>(r5 + 0x1a04);
        r4 = 0x540d30;
        r0 = t36;
        r1 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 0x1a04;
        if (t37 != 0) {
            return sub_1D1848(*G<u32>(r4), r1, r2, r3, f0);
        }
    }
    return r0;
}

// 0x19ecd8: machine-generated draft
// not decompiled yet: sub_2F086C, sub_3084E0, sub_3154A4
GFUNC(0x19ecd8, u32, sub_19ECD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{};
    u32 t1{}, t10{}, t19{}, t2{}, t26{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{};
    bool cnd_19ed5c{}, cnd_19ee0c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x17b0);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x1000) : r7) + 0x730) : ((t1 > 0) ? (r0 + 0x1000) : r7));
    r6 = 0;
    r8 = r0 + 0x17b0;
    r10 = r1;
    f16 = f0;
    r9 = r2;
    f17 = ((t1 > 0) ? 0.0f : f17);
    r7 = t2;
    r1 = t1;
    if (t1 > 0) {
    L_19ed14:
        t3 = *G<u32>(r7 + (r6 << 2));
        t5 = *G<u16>(*G<u32>(t3 + 0x10) + 4);
        r5 = t3;
        r0 = t5;
        if ((t5 & 1) != 0) {
            t6 = *G<u16>(r5 + 4);
            r0 = t6;
            if (t6 == 2) {
                t7 = (u32)sub_3084E0();
                r4 = 1;
                r0 = t7;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)t7 > (s32)1) {
                L_19ed48:
                    t8 = (u32)sub_2F086C(r4);
                    r0 = t8;
                    r1 = 0;
                    r14 = 0;
                    if (t8 == r5) goto L_19ee0c;
                    t9 = (u32)sub_3084E0();
                    cnd_19ed5c = (s32)t9 > (s32)(r4 + 1);
                    r4 = r4 + 1;
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (cnd_19ed5c) goto L_19ed48;
                }
            }
            t10 = *G<u32>(r5 + 0x10);
            t11 = *G<float>(r10);
            t12 = *G<float>(r10 + 4);
            t13 = *G<float>(r10 + 8);
            t14 = *G<float>(t10 + 0x14);
            t15 = *G<float>(t10 + 0x18);
            t16 = *G<float>(t10 + 0x1c);
            t17 = *G<float>(r5 + 0x68);
            t18 = (((t14 - t11) * (t14 - t11)) + (t15 - t12) * (t15 - t12)) + (t16 - t13) * (t16 - t13);
            r1 = t10;
            f0 = t18;
            f2 = (t17 + f16) * (t17 + f16);
            f4 = t13;
            f3 = t17 + f16;
            f1 = t16 - t13;
            f5 = t16;
            if (((t17 + f16) * (t17 + f16)) > t18) {
                t19 = (u32)sub_3154A4(r1 + 0x14, r10, fr + 0);
                t20 = *G<float>(r9);
                t21 = *G<float>(fr + 0);
                t22 = *G<float>(r9 + 4);
                t23 = *G<float>(fr + 4);
                t24 = *G<float>(r9 + 8);
                t25 = *G<float>(fr + 8);
                r0 = t19;
                r2 = fr + 0;
                r1 = r10;
                r14 = 0;
                f0 = ((t21 * t20) + t23 * t22) + t25 * t24;
                f1 = t25;
                f5 = t20;
                f4 = t22;
                f3 = t23;
                f2 = t24;
                if ((((t21 * t20) + t23 * t22) + t25 * t24) > f17) {
                    return r5;
                }
            }
        }
    L_19ee0c:
        t26 = *G<u32>(r8);
        cnd_19ee0c = t26 > (r6 + 1);
        r0 = t26;
        r6 = r6 + 1;
        if (cnd_19ee0c) goto L_19ed14;
    }
    return 0;
}

// 0x19ee30: machine-generated draft
// not decompiled yet: sub_1814D8, sub_3154A4
GFUNC(0x19ee30, u32, sub_19EE30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{};
    u32 t1{}, t17{}, t2{}, t4{}, t7{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t5{};
    bool cnd_19eef8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x1600);
    r6 = r0;
    r7 = r0 + 0x1600;
    r10 = 0;
    r8 = r1;
    f16 = 999999995904.0f;
    r9 = r2;
    f17 = ((t1 > 0) ? 0.0f : f17);
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_19ee68:
        t2 = *G<u32>((r6 + 0x1540) + (r4 << 2));
        t4 = *G<u16>(*G<u32>(t2 + 0x10) + 4);
        r0 = t4;
        r5 = t2;
        if ((t4 & 1) != 0) {
            t5 = *G<float>(r8 + 8);
            t7 = (u32)sub_1814D8(r5, 0, 0, 0, *G<float>(r8), t5);
            f1 = t5;
            r0 = t7;
            r14 = 0;
            if (t7 != 0) {
                t9 = (u32)sub_3154A4(*G<u32>(r5 + 0x10) + 0x14, r8, fr + 0);
                t10 = *G<float>(r9);
                t11 = *G<float>(fr + 0);
                t12 = *G<float>(r9 + 4);
                t13 = *G<float>(fr + 4);
                t14 = *G<float>(r9 + 8);
                t15 = *G<float>(fr + 8);
                r0 = t9;
                r2 = fr + 0;
                r1 = r8;
                r14 = 0;
                f0 = ((t11 * t10) + t13 * t12) + t15 * t14;
                f1 = t15;
                f5 = t10;
                f4 = t12;
                f3 = t13;
                f2 = t14;
                if ((((t11 * t10) + t13 * t12) + t15 * t14) > f17) {
                    t16 = subf_31548C(fr + 0);
                    r0 = 0;
                    r14 = 0;
                    f0 = t16;
                    r10 = ((f16 > t16) ? r5 : r10);
                    f16 = fselect((f16 > t16), t16, f16);
                }
            }
        }
        t17 = *G<u32>(r7);
        cnd_19eef8 = t17 > (r4 + 1);
        r0 = t17;
        r4 = r4 + 1;
        if (cnd_19eef8) goto L_19ee68;
    }
    return r10;
}

// 0x19ef20: machine-generated draft
// not decompiled yet: sub_1A0E4C, sub_1E73CC, sub_2F9658, sub_320C24, sub_4068F8
GFUNC(0x19ef20, u32, sub_19EF20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_19f06c{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_1E73CC(fr + 0x10, r1);
    t2 = *G<u32>(fr + 0x14);
    t3 = *G<u32>(fr + 0x10);
    r8 = r0;
    r9 = r2;
    r7 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t2;
    r2 = 0;
    if (t2 != t3) {
        r11 = 0x5361e4;
        f17 = 100.0f;
        f16 = 50.0f;
        f18 = 0.0f;
        r6 = r8 + 0x11b4;
        r10 = 0;
    L_19ef6c:
        t4 = (u32)(s32)*G<s16>(r4 + 4);
        t5 = (u32)(s32)*G<s16>(r4 + 6);
        r1 = t4;
        r0 = t5;
        if (t4 < 0x12c) {
            if ((s32)r0 >= (s32)0) {
                if ((s32)r0 < (s32)0x12c) goto L_19ef94;
            }
        }
        r0 = 0;
        r1 = 0;
    L_19ef94:
        *G<float>(fr + 0) = f16 + (float)(s32)r1 * f17;
        *G<float>(fr + 4) = f18;
        *G<float>(fr + 8) = f16 + (float)(s32)r0 * f17;
        t6 = *G<u32>(r4);
        t8 = (u32)sub_1A0E4C(0, fr + 0, *G<u8>(r4 + 8), t6, f16 + (float)(s32)r1 * f17, f16 + (float)(s32)r0 * f17, 0, 0, (float)(s32)r0, (float)(s32)r1);
        r1 = 0;
        r0 = t8;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = t8;
        if (t8 != 0) {
            *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) | 0x80;
            *G<u16>(r5 + 0x5e) = *G<u32>(r4);
            *G<u8>(r5 + 0x80) = r7;
            *G<u32>(r5 + 0x7c) = r9;
            *G<u32>(r5 + 0x78) = r10;
            *G<u32>(r6 + (*G<u32>(r6 + 0x2c0) << 2)) = r5;
            *G<u32>(r6 + 0x2c0) = *G<u32>(r6 + 0x2c0) + 1;
            *G<u32>((r8 + 0x1540) + (*G<u32>(r8 + 0x1600) << 2)) = r5;
            *G<u32>(r8 + 0x1600) = *G<u32>(r8 + 0x1600) + 1;
            t15 = (u32)sub_320C24(0x1c, 0, 0, r3);
            t16 = xr.r1;
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 != 0) {
                t18 = (u32)sub_4068F8(r0, *G<u32>(r4), r5);
                r1 = 0;
                r2 = 0;
                r0 = t18;
                r3 = 0;
                r14 = 0;
            }
            t20 = *G<u32>(*G<u32>(r11) + 0x18);
            t21 = (u32)sub_2F9658(t20, r0, t20, r3, f0);
            r1 = 0;
            r2 = 0;
            r0 = r7 + 1;
            r3 = 0;
            r14 = 0;
            r7 = (r7 + 1) & 0xff;
        }
        t22 = *G<u32>(fr + 0x14);
        cnd_19f06c = t22 != (r4 + 0xc);
        r0 = t22;
        r4 = r4 + 0xc;
        if (cnd_19f06c) goto L_19ef6c;
    }
    return r0;
}

// 0x19f098: machine-generated draft
// not decompiled yet: sub_166044, sub_1E74A4, sub_26EEA0, sub_2DC998, sub_2DC9B8, sub_2DDA7C, sub_2DDBF8, sub_2DDCB0, sub_2DE160, sub_2EBF18, sub_2EC658, sub_2F2EF8, sub_2F9658, sub_2FF48C, sub_305B98, sub_307DD8, sub_3080CC, sub_309A20, sub_3150D4, sub_3154A4, sub_31B9F4, sub_320C24, sub_400510
GFUNC(0x19f098, u32, sub_19F098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t117{}, t118{}, t12{}, t123{}, t125{}, t127{}, t129{}, t13{}, t130{}, t132{}, t133{}, t134{}, t135{}, t136{}, t138{}, t139{}, t14{}, t141{}, t142{}, t144{}, t147{}, t149{}, t15{}, t150{}, t152{}, t153{}, t154{}, t155{}, t156{}, t160{}, t162{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t53{}, t54{}, t55{}, t57{}, t59{}, t6{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t74{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t95{}, t98{}, t99{};
    float t146{}, t163{}, t164{}, t40{}, t69{};
    bool cnd_19f220{}, cnd_19f22c{}, cnd_19f238{}, cnd_19f668{}, cnd_19f8a4{}, cnd_19f8f8{}, cnd_19f904{}, cnd_19f910{}, cnd_19f920{};
    const Frame fr(224);   // 224 bytes of locals
    *G<u32>(fr + 180) = r0;
    *G<u32>(fr + 184) = r1;
    t1 = (u32)sub_1E74A4(fr + 0x60, r1);
    t3 = *G<u32>(*G<u32>(0x5361e4) + 0x18);
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x48) = t3;
    t4 = *G<u8>(fr + 0x30);
    t5 = *G<u32>(fr + 0x64);
    *G<u8>(fr + 0x2c) = 0;
    *G<u8>(fr + 0x30) = t4 & 0xfffffffc;
    t6 = *G<u32>(fr + 0xb4);
    *G<u8>(fr + 0x2d) = 0;
    *G<u8>(fr + 0x2e) = 0;
    *G<u32>(fr + 0x38) = t6 + 0x11b4;
    t7 = *G<u32>(fr + 0x60);
    *G<u8>(fr + 0x2f) = 0;
    *G<u32>(fr + 0x34) = 0;
    r0 = t6 + 0x11b4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r10 = 1;
    r6 = t7;
    if (t5 != t7) {
        r11 = 0x4ec440;
        f18 = -50.0f;
        f22 = 6.2831854820251465f;
        f21 = 170.0f;
        f23 = -1.5707963705062866f;
        f17 = 3.1415927410125732f;
        f24 = 1.5707963705062866f;
        f16 = 0.0f;
        f20 = 200.0f;
    L_19f130:
        t8 = (u32)(s32)*G<s16>(r6 + 0x10);
        t9 = (u32)(s32)*G<s16>(r6 + 0x12);
        *G<float>(fr + 0x68) = (float)(s32)t8;
        *G<float>(fr + 0x6c) = -5.0f;
        *G<float>(fr + 0x70) = (float)(s32)t9;
        *G<float>(fr + 0x3c) = f16;
        *G<float>(fr + 0x40) = f16;
        *G<float>(fr + 0x44) = f16;
        t10 = *G<u8>(r6 + 0x17);
        r0 = ((t10 == 0) ? 7 : t10);
        r1 = t9;
        f1 = -5.0f;
        f2 = (float)(s32)t8;
        f0 = (float)(s32)t9;
        if (t10 != 0) {
            t11 = *G<u8>(r6 + 0x16);
            r1 = t11;
            r0 = 9;
            if (t11 != 0) {
                if (r1 == 1) goto L_19f1b4;
                if (r1 == 2) goto L_19f1c4;
                if (r1 == 3) goto L_19f1d8;
            }
            t12 = *G<u8>(r6 + 0x15);
            r1 = t12;
            if (t12 == 0) goto L_19f1d0;
        L_19f1a8:
            *G<float>(fr + 0x3c) = 50.0f;
            f0 = 50.0f;
            goto L_19f1f4;
        L_19f1b4:
            t13 = *G<u8>(r6 + 0x15);
            r1 = t13;
            if (t13 != 0) goto L_19f1f0;
            goto L_19f1e4;
        L_19f1c4:
            t14 = *G<u8>(r6 + 0x15);
            r1 = t14;
            if (t14 == 0) goto L_19f1a8;
        L_19f1d0:
            *G<float>(fr + 0x3c) = f18;
            goto L_19f1f4;
        L_19f1d8:
            t15 = *G<u8>(r6 + 0x15);
            r1 = t15;
            if (t15 == 0) goto L_19f1f0;
        L_19f1e4:
            *G<float>(fr + 0x44) = 50.0f;
            f0 = 50.0f;
            goto L_19f1f4;
        L_19f1f0:
            *G<float>(fr + 0x44) = f18;
        }
    L_19f1f4:
        *G<u32>(fr + 0x34) = *G<u32>(r6);
        *G<u32>(fr + 0x24) = *G<u32>(r6 + 8);
        t18 = *G<u32>(r6 + 0xc);
        *G<u8>(fr + 0x2f) = r0;
        *G<u8>(fr + 0x2c) = r9;
        *G<u32>(fr + 0x28) = t18;
        t19 = *G<u8>(r6 + 0x16);
        r1 = t18;
        r0 = t19;
        if (t19 != 0) {
            cnd_19f220 = r0 == 1;
            r0 = ((r0 == 1) ? 2 : r0);
            if (cnd_19f220) goto L_19f248;
            cnd_19f22c = r0 == 2;
            r0 = ((r0 == 2) ? 3 : r0);
            if (cnd_19f22c) goto L_19f248;
            cnd_19f238 = r0 == 3;
            r0 = ((r0 == 3) ? 4 : r0);
            if (cnd_19f238) goto L_19f248;
        }
        r0 = 1;
    L_19f248:
        *G<u8>(fr + 0x2d) = r0;
        *G<u8>(fr + 0x2e) = r9;
        t20 = (u32)sub_31B9F4(fr + 0x68, fr + 0x3c, fr + 0x74);
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0x10) = r9;
        *G<u32>(fr + 0x14) = r9;
        *G<u32>(fr + 8) = fr + 0x74;
        *G<u32>(fr + 0x18) = r9;
        *G<u32>(fr + 0) = fr + 0x24;
        *G<u32>(fr + 4) = r9;
        t21 = *G<u32>(r6 + 4);
        t23 = (u32)sub_2DC9B8(*G<u32>(fr + 0xb4), 0xffffffff, 0xffffffff, t21, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r0 = t23;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r8 = t23;
        if (t23 != 0) {
            t24 = *G<u8>(r6 + 0x17);
            t25 = *G<u32>(r6);
            t26 = *G<u32>(r6 + 8);
            t27 = *G<u32>(r6 + 0xc);
            *G<u32>(r8 + 0x78) = t26;
            *G<u32>(r8 + 0x7c) = t27;
            *G<u32>(r8 + 0x80) = t25;
            *G<u8>(r8 + 0x84) = 0;
            *G<u8>(r8 + 0x85) = 0;
            *G<u8>(r8 + 0x8b) = ((t24 != 0) ? 9 : ((t24 == 0) ? 7 : t24));
            r0 = ((t24 != 0) ? 9 : ((t24 == 0) ? 7 : t24));
            r12 = t25;
            r4 = t26;
            r5 = t27;
            r7 = r8 + 0x78;
            r1 = 0;
            if (((t24 != 0) ? 9 : ((t24 == 0) ? 7 : t24)) == 7) goto L_19f3d8;
            t28 = *G<u32>(r8 + 0xc);
            *G<u32>(r8 + 0xc) = t28 | 0x80;
            r0 = t28;
            r1 = t28 | 0x80;
        L_19f2e4:
            *G<u16>(r8 + 0x5e) = *G<u32>(r6 + 4);
            t30 = *G<u32>(r11);
            t31 = *G<u32>(r6 + 4);
            t33 = *G<u32>(*G<u32>(t30 + 0x42c));
            if (t33 > t31) { *G<u32>(t30 + 0x434) = t31; }
            if (t33 > t31) { *G<u8>(t30 + 0x43c) = r10; }
            t34 = (u32)sub_309A20(t30 + 0x428, ((t33 <= t31) ? 0xffffffff : t31));
            t35 = xr.r1;
            *G<u32>(t30 + 0x438) = t34;
            t36 = *G<u16>(t34 + 0x48);
            r0 = t36;
            r1 = t35;
            r4 = t30 + 0x428;
            r2 = 0;
            r14 = 0;
            if (t36 != 0) {
                t37 = *G<u32>(r8 + 0x10);
                t38 = *G<u32>(t37 + 0x10);
                r4 = t37;
                r0 = t38;
                if ((t38 & 8) != 0) {
                    t39 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
                    r1 = 0;
                    r0 = t39;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t40 = *G<float>(r4 + 0x30);
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = (((s32)f2u((t40 + f17)) > (s32)0x40c90fdb) ? ((t40 + f17) - f22) : (t40 + f17));
                *G<float>(fr + 0x18) = f16;
                t41 = (u32)sub_3150D4(r8, fr + 0x10, fr + 0x14, r3);
                r1 = 0;
                r2 = 0;
                r0 = t41;
                r3 = 0;
                r14 = 0;
            }
            t42 = *G<u32>(fr + 0x38);
            *G<u32>(t42 + (*G<u32>(t42 + 0x2c0) << 2)) = r8;
            t44 = *G<u32>(t42 + 0x2c0);
            *G<u32>(t42 + 0x2c0) = t44 + 1;
            t45 = *G<u32>(r6 + 4);
            r0 = t45;
            r1 = t44 + 1;
            if (t45 == 0) goto L_19f458;
            t46 = *G<u8>(r6 + 0x14);
            r0 = 0x1c;
            if (t46 == 0) goto L_19f424;
            t47 = (u32)sub_320C24(r0, 0, 0, r3);
            t48 = xr.r1;
            r0 = t47;
            r1 = t48;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t47 == 0) goto L_19f458;
            t50 = (u32)sub_2DC998(r0, *G<u32>(r6 + 4), r8);
            r1 = 0;
            r2 = 0;
            r0 = t50;
            r3 = 0;
            r14 = 0;
            goto L_19f444;
        L_19f3d8:
            t53 = vcallx(r8, 3, 0, *G<u32>(*G<u32>(r8) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
            t164 = xr.s3;
            t163 = xr.s2;
            r0 = t53;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t163;
            f3 = t164;
            goto L_19f2e4;
        L_19f424:
            t54 = (u32)sub_320C24(r0, 0, 0, r3);
            t55 = xr.r1;
            r0 = t54;
            r1 = t55;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t54 == 0) goto L_19f458;
            t57 = (u32)sub_400510(r0, *G<u32>(r6 + 4), r8);
            r1 = 0;
            r2 = 0;
            r0 = t57;
            r3 = 0;
            r14 = 0;
        L_19f444:
            if (r0 != 0) {
                t59 = (u32)sub_2F9658(*G<u32>(fr + 0x48), r0, r2, r3, f0);
                r1 = 0;
                r0 = t59;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_19f458:
            t61 = *G<u8>(*G<u32>(fr + 0xb4) + 4);
            r0 = t61;
            if (t61 == 0) {
                t63 = (u32)sub_2EBF18();
                t64 = *G<u32>(r6);
                r4 = 0x530640;
                r0 = t63;
                r1 = t64;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t63 == t64) {
                    t65 = *G<u32>(r8 + 0x10);
                    t66 = *G<u8>(fr + 0x2d);
                    t67 = *G<u32>(t65 + 0x14);
                    t68 = *G<u32>(t65 + 0x1c);
                    *G<u32>(fr + 0x10) = t67;
                    *G<float>(fr + 0x14) = f16;
                    *G<u32>(fr + 0x18) = t68;
                    *G<float>(fr + 8) = f16;
                    r0 = t68;
                    f19 = f16;
                    r5 = t66;
                    r1 = t67;
                    if (t66 != 1) {
                        f0 = ((r5 == 2) ? f23 : f0);
                        if (r5 != 2) {
                            f0 = ((r5 == 3) ? f17 : f0);
                            if (r5 != 3) {
                                f0 = ((r5 == 4) ? f24 : ((r5 != 4) ? f19 : f0));
                            }
                        }
                        *G<float>(fr + 8) = f0;
                        r0 = r5;
                        if (r5 == 2) goto L_19f514;
                        if (r0 == 3) goto L_19f524;
                        if (r5 != 4) goto L_19f548;
                        goto L_19f538;
                    }
                    *G<float>(fr + 8) = f19;
                    f0 = u2f(r0) + f21;
                    f1 = u2f(r0);
                    goto L_19f530;
                L_19f514:
                    f1 = u2f(r1);
                    f0 = u2f(r1) - f21;
                    goto L_19f544;
                L_19f524:
                    t69 = *G<float>(fr + 0x18);
                    f0 = t69 - f21;
                    f1 = t69;
                L_19f530:
                    *G<float>(fr + 0x18) = f0;
                    goto L_19f548;
                L_19f538:
                    f1 = u2f(r1);
                    f0 = u2f(r1) + f21;
                L_19f544:
                    *G<float>(fr + 0x10) = f0;
                L_19f548:
                    t71 = (u32)sub_2FF48C(*G<u32>(r4), 0x5a, 0, fr + 0x10);
                    t74 = (u32)sub_2FF48C(*G<u32>(r4), 0x5b, 0, fr + 8);
                    t77 = (u32)sub_26EEA0(*G<u32>(r4), 0x52, r5);
                    t79 = *G<u32>(r4);
                    t80 = *G<u8>(t79 + 0x407);
                    r0 = t79;
                    r3 = 0;
                    r2 = 0;
                    r1 = t80;
                    r14 = 0;
                    if (t80 != 0) {
                        t81 = (u32)sub_305B98();
                        r0 = t81;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r7 = t81;
                        r5 = 0;
                    L_19f5a4:
                        t82 = *G<u32>(r11);
                        t84 = *G<u32>(*G<u32>(t82 + 0x3f4));
                        if (t84 > r5) { *G<u32>(t82 + 0x3fc) = r5; }
                        if (t84 > r5) { *G<u8>(t82 + 0x404) = r10; }
                        t85 = (u32)sub_309A20(t82 + 0x3f0, ((t84 <= r5) ? 0xffffffff : r5));
                        *G<u32>(t82 + 0x400) = t85;
                        t87 = *G<u32>(t85);
                        r0 = t85;
                        r1 = t87;
                        r4 = t82 + 0x3f0;
                        r2 = 0;
                        r14 = 0;
                        if (t87 == r7) {
                            t88 = *G<u16>(r0 + 8);
                            r1 = t88;
                            if (t88 != 0) {
                                t89 = *G<u16>(r0 + 0xa);
                                *G<float>(fr + 0x4c) = (float)(u32)(u16)r1;
                                *G<float>(fr + 0x50) = f19;
                                *G<float>(fr + 0x54) = (float)t89;
                                t90 = (u32)(s32)*G<s16>(r0 + 0xc);
                                *G<float>(fr + 4) = (float)(s32)t90;
                                t92 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x5a, 0, fr + 0x4c);
                                t95 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x5b, 0, fr + 4);
                                t98 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x52, 0);
                                t99 = xr.r1;
                                r1 = t99;
                                r2 = 0;
                                f0 = (float)(s32)t90;
                                r4 = 0x530640;
                                f1 = (float)t89;
                                r3 = 0;
                                r0 = t98;
                                r14 = 0;
                                goto L_19f674;
                            }
                        }
                        cnd_19f668 = (s32)(r5 + 1) < (s32)0xb;
                        r5 = r5 + 1;
                        if (cnd_19f668) goto L_19f5a4;
                    }
                L_19f674:
                    *G<u8>(*G<u32>(fr + 0xb4) + 5) = r10;
                    t101 = *G<u32>(fr + 0xb4);
                    *G<u8>(t101 + 4) = r10;
                    r0 = t101;
                }
            }
            t102 = *G<u8>(r6 + 0x17);
            r0 = t102;
            if (t102 != 0) {
                t103 = (u32)sub_3154A4(fr + 0x68, fr + 0x3c, fr + 0x10);
                t104 = *G<u32>(r11);
                t106 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8ca);
                t108 = *G<u32>(*G<u32>(t104 + 0x368));
                if (t108 > t106) { *G<u32>(t104 + 0x370) = t106; }
                if (t108 > t106) { *G<u8>(t104 + 0x378) = r10; }
                t109 = (u32)sub_309A20(t104 + 0x364, ((t108 <= t106) ? 0xffffffff : t106));
                t110 = xr.r1;
                *G<u32>(t104 + 0x374) = t109;
                t111 = *G<u8>(t109);
                r2 = 0;
                r0 = t111;
                r1 = t110;
                r14 = 0;
                r7 = 0xae;
                r4 = t104 + 0x364;
                switch (t111) {
                    case 0: goto L_19f730;
                    case 1: goto L_19f730;
                    case 2: goto L_19f714;
                    case 3: goto L_19f71c;
                    case 4: goto L_19f724;
                    case 5: goto L_19f72c;
                    case 6: goto L_19f72c;
                    case 7: goto L_19f72c;
                }
                goto L_19f730;
            L_19f714:
                r7 = 0xaf;
                goto L_19f730;
            L_19f71c:
                r7 = 0xb3;
                goto L_19f730;
            L_19f724:
                r7 = 0xb4;
                goto L_19f730;
            L_19f72c:
                r7 = 0xb5;
            L_19f730:
                *G<u32>(fr + 8) = fr + 0x10;
                t112 = *G<u32>(r8 + 0x10);
                t113 = *G<u32>(t112 + 0x10);
                r0 = t113;
                r4 = t112;
                if ((t113 & 8) != 0) {
                    t114 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
                    r1 = 0;
                    r0 = t114;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t115 = *G<u32>(r11);
                t117 = *G<u32>(*G<u32>(t115 + 0x3d8));
                if (t117 > r7) { *G<u32>(t115 + 0x3e0) = r7; }
                if (t117 > r7) { *G<u8>(t115 + 0x3e8) = r10; }
                t118 = (u32)sub_309A20(t115 + 0x3d4, ((t117 <= r7) ? 0xffffffff : r7));
                *G<u32>(t115 + 0x3e4) = t118;
                *G<u8>(fr + 0x58) = r9;
                *G<u8>(fr + 0x59) = 2;
                *G<u8>(fr + 0x5a) = r9;
                *G<u32>(fr + 0x50) = r9;
                *G<u32>(fr + 0x54) = r9;
                *G<u8>(fr + 0x5b) = r9;
                *G<u32>(fr + 0x5c) = r9;
                *G<u32>(fr + 0x4c) = r10;
                *G<u32>(fr + 0x50) = *G<u32>(t118);
                *G<u32>(fr + 0x54) = *G<u32>(t118 + 4);
                t123 = *G<u8>(*G<u32>(0x530640) + 0x405);
                *G<u32>(fr + 0x5c) = 8;
                *G<u8>(fr + 0x5a) = t123;
                t125 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x4c, 0, 0, f0, f1, 0, 0, f2, f3);
                t127 = (u32)sub_307DD8(t125, *G<u32>(fr + 8));
                t129 = (u32)sub_3150D4(t125, r4 + 0x2c, 0, 0);
                t130 = (u32)sub_320C24(0x80, 0, 0, 0);
                if (t130 != 0) { t132 = (u32)sub_2DE160(t130); }
                t133 = *G<u32>(t118 + 0x10);
                r0 = ((t130 != 0) ? t132 : t130);
                r1 = t133;
                r8 = r4 + 0x2c;
                r5 = t125;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                r7 = ((t130 != 0) ? t132 : t130);
                r4 = t118;
                if ((t133 & 1) != 0) {
                    t134 = *G<u32>(r4 + 8);
                    t135 = *G<u32>(r4 + 0xc);
                    *G<u32>(fr + 0x80) = t134;
                    *G<float>(fr + 0x84) = f20;
                    *G<u32>(fr + 0x88) = t135;
                    t136 = *G<u32>(fr + 8);
                    t138 = (u32)sub_2DDCB0(r7, t136, fr + 0x80, r3, *G<float>(r8 + 4));
                    r0 = t138;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t139 = *G<u32>(fr + 8);
                    t141 = (u32)sub_2DDA7C(r7, t139, 0, r3, *G<float>(r4 + 8), f20);
                    r1 = 0;
                    r2 = 0;
                    r0 = t141;
                    r3 = 0;
                    r14 = 0;
                }
                t142 = (u32)sub_2DDBF8(r5, r7);
                t144 = (u32)sub_3080CC(*G<u32>(0x5408b0), r7);
                t146 = xr.s1;
                t147 = *G<u32>(fr + 0x38);
                *G<u32>(t147 + (*G<u32>(t147 + 0x2c0) << 2)) = r5;
                t149 = *G<u32>(t147 + 0x2c0);
                *G<u32>(t147 + 0x2c0) = t149 + 1;
                r1 = t149 + 1;
                r0 = t147;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                f1 = t146;
            }
        }
        t150 = *G<u32>(fr + 0x64);
        cnd_19f8a4 = t150 != (r6 + 0x18);
        r0 = t150;
        r6 = r6 + 0x18;
        if (cnd_19f8a4) goto L_19f130;
    }
    t152 = *G<u8>(*G<u32>(fr + 0xb4) + 4);
    r0 = t152;
    if (t152 == 0) {
        t153 = *G<u32>(fr + 0x60);
        t154 = *G<u32>(fr + 0x64);
        r2 = fr + 0x60;
        r0 = t153;
        r3 = t154;
        if (t153 != t154) {
            r2 = 0;
            if (r3 != r0) goto L_19f8ec;
            goto L_19f930;
        L_19f8e4:
            if (r2 != 0) goto L_19f920;
        L_19f8ec:
            t155 = *G<u8>(r0 + 0x16);
            r1 = t155;
            if (t155 != 0) {
                cnd_19f8f8 = r1 == 1;
                r1 = ((r1 == 1) ? 2 : r1);
                if (cnd_19f8f8) goto L_19f920;
                cnd_19f904 = r1 == 2;
                r1 = ((r1 == 2) ? 3 : r1);
                if (cnd_19f904) goto L_19f920;
                cnd_19f910 = r1 == 3;
                r1 = ((r1 == 3) ? 4 : r1);
                if (cnd_19f910) goto L_19f920;
            }
            r1 = 1;
        L_19f920:
            cnd_19f920 = r3 != (r0 + 0x18);
            r0 = r0 + 0x18;
            r2 = r2 + 1;
            if (cnd_19f920) goto L_19f8e4;
        L_19f930:
            t156 = *G<u32>(fr + 0x38);
            t160 = (u32)sub_166044(*G<u32>(*G<u32>(t156 + ((*G<u32>(t156 + 0x2c0) - r2) << 2)) + 0x10) + 0x14, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            *G<u8>(*G<u32>(fr + 0xb4) + 5) = r10;
            t162 = *G<u32>(fr + 0xb4);
            *G<u8>(t162 + 4) = r10;
            r0 = t162;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x19f97c: machine-generated draft
// not decompiled yet: sub_19FD6C, sub_1E7374, sub_2DDC04, sub_2DE19C, sub_318A78, sub_41E498, sub_41E574
GFUNC(0x19f97c, u32, sub_19F97C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{};
    float t21{};
    bool cnd_19fbd8{};
    u32 fl_19f9dca{}, fl_19f9dcb{}, fl_19fa30a{}, fl_19fa30b{}, fl_19fa3ca{}, fl_19fa3cb{}, fl_19fa70a{}, fl_19fa70b{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x40) = r1;
    t1 = (u32)sub_1E7374(fr + 0x38, r1);
    t2 = *G<u32>(fr + 0x3c);
    t3 = *G<u32>(fr + 0x38);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t2;
    if (t2 == t3) goto L_19fbe8;
    r7 = r6 + 0x11b4;
    f17 = -5.0f;
    f18 = 100.0f;
    f16 = 50.0f;
    f19 = 0.0f;
    f20 = 1.0f;
    r11 = 0;
L_19f9d0:
    t4 = *G<u32>(r4);
    r3 = t4;
    if (t4 == 0) goto L_19fbe8;
    fl_19f9dca = r3;
    fl_19f9dcb = 0xa9;
    r0 = fr + 8;
    r1 = fr + 0x4c;
    r2 = r4;
    if (r3 == 0xa9) goto L_19fcac;
    if ((s32)fl_19f9dca < (s32)fl_19f9dcb) {
        r0 = r3 - 0x9e;
        switch (r3 - 0x9e) {
            case 0: goto L_19fc2c;
            case 1: goto L_19fcac;
            case 2: goto L_19fc2c;
            case 3: goto L_19fcac;
            case 4: goto L_19fc2c;
            case 5: goto L_19fcac;
            case 6: goto L_19fc2c;
            case 7: goto L_19fcac;
            case 8: goto L_19fc2c;
            case 9: goto L_19fcac;
            case 10: goto L_19fc2c;
        }
    } else {
        fl_19fa30a = r3;
        fl_19fa30b = 0xbb;
        if (r3 == 0xbb) goto L_19fc00;
        if ((s32)fl_19fa30a <= (s32)fl_19fa30b) {
            fl_19fa3ca = r3;
            fl_19fa3cb = 0xac;
            if (r3 == 0xac) goto L_19fc2c;
            if ((s32)fl_19fa3ca < (s32)fl_19fa3cb) {
                if (r3 == 0xaa) goto L_19fc2c;
                if (r3 != 0xab) goto L_19fa8c;
                goto L_19fcac;
            }
            if (r3 == 0xad) goto L_19fcac;
            if (r3 != 0xba) goto L_19fa8c;
            goto L_19fc18;
        }
        fl_19fa70a = r3;
        fl_19fa70b = 0xd0;
        if (r3 == 0xd0) goto L_19fc00;
        if ((s32)fl_19fa70a > (s32)fl_19fa70b) goto L_19fbf4;
        if (r3 == 0xbc) goto L_19fc00;
        if (r3 == 0xcf) goto L_19fc18;
    }
L_19fa8c:
    t5 = (u32)(s32)*G<s16>(r2 + 4);
    t6 = (u32)(s32)*G<s16>(r4 + 6);
    *G<float>(fr + 8) = f16 + (float)(s32)t5 * f18;
    *G<float>(fr + 0xc) = f19;
    r0 = t5;
    r1 = t6;
    f0 = f16 + (float)(s32)t6 * f18;
    f1 = f16 + (float)(s32)t5 * f18;
    f2 = (float)(s32)t6;
    f3 = (float)(s32)t5;
L_19fabc:
    *G<float>(fr + 0x10) = f0;
L_19fac0:
    *G<u32>(fr + 0x18) = *G<u32>(fr + 8);
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x10);
    t10 = *G<u8>(r4 + 8);
    r0 = t10;
    r9 = fr + 0x18;
    if (t10 != 0) {
        r8 = ((r0 == 1) ? 2 : r8);
        if (r0 == 1) goto L_19fb10;
        r8 = ((r0 == 2) ? 3 : r8);
        if (r0 == 2) goto L_19fb10;
        r8 = ((r0 == 3) ? 4 : r8);
        if (r0 == 3) goto L_19fb10;
    }
    r8 = 1;
L_19fb10:
    t11 = *G<u32>(r4);
    *G<u32>(fr + 0x48) = r11;
    t13 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8ce);
    if (t13 != 0) { t14 = (u32)sub_2DE19C(((t13 != 0) ? r9 : t13)); }
    *G<u32>(fr + 4) = fr + 0x48;
    *G<u32>(fr + 0) = fr + 0x40;
    t15 = (u32)sub_19FD6C(0, t11, r8, r9, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    *G<u32>(t15 + 0xc) = *G<u32>(t15 + 0xc) | 0x80;
    t18 = (u32)sub_2DDC04(*G<u32>(t15 + 0x10), 0);
    r0 = t18;
    r10 = t11;
    r5 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = (u32)sub_318A78(r5, 0, 0, r3, f20, f19, 0, 0, f2, f3);
        t20 = xr.r1;
        t21 = xr.s1;
        f1 = t21;
        r2 = 0;
        r1 = t20;
        r0 = t19;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r7 + (*G<u32>(r7 + 0x2c0) << 2)) = r5;
    t23 = *G<u32>(r7 + 0x2c0);
    *G<u32>(r7 + 0x2c0) = t23 + 1;
    t24 = *G<u32>(fr + 0x48);
    r0 = t23 + 1;
    r1 = t24;
    if (t24 != 0) {
        t25 = *G<u32>(r1 + 0xc);
        *G<u32>(r1 + 0xc) = t25 | 0x80;
        t26 = *G<u32>(r7 + 0x2c0);
        *G<u32>(r7 + (t26 << 2)) = r1;
        t27 = *G<u32>(r7 + 0x2c0);
        *G<u32>(r7 + 0x2c0) = t27 + 1;
        r0 = t25 | 0x80;
        r2 = t26;
        r1 = t27 + 1;
    }
    t28 = *G<u32>(fr + 0x3c);
    cnd_19fbd8 = t28 != (r4 + 0xc);
    r0 = t28;
    r4 = r4 + 0xc;
    if (cnd_19fbd8) goto L_19f9d0;
L_19fbe8:
    return r0;
L_19fbf4:
    if ((r3 != 0xd1) && (r3 != 0xda)) goto L_19fa8c;
L_19fc00:
    t29 = (u32)sub_41E574(r0, 0, 5, r4);
    r3 = 0;
    r2 = 0;
    r0 = t29;
    r1 = 0;
    r14 = 0;
    goto L_19fac0;
L_19fc18:
    t30 = (u32)sub_41E498(r0, 0, r2);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_19fac0;
L_19fc2c:
    t31 = (u32)(s32)*G<s16>(r2 + 4);
    t32 = (u32)(s32)*G<s16>(r2 + 6);
    t33 = *G<u8>(r4 + 8);
    r1 = t31;
    r0 = t32;
    r2 = t33;
    f0 = (float)(s32)t31 * f18;
    f1 = (float)(s32)t32;
    f2 = (float)(s32)t32 * f18;
    if (t33 != 0) {
        if ((r2 == 1) || (r2 == 2)) goto L_19fc7c;
    }
    *G<float>(fr + 8) = f0 + f16;
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f2 + f16;
    f1 = f17;
    r0 = fr + 8;
    f0 = f0 + f16;
    f2 = f2 + f16;
    goto L_19fac0;
L_19fc7c:
    *G<float>(fr + 8) = f0 + f16;
    *G<float>(fr + 0xc) = f17;
    f3 = f0 + f16;
    f1 = f17;
    f0 = f2 + f16;
    goto L_19fabc;
L_19fcac:
    t34 = (u32)(s32)*G<s16>(r2 + 4);
    t35 = (u32)(s32)*G<s16>(r2 + 6);
    t36 = *G<u8>(r4 + 8);
    r0 = t34;
    r3 = t35;
    r1 = t36;
    f1 = (float)(s32)t35 * f18;
    f0 = (float)(s32)t34 * f18;
    f2 = (float)(s32)t34;
    if (t36 == 0) goto L_19fd08;
    if (r1 == 1) goto L_19fd24;
    if (r1 == 2) goto L_19fd40;
    if (r1 == 3) goto L_19fd54;
    *G<float>(fr + 8) = f0 + f16;
    *G<float>(fr + 0xc) = f19;
    f0 = f0 + f16;
    f1 = f1 + f16;
L_19fd00:
    *G<float>(fr + 0x10) = f1;
    goto L_19fac0;
L_19fd08:
    *G<float>(fr + 8) = f0 + f16;
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f1 + f18;
    f2 = f0 + f16;
    f1 = f1 + f18;
    r0 = fr + 0xc;
    f0 = f17;
    goto L_19fac0;
L_19fd24:
    *G<float>(fr + 8) = f0 + f18;
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f1 + f16;
    f2 = f0 + f18;
    f1 = f1 + f16;
    r0 = fr + 0xc;
    f0 = f17;
    goto L_19fac0;
L_19fd40:
    *G<float>(fr + 8) = f0 + f16;
    *G<float>(fr + 0xc) = f17;
    f0 = f0 + f16;
    f2 = f17;
    goto L_19fd00;
L_19fd54:
    *G<float>(fr + 8) = f0;
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f1 + f16;
    f1 = f1 + f16;
    f0 = f17;
    r0 = fr + 0xc;
    goto L_19fac0;
}

// 0x19fd6c: machine-generated draft
// not decompiled yet: sub_12C770, sub_2DDA7C, sub_2DDBF8, sub_2DDCB0, sub_2DE160, sub_2DEFB4, sub_2DF97C, sub_2E6808, sub_2E9C8C, sub_2EC658, sub_2EC96C, sub_3048B0, sub_307DD8, sub_3080CC, sub_309A20, sub_314FE8, sub_3150D4, sub_320C24
GFUNC(0x19fd6c, u32, sub_19FD6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t45{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t68{}, t7{}, t70{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t90{}, t91{}, t93{}, t94{};
    u64 t28{};
    float t17{}, t31{}, t32{}, t33{}, t55{}, t88{}, t95{};
    bool cnd_1a0088{};
    const Frame fr(192, 8);   // 184 bytes of locals, 2 stack arguments
    *G<u32>(fr + 184) = a4;
    *G<u32>(fr + 188) = a5;
    t1 = *G<u32>(0x530640);
    t2 = *G<u32>(fr + 0xb8);
    t3 = *G<u8>(t1 + 0x405);
    t4 = *G<u32>(0x4ec440);
    t6 = *G<u32>(*G<u32>(t4 + 0x3d8));
    if (t6 > r1) { *G<u32>(t4 + 0x3e0) = r1; }
    if (t6 > r1) { *G<u8>(t4 + 0x3e8) = 1; }
    t7 = (u32)sub_309A20(t4 + 0x3d4, ((t6 <= r1) ? 0xffffffff : r1));
    *G<u32>(t4 + 0x3e4) = t7;
    *G<u8>(fr + 0x50) = 0;
    *G<u8>(fr + 0x51) = 2;
    *G<u8>(fr + 0x52) = 0;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u8>(fr + 0x53) = 0;
    *G<u32>(fr + 0x54) = 0;
    *G<u32>(fr + 0x44) = 1;
    *G<u32>(fr + 0x48) = *G<u32>(t7);
    t10 = *G<u32>(t7 + 4);
    *G<u8>(fr + 0x52) = t3;
    *G<u32>(fr + 0x54) = 0x10;
    *G<u32>(fr + 0x4c) = t10;
    r5 = r3;
    r9 = r1;
    r11 = 1;
    r0 = 0xffffffff;
    r10 = r2;
    r7 = t2;
    r8 = t3;
    r6 = 0xffffffff;
    r14 = 0;
    r4 = t7;
    r1 = 0x10;
    r2 = 0;
    if ((s32)0xffffffff >= (s32)0) {
        t11 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x54) = t11 | 0x20000;
        r0 = t11 | 0x20000;
    }
    t13 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x44, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t13;
    if ((s32)r6 >= (s32)0) {
        t14 = (u32)sub_2DF97C(r0, r6 & 0xff, 1, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t14;
        r14 = 0;
    }
    t15 = *G<u8>(r4 + 0x29);
    r0 = t15;
    if (t15 != 0) {
        *G<u32>(fr + 0x10) = *G<u32>(r5);
        t17 = *G<float>(r5 + 4);
        *G<float>(fr + 0x14) = t17;
        *G<u32>(fr + 0x18) = *G<u32>(r5 + 8);
        t19 = (u32)(s32)*G<s8>(r4 + 0x29);
        *G<float>(fr + 0x14) = t17 + (float)(s32)t19;
        t20 = (u32)sub_307DD8(r11, fr + 0x10);
        t21 = xr.r1;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t22 = (u32)sub_307DD8(r11, r5);
        t23 = xr.r1;
        r1 = t23;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    f17 = 0.0f;
    f16 = 0.0f;
    if (r10 == 0) goto L_19ff10;
    f16 = ((r10 == 1) ? 3.1415927410125732f : f16);
    if (r10 != 1) {
        f16 = ((r10 == 2) ? 1.5707963705062866f : f16);
        if (!((r10 == 2) || (r10 == 3))) {
            f16 = ((r10 == 4) ? -1.5707963705062866f : f16);
        }
    }
L_19feec:
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = f17;
    t24 = (u32)sub_3150D4(r11, fr + 0x10, fr + 0x14, r3);
    r2 = 0;
    r1 = 0;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    goto L_19ff74;
L_19ff10:
    t25 = *G<u32>(r4 + 0x1c);
    r0 = t25;
    if ((t25 & 1) != 0) {
        if (r7 != 0) {
            t26 = *G<u32>(r7);
            t27 = *G<u32>(r7 + 4);
            t28 = (u64)t26 * (u64)0x6c078965;
            t29 = (((t26 * 0x5d588b65) + ((t27 * 0x6c078965) + (u32)(t28 >> 32))) + 0) + (((0x269ec3 + (u32)t28) < 0x269ec3) ? 1 : 0);
            *G<u32>(r7 + 4) = t29;
            *G<u32>(r7) = 0x269ec3 + (u32)t28;
            r3 = t26;
            r0 = t29 >> 0x10;
            r2 = t27;
            r1 = 0x269ec3 + (u32)t28;
            f1 = (float)(t29 >> 0x10) * 1.52587890625e-05f;
            r12 = (u32)t28;
            r6 = (u32)(t28 >> 32);
            f0 = 6.2831854820251465f;
            f2 = (float)(t29 >> 0x10);
            f16 = ((float)(t29 >> 0x10) * 1.52587890625e-05f) * 6.2831854820251465f;
            goto L_19feec;
        }
    }
L_19ff74:
    t30 = *G<u8>(r4 + 0x28);
    r0 = t30;
    if (t30 != 0) {
        t31 = *G<float>(r5);
        *G<float>(fr + 0x10) = t31;
        t32 = *G<float>(r5 + 4);
        *G<float>(fr + 0x14) = t32;
        t33 = *G<float>(r5 + 8);
        *G<float>(fr + 0x18) = t33;
        t34 = (u32)(s32)*G<s16>(r4 + 0x22);
        *G<float>(fr + 0x10) = t31 + (float)(s32)t34;
        t35 = (u32)(s32)*G<s16>(r4 + 0x24);
        *G<float>(fr + 0x14) = t32 + (float)(s32)t35;
        t36 = (u32)(s32)*G<s16>(r4 + 0x26);
        *G<float>(fr + 0x18) = t33 + (float)(s32)t36;
        t37 = *G<u32>(0x4ec440);
        t38 = *G<u8>(r4 + 0x28);
        t40 = *G<u32>(*G<u32>(t37 + 0x3bc));
        if (t40 > t38) { *G<u32>(t37 + 0x3c4) = t38; }
        if (t40 > t38) { *G<u8>(t37 + 0x3cc) = ((t40 > t38) ? 1 : t40); }
        t41 = (u32)sub_309A20(t37 + 0x3b8, ((t40 <= t38) ? 0xffffffff : t38));
        *G<u32>(t37 + 0x3c8) = t41;
        *G<u32>(fr + 0x48) = *G<u32>(t41);
        *G<u32>(fr + 0x4c) = *G<u32>(t41 + 4);
        t45 = *G<u8>(fr + 0x52);
        *G<u8>(fr + 0x52) = ((t45 != 2) ? 1 : ((t45 == 2) ? 3 : t45));
        t47 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x44, 0, 0, t33 + (float)(s32)t36, (float)(s32)t35, 0, 0, t33, (float)(s32)t34);
        t48 = (u32)sub_307DD8(t47, fr + 0x10);
        *G<float>(fr + 0x20) = f17;
        *G<float>(fr + 0x24) = f16;
        *G<float>(fr + 0x28) = f17;
        t50 = (u32)sub_3150D4(t47, fr + 0x20, fr + 0x24, 0);
        t51 = *G<u32>(fr + 0xbc);
        *G<u32>(t51) = t47;
        r0 = t51;
        r1 = 0;
        r6 = t47;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    t52 = *G<u16>(r4 + 0x20);
    r0 = t52;
    if (t52 != 0) {
        *G<float>(r11 + 0x34) = (float)r0;
        f0 = (float)r0;
    } else {
        t53 = *G<u32>(r4 + 8);
        if ((s32)t53 <= (s32)0x4366f0ab) { t54 = *G<u32>(r4 + 0xc); }
        cnd_1a0088 = ((s32)t53 <= (s32)0x4366f0ab) && ((s32)(((s32)t53 <= (s32)0x4366f0ab) ? t54 : r2) <= (s32)0x4366f0ab);
        r1 = t53;
        r0 = 0x4366f0ab;
        r2 = (((s32)t53 <= (s32)0x4366f0ab) ? t54 : r2);
        if (!(cnd_1a0088)) {
            t55 = *G<float>(r4 + 0xc);
            t56 = *G<u32>(((u2f(r1) > t55) ? (r4 + 8) : (r4 + 0xc)));
            *G<u32>(r11 + 0x34) = t56;
            f0 = u2f(r1);
            f1 = t55;
            r0 = t56;
            r2 = r4 + 8;
        }
    }
    r6 = 0x5408b0;
    if (r9 != 0x138) {
        t57 = *G<u32>(r4 + 8);
        r0 = t57;
        r1 = 0x3727c5ac;
        if ((s32)t57 <= (s32)0x3727c5ac) goto L_1a0308;
        t58 = (u32)sub_320C24(0x80, 0, 0, r3);
        t59 = xr.r1;
        r0 = t58;
        r1 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = ((t58 == 0) ? 0 : r7);
        if (t58 != 0) {
            t60 = (u32)sub_2DE160(r0);
            r0 = t60;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t60;
        }
        t61 = *G<u32>(r4 + 0x10);
        r0 = t61;
        f1 = 200.0f;
        if ((t61 & 1) == 0) goto L_1a02dc;
        t62 = *G<u32>(r4 + 8);
        t63 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0x10) = t62;
        *G<float>(fr + 0x14) = f1;
        *G<u32>(fr + 0x18) = t63;
        t64 = (u32)sub_2DDCB0(r7, r5, fr + 0x10, r3, f16);
        r0 = t64;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1a02f0;
    }
    t66 = (u32)sub_2EC96C(*G<u32>(0x540c78), 0x74554400, 0, r3);
    r7 = 0x540c78;
    r1 = 0;
    r10 = 0xad853afd;
    r2 = 0;
    r0 = t66;
    r4 = 0x74554400;
    r3 = 0;
    r14 = 0;
    if (t66 == 0) {
        *G<u8>(0x540cc0) = r8;
        t68 = (u32)sub_3048B0(0, r10, r4, 0, f0, f1);
        *G<u8>(0x540cc0) = 0;
        r9 = 0x540cc0;
        r2 = 0;
        r1 = 0;
        r0 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = 0;
    t70 = (u32)sub_2DEFB4(*G<u32>(0x540d30), r4, 0xffffffff, 0xffffffff, f17, 1.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t73 = *G<u32>(*G<u32>(*G<u32>(t70 + 0x14) + 0x24) + 4);
    t74 = *G<u16>(t73);
    r0 = t74;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t73;
    if (t74 != 2) goto L_1a0308;
    *G<u16>(r4) = 4;
    t75 = (u32)sub_320C24(0x80, 0, 0, r3);
    t76 = xr.r1;
    r0 = t75;
    r1 = t76;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t75 == 0) ? 0 : r4);
    if (t75 != 0) {
        t77 = (u32)sub_2E9C8C(r0, r4);
        r1 = 0;
        r0 = t77;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t77;
    }
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x10) = 0x3f800000;
    *G<u32>(fr + 0x18) = 0;
    t78 = *G<u32>(r5);
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0x3f800000;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x1c) = t78;
    t79 = *G<u32>(r5 + 4);
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x2c) = t79;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x38) = 0x3f800000;
    *G<u32>(fr + 0x3c) = *G<u32>(r5 + 8);
    t81 = (u32)sub_12C770(fr + 0x58, 0x59, 0, 0, f16);
    t82 = (u32)sub_314FE8(fr + 0x10, fr + 0x10, fr + 0x58);
    t83 = (u32)sub_2E6808(r4, fr + 0x10);
    t84 = (u32)sub_2DDBF8(r11, r4);
    r0 = t84;
    r1 = r4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a02c8;
L_1a02c8:
    t86 = (u32)sub_3080CC(*G<u32>(r6), r1);
    t87 = xr.r1;
    t88 = xr.s1;
    r0 = t86;
    r1 = t87;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t88;
    goto L_1a0308;
L_1a02dc:
    t90 = (u32)sub_2DDA7C(r7, r5, 0, r3, *G<float>(r4 + 8), f1);
    r2 = 0;
    r1 = 0;
    r0 = t90;
    r3 = 0;
    r14 = 0;
L_1a02f0:
    t91 = (u32)sub_2DDBF8(r11, r7);
    t93 = (u32)sub_3080CC(*G<u32>(r6), r7);
    t94 = xr.r1;
    t95 = xr.s1;
    r1 = t94;
    r0 = t93;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f1 = t95;
L_1a0308:
    return r11;
}

// 0x1a0318: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2EB8CC, sub_2F1610
GFUNC(0x1a0318, u32, sub_1A0318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t27{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r4 = r1;
    r0 = t1;
    r7 = 0x530640;
    r5 = r2;
    r6 = r3;
    if (t1 != 0) {
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        *G<u32>(fr + 0x18) = 0;
        t3 = (u32)sub_2F1610(*G<u32>(r7), 0x5a, 0, fr + 0x10);
        t5 = *G<u32>(fr + 0x10);
        t6 = *G<u32>(fr + 0x14);
        t7 = *G<u32>(fr + 0x18);
        *G<u32>(r4) = t5;
        *G<u32>(r4 + 4) = t6;
        *G<u32>(r4 + 8) = t7;
        t9 = (u32)sub_2F1610(*G<u32>(r7), 0x5b, 0, r5);
        t12 = (u32)sub_26F0B4(*G<u32>(r7), 0x52);
        *G<u8>(r6) = t12;
        return t12;
    }
    t14 = *G<u32>(0x4fbd24);
    t15 = *G<u16>(t14 + 4);
    t16 = *G<u16>(t14);
    t17 = *G<u16>(t14 + 6);
    t18 = *G<u16>(t14 + 2);
    t19 = (u32)((s32)((u32)(s32)(s16)((t15 - t16) + 1) + ((u32)(s32)(s16)((t15 - t16) + 1) >> 0x1f)) >> 1);
    t20 = (u32)((s32)((u32)(s32)(s16)((t17 - t18) + 1) + ((u32)(s32)(s16)((t17 - t18) + 1) >> 0x1f)) >> 1);
    t22 = (u32)sub_2EB8CC(fr + 4, *G<u32>(0x5408b0), t19, t20);
    *G<u32>(r4) = *G<u32>(fr + 4);
    *G<u32>(r4 + 4) = *G<u32>(fr + 8);
    *G<u32>(r4 + 8) = *G<u32>(fr + 0xc);
    t27 = (u32)sub_26F0B4(*G<u32>(r7), 0x5b);
    *G<float>(r5) = (float)t27;
    return t27;
}

// 0x1a042c: machine-generated draft
// not decompiled yet: sub_1A4AF0, sub_2DC8EC, sub_2DDA7C, sub_2DDBF8, sub_2DE160, sub_2DF29C, sub_2E6AB8, sub_2E6B7C, sub_2E6C24, sub_2EB958, sub_2F1D58, sub_2F8444, sub_305444, sub_307DD8, sub_309A20, sub_3150D4, sub_320C24
GFUNC(0x1a042c, u32, sub_1A042C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t114{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t124{}, t125{}, t126{}, t128{}, t130{}, t131{}, t132{}, t137{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t54{}, t56{}, t58{}, t59{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t72{}, t73{}, t74{}, t76{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t95{}, t98{};
    float t113{}, t115{}, t122{}, t136{}, t15{}, t16{}, t52{}, t63{}, t70{};
    const Frame fr(160, 32);   // 128 bytes of locals, 8 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 132) = a5;
    *G<u32>(fr + 136) = a6;
    *G<u32>(fr + 140) = a7;
    *G<u32>(fr + 144) = a8;
    *G<u32>(fr + 148) = a9;
    *G<u32>(fr + 152) = a10;
    *G<u32>(fr + 156) = a11;
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    *G<u32>(fr + 88) = r3;
    t1 = *G<u32>(0x4ec440);
    t2 = *G<u32>(fr + 0x80);
    t4 = *G<u32>(*G<u32>(t1 + 0x42c));
    if (t4 > t2) { *G<u32>(t1 + 0x434) = t2; }
    if (t4 > t2) { *G<u8>(t1 + 0x43c) = 1; }
    t5 = (u32)sub_309A20(t1 + 0x428, ((t4 <= t2) ? 0xffffffff : t2));
    *G<u32>(t1 + 0x438) = t5;
    t7 = *G<u8>(t5 + 0x4c);
    r7 = r0;
    r8 = 1;
    r9 = r3;
    r11 = 0x4ec440;
    r1 = t7;
    r4 = t1 + 0x428;
    r2 = 0;
    r14 = 0;
    r5 = t5;
    r0 = t5;
    if (t7 != 0) {
        t8 = *G<u32>(r5 + 4);
        t10 = (u32)sub_2F8444(*G<u32>(fr + 0x80), r1, t8);
        r2 = 0;
        r0 = t10;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) goto L_1a056c;
    }
    t11 = *G<u8>(r5 + 0x4b);
    r1 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r5);
        t14 = (u32)sub_2F8444(*G<u32>(fr + 0x80), r1, t12);
        r2 = 0;
        r0 = t14;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) goto L_1a0570;
    }
    t15 = *G<float>(fr + 0x50);
    t16 = *G<float>(fr + 0x54);
    *G<float>(fr + 0xc) = 50.0f + (float)(s32)f2u(t15) * 100.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 50.0f + (float)(s32)f2u(t16) * 100.0f;
    t17 = *G<u32>(r11);
    t18 = *G<u16>(r5 + 0x46);
    t20 = *G<u32>(*G<u32>(t17 + 0x330));
    if (t20 > t18) { *G<u32>(t17 + 0x338) = t18; }
    if (t20 > t18) { *G<u8>(t17 + 0x340) = r8; }
    t21 = (u32)sub_309A20(t17 + 0x32c, ((t20 <= t18) ? 0xffffffff : t18));
    t22 = xr.r1;
    *G<u32>(t17 + 0x33c) = t21;
    t23 = *G<u32>(t21);
    f1 = 50.0f + (float)(s32)f2u(t16) * 100.0f;
    f21 = 50.0f;
    f3 = (float)(s32)f2u(t16);
    f0 = 50.0f + (float)(s32)f2u(t15) * 100.0f;
    f2 = 100.0f;
    f16 = 0.0f;
    r0 = t23 & 7;
    r1 = t22;
    r6 = t17 + 0x32c;
    r2 = 0;
    r14 = 0;
    r4 = t21;
    if ((t23 & 7) == 0) goto L_1a0580;
    r1 = 0x530640;
    r10 = 0x5408b0;
    f19 = 3.1415927410125732f;
    f22 = 1.5707963705062866f;
    f20 = 4.71238899230957f;
    f18 = 240.0f;
    f24 = 200.0f;
    f23 = 1.0f;
    if (r0 == 1) goto L_1a05cc;
    if (r0 == 2) goto L_1a0858;
L_1a056c:
    r0 = 0;
L_1a0570:
    return r0;
L_1a0580:
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0xc);
    t25 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x1c) = t25;
    t26 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 0x20) = t26;
    *G<u32>(fr + 8) = fr + 0x80;
    t28 = (u32)sub_1A4AF0(r7, *G<u16>(r5 + 0x48), r4, fr + 0x18, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8));
    t29 = *G<u32>(fr + 0x80);
    *G<u16>(t28 + 0x5e) = t29;
    r0 = t28;
    r1 = t29;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1a0570;
L_1a05cc:
    t30 = *G<u16>(r5 + 0x48);
    if (t30 == 0) { t31 = *G<u16>(r4 + 8); }
    if (t30 == 0) { t32 = *G<u8>(r4 + 0xe); }
    r0 = t30;
    r6 = ((t30 == 0) ? t32 : 0);
    r5 = ((t30 == 0) ? t31 : 0);
    if (t30 != 0) {
        if (r0 == 1) { t33 = *G<u16>(r4 + 0xa); }
        if (r0 == 1) { t34 = *G<u8>(r4 + 0x10); }
        r5 = ((r0 == 1) ? t33 : r5);
        r6 = ((r0 == 1) ? t34 : r6);
        if (r0 != 1) {
            if (r0 == 2) { t35 = *G<u16>(r4 + 0xc); }
            if (r0 == 2) { t36 = *G<u8>(r4 + 0x12); }
            r5 = ((r0 == 2) ? t35 : r5);
            r6 = ((r0 == 2) ? t36 : r6);
        }
    }
    t39 = (u32)sub_2DF29C(r5, 0x15, *G<u8>(*G<u32>(r1) + 0x405));
    t40 = *G<u32>(t39);
    t41 = *G<u32>(fr + 0x80);
    t43 = vcallx(t39, 7, t41, *G<u32>(t40 + 0x1c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = (u32)sub_307DD8(t39, fr + 0xc);
    t45 = xr.r1;
    r0 = t44;
    r1 = t45;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t39;
    if (r9 != 0) {
        if (r9 == 1) goto L_1a0688;
        if (r9 == 2) goto L_1a06ac;
        if (r9 != 3) goto L_1a06e8;
        goto L_1a06d0;
    }
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f19;
    *G<float>(fr + 8) = f16;
    t46 = (u32)sub_3150D4(r7, fr + 0, r2, r3);
    r1 = 0;
    r0 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a06e8;
L_1a0688:
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f22;
    *G<float>(fr + 8) = f16;
    t47 = (u32)sub_3150D4(r7, fr + 0, r2, r3);
    r1 = 0;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a06e8;
L_1a06ac:
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f16;
    t48 = (u32)sub_3150D4(r7, fr + 0, r2, r3);
    r1 = 0;
    r0 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a06e8;
L_1a06d0:
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f20;
    *G<float>(fr + 8) = f16;
    t49 = (u32)sub_3150D4(r7, fr + 0, r2, r3);
    r1 = 0;
    r0 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a06e8:
    *G<u8>(r7 + 0x96) = r8;
    if (r6 != 0) {
        t50 = (u32)sub_305444(r7, r6, 0, r3, f23, f16, 0, 0, f2, f3);
        t51 = xr.r1;
        t52 = xr.s1;
        f1 = t52;
        r2 = 0;
        r1 = t51;
        r0 = t50;
        r3 = 0;
        r14 = 0;
    }
    t54 = (u32)sub_307DD8(*G<u32>(r7 + 0xa4), fr + 0xc);
    t56 = *G<u32>(r11);
    t58 = *G<u32>(*G<u32>(t56 + 0x918));
    if (t58 > r5) { *G<u32>(t56 + 0x920) = r5; }
    if (t58 > r5) { *G<u8>(t56 + 0x928) = r8; }
    t59 = (u32)sub_309A20(t56 + 0x914, ((t58 <= r5) ? 0xffffffff : r5));
    *G<u32>(t56 + 0x924) = t59;
    t61 = *G<u32>(r4);
    r0 = t59;
    r1 = t61 & 8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t56 + 0x914;
    if (!(((t61 & 8) == 0) || (t59 == 0))) {
        t62 = *G<u16>(r0 + 0x3c);
        t63 = *G<float>(r0 + 0x28);
        t64 = (u32)sub_320C24(0x80, 0, 0, t62);
        t65 = xr.r1;
        r3 = 0;
        r2 = 0;
        f16 = (((s32)f2u(((float)t62 * t63)) > (s32)0x43700000) ? f18 : ((float)t62 * t63));
        r0 = t64;
        r1 = t65;
        r14 = 0;
        r4 = ((t64 == 0) ? 0 : r4);
        if (t64 != 0) {
            t66 = (u32)sub_2DE160(r0);
            r0 = t66;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t66;
        }
        t67 = (u32)sub_2DDA7C(r4, fr + 0xc, 0, r3, f16, f24);
        t68 = (u32)sub_2DDBF8(r7, r4);
        t69 = *G<u32>(r10);
        t70 = *G<float>(fr + 0x14);
        t72 = (u32)sub_2EB958(t69, fr + 0x50, fr + 0x54, 0, *G<float>(fr + 0xc), t70);
        r2 = 0;
        r1 = 0;
        r0 = t72;
        r3 = 0;
        r14 = 0;
        if (t72 != 0) {
            t73 = *G<u32>(fr + 0x50);
            t74 = *G<u32>(fr + 0x54);
            t76 = (u32)sub_2DC8EC(*G<u32>(r10), r4, t73, t74);
            r2 = 0;
            r3 = 0;
            r0 = t76;
            r1 = 0;
            r14 = 0;
        } else {
            t78 = (u32)sub_2DC8EC(*G<u32>(r10), r4, 0, 0);
            r3 = 0;
            r0 = t78;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    *G<u16>(r7 + 0x5e) = *G<u32>(fr + 0x80);
    r0 = r7;
    goto L_1a0570;
L_1a0858:
    t80 = *G<u16>(r5 + 0x48);
    r3 = t80;
    r6 = 0;
    r12 = 0x30f;
    r2 = 2;
    r8 = 0;
    r0 = 0;
    r7 = 0;
    if (t80 != 0) {
        if (r3 == 1) goto L_1a08a8;
        if (r3 != 2) goto L_1a08f4;
        goto L_1a08c4;
    }
    t81 = *G<u32>(r4);
    t82 = *G<u16>(r4 + 8);
    t83 = *G<u8>(r4 + 0xe);
    t84 = *G<u8>(r4 + 0xf);
    r3 = t81 << 0x12;
    r0 = t82;
    r6 = t83;
    r8 = t84;
    goto L_1a08bc;
L_1a08a8:
    t85 = *G<u32>(r4);
    t86 = *G<u16>(r4 + 0xa);
    t87 = *G<u8>(r4 + 0x10);
    t88 = *G<u8>(r4 + 0x11);
    r3 = t85 << 8;
    r0 = t86;
    r6 = t87;
    r8 = t88;
L_1a08bc:
    r7 = r3 >> 0x16;
    goto L_1a08dc;
L_1a08c4:
    t89 = *G<u32>(r4 + 4);
    t90 = *G<u16>(r4 + 0xc);
    t91 = *G<u8>(r4 + 0x12);
    t92 = *G<u8>(r4 + 0x13);
    r3 = t89;
    r0 = t90;
    r6 = t91;
    r8 = t92;
    r7 = (t89 << 0x16) >> 0x16;
L_1a08dc:
    if (r0 == 0x2f) goto L_1a0918;
    if (r0 == 0x30) goto L_1a093c;
    if (r0 == 0x31) goto L_1a0958;
L_1a08f4:
    *G<u32>(fr + 0) = r2;
    t95 = (u32)sub_2E6C24(r0, r12, 0, *G<u8>(*G<u32>(r1) + 0x405), 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t95;
    r14 = 0;
    goto L_1a0974;
L_1a0918:
    t98 = (u32)sub_2E6B7C(r12, 0, *G<u8>(*G<u32>(r1) + 0x405), 2, f0, f1, 0, 0, f2, f3);
    r0 = t98;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1a0974;
L_1a093c:
    *G<u32>(fr + 0) = r2;
    t100 = *G<u8>(*G<u32>(r1) + 0x405);
    r0 = 0;
    r2 = 0;
    r1 = r12;
    r3 = t100;
    goto L_1a0970;
L_1a0958:
    *G<u32>(fr + 0) = r2;
    t102 = *G<u8>(*G<u32>(r1) + 0x405);
    r0 = 1;
    r2 = 0;
    r1 = r12;
    r3 = t102;
L_1a0970:
    t103 = (u32)sub_2E6AB8(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t103;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a0974:
    t104 = *G<u32>(r0);
    t105 = *G<u32>(fr + 0x80);
    t107 = vcallx(r0, 7, t105, *G<u32>(t104 + 0x1c), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t108 = (u32)sub_307DD8(r0, fr + 0xc);
    t109 = xr.r1;
    r5 = r0;
    r1 = t109;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = ((r9 == 0) ? f19 : f16);
    r0 = t108;
    if (r9 != 0) {
        f17 = ((r9 == 1) ? f22 : f17);
        if (!((r9 == 1) || (r9 == 2))) {
            f17 = ((r9 == 3) ? f20 : f17);
        }
    }
    *G<float>(fr + 0x18) = f16;
    *G<float>(fr + 0x1c) = f17;
    *G<float>(fr + 0x20) = f16;
    t110 = (u32)sub_3150D4(r5, fr + 0x18, r2, r3);
    f25 = f16;
    r1 = 0;
    r0 = t110;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 != 0) {
        t111 = (u32)sub_305444(r5, r6, 0, r3, f23, f25, 0, 0, f2, f3);
        t112 = xr.r1;
        t113 = xr.s1;
        f1 = t113;
        r2 = 0;
        r1 = t112;
        r0 = t111;
        r3 = 0;
        r14 = 0;
    }
    t114 = *G<u32>(r4);
    r0 = t114;
    if ((t114 & 8) != 0) {
        t115 = *G<float>(r5 + 0x68);
        t116 = (u32)sub_320C24(0x80, 0, 0, r3);
        t117 = xr.r1;
        f16 = (((s32)f2u(t115) > (s32)0x43700000) ? f18 : t115);
        r2 = 0;
        r0 = t116;
        r1 = t117;
        r3 = 0;
        r14 = 0;
        r4 = ((t116 == 0) ? 0 : r4);
        if (t116 != 0) {
            t118 = (u32)sub_2DE160(r0);
            r0 = t118;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t118;
        }
        t119 = (u32)sub_2DDA7C(r4, fr + 0xc, 0, r3, f16, f24);
        t120 = (u32)sub_2DDBF8(r5, r4);
        t121 = *G<u32>(r10);
        t122 = *G<float>(fr + 0x14);
        t124 = (u32)sub_2EB958(t121, fr + 0x50, fr + 0x54, 0, *G<float>(fr + 0xc), t122);
        r2 = 0;
        r1 = 0;
        r0 = t124;
        r3 = 0;
        r14 = 0;
        if (t124 != 0) {
            t125 = *G<u32>(fr + 0x50);
            t126 = *G<u32>(fr + 0x54);
            t128 = (u32)sub_2DC8EC(*G<u32>(r10), r4, t125, t126);
            r2 = 0;
            r3 = 0;
            r0 = t128;
            r1 = 0;
            r14 = 0;
        } else {
            t130 = (u32)sub_2DC8EC(*G<u32>(r10), r4, 0, 0);
            r3 = 0;
            r0 = t130;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    if (r7 != 0) {
        t131 = (u32)sub_2F1D58(r5, fr + 0xc, 0, r3);
        t132 = *G<u32>(r5 + 0x54);
        *G<u32>(t132 + 4) = *G<u32>(fr + 0xc);
        *G<u32>(t132 + 8) = *G<u32>(fr + 0x10);
        *G<u32>(t132 + 0xc) = *G<u32>(fr + 0x14);
        *G<float>(t132 + 0x10) = (float)r7;
        *G<float>(t132 + 0x14) = f21;
        *G<u8>(t132 + 0x1a) = r6;
        *G<u8>(t132 + 0x1b) = r8;
        *G<float>(t132 + 0x1c) = 80.0f;
        t136 = subf_303424();
        *G<float>(t132 + 0x20) = f23 + t136 * 2.0f;
        *G<float>(fr + 0) = f25;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f25;
        t137 = (u32)sub_3150D4(r5, fr + 0, 0, 0);
        r1 = 0;
        r0 = t137;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t132;
        f23 = f23 + t136 * 2.0f;
    }
    *G<u16>(r5 + 0x5e) = *G<u32>(fr + 0x80);
    r0 = r5;
    goto L_1a0570;
}

// 0x1a0b48: machine-generated draft
// not decompiled yet: sub_2D4A0C, sub_2DC7FC, sub_2DDA7C, sub_2DDBF8, sub_2DDCB0, sub_2DE160, sub_2EC658, sub_2F8444, sub_307DD8, sub_3080CC, sub_309A20, sub_320C24
GFUNC(0x1a0b48, u32, sub_1A0B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f3{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t21{}, t23{}, t26{}, t29{}, t3{}, t32{}, t33{}, t34{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t50{}, t52{}, t53{}, t6{}, t8{}, t9{};
    float t31{}, t54{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x42c));
    if (t3 > r3) { *G<u32>(t1 + 0x434) = r3; }
    if (t3 > r3) { *G<u8>(t1 + 0x43c) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x428, ((t3 <= r3) ? 0xffffffff : r3));
    *G<u32>(t1 + 0x438) = t4;
    t6 = *G<u8>(t4 + 0x4c);
    r6 = r1;
    r8 = 1;
    r9 = r2;
    r10 = 0x4ec440;
    r7 = r3;
    r0 = t4;
    r4 = t1 + 0x428;
    r14 = 0;
    r5 = t4;
    r1 = t6;
    r2 = 0;
    if (t6 != 0) {
        t8 = (u32)sub_2F8444(r7, r1, *G<u32>(r5 + 4));
        r2 = 0;
        r0 = ((t8 != 0) ? 0 : t8);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) goto L_1a0e10;
    }
    t9 = *G<u8>(r5 + 0x4b);
    r1 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_2F8444(r7, r1, *G<u32>(r5));
        r2 = 0;
        r0 = t11;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_1a0e10;
    }
    *G<float>(fr + 0x10) = 50.0f + (float)(s32)r6 * 100.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 50.0f + (float)(s32)r9 * 100.0f;
    t12 = *G<u32>(r10);
    t13 = *G<u16>(r5 + 0x46);
    t15 = *G<u32>(*G<u32>(t12 + 0x3d8));
    if (t15 > ((t13 == 0) ? 0x40 : t13)) { *G<u32>(t12 + 0x3e0) = ((t13 == 0) ? 0x40 : t13); }
    if (t15 > ((t13 == 0) ? 0x40 : t13)) { *G<u8>(t12 + 0x3e8) = r8; }
    t16 = (u32)sub_309A20(t12 + 0x3d4, ((t15 <= ((t13 == 0) ? 0x40 : t13)) ? 0xffffffff : ((t13 == 0) ? 0x40 : t13)));
    *G<u32>(t12 + 0x3e4) = t16;
    *G<u8>(fr + 0x2c) = 0;
    *G<u8>(fr + 0x2d) = 2;
    *G<u8>(fr + 0x2e) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u8>(fr + 0x2f) = 0;
    *G<u32>(fr + 0x20) = 0xc;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x24) = *G<u32>(t16);
    *G<u32>(fr + 0x28) = *G<u32>(t16 + 4);
    t21 = *G<u8>(*G<u32>(0x530640) + 0x405);
    *G<u32>(fr + 0x30) = 0x10;
    *G<u8>(fr + 0x2e) = t21;
    t23 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x20, 0, 0, 50.0f + (float)(s32)r9 * 100.0f, 50.0f + (float)(s32)r6 * 100.0f, 0, 0, 100.0f, (float)(s32)r9);
    *G<u8>(t23 + 0x7a) = r8;
    *G<u16>(t23 + 0x5e) = r7;
    *G<u16>(t23 + 0x78) = *G<u16>(r5 + 0x48);
    t26 = (u32)sub_2DC7FC(0, t23, fr + 4);
    f16 = 0.0f;
    r0 = t26;
    r1 = 0;
    r6 = t23;
    r2 = 0;
    r14 = 0;
    r9 = 0;
    r4 = t16;
    r10 = 0x530640;
    r11 = 0x540898;
    r3 = 0;
    if (t26 != 0) {
        *G<u32>(fr + 0x10) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 8);
        t29 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x18) = t29;
        r0 = t29;
    }
    *G<u32>(r6 + 0x7c) = *G<u32>(r4 + 8);
    t31 = subf_2DC7A4(r6, 0);
    t32 = *G<u32>(fr + 0x10);
    t33 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x38) = t32;
    *G<float>(fr + 0x3c) = t31;
    *G<u32>(fr + 0x40) = t33;
    t34 = (u32)sub_307DD8(r6, fr + 0x38);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x24) = 0x50b5a9df;
    *G<u32>(fr + 0x28) = 0x5493800;
    t37 = *G<u8>(*G<u32>(r10) + 0x405);
    *G<u32>(fr + 0x30) = 8;
    *G<u8>(fr + 0x2e) = t37;
    t39 = (u32)sub_2EC658(*G<u32>(r11), fr + 0x20, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t40 = (u32)sub_2D4A0C(r6, t39);
    *G<float>(fr + 0x14) = 60.0f;
    t41 = (u32)sub_320C24(0x80, 0, 0, 0);
    t42 = xr.r1;
    r0 = t41;
    r1 = t42;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = ((t41 == 0) ? 0 : r5);
    if (t41 != 0) {
        t43 = (u32)sub_2DE160(r0);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t43;
    }
    t44 = *G<u32>(r4 + 0x10);
    r0 = t44;
    f1 = 200.0f;
    if ((t44 & 1) != 0) {
        t45 = *G<u32>(r4 + 8);
        t46 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0x44) = t45;
        *G<float>(fr + 0x48) = f1;
        *G<u32>(fr + 0x4c) = t46;
        t47 = (u32)sub_2DDCB0(r5, fr + 0x10, fr + 0x44, r3, f16);
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t49 = (u32)sub_2DDA7C(r5, fr + 0x10, 0, r3, *G<float>(r4 + 8), f1);
        r2 = 0;
        r1 = 0;
        r0 = t49;
        r3 = 0;
        r14 = 0;
    }
    t50 = (u32)sub_2DDBF8(r6, r5);
    t52 = (u32)sub_3080CC(*G<u32>(0x5408b0), r5);
    t53 = xr.r1;
    t54 = xr.s1;
    r1 = t53;
    r0 = r6;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f1 = t54;
L_1a0e10:
    return r0;
}

// 0x1a0e4c: machine-generated draft
// not decompiled yet: sub_1814CC, sub_2DDBF8, sub_2DDCB0, sub_2DE160, sub_2EC658, sub_2F8444, sub_307DD8, sub_3080CC, sub_309A20, sub_320C24
GFUNC(0x1a0e4c, u32, sub_1A0E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r10{}, r11{}, r14{};
    float f4{}, f5{}, f6{}, f16{}, f17{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t25{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t50{}, t6{}, t8{}, t9{};
    float t29{}, t30{}, t39{}, t48{}, t49{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x42c));
    if (t3 > r3) { *G<u32>(t1 + 0x434) = r3; }
    if (t3 > r3) { *G<u8>(t1 + 0x43c) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x428, ((t3 <= r3) ? 0xffffffff : r3));
    *G<u32>(t1 + 0x438) = t4;
    t6 = *G<u8>(t4 + 0x4c);
    r6 = r1;
    r10 = 1;
    r11 = 0x4ec440;
    r7 = r2;
    r0 = t4;
    r8 = r3;
    r5 = t1 + 0x428;
    r14 = 0;
    r4 = t4;
    r1 = t6;
    r2 = 0;
    if (t6 != 0) {
        t8 = (u32)sub_2F8444(r8, r1, *G<u32>(r4 + 4));
        r2 = 0;
        r0 = ((t8 != 0) ? 0 : t8);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) goto L_1a1108;
    }
    t9 = *G<u8>(r4 + 0x4b);
    r1 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_2F8444(r8, r1, *G<u32>(r4));
        r2 = 0;
        r0 = t11;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_1a1108;
    }
    t13 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cd);
    r0 = t13;
    if (t13 != 0) {
        r1 = 0x18;
        if (r7 == 0) goto L_1a0f48;
        r1 = ((r7 == 1) ? 0x1a : r1);
        if (r7 == 1) goto L_1a0f48;
        r1 = ((r7 == 2) ? 0x19 : r1);
    } else {
        r1 = 0x15;
        if (r7 != 0) {
            r1 = ((r7 == 1) ? 0x17 : r1);
            if (r7 != 1) {
                r1 = ((r7 == 2) ? 0x16 : r1);
            }
        }
    }
L_1a0f48:
    t14 = *G<u16>(r4 + 0x46);
    t15 = *G<u32>(r11);
    t17 = *G<u32>(*G<u32>(t15 + 0x3d8));
    if (t17 > ((t14 != 0) ? t14 : r1)) { *G<u32>(t15 + 0x3e0) = ((t14 != 0) ? t14 : r1); }
    if (t17 > ((t14 != 0) ? t14 : r1)) { *G<u8>(t15 + 0x3e8) = r10; }
    t18 = (u32)sub_309A20(t15 + 0x3d4, ((t17 <= ((t14 != 0) ? t14 : r1)) ? 0xffffffff : ((t14 != 0) ? t14 : r1)));
    *G<u32>(t15 + 0x3e4) = t18;
    *G<u8>(fr + 0x24) = 0;
    *G<u8>(fr + 0x25) = 2;
    *G<u8>(fr + 0x26) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u8>(fr + 0x27) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x18) = 5;
    *G<u32>(fr + 0x1c) = *G<u32>(t18);
    *G<u32>(fr + 0x20) = *G<u32>(t18 + 4);
    *G<u8>(fr + 0x26) = *G<u8>(*G<u32>(0x530640) + 0x405);
    t25 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = *G<u32>(r6);
    *G<u32>(fr + 4) = *G<u32>(r6 + 4);
    *G<u32>(fr + 8) = *G<u32>(r6 + 8);
    t29 = *G<float>(t18 + 8);
    t30 = *G<float>(t18 + 0xc);
    t31 = (u32)sub_307DD8(t25, fr + 0);
    t33 = (u32)sub_320C24(0x80, 0, 0, 0);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r5 = ((t33 == 0) ? 0 : (t15 + 0x3d4));
    r2 = 0;
    r14 = 0;
    r4 = t18;
    r3 = 0;
    r7 = t25;
    f16 = t29;
    f17 = t30;
    if (t33 != 0) {
        t35 = (u32)sub_2DE160(r0);
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t35;
    }
    t36 = (u32)(s32)*G<s16>(r4 + 0x22);
    *G<float>(fr + 0) = *G<float>(fr + 0) + (float)(s32)t36;
    t38 = (u32)(s32)*G<s16>(r4 + 0x24);
    t39 = *G<float>(fr + 4);
    *G<float>(fr + 4) = t39 + (float)(s32)t38;
    t40 = (u32)(s32)*G<s16>(r4 + 0x26);
    *G<float>(fr + 8) = *G<float>(fr + 8) + (float)(s32)t40;
    *G<float>(fr + 4) = (t39 + (float)(s32)t38) + 100.0f;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = 200.0f;
    *G<float>(fr + 0x14) = f17;
    t42 = (u32)sub_2DDCB0(r5, fr + 0, fr + 0xc, r3, 0.0f);
    t43 = (u32)sub_2DDBF8(r7, r5);
    t45 = (u32)sub_3080CC(*G<u32>(0x5408b0), r5);
    t46 = xr.r1;
    *G<float>(r7 + 0x68) = f17 * 1.4142135381698608f;
    t48 = *G<float>(fr + 8);
    t49 = *G<float>(fr + 0);
    t50 = (u32)sub_1814CC(r7, 0, 0, 0, (t49 - f16) - 20.0f, (t48 - f17) - 20.0f, 0, 0, t49 + (f16 + 20.0f), t48 + (f17 + 20.0f));
    r0 = r7;
    f2 = t49 + (f16 + 20.0f);
    f1 = (t48 - f17) - 20.0f;
    f0 = (t49 - f16) - 20.0f;
    r2 = 0;
    r1 = t46;
    r3 = 0;
    r14 = 0;
    f3 = t48 + (f17 + 20.0f);
    f4 = f16 + 20.0f;
    f5 = t48 - f17;
    f6 = t49 - f16;
L_1a1108:
    return r0;
}

// 0x1a113c: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4
GFUNC(0x1a113c, u32, sub_1A113C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t12{}, t14{}, t3{}, t6{}, t7{}, t9{};
    t3 = vcallx(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3, f0, f1);
    *G<u8>(*G<u32>(0x4fbd24) + 0xa8d0) = t3;
    *G<u8>(r0 + 4) = 0;
    t6 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x53);
    t7 = xr.r1;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x530640;
    r0 = t6;
    if (t6 != 0) {
        t9 = (u32)sub_26EEA0(*G<u32>(r5), 0x53, 0);
        t12 = (u32)sub_26EEA0(*G<u32>(r5), 0x55, 0);
        t14 = *G<u8>(r4 + 6);
        *G<u8>(r4 + 6) = t14 | 2;
        *G<u8>(r4 + 4) = 1;
        r0 = 1;
        r2 = 0;
        r1 = t14 | 2;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1a11c8: machine-generated draft
GFUNC(0x1a11c8, u32, sub_1A11C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t12{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{};
    float t10{}, t11{}, t13{}, t14{}, t15{}, t7{}, t8{}, t9{};
    bool cnd_1a1284{};
    t1 = *G<u32>(0x1718 + r0);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x1400) : r4) + 0x218) : ((t1 > 0) ? (r0 + 0x1400) : r4));
    r2 = 0;
    r12 = t1;
    f5 = ((t1 > 0) ? 0.0f : f5);
    r4 = t2;
    if (t1 > 0) {
    L_1a11ec:
        t3 = *G<u32>(r4 + (r2 << 2));
        t4 = *G<u32>(t3 + 0x10);
        t5 = *G<u16>(t4 + 4);
        r0 = t3;
        r3 = t4;
        r5 = t5;
        if ((t5 & 1) != 0) {
            t6 = *G<u8>(r0 + 0x78);
            r5 = t6;
            if (t6 == 1) {
                t7 = *G<float>(r3 + 0x14);
                t8 = *G<float>(r1);
                t9 = *G<float>(r3 + 0x1c);
                t10 = *G<float>(r1 + 8);
                t11 = *G<float>(r0 + 0x68);
                t12 = (fabsf((t7 - t8)) < t11) && ((fabsf((t7 - t8)) < t11) && (fabsf((t9 - t10)) < t11));
                f2 = fabsf((t7 - t8));
                f0 = t8;
                f3 = fabsf((t9 - t10));
                f4 = t10;
                f1 = t11;
                if (t12 == 0) {
                    t13 = *G<float>(r0 + 0x84);
                    f1 = t13;
                    if (t13 < f5) goto L_1a1284;
                    t14 = *G<float>(r0 + 0x7c);
                    t15 = *G<float>(r0 + 0x80);
                    t16 = !(f1 > (((t14 - f0) * (t14 - f0)) + (t15 - f4) * (t15 - f4)));
                    r3 = r0 + 0x7c;
                    f2 = ((t14 - f0) * (t14 - f0)) + (t15 - f4) * (t15 - f4);
                    f3 = t15;
                    f0 = t15 - f4;
                    if (t16 != 0) goto L_1a1284;
                }
                return *G<u8>(r0 + 0x79);
            }
        }
    L_1a1284:
        cnd_1a1284 = r12 > (r2 + 1);
        r2 = r2 + 1;
        if (cnd_1a1284) goto L_1a11ec;
    }
    return 0;
}

// 0x1a12a4: machine-generated draft
// not decompiled yet: sub_1E760C, sub_2DC61C, sub_30890C, sub_30A1DC
GFUNC(0x1a12a4, u32, sub_1A12A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t27{}, t28{}, t3{}, t30{}, t33{}, t35{}, t39{}, t41{}, t5{}, t6{}, t7{}, t8{};
    u64 t17{}, t19{};
    bool cnd_1a1338{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    t1 = (u32)sub_1E760C(fr + 0, r1);
    t2 = *G<u32>(fr + 4);
    t3 = *G<u32>(fr + 0);
    t5 = *G<u8>(*G<u32>(0x530640) + 0x405);
    r0 = ((t5 != 2) ? 0 : ((t5 == 2) ? 1 : t5));
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    if (t2 == t3) goto L_1a1348;
    *G<u32>(fr + 0xc) = r0 - 1;
    t6 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 8) = t6 + 0x1618;
    r0 = t6 + 0x1618;
    r8 = 0x4fbd20;
    r7 = t6 + 0x11b4;
L_1a1300:
    t7 = (u32)(s32)*G<s16>(r4);
    t8 = (u32)(s32)*G<s16>(r4 + 2);
    t10 = *G<u32>(r8 + 4) + ((((t7 << 4) - t7) + (((t7 << 4) - t7) << 3)) << 3);
    t11 = *G<u8>(r4 + 5);
    r5 = t7;
    r6 = t8;
    r0 = t11;
    r1 = (t10 + ((t8 + (t8 << 3)) << 2)) + 8;
    r2 = t8 + (t8 << 3);
    if (t11 == 0) goto L_1a1350;
    if (r0 == 1) goto L_1a1404;
L_1a1338:
    t12 = *G<u32>(fr + 4);
    cnd_1a1338 = t12 != (r4 + 8);
    r0 = t12;
    r4 = r4 + 8;
    if (cnd_1a1338) goto L_1a1300;
L_1a1348:
    return r0;
L_1a1350:
    *G<u8>(r1 + 1) = *G<u8>(r1 + 1) | 0x10;
    t14 = (u32)sub_30A1DC();
    t15 = *G<u32>(t14);
    t16 = *G<u32>(t14 + 4);
    t17 = (u64)t15 * (u64)0x6c078965;
    t18 = (((t15 * 0x5d588b65) + ((t16 * 0x6c078965) + (u32)(t17 >> 32))) + 0) + ((((u32)t17 + 0x269ec3) < (u32)t17) ? 1 : 0);
    *G<u32>(t14 + 4) = t18;
    *G<u32>(t14) = (u32)t17 + 0x269ec3;
    t19 = (u64)t18 * (u64)2;
    t20 = *G<u32>(fr + 0xc);
    t22 = ((((u32)(t19 >> 32) & t20) == 0) ? 0x2d : ((((u32)(t19 >> 32) & t20) != 0) ? 0x2e : ((u32)t17 + 0x269ec3)));
    t23 = (u32)sub_2DC61C(0, r5, r6, t22, f0, f1, 0, 0, f2, f3);
    *G<u32>(t23 + 0xc) = *G<u32>(t23 + 0xc) | 0x80;
    *G<u32>(r7 + (*G<u32>(r7 + 0x2c0) << 2)) = t23;
    *G<u32>(r7 + 0x2c0) = *G<u32>(r7 + 0x2c0) + 1;
    t27 = *G<u32>(fr + 8);
    t28 = *G<u32>(t27 + 0x100);
    *G<u32>(t27 + (t28 << 2)) = t23;
    *G<u32>(t27 + 0x100) = *G<u32>(t27 + 0x100) + 1;
    t30 = *G<u32>(r8 + 4);
    *G<u8>(t30 + 0xa8cf) = 1;
    r0 = t30 + 0xa8cf;
    r14 = 0;
    r3 = 0;
    r2 = t28;
    r1 = 1;
    r9 = 0x5d588b65;
    r10 = (u32)t17;
    r11 = (u32)(t17 >> 32);
    goto L_1a1338;
L_1a1404:
    *G<u8>(r1 + 1) = *G<u8>(r1 + 1) | 8;
    t33 = (u32)sub_2DC61C(0, r5, r6, 0x44, f0, f1, 0, 0, f2, f3);
    t35 = (u32)sub_30890C(*G<u32>(t33 + 0x10), 0xc9);
    *G<u32>(t33 + 0xc) = *G<u32>(t33 + 0xc) | 0x80;
    *G<u32>(r7 + (*G<u32>(r7 + 0x2c0) << 2)) = t33;
    *G<u32>(r7 + 0x2c0) = *G<u32>(r7 + 0x2c0) + 1;
    t39 = *G<u32>(fr + 8);
    *G<u32>(t39 + (*G<u32>(t39 + 0x100) << 2)) = t33;
    t41 = *G<u32>(t39 + 0x100);
    *G<u32>(t39 + 0x100) = t41 + 1;
    r0 = t39;
    r3 = 0;
    r2 = 0;
    r1 = t41 + 1;
    r14 = 0;
    r5 = t33;
    goto L_1a1338;
}

// 0x1a1484: machine-generated draft
// not decompiled yet: sub_1A042C, sub_1A0B48, sub_1A2300, sub_1A2D88, sub_1AA930, sub_1B372C, sub_1B3E2C, sub_1E7638, sub_2DBFD0, sub_2F9658, sub_320C24, sub_3FBE44
GFUNC(0x1a1484, u32, sub_1A1484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t13{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t27{}, t3{}, t30{}, t31{}, t33{}, t34{}, t37{}, t4{}, t42{}, t43{}, t46{}, t47{}, t49{}, t5{}, t50{}, t55{}, t56{}, t57{}, t6{}, t60{}, t61{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t74{}, t79{}, t80{}, t82{}, t9{};
    bool cnd_1a16c0{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_1E7638(fr + 0x10, r1);
    t2 = *G<u32>(fr + 0x14);
    t3 = *G<u32>(fr + 0x10);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t2;
    if (t2 == t3) goto L_1a16d0;
    *G<u32>(fr + 0xc) = r5 + 0x1730;
    *G<u32>(fr + 0x18) = r5 + 0x1604;
    r0 = r5 + 0x1604;
    r10 = 0x5361e4;
    r8 = r5 + 0x1838;
    r7 = r5 + 0x11b4;
    r9 = r5 + 0x17b4;
    r11 = 0;
L_1a14e0:
    t4 = *G<u8>(r4 + 8);
    t5 = (u32)(s32)*G<s16>(r4 + 4);
    t6 = (u32)(s32)*G<s16>(r4 + 6);
    r0 = t4;
    r1 = t5;
    r2 = t6;
    switch (t4) {
        case 0: goto L_1a151c;
        case 1: goto L_1a15b4;
        case 2: goto L_1a163c;
        case 3: goto L_1a163c;
        case 4: goto L_1a163c;
        case 5: goto L_1a16d8;
        case 6: goto L_1a1748;
        case 7: goto L_1a16c0;
        case 8: goto L_1a17d4;
    }
    goto L_1a16c0;
L_1a151c:
    t7 = *G<u32>(r4);
    r0 = t7;
    if (t7 == 0) goto L_1a16c0;
    *G<u32>(fr + 0) = r0;
    t9 = (u32)sub_1A042C(r5, r1, r2, *G<u8>(r4 + 9), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t9;
    if (t9 == 0) goto L_1a16c0;
    *G<u32>(r6 + 0xc) = *G<u32>(r6 + 0xc) | 0x80;
    *G<u32>(r7 + (*G<u32>(r7 + 0x2c0) << 2)) = r6;
    *G<u32>(r7 + 0x2c0) = *G<u32>(r7 + 0x2c0) + 1;
    t13 = *G<u32>(fr + 0xc);
    *G<u32>(t13 + (*G<u32>(t13 + 0x80) << 2)) = r6;
    *G<u32>(t13 + 0x80) = *G<u32>(t13 + 0x80) + 1;
    t16 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t19 = (u32)sub_3FBE44(r0, *G<u32>(r4), r6);
        r1 = 0;
        r2 = 0;
        r0 = t19;
        r3 = 0;
        r14 = 0;
    }
L_1a15a0:
    t21 = *G<u32>(*G<u32>(r10) + 0x18);
    r1 = r0;
    r2 = t21;
    r0 = t21;
    goto L_1a16bc;
L_1a15b4:
    t22 = *G<u32>(r4);
    r3 = t22;
    if (t22 == 0) goto L_1a16c0;
    t23 = (u32)sub_1A2D88(r5, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t23;
    if (t23 == 0) goto L_1a16c0;
    *G<u32>(r6 + 0xc) = *G<u32>(r0 + 0xc) | 0x80;
    *G<u32>(r7 + (*G<u32>(r7 + 0x2c0) << 2)) = r6;
    *G<u32>(r7 + 0x2c0) = *G<u32>(r7 + 0x2c0) + 1;
    t27 = *G<u32>(fr + 0x18);
    *G<u32>(t27 + (*G<u32>(t27 + 0x10) << 2)) = r6;
    *G<u32>(t27 + 0x10) = *G<u32>(t27 + 0x10) + 1;
    t30 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t31 = xr.r1;
    r1 = t31;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_1a15a0;
    t33 = (u32)sub_1B3E2C(r0, *G<u32>(r4), r6);
    r1 = 0;
    r2 = 0;
    r0 = t33;
    r3 = 0;
    r14 = 0;
    goto L_1a15a0;
L_1a163c:
    t34 = *G<u32>(r4);
    r0 = t34;
    if (t34 == 0) goto L_1a16c0;
    *G<u32>(fr + 0) = *G<u8>(r4 + 9);
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r11;
    t37 = (u32)sub_2DBFD0(r5, r1, r2, *G<u8>(r4 + 0xa), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r3 = 0;
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t37;
    if (t37 == 0) goto L_1a16c0;
    *G<u32>(r7 + (*G<u32>(r7 + 0x2c0) << 2)) = r6;
    *G<u32>(r7 + 0x2c0) = *G<u32>(r7 + 0x2c0) + 1;
    *G<u32>(r9 + (*G<u32>(r9 + 0x80) << 2)) = r6;
    *G<u32>(r9 + 0x80) = *G<u32>(r9 + 0x80) + 1;
    t42 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t43 = xr.r1;
    r0 = t42;
    r1 = t43;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 == 0) goto L_1a1864;
    goto L_1a184c;
L_1a16b4:
    r0 = *G<u32>(*G<u32>(r10) + 0x18);
L_1a16bc:
    t46 = (u32)sub_2F9658(r0, r1, r2, r3, f0);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a16c0:
    t47 = *G<u32>(fr + 0x14);
    cnd_1a16c0 = t47 != (r4 + 0x10);
    r0 = t47;
    r4 = r4 + 0x10;
    if (cnd_1a16c0) goto L_1a14e0;
L_1a16d0:
    return r0;
L_1a16d8:
    t49 = (u32)sub_1A0B48(r5, r1, r2, *G<u32>(r4));
    r3 = 0;
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t49;
    if (t49 == 0) goto L_1a16c0;
    t50 = *G<u32>(r0 + 0xc);
    *G<u32>(r6 + 0xc) = t50 | 0x80;
    *G<u32>(r7 + (*G<u32>(r7 + 0x2c0) << 2)) = r6;
    *G<u32>(r7 + 0x2c0) = *G<u32>(r7 + 0x2c0) + 1;
    *G<u32>(r8 + (*G<u32>(r8 + 0x40) << 2)) = r6;
    *G<u32>(r8 + 0x40) = *G<u32>(r8 + 0x40) + 1;
    t55 = *G<u32>(r4);
    r1 = t50 | 0x80;
    r0 = t55;
    if (t55 == 0) goto L_1a16c0;
    t56 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t57 = xr.r1;
    r0 = t56;
    r1 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t56 == 0) goto L_1a15a0;
    goto L_1a17bc;
L_1a1748:
    *G<u32>(fr + 0) = *G<u32>(r4);
    t60 = (u32)sub_1A2300(r5, r1, r2, *G<u8>(r4 + 0xa), 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t60;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t60;
    if (t60 == 0) goto L_1a16c0;
    t61 = *G<u32>(r6 + 0xc);
    *G<u32>(r6 + 0xc) = t61 | 0x80;
    *G<u32>(r7 + (*G<u32>(r7 + 0x2c0) << 2)) = r6;
    *G<u32>(r7 + 0x2c0) = *G<u32>(r7 + 0x2c0) + 1;
    *G<u32>(r8 + (*G<u32>(r8 + 0x40) << 2)) = r6;
    *G<u32>(r8 + 0x40) = *G<u32>(r8 + 0x40) + 1;
    t66 = *G<u32>(r4);
    r0 = t66;
    r1 = t61 | 0x80;
    if (t66 == 0) goto L_1a16c0;
    t67 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t68 = xr.r1;
    r0 = t67;
    r1 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 == 0) goto L_1a15a0;
L_1a17bc:
    t70 = (u32)sub_1B372C(r0, *G<u32>(r4), r6);
    r1 = 0;
    r2 = 0;
    r0 = t70;
    r3 = 0;
    r14 = 0;
    goto L_1a15a0;
L_1a17d4:
    t71 = *G<u32>(r4);
    r0 = t71;
    if (t71 == 0) goto L_1a16c0;
    *G<u32>(fr + 0) = *G<u8>(r4 + 9);
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = 1;
    t74 = (u32)sub_2DBFD0(r5, r1, r2, *G<u8>(r4 + 0xa), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r6 = t74;
    r3 = 0;
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t74 == 0) goto L_1a16c0;
    *G<u32>(r7 + (*G<u32>(r7 + 0x2c0) << 2)) = r6;
    *G<u32>(r7 + 0x2c0) = *G<u32>(r7 + 0x2c0) + 1;
    *G<u32>(r9 + (*G<u32>(r9 + 0x80) << 2)) = r6;
    *G<u32>(r9 + 0x80) = *G<u32>(r9 + 0x80) + 1;
    t79 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t80 = xr.r1;
    r0 = t79;
    r1 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t79 == 0) goto L_1a1864;
L_1a184c:
    t82 = (u32)sub_1AA930(r0, *G<u32>(r4), r6);
    r1 = t82;
    r2 = 0;
    r0 = t82;
    r3 = 0;
    r14 = 0;
    goto L_1a16b4;
L_1a1864:
    r1 = 0;
    goto L_1a16b4;
}

// 0x1a16d8: machine-generated draft
// not decompiled yet: sub_1A0B48, sub_1A15A0, sub_1A16C0, sub_1B372C, sub_320C24
GFUNC(0x1a16d8, u32, sub_1A16D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t2{}, t3{}, t8{}, t9{};
    t2 = (u32)sub_1A0B48(r5, r1, r2, *G<u32>(r4));
    if (t2 == 0) return sub_1A16C0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    r3 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t2;
    t3 = *G<u32>(r0 + 0xc);
    *G<u32>(r6 + 0xc) = t3 | 0x80;
    *G<u32>(r7 + (*G<u32>(r7 + 0x2c0) << 2)) = r6;
    *G<u32>(r7 + 0x2c0) = *G<u32>(r7 + 0x2c0) + 1;
    *G<u32>(r8 + (*G<u32>(r8 + 0x40) << 2)) = r6;
    *G<u32>(r8 + 0x40) = *G<u32>(r8 + 0x40) + 1;
    t8 = *G<u32>(r4);
    if (t8 == 0) return sub_1A16C0(0, 0, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    r1 = t3 | 0x80;
    r0 = t8;
    t9 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t10 = xr.r1;
    if (t9 == 0) return sub_1A15A0(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a17bc;
L_1a17bc:
    t12 = (u32)sub_1B372C(r0, *G<u32>(r4), r6);
    return sub_1A15A0(t12, 0, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
}

// 0x1a1870: machine-generated draft
// not decompiled yet: sub_3FE0E8
GFUNC(0x1a1870, u32, sub_1A1870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t5{}, t7{};
    bool cnd_1a18d4{};
    t1 = *G<u32>(r0 + 0x17b0);
    t2 = (((s32)t1 > (s32)0) ? ((((s32)t1 > (s32)0) ? (r0 + 0x1000) : r7) + 0x730) : (((s32)t1 > (s32)0) ? (r0 + 0x1000) : r7));
    r5 = r0;
    f16 = f0;
    r6 = t1;
    r8 = r1;
    r4 = 0;
    r7 = t2;
    r0 = r0 + 0x17b0;
    if ((s32)t1 > (s32)0) {
    L_1a18a4:
        t5 = *G<u16>(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x1730) + 0x10) + 4);
        r0 = t5;
        if ((t5 & 1) != 0) {
            t7 = (u32)sub_3FE0E8(*G<u32>(r7 + (r4 << 2)), r8, 0, 0, f16, 0.0f, 0, 0, 0.0f, f3);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_1a18d4 = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_1a18d4) goto L_1a18a4;
    }
    return r0;
}

// 0x1a18e8: machine-generated draft
// not decompiled yet: sub_132A44, sub_2E6650, sub_3154A4, sub_3F277C
GFUNC(0x1a18e8, u32, sub_1A18E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t11{}, t13{}, t14{}, t18{}, t2{}, t21{}, t22{}, t24{}, t25{}, t27{}, t29{}, t7{}, t9{};
    float t15{}, t16{}, t17{}, t19{}, t20{}, t26{}, t5{};
    bool cnd_1a1a38{}, cnd_1a1a80{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 6);
    r4 = r0;
    r10 = r1;
    r0 = t1;
    if ((t1 & 8) == 0) goto L_1a1a90;
    t2 = *G<u32>(0x17b0 + r4);
    r0 = 0x17b0;
    r5 = 0;
    r6 = t2;
    if ((s32)t2 <= (s32)0) goto L_1a1a90;
    r11 = 0x7831dc00;
    f18 = 1000.0f;
    f19 = 0.0010999999940395355f;
    f20 = 0.0f;
    f21 = 1.0f;
    r9 = r4 + 0x1730;
L_1a1938:
    t5 = subf_318C00(*G<u32>(*G<u32>((r4 + (r5 << 2)) + 0x1730) + 0x10), 0, 0, 0, f0);
    t7 = *G<u32>(*G<u32>((r4 + (r5 << 2)) + 0x1730) + 0x1c);
    r7 = r4 + (r5 << 2);
    r8 = (r4 + (r5 << 2)) + 0x1730;
    r0 = t7;
    r1 = 0;
    r14 = 0;
    f0 = t5;
    f16 = t5;
    if (t7 != r11) {
        t9 = *G<u32>(*G<u32>(r9 + (r5 << 2)) + 0x1c);
        r0 = t9;
        r1 = ((t9 != 0x5d6dc00) ? 0xbfdefc00 : 0x5d6dc00);
        if ((t9 != 0x5d6dc00) && (t9 != ((t9 != 0x5d6dc00) ? 0xbfdefc00 : 0x5d6dc00))) goto L_1a1a80;
    }
    t11 = (u32)sub_2E6650(*G<u32>(r9 + (r5 << 2)), 0x61);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t11 == 0) goto L_1a1a80;
    t13 = *G<u32>(*G<u32>(r8) + 0x10);
    t14 = (u32)sub_3154A4(r10, t13 + 0x14, fr + 0);
    t15 = *G<float>(fr + 0);
    t16 = *G<float>(fr + 4);
    t17 = *G<float>(fr + 8);
    t18 = (s32)f2u(((f18 - sqrtf((((t15 * t15) + t16 * t16) + t17 * t17))) * f19)) > (s32)0x3f800000;
    t19 = ((t18 != 0) ? f21 : ((f18 - sqrtf((((t15 * t15) + t16 * t16) + t17 * t17))) * f19));
    r1 = t13 + 0x14;
    r2 = fr + 0;
    r0 = f2u(((f18 - sqrtf((((t15 * t15) + t16 * t16) + t17 * t17))) * f19));
    r14 = 0;
    f0 = f18 - sqrtf((((t15 * t15) + t16 * t16) + t17 * t17));
    f1 = sqrtf((((t15 * t15) + t16 * t16) + t17 * t17));
    f2 = t17;
    f17 = t19;
    if (!(t19 > f20)) goto L_1a1a80;
    t20 = *G<float>(r7 + 0x10);
    if (t20 > f16) { *G<u32>(r7 + 0x90) = ((t20 > f16) ? 0 : r0); }
    f0 = t20;
    r0 = ((t20 > f16) ? 0 : r0);
    if (!(t20 > f16)) {
        t21 = *G<u32>(r7 + 0x90);
        r0 = t21;
        if (t21 != 0) goto L_1a1a68;
    }
    r1 = 0x41a00000;
    r0 = f2u(f16);
    if ((s32)f2u(f16) <= (s32)0x41a00000) goto L_1a1a80;
    r1 = 0x79;
    r0 = 0;
    if ((s32)r6 > (s32)0) {
    L_1a1a28:
        t22 = *G<u32>((r4 + (r0 << 2)) + 0x90);
        r2 = t22;
        if (t22 == 0x79) goto L_1a1a9c;
        cnd_1a1a38 = (s32)r6 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_1a1a38) goto L_1a1a28;
    }
L_1a1a44:
    *G<u32>(r7 + 0x90) = r1;
    t24 = (u32)sub_132A44(*G<u32>(0x540d80), r1, 0, 0, f21, f1, 0, 0, f2, f3);
    t25 = xr.r1;
    t26 = xr.s1;
    t27 = *G<u32>(r7 + 0x90);
    r0 = t27;
    r2 = 0;
    r1 = t25;
    r3 = 0;
    r14 = 0;
    f1 = t26;
    if (t27 == 0) goto L_1a1a80;
L_1a1a68:
    t29 = (u32)sub_3F277C(*G<u32>(0x540d80), r0, 0, r3, f17, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a1a80:
    *G<float>(r7 + 0x10) = f16;
    cnd_1a1a80 = (s32)r6 > (s32)(r5 + 1);
    r5 = r5 + 1;
    if (cnd_1a1a80) goto L_1a1938;
L_1a1a90:
    return r0;
L_1a1a9c:
    r1 = 0x7a;
    goto L_1a1a44;
}

// 0x1a1acc: machine-generated draft
GFUNC(0x1a1acc, u32, sub_1A1ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>((r0 + 0x11b4) + (*G<u32>(r0 + 0x1474) << 2)) = r1;
    *G<u32>(r0 + 0x1474) = *G<u32>(r0 + 0x1474) + 1;
    *G<u32>((r0 + 0x1730) + (*G<u32>(r0 + 0x17b0) << 2)) = r1;
    *G<u32>(r0 + 0x17b0) = *G<u32>(r0 + 0x17b0) + 1;
    return r0 + 0x1730;
}

// 0x1a1b08: machine-generated draft
// not decompiled yet: sub_17D4A4
GFUNC(0x1a1b08, u32, sub_1A1B08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_17D4A4(*G<u32>(*G<u32>(0x52a818) + 4), r0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1a1b20: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1a1b20, u32, sub_1A1B20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x4fbd24);
    r4 = 0x4fbd20;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r0, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = 0;
    return 0;
}

// 0x1a1b5c: machine-generated draft
// not decompiled yet: sub_1B779C, sub_3154A4, sub_31B9F4
GFUNC(0x1a1b5c, u32, sub_1A1B5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t32{}, t36{}, t37{}, t38{}, t39{}, t4{}, t47{}, t48{}, t5{}, t6{}, t7{};
    float t14{}, t15{}, t17{}, t22{}, t24{}, t26{}, t28{}, t29{}, t30{}, t31{}, t40{}, t43{}, t44{}, t45{}, t46{}, t8{}, t9{};
    bool cnd_1a1e6c{};
    const Frame fr(132, 4);   // 128 bytes of locals, 1 stack arguments
    *G<u32>(fr + 128) = a4;
    t1 = *G<u32>(r0 + 0x1878);
    t2 = *G<u32>(fr + 0x80);
    t3 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x1800) : r6) + 0x38) : ((t1 > 0) ? (r0 + 0x1800) : r6));
    r4 = 0;
    r7 = r0 + 0x1878;
    r11 = r1;
    r8 = r2;
    f18 = f0;
    r9 = r3;
    r10 = t2;
    r6 = t3;
    r1 = t1;
    if (t1 > 0) {
    L_1a1b9c:
        t4 = *G<u32>(r6 + (r4 << 2));
        t5 = *G<u32>(t4 + 0x10);
        t6 = *G<u16>(t5 + 4);
        r5 = t4;
        r0 = t5;
        r1 = t6;
        if ((t6 & 1) != 0) {
            t7 = (u32)sub_3154A4(r0 + 0x14, r11, fr + 0);
            t8 = subf_2DC7A4(r5, 0);
            t9 = subf_31548C(fr + 0);
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r14 = 0;
            f0 = t9;
            f16 = t8 + f18;
            f17 = (t8 + f18) * (t8 + f18);
            if (!(t9 > ((t8 + f18) * (t8 + f18)))) {
                t10 = (s32)f2u((f16 - (!(f0 <= 0.0f) ? sqrtf(f0) : ((f0 <= 0.0f) ? 0.0f : f1)))) < (s32)0x3727c5ac;
                r4 = 0x3727c5ac;
                f17 = 0.0f;
                r0 = f2u((f16 - (!(f0 <= 0.0f) ? sqrtf(f0) : ((f0 <= 0.0f) ? 0.0f : f1))));
                f16 = f16 - (!(f0 <= 0.0f) ? sqrtf(f0) : ((f0 <= 0.0f) ? 0.0f : f1));
                f1 = (!(f0 <= 0.0f) ? sqrtf(f0) : ((f0 <= 0.0f) ? 0.0f : f1));
                if (t10 != 0) goto L_1a1e7c;
                t11 = *G<u32>(fr + 0);
                r0 = t11;
                f19 = 1.0f;
                r1 = fr + 0;
                r6 = r4 | (r4 << 0x1a);
                if ((s32)r4 > (s32)t11) {
                    if (r0 < r6) {
                        t12 = *G<u32>(fr + 4);
                        r0 = t12;
                        if ((s32)t12 < (s32)r4) {
                            if (r0 < r6) {
                                t13 = *G<u32>(fr + 8);
                                r0 = t13;
                                if ((s32)t13 < (s32)r4) {
                                    if (r0 < r6) goto L_1a1c98;
                                }
                            }
                        }
                    }
                }
                t14 = subf_31548C(r1);
                t15 = *G<float>(fr + 0);
                *G<float>(fr + 0) = t15 * (f19 / ((t14 <= f17) ? f17 : sqrtf(t14)));
                *G<float>(fr + 4) = *G<float>(fr + 4) * (f19 / ((t14 <= f17) ? f17 : sqrtf(t14)));
                t17 = *G<float>(fr + 8);
                *G<float>(fr + 8) = t17 * (f19 / ((t14 <= f17) ? f17 : sqrtf(t14)));
                r0 = 0;
                r14 = 0;
                f0 = t17 * (f19 / ((t14 <= f17) ? f17 : sqrtf(t14)));
                f1 = t17;
                f2 = t15;
            L_1a1c98:
                t18 = *G<u8>(r5 + 0x7b);
                r0 = t18 | r9;
                if ((t18 | r9) == 0) {
                    t19 = *G<u32>(r8);
                    *G<u32>(fr + 0xc) = t19;
                    t20 = *G<u32>(r8 + 4);
                    *G<u32>(fr + 0x10) = t20;
                    t21 = *G<u32>(r8 + 8);
                    *G<u32>(fr + 0x14) = t21;
                    r1 = t19;
                    r3 = fr + 0xc;
                    r2 = t20;
                    r0 = t21;
                    if ((s32)t19 < (s32)r4) {
                        if (r1 < r6) {
                            if ((s32)r2 < (s32)r4) {
                                if (r2 < r6) {
                                    if ((s32)r0 < (s32)r4) {
                                        if (r0 < r6) goto L_1a1e1c;
                                    }
                                }
                            }
                        }
                    }
                    t22 = subf_31548C(r3);
                    t24 = *G<float>(fr + 0xc) * (f19 / ((t22 <= f17) ? f17 : (!(t22 <= f17) ? sqrtf(t22) : f18)));
                    *G<float>(fr + 0xc) = t24;
                    t26 = *G<float>(fr + 0x10) * (f19 / ((t22 <= f17) ? f17 : (!(t22 <= f17) ? sqrtf(t22) : f18)));
                    *G<float>(fr + 0x10) = t26;
                    t28 = *G<float>(fr + 0x14) * (f19 / ((t22 <= f17) ? f17 : (!(t22 <= f17) ? sqrtf(t22) : f18)));
                    *G<float>(fr + 0x14) = t28;
                    t29 = *G<float>(fr + 0);
                    t30 = *G<float>(fr + 4);
                    t31 = *G<float>(fr + 8);
                    r0 = f2u((((t24 * t29) + t26 * t30) + t28 * t31));
                    r14 = 0;
                    f0 = ((t24 * t29) + t26 * t30) + t28 * t31;
                    f1 = t26;
                    f2 = t24;
                    r1 = 0x3f3504f3;
                    f18 = ((t22 <= f17) ? f17 : (!(t22 <= f17) ? sqrtf(t22) : f18));
                    f3 = t28;
                    f4 = t30;
                    f5 = t31;
                    if ((s32)f2u((((t24 * t29) + t26 * t30) + t28 * t31)) > (s32)0x3f3504f3) {
                        t32 = (u32)sub_3154A4(fr + 0xc, fr + 0, fr + 0x38);
                        *G<float>(fr + 0x38) = *G<float>(fr + 0x38) * 1.100000023841858f;
                        *G<float>(fr + 0x3c) = *G<float>(fr + 0x3c) * 1.100000023841858f;
                        *G<float>(fr + 0x40) = *G<float>(fr + 0x40) * 1.100000023841858f;
                        t36 = (u32)sub_31B9F4(fr + 0, fr + 0x38, fr + 0);
                        t37 = *G<u32>(fr + 0);
                        r2 = fr + 0;
                        r0 = t37;
                        f20 = 1.100000023841858f;
                        r1 = fr + 0;
                        r14 = 0;
                        if ((s32)t37 < (s32)r4) {
                            if (r0 < r6) {
                                t38 = *G<u32>(fr + 4);
                                r0 = t38;
                                if ((s32)t38 < (s32)r4) {
                                    if (r0 < r6) {
                                        t39 = *G<u32>(fr + 8);
                                        r0 = t39;
                                        if ((s32)t39 < (s32)r4) {
                                            if (r0 < r6) goto L_1a1e1c;
                                        }
                                    }
                                }
                            }
                        }
                        t40 = subf_31548C(r1);
                        *G<float>(fr + 0) = *G<float>(fr + 0) * (f19 / (!(t40 <= f17) ? sqrtf(t40) : f17));
                        *G<float>(fr + 4) = *G<float>(fr + 4) * (f19 / (!(t40 <= f17) ? sqrtf(t40) : f17));
                        t43 = *G<float>(fr + 8);
                        *G<float>(fr + 8) = t43 * (f19 / (!(t40 <= f17) ? sqrtf(t40) : f17));
                        r0 = 0;
                        r14 = 0;
                        f0 = t43 * (f19 / (!(t40 <= f17) ? sqrtf(t40) : f17));
                        f1 = t43;
                        f17 = (!(t40 <= f17) ? sqrtf(t40) : f17);
                    }
                }
            L_1a1e1c:
                t44 = *G<float>(fr + 0);
                *G<float>(fr + 0) = t44 * f16;
                t45 = *G<float>(fr + 4);
                *G<float>(fr + 4) = t45 * f16;
                t46 = *G<float>(fr + 8);
                *G<float>(fr + 8) = t46 * f16;
                *G<float>(fr + 0x2c) = t44 * f16;
                *G<float>(fr + 0x30) = t45 * f16;
                *G<float>(fr + 0x34) = t46 * f16;
                t47 = (u32)sub_1B779C(r5, fr + 0x2c, r10);
                return ((t47 != 0) ? r5 : t47);
            }
        }
        t48 = *G<u32>(r7);
        cnd_1a1e6c = t48 > (r4 + 1);
        r0 = t48;
        r4 = r4 + 1;
        if (cnd_1a1e6c) goto L_1a1b9c;
    }
L_1a1e7c:
    return 0;
}

// 0x1a1ea0: machine-generated draft
// not decompiled yet: sub_2DDA04, sub_2DE19C, sub_2EB8CC, sub_2EC658, sub_2F8444, sub_307DD8, sub_309A20, sub_318A78, sub_31B9F4
GFUNC(0x1a1ea0, u32, sub_1A1EA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t24{}, t25{}, t28{}, t29{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t4{}, t42{}, t5{}, t7{}, t9{};
    float t26{}, t40{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    t1 = *G<u32>(0x4ec440);
    t2 = *G<u32>(fr + 0x60);
    t4 = *G<u32>(*G<u32>(t1 + 0x42c));
    if (t4 > r3) { *G<u32>(t1 + 0x434) = r3; }
    if (t4 > r3) { *G<u8>(t1 + 0x43c) = 1; }
    t5 = (u32)sub_309A20(t1 + 0x428, ((t4 <= r3) ? 0xffffffff : r3));
    *G<u32>(t1 + 0x438) = t5;
    t7 = *G<u8>(t5 + 0x4c);
    r6 = r3;
    r8 = r0;
    r9 = r1;
    r11 = 0x4ec440;
    r10 = 1;
    r7 = t2;
    r5 = t1 + 0x428;
    r2 = 0;
    r14 = 0;
    r4 = t5;
    r1 = t7;
    r0 = t5;
    if (t7 != 0) {
        t9 = (u32)sub_2F8444(r6, r1, *G<u32>(r4 + 4));
        r2 = 0;
        r0 = ((t9 != 0) ? 0 : t9);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_1a20b0;
    }
    t10 = *G<u8>(r4 + 0x4b);
    r1 = t10;
    if (t10 != 0) {
        t12 = (u32)sub_2F8444(r6, r1, *G<u32>(r4));
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_1a20b0;
    }
    t13 = *G<u32>(r11);
    t14 = *G<u16>(r4 + 0x46);
    t16 = *G<u32>(*G<u32>(t13 + 0x3d8));
    if (t16 > ((t14 == 0) ? 0x3b : t14)) { *G<u32>(t13 + 0x3e0) = ((t14 == 0) ? 0x3b : t14); }
    if (t16 > ((t14 == 0) ? 0x3b : t14)) { *G<u8>(t13 + 0x3e8) = r10; }
    t17 = (u32)sub_309A20(t13 + 0x3d4, ((t16 <= ((t14 == 0) ? 0x3b : t14)) ? 0xffffffff : ((t14 == 0) ? 0x3b : t14)));
    *G<u32>(t13 + 0x3e4) = t17;
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u8>(fr + 0xf) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0) = 8;
    *G<u32>(fr + 4) = *G<u32>(t17);
    *G<u32>(fr + 8) = *G<u32>(t17 + 4);
    *G<u8>(fr + 0xe) = *G<u8>(*G<u32>(0x530640) + 0x405);
    t24 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t25 = *G<u32>(fr + 0x34);
    t26 = *G<float>(t17 + 8);
    t28 = (u32)sub_2EB8CC(fr + 0x14, *G<u32>(0x5408b0), r9, t25);
    r0 = t28;
    r1 = 0;
    r4 = t13 + 0x3d4;
    r2 = 0;
    r14 = 0;
    r5 = t17;
    r3 = t25;
    r6 = t24;
    f16 = t26;
    if (r7 != 0) {
        t29 = (u32)sub_31B9F4(fr + 0x14, r7, fr + 0x14);
        r2 = fr + 0x14;
        r1 = r7;
        r0 = t29;
        r14 = 0;
    }
    t31 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8ce);
    if (t31 != 0) { t32 = (u32)sub_2DE19C(((t31 != 0) ? (fr + 0x14) : t31)); }
    t33 = (u32)sub_307DD8(r6, fr + 0x14);
    t35 = *G<u32>(r6 + 0x10);
    *G<float>(r6 + 0x68) = f16 * 1.7999999523162842f;
    t36 = (u32)sub_2DDA04(0, 0x566ef927, 0xc61cf400, t35 + 0x14, f16 * 1.7999999523162842f, 0.0f, 0, 0, 0.0f, f3);
    *G<u32>(t36 + 0xc) = *G<u32>(t36 + 0xc) | 0x80;
    *G<u32>(r6 + 0x78) = t36;
    t38 = (u32)sub_318A78(r6, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = xr.s1;
    *G<u32>((r8 + 0x11b4) + (*G<u32>(r8 + 0x1474) << 2)) = t36;
    t42 = *G<u32>(r8 + 0x1474);
    *G<u32>(r8 + 0x1474) = t42 + 1;
    r0 = r6;
    r1 = t42 + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t40;
    r4 = t36;
L_1a20b0:
    return r0;
}

// 0x1a20e8: machine-generated draft
// not decompiled yet: sub_1F92EC, sub_320C24
GFUNC(0x1a20e8, u32, sub_1A20E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_320C24(0xf704, 0, 0, r3);
    if (t1 != 0) { t3 = (u32)sub_1F92EC(t1); }
    *G<u32>(0x4fbd24) = ((t1 != 0) ? t3 : t1);
    return ((t1 != 0) ? t3 : t1);
}

// 0x1a2110: machine-generated draft
// not decompiled yet: sub_1CD90C, sub_1E77A4, sub_2DBF0C, sub_2F8444, sub_2F9658, sub_309A20, sub_320C24
GFUNC(0x1a2110, u32, sub_1A2110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a22bc{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_1E77A4(fr + 0x18, r1);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x18);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    if (t2 != t3) {
        f18 = 100.0f;
        f17 = 50.0f;
        f16 = 0.0f;
        f19 = 200.0f;
        f20 = 400.0f;
        f21 = 600.0f;
        f22 = 800.0f;
        f23 = 1000.0f;
    L_1a2154:
        t4 = *G<u8>(r4 + 0xc);
        t5 = (u32)(s32)*G<s16>(r4 + 4);
        t6 = (u32)(s32)*G<s16>(r4 + 6);
        t7 = *G<u8>(r4 + 0xa);
        t8 = *G<u8>(r4 + 0xb);
        *G<u32>(fr + 8) = t4;
        t9 = *G<u32>(r4);
        t10 = *G<u32>(0x4ec440);
        t12 = *G<u32>(*G<u32>(t10 + 0x42c));
        if (t12 > t9) { *G<u32>(t10 + 0x434) = t9; }
        if (t12 > t9) { *G<u8>(t10 + 0x43c) = ((t12 > t9) ? 1 : t12); }
        t13 = (u32)sub_309A20(t10 + 0x428, ((t12 <= t9) ? 0xffffffff : t9));
        *G<u32>(t10 + 0x438) = t13;
        t15 = *G<u8>(t13 + 0x4c);
        r0 = t13;
        r9 = t5;
        r10 = t6;
        r11 = t7;
        r8 = t8;
        r7 = t9;
        r1 = t15;
        r6 = t10 + 0x428;
        r2 = 0;
        r14 = 0;
        r5 = t13;
        if (t15 != 0) {
            t17 = (u32)sub_2F8444(r7, r1, *G<u32>(r5 + 4));
            r2 = 0;
            r0 = t17;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) goto L_1a22bc;
        }
        t18 = *G<u8>(r5 + 0x4b);
        r1 = t18;
        if (t18 != 0) {
            t20 = (u32)sub_2F8444(r7, r1, *G<u32>(r5));
            r2 = 0;
            r0 = t20;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 == 0) goto L_1a22bc;
        }
        *G<float>(fr + 0xc) = f17 + (float)(s32)r9 * f18;
        *G<float>(fr + 0x10) = f16;
        *G<float>(fr + 0x14) = f17 + (float)(s32)r10 * f18;
        f1 = f17 + (float)(s32)r10 * f18;
        f2 = (float)(s32)r10;
        f0 = f16;
        f3 = (float)(s32)r9;
        switch (r11) {
            case 0: goto L_1a2248;
            case 1: goto L_1a2250;
            case 2: goto L_1a2258;
            case 3: goto L_1a2260;
            case 4: goto L_1a2268;
        }
        goto L_1a226c;
    L_1a2248:
        f0 = f19;
        goto L_1a226c;
    L_1a2250:
        f0 = f20;
        goto L_1a226c;
    L_1a2258:
        f0 = f21;
        goto L_1a226c;
    L_1a2260:
        f0 = f22;
        goto L_1a226c;
    L_1a2268:
        f0 = f23;
    L_1a226c:
        t21 = *G<u16>(r5 + 0x48);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = t21;
        t22 = *G<u32>(fr + 8);
        t25 = (u32)sub_2DBF0C(*G<u32>(*G<u32>(0x5361e4) + 0x18), fr + 0xc, t22, r7, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t26 = (u32)sub_320C24(0x18, 0, 0, 0);
        t27 = xr.r1;
        if (t26 != 0) { t28 = *G<u32>(r4); }
        if (t26 != 0) { t29 = (u32)sub_1CD90C(t26, ((t26 != 0) ? t28 : t27)); }
        t32 = (u32)sub_2F9658(*G<u32>(*G<u32>(0x5361e4) + 0x18), ((t26 != 0) ? t29 : t26), 0, 0, 0.0f);
        r0 = t32;
        r5 = 0x5361e4;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    L_1a22bc:
        t33 = *G<u32>(fr + 0x1c);
        cnd_1a22bc = t33 != (r4 + 0x10);
        r0 = t33;
        r4 = r4 + 0x10;
        if (cnd_1a22bc) goto L_1a2154;
    }
    return r0;
}

// 0x1a2300: machine-generated draft
// not decompiled yet: sub_2D4A0C, sub_2DC7FC, sub_2DDA7C, sub_2DDBF8, sub_2DDCB0, sub_2DE160, sub_2EC658, sub_2F8444, sub_2FE658, sub_307DD8, sub_3080CC, sub_309A20, sub_320C24
GFUNC(0x1a2300, u32, sub_1A2300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f3{}, f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t22{}, t24{}, t27{}, t30{}, t33{}, t34{}, t35{}, t38{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t55{}, t56{}, t7{}, t9{};
    float t32{}, t37{}, t57{};
    const Frame fr(148, 4);   // 144 bytes of locals, 1 stack arguments
    *G<u32>(fr + 144) = a4;
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    t1 = *G<u32>(0x4ec440);
    t2 = *G<u32>(fr + 0x90);
    t4 = *G<u32>(*G<u32>(t1 + 0x42c));
    if (t4 > t2) { *G<u32>(t1 + 0x434) = t2; }
    if (t4 > t2) { *G<u8>(t1 + 0x43c) = 1; }
    t5 = (u32)sub_309A20(t1 + 0x428, ((t4 <= t2) ? 0xffffffff : t2));
    *G<u32>(t1 + 0x438) = t5;
    t7 = *G<u8>(t5 + 0x4c);
    r6 = r1;
    r8 = r2;
    r10 = 1;
    r11 = 0x4ec440;
    r0 = t5;
    r7 = t2;
    r4 = t1 + 0x428;
    r14 = 0;
    r5 = t5;
    r1 = t7;
    r2 = 0;
    if (t7 != 0) {
        t9 = (u32)sub_2F8444(r7, r1, *G<u32>(r5 + 4));
        r2 = 0;
        r0 = ((t9 != 0) ? 0 : t9);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_1a25d4;
    }
    t10 = *G<u8>(r5 + 0x4b);
    r1 = t10;
    if (t10 != 0) {
        t12 = (u32)sub_2F8444(r7, r1, *G<u32>(r5));
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_1a25d4;
    }
    *G<float>(fr + 0xc) = 50.0f + (float)(s32)r6 * 100.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 50.0f + (float)(s32)r8 * 100.0f;
    t13 = *G<u32>(r11);
    t14 = *G<u16>(r5 + 0x46);
    t16 = *G<u32>(*G<u32>(t13 + 0x3d8));
    if (t16 > ((t14 == 0) ? 0x41 : t14)) { *G<u32>(t13 + 0x3e0) = ((t14 == 0) ? 0x41 : t14); }
    if (t16 > ((t14 == 0) ? 0x41 : t14)) { *G<u8>(t13 + 0x3e8) = r10; }
    t17 = (u32)sub_309A20(t13 + 0x3d4, ((t16 <= ((t14 == 0) ? 0x41 : t14)) ? 0xffffffff : ((t14 == 0) ? 0x41 : t14)));
    *G<u32>(t13 + 0x3e4) = t17;
    *G<u8>(fr + 0x34) = 0;
    *G<u8>(fr + 0x35) = 2;
    *G<u8>(fr + 0x36) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u8>(fr + 0x37) = 0;
    *G<u32>(fr + 0x28) = 0xc;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x2c) = *G<u32>(t17);
    *G<u32>(fr + 0x30) = *G<u32>(t17 + 4);
    t22 = *G<u8>(*G<u32>(0x530640) + 0x405);
    *G<u32>(fr + 0x38) = 0x10;
    *G<u8>(fr + 0x36) = t22;
    t24 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x28, 0, 0, 50.0f + (float)(s32)r6 * 100.0f, 50.0f + (float)(s32)r8 * 100.0f, 0, 0, 100.0f, (float)(s32)r8);
    *G<u8>(t24 + 0x7a) = 2;
    *G<u16>(t24 + 0x5e) = r7;
    *G<u16>(t24 + 0x78) = *G<u16>(r5 + 0x48);
    t27 = (u32)sub_2DC7FC(0, t24, fr + 0x3c);
    f16 = 0.0f;
    r0 = t27;
    r1 = 0;
    r6 = t24;
    r2 = 0;
    r14 = 0;
    r8 = 0;
    r9 = 2;
    r4 = t17;
    r10 = 0x530640;
    r11 = 0x540898;
    r3 = 0;
    if (t27 != 0) {
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x40);
        t30 = *G<u32>(fr + 0x44);
        *G<u32>(fr + 0x14) = t30;
        r0 = t30;
    }
    *G<u32>(r6 + 0x7c) = *G<u32>(r4 + 8);
    t32 = subf_2DC7A4(r6, fr + 8);
    t33 = *G<u32>(fr + 0xc);
    t34 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x18) = t33;
    *G<float>(fr + 0x1c) = t32;
    *G<u32>(fr + 0x20) = t34;
    t35 = (u32)sub_307DD8(r6, fr + 0x18);
    t37 = *G<float>(fr + 8);
    t38 = (u32)sub_2FE658(r6, 0, 0, 0, t37);
    *G<u32>(fr + 0x28) = r8;
    *G<u32>(fr + 0x2c) = 0x50b5a9df;
    *G<u32>(fr + 0x30) = 0x5493800;
    t40 = *G<u8>(*G<u32>(r10) + 0x405);
    *G<u32>(fr + 0x38) = 8;
    *G<u8>(fr + 0x36) = t40;
    t42 = (u32)sub_2EC658(*G<u32>(r11), fr + 0x28, 0, 0, t37, 0.0f, 0, 0, 0.0f, f3);
    t43 = (u32)sub_2D4A0C(r6, t42);
    *G<float>(fr + 0x10) = 60.0f;
    t44 = (u32)sub_320C24(0x80, 0, 0, 0);
    t45 = xr.r1;
    r0 = t44;
    r1 = t45;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = ((t44 == 0) ? 0 : r5);
    if (t44 != 0) {
        t46 = (u32)sub_2DE160(r0);
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t46;
    }
    t47 = *G<u32>(r4 + 0x10);
    r0 = t47;
    f1 = 200.0f;
    if ((t47 & 1) != 0) {
        t48 = *G<u32>(r4 + 8);
        t49 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0x48) = t48;
        *G<float>(fr + 0x4c) = f1;
        *G<u32>(fr + 0x50) = t49;
        t50 = (u32)sub_2DDCB0(r5, fr + 0xc, fr + 0x48, r3, f16);
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t52 = (u32)sub_2DDA7C(r5, fr + 0xc, 0, r3, *G<float>(r4 + 8), f1);
        r2 = 0;
        r1 = 0;
        r0 = t52;
        r3 = 0;
        r14 = 0;
    }
    t53 = (u32)sub_2DDBF8(r6, r5);
    t55 = (u32)sub_3080CC(*G<u32>(0x5408b0), r5);
    t56 = xr.r1;
    t57 = xr.s1;
    r1 = t56;
    r0 = r6;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f1 = t57;
L_1a25d4:
    return r0;
}

// 0x1a2610: machine-generated draft
// not decompiled yet: sub_19011C, sub_190144, sub_2DBC74, sub_2DBDE4, sub_2DBE84, sub_2DBECC, sub_2DDC04, sub_2DE580, sub_2DEFB4, sub_2DF97C, sub_2F82F4, sub_2FE658, sub_305B98, sub_307264, sub_309A20, sub_318A78, sub_3F1DA0
GFUNC(0x1a2610, u32, sub_1A2610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{};
    u32 t100{}, t101{}, t102{}, t103{}, t104{}, t106{}, t108{}, t109{}, t110{}, t111{}, t113{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t127{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t5{}, t50{}, t51{}, t55{}, t56{}, t57{}, t59{}, t61{}, t62{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t76{}, t77{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t98{}, t99{};
    u64 t41{}, t43{};
    float t63{}, t73{}, t74{}, t79{};
    bool cnd_1a26b8{}, cnd_1a2c80{}, cnd_1a2c8c{}, cnd_1a2d44{};
    const Frame fr(232);   // 232 bytes of locals
    *G<u32>(fr + 180) = r0;
    *G<u32>(fr + 184) = r1;
    *G<u32>(fr + 188) = r2;
    *G<u32>(fr + 192) = r3;
    t2 = (u32)sub_2F82F4();
    t4 = *G<u32>(fr + 0xb8);
    t5 = *G<u32>(0x4fbd24);
    *G<u32>(fr + 0x3c) = *G<u8>(t4);
    t7 = *G<u16>(t5 + 4);
    *G<u32>(fr + 0x54) = (u32)(s32)(s16)((t7 - *G<u16>(t5)) + 1);
    t9 = *G<u16>(t5 + 6);
    *G<u32>(fr + 0x64) = (u32)(s32)(s16)((t9 - *G<u16>(t5 + 2)) + 1);
    t12 = (u32)sub_305B98();
    *G<u32>(fr + 0x6c) = 0;
    *G<u32>(fr + 0x60) = t12;
    *G<u32>(fr + 0x38) = 0;
    r4 = 0x530640;
    r0 = 0;
    r1 = 0x7e5000dd + t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 1.0f;
    f27 = 1.0f;
    if ((0x7e5000dd + t12) != 0) {
        r0 = r1 - 0x509da604;
        if (r1 != 0x509da604) {
            cnd_1a26b8 = (r0 + 0x5a9d1c6e) != 0;
            r1 = 0x5a9d1c6e;
            r0 = r0 + 0x5a9d1c6e;
            if (cnd_1a26b8) goto L_1a26cc;
        }
    }
    *G<u32>(fr + 0x38) = 1;
    r0 = 1;
L_1a26cc:
    t13 = *G<u32>(fr + 0x54);
    *G<u32>(fr + 0x10) = 0;
    r0 = 0;
    if ((s32)t13 > (s32)0) {
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x54) - 3;
        *G<u32>(fr + 0x40) = *G<u32>(fr + 0x64) - 3;
        t16 = *G<u32>(fr + 0xb4);
        *G<u32>(fr + 0x20) = t16 + 0x1110;
        r0 = t16 + 0x1110;
        f19 = f16;
        f18 = 400.0f;
        f20 = 350.0f;
        f22 = 3.1415927410125732f;
        f26 = 1.5707963705062866f;
        f21 = -1.5707963705062866f;
        f25 = -5.0f;
    L_1a2724:
        t17 = *G<u32>(fr + 0x64);
        r0 = t17;
        r8 = 0;
        if ((s32)t17 > (s32)0) {
            t18 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x70) = ((t18 << 4) - t18) + (((t18 << 4) - t18) << 3);
            t19 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x44) = t19 + 3;
            r0 = t19 + 3;
            f23 = 1.0019999742507935f;
            f17 = 0.0f;
            r6 = t19 + 1;
        L_1a275c:
            t20 = *G<u32>(fr + 0x70);
            t21 = *G<u32>(0x4fbd24);
            *G<u32>(fr + 0x1c) = ((t21 + (t20 << 3)) + ((r8 + (r8 << 3)) << 2)) + 8;
            t22 = *G<u8>(((t21 + (t20 << 3)) + ((r8 + (r8 << 3)) << 2)) + 8);
            r9 = 0x4fbd20;
            r12 = t21 + (t20 << 3);
            r1 = t22;
            r3 = t21;
            if (t22 != 0) {
                t23 = *G<u8>(r3 + 0xa8cd);
                r3 = t23;
                if (t23 != 0) {
                    if (r1 == 7) goto L_1a2d44;
                }
                t24 = *G<u32>(0x4ec440);
                t26 = *G<u32>(*G<u32>(t24 + 0x544));
                if (t26 > r1) { *G<u32>(t24 + 0x54c) = r1; }
                if (t26 > r1) { *G<u8>(t24 + 0x554) = ((t26 > r1) ? 1 : t26); }
                t27 = (u32)sub_309A20(t24 + 0x540, ((t26 <= r1) ? 0xffffffff : r1));
                *G<u32>(t24 + 0x550) = t27;
                t29 = *G<u32>(fr + 0x1c);
                t30 = *G<u32>(fr + 0x3c);
                t31 = *G<u8>(t29 + 3);
                t32 = *G<u32>(((t27 + (t30 << 5)) + 8) + (t31 << 2));
                r5 = 0x4ec440;
                r0 = t31;
                r4 = t32;
                r1 = (t27 + (t30 << 5)) + 8;
                r2 = t30;
                r14 = 0;
                r3 = t29;
                if (t32 != 0) {
                    t33 = *G<u32>(r3 + 4);
                    r1 = t33;
                    if (t33 != 0) {
                        if ((r1 + 1) == 0) goto L_1a2cc0;
                        t34 = *G<u32>(r5);
                        t35 = *G<u8>(t34 + 0x3b0);
                        r0 = t34;
                        r4 = t34 + 0x39c;
                        r2 = t35;
                        if (t35 == 3) goto L_1a2af4;
                        goto L_1a2b04;
                    }
                    t36 = *G<u8>(r3);
                    r1 = *G<u8>(*G<u32>(fr + 0xb8) + 1);
                    f16 = f17;
                    r11 = 0x10;
                    if (!((t36 != 6) || (r0 != 0))) {
                        if (r1 != 9) {
                            t39 = *G<u32>(fr + 0x60);
                            t40 = *G<u32>(fr + 0x6c);
                            t41 = (u64)t39 * (u64)0x6c078965;
                            *G<u32>(fr + 0x60) = (u32)t41 + 0x269ec3;
                            t42 = (((t39 * 0x5d588b65) + ((t40 * 0x6c078965) + (u32)(t41 >> 32))) + 0) + ((((u32)t41 + 0x269ec3) < (u32)t41) ? 1 : 0);
                            *G<u32>(fr + 0x6c) = t42;
                            t43 = (u64)t42 * (u64)4;
                            r2 = 0x6c078965;
                            r0 = (u32)(t43 >> 32);
                            r1 = (u32)t43;
                            r3 = 0x5d588b65;
                            r7 = 0x269ec3;
                            r12 = (u32)t41;
                            r5 = (u32)(t41 >> 32);
                            r10 = 4;
                            f1 = f26;
                            f0 = (float)(u32)(t43 >> 32);
                            f16 = (float)(u32)(t43 >> 32) * f26;
                            goto L_1a28c4;
                        }
                    }
                    t44 = *G<u8>(r3 + 1);
                    r1 = t44 & 3;
                    if ((t44 & 3) != 0) {
                        f16 = ((r1 == 1) ? f21 : f16);
                        if (r1 != 1) {
                            f16 = ((r1 == 2) ? f22 : f16);
                            if (r1 != 2) {
                                f16 = ((r1 == 3) ? f26 : f16);
                            }
                        }
                    }
                L_1a28c4:
                    t45 = *G<u32>(fr + 0xb8);
                    t46 = *G<u32>(fr + 0xbc);
                    t47 = *G<u8>(t45 + 1);
                    *G<u32>(fr + 0) = *G<u32>(t46);
                    t50 = *G<u32>(fr + 0x1c);
                    t51 = *G<u32>(fr + 0xc0);
                    t55 = (u32)sub_2DE580(t51, 0, *G<u8>(t50), 0, f0, f1, *G<u32>(fr + 0));
                    t56 = (((s32)t55 >= (s32)0) ? (((t47 == 5) ? 0x300 : r11) | 0x20000) : ((t47 == 5) ? 0x300 : r11));
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = 0;
                    *G<u32>(fr + 8) = (((s32)t55 >= (s32)0) ? (t56 | 0x200) : t56);
                    t57 = *G<u32>(fr + 0x10);
                    t59 = (u32)sub_2DEFB4(*G<u32>(0x540d30), r4, t57, r8, f16, f27, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    *G<u32>(fr + 8) = t59;
                    t61 = *G<u32>(*G<u32>(t59 + 0xc));
                    t62 = (u32)sub_2FE658(t61, 0, 0, 0, f23);
                    r1 = 0;
                    r2 = 0;
                    r0 = t62;
                    r3 = 0;
                    r11 = (((s32)t55 >= (s32)0) ? (t56 | 0x200) : t56);
                    r14 = 0;
                    f0 = f23;
                    r7 = t55;
                    r4 = t61;
                    if ((s32)t55 >= (s32)0) {
                        t63 = *G<float>(fr + 0x10);
                        *G<float>(fr + 0x48) = f19;
                        *G<float>(fr + 0x4c) = f19;
                        *G<float>(fr + 0x58) = (float)(s32)f2u(t63);
                        *G<float>(fr + 0x5c) = (float)(s32)(0 - r8);
                        t65 = (u32)sub_2DBECC(*G<u32>(0x540b78), r7);
                        *G<u32>(fr + 0) = fr + 0x48;
                        t67 = (u32)sub_2DBE84(*G<u32>(0x540b78), r7, t65, fr + 0x58, f16, 0.0f, *G<u32>(fr + 0));
                        t68 = (u32)sub_2DF97C(r4, r7 & 0xff, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                        r1 = 0;
                        r5 = 0x540b78;
                        r0 = t68;
                        r2 = 0;
                        r14 = 0;
                        r3 = 0;
                    }
                    t69 = *G<u32>(fr + 0x1c);
                    t70 = *G<u32>(fr + 0x38);
                    t71 = *G<u8>(t69);
                    t72 = (((t71 - 0x10) > 0xc) ? 0 : (((t71 - 0x10) <= 0xc) ? 1 : (t71 - 0x10)));
                    r1 = t72 | t70;
                    r0 = t70;
                    if ((t72 | t70) != 0) {
                        t73 = *G<float>(r4 + 0x34);
                        f0 = (((s32)f2u(t73) < (s32)0x43c80000) ? f18 : t73);
                        r1 = 0x43c80000;
                        r0 = f2u(t73);
                    } else {
                        t74 = *G<float>(r4 + 0x34);
                        f1 = f20;
                        f0 = (((s32)f2u(t74) < (s32)0x43af0000) ? f20 : t74);
                        r1 = 0x43af0000;
                        r0 = f2u(t74);
                    }
                    *G<float>(r4 + 0x34) = f0;
                    t76 = (u32)sub_2DDC04(*G<u32>(r4 + 0x10), 0);
                    r1 = 0;
                    r0 = t76;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t76 != 0) {
                        t77 = (u32)sub_318A78(r4, 0, 0, r3, f19, f17, 0, 0, f2, f3);
                        t79 = xr.s1;
                        t81 = *G<u16>(*G<u32>(fr + 0xbc) + 0x14);
                        f1 = t79;
                        r2 = 0;
                        r1 = t81;
                        r0 = t77;
                        r3 = 0;
                        r14 = 0;
                        if (t81 != 0) {
                            t82 = *G<u32>(r4 + 0xc);
                            *G<u32>(r4 + 0xc) = t82 | 0x1000;
                            r1 = t82 | 0x1000;
                        }
                    }
                    *G<u32>(*G<u32>(fr + 0x1c) + 0xc) = r4;
                    t84 = *G<u32>(fr + 0x20);
                    t85 = *G<u32>(fr + 0xb4);
                    t86 = *G<u32>(t84 + 0xa0);
                    *G<u32>((t85 + 0x110) + (t86 << 2)) = r4;
                    t87 = *G<u32>(t84 + 0xa0);
                    *G<u32>(t84 + 0xa0) = t87 + 1;
                    r1 = t87 + 1;
                    r3 = t84;
                    r2 = t86;
                    goto L_1a2c9c;
                L_1a2af4:
                    t88 = *G<u32>(r4 + 8);
                    if (r1 == t88) { t89 = *G<u32>(r4 + 0xc); }
                    r2 = t88;
                    r0 = ((r1 == t88) ? t89 : r0);
                    if (r1 == t88) goto L_1a2b0c;
                L_1a2b04:
                    t90 = (u32)sub_307264(r4, r1);
                    r0 = t90;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                L_1a2b0c:
                    t91 = (u32)sub_309A20(r4, r0);
                    *G<u32>(r4 + 0x10) = t91;
                    t93 = *G<u32>(fr + 0x1c);
                    t94 = *G<u32>(t91);
                    t95 = *G<u8>(t93 + 1);
                    r1 = t91;
                    r0 = t95 >> 5;
                    r2 = 0;
                    r14 = 0;
                    r12 = t94;
                    switch (t95 >> 5) {
                        case 0: goto L_1a2b68;
                        case 1: goto L_1a2b50;
                        case 2: goto L_1a2b58;
                        case 3: goto L_1a2b68;
                        case 4: goto L_1a2b60;
                    }
                    goto L_1a2b68;
                L_1a2b50:
                    f0 = f22;
                    goto L_1a2b6c;
                L_1a2b58:
                    f0 = f26;
                    goto L_1a2b6c;
                L_1a2b60:
                    f0 = f21;
                    goto L_1a2b6c;
                L_1a2b68:
                    f0 = f17;
                L_1a2b6c:
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = 0;
                    *G<u32>(fr + 8) = 0x10;
                    t96 = *G<u32>(fr + 0x10);
                    t98 = (u32)sub_2DEFB4(*G<u32>(0x540d30), r12, t96 + 1, r8 + 1, f0, f27, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t99 = *G<u32>(fr + 0xb4);
                    *G<u32>(fr + 8) = t98;
                    t100 = *G<u32>(t98 + 0xc);
                    t101 = *G<u32>(fr + 0x1c);
                    t102 = *G<u32>(fr + 0x20);
                    t103 = *G<u32>(t100);
                    *G<u32>(t101 + 0xc) = t103;
                    t104 = *G<u32>(t102 + 0xa0);
                    *G<u32>((t99 + 0x110) + (t104 << 2)) = t103;
                    *G<u32>(t102 + 0xa0) = *G<u32>(t102 + 0xa0) + 1;
                    t106 = *G<u32>(fr + 8);
                    t108 = *G<u32>(*G<u32>(t106 + 0x14) + 0x24);
                    *G<u32>(fr + 0x18) = t108;
                    r1 = t108;
                    r0 = t106;
                    r2 = t99 + 0x110;
                    f24 = f0;
                    r3 = t104;
                    r14 = 0;
                    if (t108 != 0) {
                        t109 = *G<u32>(fr + 0x10);
                        r11 = 0x5408b0;
                        r5 = t109;
                        f16 = 500.0f;
                        r10 = r8 + 1;
                        r7 = r8 + 3;
                    L_1a2c04:
                        t110 = *G<u32>(fr + 0x10);
                        r0 = t110 - r5;
                        r4 = r8;
                        r9 = (t110 - r5) + 1;
                    L_1a2c14:
                        if (!((r5 == r6) && (r4 == r10))) {
                            t111 = *G<u32>(fr + 0x18);
                            t113 = (u32)sub_2DBDE4(*G<u32>(r11), t111, r5, r4);
                            *G<float>(fr + 0x74) = (float)(s32)r9 * f16;
                            *G<float>(fr + 0x78) = f17;
                            *G<float>(fr + 0x7c) = (float)(s32)((r8 - r4) + 1) * f16;
                            t115 = (u32)sub_2DBC74(*G<u32>(r11), fr + 0x74, 0, 0, (float)(s32)r5, (float)(s32)r4, 0, 0, f24);
                            r1 = 0;
                            r0 = t115;
                            r3 = 0;
                            r2 = 0;
                            r14 = 0;
                        }
                        cnd_1a2c80 = (s32)(r4 + 1) < (s32)r7;
                        r4 = r4 + 1;
                        if (cnd_1a2c80) goto L_1a2c14;
                        t116 = *G<u32>(fr + 0x44);
                        cnd_1a2c8c = (s32)(r5 + 1) < (s32)t116;
                        r0 = t116;
                        r5 = r5 + 1;
                        if (cnd_1a2c8c) goto L_1a2c04;
                    }
                L_1a2c9c:
                    t117 = *G<u32>(fr + 8);
                    r0 = t117;
                    if (t117 != 0) {
                        *G<float>(fr + 0x2c) = f17;
                        *G<float>(fr + 0x30) = f25;
                        *G<float>(fr + 0x34) = f17;
                        t118 = (u32)sub_3F1DA0(r0, fr + 0x2c);
                        r1 = 0;
                        r0 = t118;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                L_1a2cc0:
                    t119 = *G<u32>(fr + 0x1c);
                    t120 = *G<u8>(t119);
                    t121 = (((t120 != 7) && (t120 != 5)) ? (t120 == 0xa) : ((t120 == 7) || (t120 == 5)));
                    r0 = t119;
                    r1 = t120;
                    if (t121 == 0) {
                        t122 = *G<u32>(fr + 0x10);
                        r0 = t122;
                        if ((s32)t122 >= (s32)2) {
                            t123 = *G<u32>(fr + 0x50);
                            if (((s32)t123 >= (s32)r0) && ((s32)r8 >= (s32)3)) { t124 = *G<u32>(fr + 0x40); }
                            t125 = ((((s32)t123 >= (s32)r0) && ((s32)r8 >= (s32)3)) ? ((s32)((((s32)t123 >= (s32)r0) && ((s32)r8 >= (s32)3)) ? t124 : t123) < (s32)r8) : (((s32)t123 < (s32)r0) || ((s32)r8 < (s32)3)));
                            r1 = r0;
                            r0 = ((((s32)t123 >= (s32)r0) && ((s32)r8 >= (s32)3)) ? t124 : t123);
                            if (t125 == 0) {
                                t127 = (u32)sub_19011C(*G<u32>(0x5408b0), r1, r8);
                                t129 = *G<u8>(*G<u32>(fr + 0x1c) + 1);
                                r4 = 0x5408b0;
                                r2 = r8;
                                r0 = t129;
                                r1 = 0;
                                r3 = 0;
                                r14 = 0;
                                if ((t129 & 4) == 0) {
                                    t131 = *G<u32>(*G<u32>(fr + 0x1c) + 4);
                                    r0 = t131;
                                    if (t131 == 0) {
                                        t132 = *G<u32>(fr + 0x10);
                                        t134 = (u32)sub_190144(*G<u32>(r4), t132, r8, 1);
                                        r1 = 0;
                                        r0 = t134;
                                        r3 = 1;
                                        r2 = r8;
                                        r14 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_1a2d44:
            t135 = *G<u32>(fr + 0x64);
            cnd_1a2d44 = (s32)(r8 + 1) < (s32)t135;
            r0 = t135;
            r8 = r8 + 1;
            if (cnd_1a2d44) goto L_1a275c;
        }
        t136 = *G<u32>(fr + 0x10);
        t137 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x10) = t136 + 1;
        r0 = t136 + 1;
        r1 = t137;
        if ((s32)(t136 + 1) < (s32)t137) goto L_1a2724;
    }
    return r0;
}

// 0x1a2d88: machine-generated draft
// not decompiled yet: sub_2DDA04, sub_2DDA7C, sub_2DDBF8, sub_2DE160, sub_2EC658, sub_2F8444, sub_307DD8, sub_3080CC, sub_309A20, sub_320C24, sub_3F8FD4
GFUNC(0x1a2d88, u32, sub_1A2D88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t23{}, t25{}, t28{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t6{}, t8{}, t9{};
    float t24{}, t41{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x42c));
    if (t3 > r3) { *G<u32>(t1 + 0x434) = r3; }
    if (t3 > r3) { *G<u8>(t1 + 0x43c) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x428, ((t3 <= r3) ? 0xffffffff : r3));
    *G<u32>(t1 + 0x438) = t4;
    t6 = *G<u8>(t4 + 0x4c);
    r6 = r3;
    r7 = r1;
    r9 = r0;
    r11 = 0x4ec440;
    r10 = 1;
    r8 = r2;
    r5 = t1 + 0x428;
    r14 = 0;
    r4 = t4;
    r1 = t6;
    r0 = t4;
    r2 = 0;
    if (t6 != 0) {
        t8 = (u32)sub_2F8444(r6, r1, *G<u32>(r4 + 4));
        r2 = 0;
        r0 = ((t8 != 0) ? 0 : t8);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) goto L_1a2fc0;
    }
    t9 = *G<u8>(r4 + 0x4b);
    r1 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_2F8444(r6, r1, *G<u32>(r4));
        r2 = 0;
        r0 = t11;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_1a2fc0;
    }
    t12 = *G<u32>(r11);
    t13 = *G<u16>(r4 + 0x46);
    t15 = *G<u32>(*G<u32>(t12 + 0x3d8));
    if (t15 > ((t13 == 0) ? 0x14 : t13)) { *G<u32>(t12 + 0x3e0) = ((t13 == 0) ? 0x14 : t13); }
    if (t15 > ((t13 == 0) ? 0x14 : t13)) { *G<u8>(t12 + 0x3e8) = r10; }
    t16 = (u32)sub_309A20(t12 + 0x3d4, ((t15 <= ((t13 == 0) ? 0x14 : t13)) ? 0xffffffff : ((t13 == 0) ? 0x14 : t13)));
    *G<u32>(t12 + 0x3e4) = t16;
    *G<u8>(fr + 0x20) = 0;
    *G<u8>(fr + 0x21) = 2;
    *G<u8>(fr + 0x22) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x23) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x14) = 6;
    *G<u32>(fr + 0x18) = *G<u32>(t16);
    *G<u32>(fr + 0x1c) = *G<u32>(t16 + 4);
    *G<u8>(fr + 0x22) = *G<u8>(*G<u32>(0x530640) + 0x405);
    t23 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
    t24 = *G<float>(t16 + 8);
    *G<float>(fr + 8) = 50.0f + (float)(s32)r7 * 100.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 50.0f + (float)(s32)r8 * 100.0f;
    t25 = (u32)sub_307DD8(t23, fr + 8);
    *G<float>(t23 + 0x68) = t24 * 1.7999999523162842f;
    *G<u16>(t23 + 0x5e) = r6;
    t28 = (u32)sub_2DDA04(0, 0x15be1ad4, 0xe7127800, *G<u32>(t23 + 0x10) + 0x14, t24 * 1.7999999523162842f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0xc) = *G<u32>(t28 + 0xc) | 0x80;
    *G<u32>(t23 + 0x7c) = t28;
    *G<u32>((r9 + 0x11b4) + (*G<u32>(r9 + 0x1474) << 2)) = t28;
    *G<u32>(r9 + 0x1474) = *G<u32>(r9 + 0x1474) + 1;
    t32 = (u32)sub_320C24(0x80, 0, 0, 0);
    t33 = xr.r1;
    r0 = t32;
    r1 = t33;
    r4 = t23;
    r2 = 0;
    r14 = 0;
    r5 = ((t32 == 0) ? 0 : t16);
    r3 = 0;
    f16 = t24;
    if (t32 != 0) {
        t34 = (u32)sub_2DE160(r0);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t34;
    }
    t35 = (u32)sub_2DDA7C(r5, fr + 8, 0, r3, f16, 200.0f);
    t36 = (u32)sub_3F8FD4(r5, (u32)(u16)r6);
    t37 = (u32)sub_2DDBF8(r4, r5);
    t39 = (u32)sub_3080CC(*G<u32>(0x5408b0), r5);
    t40 = xr.r1;
    t41 = xr.s1;
    r2 = 0;
    f1 = t41;
    r1 = t40;
    r0 = r4;
    r3 = 0;
    r14 = 0;
L_1a2fc0:
    return r0;
}

// 0x1a2ff8: machine-generated draft
// not decompiled yet: sub_18E74C, sub_1A3E18, sub_1D01A8, sub_2DBBC0, sub_2E9F64, sub_2F9AC8, sub_305B98, sub_307DD8, sub_318A78, sub_408F00
GFUNC(0x1a2ff8, u32, sub_1A2FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t45{}, t46{}, t49{}, t5{}, t50{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t61{}, t63{}, t64{}, t65{}, t68{}, t69{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t81{};
    float t41{};
    bool cnd_1a31ec{}, cnd_1a3220{}, cnd_1a32a0{}, cnd_1a32c0{}, cnd_1a3334{}, cnd_1a3378{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_1A3E18(r0);
    t3 = (u32)sub_2E9F64(*G<u32>(0x540b78), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(0x530640);
    t5 = *G<u32>(r0 + 0x1a04);
    t6 = *G<u8>(t4 + 0x405);
    r5 = r1;
    r4 = r0;
    r11 = r2;
    r3 = 0;
    r14 = 0;
    r8 = 0x530640;
    r10 = t6;
    r1 = r0 + 0x1a04;
    r2 = t5;
    r0 = t4;
    if (t5 != 0) {
        *G<u32>(fr + 0xc) = *G<u32>(r5);
        *G<u32>(fr + 0x10) = *G<u32>(r5 + 4);
        *G<u32>(fr + 0x14) = *G<u32>(r5 + 8);
        t10 = *G<u8>(r0 + 0x405);
        if (t10 != 0) { *G<float>(fr + 0x10) = ((t10 != 0) ? -1000.0f : f0); }
        t14 = (u32)sub_307DD8(*G<u32>(*G<u32>(*G<u32>(r1) + 0xc)), fr + 0xc);
        t15 = xr.r1;
        r2 = 0;
        r0 = t14;
        r1 = t15;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(0x1a80 + r4);
    r0 = t16;
    if (t16 != 0) {
        t17 = (u32)sub_408F00(r0, r5, r10, r11);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t17;
        r14 = 0;
    }
    t18 = *G<u32>(0x1a84 + r4);
    r0 = t18;
    if (t18 != 0) {
        t19 = (u32)sub_18E74C(r0, r5, r10, r11, 0.0f, f1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t19;
        r14 = 0;
    }
    t20 = *G<u8>(r4 + 0x1a30);
    r7 = r4 + 0x1a00;
    r0 = t20;
    if (t20 == 0) goto L_1a30e8;
    if (r10 == 2) {
        t21 = (u32)sub_1D01A8(r4 + 0x1a0c, r11);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1a30e0:
    return r0;
L_1a30e8:
    if (r10 <= 1) goto L_1a30e0;
    t22 = *G<u32>(r11);
    t23 = *G<u32>(r11 + 4);
    t24 = *G<u32>(r11 + 8);
    *G<u32>(fr + 0) = t22;
    *G<u32>(fr + 4) = t23;
    *G<u32>(fr + 8) = t24;
    r0 = t22;
    r1 = t23;
    r2 = t24;
    if (r10 != 2) goto L_1a30e0;
    t25 = *G<u32>(r4 + 0x1a08);
    r6 = r4 + 0x1a08;
    r0 = t25;
    if (t25 != 0) {
        t29 = (u32)sub_2F9AC8(*G<u32>(*G<u32>(*G<u32>(r0 + 0xc)) + 0x10), fr + 0);
        t31 = (u32)sub_305B98();
        r0 = t31 - 0x1587fae0;
        r1 = 0x1587fae0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t31 != 0x1587fae0) goto L_1a3208;
        t32 = *G<u32>(r5 + 8);
        t33 = *G<u32>(r6);
        r0 = t33;
        r1 = (((s32)t32 >= (s32)0x45c67000) ? 0 : (((s32)t32 < (s32)0x45c67000) ? 1 : 0x45c67000));
        if (t33 == 0) goto L_1a3208;
        t35 = *G<u32>(*G<u32>(r0 + 0xc));
        if (((r1 == 0) ? 0x495650 : ((r1 != 0) ? 0x495648 : r1)) != 0) { t36 = *G<u32>(((r1 == 0) ? 0x495650 : ((r1 != 0) ? 0x495648 : r1))); }
        t37 = ((((r1 == 0) ? 0x495650 : ((r1 != 0) ? 0x495648 : r1)) == 0) ? 0xffffffff : ((((r1 == 0) ? 0x495650 : ((r1 != 0) ? 0x495648 : r1)) != 0) ? t36 : r2));
        r0 = t35 + 0x28;
        r1 = ((r1 == 0) ? 0x495650 : ((r1 != 0) ? 0x495648 : r1));
        r5 = t35;
        r2 = t37;
        if ((t35 + 0x28) != 0) {
            t38 = *G<u32>(r0);
            r0 = t38;
            if (t38 == r2) goto L_1a3208;
        }
        t39 = (u32)sub_318A78(r5, r1, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
        t41 = xr.s1;
        *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) & 0xffffff7f;
        t45 = vcallx(r5, 3, 1, *G<u32>(*G<u32>(r5) + 0xc), 0, 0.0f, t41, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        r2 = 0;
        r0 = t45;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t46 = *G<u32>(0x11b0 + r4);
        r0 = r4 + (t46 << 2);
        r5 = r4 + 0x110;
        r6 = (r4 + (t46 << 2)) + 0x110;
        if ((r4 + 0x110) != ((r4 + (t46 << 2)) + 0x110)) {
        L_1a31ec:
            t49 = (u32)sub_2F9AC8(*G<u32>(*G<u32>(r5) + 0x10), fr + 0);
            cnd_1a31ec = (r5 + 4) != r6;
            r0 = t49;
            r1 = fr + 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 4;
            if (cnd_1a31ec) goto L_1a31ec;
        }
    }
L_1a3208:
    t50 = *G<u32>(r4 + 0x1474);
    r6 = r4 + 0x1474;
    r5 = 0;
    r0 = t50;
    if (t50 > 0) {
    L_1a3220:
        t53 = (u32)sub_2F9AC8(*G<u32>(*G<u32>((r4 + (r5 << 2)) + 0x11b4) + 0x10), fr + 0);
        t54 = *G<u32>(r6);
        cnd_1a3220 = t54 > (r5 + 1);
        r0 = t54;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_1a3220) goto L_1a3220;
    }
    t55 = *G<u16>(r4 + 0x19bc);
    t56 = ((t55 > 0) ? (((t55 > 0) ? (r4 + 0x1800) : r9) + 0x7c) : ((t55 > 0) ? (r4 + 0x1800) : r9));
    r8 = r4 + 0x1900;
    r5 = 0;
    r0 = t55;
    r9 = t56;
    if (t55 > 0) {
    L_1a3264:
        t59 = (u32)sub_2F9AC8(*G<u32>(*G<u32>((r4 + (r5 << 2)) + 0x187c) + 0x10), fr + 0);
        t61 = *G<u16>(*G<u32>((r4 + (r5 << 2)) + 0x187c) + 4);
        r6 = (r4 + (r5 << 2)) + 0x187c;
        r1 = fr + 0;
        r0 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t61 == 2) {
            t63 = (u32)sub_2DBBC0(*G<u32>(r9 + (r5 << 2)), r10, r11);
            r0 = t63;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t64 = *G<u16>(r8 + 0xbc);
        cnd_1a32a0 = t64 > (r5 + 1);
        r0 = t64;
        r5 = r5 + 1;
        if (cnd_1a32a0) goto L_1a3264;
    }
    t65 = *G<u16>(r7);
    r0 = t65;
    r5 = 0;
    if (t65 > 0) {
    L_1a32c0:
        t68 = (u32)sub_2F9AC8(*G<u32>(*G<u32>((r4 + (r5 << 2)) + 0x19c0) + 0x10), fr + 0);
        t69 = *G<u16>(r7);
        cnd_1a32c0 = t69 > (r5 + 1);
        r0 = t69;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_1a32c0) goto L_1a32c0;
    }
    t70 = *G<u32>(r4 + 0x17b0);
    t71 = ((t70 > 0) ? (((t70 > 0) ? (r4 + 0x1000) : r7) + 0x730) : ((t70 > 0) ? (r4 + 0x1000) : r7));
    r6 = r4 + 0x17b0;
    r5 = 0;
    r0 = t70;
    r7 = t71;
    if (t70 > 0) {
    L_1a3308:
        t73 = *G<u16>(*G<u32>((r4 + (r5 << 2)) + 0x1730) + 4);
        r0 = t73;
        if (t73 == 2) {
            t75 = (u32)sub_2DBBC0(*G<u32>(r7 + (r5 << 2)), r10, r11);
            r0 = t75;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t76 = *G<u32>(r6);
        cnd_1a3334 = t76 > (r5 + 1);
        r0 = t76;
        r5 = r5 + 1;
        if (cnd_1a3334) goto L_1a3308;
    }
    r5 = 0;
L_1a3348:
    t77 = *G<u32>((r4 + ((r5 + (r5 << 1)) << 3)) + 0x1a9c);
    r0 = t77;
    if (t77 != 0) {
        t81 = (u32)sub_2F9AC8(*G<u32>(*G<u32>(*G<u32>(r0 + 0xc)) + 0x10), fr + 0);
        r0 = t81;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1a3378 = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_1a3378) goto L_1a3348;
    return r0;
}

// 0x1a33b8: machine-generated draft
// not decompiled yet: sub_18E53C, sub_19EF20, sub_19F098, sub_19F97C, sub_1A12A4, sub_1A1484, sub_1A2110, sub_1A42EC, sub_1DC9B0, sub_1DCCF0, sub_1DCDD4, sub_1E73A0, sub_2DBB48, sub_2DBB74, sub_2DE960, sub_2F1C54, sub_305B98
GFUNC(0x1a33b8, u32, sub_1A33B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a3498{}, cnd_1a3590{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2F1C54(0xffffffff);
    t3 = (u32)sub_305B98();
    t4 = (u32)sub_1A12A4(r0, t3);
    t5 = (u32)sub_19F97C(r0, t3);
    t6 = (u32)sub_1A42EC(r0, t3);
    t7 = (u32)sub_19EF20(r0, t3, t1);
    t8 = (u32)sub_1A1484(r0, t3);
    t9 = (u32)sub_1A2110(0, t3);
    t10 = (u32)sub_1E73A0(fr + 0, t3);
    t11 = *G<u32>(fr + 0);
    t12 = *G<u32>(fr + 4);
    if (t12 != (t11 + 8)) { t13 = *G<u32>(0x4fbd24); }
    r5 = r0;
    r1 = t12;
    r2 = 0;
    r3 = t11;
    r12 = t13;
    r14 = 0;
    r8 = 0x530640;
    r6 = t1;
    r4 = t3;
    r9 = 0x4fbd20;
    r0 = t11 + 8;
    if (t12 != (t11 + 8)) {
    L_1a345c:
        t14 = (u32)(s32)*G<s16>(r0 + 4);
        t15 = (u32)(s32)*G<s16>(r0 + 6);
        r2 = t14;
        r1 = t15;
        if (!(((t14 + 1) == 0) && ((t15 + 1) == 0))) {
            t16 = *G<u32>(r0);
            t17 = r12 + ((((r2 << 4) - r2) + (((r2 << 4) - r2) << 3)) << 3);
            *G<u32>((t17 + ((r1 + (r1 << 3)) << 2)) + 0x10) = ((t16 == 0) ? 0xffffffff : t16);
            r2 = ((t16 == 0) ? 0xffffffff : t16);
            r1 = (t17 + ((r1 + (r1 << 3)) << 2)) + 8;
            r6 = t17;
        }
        t18 = *G<u32>(fr + 4);
        cnd_1a3498 = t18 != (r0 + 8);
        r1 = t18;
        r0 = r0 + 8;
        if (cnd_1a3498) goto L_1a345c;
    }
    t19 = *G<u32>(r3);
    r6 = t19;
    if (t19 != 0) {
        t20 = (u32)sub_2DE960(r4);
        t22 = (u32)sub_2DBB74(*G<u32>(r8) + 0x54, r6);
        t23 = *G<u32>(r9 + 4);
        t24 = *G<u8>(t20 + 0x14);
        *G<u8>(t23 + 0xa8cb) = t24;
        r0 = t24;
        r1 = t23 + 0xa8cb;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t20;
    } else {
        t25 = *G<u32>(0x4955d4);
        t27 = (u32)sub_2DBB74(*G<u32>(r8) + 0x54, t25);
        t28 = *G<u32>(r9 + 4);
        *G<u8>(t28 + 0xa8cb) = 0;
        r0 = t28 + 0xa8cb;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t29 = (u32)sub_19F098(r5, r4);
    t30 = (u32)sub_2DBB48(fr + 0, r4);
    t31 = *G<u32>(fr + 4);
    t32 = *G<u32>(fr + 0);
    t33 = ((t31 != t32) ? (((t31 != t32) ? (r5 + 0x1800) : r6) + 0x284) : ((t31 != t32) ? (r5 + 0x1800) : r6));
    t34 = ((t31 != t32) ? (((t31 != t32) ? (r5 + 0x1800) : r7) + 0x288) : ((t31 != t32) ? (r5 + 0x1800) : r7));
    r1 = 0;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = r4;
    r6 = t33;
    r7 = t34;
    r4 = t32;
    if (t31 != t32) {
    L_1a354c:
        t35 = *G<u8>(r4 + 0xc);
        t36 = (u32)(s32)*G<s16>(r4 + 8);
        t37 = (u32)(s32)*G<s16>(r4 + 0xa);
        r0 = t35;
        r1 = t36;
        r2 = t37;
        if (t35 != 0) {
            if (r0 != 1) {
                if (r0 == 2) { t38 = *G<u32>(r7); }
                if (r0 == 2) { t39 = (u32)sub_1DCCF0(((r0 == 2) ? t38 : r0), r1, r2); }
                r0 = ((r0 == 2) ? t39 : ((r0 == 2) ? t38 : r0));
            } else {
                t40 = *G<u32>(r4);
                t42 = (u32)sub_18E53C(*G<u32>(r6), r1, r2, t40 & 0xff);
                r3 = t40 & 0xff;
                r0 = t42;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
        t43 = *G<u32>(fr + 4);
        cnd_1a3590 = t43 != (r4 + 0x10);
        r0 = t43;
        r4 = r4 + 0x10;
        if (cnd_1a3590) goto L_1a354c;
    }
    t44 = *G<u32>(r5 + 0x1a88);
    t45 = *G<u32>(t44 + 0x80);
    r5 = r5 + 0x1a88;
    r0 = t44;
    r1 = t45;
    if (t45 != 0) {
        t46 = (u32)sub_1DC9B0(r0, 0, 0, 0, 100.0f);
        t47 = (u32)sub_2DE960(r8);
        t48 = *G<u32>(t47 + 8);
        if (t48 != 0) { t49 = *G<u32>(t47 + 0xc); }
        r1 = t48;
        r2 = t49;
        r3 = 0;
        r14 = 0;
        r0 = t47;
        if (!((t48 == 0) || (t49 == 0))) {
            t50 = *G<u32>(r0);
            t52 = (u32)sub_1DCDD4(*G<u32>(r5), r1, r2, t50, f0, f1, 0, 0, f2, f3);
            r3 = 0;
            r0 = t52;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1a3604: machine-generated draft
// not decompiled yet: sub_2F26B0, sub_2F27D4, sub_2F2EF8
GFUNC(0x1a3604, u32, sub_1A3604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t17{}, t18{}, t19{}, t20{}, t23{}, t25{}, t3{}, t4{}, t6{}, t9{};
    float t15{}, t21{};
    bool cnd_1a3704{}, cnd_1a3738{}, cnd_1a3750{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x17b0);
    r5 = 0;
    r7 = r0;
    r10 = 0x530640;
    r4 = 0;
    r8 = t1;
    r0 = r0 + 0x17b0;
    if ((s32)t1 > (s32)0) {
        r11 = 0x3727c5ac;
        f16 = 57.2957763671875f;
        r9 = r7 + 0x1730;
    L_1a3644:
        t3 = *G<u16>(*G<u32>((r7 + (r4 << 2)) + 0x1730) + 4);
        r0 = t3;
        if (t3 == 9) {
            t4 = *G<u32>(r9 + (r4 << 2));
            t6 = *G<u32>(*G<u32>(t4 + 0x54) + 0x10);
            r6 = t4;
            r0 = t6;
            if ((s32)t6 > (s32)r11) {
                t9 = vcall(r6, 8, *G<u32>(*G<u32>(r6) + 0x20), r2, r3);
                *G<u8>(fr + 8) = t9;
                t11 = (u32)sub_2F26B0(*G<u32>(r10), 0x5c, r5, fr + 8);
                t12 = *G<u32>(r6 + 0x10);
                *G<u16>(fr + 0) = ftos(*G<float>(t12 + 0x14));
                *G<u16>(fr + 2) = ftos(*G<float>(t12 + 0x18));
                t15 = *G<float>(t12 + 0x1c);
                *G<u16>(fr + 4) = ftos(t15);
                t17 = (u32)sub_2F27D4(*G<u32>(r10), 0x5d, r5, fr + 0);
                t18 = *G<u32>(r6 + 0x10);
                t19 = *G<u32>(t18 + 0x10);
                r0 = t19;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = u2f(ftos(t15));
                r6 = t18;
                if ((t19 & 8) != 0) {
                    t20 = (u32)sub_2F2EF8(r6 + 0x2c, r6 + 0x38, r2, r3);
                    r1 = 0;
                    r0 = t20;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t21 = *G<float>(r6 + 0x30);
                *G<u16>(fr + 0xc) = ftos((t21 * f16));
                t23 = (u32)sub_2F27D4(*G<u32>(r10), 0x5e, r5, fr + 0xc);
                cnd_1a3704 = (s32)(r5 + 1) >= (s32)0x18;
                f0 = u2f(ftos((t21 * f16)));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t23;
                r14 = 0;
                r5 = r5 + 1;
                if (cnd_1a3704) goto L_1a3774;
            }
        }
        cnd_1a3738 = (s32)(r4 + 1) < (s32)r8;
        r4 = r4 + 1;
        if (cnd_1a3738) goto L_1a3644;
        if ((s32)r5 >= (s32)0x18) goto L_1a3774;
    }
    r4 = 0;
L_1a3750:
    *G<u8>(fr + 0) = r4;
    t25 = (u32)sub_2F26B0(*G<u32>(r10), 0x5c, r5, fr + 0);
    cnd_1a3750 = (s32)(r5 + 1) < (s32)0x18;
    r0 = t25;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1a3750) goto L_1a3750;
L_1a3774:
    return r0;
}

// 0x1a378c: machine-generated draft
GFUNC(0x1a378c, u32, sub_1A378C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>((r0 + (r1 << 2)) + 0x1730);
}

// 0x1a37a0: machine-generated draft
// not decompiled yet: sub_2DBAD4, sub_2DBAF0, sub_2F086C, sub_3084E0, sub_408C04
GFUNC(0x1a37a0, u32, sub_1A37A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t64{}, t65{}, t66{}, t67{}, t7{}, t70{}, t71{}, t72{}, t73{}, t8{}, t9{};
    float t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{};
    bool cnd_1a380c{}, cnd_1a38c0{}, cnd_1a3998{}, cnd_1a39f4{}, cnd_1a3a50{}, cnd_1a3a98{};
    t1 = *G<u32>(r0 + 0x1474);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x1000) : r10) + 0x1b4) : ((t1 > 0) ? (r0 + 0x1000) : r10));
    r6 = 0;
    r7 = r0;
    r9 = r0 + 0x1474;
    r8 = r1;
    r10 = t2;
    r0 = t1;
    if (t1 > 0) {
    L_1a37cc:
        t3 = *G<u32>(r10 + (r6 << 2));
        r5 = t3;
        if (t3 != 0) {
            t4 = *G<u16>(r5 + 4);
            r0 = t4;
            if (t4 == 2) {
                t5 = (u32)sub_3084E0();
                r4 = 1;
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)t5 > (s32)1) {
                L_1a37f8:
                    t6 = (u32)sub_2F086C(r4);
                    r0 = t6;
                    r1 = 0;
                    r14 = 0;
                    if (t6 == r5) goto L_1a38c0;
                    t7 = (u32)sub_3084E0();
                    cnd_1a380c = (s32)t7 > (s32)(r4 + 1);
                    r4 = r4 + 1;
                    r0 = t7;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (cnd_1a380c) goto L_1a37f8;
                }
            }
            if (r8 != 0) {
                t8 = *G<u8>(r5 + 0x5c);
                r0 = t8;
                r1 = t8 & 2;
                r11 = t8 & 1;
                r4 = (t8 & 2) >> 1;
            } else {
                t9 = (u32)sub_2DBAF0(r5);
                t10 = (u32)sub_2DBAD4(r5);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r11 = 0;
                r4 = 0;
            }
            t13 = vcall(r5, 3, r11, *G<u32>(*G<u32>(r5) + 0xc), r3);
            t75 = xr.s1;
            t74 = xr.s0;
            t14 = *G<u32>(r5 + 0xc);
            t15 = ((r4 == 0) ? (((r4 != 0) ? (t14 | 0x80) : t14) & 0xffffff7f) : ((r4 != 0) ? (t14 | 0x80) : t14));
            *G<u32>(r5 + 0xc) = t15;
            t16 = *G<u16>(r5 + 4);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t74;
            f1 = t75;
            if (t16 == 9) {
                t17 = *G<u32>(r5 + 0x78);
                r5 = t17;
                if (t17 != 0) {
                    t20 = vcall(r5, 3, r11, *G<u32>(*G<u32>(r5) + 0xc), r3);
                    t77 = xr.s1;
                    t76 = xr.s0;
                    t21 = *G<u32>(r5 + 0xc);
                    t22 = ((r4 == 0) ? (((r4 != 0) ? (t21 | 0x80) : t21) & 0xffffff7f) : ((r4 != 0) ? (t21 | 0x80) : t21));
                    *G<u32>(r5 + 0xc) = t22;
                    r0 = t22;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t76;
                    f1 = t77;
                }
            }
        }
    L_1a38c0:
        t23 = *G<u32>(r9);
        cnd_1a38c0 = t23 > (r6 + 1);
        r0 = t23;
        r6 = r6 + 1;
        if (cnd_1a38c0) goto L_1a37cc;
    }
    t24 = *G<u16>(r7 + 0x19bc);
    t25 = ((t24 > 0) ? (((t24 > 0) ? (r7 + 0x1800) : r10) + 0x7c) : ((t24 > 0) ? (r7 + 0x1800) : r10));
    r9 = r7 + 0x1900;
    r4 = 0;
    r0 = t24;
    r10 = t25;
    if (t24 > 0) {
    L_1a38ec:
        t26 = *G<u32>(r10 + (r4 << 2));
        r5 = t26;
        if (t26 != 0) {
            if (r8 != 0) {
                t27 = *G<u8>(r5 + 0x5c);
                r0 = t27;
                r1 = t27 & 2;
                r11 = t27 & 1;
                r6 = (t27 & 2) >> 1;
            } else {
                t28 = (u32)sub_2DBAF0(r5);
                t29 = (u32)sub_2DBAD4(r5);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r11 = 0;
                r6 = 0;
            }
            t32 = vcall(r5, 3, r11, *G<u32>(*G<u32>(r5) + 0xc), r3);
            t79 = xr.s1;
            t78 = xr.s0;
            t33 = *G<u32>(r5 + 0xc);
            t34 = ((r6 == 0) ? (((r6 != 0) ? (t33 | 0x80) : t33) & 0xffffff7f) : ((r6 != 0) ? (t33 | 0x80) : t33));
            *G<u32>(r5 + 0xc) = t34;
            t35 = *G<u16>(r5 + 4);
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t78;
            f1 = t79;
            if (t35 == 9) {
                t36 = *G<u32>(r5 + 0x78);
                r5 = t36;
                if (t36 != 0) {
                    t39 = vcall(r5, 3, r11, *G<u32>(*G<u32>(r5) + 0xc), r3);
                    t81 = xr.s1;
                    t80 = xr.s0;
                    t40 = *G<u32>(r5 + 0xc);
                    t41 = ((r6 == 0) ? (((r6 != 0) ? (t40 | 0x80) : t40) & 0xffffff7f) : ((r6 != 0) ? (t40 | 0x80) : t40));
                    *G<u32>(r5 + 0xc) = t41;
                    r0 = t41;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t80;
                    f1 = t81;
                }
            }
        }
        t42 = *G<u16>(r9 + 0xbc);
        cnd_1a3998 = t42 > (r4 + 1);
        r0 = t42;
        r4 = r4 + 1;
        if (cnd_1a3998) goto L_1a38ec;
    }
    t43 = *G<u16>(r7 + 0x1a00);
    r6 = r7 + 0x1a00;
    r4 = 0;
    r0 = t43;
    if (t43 > 0) {
    L_1a39bc:
        t44 = *G<u32>((r7 + 0x19c0) + (r4 << 2));
        r0 = r7 + 0x19c0;
        r5 = t44;
        if (t44 != 0) {
            t47 = vcall(r5, 3, r8, *G<u32>(*G<u32>(r5) + 0xc), r3);
            t83 = xr.s1;
            t82 = xr.s0;
            t48 = *G<u32>(r5 + 0xc);
            t49 = ((r8 == 0) ? (((r8 != 0) ? (t48 | 0x80) : t48) & 0xffffff7f) : ((r8 != 0) ? (t48 | 0x80) : t48));
            *G<u32>(r5 + 0xc) = t49;
            r0 = t49;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t82;
            f1 = t83;
        }
        t50 = *G<u16>(r6);
        cnd_1a39f4 = t50 > (r4 + 1);
        r0 = t50;
        r4 = r4 + 1;
        if (cnd_1a39f4) goto L_1a39bc;
    }
    t51 = *G<u32>(r7 + 0x11b0);
    r6 = r7 + 0x1000;
    r4 = 0;
    r0 = t51;
    if (t51 > 0) {
    L_1a3a18:
        t52 = *G<u32>((r7 + 0x110) + (r4 << 2));
        r0 = r7 + 0x110;
        r5 = t52;
        if (t52 != 0) {
            t55 = vcall(r5, 3, r8, *G<u32>(*G<u32>(r5) + 0xc), r3);
            t85 = xr.s1;
            t84 = xr.s0;
            t56 = *G<u32>(r5 + 0xc);
            t57 = ((r8 == 0) ? (((r8 != 0) ? (t56 | 0x80) : t56) & 0xffffff7f) : ((r8 != 0) ? (t56 | 0x80) : t56));
            *G<u32>(r5 + 0xc) = t57;
            r0 = t57;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t84;
            f1 = t85;
        }
        t58 = *G<u32>(r6 + 0x1b0);
        cnd_1a3a50 = t58 > (r4 + 1);
        r0 = t58;
        r4 = r4 + 1;
        if (cnd_1a3a50) goto L_1a3a18;
    }
    r4 = 0;
L_1a3a64:
    t59 = *G<u32>((r7 + ((r4 + (r4 << 1)) << 3)) + 0x1a9c);
    r0 = t59;
    if (t59 != 0) {
        t61 = *G<u32>(*G<u32>(r0 + 0xc));
        t64 = vcall(t61, 3, r8, *G<u32>(*G<u32>(t61) + 0xc), r3);
        t87 = xr.s1;
        t86 = xr.s0;
        r0 = t64;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t86;
        f1 = t87;
    }
    cnd_1a3a98 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_1a3a98) goto L_1a3a64;
    t65 = *G<u32>(0x1a08 + r7);
    r0 = t65;
    if (t65 != 0) {
        t66 = *G<u32>(r0 + 0xc);
        t67 = *G<u32>(t66);
        r0 = t66;
        r4 = t67;
        if (t67 != 0) {
            t70 = vcall(r4, 3, r8, *G<u32>(*G<u32>(r4) + 0xc), r3);
            t89 = xr.s1;
            t88 = xr.s0;
            t71 = *G<u32>(r4 + 0xc);
            t72 = ((r8 != 0) ? (((r8 == 0) ? (t71 & 0xffffff7f) : t71) | 0x80) : ((r8 == 0) ? (t71 & 0xffffff7f) : t71));
            *G<u32>(r4 + 0xc) = t72;
            r0 = t72;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t88;
            f1 = t89;
        }
    }
    t73 = *G<u32>(r7 + 0x1a80);
    r7 = r7 + 0x1a80;
    r0 = t73;
    if (t73 != 0) {
        return sub_408C04(r0, r8, 0, r3, f0, f1);
    }
    return r0;
}

// 0x1a3b10: machine-generated draft
// not decompiled yet: sub_19011C, sub_1E3FD0, sub_2DBC74, sub_2DBDE4, sub_2DE580, sub_2DEFB4, sub_2DF97C, sub_3F1DA0
GFUNC(0x1a3b10, u32, sub_1A3B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t25{}, t27{}, t29{}, t3{}, t4{}, t6{}, t9{};
    float t1{}, t2{}, t23{};
    bool cnd_1a3d0c{}, cnd_1a3d18{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<float>(fr + 0x48);
    t2 = *G<float>(fr + 0x4c);
    t3 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2DE580(t3, 0, 0, 0, f0, f1, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = (((s32)t4 >= (s32)0) ? 0x20010 : 0x10);
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_2DEFB4(*G<u32>(0x540d30), r1, 0xffffffff, 0xffffffff, 0.0f, 1.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r6 = r2;
    r8 = r0;
    r10 = 0;
    r9 = t6;
    r7 = r3;
    f16 = t1;
    f17 = t2;
    r5 = (((s32)t4 >= (s32)0) ? 0x20010 : 0x10);
    f19 = 1.0f;
    r1 = 0;
    r14 = 0;
    r4 = t4;
    f18 = 0.0f;
    r0 = t6;
    r3 = 0;
    r2 = 0;
    if ((s32)t4 >= (s32)0) {
        t9 = (u32)sub_2DF97C(*G<u32>(*G<u32>(r9 + 0xc)), r4 & 0xff, 1, 0, f0, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0xc) = (float)(s32)f2u(f16) + ((float)r6 + 0.5f) * 500.0f;
    *G<float>(fr + 0x10) = -5.0f;
    *G<float>(fr + 0x14) = (float)(s32)f2u(f17) + ((float)r7 + 0.5f) * 500.0f;
    t10 = (u32)sub_3F1DA0(r9, fr + 0xc);
    t11 = *G<u32>(r9 + 0xc);
    t12 = *G<u32>(r8 + 0x11b0);
    *G<u32>((r8 + 0x110) + (t12 << 2)) = *G<u32>(t11);
    *G<u32>(r8 + 0x11b0) = *G<u32>(r8 + 0x11b0) + 1;
    t16 = *G<u32>(*G<u32>(r9 + 0x14) + 0x24);
    *G<float>(fr + 0xc) = (float)(s32)f2u(f16) + ((float)r6 + 0.5f) * 500.0f;
    *G<float>(fr + 0x10) = f18;
    *G<float>(fr + 0x14) = (float)(s32)f2u(f17) + ((float)r7 + 0.5f) * 500.0f;
    t17 = (u32)sub_1E3FD0(t16, fr + 0xc);
    t18 = *G<u32>(0x4fbd24);
    t19 = *G<u16>(t18 + 4);
    t20 = *G<u16>(t18);
    t21 = *G<u16>(t18 + 6);
    t22 = *G<u16>(t18 + 2);
    t23 = (((s32)(u32)(s32)(s16)((t19 - t20) + 1) > (s32)0) ? -500.0f : ((float)(s32)f2u(f16) + ((float)r6 + 0.5f) * 500.0f));
    f19 = 0.5f;
    f16 = t23;
    f17 = (float)(s32)f2u(f17) + ((float)r7 + 0.5f) * 500.0f;
    r1 = t21;
    r0 = (t21 - t22) + 1;
    r2 = t20;
    r3 = t12;
    r14 = 0;
    r5 = 0;
    r8 = (u32)(s32)(s16)((t19 - t20) + 1);
    r10 = (((s32)(u32)(s32)(s16)((t19 - t20) + 1) > (s32)0) ? 0x5408b0 : r10);
    r6 = (u32)(s32)(s16)((t21 - t22) + 1);
    r7 = t16;
    if ((s32)(u32)(s32)(s16)((t19 - t20) + 1) > (s32)0) {
    L_1a3c88:
        r4 = 0;
        if ((s32)r6 > (s32)0) {
        L_1a3c94:
            t25 = (u32)sub_19011C(*G<u32>(r10), r5, r4);
            r0 = t25;
            r2 = r4;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (r7 != 0) {
                t27 = (u32)sub_2DBDE4(*G<u32>(r10), r7, r5, r4);
                *G<float>(fr + 8) = ((float)(s32)r4 + f19) * f16;
                *G<float>(fr + 0) = ((float)(s32)r5 + f19) * f16;
                *G<float>(fr + 4) = f18;
                t29 = (u32)sub_2DBC74(*G<u32>(r10), fr + 0, 0, 0, (float)(s32)r5, (float)(s32)r4, 0, 0, f18);
                r0 = t29;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
            cnd_1a3d0c = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_1a3d0c) goto L_1a3c94;
        }
        cnd_1a3d18 = (s32)(r5 + 1) < (s32)r8;
        r5 = r5 + 1;
        if (cnd_1a3d18) goto L_1a3c88;
    }
    return r9;
}

// 0x1a3d58: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x1a3d58, u32, sub_1A3D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1a3d70{}, cnd_1a3da0{}, cnd_1a3df0{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = 0;
    r7 = 0x530640;
    r5 = r0;
    r6 = 0;
L_1a3d70:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t2 = (u32)sub_2FF48C(*G<u32>(r7), 0x8f, r4, fr + 0);
    t3 = xr.r1;
    cnd_1a3d70 = ((r4 + 1) & 0xff) < 6;
    r0 = r4 + 1;
    r3 = 0;
    r2 = 0;
    r1 = t3;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1a3d70) goto L_1a3d70;
    r4 = 0;
L_1a3da0:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t5 = (u32)sub_2FF48C(*G<u32>(r7), 0x90, r4, fr + 0);
    t6 = xr.r1;
    cnd_1a3da0 = ((r4 + 1) & 0xff) < 2;
    r0 = r4 + 1;
    r3 = 0;
    r2 = 0;
    r1 = t6;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1a3da0) goto L_1a3da0;
    t7 = *G<u32>(r5 + 0x1878);
    t8 = ((t7 > 0) ? (((t7 > 0) ? (r5 + 0x1800) : t7) + 0x38) : ((t7 > 0) ? (r5 + 0x1800) : t7));
    r1 = r5 + 0x1878;
    r0 = 0;
    r2 = t8;
    if (t7 > 0) {
    L_1a3df0:
        *G<u16>(*G<u32>(r2 + (r0 << 2)) + 0x78) = r6;
        t10 = *G<u32>(r1);
        cnd_1a3df0 = t10 > ((r0 + 1) & 0xff);
        r3 = t10;
        r0 = (r0 + 1) & 0xff;
        if (cnd_1a3df0) goto L_1a3df0;
    }
    return r0;
}

// 0x1a3e18: machine-generated draft
// not decompiled yet: sub_21AC68, sub_2F9B74, sub_307DD8, sub_30890C, sub_30A1DC, sub_3150D4
GFUNC(0x1a3e18, u32, sub_1A3E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f3{}, f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t17{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t39{}, t4{}, t40{}, t41{}, t43{}, t45{}, t5{}, t51{}, t53{}, t56{}, t57{}, t6{}, t7{};
    u64 t32{};
    float t21{}, t49{}, t58{}, t8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x1ac1);
    r4 = r0;
    r0 = t1;
    if (t1 != 1) {
        t2 = *G<u32>(0x1a9c + r4);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(0x1ab4 + r4);
            r0 = t3;
            if (t3 != 0) {
                t4 = *G<u32>(r4 + 0x1a98);
                *G<u32>(r4 + 0x1a98) = t4 + 1;
                t5 = *G<u32>(r4 + 0x1ab0);
                *G<u32>(r4 + 0x1ab0) = t5 + 1;
                t6 = *G<u32>(r4 + 0x1abc);
                *G<u32>(r4 + 0x1abc) = t6 + 1;
                r1 = t5 + 1;
                r0 = t6 + 1;
                r2 = t4 + 1;
                r8 = r4 + 0x1abc;
                if ((t6 + 1) >= 0x4b0) {
                    t7 = *G<u8>(r4 + 0x1ac0);
                    t8 = *G<float>((r4 + ((t7 + (t7 << 1)) << 3)) + 0x1a8c);
                    *G<float>((r4 + ((t7 + (t7 << 1)) << 3)) + 0x1a8c) = t8 - 0.019999999552965164f;
                    *G<float>((r4 + ((t7 + (t7 << 1)) << 3)) + 0x1a8c) = fselect(!((t8 - 0.019999999552965164f) > 0.0f), 0.0f, (t8 - 0.019999999552965164f));
                    *G<float>((r4 + ((t7 + (t7 << 1)) << 3)) + 0x1a90) = 1.0f;
                    t11 = *G<u32>(*G<u32>(*G<u32>((r4 + ((t7 + (t7 << 1)) << 3)) + 0x1a9c) + 0xc));
                    t12 = *G<u32>(t11 + 0x10);
                    t13 = (u32)sub_30890C(t12, 0xfe);
                    t15 = (u32)sub_2F9B74(t12, 0, 0, 0, *G<float>((r4 + ((t7 + (t7 << 1)) << 3)) + 0x1a8c));
                    t17 = *G<u32>(t11 + 0x10);
                    *G<u32>(fr + 0) = *G<u32>(t17 + 0x14);
                    *G<u32>(fr + 4) = *G<u32>(t17 + 0x18);
                    *G<u32>(fr + 8) = *G<u32>(t17 + 0x1c);
                    t21 = *G<float>((r4 + ((t7 + (t7 << 1)) << 3)) + 0x1a94);
                    *G<float>(fr + 4) = t21 + *G<float>((r4 + ((t7 + (t7 << 1)) << 3)) + 0x1a90);
                    t23 = (u32)sub_307DD8(t11, fr + 0);
                    t24 = xr.r1;
                    t25 = *G<u32>(r8);
                    r6 = r4 + 0x1ac0;
                    r0 = t25;
                    f16 = 0.0f;
                    r1 = t24;
                    r5 = (r4 + ((t7 + (t7 << 1)) << 3)) + 0x1800;
                    f17 = 1.0f;
                    r7 = t11;
                    r9 = t12;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r10 = 0;
                    if (t25 == 0x4b0) {
                        t26 = *G<u8>(r6);
                        t27 = ((t26 != 0) ? 0 : ((t26 == 0) ? 1 : t26)) + (((t26 != 0) ? 0 : ((t26 == 0) ? 1 : t26)) << 1);
                        t28 = *G<u32>((r4 + (t27 << 3)) + 0x1a98);
                        r0 = (r4 + (t27 << 3)) + 0x1a98;
                        r7 = r4 + (t27 << 3);
                        r1 = t28;
                        if (t28 >= 0x4b0) {
                            *G<u32>(r0) = r10;
                            t29 = (u32)sub_30A1DC();
                            t30 = *G<u32>(t29);
                            t31 = *G<u32>(t29 + 4);
                            t32 = (u64)t30 * (u64)0x6c078965;
                            t33 = (((t30 * 0x5d588b65) + ((t31 * 0x6c078965) + (u32)(t32 >> 32))) + 0) + ((((u32)t32 + 0x269ec3) < (u32)t32) ? 1 : 0);
                            *G<u32>(t29) = (u32)t32 + 0x269ec3;
                            *G<u32>(t29 + 4) = t33;
                            t34 = *G<u32>(0x1aa0 + r7);
                            t36 = (u32)sub_21AC68(*G<u32>(0x540b78), t34, 0, 0, ((((float)(t33 >> 0x10) * 1.52587890625e-05f) * 2.0f - f17) * 120.0f) + 120.0f, ((((float)(t33 >> 0x10) * 1.52587890625e-05f) * 2.0f - f17) * 120.0f) + 120.0f);
                            r0 = t36;
                            r14 = 0;
                            r3 = 0x6c078965;
                            r1 = 0;
                            r2 = 0;
                            r12 = 0x5d588b65;
                            r5 = 0x269ec3;
                            f3 = (float)(t33 >> 0x10) * 1.52587890625e-05f;
                            r9 = (u32)t32;
                            r11 = (u32)(t32 >> 32);
                            f1 = ((((float)(t33 >> 0x10) * 1.52587890625e-05f) * 2.0f - f17) * 120.0f) + 120.0f;
                        }
                        *G<float>(r7 + 0x1a8c) = f17;
                        *G<float>(r7 + 0x1a90) = f16;
                        t39 = *G<u32>(*G<u32>(*G<u32>(r7 + 0x1a9c) + 0xc));
                        t40 = *G<u32>(t39 + 0x10);
                        t41 = (u32)sub_30890C(t40, 0xff);
                        t43 = (u32)sub_2F9B74(t40, 0, 0, 0, *G<float>(r7 + 0x1a8c));
                        t45 = *G<u32>(t39 + 0x10);
                        *G<u32>(fr + 0) = *G<u32>(t45 + 0x14);
                        *G<u32>(fr + 4) = *G<u32>(t45 + 0x18);
                        *G<u32>(fr + 8) = *G<u32>(t45 + 0x1c);
                        t49 = *G<float>(r7 + 0x1a94);
                        *G<float>(fr + 4) = t49 + *G<float>(r7 + 0x1a90);
                        t51 = (u32)sub_307DD8(t39, fr + 0);
                        *G<float>(fr + 0xc) = f16;
                        *G<float>(fr + 0x10) = f16;
                        *G<float>(fr + 0x14) = f16;
                        t53 = (u32)sub_3150D4(t39, fr + 0xc, 0, 0);
                        t56 = vcallx(t39, 3, 1, *G<u32>(*G<u32>(t39) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                        r5 = r7 + 0x1800;
                        r0 = t56;
                        r1 = 0;
                        r9 = t40;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r7 = t39;
                    }
                    t57 = *G<u8>(r6);
                    t58 = *G<float>((r4 + ((t57 + (t57 << 1)) << 3)) + 0x1a8c);
                    r0 = t57;
                    r1 = (r4 + ((t57 + (t57 << 1)) << 3)) + 0x1800;
                    f0 = t58;
                    if (t58 <= f16) {
                        if (r0 == 0) { *G<u8>(r6) = ((r0 == 0) ? 1 : r0); }
                        if (r0 != 0) { *G<u8>(r6) = r10; }
                        *G<u32>(r8) = r10;
                        r0 = ((r0 == 0) ? 1 : r0);
                    }
                }
            }
        }
    }
    return r0;
}

// 0x1a4108: machine-generated draft
// not decompiled yet: sub_2DEFB4, sub_3048B0, sub_307DD8, sub_318A78
GFUNC(0x1a4108, u32, sub_1A4108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t13{}, t14{}, t2{}, t4{}, t6{}, t7{};
    float t12{};
    bool cnd_1a4128{};
    const Frame fr(56);   // 56 bytes of locals
    r5 = r0;
    r4 = r2;
    r0 = 0x486b83fa + r1;
    if ((0x486b83fa + r1) != 0) {
        cnd_1a4128 = r0 != 0x7ddf8404;
        r1 = 0x7ddf8404;
        r0 = r0 - 0x7ddf8404;
        if (cnd_1a4128) goto L_1a41f8;
    }
    *G<u8>(0x540cc0) = r4;
    t2 = (u32)sub_3048B0(0, 0xad853afd, 0x48f33400, 0, f0, f1);
    *G<u8>(0x540cc0) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = 0;
    t4 = (u32)sub_2DEFB4(*G<u32>(0x540d30), 0x48f33400, 0xffffffff, 0xffffffff, 0.0f, 1.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = *G<u32>(*G<u32>(t4 + 0xc));
    *G<float>(fr + 0xc) = 5000.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 4500.0f;
    t7 = (u32)sub_307DD8(t6, fr + 0xc);
    *G<u32>(t6 + 0xc) = *G<u32>(t6 + 0xc) & 0xffffff7f;
    t10 = (u32)sub_318A78(t6, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = xr.s1;
    t13 = *G<u32>(r5 + 0x11b0);
    *G<u32>((r5 + 0x110) + (t13 << 2)) = t6;
    t14 = *G<u32>(r5 + 0x11b0);
    *G<u32>(r5 + 0x11b0) = t14 + 1;
    r7 = 0x540cc0;
    r0 = r5 + 0x1110;
    r6 = 0x48f33400;
    r1 = t14 + 1;
    r2 = t13;
    r3 = 0;
    r14 = 0;
    f1 = t12;
    f17 = 1.0f;
    f16 = 0.0f;
    r4 = t6;
L_1a41f8:
    return r0;
}

// 0x1a4230: machine-generated draft
GFUNC(0x1a4230, u32, sub_1A4230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{};
    u32 t1{}, t16{}, t2{}, t3{}, t6{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t7{}, t9{};
    bool cnd_1a42d0{};
    t1 = *G<u32>(r0 + 0x14b8);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x1400) : r6) + 0x78) : ((t1 > 0) ? (r0 + 0x1400) : r6));
    r4 = 0;
    r7 = r0 + 0x14b8;
    r8 = r1;
    f16 = f0;
    r6 = t2;
    r1 = t1;
    if (t1 > 0) {
    L_1a4260:
        t3 = *G<u32>(r6 + (r4 << 2));
        t6 = vcall(t3, 10, *G<u32>(*G<u32>(t3) + 0x28), r2, r3);
        r5 = t3;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = *G<float>(r5 + 0x68);
            t8 = *G<u32>(r5 + 0x10);
            t9 = *G<float>(r8);
            t10 = *G<float>(t8 + 0x14);
            t11 = *G<float>(t8 + 0x18);
            t12 = *G<float>(t8 + 0x1c);
            t13 = *G<float>(r8 + 4);
            t14 = *G<float>(r8 + 8);
            t15 = (((t10 - t9) * (t10 - t9)) + (t11 - t13) * (t11 - t13)) + (t12 - t14) * (t12 - t14);
            f0 = t15;
            r0 = t8 + 0x14;
            f4 = t9;
            r1 = r8 + 4;
            f5 = t10;
            f6 = t11;
            f7 = t12;
            f1 = t11 - t13;
            f2 = t12 - t14;
            f3 = (t7 + f16) * (t7 + f16);
            if (((t7 + f16) * (t7 + f16)) > t15) {
                return r5;
            }
        }
        t16 = *G<u32>(r7);
        cnd_1a42d0 = t16 > (r4 + 1);
        r0 = t16;
        r4 = r4 + 1;
        if (cnd_1a42d0) goto L_1a4260;
    }
    return 0;
}

// 0x1a42ec: machine-generated draft
// not decompiled yet: sub_189DA0, sub_1991A0, sub_1A1EA0, sub_1BB0CC, sub_1F939C, sub_2DB214, sub_2DB95C, sub_2DB98C, sub_2DB9B8, sub_2DC998, sub_2DC9B8, sub_2EBF18, sub_2F5E98, sub_2F9658, sub_307AA8, sub_309A20, sub_320C24, sub_400510, sub_4066FC, sub_409FA4
GFUNC(0x1a42ec, u32, sub_1A42EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t119{}, t12{}, t121{}, t122{}, t124{}, t125{}, t127{}, t129{}, t13{}, t130{}, t132{}, t134{}, t135{}, t137{}, t139{}, t14{}, t140{}, t142{}, t144{}, t145{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t39{}, t40{}, t41{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t59{}, t6{}, t61{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t74{}, t75{}, t76{}, t78{}, t79{}, t80{}, t82{}, t83{}, t85{}, t86{}, t88{}, t9{}, t90{}, t93{}, t94{}, t95{}, t97{}, t98{};
    u64 t57{};
    float t36{}, t37{}, t38{}, t55{}, t58{};
    bool cnd_1a4acc{};
    const Frame fr(208);   // 208 bytes of locals
    *G<u32>(fr + 164) = r0;
    *G<u32>(fr + 168) = r1;
    *G<u32>(fr + 0x30) = *G<u32>(*G<u32>(0x5361e4) + 0x18);
    t3 = (u32)sub_2DB98C(fr + 0x58, r1);
    t5 = (u32)sub_2F5E98();
    t6 = *G<u32>(fr + 0x5c);
    t7 = *G<u32>(fr + 0x58);
    t9 = (u32)(s32)*G<s8>(*G<u32>(0x4fbd24) + 0xa8cd);
    r5 = r1;
    r0 = t9;
    r2 = 0x4fbd20;
    r3 = t6;
    r14 = 0;
    r6 = 0x530640;
    r4 = t7;
    r1 = t5;
    if (t6 != t7) {
        t10 = *G<u32>(fr + 0xa4);
        *G<u32>(fr + 0x4c) = (u32)(s32)(s16)r5;
        *G<u32>(fr + 0x38) = t10 + 0x14bc;
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0xa4) + 0x1478;
        t12 = *G<u32>(fr + 0xa4);
        r9 = r1 | r0;
        r2 = (u32)(s32)(s16)r5;
        f17 = 1.0f;
        f16 = 0.0f;
        f18 = -1.0f;
        f19 = 166.6666717529297f;
        r8 = t12 + 0x171c;
        r7 = t12 + 0x11b4;
        r0 = t12;
    L_1a439c:
        t13 = (u32)(s32)*G<s16>(r4 + 0x10);
        t14 = (u32)(s32)*G<s16>(r4 + 0x12);
        t15 = *G<u32>(0x4fbd24);
        *G<float>(fr + 0x20) = f16;
        t16 = t15 + ((((t13 << 4) - t13) + (((t13 << 4) - t13) << 3)) << 3);
        *G<float>(fr + 0x24) = f16;
        *G<float>(fr + 0x28) = f16;
        r10 = t13;
        r0 = t16 + ((t14 + (t14 << 3)) << 2);
        r11 = t14;
        r1 = ((t13 << 4) - t13) + (((t13 << 4) - t13) << 3);
        r2 = t14 + (t14 << 3);
        r5 = (t16 + ((t14 + (t14 << 3)) << 2)) + 8;
        if (r9 != 0) goto L_1a44e0;
        t17 = *G<u8>(r5 + 1);
        t18 = *G<u8>(r5);
        *G<u32>(fr + 8) = t17 & 3;
        t19 = (u32)sub_2DB95C(r4);
        *G<u32>(fr + 0x10) = t19;
        r0 = t19;
        r6 = t18;
        r14 = 0;
        if (t18 == 5) goto L_1a4418;
        r0 = r6 - 1;
        if ((r6 - 1) > 4) goto L_1a4468;
    L_1a4408:
        f0 = f16;
        f1 = f16;
    L_1a4410:
        f2 = f0;
        goto L_1a44d4;
    L_1a4418:
        t20 = *G<u32>(fr + 8);
        r0 = t20;
        if (t20 != 0) {
            f0 = ((r0 == 1) ? f16 : f0);
            f2 = ((r0 == 1) ? f17 : f2);
            if (r0 != 1) {
                f0 = ((r0 == 2) ? f16 : f0);
                f1 = ((r0 == 2) ? f18 : f1);
                if (r0 == 2) goto L_1a4410;
                f0 = ((r0 == 3) ? f16 : f0);
                f2 = ((r0 == 3) ? f18 : f2);
                if (r0 != 3) goto L_1a4408;
            }
            f1 = f0;
            goto L_1a44d4;
        }
        f0 = f16;
        f1 = f17;
        f2 = f16;
        goto L_1a44d4;
    L_1a4468:
        t21 = *G<u32>(0x4ec440);
        t23 = *G<u32>(*G<u32>(t21 + 0x544));
        if (t23 > r6) { *G<u32>(t21 + 0x54c) = r6; }
        if (t23 > r6) { *G<u8>(t21 + 0x554) = ((t23 > r6) ? 1 : t23); }
        t24 = (u32)sub_309A20(t21 + 0x540, ((t23 <= r6) ? 0xffffffff : r6));
        *G<u32>(t21 + 0x550) = t24;
        t27 = (u32)sub_2DB9B8(fr + 0xc, t24, *G<u32>(fr + 8));
        t28 = *G<u8>(fr + 0xe);
        r0 = t28;
        r1 = 0;
        r6 = t21 + 0x540;
        r2 = 0;
        r14 = 0;
        f1 = ((t28 != 0) ? f17 : f1);
        if (t28 == 0) goto L_1a45e8;
    L_1a44c0:
        t29 = *G<u8>(fr + 0xc);
        r0 = t29;
        f2 = ((t29 != 0) ? f17 : f2);
        if (t29 == 0) goto L_1a45fc;
    L_1a44d0:
        f0 = f16;
    L_1a44d4:
        *G<float>(fr + 0x20) = f1;
        *G<float>(fr + 0x24) = f0;
        *G<float>(fr + 0x28) = f2;
    L_1a44e0:
        t30 = *G<u8>(r4 + 0x14);
        r0 = t30;
        if (t30 == 8) goto L_1a4638;
        *G<u32>(fr + 0x7c) = 0;
        t31 = *G<u8>(r4 + 0x1a);
        t32 = *G<u8>(r4 + 0x19);
        *G<u32>(fr + 0x14) = t31;
        *G<u32>(fr + 0x10) = t32;
        *G<u32>(fr + 0x18) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = fr + 0x7c;
        *G<u32>(fr + 0) = r5 + 0x10;
        *G<u32>(fr + 4) = fr + 0x20;
        t33 = *G<u32>(r4 + 0xc);
        t35 = (u32)sub_2DC9B8(*G<u32>(fr + 0xa4), r10, r11, t33, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = t35;
        if (t35 == 0) goto L_1a4acc;
        t36 = *G<float>(r4);
        t37 = *G<float>(r4 + 4);
        t38 = *G<float>(r4 + 8);
        t39 = (u32)sub_2DB95C(r4);
        t40 = (u32)sub_1F939C(r4);
        *G<float>(r6 + 0x80) = t36;
        *G<float>(r6 + 0x78) = t37;
        *G<float>(r6 + 0x7c) = t38;
        *G<u8>(r6 + 0x84) = 0;
        *G<u8>(r6 + 0x85) = t39;
        *G<u8>(r6 + 0x8b) = t40;
        f20 = t36;
        f21 = t37;
        f22 = t38;
        r10 = 0;
        r0 = t40;
        r14 = 0;
        r11 = t39;
        r1 = r6 + 0x78;
        if (!((t40 == 4) || (t40 == 7))) {
            if (!((r0 == 8) || (r0 == 0xc))) {
                t41 = *G<u32>(r6 + 0xc);
                *G<u32>(r6 + 0xc) = t41 | 0x80;
                r0 = t41 | 0x80;
            }
        }
        *G<u16>(r6 + 0x5e) = *G<u32>(r4 + 0xc);
        *G<u32>(r7 + (*G<u32>(r7 + 0x2c0) << 2)) = r6;
        *G<u32>(r7 + 0x2c0) = *G<u32>(r7 + 0x2c0) + 1;
        t45 = *G<u8>(r6 + 0x87);
        r0 = t45;
        if (t45 == 0) goto L_1a472c;
        t46 = *G<u32>(fr + 0x3c);
        t47 = *G<u32>(fr + 0x3c);
        *G<u32>(t47 + (*G<u32>(t46 + 0x40) << 2)) = r6;
        t49 = *G<u32>(fr + 0x3c);
        t50 = *G<u32>(fr + 0x3c);
        t51 = *G<u32>(t49 + 0x40);
        *G<u32>(t50 + 0x40) = t51 + 1;
        r0 = t51 + 1;
        r1 = t50;
        goto L_1a4750;
    L_1a45e8:
        t52 = *G<u8>(fr + 0xf);
        r0 = t52;
        f1 = ((t52 == 0) ? f16 : ((t52 != 0) ? f18 : f1));
        goto L_1a44c0;
    L_1a45fc:
        t53 = *G<u8>(fr + 0xd);
        if (t53 != 0) { t54 = *G<u32>(fr + 0x10); }
        t55 = (((t53 == 0) || (((t53 != 0) ? t54 : t53) == 2)) ? f16 : (((t53 != 0) && (((t53 != 0) ? t54 : t53) != 2)) ? f18 : f2));
        r0 = ((t53 != 0) ? t54 : t53);
        f2 = t55;
        goto L_1a44d0;
    L_1a4638:
        t56 = *G<u8>(r4 + 0x19);
        r0 = t56;
        if (t56 != 4) {
            t57 = (u64)0xaaaaaaab * (u64)r0;
            t58 = ((float)(s32)((((u32)(t57 >> 32) >> 1) - (((u32)(t57 >> 32) >> 1) << 2)) + r0) + f18) * f19;
            *G<float>(fr + 0x20) = t58;
            *G<float>(fr + 0x28) = ((float)((u32)((s32)(s16)(r0) * (s32)(s16)(0xab)) >> 9) + f18) * f19;
            r1 = 0xab;
            r2 = (u32)t57;
            f0 = t58;
            f1 = ((float)((u32)((s32)(s16)(r0) * (s32)(s16)(0xab)) >> 9) + f18) * f19;
            r0 = (u32)((s32)(s16)(r0) * (s32)(s16)(0xab)) >> 9;
        }
        *G<u32>(fr + 0) = fr + 0x20;
        t59 = *G<u32>(r4 + 0xc);
        t61 = (u32)sub_1A1EA0(*G<u32>(fr + 0xa4), r10, r11, t59, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t61;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = t61;
        if (t61 == 0) goto L_1a4acc;
        *G<u16>(r5 + 0x5e) = *G<u32>(r4 + 0xc);
        *G<u32>(r7 + (*G<u32>(r7 + 0x2c0) << 2)) = r5;
        *G<u32>(r7 + 0x2c0) = *G<u32>(r7 + 0x2c0) + 1;
        *G<u32>(r8 + (*G<u32>(r8 + 0x10) << 2)) = r5;
        *G<u32>(r8 + 0x10) = *G<u32>(r8 + 0x10) + 1;
        t67 = *G<u32>(r4 + 0xc);
        r0 = t67;
        if (t67 == 0) goto L_1a4acc;
        t68 = (u32)sub_320C24(0x20, 0, 0, r3);
        t69 = xr.r1;
        r0 = t68;
        r1 = t69;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t68 != 0) {
            t70 = *G<u32>(r4 + 0xc);
            t72 = (u32)sub_189DA0(r0, t70, r5, *G<u32>(fr + 0x4c));
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t72;
            r14 = 0;
        }
        t74 = (u32)sub_2F9658(*G<u32>(fr + 0x30), r0, r2, r3, f0);
        r1 = 0;
        r0 = t74;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1a4acc;
    L_1a472c:
        t75 = *G<u32>(fr + 0x38);
        t76 = *G<u32>(fr + 0x38);
        *G<u32>(t76 + (*G<u32>(t75 + 0x80) << 2)) = r6;
        t78 = *G<u32>(fr + 0x38);
        t79 = *G<u32>(fr + 0x38);
        t80 = *G<u32>(t78 + 0x80);
        *G<u32>(t79 + 0x80) = t80 + 1;
        r0 = t80 + 1;
        r1 = t79;
    L_1a4750:
        t82 = *G<u8>(*G<u32>(fr + 0xa4) + 4);
        r0 = t82;
        if (t82 == 0) {
            t83 = *G<u8>(r5 + 2);
            r0 = t83;
            if ((t83 & 1) != 0) {
                t85 = (u32)sub_2EBF18();
                t86 = *G<u32>(r4);
                r0 = t85;
                r1 = t86;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t85 == t86) {
                    *G<u32>(fr + 0xc) = *G<u32>(r6 + 0x90);
                    t88 = *G<u32>(r6 + 0x10);
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = fr + 0xc;
                    t90 = (u32)sub_2DB214(*G<u32>(fr + 0xa4), t88 + 0x14, r4, r5, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2);
                    *G<u8>(*G<u32>(fr + 0xa4) + 5) = 1;
                    *G<u8>(*G<u32>(fr + 0xa4) + 4) = 1;
                    t93 = *G<u8>(r4 + 0x14);
                    r2 = 1;
                    r1 = 0;
                    r0 = t93;
                    r3 = 0;
                    r14 = 0;
                    if (!((t93 == 0xb) || (t93 == 0xc))) {
                        if (!((r0 == 0xd) || (r0 == 0xe))) {
                            if (((r0 != 0xf) && (r0 != 0x10)) && (r0 != 0x11)) goto L_1a4878;
                        }
                    }
                    t94 = *G<u32>(r4 + 0xc);
                    t95 = *G<u32>(0x4ec440);
                    t97 = *G<u32>(*G<u32>(t95 + 0x42c));
                    if (t97 > t94) { *G<u32>(t95 + 0x434) = t94; }
                    if (t97 > t94) { *G<u8>(t95 + 0x43c) = r2; }
                    t98 = (u32)sub_309A20(t95 + 0x428, ((t97 <= t94) ? 0xffffffff : t94));
                    *G<u32>(t95 + 0x438) = t98;
                    t100 = *G<u8>(t98 + 0x4f);
                    if (t100 != 0) { t101 = *G<u32>(r4 + 0xc); }
                    r0 = ((t100 != 0) ? t101 : t98);
                    r1 = ((t100 != 0) ? 3 : t100);
                    r5 = t95 + 0x428;
                    r2 = 0;
                    r14 = 0;
                    if (t100 == 0) goto L_1a484c;
                L_1a4844:
                    t102 = (u32)sub_307AA8(r0, r1);
                    r0 = t102;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_1a4878;
                L_1a484c:
                    t103 = *G<u8>(r0 + 0x4e);
                    if (t103 != 0) { t104 = *G<u32>(r4 + 0xc); }
                    r1 = ((t103 != 0) ? 2 : t103);
                    r0 = ((t103 != 0) ? t104 : r0);
                    if (t103 != 0) goto L_1a4844;
                    t105 = *G<u8>(r0 + 0x4d);
                    r0 = t105;
                    if (t105 != 0) {
                        t107 = (u32)sub_307AA8(*G<u32>(r4 + 0xc), 1);
                        r0 = t107;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                L_1a4878:
                    t108 = *G<u8>(r4 + 0x14);
                    r0 = t108;
                    if (t108 == 7) {
                        t109 = *G<u32>(fr + 0xa4);
                        t110 = *G<u32>(fr + 0xa4);
                        t111 = *G<u8>(t109 + 6);
                        *G<u8>(t110 + 6) = t111 | 4;
                        r0 = t111 | 4;
                        r1 = t110;
                    }
                }
            }
        }
        t112 = *G<u32>(r4 + 0xc);
        r0 = t112;
        if (t112 != 0) {
            t113 = *G<u8>(r4 + 0x14);
            t114 = *G<u32>(fr + 0x7c);
            r0 = t113;
            r5 = t114;
            switch (t113) {
                case 0: goto L_1a4974;
                case 1: goto L_1a4974;
                case 2: goto L_1a49c0;
                case 3: goto L_1a4974;
                case 4: goto L_1a49a4;
                case 5: goto L_1a49a4;
                case 6: goto L_1a4a84;
                case 7: goto L_1a4ab4;
                case 8: goto L_1a4ab4;
                case 9: goto L_1a4974;
                case 10: goto L_1a4974;
                case 11: goto L_1a4a20;
                case 12: goto L_1a4a20;
                case 13: goto L_1a4a20;
                case 14: goto L_1a4a20;
                case 15: goto L_1a4a20;
                case 16: goto L_1a4a20;
                case 17: goto L_1a4a20;
                case 18: goto L_1a49f0;
                case 19: goto L_1a4a50;
                case 20: goto L_1a4a50;
                case 21: goto L_1a4a50;
                case 22: goto L_1a4a50;
                case 23: goto L_1a4a50;
                case 24: goto L_1a4a50;
                case 25: goto L_1a4a50;
                case 26: goto L_1a4a50;
                case 27: goto L_1a4a50;
                case 28: goto L_1a4a50;
                case 29: goto L_1a4a50;
                case 30: goto L_1a4a50;
                case 31: goto L_1a4a50;
                case 32: goto L_1a4a50;
                case 33: goto L_1a4a50;
                case 34: goto L_1a4a50;
                case 35: goto L_1a4a50;
                case 36: goto L_1a4a50;
                case 37: goto L_1a4a50;
                case 38: goto L_1a4a50;
                case 39: goto L_1a4a50;
                case 40: goto L_1a4a50;
                case 41: goto L_1a4a50;
                case 42: goto L_1a4a50;
                case 43: goto L_1a4a50;
                case 44: goto L_1a4a50;
                case 45: goto L_1a4a50;
                case 46: goto L_1a4a50;
            }
            goto L_1a4ab4;
        L_1a4974:
            t116 = (u32)sub_320C24(0x1c, 0, 0, r3);
            t117 = xr.r1;
            r1 = t117;
            r0 = t116;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t116 == 0) goto L_1a4ac4;
            t119 = (u32)sub_2DC998(r0, *G<u32>(r4 + 0xc), r6);
            r1 = 0;
            r2 = 0;
            r0 = t119;
            r3 = 0;
            r14 = 0;
            goto L_1a4ab8;
        L_1a49a4:
            t121 = (u32)sub_320C24(0x1c, 0, 0, r3);
            t122 = xr.r1;
            r1 = t122;
            r0 = t121;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t121 != 0) goto L_1a4a08;
            goto L_1a4ac4;
        L_1a49c0:
            t124 = (u32)sub_320C24(0x1c, 0, 0, r3);
            t125 = xr.r1;
            r1 = t125;
            r0 = t124;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t124 == 0) goto L_1a4ac4;
            t127 = (u32)sub_409FA4(r0, *G<u32>(r4 + 0xc), r6);
            r1 = 0;
            r2 = 0;
            r0 = t127;
            r3 = 0;
            r14 = 0;
            goto L_1a4ab8;
        L_1a49f0:
            t129 = (u32)sub_320C24(0x1c, 0, 0, r3);
            t130 = xr.r1;
            r1 = t130;
            r0 = t129;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t129 == 0) goto L_1a4ac4;
        L_1a4a08:
            t132 = (u32)sub_1991A0(r0, *G<u32>(r4 + 0xc), r6);
            r1 = 0;
            r2 = 0;
            r0 = t132;
            r3 = 0;
            r14 = 0;
            goto L_1a4ab8;
        L_1a4a20:
            t134 = (u32)sub_320C24(0x1c, 0, 0, r3);
            t135 = xr.r1;
            r1 = t135;
            r0 = t134;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t134 == 0) goto L_1a4ac4;
            t137 = (u32)sub_400510(r0, *G<u32>(r4 + 0xc), r6);
            r1 = 0;
            r2 = 0;
            r0 = t137;
            r3 = 0;
            r14 = 0;
            goto L_1a4ab8;
        L_1a4a50:
            t139 = (u32)sub_320C24(0x20, 0, 0, r3);
            t140 = xr.r1;
            r1 = t140;
            r0 = t139;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t139 == 0) goto L_1a4ac4;
            t142 = (u32)sub_1BB0CC(r0, *G<u32>(r4 + 0xc), r5, r6);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t142;
            r14 = 0;
            goto L_1a4ab8;
        L_1a4a84:
            t144 = (u32)sub_320C24(0x1c, 0, 0, r3);
            t145 = xr.r1;
            r1 = t145;
            r0 = t144;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t144 == 0) goto L_1a4ac4;
            t147 = (u32)sub_4066FC(r0, *G<u32>(r4 + 0xc), r6);
            r1 = 0;
            r2 = 0;
            r0 = t147;
            r3 = 0;
            r14 = 0;
            goto L_1a4ab8;
        L_1a4ab4:
            r0 = 0;
        L_1a4ab8:
            if (r0 != 0) { t148 = *G<u32>(fr + 0x30); }
            if (r0 != 0) { t149 = (u32)sub_2F9658(((r0 != 0) ? t148 : r0), r0, r2, r3, f0); }
            r1 = r0;
            r0 = ((r0 != 0) ? t149 : ((r0 != 0) ? t148 : r0));
        L_1a4ac4:
            t150 = *G<u32>(r4 + 0xc);
            *G<u16>(r6 + 0x5e) = t150;
            r0 = t150;
        }
    L_1a4acc:
        t151 = *G<u32>(fr + 0x5c);
        cnd_1a4acc = t151 != (r4 + 0x1c);
        r0 = t151;
        r4 = r4 + 0x1c;
        if (cnd_1a4acc) goto L_1a439c;
    }
    return r0;
}

// 0x1a4af0: machine-generated draft
// not decompiled yet: sub_2DC8EC, sub_2DDA7C, sub_2DDBF8, sub_2DE160, sub_2E6CC8, sub_2EB958, sub_2F2464, sub_2F2588, sub_2FE628, sub_2FE658, sub_305444, sub_307DD8, sub_3080CC, sub_309A20, sub_3150D4, sub_320C24, sub_3EAEA0
GFUNC(0x1a4af0, u32, sub_1A4AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t44{}, t46{}, t48{}, t5{}, t50{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t84{}, t86{}, t87{}, t9{}, t90{};
    float t21{}, t43{}, t67{}, t81{}, t82{}, t88{}, t91{}, t92{};
    bool cnd_1a4af0{}, cnd_1a4da8{};
    const Frame fr(100, 12);   // 88 bytes of locals, 3 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 96) = a6;
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(0x530640);
    t2 = *G<u32>(fr + 0x60);
    t3 = *G<u8>(t1 + 0x405);
    *G<u32>(fr + 0) = t3;
    cnd_1a4af0 = r1 == 0;
    r0 = r1;
    r4 = r2;
    r8 = 0;
    r10 = r3;
    r9 = 0;
    r5 = 0;
    r11 = t2;
    r1 = 0;
    r2 = t3;
    if (!(cnd_1a4af0)) {
        if (r0 == 1) goto L_1a4b5c;
        if (r0 != 2) goto L_1a4b90;
        goto L_1a4b78;
    }
    t4 = *G<u32>(r4);
    t5 = *G<u16>(r4 + 8);
    t6 = *G<u8>(r4 + 0xe);
    t7 = *G<u8>(r4 + 0xf);
    r0 = t4 << 0x12;
    r1 = t5;
    r8 = t6;
    r9 = t7;
    goto L_1a4b70;
L_1a4b5c:
    t8 = *G<u32>(r4);
    t9 = *G<u16>(r4 + 0xa);
    t10 = *G<u8>(r4 + 0x10);
    t11 = *G<u8>(r4 + 0x11);
    r0 = t8 << 8;
    r1 = t9;
    r8 = t10;
    r9 = t11;
L_1a4b70:
    r5 = r0 >> 0x16;
    goto L_1a4b90;
L_1a4b78:
    t12 = *G<u32>(r4 + 4);
    t13 = *G<u16>(r4 + 0xc);
    t14 = *G<u8>(r4 + 0x12);
    t15 = *G<u8>(r4 + 0x13);
    r0 = t12;
    r1 = t13;
    r8 = t14;
    r9 = t15;
    r5 = (t12 << 0x16) >> 0x16;
L_1a4b90:
    t16 = *G<u32>(0x4ec440);
    t18 = *G<u32>(*G<u32>(t16 + 0x3d8));
    if (t18 > r1) { *G<u32>(t16 + 0x3e0) = r1; }
    if (t18 > r1) { *G<u8>(t16 + 0x3e8) = ((t18 > r1) ? 1 : t18); }
    t19 = (u32)sub_309A20(t16 + 0x3d4, ((t18 <= r1) ? 0xffffffff : r1));
    *G<u32>(t16 + 0x3e4) = t19;
    t21 = *G<float>(t19 + 0x14);
    t22 = *G<u32>(t19);
    t23 = *G<u32>(t19 + 4);
    t25 = (u32)sub_2E6CC8(t22, t23, *G<u32>(fr + 0), 0, t21, f1, 0, 0, f2, f3);
    t26 = *G<u32>(fr + 0x5c);
    r0 = t26;
    r6 = t25;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t19;
    r3 = 0;
    if (t26 != 0) {
        t27 = *G<u32>(r6);
        t28 = *G<u32>(fr + 0x5c);
        t30 = vcallx(r6, 6, t28, *G<u32>(t27 + 0x18), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r11 != 0) {
            t31 = *G<u32>(r6);
            t32 = *G<u32>(r11);
            t34 = vcallx(r6, 7, t32, *G<u32>(t31 + 0x1c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t34;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t35 = *G<u32>(fr + 0x58);
    f17 = 0.0f;
    r0 = t35;
    f16 = ((t35 == 0) ? 3.1415927410125732f : 0.0f);
    if (t35 != 0) {
        f16 = ((r0 == 1) ? 1.5707963705062866f : f16);
        if (!((r0 == 1) || (r0 == 2))) {
            f16 = ((r0 == 3) ? 4.71238899230957f : f16);
        }
    }
    t37 = (u32)sub_2FE628(r6, 0, 0, 0, *G<float>(r7 + 0x18));
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 1.0f;
    if (r5 != 0) {
        t39 = *G<u32>(r6 + 0x54);
        *G<u32>(t39 + 4) = *G<u32>(r10);
        *G<u32>(t39 + 8) = *G<u32>(r10 + 4);
        *G<u32>(t39 + 0xc) = *G<u32>(r10 + 8);
        *G<float>(t39 + 0x10) = (float)r5;
        *G<float>(t39 + 0x14) = 50.0f;
        *G<u8>(t39 + 0x1a) = r8;
        *G<u8>(t39 + 0x1b) = r9;
        *G<float>(t39 + 0x1c) = 80.0f;
        t43 = subf_303424();
        *G<float>(t39 + 0x20) = f18 + t43 * 2.0f;
        *G<float>(fr + 0) = f17;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        t44 = (u32)sub_3150D4(r6, fr + 0, fr + 4, 0);
        r11 = t39;
        r1 = 0;
        r0 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t46 = *G<u8>(*G<u32>(fr + 0x24) + 6);
    r0 = t46;
    if ((t46 & 3) != 0) {
        t48 = *G<u32>(*G<u32>(r6 + 0x54) + 0x10);
        r0 = t48;
        r1 = 0x3727c5ac;
        r9 = (((s32)t48 > (s32)0x3727c5ac) ? 0x530640 : r9);
        r5 = (((s32)t48 > (s32)0x3727c5ac) ? 0 : r5);
        if ((s32)t48 > (s32)0x3727c5ac) {
        L_1a4d00:
            t50 = (u32)sub_2F2464(*G<u32>(r9), 0x5c, r5, fr + 8);
            t53 = vcallx(r6, 8, *G<u32>(*G<u32>(r6) + 0x20), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t92 = xr.s3;
            t54 = *G<u8>(fr + 8);
            r0 = t53;
            r3 = 0;
            r2 = 0;
            r1 = t54;
            r14 = 0;
            f3 = t92;
            if (t53 == t54) {
                if ((r1 & 0xff) == 0) goto L_1a4db4;
                t56 = (u32)sub_2F2588(*G<u32>(r9), 0x5d, r5, fr + 0);
                t57 = (u32)(s32)*G<s16>(fr + 0);
                t58 = (u32)(s32)*G<s16>(fr + 2);
                t59 = (u32)(s32)*G<s16>(fr + 4);
                *G<float>(r10) = (float)(s32)t57;
                *G<float>(r10 + 4) = (float)(s32)t58;
                *G<float>(r10 + 8) = (float)(s32)t59;
                t61 = (u32)sub_2F2588(*G<u32>(r9), 0x5e, r5, fr + 0xc);
                t62 = (u32)(s32)*G<s16>(fr + 0xc);
                r0 = t62;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                f0 = (float)(s32)t62;
                f2 = (float)(s32)t58;
                f1 = 0.01745329238474369f;
                f16 = (float)(s32)t62 * 0.01745329238474369f;
            } else {
                cnd_1a4da8 = (s32)(r5 + 1) < (s32)0x18;
                r5 = r5 + 1;
                if (cnd_1a4da8) goto L_1a4d00;
            }
        }
    }
L_1a4db4:
    t63 = (u32)sub_3EAEA0(r6, r10);
    r1 = 0;
    r0 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (f16 != f17) {
        *G<float>(fr + 0) = f17;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        t64 = (u32)sub_3150D4(r6, fr + 0, fr + 4, r3);
        r2 = 0;
        r1 = 0;
        r0 = t64;
        r3 = 0;
        r14 = 0;
    }
    if (r8 != 0) {
        t65 = (u32)sub_305444(r6, r8, 0, r3, f18, f17, 0, 0, f2, f3);
        t66 = xr.r1;
        t67 = xr.s1;
        f1 = t67;
        r2 = 0;
        r1 = t66;
        r0 = t65;
        r3 = 0;
        r14 = 0;
    }
    t69 = (u32)sub_307DD8(*G<u32>(r6 + 0x78), r10);
    t70 = xr.r1;
    t71 = *G<u32>(r7 + 0x18);
    r0 = t71;
    r1 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t71 < (s32)0x3f800000) {
        t73 = (u32)sub_2FE658(*G<u32>(r6 + 0x78), 0, 0, 0, f17);
        f0 = f17;
        r0 = t73;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t74 = *G<u32>(r4);
    r0 = t74;
    if ((t74 & 8) != 0) {
        t75 = (u32)sub_320C24(0x80, 0, 0, r3);
        t76 = xr.r1;
        r0 = t75;
        r1 = t76;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t75 == 0) ? 0 : r4);
        if (t75 != 0) {
            t77 = (u32)sub_2DE160(r0);
            r0 = t77;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t77;
        }
        t79 = (u32)sub_2DDA7C(r4, r10, 0, r3, *G<float>(r7 + 8), 200.0f);
        t80 = (u32)sub_2DDBF8(r6, r4);
        t81 = *G<float>(r10 + 8);
        t82 = *G<float>(r10);
        t84 = (u32)sub_2EB958(*G<u32>(0x5408b0), fr + 0, fr + 4, 0, t82, t81);
        r2 = 0;
        r1 = 0;
        r0 = t84;
        r3 = 0;
        r14 = 0;
        r5 = 0x5408b0;
        if (t84 != 0) {
            t86 = (u32)sub_3080CC(*G<u32>(r5), r4);
            t87 = xr.r1;
            t88 = xr.s1;
            r0 = t86;
            r1 = t87;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t88;
        } else {
            t90 = (u32)sub_2DC8EC(*G<u32>(r5), r4, 0, 0);
            r3 = 0;
            r0 = t90;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
        t91 = *G<float>(r7 + 8);
        *G<float>(r6 + 0x68) = t91 + 30.0f;
        f0 = t91 + 30.0f;
        f1 = 30.0f;
    }
    return r6;
}

// 0x1a4f28: machine-generated draft
// not decompiled yet: sub_3FE020
GFUNC(0x1a4f28, u32, sub_1A4F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t13{}, t2{}, t3{}, t4{}, t8{};
    float t10{}, t11{}, t12{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1a4fd4{};
    t1 = *G<u32>(r0 + 0x172c);
    r4 = 0;
    r7 = r0 + 0x172c;
    r8 = r1;
    r1 = t1;
    if (t1 > 0) {
        r9 = 0x45610000;
        r6 = r0 + 0x171c;
        r11 = 1;
        r10 = 0x45c80000;
    L_1a4f5c:
        t2 = *G<u32>(r6 + (r4 << 2));
        t3 = (u32)sub_3FE020(t2);
        r5 = t2;
        r0 = t3;
        r1 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r5 + 0x10);
            t5 = *G<float>(r8);
            t6 = *G<float>(r8 + 4);
            t7 = *G<float>(r8 + 8);
            t8 = *G<u8>(r5 + 0x7c);
            t9 = *G<float>(t4 + 0x14);
            t10 = *G<float>(t4 + 0x18);
            t11 = *G<float>(t4 + 0x1c);
            t12 = (((t9 - t5) * (t9 - t5)) + (t10 - t6) * (t10 - t6)) + (t11 - t7) * (t11 - t7);
            r0 = f2u(t12);
            f0 = t12;
            f2 = t10 - t6;
            f1 = t11 - t7;
            r1 = t8;
            f3 = t9;
            f4 = t10;
            f5 = t11;
            if (t8 != 0) {
                if ((s32)r9 <= (s32)r0) goto L_1a4fd4;
                *G<u8>(r5 + 0x7c) = 0;
                return r5;
            }
            if ((s32)r0 > (s32)r10) { *G<u8>(r5 + 0x7c) = r11; }
        }
    L_1a4fd4:
        t13 = *G<u32>(r7);
        cnd_1a4fd4 = t13 > (r4 + 1);
        r0 = t13;
        r4 = r4 + 1;
        if (cnd_1a4fd4) goto L_1a4f5c;
    }
    return 0;
}

// 0x1a4ff0: machine-generated draft
GFUNC(0x1a4ff0, u32, sub_1A4FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    float t10{}, t11{}, t12{}, t13{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a5068{};
    t1 = *G<u32>(0x1614 + r0);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x1400) : r4) + 0x204) : ((t1 > 0) ? (r0 + 0x1400) : r4));
    r2 = 0x1614;
    r3 = 0;
    r12 = t1;
    r4 = t2;
    if (t1 > 0) {
    L_1a5010:
        t3 = *G<u32>(r4 + (r3 << 2));
        t4 = *G<u32>(t3 + 0x10);
        t5 = *G<u16>(t4 + 4);
        r0 = t3;
        r2 = t4;
        r5 = t5;
        if ((t5 & 1) != 0) {
            t6 = *G<float>(r1);
            t7 = *G<float>(r1 + 4);
            t8 = *G<float>(r1 + 8);
            t9 = *G<float>(r0 + 0x68);
            t10 = *G<float>(r2 + 0x14);
            t11 = *G<float>(r2 + 0x18);
            t12 = *G<float>(r2 + 0x1c);
            t13 = (((t10 - t6) * (t10 - t6)) + (t11 - t7) * (t11 - t7)) + (t12 - t8) * (t12 - t8);
            r2 = r2 + 0x14;
            f1 = t13;
            f3 = t11 - t7;
            f2 = t12 - t8;
            f4 = (t9 + f0) * (t9 + f0);
            f5 = t10;
            f6 = t11;
            f7 = t12;
            if (((t9 + f0) * (t9 + f0)) > t13) goto L_1a5078;
        }
        cnd_1a5068 = r12 > (r3 + 1);
        r3 = r3 + 1;
        if (cnd_1a5068) goto L_1a5010;
    }
    r0 = 0;
L_1a5078:
    return r0;
}

// 0x1a5084: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1a5084, u32, sub_1A5084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c7f54;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1a50b0: machine-generated draft
GFUNC(0x1a50b0, u32, sub_1A50B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1a50b8: machine-generated draft
// not decompiled yet: sub_1BE47C, sub_2F60BC, sub_320C24
GFUNC(0x1a50b8, u32, sub_1A50B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_2F60BC(r0, 0x110000a);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1) = 0x4c7f80;
    t2 = (u32)sub_320C24(0x1f0, 0, 0, 0);
    if (t2 != 0) { t4 = (u32)sub_1BE47C(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t1 + 0xc) = ((t2 != 0) ? t4 : t2);
    return t1;
}

// 0x1a5100: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x1a5100, u32, sub_1A5100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1a5110: machine-generated draft
// not decompiled yet: sub_2F4C20
GFUNC(0x1a5110, u32, sub_1A5110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_2F4C20(r0, r0 + 0x24, 8, 0, 2.0f, 0.0f, *G<u32>(fr + 0));
    return t1;
}

// 0x1a5140: machine-generated draft
// not decompiled yet: sub_2DB060, sub_2DB1C0, sub_2E7D94, sub_2EDB7C, sub_307DD0
GFUNC(0x1a5140, u32, sub_1A5140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t20{}, t23{}, t24{}, t8{}, t9{};
    float t13{}, t2{}, t25{}, t6{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_2DB1C0(r0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t2 = *G<float>(r4 + 0x30);
        *G<float>(r4 + 0x30) = t2 - *G<float>(*G<u32>(0x5408d4));
        *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0x18);
        t6 = *G<float>(r4 + 0x1c);
        *G<float>(fr + 0x30) = t6;
        *G<u32>(fr + 0x34) = *G<u32>(r4 + 0x20);
        *G<float>(fr + 0x30) = t6 - 10.0f;
        t8 = (u32)sub_307DD0(r4, fr + 0x2c);
        t9 = (u32)sub_2EDB7C(r4, 0, 0, 0, 0.800000011920929f, 0.0f);
        t10 = *G<u32>(r4 + 4);
        t11 = *G<u32>(t10 + 0x30);
        *G<u32>(fr + 0) = 0;
        t12 = *G<u32>(t10 + 0x10);
        t13 = *G<float>(r4 + 0x1c);
        t15 = (u32)sub_2DB060(t11, 1, 5, 0, *G<float>(t12 + 0x18), t13, *G<u32>(fr + 0), 0, 0.10000000149011612f, 0.0f);
        *G<u32>(fr + 0x20) = *G<u32>(0x5b8c44);
        *G<u32>(fr + 0x24) = *G<u32>(0x5b8c48);
        *G<u32>(fr + 0x28) = *G<u32>(0x5b8c4c);
        t20 = *G<u32>(t10 + 0x10);
        *G<u32>(fr + 0xc) = *G<u32>(t20 + 0x20);
        *G<u32>(fr + 0x10) = *G<u32>(t20 + 0x24);
        t23 = *G<u32>(t20 + 0x28);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0x14) = t23;
        *G<u32>(fr + 0) = 0;
        t24 = (u32)sub_2E7D94(t11, fr + 0xc, fr + 0x20, 5, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t25 = subf_303424();
        *G<float>(r4 + 0x30) = t25 * 0.699999988079071f;
        r0 = 1;
        f0 = t25 * 0.699999988079071f;
        f16 = 0.10000000149011612f;
        r1 = 0;
        f1 = 0.699999988079071f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t11;
        r7 = 0;
        r5 = t10;
        f17 = 0.0f;
    }
    return r0;
}

// 0x1a5294: machine-generated draft
// not decompiled yet: sub_307FB0
GFUNC(0x1a5294, u32, sub_1A5294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 2;
    t3 = (u32)sub_307FB0(r0, 0x302996eb, 0xf29e3800, *G<u8>(*G<u32>(0x530640) + 0x405), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    return r0;
}

// 0x1a52d4: machine-generated draft
// not decompiled yet: sub_308030
GFUNC(0x1a52d4, u32, sub_1A52D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_308030(r0);
    *G<float>(t1 + 0x24) = 0.0f;
    *G<float>(t1 + 0x28) = 0.0f;
    *G<float>(t1 + 0x2c) = 0.0f;
    *G<float>(t1 + 0x30) = -1.0f;
    return t1;
}

// 0x1a5300: machine-generated draft
// not decompiled yet: sub_1AA960, sub_1AAADC, sub_1AABBC, sub_1AAC24, sub_1DF710, sub_26E7B0, sub_26F0B4, sub_2DA6F8, sub_2DA73C, sub_2DB034, sub_2EF770, sub_2F1610, sub_2F2464, sub_2F2588, sub_309A20, sub_322234, sub_3F888C, sub_3F8918, sub_40CCEC
GFUNC(0x1a5300, u32, sub_1A5300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t65{}, t7{}, t8{}, t9{};
    bool cnd_1a54e8{}, cnd_1a54f4{}, cnd_1a55f4{}, cnd_1a567c{};
    const Frame fr(600);   // 600 bytes of locals
    t1 = (u32)sub_3F8918(fr + 0x158);
    t2 = (u32)sub_26E7B0(fr + 0x158, 0x9a051400, 0xfd99e800);
    t3 = (u32)sub_1AAC24(fr + 0xc);
    *G<u32>(fr + 8) = 0;
    t4 = *G<u32>(fr + 0x160);
    t5 = *G<u32>(fr + 0x15c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_1AA960(fr + 0xc, t4, t5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t7 = (u32)sub_1AAADC(fr + 0xc, 0, 0, 0, 0.0f, 0.0f);
    r8 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r5 = 2;
    r10 = 1;
    r0 = t7;
    if (t7 != 0) {
        t8 = (((r0 != 1) && (r0 != 2)) ? (r0 == 3) : ((r0 == 1) || (r0 == 2)));
        if (t8 == 0) {
            if (r0 == 4) goto L_1a5504;
        }
        *G<u8>(r8 + 0x281) = r10;
    } else {
        t9 = (u32)sub_40CCEC(fr + 0xc);
        if (t9 != 0) { *G<u8>(r8 + 0x281) = r4; }
        if (t9 != 0) { *G<u8>(r8 + 0x282) = r10; }
        r0 = t9;
        r14 = 0;
        if (t9 == 0) goto L_1a5504;
    }
L_1a53a0:
    t10 = (u32)sub_322234(r8 + 8, 0x278);
    t11 = xr.r1;
    *G<u8>(r8 + 0x283) = r4;
    t12 = *G<u8>(r8 + 0x282);
    r1 = t11;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_1a5688;
    *G<u32>(fr + 0) = r4;
    t13 = (u32)sub_2F1610(fr + 0x158, 0x55, r4, fr + 0);
    if ((*G<u32>(fr + 0) & 0x10) != 0) { *G<u8>(r8 + 0x280) = r10; }
    t16 = (u32)sub_26F0B4(fr + 0x158, 0xd);
    *G<u32>(fr + 0x1a0) = t16;
    t18 = (u32)sub_26F0B4(fr + 0x158, 0xe);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x4ec440;
    r9 = t18;
    r7 = 0;
L_1a5408:
    *G<u32>(fr + 0x1b4) = 0;
    t20 = (u32)sub_2F1610(fr + 0x158, 0x14, r7, fr + 0x1b4);
    t21 = xr.r1;
    t22 = *G<u32>(fr + 0x1b4);
    r4 = 0;
    r0 = t22;
    r2 = 0;
    r1 = t21;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_1a567c;
    if (r7 == r9) { *G<u8>(r8 + 0x285) = r10; }
    if (r7 == r9) goto L_1a567c;
    *G<u32>(fr + 0x1b8) = r4;
    *G<u32>(fr + 0x1bc) = r4;
    *G<u32>(fr + 0x1c0) = r4;
    *G<u32>(fr + 0x1c4) = r4;
    *G<u32>(fr + 0x1c8) = r4;
    *G<u32>(fr + 0x1cc) = r4;
    *G<u32>(fr + 0x1d0) = r4;
    *G<u32>(fr + 0x1d4) = r4;
    *G<u32>(fr + 0x1d8) = r4;
    *G<u32>(fr + 0x1dc) = r4;
    t23 = (u32)sub_2F2588(fr + 0x158, 0x1c, r7, fr + 0x1b8);
    t24 = *G<u32>(fr + 0x1a0);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t24;
    r14 = 0;
    r4 = ((r7 == t24) ? (fr + 0x1b8) : r4);
    r6 = ((r7 == t24) ? 0 : r6);
    if (r7 != t24) goto L_1a5514;
L_1a548c:
    t25 = *G<u32>(r11);
    t27 = *G<u32>(*G<u32>(t25 + 0x2a4));
    if (t27 > r6) { *G<u32>(t25 + 0x2ac) = r6; }
    if (t27 > r6) { *G<u8>(t25 + 0x2b4) = r10; }
    t28 = (u32)sub_309A20(t25 + 0x2a0, ((t27 <= r6) ? 0xffffffff : r6));
    *G<u32>(t25 + 0x2b0) = t28;
    t30 = *G<u32>(t28 + 4);
    r0 = 0;
    r1 = t28;
    r5 = t25 + 0x2a0;
    r2 = t30;
    r14 = 0;
L_1a54c8:
    t31 = *G<u16>(r2 + (r0 << 1));
    t32 = *G<u16>(r4 + (r0 << 1));
    r3 = t31;
    r1 = t32;
    if (t31 == t32) {
        if (r1 == 0) goto L_1a550c;
        cnd_1a54e8 = (s32)(r0 + 1) < (s32)0xc;
        r0 = r0 + 1;
        if (cnd_1a54e8) goto L_1a54c8;
    }
    cnd_1a54f4 = (s32)(r6 + 1) <= (s32)0x1e;
    r6 = r6 + 1;
    if (cnd_1a54f4) goto L_1a548c;
    goto L_1a567c;
L_1a5504:
    *G<u8>(r8 + 0x281) = r5;
    goto L_1a53a0;
L_1a550c:
    *G<u32>(r8) = r6;
    goto L_1a567c;
L_1a5514:
    *G<u32>(fr + 0x1ac) = r4;
    t33 = (u32)sub_2F1610(fr + 0x158, 0x18, r7, fr + 0x1ac);
    t35 = *G<u32>(fr + 0x1ac);
    *G<u32>(fr + 0x228) = ((t35 != 0) ? 1 : t35);
    t36 = (u32)sub_2F2464(fr + 0x158, 0x1a, r7, fr + 0x218);
    t37 = (u32)sub_2EF770(fr + 0x208, fr + 0x218);
    t38 = (u32)sub_2F2464(fr + 0x158, 0x1b, r7, fr + 0x1e0);
    t39 = (u32)sub_2DB034(fr + 0x1f4, fr + 0x1e0);
    *G<u32>(fr + 0x1a4) = r4;
    t40 = (u32)sub_2F1610(fr + 0x158, 0x19, r7, fr + 0x1a4);
    t42 = *G<u32>(fr + 0x1a4);
    *G<u32>(fr + 0x1a8) = 0;
    r1 = 0;
    r0 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t42 & 0xff;
    r5 = (((t42 & 0xff) != 0) ? 1 : r5);
    if ((t42 & 0xff) != 0) {
    L_1a55ac:
        t43 = *G<u32>(r11);
        t45 = *G<u32>(*G<u32>(t43 + 0x100));
        if (t45 > r5) { *G<u32>(t43 + 0x108) = r5; }
        if (t45 > r5) { *G<u8>(t43 + 0x110) = r10; }
        t46 = (u32)sub_309A20(t43 + 0xfc, ((t45 <= r5) ? 0xffffffff : r5));
        t47 = xr.r1;
        *G<u32>(t43 + 0x10c) = t46;
        t48 = *G<u8>(t46 + 0x10);
        r0 = t48;
        r1 = t47;
        r4 = t43 + 0xfc;
        r2 = 0;
        r14 = 0;
        if (t48 == r6) {
            *G<u32>(fr + 0x1a8) = r5 & 0xff;
            r0 = r5 & 0xff;
        } else {
            cnd_1a55f4 = (s32)(r5 + 1) < (s32)0x44;
            r5 = r5 + 1;
            if (cnd_1a55f4) goto L_1a55ac;
        }
    }
    t49 = (u32)sub_2F1610(fr + 0x158, 0x1d, r7, fr + 0x220);
    t51 = (u32)sub_1DF710(fr + 0x210, fr + 0x220);
    t52 = *G<u32>(fr + 0x228);
    *G<u32>(fr + 0) = fr + 0x210;
    *G<u32>(fr + 4) = t52;
    *G<u32>(fr + 8) = fr + 0x208;
    t53 = *G<u8>(r8 + 0x283);
    t54 = *G<u32>(r8 + 4);
    t56 = (u32)sub_2DA73C(t54 + ((u32)((s32)(s16)(t53) * (s32)(s16)(0x35)) << 1), fr + 0x1f4, *G<u32>(fr + 0x1a8), fr + 0x1b8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t57 = *G<u8>(r8 + 0x283);
    t58 = *G<u32>(r8 + 4);
    *G<u32>((r8 + (t57 << 2)) + 8) = t58 + ((u32)((s32)(s16)(t57) * (s32)(s16)(0x35)) << 1);
    t59 = *G<u8>(r8 + 0x283);
    *G<u8>(r8 + 0x283) = t59 + 1;
    r3 = 0;
    r2 = (u32)((s32)(s16)(t57) * (s32)(s16)(0x35));
    r1 = t58 + ((u32)((s32)(s16)(t57) * (s32)(s16)(0x35)) << 1);
    r0 = t59 + 1;
    r14 = 0;
L_1a567c:
    cnd_1a567c = (s32)(r7 + 1) < (s32)0x9e;
    r7 = r7 + 1;
    if (cnd_1a567c) goto L_1a5408;
L_1a5688:
    *G<u8>(r8 + 0x284) = *G<u8>(r8 + 0x283);
    t61 = (u32)sub_1AABBC(fr + 0xc, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x158) = 0x4cce54;
    t62 = (u32)sub_3F888C(fr + 0x158, 0, 0, 0);
    t63 = (u32)sub_2DA6F8(fr + 0x184);
    t65 = (u32)sub_2DA6F8(fr + 0x16c);
    return t65;
}

// 0x1a56d8: machine-generated draft
// not decompiled yet: sub_2F6674
GFUNC(0x1a56d8, u32, sub_1A56D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u8>(r0 + 0x282);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        if ((s32)r1 >= (s32)0) {
            if ((s32)r1 < (s32)0x9e) {
                t2 = *G<u32>((r4 + (r1 << 2)) + 8);
                r0 = t2;
                if (t2 != 0) goto L_1a571c;
            }
        }
    }
    t4 = (u32)sub_2F6674(*G<u32>(r4 + 0x288), 0);
    r0 = *G<u32>(r4 + 0x288);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a571c:
    return r0;
}

// 0x1a5720: machine-generated draft
// not decompiled yet: sub_3CB95C
GFUNC(0x1a5720, u32, sub_1A5720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1a5790{}, cnd_1a57c4{}, cnd_1a57d0{};
    t1 = *G<u32>(r0 + 0xd18);
    *G<u8>(t1 + 0x283) = 0;
    t2 = *G<u8>(t1 + 0x284);
    r0 = t2;
    r4 = t1;
    r7 = 0;
    r5 = 0;
    r8 = (((s32)t2 > (s32)0) ? 0x530640 : r8);
    if ((s32)t2 > (s32)0) {
    L_1a574c:
        t3 = *G<u32>(r4 + 4);
        t5 = (u32)sub_3CB95C(*G<u32>(r8), t3 + ((r5 * 0x35) << 1));
        r0 = t5;
        r1 = 0;
        r6 = r5 * 0x35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t5 < (s32)0) {
            t6 = *G<u8>(r4 + 0x283);
            *G<u32>((r4 + (t6 << 2)) + 8) = *G<u32>(r4 + 4) + (r6 << 1);
            t8 = *G<u8>(r4 + 0x283);
            *G<u8>(r4 + 0x283) = t8 + 1;
            r1 = r4 + (t6 << 2);
            r0 = t8 + 1;
        }
        t9 = *G<u8>(r4 + 0x284);
        cnd_1a5790 = (s32)t9 > (s32)(r5 + 1);
        r0 = t9;
        r5 = r5 + 1;
        if (cnd_1a5790) goto L_1a574c;
    }
    t10 = *G<u8>(r4 + 0x283);
    r1 = t10;
    r0 = (((s32)t10 >= (s32)0x9e) ? 0 : r0);
    if ((s32)t10 < (s32)0x9e) {
        if (((0x9e - r1) & 1) == 1) { *G<u32>(((((0x9e - r1) & 1) == 1) ? (r4 + (r1 << 2)) : r2) + 8) = r7; }
        r0 = (0x9e - r1) & 1;
        r2 = ((((0x9e - r1) & 1) == 1) ? (r4 + (r1 << 2)) : r2);
    }
    cnd_1a57c4 = (s32)(r0 + r1) >= (s32)0x9e;
    r0 = r0 + r1;
    if (!(cnd_1a57c4)) {
    L_1a57d0:
        *G<u32>((r4 + (r0 << 2)) + 8) = r7;
        *G<u32>((r4 + (r0 << 2)) + 0xc) = r7;
        cnd_1a57d0 = (s32)(r0 + 2) < (s32)0x9e;
        r1 = r4 + (r0 << 2);
        r0 = r0 + 2;
        if (cnd_1a57d0) goto L_1a57d0;
    }
    return r0;
}

// 0x1a57f0: machine-generated draft
GFUNC(0x1a57f0, u32, sub_1A57F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0 + 0xd18) + 0x280);
    return t2;
}

// 0x1a5804: machine-generated draft
// not decompiled yet: sub_2FD2E8, sub_2FD2FC, sub_31F1A0, sub_31F33C, sub_31F940, sub_320C24, sub_322234

// 0x1a58bc: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B4C
GFUNC(0x1a58bc, u32, sub_1A58BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x288);
    if (t1 != 0) { t2 = (u32)sub_321AB0(t1, 0, 0, r3); }
    t4 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 0x288) = 0;
    if (t4 != 0) { t5 = (u32)sub_322B4C(t4, 0, 0, r3); }
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x1a58f0: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x1a58f0, u32, sub_1A58F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = (u32)sub_2DA6A4(r1);
    t3 = *G<u8>(t1 + 0x2c);
    r4 = r1;
    r0 = t3 & 0xf;
    r2 = 0;
    r14 = 0;
    r1 = t3 >> 4;
    if (!(((t3 & 0xf) == 1) && ((t3 >> 4) == 7))) {
        t4 = (u32)sub_2DA6A4(r4);
        t6 = *G<u8>(t4 + 0x2c);
        r0 = t6 >> 4;
        r1 = t6 & 0xf;
        r2 = 0;
        r14 = 0;
        if (!(((t6 & 0xf) == 1) && ((t6 >> 4) == 8))) {
            t7 = (u32)sub_2DA6A4(r4);
            t9 = *G<u8>(t7 + 0x2c);
            r0 = ((((t9 & 0xf) != 1) || ((t9 >> 4) != 9)) ? 0 : (t9 & 0xf));
            r1 = t9 >> 4;
            r2 = 0;
            r14 = 0;
            if (((t9 & 0xf) != 1) || ((t9 >> 4) != 9)) goto L_1a5968;
        }
    }
    t10 = (u32)sub_2DA6A4(r4);
    t11 = xr.r1;
    t12 = (u32)(s32)*G<s16>(t10 + 0x26);
    r0 = t12;
    r1 = t11;
    r2 = 0;
    r14 = 0;
L_1a5968:
    return r0;
}

// 0x1a596c: machine-generated draft
// not decompiled yet: sub_2DA62C, sub_2DA6A4
GFUNC(0x1a596c, u32, sub_1A596C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2DA6A4(r1);
    t3 = *G<u8>(t1 + 0x2f);
    *G<u8>(fr + 0) = 0;
    t4 = (u32)sub_2DA62C(r1, fr + 0, 1);
    t6 = *G<u8>(fr + 0);
    t7 = (((s32)((((s32)t3 <= (s32)0) ? 0x63 : t3) - t6) < (s32)0) ? 0 : ((((s32)t3 <= (s32)0) ? 0x63 : t3) - t6));
    return t7 & 0xff;
}

// 0x1a59b8: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x1a59b8, u32, sub_1A59B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2DA6A4(r1);
    return *G<u32>(t1 + 4);
}

// 0x1a59cc: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x1a59cc, u32, sub_1A59CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    t1 = *G<u32>(fr + 0);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_2F1610(t2, 0x15, t1, fr + 4);
    t5 = *G<u32>(fr + 4);
    return ((t5 != 0) ? 1 : t5);
}

// 0x1a5a18: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x1a5a18, u32, sub_1A5A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(fr + 4);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 1;
    t3 = (u32)sub_2FF48C(t2, 0x15, t1, fr + 0);
    return t3;
}

// 0x1a5a58: machine-generated draft
// not decompiled yet: sub_2F1610, sub_2FF48C
GFUNC(0x1a5a58, u32, sub_1A5A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x7c, r1 - 0xcc, fr + 0);
    *G<u32>(fr + 4) = *G<u32>(fr + 0) + r2;
    t6 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x7c, r1 - 0xcc, fr + 4);
    return t6;
}

// 0x1a5ab4: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x1a5ab4, u32, sub_1A5AB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x7c, r1 - 0xcc, fr + 0);
    return *G<u32>(fr + 0);
}

// 0x1a5ae4: machine-generated draft
// not decompiled yet: sub_2DA62C, sub_2DA6A4
GFUNC(0x1a5ae4, u32, sub_1A5AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1a5b4c{};
    const Frame fr(16);   // 16 bytes of locals
    r4 = 0;
    r5 = 0;
L_1a5af0:
    t1 = (u32)sub_2DA6A4(r4);
    t3 = *G<u8>(t1 + 0x2c);
    r0 = t3 >> 4;
    r1 = t3 & 0xf;
    r2 = 0;
    r14 = 0;
    if ((t3 & 0xf) == 1) {
        if (!((r0 == 2) || (r0 == 7))) {
            if ((r0 != 8) && (r0 != 9)) goto L_1a5b4c;
        }
        *G<u8>(fr + 0) = r5;
        t4 = (u32)sub_2DA62C(r4, fr + 0, 1);
        t5 = xr.r1;
        t6 = *G<u8>(fr + 0);
        r0 = t6;
        r2 = 0;
        r1 = t5;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            return 1;
        }
    }
L_1a5b4c:
    cnd_1a5b4c = (u32)(u16)(r4 + 1) <= 0x2c8;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_1a5b4c) goto L_1a5af0;
    return 0;
}

// 0x1a5b64: machine-generated draft
// not decompiled yet: sub_2DA62C, sub_309A20
GFUNC(0x1a5b64, u32, sub_1A5B64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1a5bec{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(0x4ec440) + 0x5ec);
    if (t2 != 0) { t3 = *G<u32>(t2); }
    t4 = (((t2 != 0) ? (((t2 != 0) ? t3 : t2) > 0) : (t2 > 0)) ? 1 : r8);
    t5 = (((t2 != 0) ? (((t2 != 0) ? t3 : t2) > 0) : (t2 > 0)) ? 0 : r7);
    r5 = 0;
    r6 = 0x4ec440;
    r0 = ((t2 != 0) ? t3 : t2);
    r8 = t4;
    r7 = t5;
    if (!((t2 != 0) ? (((t2 != 0) ? t3 : t2) <= 0) : (t2 <= 0))) {
    L_1a5b90:
        t6 = *G<u32>(r6);
        t8 = *G<u32>(*G<u32>(t6 + 0x5ec));
        if (t8 > r5) { *G<u32>(t6 + 0x5f4) = r5; }
        if (t8 > r5) { *G<u8>(t6 + 0x5fc) = r8; }
        t9 = (u32)sub_309A20(t6 + 0x5e8, ((t8 <= r5) ? 0xffffffff : r5));
        *G<u32>(t6 + 0x5f8) = t9;
        t11 = *G<u16>(t9 + 0x10);
        *G<u8>(fr + 0) = r7;
        t12 = (u32)sub_2DA62C(t11, fr + 0, 1);
        t13 = xr.r1;
        t14 = *G<u8>(fr + 0);
        r0 = t14;
        r1 = t13;
        r4 = t6 + 0x5e8;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t14 != 0) {
            return 1;
        }
        t16 = *G<u32>(*G<u32>(r6) + 0x5ec);
        if (t16 != 0) { t17 = *G<u32>(t16); }
        cnd_1a5bec = ((t16 != 0) ? t17 : t16) > (r5 + 1);
        r0 = ((t16 != 0) ? t17 : t16);
        r5 = r5 + 1;
        if (cnd_1a5bec) goto L_1a5b90;
    }
    return 0;
}

// 0x1a5c14: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x1a5c14, u32, sub_1A5C14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x7d, r2 - 0xcc, fr + 0);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(r0) = t4;
    *G<u32>(r0 + 4) = t5;
    return t4;
}

// 0x1a5c58: machine-generated draft
// not decompiled yet: sub_2DA520, sub_2DA62C, sub_2DA6A4, sub_30A1DC
GFUNC(0x1a5c58, u32, sub_1A5C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t14{}, t16{}, t20{}, t22{};
    bool cnd_1a5c90{}, cnd_1a5d70{}, cnd_1a5e20{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r1);
    if (t1 != 0) { t2 = *G<u16>(r1 + 2); }
    t3 = *G<u16>(r1 + 4);
    r6 = r0;
    r4 = r1;
    r3 = 4;
    r5 = ((t1 != 0) ? t2 : 0);
    r12 = t3;
    r7 = 0;
    r0 = r1;
    r1 = r1 + 2;
L_1a5c90:
    if (r12 != 0) { t4 = *G<u16>(r1 + 4); }
    t5 = *G<u16>(r0 + 8);
    if (t5 != 0) { t6 = *G<u16>(r1 + 8); }
    t7 = *G<u16>(r0 + 0xc);
    t8 = ((t5 != 0) ? (r7 + ((t5 != 0) ? t6 : ((r12 != 0) ? t4 : r8))) : r7);
    cnd_1a5c90 = r3 != 1;
    r0 = r0 + 8;
    r5 = ((r12 != 0) ? (r5 + ((r12 != 0) ? t4 : r8)) : r5);
    r1 = r1 + 8;
    r7 = t8;
    r3 = r3 - 1;
    r8 = ((t5 != 0) ? t6 : ((r12 != 0) ? t4 : r8));
    r12 = t7;
    if (cnd_1a5c90) goto L_1a5c90;
    t9 = *G<u16>(r4 + 0x24);
    if (t9 != 0) { t10 = *G<u16>(r4 + 0x26); }
    t11 = ((t9 != 0) ? ((r5 + r7) + ((t9 != 0) ? t10 : t9)) : (r5 + r7));
    r0 = ((t9 != 0) ? t10 : t9);
    r5 = t11;
    if (r2 != 0) {
        t12 = *G<u32>(r2);
        t13 = *G<u32>(r2 + 4);
        t14 = (u64)t12 * (u64)0x6c078965;
        t15 = (((t12 * 0x5d588b65) + ((t13 * 0x6c078965) + (u32)(t14 >> 32))) + 0) + (((0x269ec3 + (u32)t14) < 0x269ec3) ? 1 : 0);
        *G<u32>(r2 + 4) = t15;
        *G<u32>(r2) = 0x269ec3 + (u32)t14;
        t16 = (u64)t15 * (u64)r5;
        r12 = t12;
        r0 = (u32)(t16 >> 32);
        r3 = t13;
        r1 = (u32)t16;
        r7 = (u32)t14;
        r8 = (u32)(t14 >> 32);
        f0 = (float)(u32)(t16 >> 32);
    } else {
        t17 = (u32)sub_30A1DC();
        t18 = *G<u32>(t17);
        t19 = *G<u32>(t17 + 4);
        t20 = (u64)t18 * (u64)0x6c078965;
        t21 = (((t18 * 0x5d588b65) + ((t19 * 0x6c078965) + (u32)(t20 >> 32))) + 0) + (((0x269ec3 + (u32)t20) < 0x269ec3) ? 1 : 0);
        *G<u32>(t17 + 4) = t21;
        *G<u32>(t17) = 0x269ec3 + (u32)t20;
        t22 = (u64)t21 * (u64)r5;
        r0 = (u32)(t22 >> 32);
        r14 = 0;
        r7 = 0x6c078965;
        r2 = 0x269ec3 + (u32)t20;
        r3 = (t19 * 0x6c078965) + (u32)(t20 >> 32);
        r1 = (u32)t22;
        r12 = (u32)t20;
        r8 = (u32)(t20 >> 32);
        f0 = (float)(u32)(t22 >> 32);
    }
    r1 = 0;
    r0 = 0;
L_1a5d60:
    t23 = *G<u16>(r4 + (r0 << 2));
    r2 = r4 + (r0 << 2);
    r3 = t23;
    if (t23 != 0) {
        t24 = *G<u16>(r2 + 2);
        cnd_1a5d70 = !((float)(s32)(r1 + t24) > f0);
        r2 = t24;
        f1 = (float)(s32)(r1 + t24);
        r1 = r1 + t24;
        if (!(cnd_1a5d70)) {
            t25 = *G<u16>(r4 + (r0 << 2));
            *G<u32>(fr + 0) = t25;
            t26 = (u32)sub_2DA6A4(t25);
            t28 = *G<u8>(t26 + 0x2f);
            *G<u8>(fr + 4) = 0;
            t29 = (u32)sub_2DA62C(t25, fr + 4, 1);
            t30 = xr.r1;
            t31 = *G<u8>(fr + 4);
            t32 = (((s32)((((s32)t28 <= (s32)0) ? 0x63 : t28) - t31) < (s32)0) ? 0 : ((((s32)t28 <= (s32)0) ? 0x63 : t28) - t31));
            r0 = t32;
            r7 = fr + 0;
            r5 = t25;
            r1 = t30;
            r2 = 0;
            r14 = 0;
            r4 = (((s32)t28 <= (s32)0) ? 0x63 : t28);
            r3 = 0;
            if ((t32 & 0xff) == 0) {
                t34 = (u32)sub_2DA6A4(*G<u32>(fr + 0));
                t35 = xr.r1;
                t36 = *G<u16>(t34 + 0x2a);
                r0 = t36;
                r1 = t35;
                r2 = 0;
                r14 = 0;
                if (t36 != 0) {
                    t37 = *G<u32>(fr + 0);
                    *G<u32>(fr + 0) = r0;
                    r3 = t37;
                    if (r0 != t37) {
                        t38 = (u32)sub_2DA520(r6, r7, 1, r3);
                        t39 = xr.r1;
                        r2 = 0;
                        r1 = t39;
                        r0 = t38;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            return *G<u32>(fr + 0);
        }
    }
    cnd_1a5e20 = (s32)(r0 + 1) < (s32)0xa;
    r0 = r0 + 1;
    if (cnd_1a5e20) goto L_1a5d60;
    return 0;
}

// 0x1a5e44: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x1a5e44, u32, sub_1A5E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2FF48C(*G<u32>(0x530640), 0x7d, r1 - 0xcc, r2);
}

// 0x1a5e60: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x1a5e60, u32, sub_1A5E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2DA6A4(r1);
    return *G<u8>(t1 + 0x2d);
}

// 0x1a5e74: machine-generated draft
// not decompiled yet: sub_2DA604, sub_2DA62C, sub_2DA6A4, sub_3227A0
GFUNC(0x1a5e74, u32, sub_1A5E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2DA6A4(r1);
    t3 = *G<u8>(t1 + 0x2f);
    *G<u8>(fr + 8) = 0;
    t4 = (u32)sub_2DA62C(r1, fr + 8, 1);
    t6 = *G<u8>(fr + 8);
    t7 = (((s32)((((s32)t3 <= (s32)0) ? 0x63 : t3) - t6) < (s32)0) ? 0 : ((((s32)t3 <= (s32)0) ? 0x63 : t3) - t6));
    *G<u32>(fr + 0) = t7 & 0xff;
    t8 = (u32)sub_2DA6A4(r1);
    t9 = xr.r1;
    t10 = *G<u32>(t8);
    if (t10 == 0) { t11 = *G<u32>(fr + 0); }
    r5 = r1;
    r0 = ((t10 == 0) ? t11 : t8);
    r2 = 0;
    r14 = 0;
    r4 = t10;
    r6 = 0;
    r3 = 0;
    r1 = t9;
    if (t10 != 0) {
        *G<u32>(fr + 8) = r6;
        t12 = (u32)sub_2DA604(fr + 8);
        t14 = (u32)sub_3227A0(*G<u32>(fr + 8), r4);
        t16 = *G<u32>(fr + 0);
        *G<u32>(fr + 4) = t14;
        r0 = *G<u32>((((s32)t16 >= (s32)t14) ? (fr + 4) : (((s32)t16 < (s32)t14) ? (fr + 0) : t14)));
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1a5f14: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x1a5f14, u32, sub_1A5F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2DA6A4(r1);
    return *G<u32>(t1 + 0x10);
}

// 0x1a5f28: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x1a5f28, u32, sub_1A5F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1a5f28{};
    t1 = (u32)sub_2DA6A4(r1);
    t2 = xr.r1;
    cnd_1a5f28 = r2 == 0;
    r0 = t1;
    r4 = r2;
    r1 = t2;
    r14 = 0;
    r2 = 0;
    if (!(cnd_1a5f28)) {
        if (r4 == 1) { t3 = *G<u32>(r0 + 0x18); }
        r0 = ((r4 == 1) ? t3 : r0);
        if (r4 == 1) goto L_1a5f5c;
        if (r4 == 2) { t4 = *G<u32>(r0 + 0x1c); }
        r0 = ((r4 == 2) ? t4 : r0);
        if (r4 == 2) goto L_1a5f5c;
    }
    r0 = *G<u32>(r0 + 0x14);
L_1a5f5c:
    return r0;
}

// 0x1a5f60: machine-generated draft
// not decompiled yet: sub_2DA4BC, sub_309A20
GFUNC(0x1a5f60, u32, sub_1A5F60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1a5ff8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r1) = 0;
    *G<u32>(r2) = 0;
    r0 = 0;
    r7 = r1;
    r6 = r2;
    r8 = 0x4ec440;
    r4 = 0;
    r9 = 1;
L_1a5f84:
    *G<u32>(fr + 0) = r4;
    t1 = *G<u32>(r8);
    t2 = *G<u32>(fr + 0);
    t4 = *G<u32>(*G<u32>(t1 + 0x138));
    if (t4 > t2) { *G<u32>(t1 + 0x140) = t2; }
    if (t4 > t2) { *G<u8>(t1 + 0x148) = r9; }
    t5 = (u32)sub_309A20(t1 + 0x134, ((t4 <= t2) ? 0xffffffff : t2));
    t6 = xr.r1;
    *G<u32>(t1 + 0x144) = t5;
    t7 = *G<u32>(t5 + 8);
    r0 = t7;
    r1 = t6;
    r5 = t1 + 0x134;
    r2 = 0;
    r14 = 0;
    if ((t7 & 0x400) != 0) {
        *G<u32>(r6) = *G<u32>(r6) + 1;
        t9 = (u32)sub_2DA4BC(r4);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t10 = *G<u32>(r7);
            *G<u32>(r7) = t10 + 1;
            r0 = t10 + 1;
        }
    }
    cnd_1a5ff8 = (s32)(r4 + 1) <= (s32)0x2c8;
    r4 = r4 + 1;
    if (cnd_1a5ff8) goto L_1a5f84;
    return r0;
}

// 0x1a600c: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_2DA6A4
GFUNC(0x1a600c, u32, sub_1A600C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x530640);
    r4 = r1;
    r5 = 0x530640;
    r0 = t1;
    if (r1 != 0) {
        t2 = (u32)sub_2DA6A4(r1);
        t3 = xr.r1;
        t4 = *G<u8>(t2 + 0x2c);
        r0 = t4 & 0xf;
        r1 = t3;
        r2 = 0;
        r14 = 0;
        if ((t4 & 0xf) != 5) goto L_1a6060;
        return sub_26EEA0(*G<u32>(r5), 0x89, r4 - 0x12e);
    }
    return sub_26EEA0(r0, 0x89, 0);
L_1a6060:
    return r0;
}

// 0x1a6068: machine-generated draft
// not decompiled yet: sub_2DA510, sub_2DA62C
GFUNC(0x1a6068, u32, sub_1A6068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1a60fc{};
    const Frame fr(56);   // 56 bytes of locals
    if (r2 != 0) { *G<u8>(r2) = 0; }
    if (r3 != 0) { *G<u8>(r3) = 0; }
    t1 = (u32)sub_2DA510(r1);
    r6 = r2;
    r9 = 0;
    r5 = r3;
    r0 = t1;
    r7 = 1;
    r1 = fr + 0;
    r14 = 0;
    r4 = ((t1 != 0) ? 0 : r4);
    r8 = ((t1 != 0) ? (fr + 0) : r8);
    if (t1 != 0) {
    L_1a60a8:
        t2 = *G<u32>(r8 + (r4 << 2));
        r0 = t2;
        if (t2 != 0) {
            if (r5 != 0) {
                t3 = *G<u8>(r5);
                *G<u8>(r5) = t3 + 1;
                r0 = t3 + 1;
            }
            t4 = *G<u32>(r8 + (r4 << 2));
            *G<u8>(fr + 0x14) = r9;
            t5 = (u32)sub_2DA62C(t4, fr + 0x14, r9);
            t6 = xr.r1;
            t7 = *G<u8>(fr + 0x14);
            r0 = t7;
            r2 = 0;
            r1 = t6;
            r3 = 0;
            r14 = 0;
            r7 = ((t7 == 0) ? 0 : r7);
            if (!((t7 == 0) || (r6 == 0))) {
                t8 = *G<u8>(r6);
                *G<u8>(r6) = t8 + 1;
                r0 = t8 + 1;
            }
        }
        cnd_1a60fc = (s32)(r4 + 1) < (s32)5;
        r4 = r4 + 1;
        if (cnd_1a60fc) goto L_1a60a8;
        r0 = r7;
    }
    return r0;
}

// 0x1a6114: machine-generated draft
// not decompiled yet: sub_2DA5CC, sub_2DA604, sub_2DA62C, sub_2DA6A4, sub_2FDFAC, sub_3227A0
GFUNC(0x1a6114, u32, sub_1A6114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t18{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a61b4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2DA6A4(r1);
    t3 = *G<u8>(t1 + 0x2f);
    *G<u8>(fr + 8) = 0;
    t4 = (u32)sub_2DA62C(r1, fr + 8, 1);
    t6 = *G<u8>(fr + 8);
    t7 = (((s32)((((s32)t3 <= (s32)0) ? 0x63 : t3) - t6) < (s32)0) ? 0 : ((((s32)t3 <= (s32)0) ? 0x63 : t3) - t6));
    *G<u32>(fr + 0) = t7 & 0xff;
    t8 = (u32)sub_2DA6A4(r1);
    t9 = xr.r1;
    t10 = *G<u32>(t8);
    if (t10 == 0) { t11 = *G<u32>(fr + 0); }
    r7 = r0;
    r6 = r2;
    r5 = r1;
    r14 = 0;
    r4 = t10;
    r8 = 0;
    r3 = 0;
    r0 = ((t10 == 0) ? t11 : t8);
    r1 = t9;
    r2 = 0;
    if (t10 != 0) {
        *G<u32>(fr + 8) = r8;
        t12 = (u32)sub_2DA604(fr + 8);
        t14 = (u32)sub_3227A0(*G<u32>(fr + 8), r4);
        t16 = *G<u32>(fr + 0);
        *G<u32>(fr + 4) = t14;
        r0 = *G<u32>((((s32)t16 >= (s32)t14) ? (fr + 4) : (((s32)t16 < (s32)t14) ? (fr + 0) : t14)));
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1a61b4 = (s32)r0 < (s32)r6;
    r0 = (((s32)r0 < (s32)r6) ? 0 : r0);
    if (!(cnd_1a61b4)) {
        t18 = (u32)sub_2DA6A4(r5);
        t20 = *G<u32>(t18);
        *G<u32>(fr + 0) = r8;
        t21 = (u32)sub_2DA604(fr + 0);
        t22 = *G<u32>(fr + 0);
        *G<u32>(fr + 4) = (((s32)(t22 - (t20 * r6)) < (s32)0) ? 0 : (t22 - (t20 * r6)));
        t23 = (u32)sub_2DA5CC(fr + 4);
        t25 = (u32)sub_2FDFAC(0, r5, r6, 0);
        t26 = xr.r1;
        r0 = 1;
        r1 = t26;
        r2 = 0;
        r14 = 0;
        r4 = t20 * r6;
        r3 = 0;
    }
    return r0;
}

// 0x1a6218: machine-generated draft
// not decompiled yet: sub_2DA5CC, sub_2DA604, sub_2DA62C, sub_2DA6A4, sub_2FDFAC
GFUNC(0x1a6218, u32, sub_1A6218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1a6218{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(fr + 0) = 0;
    t1 = (u32)sub_2DA62C(r1, fr + 0, 0);
    t3 = *G<u8>(fr + 0);
    t4 = (u32)sub_2DA6A4(r1);
    t5 = xr.r1;
    t6 = *G<u32>(t4 + 8);
    cnd_1a6218 = (s32)(((t6 & 1) == 0) ? 0 : t3) < (s32)r2;
    r7 = r0;
    r8 = 0;
    r5 = r2;
    r4 = r1;
    r3 = 0;
    r14 = 0;
    r6 = (((t6 & 1) == 0) ? 0 : t3);
    r0 = (((s32)(((t6 & 1) == 0) ? 0 : t3) < (s32)r2) ? 0 : t6);
    r1 = t5;
    r2 = 0;
    if (!(cnd_1a6218)) {
        t7 = (u32)sub_2DA6A4(r4);
        t9 = *G<u32>(t7 + 4);
        *G<u32>(fr + 0) = r8;
        t10 = (u32)sub_2DA604(fr + 0);
        t11 = *G<u32>(fr + 0);
        *G<u32>(fr + 4) = (((s32)(t11 + (t9 * r5)) < (s32)0) ? 0 : (t11 + (t9 * r5)));
        t12 = (u32)sub_2DA5CC(fr + 4);
        t14 = (u32)sub_2FDFAC(0, r4, 0 - r5, 0);
        t15 = xr.r1;
        r0 = 1;
        r1 = t15;
        r2 = 0;
        r14 = 0;
        r6 = t9 * r5;
        r3 = 0;
    }
    return r0;
}

// 0x1a62c0: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x1a62c0, u32, sub_1A62C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_2DA6A4(r1);
    t3 = *G<u8>(t1 + 0x2c);
    r4 = r1;
    r0 = ((((t3 & 0xf) != 1) || ((t3 >> 4) != 2)) ? 0 : (t3 >> 4));
    r2 = 0;
    r14 = 0;
    r1 = t3 & 0xf;
    if (!(((t3 & 0xf) != 1) || ((t3 >> 4) != 2))) {
        t4 = (u32)sub_2DA6A4(r4);
        t5 = xr.r1;
        t6 = (u32)(s32)*G<s16>(t4 + 0x26);
        r0 = t6;
        r1 = t5;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1a62fc: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x1a62fc, u32, sub_1A62FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x1c, r1, fr + 0);
    t4 = *G<u32>(fr + 0);
    return ((t4 != 0) ? 1 : t4);
}

// 0x1a6334: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x1a6334, u32, sub_1A6334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_2FF48C(t1, 0x1c, r1, fr + 0);
    return t2;
}

// 0x1a6360: machine-generated draft
// not decompiled yet: sub_2DA6A4, sub_31F33C
GFUNC(0x1a6360, u32, sub_1A6360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1a6398{};
    t1 = (u32)sub_31F33C(r0, 0x592);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    r0 = t1;
L_1a6374:
    t2 = (u32)sub_2DA6A4(r4);
    t3 = xr.r1;
    t4 = *G<u16>(t2 + 0x28);
    r0 = t4;
    r1 = t3;
    r2 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u16>(r5 + (r0 << 1));
        if (t5 == 0) { *G<u16>(r5 + (r0 << 1)) = r4; }
        r0 = r5 + (r0 << 1);
        r1 = t5;
    }
    cnd_1a6398 = (s32)(r4 + 1) <= (s32)0x2c8;
    r4 = r4 + 1;
    if (cnd_1a6398) goto L_1a6374;
    return r5;
}

// 0x1a63b0: machine-generated draft
// not decompiled yet: sub_26CAC4, sub_26EEA0, sub_2DA458, sub_2F539C, sub_2F5870, sub_2F58AC, sub_303DFC, sub_303E90, sub_304050, sub_320DD4, sub_3ECCC0
GFUNC(0x1a63b0, u32, sub_1A63B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t20{}, t23{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t4{}, t6{}, t7{};
    float t33{}, t34{};
    t1 = *G<u8>(r0 + 0x1205);
    r4 = r0 + 0x1000;
    r1 = t1;
    r6 = ((t1 == 0) ? 0x540914 : r6);
    r7 = ((t1 == 0) ? 0x5408e8 : r7);
    if (t1 != 0) {
        if (r1 != 2) goto L_1a64b4;
        return sub_3ECCC0(r0 + 4, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
L_1a63e0:
    t4 = (u32)sub_2F539C(*G<u32>(*G<u32>(r6)), 2);
    r0 = t4;
    r1 = 0;
    r14 = 0;
    if (t4 != 0) {
        t6 = (u32)sub_320DD4(*G<u32>(r7));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1a63e0;
    }
    t7 = (u32)sub_303DFC(0, 0x12f, 0, 0, 0.0f, f1);
    t10 = vcall(t7, 7, 0, 0);
    t34 = xr.s1;
    t33 = xr.s0;
    t11 = *G<u32>(0x540a10);
    r1 = t7;
    r0 = t11;
    r2 = 1;
    r3 = 0;
    r14 = 0;
    f0 = t33;
    f1 = t34;
    r5 = t7;
    r8 = 0x540a10;
    r9 = 0x530640;
    if (t10 == 0) goto L_1a64cc;
    t12 = (u32)sub_304050(r0, r1, r2, 0, f0, f1);
    t14 = (u32)sub_26EEA0(*G<u32>(r9), 0xd, 1);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a6468:
    t18 = (u32)sub_2DA458(*G<u32>(*G<u32>(r6)), 2);
    r0 = t18;
    r1 = 0;
    r14 = 0;
    if (t18 == 0) goto L_1a64b8;
    t20 = (u32)sub_303E90(*G<u32>(r8), 0);
    t23 = (u32)sub_26CAC4(*G<u32>(*G<u32>(r6)), 0, 1, 2, 0.10000000149011612f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a64b0:
    *G<u8>(r4 + 0x205) = r0;
L_1a64b4:
    return r0;
L_1a64b8:
    t25 = (u32)sub_320DD4(*G<u32>(r7));
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a6468;
L_1a64cc:
    t26 = (u32)sub_304050(r0, r1, r2, 0, f0, f1);
    t27 = *G<u32>(r9);
    t28 = *G<u32>(t27 + 0xa3c);
    t30 = (u32)sub_2F58AC(t27 + 0x404, t28, *G<u32>(t27 + 0xa40), 0);
    t32 = (u32)sub_2F5870(*G<u32>(0x540948), 4, 0);
    r0 = 3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a64b0;
}

// 0x1a652c: machine-generated draft
// not decompiled yet: sub_26CAC4, sub_26F0B4, sub_2ED2EC, sub_30454C, sub_304794, sub_305C8C, sub_308494, sub_3EBD84, sub_3EC5F8
GFUNC(0x1a652c, u32, sub_1A652C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t3{}, t4{}, t6{}, t7{}, t9{};
    u32 fl_1a6560a{}, fl_1a6560b{};
    t1 = *G<u8>(r0 + 0x1205);
    r5 = r0 + 0x1000;
    r1 = t1;
    if (t1 != 0) {
        if (r1 != 1) {
            if (r1 == 2) goto L_1a6620;
            r0 = ((r1 == 3) ? 1 : r0);
            if (r1 == 3) goto L_1a661c;
        } else {
            t3 = (u32)sub_304794(0, 0, 0, r3, *G<float>(0x49f580), f1, 0, 0, f2, f3);
            t4 = (u32)sub_3EBD84(r0 + 4, 0, 0, 0, 0.0f, 0.0f);
            t6 = (u32)sub_26F0B4(*G<u32>(0x530640), 0xb);
            t7 = xr.r1;
            *G<u8>(*G<u32>(0x5408f0) + 0x30) = ((t6 == 0) ? 0 : ((t6 != 0) ? 1 : t7)) ^ 1;
            t9 = (u32)sub_30454C(0x10);
            t11 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x1e);
            t12 = (u32)sub_308494(0x13);
            t13 = xr.r1;
            fl_1a6560a = t12;
            fl_1a6560b = 3;
            r4 = r0;
            r2 = 0;
            r1 = t13;
            r3 = 0;
            r14 = 0;
            r0 = t12;
            if (t12 < 3) {
                t14 = (u32)sub_2ED2EC(0x13, 2);
                t15 = xr.r1;
                r1 = t15;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t18 = (u32)sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 0, 2, 0.30000001192092896f, f1, 0, 0, f2, f3);
            *G<u8>(r5 + 0x205) = 2;
            r0 = 2;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    r0 = 0;
L_1a661c:
    return r0;
L_1a6620:
    return sub_3EC5F8(r0 + 4, 0, 0, 0, *G<float>(*G<u32>(0x5408d4)), 0.0f, 0, 0, f2, f3);
}

// 0x1a6654: machine-generated draft
// not decompiled yet: sub_190450, sub_2DA458, sub_40CBCC
GFUNC(0x1a6654, u32, sub_1A6654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t6{}, t8{};
    bool cnd_1a666c{};
    t1 = *G<u8>(r0 + 0x1204);
    r4 = r0 + 0x1000;
    r5 = 0x5408f0;
    r0 = t1;
    if (t1 == 0) goto L_1a668c;
    cnd_1a666c = r0 != 1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_1a666c)) {
        t3 = (u32)sub_40CBCC(*G<u32>(r5));
        r0 = ((t3 != 0) ? 1 : t3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1a6688:
    return r0;
L_1a668c:
    t6 = (u32)sub_2DA458(*G<u32>(*G<u32>(0x540914)), 2);
    r0 = t6;
    r1 = 0;
    r14 = 0;
    if (t6 == 0) goto L_1a6688;
    t8 = (u32)sub_190450(*G<u32>(r5));
    *G<u8>(r4 + 0x204) = *G<u8>(r4 + 0x204) + 1;
    return 0;
}

// 0x1a66d0: machine-generated draft
// not decompiled yet: sub_26CAC4, sub_2DA420
GFUNC(0x1a66d0, u32, sub_1A66D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t5{};
    t2 = (u32)sub_2DA420(0, 0, 0, r3, 0.0f, *G<float>(0x49f580));
    t5 = (u32)sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 1, 2, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x1a671c: machine-generated draft
// not decompiled yet: sub_20E968, sub_2F5608, sub_3045C8, sub_304794, sub_3048C0, sub_305C60, sub_305C8C, sub_307C6C, sub_31F940, sub_3ECCFC
GFUNC(0x1a671c, u32, sub_1A671C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t51{}, t53{}, t6{}, t8{};
    bool cnd_1a680c{}, cnd_1a6844{}, cnd_1a687c{}, cnd_1a68b4{}, cnd_1a68ec{};
    *G<u32>(r0) = 0x4c7f9c;
    t1 = (u32)sub_3ECCFC(r0 + 4, 0, 0, r3);
    t2 = (u32)sub_31F940(0x40, 0, 0, 0);
    *G<u32>(t1 + 0x11f4) = t2;
    *G<u16>(t1 + 0x11f8) = 0x10;
    *G<u16>(t1 + 0x11fa) = 0;
    *G<u8>(t1 + 0x1200) = 0;
    *G<u8>(t1 + 0x1201) = 0;
    t4 = (u32)sub_3048C0(*G<u32>(0x530640) + 0xba8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F5608(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_20E968(*G<u32>(0x530640) + 0xba8);
    t10 = (u32)sub_304794(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_305C60(*G<u32>(0x540af8), 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = *G<u16>(t1 + 0x11fa);
    t14 = *G<u16>(t1 + 0x11f8);
    r1 = t14;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = 0.0f;
    f2 = 0.0f;
    f3 = 0.0f;
    r4 = t1 + 0x11f4;
    r5 = t1 - 4;
    r6 = 0x540c78;
    r8 = 0x540af8;
    r7 = 0x56860091;
    if (t13 < t14) {
        t16 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
        t17 = *G<u32>(r4);
        t18 = *G<u16>(r4 + 6);
        *G<u32>(t17 + (t18 << 2)) = r7;
        t19 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t19 + 1;
        r0 = t19 + 1;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = *G<u16>(r4 + 4);
    cnd_1a680c = (u32)(u16)r0 >= t20;
    r1 = t20;
    r7 = 0x6f896e38;
    r0 = (u32)(u16)r0;
    if (!(cnd_1a680c)) {
        t22 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
        t23 = *G<u32>(r4);
        t24 = *G<u16>(r4 + 6);
        *G<u32>(t23 + (t24 << 2)) = r7;
        t25 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t25 + 1;
        r0 = t25 + 1;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = *G<u16>(r4 + 4);
    cnd_1a6844 = (u32)(u16)r0 >= t26;
    r1 = t26;
    r7 = 0x91b0619d;
    r0 = (u32)(u16)r0;
    if (!(cnd_1a6844)) {
        t28 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
        t29 = *G<u32>(r4);
        t30 = *G<u16>(r4 + 6);
        *G<u32>(t29 + (t30 << 2)) = r7;
        t31 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t31 + 1;
        r0 = t31 + 1;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = *G<u16>(r4 + 4);
    cnd_1a687c = (u32)(u16)r0 >= t32;
    r1 = t32;
    r7 = 0xf2321592;
    r0 = (u32)(u16)r0;
    if (!(cnd_1a687c)) {
        t34 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
        t35 = *G<u32>(r4);
        t36 = *G<u16>(r4 + 6);
        *G<u32>(t35 + (t36 << 2)) = r7;
        t37 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t37 + 1;
        r0 = t37 + 1;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t38 = *G<u16>(r4 + 4);
    cnd_1a68b4 = (u32)(u16)r0 >= t38;
    r1 = t38;
    r7 = 0x7bc0e50d;
    r0 = (u32)(u16)r0;
    if (!(cnd_1a68b4)) {
        t40 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
        t41 = *G<u32>(r4);
        t42 = *G<u16>(r4 + 6);
        *G<u32>(t41 + (t42 << 2)) = r7;
        t43 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t43 + 1;
        r0 = t43 + 1;
        r1 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t44 = *G<u16>(r4 + 4);
    cnd_1a68ec = (u32)(u16)r0 >= t44;
    r1 = t44;
    r7 = 0x49a43b63;
    r0 = (u32)(u16)r0;
    if (!(cnd_1a68ec)) {
        t46 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
        t47 = *G<u32>(r4);
        t48 = *G<u16>(r4 + 6);
        *G<u32>(t47 + (t48 << 2)) = r7;
        t49 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t49 + 1;
        r0 = t49 + 1;
        r1 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t51 = (u32)sub_3045C8(*G<u32>(0x540d30) + 0x34, 0, 4, 0, f0, f1);
    t53 = (u32)sub_305C8C(*G<u32>(r8), 0x3c);
    return r5;
}

// 0x1a6984: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2DA3F0, sub_2F43E0, sub_2F53CC, sub_2F54EC, sub_2F5530, sub_2F59FC, sub_320D48, sub_321AB0, sub_322B4C, sub_3ECDB0, sub_3F2454
GFUNC(0x1a6984, u32, sub_1A6984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_1a6a30{};
    *G<u32>(r0) = 0x4c7f9c;
    t2 = (u32)sub_2DA3F0(*G<u32>(0x540d30) + 0x34);
    t4 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t5 = (u32)sub_2F5530(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_2F43E0(r0 + 4);
    t8 = (u32)sub_3F2454(*G<u32>(0x540d80), 0, 0);
    t10 = (u32)sub_320D48(*G<u32>(0x540898), 0, 0, 0, 0.0f, 0.0f);
    *G<u8>(*G<u32>(0x5408f0) + 0x30) = 1;
    t13 = (u32)sub_2F59FC(*G<u32>(0x530640) + 0xba8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2F53CC(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = *G<u16>(r0 + 0x11fe);
    r5 = r0 + 0x11f8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = (((s32)t16 > (s32)0) ? 0x540c78 : r6);
    r0 = t16;
    if ((s32)t16 > (s32)0) {
    L_1a6a30:
        t18 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        t20 = (u32)sub_10D9F8(*G<u32>(r6), t18, 0, r3);
        t21 = *G<u16>(r5 + 6);
        cnd_1a6a30 = (s32)t21 > (s32)(r4 + 1);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1a6a30) goto L_1a6a30;
    }
    t23 = (u32)sub_322B4C(*G<u32>(r5), 0, 0, r3);
    t24 = (u32)sub_3ECDB0(r5 - 0x11f4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t24 - 4, 0, 0, 0);
}

// 0x1a6a90: machine-generated draft
// not decompiled yet: sub_1973B0, sub_2F5714, sub_2F5870, sub_2F58AC, sub_304050, sub_30985C
GFUNC(0x1a6a90, u32, sub_1A6A90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t3 = (u32)sub_30985C(*G<u32>(0x540a10), 0x3e, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t4 = (u32)sub_1973B0(t3);
        t6 = (u32)sub_304050(*G<u32>(0x540a10), t3, 1, 0, 0.0f, 0.0f);
        t7 = *G<u32>(0x530640);
        t8 = *G<u32>(t7 + 0xa3c);
        t10 = (u32)sub_2F58AC(t7 + 0x404, t8, *G<u32>(t7 + 0xa40), 0);
        t12 = (u32)sub_2F5870(*G<u32>(0x540948), 4, 0);
        t14 = (u32)sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = *G<u8>(r4 + 0xc);
        *G<u8>(r4 + 0xc) = t15 + 1;
        r0 = t15 + 1;
        r6 = 0x540a10;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = t3;
    }
    return r0;
}

// 0x1a6b50: machine-generated draft
GFUNC(0x1a6b50, u32, sub_1A6B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1a6b58: machine-generated draft
// not decompiled yet: sub_190450, sub_2DA458, sub_40CBCC
GFUNC(0x1a6b58, u32, sub_1A6B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t6{}, t8{};
    bool cnd_1a6b70{};
    t1 = *G<u8>(r0 + 0xd);
    r4 = r0;
    r5 = 0x5408f0;
    r0 = t1;
    if (t1 == 0) goto L_1a6b90;
    cnd_1a6b70 = r0 != 1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_1a6b70)) {
        t3 = (u32)sub_40CBCC(*G<u32>(r5));
        r0 = ((t3 != 0) ? 1 : t3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1a6b8c:
    return r0;
L_1a6b90:
    t6 = (u32)sub_2DA458(*G<u32>(*G<u32>(0x540914)), 2);
    r0 = t6;
    r1 = 0;
    r14 = 0;
    if (t6 == 0) goto L_1a6b8c;
    t8 = (u32)sub_190450(*G<u32>(r5));
    *G<u8>(r4 + 0xd) = *G<u8>(r4 + 0xd) + 1;
    return 0;
}

// 0x1a6bd4: machine-generated draft
// not decompiled yet: sub_26CAC4
GFUNC(0x1a6bd4, u32, sub_1A6BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    t3 = (u32)sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 1, 2, 0.30000001192092896f, f1, 0, 0, f2, f3);
    return 1;
}

// 0x1a6c08: machine-generated draft
// not decompiled yet: sub_1901A0, sub_2E858C, sub_2F5608, sub_30454C, sub_3045C8, sub_304628, sub_304794, sub_3048C0, sub_305C60, sub_305C8C, sub_307C6C, sub_31C77C, sub_31F940, sub_321408
GFUNC(0x1a6c08, u32, sub_1A6C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t45{}, t50{}, t55{}, t58{}, t6{}, t60{}, t62{}, t63{}, t64{}, t66{}, t7{}, t9{};
    float t37{}, t40{}, t43{};
    bool cnd_1a6cb0{}, cnd_1a6ce8{};
    *G<u32>(r0) = 0x4c7fc4;
    t1 = (u32)sub_31F940(0x40, 0, 0, r3);
    *G<u32>(r0 + 4) = t1;
    *G<u16>(r0 + 8) = 0x10;
    *G<u16>(r0 + 0xa) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    t3 = (u32)sub_307C6C(0, 0x91b0619d, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r0 + 4);
    *G<u32>(t4 + (*G<u16>(r0 + 0xa) << 2)) = 0x91b0619d;
    t6 = *G<u16>(r0 + 0xa);
    *G<u16>(r0 + 0xa) = (u32)(u16)(t6 + 1);
    t7 = *G<u16>(r0 + 8);
    r5 = r0;
    r4 = r0 + 4;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r7 = 0x540c78;
    r6 = 0x56860091;
    r0 = (u32)(u16)(t6 + 1);
    if ((u32)(u16)(t6 + 1) < t7) {
        t9 = (u32)sub_307C6C(0, r6, 0, 0, f0, f1);
        t10 = *G<u32>(r4);
        t11 = *G<u16>(r4 + 6);
        *G<u32>(t10 + (t11 << 2)) = r6;
        t12 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t12 + 1;
        r0 = t12 + 1;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u16>(r4 + 4);
    cnd_1a6cb0 = (u32)(u16)r0 >= t13;
    r1 = t13;
    r6 = 0xcd9498cf;
    r0 = (u32)(u16)r0;
    if (!(cnd_1a6cb0)) {
        t15 = (u32)sub_307C6C(0, r6, 0, 0, f0, f1);
        t16 = *G<u32>(r4);
        t17 = *G<u16>(r4 + 6);
        *G<u32>(t16 + (t17 << 2)) = r6;
        t18 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t18 + 1;
        r0 = t18 + 1;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u16>(r4 + 4);
    cnd_1a6ce8 = (u32)(u16)r0 >= t19;
    r1 = t19;
    r6 = 0x6f896e38;
    r0 = (u32)(u16)r0;
    if (!(cnd_1a6ce8)) {
        t21 = (u32)sub_307C6C(0, r6, 0, 0, f0, f1);
        t22 = *G<u32>(r4);
        t23 = *G<u16>(r4 + 6);
        *G<u32>(t22 + (t23 << 2)) = r6;
        t24 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t24 + 1;
        r0 = t24 + 1;
        r1 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = (u32)sub_304628(*G<u32>(0x540d30), 0, 0, 0, f0, f1);
    t28 = (u32)sub_3045C8(*G<u32>(0x540d30) + 0x10, 0, 2, 0, 0.0f, 0.0f);
    t30 = (u32)sub_304794(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_3048C0(*G<u32>(0x530640) + 0xba8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_2F5608(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = *G<u32>(0x52bef0);
    r4 = 0x52bee8;
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    if ((t35 & 1) == 0) {
        t36 = (u32)sub_321408(r4 + 8, r1);
        t37 = xr.s0;
        r0 = t36;
        r14 = 0;
        f0 = t37;
        if (t36 != 0) {
            *G<float>(0x5b8834) = f16;
            *G<float>(0x5b8838) = 300.0f;
            *G<float>(0x5b883c) = 500.0f;
            r0 = r4 + 8;
            f1 = 300.0f;
            f0 = 500.0f;
        }
    }
    t38 = *G<u32>(r4 + 4);
    r0 = t38;
    if ((t38 & 1) == 0) {
        t39 = (u32)sub_321408(0x52beec, r1);
        t40 = xr.s0;
        r0 = t39;
        r14 = 0;
        f0 = t40;
        if (t39 != 0) {
            *G<float>(0x5b8840) = f16;
            *G<float>(0x5b8844) = f16;
            *G<float>(0x5b8848) = f16;
            r0 = 0x52beec;
        }
    }
    t41 = *G<u32>(r4);
    r0 = t41;
    if ((t41 & 1) == 0) {
        t42 = (u32)sub_321408(0x52bee8, r1);
        t43 = xr.s0;
        r0 = t42;
        r14 = 0;
        f0 = t43;
        if (t42 != 0) {
            *G<float>(0x5b884c) = f16;
            *G<float>(0x5b8850) = 1.0f;
            *G<float>(0x5b8854) = f16;
            r0 = 0x52bee8;
            f0 = 1.0f;
        }
    }
    t45 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    *G<u32>(t45 + 0x1c) = *G<u32>(0x5b8834);
    *G<u32>(t45 + 0x20) = *G<u32>(0x5b8838);
    *G<u32>(t45 + 0x24) = *G<u32>(0x5b883c);
    t50 = *G<u16>(t45);
    *G<u16>(t45) = t50 | 3;
    *G<u32>(t45 + 0x28) = *G<u32>(0x5b8840);
    *G<u32>(t45 + 0x2c) = *G<u32>(0x5b8844);
    *G<u32>(t45 + 0x30) = *G<u32>(0x5b8848);
    *G<u16>(t45) = (u32)(u16)(t50 | 3) | 3;
    *G<u32>(t45 + 0x34) = *G<u32>(0x5b884c);
    t55 = *G<u32>(0x5b8850);
    *G<u32>(t45 + 0x38) = t55;
    *G<u32>(t45 + 0x3c) = *G<u32>(0x5b8854);
    *G<u16>(t45) = *G<u16>(t45) | 2;
    t58 = (u32)sub_30454C(0x12);
    t60 = (u32)sub_1901A0(*G<u32>(0x5408f0), 1, 0, t55);
    t62 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    t63 = *G<u32>(0x540af8);
    *G<u8>(t63 + 0xce) = 0x1e;
    *G<u8>(t63 + 0xcf) = r8;
    t64 = (u32)sub_305C60(t63, 2, 0, 0, f16, f16, 0, 0, f16, f16);
    t66 = (u32)sub_2E858C(*G<u32>(0x540af8), 0);
    return r5;
}

// 0x1a6f80: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2E858C, sub_2F53CC, sub_2F54EC, sub_2F5530, sub_2F59FC, sub_305C8C, sub_320D48, sub_321AB0, sub_322B4C
GFUNC(0x1a6f80, u32, sub_1A6F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t11{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_1a7008{};
    *G<u32>(r0) = 0x4c7fc4;
    t2 = (u32)sub_2E858C(*G<u32>(0x540af8), 1);
    t4 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x1e);
    t6 = (u32)sub_2F59FC(*G<u32>(0x530640) + 0xba8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t8 = (u32)sub_2F53CC(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2F5530(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t13 = (u32)sub_320D48(*G<u32>(0x540898), 0, 0, 0, 0.0f, 0.0f);
    t14 = *G<u16>(r0 + 0xa);
    r5 = r0 + 4;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (((s32)t14 > (s32)0) ? 0x540c78 : r6);
    r0 = t14;
    if ((s32)t14 > (s32)0) {
    L_1a7008:
        t16 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        t18 = (u32)sub_10D9F8(*G<u32>(r6), t16, 0, r3);
        t19 = *G<u16>(r5 + 6);
        cnd_1a7008 = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1a7008) goto L_1a7008;
    }
    t21 = (u32)sub_322B4C(*G<u32>(r5), 0, 0, r3);
    return sub_321AB0(r5 - 4, 0, 0, 0);
}

// 0x1a7054: machine-generated draft
// not decompiled yet: sub_2ED344, sub_2F13B8, sub_2F5870, sub_2F58AC, sub_305B98, sub_309A20, sub_30A1B4, sub_3E6620, sub_41D9D0, sub_41D9E4
GFUNC(0x1a7054, u32, sub_1A7054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a7194{};
    t2 = (u32)sub_3E6620(*G<u32>(0x4e6768), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 == 0) goto L_1a7100;
    t3 = *G<u8>(r7 + 4);
    r0 = t3;
    if (t3 != 0) goto L_1a7100;
    t4 = *G<u32>(0x530640);
    t5 = *G<u16>(0xa44 + t4);
    t6 = (((t5 & 0xff) == 3) ? ((((t5 & 0xff) == 3) ? (t4 + 0x800) : t4) + 0x328) : (((t5 & 0xff) == 3) ? (t4 + 0x800) : t4));
    if ((t5 & 0xff) == 3) { t7 = (u32)sub_2F13B8(t6, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t8 = *G<u32>(0x530640);
    t9 = *G<u8>(t8 + 0x3fb);
    r8 = 0x530640;
    r1 = t8 + 0x300;
    r0 = t8;
    r4 = t5 & 0xff;
    r2 = t9;
    r9 = 1;
    if (t9 != 0) {
        t10 = *G<u8>(r1 + 0xff);
        r1 = t10;
        if (t10 == 0) goto L_1a7104;
    }
    r5 = 4;
    if (r4 != 0) {
        t11 = (u32)sub_30A1B4(r4, 2);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1a70dc:
    *G<u16>(*G<u32>(r8) + 0xa44) = 0;
    t14 = (u32)sub_2F5870(*G<u32>(0x540948), r5, 0);
    *G<u8>(r7 + 4) = r9;
    r0 = t14;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1a7100:
    return r0;
L_1a7104:
    r11 = r0 + 0x404;
    if (r4 != 3) {
        t16 = *G<u32>(*G<u32>(0x4ec440) + 0x6cc);
        if (t16 != 0) { t17 = *G<u32>(t16); }
        r10 = 0x4ec440;
        r5 = 0;
        r0 = ((t16 != 0) ? t17 : t16);
        if (!((t16 != 0) ? (((t16 != 0) ? t17 : t16) <= 0) : (t16 <= 0))) {
        L_1a7134:
            t18 = *G<u32>(r10);
            t20 = *G<u32>(*G<u32>(t18 + 0x6cc));
            if (t20 > r5) { *G<u32>(t18 + 0x6d4) = r5; }
            if (t20 > r5) { *G<u8>(t18 + 0x6dc) = r9; }
            t21 = (u32)sub_309A20(t18 + 0x6c8, ((t20 <= r5) ? 0xffffffff : r5));
            *G<u32>(t18 + 0x6d8) = t21;
            t23 = (u32)sub_305B98();
            t24 = *G<u32>(t21);
            r0 = t24;
            r1 = t23;
            r4 = t18 + 0x6c8;
            r2 = 0;
            r14 = 0;
            r6 = t21;
            r3 = 0;
            if (t23 == t24) {
                t25 = *G<u32>(r6 + 4);
                r0 = t25;
                if ((t25 & 1) != 0) goto L_1a71fc;
            } else {
                t27 = *G<u32>(*G<u32>(r10) + 0x6cc);
                if (t27 != 0) { t28 = *G<u32>(t27); }
                cnd_1a7194 = ((t27 != 0) ? t28 : t27) > (r5 + 1);
                r0 = ((t27 != 0) ? t28 : t27);
                r5 = r5 + 1;
                if (cnd_1a7194) goto L_1a7134;
            }
        }
        t30 = (u32)sub_305B98();
        t31 = (u32)sub_2ED344(t30, 0);
        t32 = (u32)sub_41D9D0();
        t33 = (u32)sub_41D9E4();
        t34 = (u32)sub_2F58AC(r11, ((t32 == 0) ? 0xa8654391 : t32), t33, 0);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t32 == 0) ? 0xa8654391 : t32);
    }
L_1a71fc:
    r5 = 4;
    goto L_1a70dc;
}

// 0x1a721c: machine-generated draft
// not decompiled yet: sub_3E138C
GFUNC(0x1a721c, u32, sub_1A721C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x4e6768);
    if (t1 != 0) { t2 = (u32)sub_3E138C(t1, 0, r2, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3); }
    return 0;
}

// 0x1a723c: machine-generated draft
// not decompiled yet: sub_3F1774
GFUNC(0x1a723c, u32, sub_1A723C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_3F1774();
    r0 = t1;
    r1 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(0x540898);
        t3 = *G<u8>(t2 + 0x1c);
        r0 = t2;
        r1 = t3;
        if (t3 == 0) {
            t4 = *G<u16>(r0 + 0x10);
            r0 = ((t4 == 0) ? 1 : t4);
            if (t4 == 0) goto L_1a7274;
        }
        r0 = 0;
    }
L_1a7274:
    return r0;
}

// 0x1a727c: machine-generated draft
// not decompiled yet: sub_21B398, sub_2F5530, sub_2F59FC, sub_31F138, sub_320D48, sub_321AB0
GFUNC(0x1a727c, u32, sub_1A727C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t13{}, t2{}, t4{}, t7{}, t8{};
    float t14{}, t15{}, t16{}, t17{}, t5{};
    *G<u32>(r0) = 0x4c7fec;
    t1 = (u32)sub_21B398();
    t2 = (u32)sub_2F5530(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_31F138(*G<u32>(0x540c78), 0x21412800, 0, 0);
    t5 = xr.s0;
    t7 = (u32)sub_320D48(*G<u32>(0x540898), 0, 0, 0, t5, 0.0f);
    t8 = *G<u32>(0x4e6768);
    r4 = r0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = 0x4e6768;
    r0 = t8;
    if (t8 != 0) {
        t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t17 = xr.s3;
        t16 = xr.s2;
        t15 = xr.s1;
        t14 = xr.s0;
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t14;
        f1 = t15;
        f2 = t16;
        f3 = t17;
    }
    *G<u32>(r5) = 0;
    t13 = (u32)sub_2F59FC(*G<u32>(0x530640) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(r4, 0, 0, 0);
}

// 0x1a7310: machine-generated draft
GFUNC(0x1a7310, u32, sub_1A7310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(*G<u32>(r0 + 0xc) + 0xd0) = 0;
    *G<u32>(r1 + 0xd0) = *G<u32>(r0 + 8);
    *G<u32>(r0 + 0xc) = r1;
    return r0;
}

// 0x1a732c: machine-generated draft
GFUNC(0x1a732c, u32, sub_1A732C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t13{}, t5{}, t9{};
    float t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u16>(r0);
    r2 = t1;
    if ((t1 & 4) != 0) {
        t2 = *G<float>(r1);
        t3 = *G<float>(r1 + 4);
        t4 = *G<float>(r1 + 8);
        t5 = *G<u16>(r0);
        f0 = t2;
        f1 = t3;
        f2 = t4;
        r1 = t5;
        if ((t5 & 0x80) != 0) {
            t6 = *G<float>(r0 + 0x34);
            t7 = *G<float>(r0 + 0x38);
            t8 = *G<float>(r0 + 0x3c);
            r1 = r0 + 0x34;
            f3 = t6;
            f4 = t7;
            f5 = t8;
            f0 = f0 * t6;
            f1 = f1 * t7;
            f2 = f2 * t8;
        }
        t9 = *G<u32>(r0 + 0xc);
        t10 = *G<float>(t9 + 0x20);
        r0 = t9;
        r2 = 0x3727c5ac;
        f3 = t10 - f0;
        r1 = f2u((t10 - f0));
        if ((s32)f2u((t10 - f0)) < (s32)0x3727c5ac) {
            r3 = f2u(f3);
            r1 = r2 | (r2 << 0x1a);
            if (f2u(f3) < (r2 | (r2 << 0x1a))) {
                t11 = *G<float>(r0 + 0x24);
                f3 = t11 - f1;
                r3 = f2u((t11 - f1));
                if ((s32)f2u((t11 - f1)) < (s32)r2) {
                    r3 = f2u(f3);
                    if (f2u(f3) < r1) {
                        t12 = *G<float>(r0 + 0x28);
                        f3 = t12 - f2;
                        r3 = f2u((t12 - f2));
                        if ((s32)f2u((t12 - f2)) < (s32)r2) {
                            r2 = f2u(f3);
                            if (f2u(f3) < r1) goto L_1a73dc;
                        }
                    }
                }
            }
        }
        *G<float>(r0 + 0x20) = f0;
        *G<float>(r0 + 0x24) = f1;
        *G<float>(r0 + 0x28) = f2;
        t13 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t13 | 4;
        r1 = t13 | 4;
    }
L_1a73dc:
    return r0;
}

// 0x1a73e4: machine-generated draft
// not decompiled yet: sub_311AA0, sub_311BA0, sub_31B9F4
GFUNC(0x1a73e4, u32, sub_1A73E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t13{}, t16{}, t17{}, t18{}, t19{}, t28{}, t5{}, t6{}, t7{};
    float t11{}, t12{}, t14{}, t15{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t8{}, t9{};
    bool cnd_1a7470{}, cnd_1a74c0{}, cnd_1a750c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u16>(r0);
    r4 = r0;
    r0 = t1;
    if ((t1 & 2) != 0) {
        *G<u32>(fr + 0) = *G<u32>(r1);
        *G<u32>(fr + 4) = *G<u32>(r1 + 4);
        *G<u32>(fr + 8) = *G<u32>(r1 + 8);
        t5 = *G<u16>(r4);
        r0 = t5;
        if ((t5 & 0x40) != 0) {
            t6 = (u32)sub_31B9F4(fr + 0, r4 + 0x1c, fr + 0);
            t7 = *G<u32>(fr + 0);
            r2 = fr + 0;
            r1 = t7;
            r0 = 0x40c90fdb;
            r14 = 0;
            f0 = 6.2831854820251465f;
            if ((s32)t7 > (s32)0x40c90fdb) {
            L_1a7444:
                t8 = *G<float>(fr + 0);
                *G<float>(fr + 0) = t8 - f0;
                f1 = t8 - f0;
                r1 = f2u((t8 - f0));
                if ((s32)f2u((t8 - f0)) > (s32)r0) goto L_1a7444;
            }
            t9 = *G<float>(fr + 0);
            f2 = t9;
            f1 = 0.0f;
            if (t9 < 0.0f) {
            L_1a7470:
                *G<float>(fr + 0) = f2 + f0;
                cnd_1a7470 = (f2 + f0) < f1;
                f2 = f2 + f0;
                if (cnd_1a7470) goto L_1a7470;
            }
            t10 = *G<u32>(fr + 4);
            r2 = t10;
            r3 = fr + 0;
            r1 = fr + 4;
            if ((s32)t10 > (s32)r0) {
            L_1a7498:
                t11 = *G<float>(r1);
                *G<float>(r1) = t11 - f0;
                f2 = t11 - f0;
                r2 = f2u((t11 - f0));
                if ((s32)f2u((t11 - f0)) > (s32)r0) goto L_1a7498;
            }
            t12 = *G<float>(r1);
            f2 = t12;
            if (t12 < f1) {
            L_1a74c0:
                *G<float>(r1) = f2 + f0;
                cnd_1a74c0 = (f2 + f0) < f1;
                f2 = f2 + f0;
                if (cnd_1a74c0) goto L_1a74c0;
            }
            t13 = *G<u32>(fr + 8);
            r2 = t13;
            r1 = r3 + 8;
            if ((s32)t13 > (s32)r0) {
            L_1a74e4:
                t14 = *G<float>(r1);
                *G<float>(r1) = t14 - f0;
                f2 = t14 - f0;
                r2 = f2u((t14 - f0));
                if ((s32)f2u((t14 - f0)) > (s32)r0) goto L_1a74e4;
            }
            t15 = *G<float>(r1);
            f2 = t15;
            if (t15 < f1) {
            L_1a750c:
                *G<float>(r1) = f2 + f0;
                cnd_1a750c = (f2 + f0) < f1;
                f2 = f2 + f0;
                if (cnd_1a750c) goto L_1a750c;
            }
        }
        t16 = *G<u32>(r4 + 0xc);
        t17 = *G<u32>(t16 + 0x10);
        r4 = t16;
        r1 = fr + 0;
        r0 = t17;
        if ((t17 & 8) == 0) goto L_1a7550;
        t18 = (u32)sub_311BA0(fr + 0x10, r1);
        t19 = (u32)sub_311AA0(r4, fr + 0x10, r2, r3);
        r0 = t19;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
L_1a7548:
    return r0;
L_1a7550:
    t20 = *G<float>(r4 + 0x2c);
    t21 = *G<float>(fr + 0);
    f0 = t20 - t21;
    f1 = t21;
    r1 = 0x3727c5ac;
    r0 = f2u((t20 - t21));
    if ((s32)f2u((t20 - t21)) < (s32)0x3727c5ac) {
        r2 = f2u(f0);
        r0 = r1 | (r1 << 0x1a);
        if (f2u(f0) < (r1 | (r1 << 0x1a))) {
            t22 = *G<float>(r4 + 0x30);
            t23 = *G<float>(fr + 4);
            f0 = t22 - t23;
            f2 = t23;
            r2 = f2u((t22 - t23));
            if ((s32)f2u((t22 - t23)) < (s32)r1) {
                r2 = f2u(f0);
                if (f2u(f0) < r0) {
                    t24 = *G<float>(r4 + 0x34);
                    t25 = *G<float>(fr + 8);
                    f0 = t24 - t25;
                    f2 = t25;
                    r2 = f2u((t24 - t25));
                    if ((s32)f2u((t24 - t25)) < (s32)r1) {
                        r1 = f2u(f0);
                        if (f2u(f0) < r0) goto L_1a7548;
                    }
                }
            }
        }
    }
    *G<float>(r4 + 0x2c) = f1;
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 8);
    t28 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t28 | 2;
    return t28 | 2;
}

// 0x1a75fc: machine-generated draft
// not decompiled yet: sub_2DA1E8, sub_31C880
GFUNC(0x1a75fc, u32, sub_1A75FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t11{}, t113{}, t114{}, t115{}, t116{}, t125{}, t126{}, t127{}, t128{}, t137{}, t138{}, t139{}, t140{}, t23{}, t24{}, t25{}, t26{}, t4{}, t8{}, t9{}, t91{}, t92{};
    float t100{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    f16 = f0;
    r6 = r2;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r5;
    if (f16 == 0.0f) { *G<u32>(r4 + 0x6c8) = ((f16 == 0.0f) ? 0 : r4); }
    f0 = f16;
    r1 = r6;
    r0 = ((f16 == 0.0f) ? 0 : r4);
    r7 = r6;
    f17 = 0.0f;
    r6 = r4;
    if (f16 != 0.0f) {
        *G<u16>(r6 + 0x368) = *G<u16>(r6 + 4);
        *G<u8>(r6 + 0x36a) = *G<u8>(r6 + 6);
        *G<u8>(r6 + 0x36b) = *G<u8>(r6 + 7);
        t8 = *G<u32>(r6 + 8);
        t9 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0x36c) = t8;
        *G<u32>(r6 + 0x370) = t9;
        t10 = *G<u32>(r6 + 0x10);
        t11 = *G<u32>(r6 + 0x14);
        *G<u32>(r6 + 0x374) = t10;
        *G<u32>(r6 + 0x378) = t11;
        *G<u32>(r6 + 0x37c) = *G<u32>(r6 + 0x18);
        *G<u32>(r6 + 0x380) = *G<u32>(r6 + 0x1c);
        *G<u32>(r6 + 0x384) = *G<u32>(r6 + 0x20);
        *G<u32>(r6 + 0x388) = *G<u32>(r6 + 0x24);
        *G<u32>(r6 + 0x38c) = *G<u32>(r6 + 0x28);
        *G<u32>(r6 + 0x390) = *G<u32>(r6 + 0x2c);
        *G<u32>(r6 + 0x394) = *G<u32>(r6 + 0x30);
        *G<u32>(r6 + 0x398) = *G<u32>(r6 + 0x34);
        *G<u32>(r6 + 0x39c) = *G<u32>(r6 + 0x38);
        *G<u32>(r6 + 0x3a0) = *G<u32>(r6 + 0x3c);
        *G<u32>(r6 + 0x3a4) = *G<u32>(r6 + 0x40);
        t23 = (u32)sub_2DA1E8(r6 + 0x3a8, r6 + 0x44);
        t24 = (u32)sub_31C880(r6 + 0x3e8, r6 + 0x84);
        t25 = (u32)sub_31C880(r6 + 0x418, r6 + 0xb4);
        t26 = (u32)sub_31C880(r6 + 0x448, r6 + 0xe4);
        t27 = *G<float>(r6 + 0x114);
        t28 = *G<float>(r6 + 0x118);
        t29 = *G<float>(r6 + 0x11c);
        t30 = *G<float>(r6 + 0x120);
        t31 = *G<float>(r6 + 0x124);
        t32 = *G<float>(r6 + 0x128);
        t33 = *G<float>(r6 + 0x12c);
        t34 = *G<float>(r6 + 0x130);
        *G<float>(r6 + 0x478) = t27;
        *G<float>(r6 + 0x47c) = t28;
        *G<float>(r6 + 0x480) = t29;
        *G<float>(r6 + 0x484) = t30;
        *G<float>(r6 + 0x488) = t31;
        *G<float>(r6 + 0x48c) = t32;
        *G<float>(r6 + 0x490) = t33;
        *G<float>(r6 + 0x494) = t34;
        t35 = *G<float>(r6 + 0x134);
        t36 = *G<float>(r6 + 0x138);
        t37 = *G<float>(r6 + 0x13c);
        t38 = *G<float>(r6 + 0x140);
        t39 = *G<float>(r6 + 0x144);
        t40 = *G<float>(r6 + 0x148);
        t41 = *G<float>(r6 + 0x14c);
        t42 = *G<float>(r6 + 0x150);
        *G<float>(r6 + 0x498) = t35;
        *G<float>(r6 + 0x49c) = t36;
        *G<float>(r6 + 0x4a0) = t37;
        *G<float>(r6 + 0x4a4) = t38;
        *G<float>(r6 + 0x4a8) = t39;
        *G<float>(r6 + 0x4ac) = t40;
        *G<float>(r6 + 0x4b0) = t41;
        *G<float>(r6 + 0x4b4) = t42;
        t43 = *G<float>(r6 + 0x154);
        t44 = *G<float>(r6 + 0x158);
        t45 = *G<float>(r6 + 0x15c);
        t46 = *G<float>(r6 + 0x160);
        t47 = *G<float>(r6 + 0x164);
        t48 = *G<float>(r6 + 0x168);
        t49 = *G<float>(r6 + 0x16c);
        t50 = *G<float>(r6 + 0x170);
        *G<float>(r6 + 0x4b8) = t43;
        *G<float>(r6 + 0x4bc) = t44;
        *G<float>(r6 + 0x4c0) = t45;
        *G<float>(r6 + 0x4c4) = t46;
        *G<float>(r6 + 0x4c8) = t47;
        *G<float>(r6 + 0x4cc) = t48;
        *G<float>(r6 + 0x4d0) = t49;
        *G<float>(r6 + 0x4d4) = t50;
        t51 = *G<float>(r6 + 0x174);
        t52 = *G<float>(r6 + 0x178);
        t53 = *G<float>(r6 + 0x17c);
        t54 = *G<float>(r6 + 0x180);
        t55 = *G<float>(r6 + 0x184);
        t56 = *G<float>(r6 + 0x188);
        t57 = *G<float>(r6 + 0x18c);
        t58 = *G<float>(r6 + 0x190);
        *G<float>(r6 + 0x4d8) = t51;
        *G<float>(r6 + 0x4dc) = t52;
        *G<float>(r6 + 0x4e0) = t53;
        *G<float>(r6 + 0x4e4) = t54;
        *G<float>(r6 + 0x4e8) = t55;
        *G<float>(r6 + 0x4ec) = t56;
        *G<float>(r6 + 0x4f0) = t57;
        *G<float>(r6 + 0x4f4) = t58;
        t59 = *G<float>(r6 + 0x194);
        t60 = *G<float>(r6 + 0x198);
        t61 = *G<float>(r6 + 0x19c);
        t62 = *G<float>(r6 + 0x1a0);
        t63 = *G<float>(r6 + 0x1a4);
        t64 = *G<float>(r6 + 0x1a8);
        t65 = *G<float>(r6 + 0x1ac);
        t66 = *G<float>(r6 + 0x1b0);
        *G<float>(r6 + 0x4f8) = t59;
        *G<float>(r6 + 0x4fc) = t60;
        *G<float>(r6 + 0x500) = t61;
        *G<float>(r6 + 0x504) = t62;
        *G<float>(r6 + 0x508) = t63;
        *G<float>(r6 + 0x50c) = t64;
        *G<float>(r6 + 0x510) = t65;
        *G<float>(r6 + 0x514) = t66;
        t67 = *G<float>(r6 + 0x1b4);
        t68 = *G<float>(r6 + 0x1b8);
        t69 = *G<float>(r6 + 0x1bc);
        t70 = *G<float>(r6 + 0x1c0);
        t71 = *G<float>(r6 + 0x1c4);
        t72 = *G<float>(r6 + 0x1c8);
        t73 = *G<float>(r6 + 0x1cc);
        t74 = *G<float>(r6 + 0x1d0);
        *G<float>(r6 + 0x518) = t67;
        *G<float>(r6 + 0x51c) = t68;
        *G<float>(r6 + 0x520) = t69;
        *G<float>(r6 + 0x524) = t70;
        *G<float>(r6 + 0x528) = t71;
        *G<float>(r6 + 0x52c) = t72;
        *G<float>(r6 + 0x530) = t73;
        *G<float>(r6 + 0x534) = t74;
        t75 = *G<float>(r6 + 0x1d4);
        t76 = *G<float>(r6 + 0x1d8);
        t77 = *G<float>(r6 + 0x1dc);
        t78 = *G<float>(r6 + 0x1e0);
        t79 = *G<float>(r6 + 0x1e4);
        t80 = *G<float>(r6 + 0x1e8);
        t81 = *G<float>(r6 + 0x1ec);
        t82 = *G<float>(r6 + 0x1f0);
        *G<float>(r6 + 0x538) = t75;
        *G<float>(r6 + 0x53c) = t76;
        *G<float>(r6 + 0x540) = t77;
        *G<float>(r6 + 0x544) = t78;
        *G<float>(r6 + 0x548) = t79;
        *G<float>(r6 + 0x54c) = t80;
        *G<float>(r6 + 0x550) = t81;
        *G<float>(r6 + 0x554) = t82;
        t83 = *G<float>(r6 + 0x1f4);
        t84 = *G<float>(r6 + 0x1f8);
        t85 = *G<float>(r6 + 0x1fc);
        t86 = *G<float>(r6 + 0x200);
        t87 = *G<float>(r6 + 0x204);
        t88 = *G<float>(r6 + 0x208);
        t89 = *G<float>(r6 + 0x20c);
        t90 = *G<float>(r6 + 0x210);
        *G<float>(r6 + 0x558) = t83;
        *G<float>(r6 + 0x55c) = t84;
        *G<float>(r6 + 0x560) = t85;
        *G<float>(r6 + 0x564) = t86;
        *G<float>(r6 + 0x568) = t87;
        *G<float>(r6 + 0x56c) = t88;
        *G<float>(r6 + 0x570) = t89;
        *G<float>(r6 + 0x574) = t90;
        t91 = (u32)sub_2DA1E8(r6 + 0x578, r6 + 0x214);
        t92 = (u32)sub_2DA1E8(r6 + 0x5b8, r6 + 0x254);
        t93 = *G<float>(r6 + 0x294);
        t94 = *G<float>(r6 + 0x298);
        t95 = *G<float>(r6 + 0x29c);
        t96 = *G<float>(r6 + 0x2a0);
        t97 = *G<float>(r6 + 0x2a4);
        t98 = *G<float>(r6 + 0x2a8);
        t99 = *G<float>(r6 + 0x2ac);
        t100 = *G<float>(r6 + 0x2b0);
        *G<float>(r6 + 0x5f8) = t93;
        *G<float>(r6 + 0x5fc) = t94;
        *G<float>(r6 + 0x600) = t95;
        *G<float>(r6 + 0x604) = t96;
        *G<float>(r6 + 0x608) = t97;
        *G<float>(r6 + 0x60c) = t98;
        *G<float>(r6 + 0x610) = t99;
        *G<float>(r6 + 0x614) = t100;
        t101 = *G<u32>(r6 + 0x2b4);
        t102 = *G<u32>(r6 + 0x2b8);
        t103 = *G<u32>(r6 + 0x2bc);
        t104 = *G<u32>(r6 + 0x2c0);
        *G<u32>(r6 + 0x618) = t101;
        *G<u32>(r6 + 0x61c) = t102;
        *G<u32>(r6 + 0x620) = t103;
        *G<u32>(r6 + 0x624) = t104;
        t105 = *G<float>(r6 + 0x2c4);
        t106 = *G<float>(r6 + 0x2c8);
        t107 = *G<float>(r6 + 0x2cc);
        t108 = *G<float>(r6 + 0x2d0);
        t109 = *G<float>(r6 + 0x2d4);
        t110 = *G<float>(r6 + 0x2d8);
        t111 = *G<float>(r6 + 0x2dc);
        t112 = *G<float>(r6 + 0x2e0);
        *G<float>(r6 + 0x628) = t105;
        *G<float>(r6 + 0x62c) = t106;
        *G<float>(r6 + 0x630) = t107;
        *G<float>(r6 + 0x634) = t108;
        *G<float>(r6 + 0x638) = t109;
        *G<float>(r6 + 0x63c) = t110;
        *G<float>(r6 + 0x640) = t111;
        *G<float>(r6 + 0x644) = t112;
        t113 = *G<u32>(r6 + 0x2e4);
        t114 = *G<u32>(r6 + 0x2e8);
        t115 = *G<u32>(r6 + 0x2ec);
        t116 = *G<u32>(r6 + 0x2f0);
        *G<u32>(r6 + 0x648) = t113;
        *G<u32>(r6 + 0x64c) = t114;
        *G<u32>(r6 + 0x650) = t115;
        *G<u32>(r6 + 0x654) = t116;
        t117 = *G<float>(r6 + 0x2f4);
        t118 = *G<float>(r6 + 0x2f8);
        t119 = *G<float>(r6 + 0x2fc);
        t120 = *G<float>(r6 + 0x300);
        t121 = *G<float>(r6 + 0x304);
        t122 = *G<float>(r6 + 0x308);
        t123 = *G<float>(r6 + 0x30c);
        t124 = *G<float>(r6 + 0x310);
        *G<float>(r6 + 0x658) = t117;
        *G<float>(r6 + 0x65c) = t118;
        *G<float>(r6 + 0x660) = t119;
        *G<float>(r6 + 0x664) = t120;
        *G<float>(r6 + 0x668) = t121;
        *G<float>(r6 + 0x66c) = t122;
        *G<float>(r6 + 0x670) = t123;
        *G<float>(r6 + 0x674) = t124;
        t125 = *G<u32>(r6 + 0x314);
        t126 = *G<u32>(r6 + 0x318);
        t127 = *G<u32>(r6 + 0x31c);
        t128 = *G<u32>(r6 + 0x320);
        *G<u32>(r6 + 0x678) = t125;
        *G<u32>(r6 + 0x67c) = t126;
        *G<u32>(r6 + 0x680) = t127;
        *G<u32>(r6 + 0x684) = t128;
        t129 = *G<float>(r6 + 0x324);
        t130 = *G<float>(r6 + 0x328);
        t131 = *G<float>(r6 + 0x32c);
        t132 = *G<float>(r6 + 0x330);
        t133 = *G<float>(r6 + 0x334);
        t134 = *G<float>(r6 + 0x338);
        t135 = *G<float>(r6 + 0x33c);
        t136 = *G<float>(r6 + 0x340);
        *G<float>(r6 + 0x688) = t129;
        *G<float>(r6 + 0x68c) = t130;
        *G<float>(r6 + 0x690) = t131;
        *G<float>(r6 + 0x694) = t132;
        *G<float>(r6 + 0x698) = t133;
        *G<float>(r6 + 0x69c) = t134;
        *G<float>(r6 + 0x6a0) = t135;
        *G<float>(r6 + 0x6a4) = t136;
        t137 = *G<u32>(r6 + 0x344);
        t138 = *G<u32>(r6 + 0x348);
        t139 = *G<u32>(r6 + 0x34c);
        t140 = *G<u32>(r6 + 0x350);
        *G<u32>(r6 + 0x6a8) = t137;
        *G<u32>(r6 + 0x6ac) = t138;
        *G<u32>(r6 + 0x6b0) = t139;
        *G<u32>(r6 + 0x6b4) = t140;
        *G<u8>(r6 + 0x6b8) = *G<u8>(r6 + 0x354);
        *G<u8>(r6 + 0x6b9) = *G<u8>(r6 + 0x355);
        *G<u32>(r6 + 0x6bc) = *G<u32>(r6 + 0x358);
        *G<u32>(r6 + 0x6c0) = *G<u32>(r6 + 0x35c);
        *G<float>(r6 + 0x6cc) = 1.0f;
        *G<float>(r6 + 0x6d0) = f17;
        *G<float>(r6 + 0x6d8) = f16;
        *G<float>(r6 + 0x6e0) = f17;
        *G<u8>(r6 + 0x6e4) = r7;
        *G<u32>(r6 + 0x6c8) = 1;
        *G<float>(r6 + 0x6dc) = f17;
        *G<u32>(r6 + 0x6d4) = r6 + 0x6e8;
        *G<u8>(r6 + 0x6e5) = 0;
        r1 = r6 + 0x6e8;
        r5 = r6 + 0x368;
        r3 = 1;
        r4 = r6 + 4;
        r0 = r6 + 0x6c4;
        r2 = 0;
        r14 = 0;
        f0 = f17;
        f1 = f17;
        f2 = t131;
        f3 = t132;
        f4 = t133;
        f5 = t134;
        f6 = t135;
        f7 = t136;
        r8 = r6 + 0x6a8;
    }
    return r0;
}

// 0x1a78d0: machine-generated draft
GFUNC(0x1a78d0, u32, sub_1A78D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x14);
    r3 = t1;
    r2 = r0;
    r0 = 0;
    if (t1 == 3) goto L_1a7948;
    t2 = *G<u32>(r2 + 4);
    t3 = *G<u32>(t2 + 0x20);
    r3 = t2;
    r2 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r2 + 4);
        t5 = *G<u32>(r3);
        r4 = t4;
        r12 = t5;
        if ((s32)t4 >= (s32)0) {
        L_1a7908:
            t6 = *G<u32>(r2 + 4);
            t7 = ((t6 != r1) ? ((s32)((t6 != r1) ? (r12 - 1) : r12) <= (s32)0) : ((s32)t6 <= (s32)r1));
            r3 = t6;
            r12 = ((t6 != r1) ? (r12 - 1) : r12);
            if (t7 != 0) goto L_1a7934;
            t8 = *G<u32>(r2 + 0xc);
            r2 = r2 + 8;
            r3 = t8;
            if ((s32)t8 >= (s32)0) goto L_1a7908;
        }
    }
L_1a792c:
    return r0;
L_1a7934:
    t9 = (((s32)r3 >= (s32)0) ? ((s32)(((s32)r3 >= (s32)0) ? (r12 - 1) : r1) <= (s32)0) : ((s32)r3 <= (s32)0));
    r1 = (((s32)r3 >= (s32)0) ? (r12 - 1) : r1);
    if (t9 != 0) goto L_1a792c;
    goto L_1a79b0;
L_1a7948:
    t10 = *G<u32>(r2 + 0xc);
    if (t10 == r1) { t11 = *G<u32>(r2 + 8); }
    r3 = t10;
    r0 = ((t10 == r1) ? t11 : r0);
    if (t10 == r1) goto L_1a792c;
    t12 = *G<u32>(r2 + 4);
    t13 = *G<u32>(t12 + 0x20);
    r3 = t12;
    r2 = t13;
    if (t13 == 0) goto L_1a792c;
    t14 = *G<u32>(r2 + 4);
    t15 = *G<u32>(r3);
    r12 = t14;
    r3 = t15;
    if ((s32)t14 < (s32)0) goto L_1a792c;
L_1a7978:
    t16 = ((r12 != r1) ? ((s32)((r12 != r1) ? (r3 - 1) : r3) <= (s32)0) : ((s32)r12 <= (s32)r1));
    r3 = ((r12 != r1) ? (r3 - 1) : r3);
    if (t16 == 0) {
        t17 = *G<u32>(r2 + 0xc);
        r2 = r2 + 8;
        r12 = t17;
        if ((s32)t17 >= (s32)0) goto L_1a7978;
        return r0;
    }
    t18 = (((s32)r12 >= (s32)0) ? ((s32)(((s32)r12 >= (s32)0) ? (r3 - 1) : r1) <= (s32)0) : ((s32)r12 <= (s32)0));
    r1 = (((s32)r12 >= (s32)0) ? (r3 - 1) : r1);
    if (t18 != 0) goto L_1a792c;
L_1a79b0:
    return *G<u32>(r2);
}

// 0x1a79bc: machine-generated draft
// not decompiled yet: sub_2E970C, sub_2E9824, sub_320C24
GFUNC(0x1a79bc, u32, sub_1A79BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t11{}, t13{}, t2{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0 + 0x24) = r2;
    t2 = (u32)sub_2E9824(*G<u32>(r2 + 4), r3, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x28) = t2;
    t6 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t7 = xr.r1;
    r4 = r0;
    r8 = r1;
    r6 = r2;
    r7 = r3;
    r14 = 0;
    r9 = 0;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    if (t6 != 0) {
        t8 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t8;
        if (t8 != 0) {
            t9 = *G<u32>(r8 + 0x224);
            if (t9 == 0) { *G<u32>(r0) = r9; }
            r1 = t9;
            if (t9 != 0) {
                if (r1 == r0) goto L_1a7a54;
                t10 = *G<u32>(r1);
                r2 = t10;
                if (t10 != 0) {
                L_1a7a28:
                    if (r2 == r0) goto L_1a7a54;
                    t11 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t11;
                    if (t11 != 0) goto L_1a7a28;
                }
                *G<u32>(r0) = r9;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_1a7a54;
            }
            *G<u32>(r8 + 0x224) = r0;
        }
    }
L_1a7a54:
    *G<u32>(r4 + 0x30) = r0;
    *G<u32>(r0 + 0x20) = r6;
    t13 = (u32)sub_2E9824(*G<u32>(r6 + 4), r7, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t13;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 8) = 0x1a7ab4;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) | 2) | 4;
    *G<u8>(r4 + 9) = r9;
    *G<u8>(r4 + 0x2c) = r9;
    *G<u32>(r4 + 0x3c) = r9;
    *G<u32>(r4 + 0x34) = r9;
    return t13;
}

// 0x1a7ab4: machine-generated draft
GFUNC(0x1a7ab4, u32, sub_1A7AB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x34);
    *G<u8>(r0 + 9) = 1;
    r1 = t1;
    r2 = 1;
    if (t1 != 0) {
        return fcallx(r1, *G<u32>(r0 + 0x38), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1a7ad4: machine-generated draft
// not decompiled yet: sub_2E9750, sub_3154A4, sub_3175E4, sub_31C880, sub_41D284
GFUNC(0x1a7ad4, u32, sub_1A7AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t11{}, t12{}, t15{}, t17{}, t18{}, t2{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t35{}, t37{}, t39{}, t4{}, t41{}, t44{}, t46{}, t48{}, t49{}, t52{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t64{}, t66{}, t67{}, t71{}, t72{}, t8{};
    float t10{}, t13{}, t14{}, t20{}, t21{}, t22{}, t29{}, t32{}, t33{}, t34{}, t36{}, t40{}, t43{}, t47{}, t51{}, t58{}, t68{}, t9{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = *G<u8>(r0 + 9);
    *G<u8>(r0 + 0x2c) = 0;
    r4 = r0;
    r1 = t1;
    r0 = 0;
    if (t1 == 0) goto L_1a7e44;
    if (r1 != 1) goto L_1a7e44;
    t2 = *G<u32>(0x540910);
    t3 = *G<u8>(t2 + 0x1a);
    r1 = t3;
    r2 = t2;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 0x3c);
        *G<u8>(r4 + 0x2c) = 1;
        *G<u8>(r4 + 9) = r0;
        r1 = t4;
        r2 = 1;
        if (t4 == 0) goto L_1a7e44;
        return fcallx(r1, *G<u32>(r4 + 0x40), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t6 = (u32)sub_41D284(r2, fr + 0xc);
    *G<u16>(fr + 0xe) = *G<u16>(fr + 0xe) + 0xf0;
    t8 = *G<u32>(r4 + 0x18);
    r1 = fr + 0xc;
    r0 = t8;
    r2 = 0;
    r14 = 0;
    r9 = 0x540af8;
    if (t8 == 0) goto L_1a7cfc;
    t9 = *G<float>(r0 + 0x48);
    t10 = *G<float>(r0 + 0x4c);
    t11 = (u32)(s32)(s16)(ftos(t9) | (ftos(t10) << 0x10)) + ((u32)(s32)(s16)(ftos(t9) | (ftos(t10) << 0x10)) >> 0x1f);
    t12 = *G<u32>(r4 + 0x18);
    t13 = *G<float>(t12 + 0x48);
    t14 = *G<float>(t12 + 0x4c);
    *G<float>(fr + 0x48) = (float)(s32)(u32)((s32)t11 >> 1);
    t15 = (u32)((s32)((u32)(u16)ftos(t13) | (ftos(t14) << 0x10)) >> 0x10) + ((u32)((s32)((u32)(u16)ftos(t13) | (ftos(t14) << 0x10)) >> 0x10) >> 0x1f);
    *G<float>(fr + 0x4c) = (float)(s32)(u32)((s32)t15 >> 1);
    *G<float>(fr + 0x50) = 0.0f;
    t17 = (u32)sub_31C880(fr + 0x10, *G<u32>(r4 + 0x18) + 0x80);
    t18 = *G<u32>(r4 + 0x14);
    t20 = *G<float>(fr + 0x1c);
    t21 = *G<float>(fr + 0x2c);
    t22 = *G<float>(fr + 0x3c);
    t23 = (u32)sub_3175E4(0, 0);
    t25 = *G<u8>(*G<u32>(t18 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t23 >> 0x10) >> 1);
    r8 = fr + 0x7c;
    r1 = t25;
    r2 = (u32)(s32)(s16)t23;
    r14 = 0;
    r6 = t18;
    f17 = t20;
    f18 = t21;
    f16 = t22;
    r7 = (u32)((s32)t23 >> 0x10);
    r5 = (u32)((s32)(u32)(s32)(s16)t23 >> 1);
    if (t25 == 0) goto L_1a7e50;
    t27 = (u32)sub_3175E4(0, 1);
    t28 = *G<u32>(r6 + 4);
    t29 = *G<float>(t28 + 0xdc);
    r0 = r7 + (u32)((s32)t27 >> 0x11);
    r1 = t28;
    r2 = 0;
    r14 = 0;
    f0 = f17 + (float)(s32)r5;
    f1 = (f18 - t29) - (float)(s32)(r7 + (u32)((s32)t27 >> 0x11));
    f2 = f18 - t29;
L_1a7c64:
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x88) = f0;
    *G<float>(fr + 0x8c) = -f1;
    t30 = (u32)sub_3154A4(fr + 0x88, fr + 0x48, r8);
    t31 = *G<u32>(r4 + 0x18);
    t32 = *G<float>(t31 + 0x48);
    t33 = *G<float>(t31 + 0x4c);
    t34 = *G<float>(fr + 0x80);
    t35 = (u32)(s32)*G<s16>(fr + 0xe);
    t36 = (((float)(s32)t35 > t34) ? (float)(s32)f2u((((float)(s32)t35 > t34) ? u2f(t35) : t34)) : (((float)(s32)t35 > t34) ? u2f(t35) : t34));
    *G<u16>(fr + 0xe) = (u32)(s32)(s16)ftos(t36);
    if ((s32)(u32)(s32)(s16)ftos(t36) > (s32)(u32)(u16)ftou((t34 + (float)(s32)(u32)((s32)((u32)(u16)ftos(t32) | (ftos(t33) << 0x10)) >> 0x10)))) { *G<u16>(fr + 0xe) = (u32)(u16)ftou((t34 + (float)(s32)(u32)((s32)((u32)(u16)ftos(t32) | (ftos(t33) << 0x10)) >> 0x10))); }
    r3 = fr + 0x88;
    r0 = (u32)(u16)ftou((t34 + (float)(s32)(u32)((s32)((u32)(u16)ftos(t32) | (ftos(t33) << 0x10)) >> 0x10)));
    r1 = (u32)(s32)(s16)ftos(t36);
    r2 = r8;
    f1 = (float)(s32)t35;
    r14 = 0;
    f0 = u2f(ftos(t36));
    f2 = u2f(ftou((t34 + (float)(s32)(u32)((s32)((u32)(u16)ftos(t32) | (ftos(t33) << 0x10)) >> 0x10))));
L_1a7cfc:
    t37 = (u32)sub_2E9750(fr + 0x58, r4 + 0x1c);
    t39 = (u32)(s32)*G<s16>(fr + 0xe);
    t40 = *G<float>(fr + 0x58);
    t41 = (u32)sub_2E9750(fr + 0x70, r4 + 0x1c);
    t43 = *G<float>(fr + 0x78);
    t44 = (u32)sub_2E9750(fr + 0x64, r4 + 0x1c);
    t46 = *G<u32>(r4 + 0x28);
    t47 = *G<float>(fr + 0x68);
    t48 = (u32)sub_31C880(fr + 0x20, t46 + 0x80);
    t49 = *G<u32>(r4 + 0x24);
    t51 = *G<float>(fr + 0x3c);
    t52 = (u32)sub_3175E4(0, 0);
    t54 = *G<u8>(*G<u32>(t49 + 4) + 0x1ce);
    r1 = t54;
    r0 = (u32)((s32)(u32)((s32)t52 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f16 = t40;
    f19 = (float)(s32)t39;
    f17 = t43;
    f20 = t47;
    r5 = t49;
    f18 = t51;
    r6 = (u32)((s32)t52 >> 0x10);
    if (t54 == 0) goto L_1a7e6c;
    t56 = (u32)sub_3175E4(0, 1);
    t57 = *G<u32>(r5 + 4);
    t58 = *G<float>(t57 + 0xdc);
    r0 = r6 + (u32)((s32)t56 >> 0x11);
    r1 = t57;
    r2 = 0;
    r14 = 0;
    f0 = (f18 - t58) - (float)(s32)(r6 + (u32)((s32)t56 >> 0x11));
    f1 = f18 - t58;
L_1a7d9c:
    t59 = *G<u32>(r4 + 0x28);
    t60 = *G<u32>(r4 + 0x24);
    t62 = (u32)sub_3175E4(0, 0);
    t64 = *G<u8>(*G<u32>(t60 + 4) + 0x1ce);
    r5 = t59;
    r7 = t60;
    r0 = (u32)((s32)(u32)((s32)t62 >> 0x10) >> 1);
    r1 = t64;
    f18 = f19 + (f20 - -f0);
    r2 = (u32)(s32)(s16)t62;
    r14 = 0;
    r8 = (u32)((s32)t62 >> 0x10);
    r6 = (u32)((s32)(u32)(s32)(s16)t62 >> 1);
    f0 = f20 - -f0;
    if (t64 == 0) goto L_1a7e7c;
    t66 = (u32)sub_3175E4(0, 1);
    t67 = *G<u32>(r7 + 4);
    t68 = *G<float>(t67 + 0xdc);
    r0 = t67;
    r1 = r8 + (u32)((s32)(u32)((s32)t66 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f16 - (float)(s32)r6;
    f2 = (float)(s32)(r8 + (u32)((s32)(u32)((s32)t66 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r8 + (u32)((s32)(u32)((s32)t66 >> 0x10) >> 1))) + t68;
    f3 = t68;
L_1a7e18:
    *G<float>(r5 + 0x30) = f17;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t71 = *G<u32>(*G<u32>(r4 + 0x24) + 4);
    t72 = *G<u8>(t71 + 0x1cf);
    *G<u8>(t71 + 0x1cf) = t72 | 4;
    r0 = t71;
    r1 = t72 | 4;
L_1a7e44:
    return r0;
L_1a7e50:
    f0 = f17 + (float)(s32)r5;
    f1 = f18 - (float)(s32)r0;
    f2 = (float)(s32)r5;
    goto L_1a7c64;
L_1a7e6c:
    f0 = f18 - (float)(s32)r0;
    goto L_1a7d9c;
L_1a7e7c:
    f1 = -f18 + (float)(s32)r0;
    f0 = f16 - (float)(s32)r6;
    f2 = -f18;
    f3 = (float)(s32)r6;
    goto L_1a7e18;
}

// 0x1a7ea8: machine-generated draft
// not decompiled yet: sub_2E95BC, sub_321AB0
GFUNC(0x1a7ea8, u32, sub_1A7EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1 + 0x330);
    t2 = *G<u32>(r0 + 0xa4);
    r5 = r0;
    r4 = r1;
    r6 = 0;
    r0 = t1;
    r1 = t2;
    if (t1 == t2) {
        t3 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t3 | 0x1000;
        r0 = t3 | 0x1000;
    } else {
        if (r1 != 0) {
            t4 = *G<u32>(r4 + 0x224);
            r0 = t4;
            r2 = 0;
            if (t4 != 0) {
            L_1a7ef0:
                if (r0 != r1) {
                    t5 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t5;
                    if (t5 != 0) goto L_1a7ef0;
                } else {
                    if (r0 != 0) {
                        t6 = *G<u32>(r0);
                        if (r2 == 0) { *G<u32>(r4 + 0x224) = t6; }
                        if (r2 != 0) { *G<u32>(r2) = t6; }
                        *G<u32>(r0) = r6;
                        r3 = t6;
                    }
                }
                if (r1 == 0) goto L_1a7f44;
            }
            t7 = (u32)sub_2E95BC(r1, 0, r2, r3, f0, f1);
            t8 = (u32)sub_321AB0(t7, 0, 0, 0);
            t9 = xr.r1;
            r0 = t8;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_1a7f44:
    t10 = *G<u32>(r4 + 0x330);
    t11 = *G<u32>(r5 + 0xa0);
    r0 = t10;
    r1 = t11;
    if (t10 == t11) {
        t12 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t12 | 0x1000;
        r0 = t12 | 0x1000;
    } else {
        if (r1 != 0) {
            t13 = *G<u32>(r4 + 0x224);
            r0 = t13;
            r2 = 0;
            if (t13 != 0) {
            L_1a7f7c:
                if (r0 != r1) {
                    t14 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t14;
                    if (t14 != 0) goto L_1a7f7c;
                } else {
                    if (r0 != 0) {
                        t15 = *G<u32>(r0);
                        if (r2 == 0) { *G<u32>(r4 + 0x224) = t15; }
                        if (r2 != 0) { *G<u32>(r2) = t15; }
                        *G<u32>(r0) = r6;
                        r3 = t15;
                    }
                }
                if (r1 == 0) goto L_1a7fd0;
            }
            t16 = (u32)sub_2E95BC(r1, 0, r2, r3, f0, f1);
            t17 = (u32)sub_321AB0(t16, 0, 0, 0);
            t18 = xr.r1;
            r0 = t17;
            r1 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_1a7fd0:
    t19 = *G<u32>(r4 + 0x330);
    t20 = *G<u32>(r5 + 0xa8);
    r0 = t19;
    r1 = t20;
    if (t19 == t20) {
        t21 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t21 | 0x1000;
        r0 = t21 | 0x1000;
    } else {
        if (r1 != 0) {
            t22 = *G<u32>(r4 + 0x224);
            r0 = t22;
            r2 = 0;
            if (t22 != 0) {
            L_1a8008:
                if (r0 != r1) {
                    t23 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t23;
                    if (t23 != 0) goto L_1a8008;
                } else {
                    if (r0 != 0) {
                        t24 = *G<u32>(r0);
                        if (r2 == 0) { *G<u32>(r4 + 0x224) = t24; }
                        if (r2 != 0) { *G<u32>(r2) = t24; }
                        *G<u32>(r0) = r6;
                        r3 = t24;
                    }
                }
                if (r1 == 0) goto L_1a805c;
            }
            t25 = (u32)sub_2E95BC(r1, 0, r2, r3, f0, f1);
            t26 = (u32)sub_321AB0(t25, 0, 0, 0);
            t27 = xr.r1;
            r0 = t26;
            r1 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_1a805c:
    t28 = *G<u32>(r4 + 0x330);
    t29 = *G<u32>(r5 + 0x40);
    r1 = r4;
    r0 = t29;
    r2 = t28;
    if (t28 != t29) goto L_1a8090;
    t30 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = t30 | 0x1000;
    r0 = t30 | 0x1000;
L_1a808c:
    return r0;
L_1a8090:
    if (r0 == 0) goto L_1a808c;
    t31 = *G<u32>(r1 + 0x224);
    r2 = t31;
    r3 = 0;
    if (t31 != 0) {
    L_1a80a8:
        if (r2 != r0) {
            t32 = *G<u32>(r2);
            r3 = r2;
            r2 = t32;
            if (t32 != 0) goto L_1a80a8;
        } else {
            if (r2 != 0) {
                t33 = *G<u32>(r2);
                if (r3 == 0) { *G<u32>(r1 + 0x224) = t33; }
                if (r3 != 0) { *G<u32>(r3) = t33; }
                *G<u32>(r2) = 0;
                r12 = t33;
                r1 = 0;
            }
        }
        if (r0 == 0) goto L_1a808c;
    }
    t34 = (u32)sub_2E95BC(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t34, 0, 0, 0);
}
