// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x35e708: machine-generated draft
GFUNC(0x35e708, u32, sub_35E708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 1) { *G<u32>(r0 + 8) = ((t1 == 1) ? 0 : r2); }
    *G<u32>(r0 + 4) = t1 - 1;
    return r0;
}

// 0x35e724: machine-generated draft
// not decompiled yet: sub_29953C
GFUNC(0x35e724, u32, sub_35E724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_29953C();
        *G<u32>(r4 + 8) = t2;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t3 + 1;
    return t3 + 1;
}

// 0x35e750: machine-generated draft
GFUNC(0x35e750, u32, sub_35E750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4cefe8;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 1;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x35e778: machine-generated draft
// not decompiled yet: sub_29A884, sub_29AA50, sub_2A4550, sub_2A4730, sub_2A4764, sub_2A4BA0, sub_2A4DE8, sub_2A6FD8, sub_301214, sub_3033BC
GFUNC(0x35e778, u32, sub_35E778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t13{}, t14{}, t15{}, t48{}, t49{}, t50{}, t51{};
    bool cnd_35e8ec{}, cnd_35e908{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u8>(r1 + 0x21);
    t2 = *G<u16>(r1 + 0x7c);
    *G<u32>(fr + 0x68) = t1;
    t3 = (u32)sub_29A884(r0, fr + 0x68, 0, r3);
    t4 = xr.r1;
    r5 = r0;
    r8 = t2;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t3;
    r0 = t3;
    r1 = t4;
    if (t3 != 0) {
        t5 = *G<u32>(r5 + 0x14);
        t6 = *G<u32>(t5 + 0xbc);
        r0 = t5;
        r6 = t6;
        if (t6 == 0) goto L_35e81c;
        t7 = (u32)sub_2A4764(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_2A4730(fr + 0, r4 + 0x40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = vcall(r6, 3, fr + 0, r8);
        t15 = xr.s3;
        t14 = xr.s2;
        t13 = xr.s1;
        t12 = xr.s0;
        t16 = (u32)sub_2A4DE8(fr + 0, 0, 0, 0, t12, t13, 0, 0, t14, t15);
        t17 = (u32)sub_2A6FD8(r4 + 0x40, t16);
        t18 = (u32)sub_2A4550(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = xr.r1;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t11;
        if (t11 == 0) goto L_35e81c;
        t20 = (u32)sub_2A4BA0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_35e814:
        return r0;
    L_35e81c:
        t24 = vcall(r7, 2, r8, *G<u8>(r4 + 0x20) & 0xf, r4);
        t51 = xr.s3;
        t50 = xr.s2;
        t49 = xr.s1;
        t48 = xr.s0;
        r3 = 0;
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r14 = 0;
        f0 = t48;
        f1 = t49;
        f2 = t50;
        f3 = t51;
        if (t24 != 0) goto L_35e814;
        t25 = *G<u32>(r4 + 0x3c);
        t27 = (u32)sub_29AA50(*G<u32>(r5 + 0x14), t25, r4 + 0x40, r3, f0, f1, 0, 0, f2, f3);
        t29 = (u32)sub_2A4BA0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t29;
    }
    t30 = *G<u8>(0x54cc6b);
    t31 = *G<u32>(0x5d4c54);
    r2 = t30;
    r1 = t31;
    r0 = 0;
    if (t30 != 0) {
        if (r1 != 0) { t32 = *G<u32>(r1 + 0xc); }
        if ((r1 != 0) && (((r1 != 0) ? t32 : r1) != 0)) { t33 = *G<u32>(((r1 != 0) ? t32 : r1) + 8); }
        t34 = (((r1 != 0) && (((r1 != 0) ? t32 : r1) != 0)) ? t33 : r0) + 0x88;
        r1 = ((r1 != 0) ? t32 : r1);
        r0 = t34;
    } else {
        if (r1 != 0) {
            t35 = *G<u32>(r1 + 0xc);
            if (t35 != 0) { t36 = *G<u32>(t35 + 8); }
            r1 = t35;
            r0 = ((t35 != 0) ? t36 : r0);
        }
        r0 = r0 + 0x58;
    }
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0x4cfcb4;
    *G<u32>(fr + 8) = r0;
    t37 = *G<u8>(r0 + 0x2c);
    r6 = 0x4cfcb4;
    r1 = t37;
    if (t37 != 2) {
        t38 = *G<u8>(r0 + 0x2c);
        r1 = t38;
        if (t38 != 1) goto L_35e904;
        t39 = *G<u32>(r0 + 0x28);
        r1 = t39;
        if (t39 == 0) goto L_35e904;
        t40 = *G<u32>(0x5410cc);
        cnd_35e8ec = (r1 & ~t40) != 0;
        r2 = t40;
        r1 = r1 & ~t40;
        if (cnd_35e8ec) goto L_35e904;
    }
    t41 = (u32)sub_3033BC(r0, 0, 0, r3);
    t42 = xr.r1;
    r0 = t41;
    r1 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35e904:
    t43 = *G<u32>(r5 + 8);
    t44 = *G<u32>(r5 + 0xc);
    r0 = t43;
    r1 = t44;
L_35e908:
    cnd_35e908 = r1 != r0;
    r0 = ((r1 != r0) ? (r0 + 8) : r0);
    if (cnd_35e908) goto L_35e908;
    t45 = (u32)sub_2A4BA0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r6;
    t46 = (u32)sub_301214(fr + 0);
    return t46;
}

// 0x35e940: machine-generated draft
// not decompiled yet: sub_301214, sub_303398, sub_3033BC
GFUNC(0x35e940, u32, sub_35E940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_35e9ec{}, cnd_35ea80{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r4 = r1;
    r6 = r0;
    r7 = 0;
    r1 = t1;
    r0 = t2;
    if (t1 != 0) {
        if (r0 != 0) { t3 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) { t4 = *G<u32>(((r0 != 0) ? t3 : r0) + 8); }
        t5 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : ((r0 != 0) ? t3 : r0));
        t6 = (((r0 == 0) || (((r0 != 0) ? t3 : r0) == 0)) ? r7 : t5) + 0x88;
        r0 = t6;
        goto L_35e9a4;
    }
    if (r0 == 0) goto L_35e9d8;
    t7 = *G<u32>(r0 + 0xc);
    if (t7 != 0) { t8 = *G<u32>(t7 + 8); }
    r0 = ((t7 != 0) ? t8 : t7);
    if (t7 == 0) goto L_35e9d8;
L_35e9a0:
    r0 = r0 + 0x58;
L_35e9a4:
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0x4cfcb4;
    *G<u32>(fr + 8) = r0;
    t9 = *G<u8>(r0 + 0x2c);
    r5 = 0x4cfcb4;
    r1 = t9;
    r8 = 0x5410cc;
    if (t9 == 2) goto L_35e9f8;
    t10 = *G<u8>(r0 + 0x2c);
    r1 = t10;
    if (t10 == 1) goto L_35e9e0;
    goto L_35ea00;
L_35e9d8:
    r0 = r7;
    goto L_35e9a0;
L_35e9e0:
    t11 = *G<u32>(r0 + 0x28);
    r1 = t11;
    if (t11 == 0) goto L_35ea00;
    t12 = *G<u32>(r8);
    cnd_35e9ec = (r1 & ~t12) != 0;
    r2 = t12;
    r1 = r1 & ~t12;
    if (cnd_35e9ec) goto L_35ea00;
L_35e9f8:
    t13 = (u32)sub_3033BC(r0, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35ea00:
    t15 = *G<u32>(r6 + 8);
    t16 = *G<u32>(r6 + 0xc);
    r0 = t15;
    r1 = t16;
L_35ea04:
    if (r1 != r0) {
        t18 = *G<u8>(*G<u32>(r0 + 4) + 4);
        r2 = t18;
        r0 = ((t18 != r4) ? (r0 + 8) : r0);
        if (t18 != r4) goto L_35ea04;
        t19 = *G<u8>(fr + 4);
        *G<u32>(fr + 0) = r5;
        r0 = t19;
        if (t19 == 0) goto L_35ea68;
        t20 = *G<u32>(fr + 8);
        t21 = *G<u8>(t20 + 0x2c);
        r0 = t20;
        r1 = ((t21 == 2) ? 1 : t21);
        if (t21 != 2) {
            t22 = *G<u8>(r0 + 0x2c);
            r1 = ((t22 != 1) ? 0 : t22);
            if (t22 == 1) goto L_35ea74;
        }
        if (r1 == 0) goto L_35ea64;
    L_35ea5c:
        t23 = (u32)sub_303398(r0);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_35ea64:
        *G<u8>(fr + 4) = r7;
    L_35ea68:
        return 1;
    L_35ea74:
        t25 = *G<u32>(r0 + 0x28);
        r1 = t25;
        if (t25 == 0) goto L_35ea64;
        t26 = *G<u32>(r8);
        cnd_35ea80 = (r1 & ~t26) == 0;
        r2 = t26;
        r1 = r1 & ~t26;
        if (cnd_35ea80) goto L_35ea5c;
        goto L_35ea64;
    }
    *G<u32>(fr + 0) = r5;
    t27 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x35eab8: machine-generated draft
// not decompiled yet: sub_29A884
GFUNC(0x35eab8, u32, sub_35EAB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = *G<u8>(r1 + 0x21);
    t2 = (u32)sub_29A884(r0, fr + 0, 0, r3);
    t3 = xr.r1;
    r4 = r1;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t3;
    if (t2 != 0) {
        t6 = vcallx(r0, 4, r4, *G<u32>(*G<u32>(r0) + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x35eaec: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x35eaec, u32, sub_35EAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_35eb44{};
    *G<u32>(r0) = 0x4cf000;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_2FF77C(0x100, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0xc);
    r1 = t2;
    r6 = 0x20;
    r4 = r0 + 4;
    r2 = 0;
    r3 = t3;
    r14 = 0;
    r5 = t1;
    r0 = t1;
    if (t2 != t3) {
    L_35eb2c:
        if (r0 != 0) {
            *G<u8>(r0) = *G<u8>(r1);
            t5 = *G<u32>(r1 + 4);
            *G<u32>(r0 + 4) = t5;
            r12 = t5;
        }
        cnd_35eb44 = (r1 + 8) != r3;
        r1 = r1 + 8;
        r0 = r0 + 8;
        if (cnd_35eb44) goto L_35eb2c;
    }
    t7 = (u32)sub_305CD0(*G<u32>(r4 + 4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t9 = *G<u32>(r4 + 8);
    t10 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = r5;
    *G<u32>(r4 + 8) = ((t9 - t10) & 0xfffffff8) + r5;
    *G<u32>(r4 + 0xc) = r5 + (r6 << 3);
    return r4 - 4;
}

// 0x35eb8c: machine-generated draft
// not decompiled yet: sub_296A4C, sub_305CD0
GFUNC(0x35eb8c, u32, sub_35EB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    *G<u32>(r0) = 0x4cf000;
    r4 = r0;
    r0 = 0x4cf000;
L_35eb9c:
    t1 = *G<u32>(r4 + 8);
    t2 = *G<u32>(r4 + 0xc);
    r0 = t1;
    r1 = t2;
    if (t1 == t2) {
        t4 = (u32)sub_305CD0(*G<u32>(r4 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        return r4;
    }
    t6 = *G<u32>(r0);
    t7 = (u32)sub_296A4C(r4, (t6 & 0xff) >> 4, (t6 & 0xff) & 0xf, r3);
    r0 = t7;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_35eb9c;
}

// 0x35ebe0: machine-generated draft
// not decompiled yet: sub_296A1C, sub_296A40, sub_29A10C, sub_2A51B4, sub_2A70BC, sub_2A7440, sub_2A74F4, sub_2A79F0, sub_2FF77C, sub_305CD0, sub_343D30, sub_3644A0, sub_364698
GFUNC(0x35ebe0, u32, sub_35EBE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t107{}, t108{}, t11{}, t111{}, t112{}, t114{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t127{}, t128{}, t13{}, t132{}, t134{}, t136{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t67{}, t68{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t86{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t106{}, t118{}, t129{}, t69{}, t84{}, t85{};
    float t100{}, t101{}, t103{}, t104{}, t122{}, t123{}, t125{}, t126{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{};
    bool cnd_35ed04{}, cnd_35ed70{}, cnd_35ed98{}, cnd_35edb8{}, cnd_35edd8{}, cnd_35ee48{}, cnd_35eea8{}, cnd_35eed8{}, cnd_35ef5c{}, cnd_35f0b8{}, cnd_35f174{}, cnd_35f26c{}, cnd_35f298{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A79F0(r0, r1 + 8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A79F0(r0, r1 + 0xc, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_29A10C(r0, r1 + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2A79F0(r0, r1 + 0x18, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_343D30(r0, r1 + 0x1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_3644A0(r0, r1 + 0x38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_3644A0(r0, r1 + 0x4c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A79F0(r0, fr + 0x78, 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = *G<u32>(fr + 0x78);
    t11 = *G<u32>(fr + 0x7c);
    *G<u32>(fr + 0x70) = t10;
    *G<u32>(fr + 0x74) = t11;
    t12 = (u32)sub_296A40(r1 + 0x60, fr + 0x70);
    t13 = (u32)sub_2A79F0(r0, fr + 0x68, 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = *G<u32>(fr + 0x68);
    t15 = *G<u32>(fr + 0x6c);
    *G<u32>(fr + 0x80) = t14;
    *G<u32>(fr + 0x84) = t15;
    t16 = (u32)sub_296A40(r1 + 0x68, fr + 0x80);
    t17 = (u32)sub_2A79F0(r0, r1 + 0x70, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2A79F0(r0, r1 + 0x72, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2A79F0(r0, r1 + 0x74, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2A79F0(r0, r1 + 0x78, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = *G<u32>(r1 + 0x7c);
    t22 = *G<u32>(r1 + 0x80);
    r8 = r1;
    r2 = 0;
    r11 = r0;
    r3 = 0;
    r14 = 0;
    r9 = r1 + 0x7c;
    r6 = t21;
    r7 = t22;
    r4 = ((t21 != t22) ? t21 : r4);
    r5 = ((t21 != t22) ? t22 : r5);
    r1 = 0;
    r0 = t20;
    if (t21 != t22) {
    L_35ed04:
        t25 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t147 = xr.s3;
        t146 = xr.s2;
        t145 = xr.s1;
        t144 = xr.s0;
        cnd_35ed04 = (r4 + 8) != r5;
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t144;
        f1 = t145;
        f2 = t146;
        f3 = t147;
        r4 = r4 + 8;
        if (cnd_35ed04) goto L_35ed04;
        t26 = *G<u32>(r9 + 4);
        *G<u32>(r9 + 4) = t26 - ((r7 - r6) & 0xfffffff8);
        r0 = t26 - ((r7 - r6) & 0xfffffff8);
        r1 = (r7 - r6) & 0xfffffff8;
    }
    t27 = (u32)sub_2A79F0(r11, fr + 0x1c, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t27;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    goto L_35ef20;
L_35ed50:
    t28 = (u32)sub_2A51B4(fr + 0x30, r1, 0, r3, f0, f1);
    t29 = (u32)sub_29A10C(r11, fr + 0x30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = *G<u32>(r9 + 4);
    t31 = *G<u32>(r9 + 8);
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != t31) {
        *G<u32>(r9 + 4) = r0 + 8;
        cnd_35ed70 = (r0 + 8) == 8;
        r2 = r0;
        r0 = r0 + 8;
        if (cnd_35ed70) goto L_35ef14;
        t32 = (u32)sub_2A70BC(r2, fr + 0x30, 0, r3, f0, f1);
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t33 = *G<u32>(r9);
        cnd_35ed98 = (u32)((s32)(r1 - t33) >> 3) <= (u32)((s32)(r0 - t33) >> 3);
        r2 = r0 - t33;
        r7 = fr + 0x30;
        r6 = r0;
        r1 = (u32)((s32)(r1 - t33) >> 3);
        if (!(cnd_35ed98)) {
            *G<u32>(r9 + 4) = r0 + 8;
            if (r0 != 0) { t34 = (u32)sub_2A70BC(r0, ((r0 != 0) ? (r0 - 8) : (r0 + 8)), 0, r3, f0, f1); }
            cnd_35edb8 = r6 == (r0 - 8);
            r1 = ((r0 != 0) ? (r0 - 8) : (r0 + 8));
            r5 = r0;
            r4 = r0 - 8;
            r0 = ((r0 != 0) ? t34 : r0);
            if (!(cnd_35edb8)) {
            L_35edd8:
                t35 = (u32)sub_2A7440(r5 - 8, r4 - 8, r2, r3, f0, f1, 0, 0, f2, f3);
                cnd_35edd8 = r6 != (r4 - 8);
                r0 = t35;
                r1 = 0;
                r5 = r5 - 8;
                r4 = r4 - 8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_35edd8) goto L_35edd8;
            }
            t36 = (u32)sub_2A7440(r6, r7, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t36;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t37 = (((u32)((s32)r2 >> 3) + ((u32)((s32)r2 >> 3) >> 1)) + ((u32)((s32)r2 >> 3) >> 3)) < ((u32)((s32)r2 >> 3) + 0x20);
            t38 = ((t37 != 0) ? ((u32)((s32)r2 >> 3) + 0x20) : (((u32)((s32)r2 >> 3) + ((u32)((s32)r2 >> 3) >> 1)) + ((u32)((s32)r2 >> 3) >> 3)));
            *G<u32>(fr + 0x18) = t38;
            t39 = (u32)sub_2FF77C(t38 << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = t39;
            t40 = *G<u32>(r9);
            r1 = 0;
            r0 = t39;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t40;
            r5 = t39;
            if (t40 != r6) {
            L_35ee48:
                if (r5 != 0) { t41 = (u32)sub_2A70BC(r5, ((r5 != 0) ? r4 : r1), 0, r3, f0, f1); }
                cnd_35ee48 = (r4 + 8) != r6;
                r0 = ((r5 != 0) ? t41 : r5);
                r1 = ((r5 != 0) ? r4 : r1);
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_35ee48) goto L_35ee48;
            }
            t42 = *G<u32>(r9);
            t43 = *G<u32>(fr + 0);
            if ((t43 + ((r6 - t42) & 0xfffffff8)) != 0) { t44 = (u32)sub_2A70BC(t43 + ((r6 - t42) & 0xfffffff8), (((t43 + ((r6 - t42) & 0xfffffff8)) != 0) ? r7 : ((r6 - t42) & 0xfffffff8)), 0, r3, f0, f1); }
            t45 = (((t43 + ((r6 - t42) & 0xfffffff8)) != 0) ? t44 : (t43 + ((r6 - t42) & 0xfffffff8)));
            t46 = *G<u32>(r9);
            t47 = *G<u32>(r9 + 4);
            t48 = *G<u32>(fr + 0);
            r0 = t48 + ((r6 - t46) & 0xfffffff8);
            r1 = (r6 - t46) & 0xfffffff8;
            r7 = t47;
            r4 = r6;
            r5 = (t48 + ((r6 - t46) & 0xfffffff8)) + 8;
            if (r6 != t47) {
            L_35eea8:
                if (r5 != 0) { t49 = (u32)sub_2A70BC(r5, ((r5 != 0) ? r4 : r1), 0, r3, f0, f1); }
                cnd_35eea8 = (r4 + 8) != r7;
                r0 = ((r5 != 0) ? t49 : r5);
                r1 = ((r5 != 0) ? r4 : r1);
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_35eea8) goto L_35eea8;
            }
            t50 = *G<u32>(r9);
            t51 = *G<u32>(r9 + 4);
            r4 = t50;
            r5 = t51;
            r0 = t51 - t50;
            r6 = (u32)((s32)(t51 - t50) >> 3);
            if (t50 != t51) {
            L_35eed8:
                t54 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t151 = xr.s3;
                t150 = xr.s2;
                t149 = xr.s1;
                t148 = xr.s0;
                cnd_35eed8 = (r4 + 8) != r5;
                r0 = t54;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t148;
                f1 = t149;
                f2 = t150;
                f3 = t151;
                r4 = r4 + 8;
                if (cnd_35eed8) goto L_35eed8;
            }
            t56 = (u32)sub_305CD0(*G<u32>(r9), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t58 = *G<u32>(fr + 0);
            t59 = *G<u32>(fr + 0x18);
            *G<u32>(r9) = t58;
            *G<u32>(r9 + 4) = (t58 + (r6 << 3)) + 8;
            *G<u32>(r9 + 8) = t58 + (t59 << 3);
            r0 = t58;
            r1 = (t58 + (r6 << 3)) + 8;
            r2 = t58 + (r6 << 3);
            r3 = t58 + (t59 << 3);
            r14 = 0;
        }
    }
L_35ef14:
    t60 = (u32)sub_2A74F4(fr + 0x30, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t60;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r10 + 1;
L_35ef20:
    t61 = *G<u32>(fr + 0x1c);
    r0 = t61;
    if (r10 < t61) {
        t62 = *G<u8>(r11 + 4);
        r0 = t62;
        if (t62 == 0) goto L_35ed50;
    }
    *G<u32>(fr + 0x88) = r11;
    t63 = *G<u32>(r8 + 0x88);
    t64 = *G<u32>(r8 + 0x8c);
    r11 = r8 + 0x88;
    r6 = t63;
    r10 = 0x66666667;
    r5 = t64;
    r7 = t64;
    r4 = ((t63 != t64) ? t63 : r4);
    r8 = r8 + 0x88;
    if (t63 != t64) {
    L_35ef5c:
        t67 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t155 = xr.s3;
        t154 = xr.s2;
        t153 = xr.s1;
        t152 = xr.s0;
        cnd_35ef5c = (r4 + 0x28) != r5;
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t152;
        f1 = t153;
        f2 = t154;
        f3 = t155;
        r4 = r4 + 0x28;
        if (cnd_35ef5c) goto L_35ef5c;
        t68 = *G<u32>(r11 + 4);
        t69 = (u64)(s64)(s32)r10 * (s64)(s32)(r7 - r6);
        t70 = (0 - ((u32)((s32)(u32)(t69 >> 32) >> 4) - (u32)((s32)(u32)(t69 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t69 >> 32) >> 4) - (u32)((s32)(u32)(t69 >> 32) >> 0x1f))) << 2);
        *G<u32>(r11 + 4) = t68 + (t70 << 3);
        r0 = t68 + (t70 << 3);
        r1 = t68;
        r2 = (u32)((s32)(u32)(t69 >> 32) >> 4);
    }
    t72 = (u32)sub_2A79F0(*G<u32>(fr + 0x88), fr + 0x34, 4, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x2c) = 0;
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4cea7c;
    r7 = 0x4cf688;
    r9 = 0x4cf490;
    r8 = 0x4cf924;
    goto L_35f2f8;
L_35efc8:
    t73 = *G<u32>(fr + 0x88);
    *G<u32>(fr + 0x48) = r6;
    *G<u32>(fr + 0x40) = r7;
    t74 = (u32)sub_364698(t73, fr + 0x40, 0, 0, f0, f1, 0, 0, f2, f3);
    t75 = *G<u32>(r11 + 8);
    t76 = *G<u32>(r11 + 4);
    r0 = t74;
    r1 = 0;
    r2 = t75;
    r3 = 0;
    r14 = 0;
    r5 = t76;
    if (t76 != t75) {
        *G<u32>(r11 + 4) = r5 + 0x28;
        r1 = r5 + 0x28;
        r0 = r5;
        if (r5 == 0) goto L_35f2e8;
        *G<u32>(r0) = r8;
        *G<u8>(r0 + 4) = *G<u8>(fr + 0x44);
        *G<u32>(r0 + 8) = r9;
        t78 = *G<u32>(fr + 0x50);
        t79 = *G<u32>(fr + 0x54);
        *G<u32>(r0 + 0x10) = t78;
        *G<u32>(r0 + 0x14) = t79;
        *G<u32>(r0 + 0x18) = *G<u32>(fr + 0x58);
        t81 = *G<u32>(fr + 0x60);
        t82 = *G<u32>(fr + 0x64);
        *G<u32>(r0 + 8) = r6;
        *G<u32>(r0 + 0x20) = t81;
        *G<u32>(r0 + 0x24) = t82;
        *G<u32>(r0) = r7;
        r1 = r0 + 8;
        r2 = t81;
        r3 = t82;
    } else {
        *G<u32>(fr + 0x24) = fr + 0x40;
        t83 = *G<u32>(r11);
        t84 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r2 - t83);
        t85 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r5 - t83);
        t86 = ((u32)((s32)(u32)(t84 >> 32) >> 4) - (u32)((s32)(u32)(t84 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t85 >> 32) >> 4) - (u32)((s32)(u32)(t85 >> 32) >> 0x1f));
        r0 = 0x66666667;
        r1 = (u32)((s32)(u32)(t85 >> 32) >> 4) - (u32)((s32)(u32)(t85 >> 32) >> 0x1f);
        r10 = r5;
        r2 = (u32)((s32)(u32)(t84 >> 32) >> 4) - (u32)((s32)(u32)(t84 >> 32) >> 0x1f);
        r3 = (u32)((s32)(u32)(t85 >> 32) >> 4);
        if (t86 == 0) {
            *G<u32>(r11 + 4) = r5 + 0x28;
            r0 = r5 + 0x28;
            if (r5 != 0) {
                *G<u8>(r5 + 4) = *G<u8>(r5 - 0x24);
                t88 = *G<u32>(r5 - 0x18);
                t89 = *G<u32>(r5 - 0x14);
                *G<u32>(r5 + 0x10) = t88;
                *G<u32>(r5 + 0x14) = t89;
                *G<u32>(r5 + 0x18) = *G<u32>(r5 - 0x10);
                t91 = *G<u32>(r5 - 8);
                t92 = *G<u32>(r5 - 4);
                *G<u32>(r5 + 8) = r6;
                *G<u32>(r5 + 0x20) = t91;
                *G<u32>(r5 + 0x24) = t92;
                *G<u32>(r5) = r7;
                r1 = r5 + 8;
                r2 = t91;
                r3 = t92;
            }
            r4 = r5 - 0x28;
            if (r10 != (r5 - 0x28)) {
            L_35f0b8:
                t93 = (u32)sub_296A1C(r5 - 0x28, r4 - 0x28);
                cnd_35f0b8 = r10 != (r4 - 0x28);
                r0 = t93;
                r1 = 0;
                r5 = r5 - 0x28;
                r4 = r4 - 0x28;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_35f0b8) goto L_35f0b8;
            }
            t95 = (u32)sub_296A1C(r10, *G<u32>(fr + 0x24));
            r1 = 0;
            r0 = t95;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t96 = ((((r1 + (r1 >> 1)) + (r1 >> 3)) < (r1 + 0x20)) ? (r1 + 0x20) : ((r1 + (r1 >> 1)) + (r1 >> 3)));
            *G<u32>(fr + 0x8c) = t96;
            t97 = (u32)sub_2FF77C((t96 + (t96 << 2)) << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x18) = t97;
            t98 = *G<u32>(r11);
            r4 = r0;
            r1 = 0;
            r2 = 0;
            r3 = t98;
            r12 = r10;
            r14 = 0;
            r0 = t97;
            if (t98 != r10) {
            L_35f12c:
                r2 = r0;
                if (r0 != 0) {
                    *G<u32>(r2) = r8;
                    t99 = *G<u8>(r3 + 4);
                    *G<u8>(r2 + 4) = t99;
                    *G<u32>(r2 + 8) = r9;
                    t100 = *G<float>(r3 + 0x10);
                    t101 = *G<float>(r3 + 0x14);
                    *G<float>(r2 + 0x10) = t100;
                    *G<float>(r2 + 0x14) = t101;
                    *G<float>(r2 + 0x18) = *G<float>(r3 + 0x18);
                    t103 = *G<float>(r3 + 0x20);
                    t104 = *G<float>(r3 + 0x24);
                    *G<float>(r2 + 0x20) = t103;
                    *G<float>(r2 + 0x24) = t104;
                    *G<u32>(r2 + 8) = r6;
                    *G<u32>(r0) = r7;
                    r1 = t99;
                    r5 = r2 + 0x20;
                    f0 = t103;
                    f1 = t104;
                }
                cnd_35f174 = (r3 + 0x28) != r12;
                r3 = r3 + 0x28;
                r0 = r2 + 0x28;
                if (cnd_35f174) goto L_35f12c;
            }
            t106 = (u64)(s64)(s32)r4 * (s64)(s32)(r10 - *G<u32>(r11));
            t107 = *G<u32>(fr + 0x18);
            t108 = ((u32)((s32)(u32)(t106 >> 32) >> 4) - (u32)((s32)(u32)(t106 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t106 >> 32) >> 4) - (u32)((s32)(u32)(t106 >> 32) >> 0x1f)) << 2);
            r1 = t107 + (t108 << 3);
            r2 = t107;
            if ((t107 + (t108 << 3)) != 0) {
                *G<u32>(r1) = r8;
                *G<u8>(r1 + 4) = *G<u8>(*G<u32>(fr + 0x24) + 4);
                *G<u32>(r1 + 8) = r9;
                t111 = *G<u32>(fr + 0x50);
                t112 = *G<u32>(fr + 0x54);
                *G<u32>(r1 + 0x10) = t111;
                *G<u32>(r1 + 0x14) = t112;
                *G<u32>(r1 + 0x18) = *G<u32>(fr + 0x58);
                t114 = *G<u32>(fr + 0x60);
                t115 = *G<u32>(fr + 0x64);
                *G<u32>(r1 + 8) = r6;
                *G<u32>(r1 + 0x20) = t114;
                *G<u32>(r1 + 0x24) = t115;
                *G<u32>(r1) = r7;
                r2 = t114;
                r0 = fr + 0x60;
                r3 = r1 + 0x20;
                r12 = t115;
            }
            t116 = *G<u32>(r11);
            t117 = *G<u32>(r11 + 4);
            t118 = (u64)(s64)(s32)r4 * (s64)(s32)(r10 - t116);
            t119 = *G<u32>(fr + 0x18);
            t120 = ((u32)((s32)(u32)(t118 >> 32) >> 4) - (u32)((s32)(u32)(t118 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t118 >> 32) >> 4) - (u32)((s32)(u32)(t118 >> 32) >> 0x1f)) << 2);
            r1 = t119;
            r14 = r4;
            r12 = t117;
            r3 = r10;
            r2 = (u32)((s32)(u32)(t118 >> 32) >> 4);
            r0 = (t119 + (t120 << 3)) + 0x28;
            if (r10 != t117) {
            L_35f224:
                r1 = r0;
                if (r0 != 0) {
                    *G<u32>(r1) = r8;
                    t121 = *G<u8>(r3 + 4);
                    *G<u8>(r1 + 4) = t121;
                    *G<u32>(r1 + 8) = r9;
                    t122 = *G<float>(r3 + 0x10);
                    t123 = *G<float>(r3 + 0x14);
                    *G<float>(r1 + 0x10) = t122;
                    *G<float>(r1 + 0x14) = t123;
                    *G<u32>(r1 + 0x18) = *G<u32>(r3 + 0x18);
                    t125 = *G<float>(r3 + 0x20);
                    t126 = *G<float>(r3 + 0x24);
                    *G<float>(r1 + 0x20) = t125;
                    *G<float>(r1 + 0x24) = t126;
                    *G<u32>(r1 + 8) = r6;
                    *G<u32>(r0) = r7;
                    r2 = t121;
                    r4 = r1 + 0x20;
                    f0 = t125;
                    f1 = t126;
                }
                cnd_35f26c = (r3 + 0x28) != r12;
                r3 = r3 + 0x28;
                r0 = r1 + 0x28;
                if (cnd_35f26c) goto L_35f224;
            }
            t127 = *G<u32>(r11);
            t128 = *G<u32>(r11 + 4);
            t129 = (u64)(s64)(s32)r14 * (s64)(s32)(t128 - t127);
            r4 = t127;
            r5 = t128;
            r0 = (u32)(t129 >> 32);
            r1 = (u32)((s32)(u32)(t129 >> 32) >> 4);
            r10 = (u32)((s32)(u32)(t129 >> 32) >> 4) - (u32)((s32)(u32)(t129 >> 32) >> 0x1f);
            if (t127 != t128) {
            L_35f298:
                t132 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t159 = xr.s3;
                t158 = xr.s2;
                t157 = xr.s1;
                t156 = xr.s0;
                cnd_35f298 = (r4 + 0x28) != r5;
                r0 = t132;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t156;
                f1 = t157;
                f2 = t158;
                f3 = t159;
                r4 = r4 + 0x28;
                if (cnd_35f298) goto L_35f298;
            }
            t134 = (u32)sub_305CD0(*G<u32>(r11), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t136 = *G<u32>(fr + 0x8c);
            *G<u32>(r11) = *G<u32>(fr + 0x18);
            t138 = *G<u32>(fr + 0x18);
            *G<u32>(r11 + 4) = (t138 + ((r10 + (r10 << 2)) << 3)) + 0x28;
            *G<u32>(r11 + 8) = t138 + ((t136 + (t136 << 2)) << 3);
            r0 = r11 + 4;
            r1 = (t138 + ((r10 + (r10 << 2)) << 3)) + 0x28;
            r2 = t138 + ((t136 + (t136 << 2)) << 3);
            r3 = t136 + (t136 << 2);
            r14 = 0;
        }
    }
L_35f2e8:
    *G<u32>(fr + 0x40) = r8;
    t139 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x2c) = t139 + 1;
    r0 = t139 + 1;
L_35f2f8:
    t140 = *G<u32>(fr + 0x34);
    t141 = *G<u32>(fr + 0x2c);
    r0 = t140;
    r1 = t141;
    if (t141 < t140) {
        t143 = *G<u8>(*G<u32>(fr + 0x88) + 4);
        r0 = t143;
        if (t143 == 0) goto L_35efc8;
    }
    return r0;
}

// 0x35f334: machine-generated draft
// not decompiled yet: sub_29A10C, sub_2A79F0
GFUNC(0x35f334, u32, sub_35F334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A79F0(r0, r1 + 8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A79F0(r0, r1 + 0xc, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2A79F0(r0, r1 + 0x10, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_29A10C(r0, r1 + 0x14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x35f38c: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2110, sub_301214, sub_301288, sub_3669A4
GFUNC(0x35f38c, u32, sub_35F38C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_35f440{};
    const Frame fr(120, 8);   // 112 bytes of locals, 2 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    t1 = *G<u32>(fr + 0x70);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
    t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0) + 0x58;
    t6 = (u32)sub_301288(fr + 0x38, t5, 0, r3);
    t7 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r8 = r0;
    r10 = r1;
    r11 = t1;
    r4 = r2;
    r9 = r3;
    r14 = 0;
    r6 = fr + 0;
    r7 = 0x4cfcb4;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t10 != 0) {
        t11 = (u32)sub_29864C(r6, 9, 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x44) = (u32)((s32)(t12 - *G<u32>(r4)) >> 2);
        t14 = (u32)sub_2A2110(r6, fr + 0x44, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = *G<u32>(r4);
        t16 = *G<u32>(r4 + 4);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t15;
        r5 = t16;
        if (t15 != t16) {
        L_35f440:
            t17 = (u32)sub_2A2110(r6, r4, 4, 0, f0, f1, 0, 0, f2, f3);
            cnd_35f440 = (r4 + 4) != r5;
            r2 = 0;
            r1 = 0;
            r0 = t17;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_35f440) goto L_35f440;
        }
        t18 = (u32)sub_3669A4(r6, r9, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r10 != 0) {
            t19 = (u32)sub_2984B8(r10, r11, 0, 0, f0, f1, 0, 0, f2, f3);
            t21 = (u32)sub_2984B8(r10, *G<u32>(fr + 0x74), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600db0) = 0x35f8bc;
        t22 = *G<u8>(r8 + 0x30);
        r1 = 0x600d90;
        r0 = t22;
        if (t22 != 0) {
            t23 = (u32)sub_29D558(r8, 0x10);
            if (t23 != 0) { t24 = (u32)sub_301214(((t23 != 0) ? (fr + 0x38) : t23)); }
            if (t23 != 0) { t25 = xr.r1; }
            r1 = ((t23 != 0) ? t25 : 0x10);
            r0 = ((t23 != 0) ? t24 : ((t23 != 0) ? (fr + 0x38) : t23));
            r14 = 0;
        }
        t26 = (u32)sub_298118(r8, r10, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t27 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r7;
        t28 = (u32)sub_301214(fr + 0x38);
        return t26;
    }
    t30 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r7;
    t31 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35f520: machine-generated draft
// not decompiled yet: sub_298118, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288, sub_368F64
GFUNC(0x35f520, u32, sub_35F520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x50), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 0x34;
    r8 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 6, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_368F64(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(0x600da4) = 0x360438;
        t12 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = (u32)sub_29D558(r5, 0x10);
            if (t13 != 0) { t14 = (u32)sub_301214(((t13 != 0) ? (fr + 0x38) : t13)); }
            if (t13 != 0) { t15 = xr.r1; }
            r1 = ((t13 != 0) ? t15 : 0x10);
            r0 = ((t13 != 0) ? t14 : ((t13 != 0) ? (fr + 0x38) : t13));
            r14 = 0;
        }
        t16 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t18 = (u32)sub_301214(fr + 0x38);
        return t16;
    }
    t20 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t21 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35f644: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288, sub_36A480
GFUNC(0x35f644, u32, sub_35F644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x50), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 0x34;
    r8 = r1;
    r7 = r2;
    r9 = r3;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 0x15, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_36A480(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r8 != 0) {
            t12 = (u32)sub_2984B8(r8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600de0) = 0x360720;
        t13 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t13;
        if (t13 != 0) {
            t14 = (u32)sub_29D558(r5, 0x10);
            if (t14 != 0) { t15 = (u32)sub_301214(((t14 != 0) ? (fr + 0x38) : t14)); }
            if (t14 != 0) { t16 = xr.r1; }
            r1 = ((t14 != 0) ? t16 : 0x10);
            r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? (fr + 0x38) : t14));
            r14 = 0;
        }
        t17 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t18 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t19 = (u32)sub_301214(fr + 0x38);
        return t17;
    }
    t21 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t22 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35f780: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288, sub_3690A4
GFUNC(0x35f780, u32, sub_35F780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x24), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 8;
    r8 = r1;
    r7 = r2;
    r9 = r3;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_3690A4(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r8 != 0) {
            t12 = (u32)sub_2984B8(r8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600d90) = 0x360764;
        t13 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t13;
        if (t13 != 0) {
            t14 = (u32)sub_29D558(r5, 0x10);
            if (t14 != 0) { t15 = (u32)sub_301214(((t14 != 0) ? (fr + 0x38) : t14)); }
            if (t14 != 0) { t16 = xr.r1; }
            r1 = ((t14 != 0) ? t16 : 0x10);
            r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? (fr + 0x38) : t14));
            r14 = 0;
        }
        t17 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t18 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t19 = (u32)sub_301214(fr + 0x38);
        return t17;
    }
    t21 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t22 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35f8bc: machine-generated draft
// not decompiled yet: sub_2962BC, sub_2962F4, sub_296890, sub_2969E4, sub_297834, sub_297870, sub_29810C, sub_2999C8, sub_2A51B4, sub_2A79F0, sub_2CD318, sub_2FF77C, sub_305CD0, sub_31F1A0, sub_322B24, sub_35EBE0, sub_48CAD4

// 0x3601d8: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288, sub_36A480
GFUNC(0x3601d8, u32, sub_3601D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x24), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 8;
    r8 = r1;
    r7 = r2;
    r9 = r3;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 2, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_36A480(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r8 != 0) {
            t12 = (u32)sub_2984B8(r8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600d94) = 0x3607dc;
        t13 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t13;
        if (t13 != 0) {
            t14 = (u32)sub_29D558(r5, 0x10);
            if (t14 != 0) { t15 = (u32)sub_301214(((t14 != 0) ? (fr + 0x38) : t14)); }
            if (t14 != 0) { t16 = xr.r1; }
            r1 = ((t14 != 0) ? t16 : 0x10);
            r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? (fr + 0x38) : t14));
            r14 = 0;
        }
        t17 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t18 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t19 = (u32)sub_301214(fr + 0x38);
        return t17;
    }
    t21 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t22 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x360314: machine-generated draft
// not decompiled yet: sub_297B1C, sub_298118, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288
GFUNC(0x360314, u32, sub_360314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x24), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 8;
    r8 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 3, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_297B1C(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(0x600d98) = 0x360854;
        t12 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = (u32)sub_29D558(r5, 0x10);
            if (t13 != 0) { t14 = (u32)sub_301214(((t13 != 0) ? (fr + 0x38) : t13)); }
            if (t13 != 0) { t15 = xr.r1; }
            r1 = ((t13 != 0) ? t15 : 0x10);
            r0 = ((t13 != 0) ? t14 : ((t13 != 0) ? (fr + 0x38) : t13));
            r14 = 0;
        }
        t16 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t18 = (u32)sub_301214(fr + 0x38);
        return t16;
    }
    t20 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t21 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x360438: machine-generated draft
GFUNC(0x360438, u32, sub_360438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x36043c: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288, sub_36AE5C
GFUNC(0x36043c, u32, sub_36043C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x24), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 8;
    r8 = r1;
    r7 = r2;
    r9 = r3;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 0xa, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_36AE5C(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r8 != 0) {
            t12 = (u32)sub_2984B8(r8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600db4) = 0x360858;
        t13 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t13;
        if (t13 != 0) {
            t14 = (u32)sub_29D558(r5, 0x10);
            if (t14 != 0) { t15 = (u32)sub_301214(((t14 != 0) ? (fr + 0x38) : t14)); }
            if (t14 != 0) { t16 = xr.r1; }
            r1 = ((t14 != 0) ? t16 : 0x10);
            r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? (fr + 0x38) : t14));
            r14 = 0;
        }
        t17 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t18 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t19 = (u32)sub_301214(fr + 0x38);
        return t17;
    }
    t21 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t22 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x360578: machine-generated draft
// not decompiled yet: sub_298118, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288, sub_36AE9C
GFUNC(0x360578, u32, sub_360578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x24), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 8;
    r8 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 0xb, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_36AE9C(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(0x600db8) = 0x3608d0;
        t12 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = (u32)sub_29D558(r5, 0x10);
            if (t13 != 0) { t14 = (u32)sub_301214(((t13 != 0) ? (fr + 0x38) : t13)); }
            if (t13 != 0) { t15 = xr.r1; }
            r1 = ((t13 != 0) ? t15 : 0x10);
            r0 = ((t13 != 0) ? t14 : ((t13 != 0) ? (fr + 0x38) : t13));
            r14 = 0;
        }
        t16 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t18 = (u32)sub_301214(fr + 0x38);
        return t16;
    }
    t20 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t21 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x36069c: machine-generated draft
// not decompiled yet: sub_297B04, sub_2A7838, sub_371F3C
GFUNC(0x36069c, u32, sub_36069C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_297B04(r1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r1;
    r5 = r2;
    r0 = (t1 << 0x11) >> 0x11;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    if (((t1 << 0x11) >> 0x11) != 0) {
        if (r0 <= 0x16) goto L_3606f0;
    }
    *G<u32>(fr + 0xc) = 0x80010002;
    t2 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t3 = *G<u32>(t2);
    t4 = *G<u32>(t2 + 4);
    t5 = *G<u32>(t2 + 8);
    t6 = (u32)sub_371F3C(t3);
    r0 = t6;
    r1 = t4;
    r2 = t5;
    r3 = 0;
    r14 = 0;
L_3606e8:
    return r0;
L_3606f0:
    t7 = *G<u32>((0x600d90 + (r0 << 2)) - 4);
    r1 = 0x600d90;
    r0 = 0x600d90 + (r0 << 2);
    r2 = t7;
    if (t7 == 0) goto L_3606e8;
    return fcall(r2, r4, r5, 0, r3);
}

// 0x360720: machine-generated draft
// not decompiled yet: sub_29810C, sub_2A79F0
GFUNC(0x360720, u32, sub_360720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2A79F0(r4, r0, 4, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_2A79F0(r4, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    return t2;
}

// 0x360764: machine-generated draft
// not decompiled yet: sub_29810C, sub_31F1A0, sub_322B24, sub_364720

// 0x3607dc: machine-generated draft
// not decompiled yet: sub_29810C, sub_31F1A0, sub_322B24, sub_3651D0

// 0x360854: machine-generated draft
GFUNC(0x360854, u32, sub_360854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x360858: machine-generated draft
// not decompiled yet: sub_29810C, sub_31F1A0, sub_322B24, sub_366E70

// 0x3608d0: machine-generated draft
GFUNC(0x3608d0, u32, sub_3608D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3608d4: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_305CCC
GFUNC(0x3608d4, u32, sub_3608D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_29D6E8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3608e4: machine-generated draft
GFUNC(0x3608e4, u32, sub_3608E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t5{};
    t1 = *G<u8>(r0 + 0xc);
    t2 = *G<u32>(r1);
    r0 = t1;
    r4 = t2;
    if (t1 == 2) {
        t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r4 != 0) {
        return vcall(r4, 1, 0, r2, r3);
    }
    return r0;
}

// 0x360928: machine-generated draft
// not decompiled yet: sub_29612C, sub_296168, sub_2999C0, sub_2A7838, sub_2FF778, sub_33780C, sub_355F48, sub_40FFF8
GFUNC(0x360928, u32, sub_360928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t8{};
    float t34{}, t35{}, t36{}, t37{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_40FFF8(*G<u32>(r0 + 0x24c));
    t3 = *G<u32>(t2 + 0x20);
    r4 = r0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(fr + 0xc) = 0x80030001;
        t4 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t5 = *G<u32>(t4);
        t6 = *G<u32>(t4 + 4);
        t8 = (u32)sub_296168(r4, t5, t6, *G<u32>(t4 + 8), f0, f1, 0, 0, f2, f3);
        return t8;
    }
    t10 = (u32)sub_29612C(*G<u32>(r4 + 0x24c));
    t13 = vcall(t10, 2, *G<u32>(*G<u32>(t10) + 8), r2, r3);
    t37 = xr.s3;
    t36 = xr.s2;
    t35 = xr.s1;
    t34 = xr.s0;
    r0 = t13;
    r14 = 0;
    r5 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t34;
    f1 = t35;
    f2 = t36;
    f3 = t37;
    if (t13 != 0) {
        t14 = *G<u32>(r4 + 0x3c0);
        t15 = *G<u32>(r4 + 0x3c4);
        *G<u32>(r4 + 0x1f8) = t14;
        *G<u32>(r4 + 0x1fc) = t15;
        t16 = *G<u32>(r4 + 0x6c);
        t17 = *G<u32>(r4 + 0x3a8);
        t18 = *G<u32>(r4 + 0x3ac);
        *G<u32>(fr + 0) = t16;
        *G<u32>(fr + 4) = r4 + 0x2b8;
        *G<u32>(fr + 8) = t17;
        *G<u32>(fr + 0xc) = t18;
        t19 = (u32)sub_355F48(r5, r4 + 0x1a8, r4 + 0x218, r4 + 0x64, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t19;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 == 0) goto L_360a54;
        t20 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t21 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 != 0) {
            t22 = *G<u32>(0x4b87e4);
            t23 = *G<u32>(0x4b87e8);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t22;
            *G<u32>(r0 + 8) = t23;
            *G<u32>(r0 + 0xc) = 0x360a88;
            r2 = t23;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r3 = 0x360a88;
            r1 = t22;
        }
        return sub_33780C(r4, r4 + 0x1a8, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0xc) = 0x80030002;
    t24 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t25 = *G<u32>(t24);
    t26 = *G<u32>(t24 + 4);
    t28 = (u32)sub_296168(r4, t25, t26, *G<u32>(t24 + 8), f0, f1, 0, 0, f2, f3);
    return t28;
L_360a54:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t29 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t30 = *G<u32>(t29);
    t31 = *G<u32>(t29 + 4);
    t33 = (u32)sub_296168(r4, t30, t31, *G<u32>(t29 + 8), f0, f1, 0, 0, f2, f3);
    return t33;
}

// 0x360a94: machine-generated draft
// not decompiled yet: sub_2960FC, sub_296168, sub_2999C0, sub_2A7838, sub_2C5810, sub_2FF778, sub_33780C, sub_35E198
GFUNC(0x360a94, u32, sub_360A94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2C5810(r0 + 0x1a8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x3c0);
    t3 = *G<u32>(r0 + 0x3c4);
    *G<u32>(r0 + 0x1f8) = t2;
    *G<u32>(r0 + 0x1fc) = t3;
    t5 = (u32)sub_2960FC(*G<u32>(r0 + 0x24c));
    *G<u32>(fr + 0) = 0x59ea58;
    t6 = (u32)sub_35E198(t5, r0 + 0x1a8, r0 + 0x218, r0 + 0x250, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u32>(0x4b87f4);
            t10 = *G<u32>(0x4b87f8);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t9;
            *G<u32>(r0 + 8) = t10;
            *G<u32>(r0 + 0xc) = 0x360b60;
            r2 = t10;
            r12 = 0x4ce5bc;
            r14 = r0 + 4;
            r3 = 0x360b60;
            r1 = t9;
        }
        return sub_33780C(r4, r4 + 0x1a8, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0xc) = 0x8001000d;
    t11 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t12 = *G<u32>(t11);
    t13 = *G<u32>(t11 + 4);
    t15 = (u32)sub_296168(r4, t12, t13, *G<u32>(t11 + 8), f0, f1, 0, 0, f2, f3);
    return t15;
}

// 0x360b68: machine-generated draft
// not decompiled yet: sub_29612C, sub_296168, sub_2A32EC, sub_2A5EF4, sub_33732C, sub_345FA4, sub_36D9C4, sub_36DD10
GFUNC(0x360b68, u32, sub_360B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_29612C(*G<u32>(r0 + 0x24c));
    t3 = *G<u32>(t2 + 0x3c);
    t4 = *G<u32>(0x5aec18);
    r4 = r0;
    r14 = 0;
    r1 = t4;
    r5 = 0;
    r0 = t3;
    if (t3 != t4) {
        t5 = *G<u8>(r4 + 0x1b4);
        r0 = t5;
        if (t5 != 2) {
            t6 = *G<u32>(r4 + 0x1dc);
            t7 = *G<u32>(r4 + 0x1e0);
            t9 = (u32)sub_296168(r4, t6, t7, *G<u32>(r4 + 0x1e4), f0, f1, 0, 0, f2, f3);
            return t9;
        }
        *G<u8>(fr + 0) = r5;
        t10 = (u32)sub_2A5EF4(r4 + 0x218, fr + 0);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r14 = 0;
        if (t10 != 0) {
            t11 = *G<u32>(r4 + 0x218);
            t12 = *G<u32>(r4 + 0x21c);
            t14 = (u32)sub_296168(r4, t11, t12, *G<u32>(r4 + 0x220), f0, f1, 0, 0, f2, f3);
            return t14;
        }
    }
    t18 = (u32)sub_33732C(r4 + 0x250, *G<u32>(*G<u32>(*G<u32>(r4 + 0x24c) + 0x70) + 0xc), r2, 0, f0, f1, 0, 0, f2, f3);
    t19 = *G<u32>(0x5d4c4c);
    if (t19 != 0) { t20 = *G<u32>(t19 + 0xc); }
    t21 = (u32)sub_36DD10(((t19 == 0) ? r5 : ((t19 != 0) ? t20 : t19)), r4 + 0x250, 0, 0);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) {
        t22 = *G<u32>(0x5d4c4c);
        if (t22 != 0) { t23 = *G<u32>(t22 + 0xc); }
        t24 = (u32)sub_36D9C4(((t22 == 0) ? r5 : ((t22 != 0) ? t23 : t22)), r4 + 0x250, 0, r3);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = (u32)sub_345FA4(*G<u32>(r4 + 0x24c), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t27 = *G<u32>(0x4b881c);
    t28 = *G<u32>(0x4b8820);
    *G<u32>(fr + 0x14) = 0x360c94;
    *G<u32>(fr + 0x10) = t28;
    *G<u32>(fr + 0xc) = t27;
    *G<u32>(fr + 8) = 0x4ce5bc;
    t29 = (u32)sub_2A32EC(r4, fr + 8, 0, t27, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t29;
}

// 0x360c98: machine-generated draft
// not decompiled yet: sub_296168, sub_2A2128, sub_2A32EC, sub_2A7838
GFUNC(0x360c98, u32, sub_360C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A2128(r0 + 0x64, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x6c); }
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = 0x8001000a;
    if (!((t1 == 0) || (t2 == 0))) {
        t3 = *G<u32>(0x4b87bc);
        t4 = *G<u32>(0x4b87c0);
        *G<u32>(fr + 0xc) = 0x360d1c;
        *G<u32>(fr + 0) = 0x4ce5bc;
        *G<u32>(fr + 4) = t3;
        *G<u32>(fr + 8) = t4;
        t5 = (u32)sub_2A32EC(r4, fr + 0, 0, t4, f0, f1, 0, 0, f2, f3);
        return t5;
    }
    *G<u32>(fr + 0x1c) = r0;
    t7 = (u32)sub_2A7838(fr + 0x10, fr + 0x1c);
    t8 = *G<u32>(t7);
    t9 = *G<u32>(t7 + 4);
    t11 = (u32)sub_296168(r4, t8, t9, *G<u32>(t7 + 8), f0, f1, 0, 0, f2, f3);
    return t11;
}

// 0x360d24: machine-generated draft
// not decompiled yet: sub_2999C0, sub_299BD4, sub_29C3B8, sub_29F234, sub_2A32EC, sub_2C5810, sub_2FF778, sub_33780C, sub_340294, sub_3402C0, sub_340408, sub_344440, sub_3445C8, sub_40FBBC, sub_40FBC8
GFUNC(0x360d24, u32, sub_360D24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_299BD4();
    t2 = (u32)sub_40FBBC(t1);
    r4 = r0;
    r14 = 0;
    r7 = 0x4b87b4;
    r5 = 0x4ce5bc;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_299BD4();
        t4 = (u32)sub_40FBC8(t3, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t4;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t4 == 0) {
            t5 = (u32)sub_299BD4();
            t7 = (u32)sub_3402C0(t5, *G<u32>(0x5aec1c), 0x2729, 0x278d, f0, f1);
            t8 = (u32)sub_299BD4();
            t10 = (u32)sub_340408(t8, *G<u32>(0x5aec20), 0x2729, 0x278d, 0.0f, 0.0f);
            r0 = t10;
            r14 = 0;
            r8 = 0x278d;
            r6 = 0x5aec18;
            r9 = 0x2729;
            r3 = 0;
            r1 = 0;
            r2 = 0;
        }
        t11 = (u32)sub_29C3B8();
        t12 = (u32)sub_340294();
        t13 = (u32)sub_29F234(fr + 0, t12, t11, r3, f0, f1);
        t14 = (u32)sub_2FF778(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        if (t14 != 0) { t15 = (u32)sub_3445C8(t14, fr + 0); }
        *G<u32>(r4 + 0x3cc) = ((t14 != 0) ? t15 : t14);
        t16 = (u32)sub_2C5810(r4 + 0x150, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t18;
        r14 = 0;
        r6 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(r7 + 0x10);
            t20 = *G<u32>(r7 + 0x14);
            *G<u32>(r0) = r5;
            *G<u32>(r0 + 4) = t19;
            *G<u32>(r0 + 8) = t20;
            *G<u32>(r0 + 0xc) = 0x360e80;
            r7 = r7 + 0x10;
            r6 = r0 + 4;
            r1 = t19;
            r2 = t20;
            r3 = 0x360e80;
        }
        t21 = (u32)sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
        t23 = (u32)sub_344440(*G<u32>(r4 + 0x3cc), r4 + 0x150, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return fr + 0;
    }
    t24 = *G<u32>(r7 + 0x18);
    t25 = *G<u32>(r7 + 0x1c);
    *G<u32>(fr + 0xc) = 0x360e80;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t24;
    *G<u32>(fr + 8) = t25;
    t26 = (u32)sub_2A32EC(r4, fr + 0, 0, t25, f0, f1, 0, 0, f2, f3);
    return t26;
}

// 0x360e84: machine-generated draft
// not decompiled yet: sub_296168, sub_29D6D4, sub_2A32EC, sub_337974
GFUNC(0x360e84, u32, sub_360E84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x15c);
    t2 = *G<u32>(r0 + 0x3b8);
    r4 = r0;
    r1 = t1;
    r5 = 0;
    r0 = t2;
    if (t1 != 2) {
        if (r0 != 0) {
            t3 = (u32)sub_29D6D4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x3b8) = r5;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = *G<u32>(r4 + 0x184);
        t5 = *G<u32>(r4 + 0x188);
        return sub_296168(r4, t4, t5, *G<u32>(r4 + 0x18c), f0, f1, 0, 0, f2, f3);
    }
    t8 = *G<u32>(*G<u32>(r4 + 0x24c) + 0x70);
    *G<u32>(t8 + 0x2c) = r0;
    t11 = (u32)sub_337974(*G<u32>(*G<u32>(r4 + 0x24c) + 0x70), r4 + 0x324, t8, r3, f0, f1, 0, 0, f2, f3);
    t12 = *G<u32>(0x4b880c);
    t13 = *G<u32>(0x4b8810);
    *G<u32>(fr + 0xc) = 0x360f24;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t12;
    *G<u32>(fr + 8) = t13;
    t14 = (u32)sub_2A32EC(r4, fr + 0, 0, t13, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t14;
}

// 0x360f2c: machine-generated draft
// not decompiled yet: sub_295E80, sub_2960EC, sub_296168, sub_2999C0, sub_29A3C4, sub_2A32EC, sub_2A355C, sub_2A4550, sub_2A7838, sub_2C5810, sub_2FF778, sub_33780C, sub_40F6FC
GFUNC(0x360f2c, u32, sub_360F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_29A3C4(fr + 8, 0x361064, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_40F6FC(r0 + 0x33c, t1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A4550(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = xr.r1;
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r5 = 0x4ce5bc;
    r7 = 0x4b87b4;
    r8 = 0;
    r0 = t3;
    if (t2 != 0) {
        t5 = *G<u32>(r7 + 0x58);
        t6 = *G<u32>(r7 + 0x5c);
        *G<u32>(fr + 0x7c) = 0x361064;
        *G<u32>(fr + 0x70) = r5;
        *G<u32>(fr + 0x74) = t5;
        *G<u32>(fr + 0x78) = t6;
        t7 = (u32)sub_2A32EC(r4, fr + 0x70, 0, t6, f0, f1, 0, 0, f2, f3);
        return t7;
    }
    t9 = (u32)sub_2C5810(r4 + 0x150, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t10 = *G<u32>(r4 + 0x3c0);
    t11 = *G<u32>(r4 + 0x3c4);
    *G<u32>(fr + 0x70) = t10;
    *G<u32>(fr + 0x74) = t11;
    t12 = (u32)sub_2A355C(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2960EC(*G<u32>(r4 + 0x24c));
    *G<u32>(fr + 0) = t12;
    *G<u32>(fr + 4) = r8;
    t16 = (u32)sub_295E80(*G<u32>(t14 + 0x14), r4 + 0x150, r4 + 0x33c, r4 + 0x3b8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t12;
    if (t16 != 0) {
        t17 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t18 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(r7 + 0x60);
            t20 = *G<u32>(r7 + 0x64);
            *G<u32>(r0) = r5;
            *G<u32>(r0 + 4) = t19;
            *G<u32>(r0 + 8) = t20;
            *G<u32>(r0 + 0xc) = 0x361064;
            r7 = r7 + 0x60;
            r6 = r0 + 4;
            r1 = t19;
            r2 = t20;
            r3 = 0x361064;
        }
        t21 = (u32)sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
        return t21;
    }
    *G<u32>(fr + 0) = 0x8001000d;
    t22 = (u32)sub_2A7838(fr + 0x78, fr + 0);
    t23 = *G<u32>(t22);
    t24 = *G<u32>(t22 + 4);
    t26 = (u32)sub_296168(r4, t23, t24, *G<u32>(t22 + 8), f0, f1, 0, 0, f2, f3);
    return t26;
}

// 0x361074: machine-generated draft
// not decompiled yet: sub_29612C, sub_296168, sub_29D6D4, sub_29F818, sub_2A32EC
GFUNC(0x361074, u32, sub_361074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x15c);
    t2 = *G<u32>(r0 + 0x3b0);
    r4 = r0;
    r1 = t1;
    r5 = 0;
    r0 = t2;
    if (t1 != 2) {
        if (r0 != 0) {
            t3 = (u32)sub_29D6D4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x3b0) = r5;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = *G<u32>(r4 + 0x184);
        t5 = *G<u32>(r4 + 0x188);
        return sub_296168(r4, t4, t5, *G<u32>(r4 + 0x18c), f0, f1, 0, 0, f2, f3);
    }
    t8 = *G<u32>(*G<u32>(r4 + 0x24c) + 0x70);
    *G<u32>(t8 + 0x24) = r0;
    t10 = (u32)sub_29612C(*G<u32>(r4 + 0x24c));
    t13 = (u32)sub_29F818(t10, *G<u32>(*G<u32>(r4 + 0x24c) + 0x70), t8, r3, f0, f1);
    t14 = *G<u32>(0x4b87dc);
    t15 = *G<u32>(0x4b87e0);
    *G<u32>(fr + 0xc) = 0x36111c;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t14;
    *G<u32>(fr + 8) = t15;
    t16 = (u32)sub_2A32EC(r4, fr + 0, 0, t15, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t16;
}

// 0x361124: machine-generated draft
// not decompiled yet: sub_29612C, sub_296168, sub_2A32EC, sub_2A5EF4, sub_40FFF8
GFUNC(0x361124, u32, sub_361124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x1b4);
    r4 = r0;
    r0 = t1;
    if (t1 == 2) {
        *G<u8>(fr + 0x10) = 1;
        t2 = (u32)sub_2A5EF4(r4 + 0x218, fr + 0x10);
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_29612C(*G<u32>(r4 + 0x24c));
            t5 = *G<u32>(r4 + 0x24c);
            t6 = *G<u32>(t4 + 0x3c);
            *G<u32>(*G<u32>(t5 + 0x70) + 8) = t6;
            t9 = (u32)sub_40FFF8(*G<u32>(r4 + 0x24c));
            *G<u32>(t9 + 0x20) = *G<u32>(*G<u32>(r4 + 0x24c) + 0x70);
            t12 = *G<u32>(0x4b87ec);
            t13 = *G<u32>(0x4b87f0);
            *G<u32>(fr + 0xc) = 0x3611d0;
            *G<u32>(fr + 0) = 0x4ce5bc;
            *G<u32>(fr + 4) = t12;
            *G<u32>(fr + 8) = t13;
            t14 = (u32)sub_2A32EC(r4, fr + 0, 0, t13, f0, f1, 0, 0, f2, f3);
            return t14;
        }
    }
    t16 = *G<u32>(r4 + 0x218);
    t17 = *G<u32>(r4 + 0x21c);
    return sub_296168(r4, t16, t17, *G<u32>(r4 + 0x220), f0, f1, 0, 0, f2, f3);
}

// 0x3611d8: machine-generated draft
// not decompiled yet: sub_295E80, sub_2960EC, sub_296168, sub_2999C0, sub_29F024, sub_29F0C0, sub_29F150, sub_29F158, sub_29F1F4, sub_2A355C, sub_2A5158, sub_2A7440, sub_2A74F4, sub_2A7838, sub_2C5810, sub_2FF778, sub_3376A0, sub_33780C, sub_33BFFC, sub_342794, sub_3429E8, sub_346180, sub_34E2CC, sub_354F94
GFUNC(0x3611d8, u32, sub_3611D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t8{}, t9{};
    float t73{}, t74{}, t75{}, t76{};
    const Frame fr(592);   // 592 bytes of locals
    t1 = (u32)sub_29F1F4(fr + 8);
    t2 = (u32)sub_29F158(fr + 8, 0x3614b0, 0, 0, f0, f1);
    t3 = (u32)sub_29F150(t2, r0 + 0x70, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_29F158(t3, 0x3614d0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_29F0C0(t4, *G<u16>(r0 + 0x78), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_29F158(t6, 0x3614e0, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_29F0C0(t7, 0xa, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_29F158(t8, 0x3614f4, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_29F0C0(t9, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_29F158(t10, 0x361500, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_29F0C0(t11, 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_3376A0(r0 + 0x7c, *G<u32>(fr + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = *G<u32>(r0 + 0x3c8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t15;
    if (t15 == 0) goto L_3612e4;
    t16 = fcall(r0, r0, r1, r2, r3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36125c:
    r5 = r0;
L_361260:
    t18 = *G<u32>(*G<u32>(r4 + 0x24c) + 0x78);
    t20 = *G<u8>(*G<u32>(r4 + 0x24c) + 0x76);
    t23 = (u32)sub_342794(r5, *G<u16>(*G<u32>(r4 + 0x24c) + 0x74), t20, t18);
    r0 = t23;
    r7 = 0x8001000d;
    r6 = t20;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t23 == 0) goto L_36130c;
    t24 = (u32)sub_2FF778(0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t24 == 0) ? 0 : r6);
    if (t24 != 0) {
        t25 = (u32)sub_33BFFC(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t25;
    }
    *G<u32>(r6 + 0x14) = *G<u32>(r5 + 8);
    t27 = (u32)sub_3429E8(r5, r6, 0x33bdf4, 0, f0);
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_361318;
L_3612e4:
    t28 = (u32)sub_2FF778(0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t28 == 0) ? 0 : r5);
    if (t28 == 0) goto L_361260;
    t29 = (u32)sub_354F94(r0, 0xa, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_36125c;
L_36130c:
    t30 = *G<u32>(r4 + 0x3c8);
    r0 = t30;
    if (t30 == 0) goto L_361434;
L_361318:
    r1 = r5;
    if (r5 == 0) goto L_361458;
    *G<u32>(*G<u32>(*G<u32>(r4 + 0x24c) + 0x70) + 0x20) = r1;
    t33 = *G<u32>(r4 + 0x24c);
    t34 = *G<u32>(r4 + 0x6c);
    t35 = *G<u32>(t33 + 0x70);
    t36 = (u32)sub_2A5158(fr + 0x228, t34, r2, 0, f0, f1, 0, 0, f2, f3);
    t37 = (u32)sub_2A7440(t35 + 0x18, t36, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2A74F4(fr + 0x228, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_2A7440(*G<u32>(*G<u32>(r4 + 0x24c) + 0x70) + 0x10, r4 + 0x64, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_346180(*G<u32>(r4 + 0x24c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_2C5810(r4 + 0x150, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = *G<u32>(r4 + 0x3c0);
    t46 = *G<u32>(r4 + 0x3c4);
    *G<u32>(fr + 0x220) = t45;
    *G<u32>(fr + 0x224) = t46;
    t47 = (u32)sub_2A355C(fr + 0x220, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_2960EC(*G<u32>(r4 + 0x24c));
    *G<u32>(fr + 0) = t47;
    *G<u32>(fr + 4) = 0;
    t51 = (u32)sub_295E80(*G<u32>(t49 + 0x14), r4 + 0x150, r4 + 0x7c, r4 + 0x3b0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t51;
    r1 = 0;
    r5 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t51 == 0) goto L_361488;
    t52 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t53 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 != 0) {
        t54 = *G<u32>(0x4b87d4);
        t55 = *G<u32>(0x4b87d8);
        *G<u32>(r0 + 4) = t54;
        *G<u32>(r0) = 0x4ce5bc;
        *G<u32>(r0 + 8) = t55;
        *G<u32>(r0 + 0xc) = 0x3614dc;
        r1 = t55;
        r12 = 0x4ce5bc;
        r5 = r0 + 8;
        r2 = 0x3614dc;
        r3 = t54;
    }
    t56 = (u32)sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t56;
    r3 = 0;
    r14 = 0;
L_361424:
    t57 = (u32)sub_29F024(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t57;
L_361434:
    t58 = (u32)sub_34E2CC(r5, 0, r2, r3, f0, f1);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t61 = vcallx(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t76 = xr.s3;
        t75 = xr.s2;
        t74 = xr.s1;
        t73 = xr.s0;
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t73;
        f1 = t74;
        f2 = t75;
        f3 = t76;
    }
L_361458:
    *G<u32>(fr + 0) = r7;
    t62 = (u32)sub_2A7838(fr + 0x230, fr + 0);
    t63 = *G<u32>(t62);
    t64 = *G<u32>(t62 + 4);
    t66 = (u32)sub_296168(r4, t63, t64, *G<u32>(t62 + 8), f0, f1, 0, 0, f2, f3);
    t67 = (u32)sub_29F024(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t67;
L_361488:
    *G<u32>(fr + 0) = r7;
    t68 = (u32)sub_2A7838(fr + 0x230, fr + 0);
    t69 = *G<u32>(t68);
    t70 = *G<u32>(t68 + 4);
    t72 = (u32)sub_296168(r4, t69, t70, *G<u32>(t68 + 8), f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_361424;
}

// 0x361520: machine-generated draft
// not decompiled yet: sub_29612C, sub_296168, sub_29F7CC, sub_2A7838
GFUNC(0x361520, u32, sub_361520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t6{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x15c);
    r4 = r0;
    r0 = t1;
    if (t1 == 2) {
        t2 = *G<u32>(r4 + 0x24c);
        t3 = *G<u32>(r4 + 0x3b4);
        *G<u32>(*G<u32>(t2 + 0x70) + 0x24) = t3;
        t6 = (u32)sub_29612C(*G<u32>(r4 + 0x24c));
        t9 = (u32)sub_29F7CC(t6, *G<u32>(*G<u32>(r4 + 0x24c) + 0x70), r2, r3, f0, f1);
        r0 = t9;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(fr + 0xc) = 0x10001;
    t10 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t11 = *G<u32>(t10);
    t12 = *G<u32>(t10 + 4);
    t14 = (u32)sub_296168(r4, t11, t12, *G<u32>(t10 + 8), f0, f1, 0, 0, f2, f3);
    return t14;
}

// 0x361588: machine-generated draft
// not decompiled yet: sub_2960FC, sub_296168, sub_29D6D4, sub_29F818, sub_2A32EC
GFUNC(0x361588, u32, sub_361588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x15c);
    t2 = *G<u32>(r0 + 0x3b4);
    r4 = r0;
    r1 = t1;
    r5 = 0;
    r0 = t2;
    if (t1 != 2) {
        if (r0 != 0) {
            t3 = (u32)sub_29D6D4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x3b4) = r5;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = *G<u32>(r4 + 0x184);
        t5 = *G<u32>(r4 + 0x188);
        return sub_296168(r4, t4, t5, *G<u32>(r4 + 0x18c), f0, f1, 0, 0, f2, f3);
    }
    t8 = *G<u32>(*G<u32>(r4 + 0x24c) + 0x70);
    *G<u32>(t8 + 0x28) = r0;
    t10 = (u32)sub_2960FC(*G<u32>(r4 + 0x24c));
    t13 = (u32)sub_29F818(t10, *G<u32>(*G<u32>(r4 + 0x24c) + 0x70), t8, r3, f0, f1);
    t14 = *G<u32>(0x4b8804);
    t15 = *G<u32>(0x4b8808);
    *G<u32>(fr + 0xc) = 0x361630;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t14;
    *G<u32>(fr + 8) = t15;
    t16 = (u32)sub_2A32EC(r4, fr + 0, 0, t15, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t16;
}

// 0x361638: machine-generated draft
// not decompiled yet: sub_295E80, sub_2960EC, sub_29612C, sub_296168, sub_2999C0, sub_29A29C, sub_29A3C4, sub_29DE9C, sub_2A32EC, sub_2A355C, sub_2A4550, sub_2A51B4, sub_2A74F4, sub_2A7838, sub_2C5810, sub_2FF778, sub_3376B4, sub_33780C, sub_40F74C
GFUNC(0x361638, u32, sub_361638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t7{}, t8{}, t9{};
    const Frame fr(176);   // 176 bytes of locals
    t2 = (u32)sub_29612C(*G<u32>(r0 + 0x24c));
    t3 = *G<u32>(t2 + 0x3c);
    t4 = *G<u32>(0x5aec18);
    r4 = r0;
    r14 = 0;
    r8 = 0x5aec18;
    r9 = 0x4b87b4;
    r6 = 0x4ce5bc;
    r1 = t4;
    r11 = 1;
    r10 = 0;
    r0 = t3;
    if (t3 == t4) {
        *G<u32>(*G<u32>(*G<u32>(r4 + 0x24c) + 0x70) + 0xc) = r11;
        t7 = *G<u32>(r9 + 0x40);
        t8 = *G<u32>(r9 + 0x44);
        *G<u32>(fr + 0xc) = 0x36183c;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = t7;
        *G<u32>(fr + 8) = t8;
        t9 = (u32)sub_2A32EC(r4, fr + 0, 0, t8, f0, f1, 0, 0, f2, f3);
        return t9;
    }
    t11 = (u32)sub_2A51B4(fr + 0x78, r1, 0, r3, f0, f1);
    t12 = *G<u32>(r8);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t12 == 2) ? 1 : 0);
    if (t12 != 2) {
        r5 = ((r0 == 3) ? 2 : r5);
    }
    t13 = (u32)sub_29A3C4(fr + 0x10, 0x36183c, r2, r3, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_40F74C(r4 + 0x2bc, t13, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2A4550(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = xr.r1;
    r1 = t16;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t14;
    if (t14 != 0) {
        t17 = (u32)sub_29A29C(r4 + 0xe4, r4 + 0x2bc, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t18 = *G<u32>(r8);
        *G<u32>(fr + 0xc) = 2;
        *G<u32>(fr + 8) = t18;
        *G<u32>(fr + 0) = 0xa;
        *G<u32>(fr + 4) = r11;
        t19 = *G<u16>(r4 + 0x78);
        t21 = (u32)sub_29DE9C(fr + 0x78, 0x4b88e0, *G<u32>(r4 + 0x74), t19 + r5, f0, f1, 0, 0, f2, f3);
        t22 = (u32)sub_3376B4(r4 + 0xe4, fr + 0x78, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = (u32)sub_2C5810(r4 + 0x150, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t24 = *G<u32>(r4 + 0x3c0);
    t25 = *G<u32>(r4 + 0x3c4);
    *G<u32>(fr + 0x80) = t24;
    *G<u32>(fr + 0x84) = t25;
    t26 = (u32)sub_2A355C(fr + 0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2960EC(*G<u32>(r4 + 0x24c));
    *G<u32>(fr + 0) = t26;
    *G<u32>(fr + 4) = r10;
    t30 = (u32)sub_295E80(*G<u32>(t28 + 0x14), r4 + 0x150, r4 + 0xe4, r4 + 0x3b4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t26;
    if (t30 != 0) {
        t31 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t32 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t32 != 0) {
            t33 = *G<u32>(r9 + 0x48);
            t34 = *G<u32>(r9 + 0x4c);
            *G<u32>(r0) = r6;
            *G<u32>(r0 + 4) = t33;
            *G<u32>(r0 + 8) = t34;
            *G<u32>(r0 + 0xc) = 0x36183c;
            r9 = r9 + 0x48;
            r5 = r0 + 4;
            r1 = t33;
            r2 = t34;
            r3 = 0x36183c;
        }
        t35 = (u32)sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
        t36 = (u32)sub_2A74F4(fr + 0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t36;
    }
    *G<u32>(fr + 0xc) = 0x8001000d;
    t37 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t38 = *G<u32>(t37);
    t39 = *G<u32>(t37 + 4);
    t41 = (u32)sub_296168(r4, t38, t39, *G<u32>(t37 + 8), f0, f1, 0, 0, f2, f3);
    t42 = (u32)sub_2A74F4(fr + 0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t42;
}

// 0x361848: machine-generated draft
// not decompiled yet: sub_295CEC, sub_2960EC, sub_296168, sub_2999C0, sub_2A7838, sub_2C5810, sub_2FF778, sub_33780C
GFUNC(0x361848, u32, sub_361848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t3{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2C5810(r0 + 0x150, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x3c0);
    t3 = *G<u32>(r0 + 0x3c4);
    *G<u32>(r0 + 0x1a0) = t2;
    *G<u32>(r0 + 0x1a4) = t3;
    t5 = (u32)sub_2960EC(*G<u32>(r0 + 0x24c));
    t10 = (u32)sub_295CEC(0, r0 + 0x150, *G<u32>(*G<u32>(*G<u32>(r0 + 0x24c) + 0x70) + 0x24), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t10;
    if (t10 != 0) {
        t11 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t12 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = *G<u32>(0x4b8824);
            t14 = *G<u32>(0x4b8828);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t13;
            *G<u32>(r0 + 8) = t14;
            *G<u32>(r0 + 0xc) = 0x361910;
            r2 = t14;
            r12 = 0x4ce5bc;
            r14 = r0 + 4;
            r3 = 0x361910;
            r1 = t13;
        }
        return sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0xc) = 0x10001;
    t15 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t16 = *G<u32>(t15);
    t17 = *G<u32>(t15 + 4);
    t19 = (u32)sub_296168(r4, t16, t17, *G<u32>(t15 + 8), f0, f1, 0, 0, f2, f3);
    return t19;
}

// 0x361918: machine-generated draft
// not decompiled yet: sub_2A32EC
GFUNC(0x361918, u32, sub_361918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x4b87cc);
    t2 = *G<u32>(0x4b87d0);
    *G<u32>(fr + 0xc) = 0x361954;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = t2;
    t3 = (u32)sub_2A32EC(r0, fr + 0, 0, t1, f0, f1, 0, 0, f2, f3);
    return t3;
}

// 0x36195c: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A332C, sub_2A3428, sub_2A4764, sub_2A70BC, sub_2A759C, sub_2A7B84, sub_2C55F4, sub_2CD318, sub_2CD348, sub_2FF77C, sub_321858, sub_3218EC
GFUNC(0x36195c, u32, sub_36195C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    const Frame fr(108, 36);   // 72 bytes of locals, 9 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    *G<u32>(fr + 104) = a12;
    t1 = *G<u32>(fr + 0x54);
    t2 = *G<u32>(fr + 0x48);
    t3 = *G<u32>(fr + 0x4c);
    t4 = *G<u32>(fr + 0x50);
    t5 = *G<u32>(fr + 0x64);
    t6 = *G<float>(fr + 0x58);
    t7 = *G<float>(fr + 0x68);
    t8 = *G<float>(fr + 0x5c);
    t9 = *G<float>(fr + 0x60);
    t10 = (u32)sub_2A3428(r0, fr + 0x10);
    *G<u32>(t10) = 0x4cf208;
    *G<u32>(t10 + 0x60) = r1;
    t11 = (u32)sub_2A70BC(t10 + 0x64, t2, 0, 0, f0, f1);
    t12 = (u32)sub_2A759C(t11 + 0xc, t4, 0, 0, 0.0f, 0.0f);
    *G<u16>(t12 + 8) = t1;
    t13 = (u32)sub_2A4764(t12 + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2A4764(t13 + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(t14 + 0x68) = t6;
    t15 = (u32)sub_2A332C(t14 + 0x6c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2CD348(t15 + 0x58, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2CD318(t16 + 0x70);
    t19 = (u32)sub_2CD318(t18 + 0xc);
    t20 = (u32)sub_2A7B84(t19 + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t20 + 0x1c) = r2;
    t21 = (u32)sub_2A4764(t20 + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t21 + 0x68) = 0x4ceecc;
    t22 = (u32)sub_2A4764(t21 + 0x6c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t22 + 0x68) = 0;
    *G<u32>(t22 + 0x6c) = 0;
    *G<u32>(t22 + 0x70) = 0;
    *G<u32>(t22 + 0x74) = 0;
    *G<u32>(t22 + 0x78) = 0;
    *G<u32>(t22 + 0x7c) = 0;
    t23 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t23 + 8) = t24;
    *G<u32>(t23) = *G<u32>(t22 + 0x68);
    *G<u32>(t23 + 4) = 1;
    *G<u32>(t22 + 0x68) = t23;
    t26 = *G<u32>(t23 + 8);
    *G<u32>(t22 + 0x70) = t26;
    *G<u32>(t22 + 0x74) = t26 + 0xc;
    *G<u32>(t22 + 0x78) = t26;
    *G<u32>(t22 + 0x70) = t26 + 0xc;
    *G<u32>(t26) = t26;
    t27 = *G<u32>(t22 + 0x78);
    *G<u32>(t27 + 4) = t27;
    t28 = (u32)sub_2A4764(t22 + 0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x68) = r3;
    *G<u32>(t28 - 0x84) = 0x4ce730;
    *G<float>(t28 + 0x6c) = t8;
    *G<float>(t28 + 0x70) = t9;
    *G<u32>(t28 + 0x74) = 0;
    *G<u32>(t28 + 0x78) = 0;
    *G<u32>(t28 + 0x7c) = 0;
    t29 = (u32)sub_2C55F4(t28 + 0x84, t5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(t28 + 0x8c) = t7;
    *G<u32>(t28 - 0x2e0) = 0;
    *G<u32>(t28 - 0x2e4) = 4;
    *G<u32>(t28 + 0x90) = 0;
    *G<u32>(t28 - 0x2d0) = 0;
    r5 = t23;
    r6 = t22 - 4;
    r9 = r3;
    r1 = 4;
    r4 = t28 - 0x33c;
    r7 = 1;
    r8 = t3;
    r10 = 0;
    r11 = t5;
    f19 = t6;
    f18 = t7;
    f16 = t8;
    f17 = t9;
    r2 = 0;
    r14 = 0;
    r0 = 0;
    r3 = 0;
    if (t3 != 0) {
        t30 = (u32)sub_3218EC(r8, 0, r2);
        t31 = (u32)sub_2FF77C(t30 + 5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(t31) = t30 + 1;
        *G<u32>(r4 + 0x6c) = t31 + 4;
        t32 = (u32)sub_3218EC(r8, 0, 0);
        t33 = *G<u32>(r4 + 0x6c);
        if (t32 == 0) { *G<u8>(t33) = r10; }
        if (t32 != 0) { t34 = (u32)sub_321858(t33, r8); }
        r0 = ((t32 != 0) ? t34 : t33);
        r1 = r8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t30 + 1;
    }
    *G<u32>(*G<u32>(r4 + 0x14c)) = r10;
    t36 = *G<u32>(0x4b87b4);
    t37 = *G<u32>(0x4b87b8);
    *G<u32>(fr + 0xc) = 0x361b8c;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t36;
    *G<u32>(fr + 8) = t37;
    t38 = (u32)sub_2A32EC(r4, fr + 0, 0, t37, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x30) = 1;
    return r4;
}

// 0x361b94: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A4550, sub_2A4FF0, sub_2A527C, sub_2A74F4, sub_2CD1D0, sub_305CCC, sub_305CD0, sub_3445EC, sub_35BE70
GFUNC(0x361b94, u32, sub_361B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x6c);
    *G<u32>(r0) = 0x4cf208;
    if (t1 != 0) { t2 = (u32)sub_305CD0(((t1 != 0) ? (t1 - 4) : r0), 0, 0x4cf208, r3, f0, f1, 0, 0, f2, f3); }
    if (t1 != 0) { t3 = xr.r1; }
    t4 = *G<u32>(r0 + 0x3cc);
    r2 = 0x4cf208;
    r1 = ((t1 != 0) ? t3 : t1);
    r4 = r0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_3445EC(r0);
        t6 = (u32)sub_305CCC(t5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x3cc) = 0;
        r0 = 0;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t7 = (u32)sub_35BE70(r4 + 0x2b8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_2A4550(t7 - 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2A4FF0(t8 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2CD1D0(t10 - 0x88, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2A527C(t11 - 0x58, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_2A4550(t12 - 0x6c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2A4550(t13 - 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2A74F4(t15 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2A74F4(t17 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2A32DC(t18 - 0x64);
    return sub_305CCC(t19, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x361c54: machine-generated draft
// not decompiled yet: sub_2A3D9C, sub_3552B0, sub_37011C
GFUNC(0x361c54, u32, sub_361C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A3D9C(r0, fr + 0);
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1) = 0x4cf23c;
    *G<u32>(t1 + 0x38) = r2;
    *G<u32>(t1 + 0x34) = r1;
    *G<u32>(t1 + 0x4c) = 0;
    t2 = (u32)sub_37011C(r2, 0, 0, 0x4cf23c, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_3552B0(t2);
    t4 = xr.r1;
    *G<u32>(t1 + 0x44) = t4;
    *G<u32>(t1 + 0x40) = t3;
    *G<u8>(t1 + 0x30) = 1;
    return t1;
}

// 0x361cb4: machine-generated draft
// not decompiled yet: sub_29D6D4, sub_2A3D8C, sub_305CCC
GFUNC(0x361cb4, u32, sub_361CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{};
    *G<u32>(r0) = 0x4cf23c;
    t2 = (u32)sub_29D6D4(*G<u32>(r0 + 0x38), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2A3D8C(r0);
    return sub_305CCC(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x361ce0: machine-generated draft
// not decompiled yet: sub_29D6D4, sub_2A3D8C
GFUNC(0x361ce0, u32, sub_361CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u32>(r0) = 0x4cf23c;
    t2 = (u32)sub_29D6D4(*G<u32>(r0 + 0x38), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A3D8C(r0);
}

// 0x361d08: machine-generated draft
// not decompiled yet: sub_29FEF4
GFUNC(0x361d08, u32, sub_361D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r5 = r0;
    r4 = r0 + 0xc;
    r0 = t1;
L_361d1c:
    t2 = *G<u32>(r4);
    r1 = t2;
    if (r0 != t2) {
        *G<u32>(fr + 0) = r0;
        t3 = (u32)sub_29FEF4(fr + 4, r5, fr + 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(fr + 4);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        goto L_361d1c;
    }
    return r0;
}

// 0x361d50: machine-generated draft
// not decompiled yet: sub_29A10C, sub_2A79F0
GFUNC(0x361d50, u32, sub_361D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_29A10C(r1, r0 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_2A79F0(r1, r0 + 0xc, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x361d88: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_305CCC
GFUNC(0x361d88, u32, sub_361D88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cf270;
    t1 = (u32)sub_2A74F4(r0 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1 - 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x361dac: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x361dac, u32, sub_361DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x10001;
    t1 = (u32)sub_2A7838(r0, fr + 0);
    return t1;
}

// 0x361dc8: machine-generated draft
// not decompiled yet: sub_296A4C
GFUNC(0x361dc8, u32, sub_361DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u8>(r0 + 4);
    t4 = (u32)sub_296A4C(t1 + 0xa4, t2, *G<u8>(r0 + 0x10), r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        *G<u8>(r4 + 0x10) = 0;
        r0 = 1;
    }
    return r0;
}

// 0x361dfc: machine-generated draft
// not decompiled yet: sub_295910
GFUNC(0x361dfc, u32, sub_361DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{};
    t2 = (u32)sub_295910(*G<u32>(r0 + 0xc) + 0xa4, r0, r1, r0 + 0x10);
    r4 = r0;
    r5 = r2;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        if (r5 != 0) { t3 = *G<u8>(r4 + 0x10); }
        if (r5 != 0) { *G<u8>(r5) = ((r5 != 0) ? t3 : r0); }
        r0 = 1;
    }
    return r0;
}

// 0x361e3c: machine-generated draft
GFUNC(0x361e3c, u32, sub_361E3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x361e40: machine-generated draft
GFUNC(0x361e40, u32, sub_361E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x361e48: machine-generated draft
GFUNC(0x361e48, u32, sub_361E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x361e4c: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x361e4c, u32, sub_361E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r1 + 8);
    if (t1 == 0) { *G<u32>(r1 + 8) = r2; }
    if (t1 == 0) { *G<u32>(fr + 4) = ((t1 == 0) ? 0x10001 : r1); }
    t2 = ((t1 == 0) ? (fr + 4) : ((t1 != 0) ? 0x8001000e : ((t1 == 0) ? 0x10001 : r1)));
    if (t1 != 0) { *G<u32>(fr + 0) = t2; }
    t3 = (u32)sub_2A7838(r0, ((t1 != 0) ? (fr + 0) : t2));
    return t3;
}

// 0x361e8c: machine-generated draft
GFUNC(0x361e8c, u32, sub_361E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x361e90: machine-generated draft
GFUNC(0x361e90, u32, sub_361E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x361e94: machine-generated draft
GFUNC(0x361e94, u32, sub_361E94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x361e9c: machine-generated draft
GFUNC(0x361e9c, u32, sub_361E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x361ea4: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x361ea4, u32, sub_361EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x10001;
    t1 = (u32)sub_2A7838(r0, fr + 0);
    return t1;
}

// 0x361ea8: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x361ea8, u32, sub_361EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x10001;
    t1 = (u32)sub_2A7838(r0, fr + 0);
    return t1;
}

// 0x361ec4: machine-generated draft
// not decompiled yet: sub_29DF18, sub_36CD34
GFUNC(0x361ec4, u32, sub_361EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_36CD34(r0, r1);
    *G<u32>(t1) = 0x4cf298;
    t2 = (u32)sub_29DF18(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = r2;
    *G<u8>(t1 + 0x10) = 0;
    return t1;
}

// 0x361efc: machine-generated draft
// not decompiled yet: sub_29DDEC, sub_305CCC
GFUNC(0x361efc, u32, sub_361EFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cf298;
    t1 = (u32)sub_29DDEC(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x361f24: machine-generated draft
// not decompiled yet: sub_29DDEC, sub_36CD48
GFUNC(0x361f24, u32, sub_361F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cf298;
    t1 = (u32)sub_29DDEC(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_36CD48(r0);
}

// 0x361f48: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A5628, sub_2A580C, sub_2A7838
GFUNC(0x361f48, u32, sub_361F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t19{}, t4{}, t9{};
    float t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    t4 = vcallx(t1, 2, *G<u32>(*G<u32>(t1) + 8), r2, r3, f0, f1);
    t8 = xr.s3;
    t7 = xr.s2;
    t6 = xr.s1;
    t5 = xr.s0;
    t9 = (u32)sub_2A3E1C(r0, 0, 0, 0, t5, t6, 0, 0, t7, t8);
    t10 = *G<u32>(r0 + 0x60);
    t11 = *G<u32>(0x5d4c54);
    if (t11 != 0) { t12 = *G<u32>(t11 + 0xc); }
    t14 = (u32)sub_2A5628(*G<u32>(((t11 != 0) ? t12 : t11) + 0xc), t10);
    r4 = r0;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    if (t14 != 0) {
        *G<u32>(fr + 0x14) = 0x10001;
        t15 = (u32)sub_2A7838(fr + 8, fr + 0x14);
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 0) = *G<u32>(t15 + 8);
        t17 = *G<u32>(t15);
        t19 = (u32)sub_2A580C(r0, 2, t17, *G<u32>(t15 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t19;
    }
    return r0;
}

// 0x361fd8: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A5628, sub_2A580C, sub_2A7838, sub_3460EC
GFUNC(0x361fd8, u32, sub_361FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_3460EC(*G<u32>(r0 + 0x64), 0, 0, r3);
    t6 = vcall(*G<u32>(r0 + 0x64), 2);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    t11 = (u32)sub_2A3E1C(r0, 0, 0, 0, t7, t8, 0, 0, t9, t10);
    t12 = *G<u32>(r0 + 0x60);
    t13 = *G<u32>(0x5d4c54);
    if (t13 != 0) { t14 = *G<u32>(t13 + 0xc); }
    t16 = (u32)sub_2A5628(*G<u32>(((t13 == 0) ? 0 : ((t13 != 0) ? t14 : t13)) + 0xc), t12);
    r4 = r0;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t16;
    if (t16 != 0) {
        *G<u32>(fr + 0x14) = 0x80010001;
        t17 = (u32)sub_2A7838(fr + 8, fr + 0x14);
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = *G<u32>(t17 + 8);
        t19 = *G<u32>(t17);
        t21 = (u32)sub_2A580C(r0, 3, t19, *G<u32>(t17 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t21;
    }
    return r0;
}

// 0x362074: machine-generated draft
// not decompiled yet: sub_2A213C, sub_2A32EC, sub_303398, sub_3033BC, sub_337960
GFUNC(0x362074, u32, sub_362074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t39{}, t40{}, t41{}, t42{};
    bool cnd_3620e4{}, cnd_3621a8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x68);
    t2 = *G<u32>(t1 + 0xc);
    r7 = r0;
    r1 = t1;
    r6 = t2;
    r0 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(0x5d4c4c);
        if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
        t5 = *G<u8>(((t3 != 0) ? t4 : r0) + 0x80);
        r1 = t5;
        r5 = ((t3 != 0) ? t4 : r0) + 0x50;
        r2 = r4 & 0xffffff00;
        r8 = ((t3 != 0) ? t4 : r0) + 0x54;
        r9 = (r4 & 0xffffff00) | 1;
        r10 = 0x5410cc;
        r0 = ((t3 != 0) ? t4 : r0) + 0x54;
        if (t5 != 2) {
            t6 = *G<u8>(r0 + 0x2c);
            r1 = t6;
            if (t6 != 1) goto L_3620f8;
            t7 = *G<u32>(r0 + 0x28);
            r1 = t7;
            if (t7 == 0) goto L_3620f8;
            t8 = *G<u32>(r10);
            cnd_3620e4 = (r1 & ~t8) != 0;
            r2 = t8;
            r1 = r1 & ~t8;
            if (cnd_3620e4) goto L_3620f8;
        }
        t9 = (u32)sub_3033BC(r0, 0, 0, r3);
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3620f8:
        t11 = *G<u32>(r5 + 0x44);
        t12 = *G<u32>(t11);
        r0 = t11;
        r4 = t12;
        if (t12 != t11) {
        L_362108:
            t13 = (u32)sub_2A213C(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == r6) {
                t14 = *G<u32>(r5 + 0x44);
                r0 = t14;
                if (r4 == t14) goto L_362174;
                t15 = *G<u32>(r4);
                *G<u32>(*G<u32>(r4 + 4)) = t15;
                t17 = *G<u32>(r4);
                t18 = *G<u32>(r4 + 4);
                *G<u32>(t17 + 4) = t18;
                *G<u32>(r5 + 0x48) = *G<u32>(r5 + 0x48) - 1;
                t22 = vcall(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t18, r3);
                t42 = xr.s3;
                t41 = xr.s2;
                t40 = xr.s1;
                t39 = xr.s0;
                t23 = *G<u32>(r5 + 0x38);
                *G<u32>(r4) = t23;
                *G<u32>(r5 + 0x38) = r4;
                r1 = 0;
                r2 = 0;
                r0 = t23;
                r3 = 0;
                r14 = 0;
                f0 = t39;
                f1 = t40;
                f2 = t41;
                f3 = t42;
            } else {
                t24 = *G<u32>(r4);
                t25 = *G<u32>(r5 + 0x44);
                r4 = t24;
                r0 = t25;
                if (t24 != t25) goto L_362108;
            }
        }
    L_362174:
        r0 = (u32)(s32)(s8)r9;
        if ((u32)(s32)(s8)r9 != 0) {
            t26 = *G<u8>(r8 + 0x2c);
            r1 = t26;
            r0 = r8;
            if (t26 != 2) {
                t27 = *G<u8>(r0 + 0x2c);
                r1 = t27;
                if (t27 != 1) goto L_3621bc;
                t28 = *G<u32>(r0 + 0x28);
                r1 = t28;
                if (t28 == 0) goto L_3621bc;
                t29 = *G<u32>(r10);
                cnd_3621a8 = (r1 & ~t29) != 0;
                r2 = t29;
                r1 = r1 & ~t29;
                if (cnd_3621a8) goto L_3621bc;
            }
            t30 = (u32)sub_303398(r0);
            t31 = xr.r1;
            r0 = t30;
            r1 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_3621bc:
    t32 = *G<u32>(r7 + 0x68);
    t33 = *G<u32>(t32 + 0x20);
    r0 = t32;
    r1 = t33;
    if (t33 != 0) {
        t34 = (u32)sub_337960(r0);
        *G<u32>(r7 + 0x6c) = t34;
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t35 = *G<u32>(0x4b89a4);
    t36 = *G<u32>(0x4b89a8);
    *G<u32>(fr + 0xc) = 0x362210;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t35;
    *G<u32>(fr + 8) = t36;
    t37 = (u32)sub_2A32EC(r7, fr + 0, 0, t36, f0, f1, 0, 0, f2, f3);
    return t37;
}

// 0x362218: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_34E2CC
GFUNC(0x362218, u32, sub_362218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x6c);
    r5 = r0;
    r6 = 0x4b8964;
    r4 = 0x4ce5bc;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_34E2CC(r0, 0, r2, r3, f0, f1);
        t3 = *G<u32>(r6 + 0x48);
        t4 = *G<u32>(r6 + 0x4c);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = t3;
        *G<u32>(fr + 8) = t4;
        *G<u32>(fr + 0xc) = 0x36229c;
        t5 = (u32)sub_2A32EC(r5, fr + 0, 0, 0x36229c, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t5;
    }
    t7 = *G<u32>(r6 + 0x50);
    t8 = *G<u32>(r6 + 0x54);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = t7;
    *G<u32>(fr + 8) = t8;
    *G<u32>(fr + 0xc) = 0x36229c;
    t9 = (u32)sub_2A32EC(r5, fr + 0, 0, 0x36229c, f0, f1, 0, 0, f2, f3);
    return t9;
}

// 0x3622a0: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_3460EC
GFUNC(0x3622a0, u32, sub_3622A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_3460EC(*G<u32>(r0 + 0x64), 0, 0, r3);
    t3 = *G<u32>(0x4b897c);
    t4 = *G<u32>(0x4b8980);
    *G<u32>(fr + 0xc) = 0x3622f4;
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 0) = 0x4ce5bc;
    t5 = (u32)sub_2A32EC(r0, fr + 0, 0, t3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t5;
}

// 0x3622f8: machine-generated draft
// not decompiled yet: sub_29612C, sub_29F584, sub_2A32EC, sub_2C5810, sub_355FC8
GFUNC(0x3622f8, u32, sub_3622F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t2{}, t3{}, t4{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x7c);
    r4 = r0;
    r6 = 0x4b8964;
    r5 = 0x4ce5bc;
    r0 = t1;
    if (t1 == 2) goto L_362350;
    t2 = *G<u32>(r6 + 8);
    t3 = *G<u32>(r6 + 0xc);
    *G<u32>(fr + 0xc) = 0x3623b4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    r6 = r6 + 8;
    r2 = 0x3623b4;
    r0 = r4;
    r3 = t3;
    r12 = fr + 4;
    r1 = fr + 0;
L_36233c:
    t4 = (u32)sub_2A32EC(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_2C5810(r4 + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
L_362350:
    t7 = (u32)sub_29612C(*G<u32>(r4 + 0x64));
    t8 = (u32)sub_355FC8(t7);
    t10 = (u32)sub_29612C(*G<u32>(r4 + 0x64));
    t11 = (u32)sub_29F584(t10, 0, r2, r3, f0, f1);
    *G<u32>(*G<u32>(*G<u32>(r4 + 0x64) + 0x70) + 0x24) = 0;
    t14 = *G<u32>(r6);
    t15 = *G<u32>(r6 + 4);
    *G<u32>(fr + 0xc) = 0x3623b4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t14;
    *G<u32>(fr + 8) = t15;
    r0 = r4;
    r14 = 0;
    r1 = fr + 0;
    r2 = t14;
    r3 = t15;
    goto L_36233c;
}

// 0x3623b8: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A3E24, sub_41044C
GFUNC(0x3623b8, u32, sub_3623B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t11{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t15{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_41044C(*G<u32>(r0 + 0x6c));
    r4 = r0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x6c);
        r0 = t3;
        if (t3 != 0) {
            t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t15 = xr.s3;
            t14 = xr.s2;
            t13 = xr.s1;
            t12 = xr.s0;
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t12;
            f1 = t13;
            f2 = t14;
            f3 = t15;
        }
        *G<u32>(r4 + 0x6c) = 0;
        t7 = *G<u32>(0x4b89b4);
        t8 = *G<u32>(0x4b89b8);
        *G<u32>(fr + 0xc) = 0x36243c;
        *G<u32>(fr + 0) = 0x4ce5bc;
        *G<u32>(fr + 4) = t7;
        *G<u32>(fr + 8) = t8;
        t9 = (u32)sub_2A32EC(r4, fr + 0, 0, t8, f0, f1, 0, 0, f2, f3);
        return t9;
    }
    t11 = (u32)sub_2A3E24(r4, 0x32, 0, r3, f0, f1, 0, 0, f2, f3);
    return t11;
}

// 0x362444: machine-generated draft
// not decompiled yet: sub_2960FC, sub_29F584, sub_2A32EC, sub_346174
GFUNC(0x362444, u32, sub_362444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t10{}, t2{}, t3{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2960FC(*G<u32>(r0 + 0x64));
    t3 = (u32)sub_29F584(t2, r1, r2, r3, f0, f1);
    *G<u32>(*G<u32>(*G<u32>(r0 + 0x64) + 0x70) + 0x28) = 0;
    t7 = (u32)sub_346174(*G<u32>(r0 + 0x64), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = *G<u32>(0x4b8984);
    t9 = *G<u32>(0x4b8988);
    *G<u32>(fr + 0xc) = 0x3624a8;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t8;
    *G<u32>(fr + 8) = t9;
    t10 = (u32)sub_2A32EC(r0, fr + 0, 0, t9, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t10;
}

// 0x3624b0: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2C5810
GFUNC(0x3624b0, u32, sub_3624B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{};
    float t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x7c);
    r4 = r0;
    r6 = 0x4b8964;
    r5 = 0x4ce5bc;
    r0 = t1;
    if (t1 == 2) goto L_362504;
    t2 = *G<u32>(r6 + 8);
    t3 = *G<u32>(r6 + 0xc);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = 0x362550;
    t4 = (u32)sub_2A32EC(r4, fr + 0, 0, 0x362550, f0, f1, 0, 0, f2, f3);
    t5 = xr.r1;
    r6 = r6 + 8;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r1 = t5;
    r14 = 0;
L_3624f4:
    return sub_2C5810(r4 + 0x70, 0, 0, 0, f0, f1, 0, 0, f2, f3);
L_362504:
    *G<u32>(*G<u32>(*G<u32>(r4 + 0x64) + 0x70) + 0x2c) = 0;
    t8 = *G<float>(r6 + 0x30);
    t9 = *G<float>(r6 + 0x34);
    *G<u32>(fr + 0) = r5;
    *G<float>(fr + 4) = t8;
    *G<float>(fr + 8) = t9;
    *G<u32>(fr + 0xc) = 0x362550;
    t10 = (u32)sub_2A32EC(r4, fr + 0, 0, r3, t8, t9, 0, 0, f2, f3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r6 = r6 + 0x30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3624f4;
}

// 0x362554: machine-generated draft
// not decompiled yet: sub_295CEC, sub_2960EC, sub_2960FC, sub_2999C0, sub_2A32EC, sub_2FF778, sub_33780C
GFUNC(0x362554, u32, sub_362554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t10{}, t14{}, t16{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t4{}, t7{}, t8{}, t9{};
    float t34{}, t35{}, t36{}, t37{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2960FC(*G<u32>(r0 + 0x64));
    r4 = r0;
    r14 = 0;
    r6 = 0x4b8964;
    r5 = 0x4ce5bc;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_2960FC(*G<u32>(r4 + 0x64));
        t7 = vcall(t4, 2, *G<u32>(*G<u32>(t4) + 8), r2, r3);
        t37 = xr.s3;
        t36 = xr.s2;
        t35 = xr.s1;
        t34 = xr.s0;
        r0 = t7;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        f0 = t34;
        f1 = t35;
        f2 = t36;
        f3 = t37;
        if (t7 == 0) goto L_3625c8;
        goto L_3625dc;
    }
    t8 = *G<u32>(r6 + 0x18);
    t9 = *G<u32>(r6 + 0x1c);
    *G<u32>(fr + 0xc) = 0x3626c0;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t8;
    *G<u32>(fr + 8) = t9;
    t10 = (u32)sub_2A32EC(r4, fr + 0, 0, t9, f0, f1, 0, 0, f2, f3);
    return t10;
L_3625c8:
    t14 = *G<u32>(*G<u32>(*G<u32>(r4 + 0x64) + 0x70) + 0x28);
    r0 = t14;
    if (t14 == 0) goto L_362658;
L_3625dc:
    t16 = (u32)sub_2960EC(*G<u32>(r4 + 0x64));
    t21 = (u32)sub_295CEC(0, r4 + 0x70, *G<u32>(*G<u32>(*G<u32>(r4 + 0x64) + 0x70) + 0x28), r3, f0, f1, 0, 0, f2, f3);
    r0 = t21;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t21 == 0) goto L_362688;
    t22 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t23 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) {
        t24 = *G<u32>(r6 + 0x38);
        t25 = *G<u32>(r6 + 0x3c);
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = t24;
        *G<u32>(r0 + 8) = t25;
        *G<u32>(r0 + 0xc) = 0x3626c0;
        r6 = r6 + 0x38;
        r12 = r0 + 4;
        r1 = t24;
        r2 = t25;
        r3 = 0x3626c0;
    }
    return sub_33780C(r4, r4 + 0x70, r0, r3, f0, f1, 0, 0, f2, f3);
L_362658:
    t26 = *G<u32>(r6 + 0x20);
    t27 = *G<u32>(r6 + 0x24);
    *G<u32>(fr + 0xc) = 0x3626c0;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t26;
    *G<u32>(fr + 8) = t27;
    t28 = (u32)sub_2A32EC(r4, fr + 0, 0, t27, f0, f1, 0, 0, f2, f3);
    return t28;
L_362688:
    t30 = *G<u32>(r6 + 0x38);
    t31 = *G<u32>(r6 + 0x3c);
    *G<u32>(fr + 0xc) = 0x3626c0;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t30;
    *G<u32>(fr + 8) = t31;
    t32 = (u32)sub_2A32EC(r4, fr + 0, 0, t31, f0, f1, 0, 0, f2, f3);
    return t32;
}

// 0x3626c4: machine-generated draft
// not decompiled yet: sub_295CEC, sub_2960EC, sub_2960FC, sub_2999C0, sub_29D674, sub_2A32EC, sub_2FF778, sub_33780C
GFUNC(0x3626c4, u32, sub_3626C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t25{}, t3{}, t30{}, t32{}, t35{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t6{}, t7{};
    float t26{}, t27{}, t28{}, t29{}, t36{}, t37{}, t38{}, t39{}, t49{}, t50{}, t51{}, t52{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_2960FC(*G<u32>(r0 + 0x64));
    r4 = r0;
    r14 = 0;
    r8 = 0x4b8964;
    r5 = 0x4ce5bc;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x64);
        t4 = *G<u32>(t3 + 0x70);
        t5 = *G<u32>(t4 + 0x28);
        t6 = *G<u32>(t4 + 0x2c);
        t7 = (u32)sub_2960FC(t3);
        t10 = vcall(t7, 2, *G<u32>(*G<u32>(t7) + 8), r2, r3);
        t52 = xr.s3;
        t51 = xr.s2;
        t50 = xr.s1;
        t49 = xr.s0;
        r0 = t10;
        r1 = 0;
        r7 = t5;
        r6 = t6;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        f0 = t49;
        f1 = t50;
        f2 = t51;
        f3 = t52;
        if (t10 == 0) goto L_3627a8;
        if ((r6 == 0) || (r6 == r7)) goto L_362848;
        t12 = (u32)sub_2960EC(*G<u32>(r4 + 0x64));
        t14 = (u32)sub_295CEC(0, r4 + 0x70, r6, r3, f0, f1, 0, 0, f2, f3);
        r0 = t14;
        r14 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        if (t14 == 0) goto L_362824;
        t15 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 != 0) {
            t17 = *G<u32>(r8 + 0x28);
            t18 = *G<u32>(r8 + 0x2c);
            *G<u32>(r0) = r5;
            *G<u32>(r0 + 4) = t17;
            *G<u32>(r0 + 8) = t18;
            *G<u32>(r0 + 0xc) = 0x362870;
            r8 = r8 + 0x28;
            r6 = r0 + 4;
            r1 = t17;
            r2 = t18;
            r3 = 0x362870;
        }
        return sub_33780C(r4, r4 + 0x70, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    t19 = *G<u32>(r8 + 0x18);
    t20 = *G<u32>(r8 + 0x1c);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t19;
    *G<u32>(fr + 8) = t20;
    *G<u32>(fr + 0xc) = 0x362870;
    r8 = r8 + 0x18;
    r6 = fr + 4;
    r0 = r4;
    r2 = t20;
    r3 = 0x362870;
    r1 = fr + 0;
    goto L_362818;
L_3627a8:
    if (r7 != 0) {
        t22 = (u32)sub_2960FC(*G<u32>(r4 + 0x64));
        t25 = vcallx(t22, 5, *G<u32>(*G<u32>(t22) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t29 = xr.s3;
        t28 = xr.s2;
        t27 = xr.s1;
        t26 = xr.s0;
        if (t25 != 0) { t30 = (u32)sub_29D674(((t25 != 0) ? r7 : t25), 0, 0, 0, t26, t27, 0, 0, t28, t29); }
        r0 = ((t25 != 0) ? t30 : ((t25 != 0) ? r7 : t25));
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    if (!((r6 == 0) || (r6 == r7))) {
        t32 = (u32)sub_2960FC(*G<u32>(r4 + 0x64));
        t35 = vcallx(t32, 5, *G<u32>(*G<u32>(t32) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t39 = xr.s3;
        t38 = xr.s2;
        t37 = xr.s1;
        t36 = xr.s0;
        if (t35 != 0) { t40 = (u32)sub_29D674(((t35 != 0) ? r6 : t35), 0, 0, 0, t36, t37, 0, 0, t38, t39); }
        r0 = ((t35 != 0) ? t40 : ((t35 != 0) ? r6 : t35));
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t41 = *G<u32>(r8 + 0x20);
    t42 = *G<u32>(r8 + 0x24);
    *G<u32>(fr + 0xc) = 0x362870;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t41;
    *G<u32>(fr + 8) = t42;
    r2 = t41;
    r3 = t42;
    r0 = r4;
    r1 = fr + 0;
L_362818:
    t43 = (u32)sub_2A32EC(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    return t43;
L_362824:
    t45 = *G<u32>(r8 + 8);
    t46 = *G<u32>(r8 + 0xc);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t45;
    *G<u32>(fr + 8) = t46;
    *G<u32>(fr + 0xc) = 0x362870;
    r8 = r8 + 8;
    r6 = fr + 4;
    r0 = r4;
    r2 = t46;
    r3 = 0x362870;
    r1 = fr + 0;
    goto L_362818;
L_362848:
    t47 = *G<u32>(r8 + 0x30);
    t48 = *G<u32>(r8 + 0x34);
    *G<u32>(fr + 0xc) = 0x362870;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t47;
    *G<u32>(fr + 8) = t48;
    r2 = t47;
    r3 = t48;
    r0 = r4;
    r1 = fr + 0;
    goto L_362818;
}

// 0x362874: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A332C, sub_2A3428
GFUNC(0x362874, u32, sub_362874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0x10);
    *G<u32>(t1) = 0x4cf34c;
    t2 = (u32)sub_2A332C(t1 + 0x70, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t2 - 4) = 0;
    *G<u32>(t2 - 0x18) = 0x1000;
    *G<u32>(t2 - 0x14) = 0;
    *G<u32>(t2 - 0x10) = r1;
    *G<u32>(t2 - 0xc) = r2;
    *G<u32>(t2 - 8) = r3;
    t3 = *G<u32>(0x4b8964);
    t4 = *G<u32>(0x4b8968);
    *G<u32>(fr + 0xc) = 0x3628f0;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    t5 = (u32)sub_2A32EC(t2 - 0x70, fr + 0, 0, t4, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2 - 0x70;
}

// 0x3628f8: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A527C, sub_305CCC
GFUNC(0x3628f8, u32, sub_3628F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cf34c;
    t1 = (u32)sub_2A527C(r0 + 0x70, 0x4cf34c, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A32DC(t1 - 0x70);
    return sub_305CCC(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36291c: machine-generated draft
// not decompiled yet: sub_29A358, sub_2A4550, sub_2FF77C, sub_337228
GFUNC(0x36291c, u32, sub_36291C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r0 + 0x198);
    t2 = *G<u32>(t1);
    r8 = r0;
    r5 = r1;
    r6 = t2;
    r0 = t1;
L_362934:
    t3 = *G<u32>(r8 + 0x198);
    r0 = t3;
    if (r6 != t3) {
        t4 = (u32)sub_29A358(fr + 0, r6 + 0xc, r2, r3, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_337228(fr + 0, *G<u32>(r6 + 0x74), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = *G<u32>(r5 + 4);
        t8 = *G<u32>(r5 + 0x10);
        if (t7 != 0) { t9 = *G<u32>(t7); }
        if (t7 != 0) { *G<u32>(r5 + 4) = t9; }
        r1 = t9;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t7;
        r7 = t8;
        if (t7 == 0) {
            t10 = *G<u32>(r5 + 8);
            t11 = *G<u32>(r5 + 0xc);
            r0 = t10;
            r1 = t11;
            if (t10 == t11) {
                t12 = *G<u32>(r5);
                r0 = t12;
                r4 = ((t12 == 0) ? 0x20 : r4);
                if (t12 != 0) {
                    t13 = *G<u32>(r0 + 4);
                    t14 = (((t13 + 0x20) > ((t13 + (t13 >> 1)) + (t13 >> 3))) ? (t13 + 0x20) : ((t13 + (t13 >> 1)) + (t13 >> 3)));
                    r0 = t13 + 0x20;
                    r1 = t13 + (t13 >> 1);
                    r4 = t14;
                }
                t15 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t16 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t15 + 8) = t16;
                *G<u32>(t15) = *G<u32>(r5);
                *G<u32>(t15 + 4) = r4;
                *G<u32>(r5) = t15;
                t18 = *G<u32>(t15 + 8);
                *G<u32>(r5 + 8) = t18;
                *G<u32>(r5 + 0xc) = t18 + (((r4 << 3) - r4) << 4);
                r0 = t18;
                r1 = (r4 << 3) - r4;
                r2 = t18 + (((r4 << 3) - r4) << 4);
                r3 = 0;
                r14 = 0;
                r9 = t15;
            }
            t19 = *G<u32>(r5 + 8);
            *G<u32>(r5 + 8) = t19 + 0x70;
            r4 = t19;
            r1 = t19 + 0x70;
        }
        if ((r4 + 8) != 0) { t20 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? (fr + 0) : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4) = r7;
        *G<u32>(r4 + 4) = *G<u32>(r7 + 4);
        *G<u32>(*G<u32>(r7 + 4)) = r4;
        *G<u32>(r7 + 4) = r4;
        *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) + 1;
        t24 = *G<u32>(r6);
        t25 = (u32)sub_2A4550(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t24;
        goto L_362934;
    }
    return r0;
}

// 0x362a3c: machine-generated draft
// not decompiled yet: sub_294A18, sub_297544, sub_2999C0, sub_2A355C, sub_2A3E1C, sub_2A7838, sub_2C56A0, sub_2CD2FC, sub_2FF778, sub_2FF77C, sub_305CD0, sub_34DE50, sub_35D8FC, sub_36291C
GFUNC(0x362a3c, u32, sub_362A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t49{}, t50{}, t51{}, t52{}, t53{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t7{};
    float t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x19c);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) goto L_362ca0;
    t3 = *G<u32>(*G<u32>(r4 + 0x180) + 4);
    t6 = *G<u32>(*G<u32>(*G<u32>(t3 + 0x20) + 0x20) + 0x14);
    t7 = *G<u32>(r4 + 0xac);
    r0 = t7;
    r5 = t3;
    r6 = t6;
    if (t7 != 0) {
        t10 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t72 = xr.s3;
        t71 = xr.s2;
        t70 = xr.s1;
        t69 = xr.s0;
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t69;
        f1 = t70;
        f2 = t71;
        f3 = t72;
    }
    t11 = (u32)sub_2FF778(0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t11 != 0) { t12 = (u32)sub_297544(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0xac) = ((t11 != 0) ? t12 : t11);
    t13 = *G<u32>(r5 + 0x18);
    t15 = (u32)sub_35D8FC(((t11 != 0) ? t12 : t11), t13, *G<u32>(r4 + 0xa8), r4 + 0xb4);
    t16 = *G<u32>(r4 + 0xb0);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t19 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t76 = xr.s3;
        t75 = xr.s2;
        t74 = xr.s1;
        t73 = xr.s0;
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t73;
        f1 = t74;
        f2 = t75;
        f3 = t76;
    }
    t20 = (u32)sub_2FF778(0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t20 != 0) { t21 = (u32)sub_297544(t20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0xb0) = ((t20 != 0) ? t21 : t20);
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    t22 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2FF77C(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t22 + 8) = t23;
    *G<u32>(t22) = *G<u32>(fr + 0x18);
    *G<u32>(t22 + 4) = 1;
    *G<u32>(fr + 0x18) = t22;
    t25 = *G<u32>(t22 + 8);
    *G<u32>(fr + 0x20) = t25;
    t26 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x24) = t25 + 0x70;
    *G<u32>(fr + 0x20) = t25 + 0x70;
    *G<u32>(fr + 0x28) = t26;
    *G<u32>(t26) = t26;
    t27 = *G<u32>(fr + 0x28);
    *G<u32>(t27 + 4) = t27;
    t28 = (u32)sub_36291C(r4, fr + 0x18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x14) = r4;
    t29 = (u32)sub_2C56A0(r4 + 0x128, 0x362d1c, fr + 0x14, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = *G<u32>(r4 + 0xb0);
    t31 = *G<u32>(r4 + 0xac);
    t32 = *G<u32>(r4 + 0x288);
    t33 = *G<u32>(r4 + 0x28c);
    t34 = *G<u32>(t30 + 8);
    t35 = *G<u32>(t31 + 8);
    *G<u32>(fr + 0x30) = t32;
    *G<u32>(fr + 0x34) = t33;
    t36 = (u32)sub_2A355C(fr + 0x30, 0, 0, t33, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 4) = r4 + 0x184;
    *G<u32>(fr + 8) = t36;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = fr + 0x18;
    *G<u32>(fr + 0x10) = 0;
    t37 = (u32)sub_34DE50(r6, r4 + 0x128, t35, t34, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r7 = t35;
    r5 = 4;
    if (t37 == 0) goto L_362cd8;
    *G<u8>(r4 + 0x33) = r5;
    t38 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_362bd4:
    t39 = *G<u32>(fr + 0x28);
    r0 = t39;
    if (t39 != 0) {
        t40 = *G<u32>(r0);
        r4 = t40;
        r5 = r0;
        if (t40 != r0) {
        L_362bf0:
            t41 = *G<u32>(fr + 0x28);
            r6 = t41;
            if (r4 != t41) {
                t42 = *G<u32>(r4 + 4);
                t43 = *G<u32>(r4);
                *G<u32>(t42) = t43;
                t44 = *G<u32>(r4);
                t45 = *G<u32>(r4 + 4);
                *G<u32>(t44 + 4) = t45;
                *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x2c) - 1;
                t49 = vcallx(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t45, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t80 = xr.s3;
                t79 = xr.s2;
                t78 = xr.s1;
                t77 = xr.s0;
                t50 = *G<u32>(fr + 0x1c);
                *G<u32>(r4) = t50;
                *G<u32>(fr + 0x1c) = r4;
                r2 = 0;
                r6 = t43;
                r0 = t50;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t77;
                f1 = t78;
                f2 = t79;
                f3 = t80;
            }
            r4 = r6;
            if (r6 != r5) goto L_362bf0;
        }
        t51 = *G<u32>(fr + 0x28);
        t52 = *G<u32>(fr + 0x1c);
        *G<u32>(t51) = t52;
        *G<u32>(fr + 0x1c) = t51;
        t53 = *G<u32>(fr + 0x18);
        r0 = t53;
        r1 = t52;
        if (t53 != 0) {
        L_362c60:
            *G<u32>(fr + 0x18) = *G<u32>(r0);
            t56 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t58 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t59 = xr.r1;
            t60 = *G<u32>(fr + 0x18);
            r4 = r0;
            r1 = t59;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t60;
            if (t60 != 0) goto L_362c60;
        }
        *G<u32>(fr + 0x1c) = r8;
        *G<u32>(fr + 0x20) = r8;
        *G<u32>(fr + 0x24) = r8;
    }
    return r0;
L_362ca0:
    *G<u32>(fr + 0xc) = 0x80050003;
    t61 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t62 = (u32)sub_2CD2FC(r4 + 0x208, t61);
    *G<u8>(r4 + 0x33) = 5;
    t64 = (u32)sub_2A3E1C(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t64;
L_362cd8:
    *G<u32>(fr + 0) = 0x8001000d;
    t65 = (u32)sub_2A7838(fr + 4, fr + 0);
    t66 = (u32)sub_2CD2FC(r4 + 0x208, t65);
    *G<u8>(r4 + 0x33) = r5;
    t68 = (u32)sub_294A18(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t68;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_362bd4;
}

// 0x362d1c: machine-generated draft
// not decompiled yet: sub_2A4C64, sub_2A4CC0, sub_2A7838, sub_2CD2FC, sub_303398, sub_3033BC, sub_344A04, sub_36B1BC
GFUNC(0x362d1c, u32, sub_362D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_362d90{}, cnd_362e0c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r1);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
    t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0) + 0x58;
    t6 = *G<u8>((((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0) + 0x84);
    r2 = r0 & 0xffffff00;
    r1 = t6;
    r4 = t1;
    r7 = r0;
    r6 = (r0 & 0xffffff00) | 1;
    r5 = t5;
    r8 = 0x5410cc;
    r0 = t5;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_362da4;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_362da4;
        t9 = *G<u32>(r8);
        cnd_362d90 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_362d90) goto L_362da4;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_362da4:
    t12 = *G<u8>(r7 + 0xc);
    r0 = t12;
    if (t12 == 2) goto L_362e24;
    *G<u32>(fr + 0xc) = 0x80050001;
    t13 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t14 = (u32)sub_2CD2FC(r4 + 0x208, t13);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_362dd0:
    t16 = (u32)sub_36B1BC(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = (u32)(s32)(s8)r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r6 == 0) goto L_362e64;
    t17 = *G<u8>(r5 + 0x2c);
    r1 = t17;
    r0 = r5;
    if (t17 != 2) {
        t18 = *G<u8>(r0 + 0x2c);
        r1 = t18;
        if (t18 != 1) goto L_362e64;
        t19 = *G<u32>(r0 + 0x28);
        r1 = t19;
        if (t19 == 0) goto L_362e64;
        t20 = *G<u32>(r8);
        cnd_362e0c = (r1 & ~t20) != 0;
        r2 = t20;
        r1 = r1 & ~t20;
        if (cnd_362e0c) goto L_362e64;
    }
    return sub_303398(r0);
L_362e24:
    t21 = *G<u32>(r4 + 0x180);
    t23 = (u32)sub_344A04(t21, *G<u32>(r4 + 0x184), 0, 0, f0, f1);
    t24 = *G<u32>(r4 + 0x184);
    t26 = (u32)sub_2A4C64(t24, *G<u32>(r4 + 0x290), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = *G<u32>(r4 + 0x180);
    t29 = (u32)sub_2A4C64(t27, *G<u32>(r4 + 0x290), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = *G<u32>(*G<u32>(r4 + 0x184) + 0x78);
    t33 = (u32)sub_2A4CC0(*G<u32>(r4 + 0x180), t31, 0, 0, 0.0f);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_362dd0;
L_362e64:
    return r0;
}

// 0x362e78: machine-generated draft
// not decompiled yet: sub_2999C0, sub_2A3E1C, sub_2A7838, sub_2C56A0, sub_2CD2FC, sub_342EE0, sub_35E400
GFUNC(0x362e78, u32, sub_362E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x180) + 4);
    t4 = *G<u32>(*G<u32>(t2 + 0x20) + 8);
    t5 = *G<u32>(r0 + 0x290);
    r4 = r0;
    r2 = 0x4000;
    r3 = 0;
    r5 = t2;
    r6 = t4;
    r7 = 0x8001000d;
    r8 = 5;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0xa8);
        r0 = t6;
        if (t6 == 0) {
            t7 = *G<u8>(r4 + 0x44);
            r0 = t7;
            if (t7 == 0) {
                *G<u32>(fr + 4) = r4;
                t8 = (u32)sub_2C56A0(r4 + 0x38, 0x160380, fr + 4, 1, f0, f1, 0, 0, f2, f3);
                t9 = *G<u32>(r5 + 0x18);
                *G<u32>(fr + 0) = r4 + 0xa8;
                t10 = *G<u32>(r4 + 0x290);
                t12 = (u32)sub_342EE0(*G<u32>(t9 + 0x38), r4 + 0x38, r6, t10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = t12;
                r14 = 0;
                if (t12 == 0) goto L_362fa4;
            }
        }
    }
    t13 = *G<u32>(r4 + 0x19c);
    if (t13 == 0) { t14 = *G<u8>(r4 + 0xc4); }
    r0 = ((t13 == 0) ? t14 : t13);
    if (!((t13 != 0) || (((t13 == 0) ? t14 : t13) != 0))) {
        *G<u32>(fr + 4) = r4;
        t15 = (u32)sub_2C56A0(r4 + 0xb8, 0x160380, fr + 4, 1, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r4 + 0x188;
        t16 = *G<u32>(r4 + 0x294);
        t17 = *G<u32>(r4 + 0x290);
        t19 = (u32)sub_35E400(*G<u32>(r5 + 0x1c), r4 + 0xb8, t16, t17, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t19;
        r14 = 0;
        if (t19 == 0) goto L_362fa4;
    }
    t20 = *G<u8>(r4 + 0x44);
    if (t20 != 1) { t21 = *G<u8>(r4 + 0xc4); }
    r0 = ((t20 != 1) ? t21 : t20);
    if ((t20 == 1) || (((t20 != 1) ? t21 : t20) == 1)) goto L_362fd4;
    *G<u32>(fr + 0xc) = r7;
    t22 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t23 = (u32)sub_2CD2FC(r4 + 0x208, t22);
    *G<u8>(r4 + 0x33) = r8;
    t25 = (u32)sub_2A3E1C(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t25;
L_362fa4:
    *G<u32>(fr + 0) = r7;
    t26 = (u32)sub_2A7838(fr + 8, fr + 0);
    t27 = (u32)sub_2CD2FC(r4 + 0x208, t26);
    *G<u8>(r4 + 0x33) = r8;
    t29 = (u32)sub_2A3E1C(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t29;
L_362fd4:
    *G<u8>(r4 + 0x33) = 2;
    return sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x362ff4: machine-generated draft
// not decompiled yet: sub_410FE0
GFUNC(0x362ff4, u32, sub_362FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x33);
    r1 = t1;
    if (t1 != 2) {
        if (r1 == 4) {
            t2 = *G<u32>(r0 + 0xa8);
            r0 = t2;
            if (t2 != 0) {
                return sub_410FE0(r0, 0, 0, r3, f0, f1);
            }
        }
    }
    return r0;
}

// 0x36301c: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A5EF4, sub_2A7838, sub_2CD2FC, sub_35DD2C, sub_362A3C, sub_362E78, sub_3631C8, sub_372250
GFUNC(0x36301c, u32, sub_36301C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{};
    bool cnd_36318c{};
    const Frame fr(56);   // 56 bytes of locals
    t3 = vcallx(r0, 10, *G<u32>(*G<u32>(r0) + 0x28), 0x4000, 0, f0, f1);
    t39 = xr.s3;
    t38 = xr.s2;
    t37 = xr.s1;
    t36 = xr.s0;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    f0 = t36;
    f1 = t37;
    f2 = t38;
    f3 = t39;
    r9 = 0x8005000a;
    r7 = 2;
    r10 = 3;
    r6 = 1;
    r8 = 5;
    r0 = t3;
L_363054:
    t4 = *G<u8>(r4 + 0x33);
    r0 = t4;
    switch (t4) {
        case 0: goto L_363078;
        case 1: goto L_3630b8;
        case 2: goto L_36308c;
        case 3: goto L_3630cc;
        case 4: goto L_3630e0;
    }
    goto L_363168;
L_363078:
    t5 = (u32)sub_3631C8(r4, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x33) = r7;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_363168;
L_36308c:
    t6 = *G<u32>(r4 + 0x290);
    if (t6 != 0) { t7 = *G<u32>(r4 + 0x19c); }
    r0 = ((t6 != 0) ? t7 : t6);
    if (!((t6 == 0) || (((t6 != 0) ? t7 : t6) == 0))) {
        t8 = *G<u32>(r4 + 0xa8);
        if (t8 != 0) { *G<u8>(r4 + 0x33) = r10; }
        r0 = t8;
        if (t8 != 0) goto L_363168;
    }
    *G<u8>(r4 + 0x33) = r6;
    goto L_363168;
L_3630b8:
    t9 = (u32)sub_362E78(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_363168;
L_3630cc:
    t10 = (u32)sub_362A3C(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_363168;
L_3630e0:
    *G<u8>(fr + 8) = r6;
    t11 = (u32)sub_2A5EF4(r4 + 0x208, fr + 8);
    r5 = r4;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_372250(*G<u32>(r5 + 0xb0));
        t14 = *G<u32>(r5 + 0xb0);
        t16 = (u32)sub_35DD2C(t14, *G<u32>(r5 + 0xb4), r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t16 == 0) {
            *G<u32>(fr + 4) = r9;
            t17 = (u32)sub_2A7838(fr + 0xc, fr + 4);
            t18 = (u32)sub_2CD2FC(r5 + 0x208, t17);
            t19 = xr.r1;
            r1 = t19;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t20 = *G<u32>(r5 + 0x180);
        r0 = t20;
        if (t20 != 0) {
            t21 = *G<u32>(r0);
            t22 = *G<u32>(r5 + 0xa8);
            t24 = vcall(r0, 25, t22 + 0x30, *G<u32>(t21 + 0x64), r3);
            t43 = xr.s3;
            t42 = xr.s2;
            t41 = xr.s1;
            t40 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t24;
            r3 = 0;
            r14 = 0;
            f0 = t40;
            f1 = t41;
            f2 = t42;
            f3 = t43;
        }
    }
    *G<u8>(r5 + 0x33) = r8;
    t25 = (u32)sub_2A3E1C(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_363168:
    t28 = vcall(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), 0x4000, 0);
    t47 = xr.s3;
    t46 = xr.s2;
    t45 = xr.s1;
    t44 = xr.s0;
    t29 = *G<u8>(r4 + 0x1d);
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    f0 = t44;
    f1 = t45;
    f2 = t46;
    f3 = t47;
    if (t29 == 4) goto L_363054;
    cnd_36318c = (r0 & 0xff) != 5;
    r0 = r0 & 0xff;
    if (!(cnd_36318c)) {
        t30 = *G<u32>(r4 + 0x280);
        r12 = t30;
        if (t30 != 0) {
            *G<u32>(fr + 0) = r4 + 0x284;
            t31 = *G<u32>(r4 + 0x180);
            t32 = *G<u32>(r4 + 0x208);
            t33 = *G<u32>(r4 + 0x20c);
            t35 = fcallx(r12, t31, t32, t33, *G<u32>(r4 + 0x210), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t35;
            r4 = r4 + 0x208;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x3631c8: machine-generated draft
// not decompiled yet: sub_269058, sub_29A29C, sub_29A358, sub_2A2128, sub_2A215C, sub_2A3E1C, sub_2A4550, sub_2A4700, sub_2A4730, sub_2A4764, sub_2A4DE8, sub_2A4E04, sub_2A74F4, sub_2A7520, sub_2A7838, sub_2CD2FC, sub_2FF77C, sub_40F60C
GFUNC(0x3631c8, u32, sub_3631C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = (u32)sub_269058(r0 + 0x214, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x294) = t1;
    t2 = (u32)sub_40F60C(r0 + 0x214, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x290) = t2;
    t3 = (u32)sub_2A215C(fr + 0xf0, r0 + 0x214, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2A2128(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_2A7520(r4 + 0x214, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = (u32)sub_2A4E04(r4 + 0x214, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t6 != 0) ? 1 : r5);
            if (t6 != 0) goto L_363230;
        }
    }
    r5 = 0;
L_363230:
    t7 = (u32)sub_2A74F4(fr + 0xf0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t8 = (u32)sub_2A4764(fr + 0x78, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = (u32)sub_2A4DE8(r4 + 0x214, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_2A4730(fr + 0x78, t9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2A4E04(r4 + 0x214, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_2A4700(fr + 0x78, t11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 8) = 0x4ceae0;
        t13 = (u32)sub_2A4764(fr + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t13 - 4) = 0x4ce2e4;
        t14 = (u32)sub_29A29C(fr + 0xc, fr + 0x78, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = *G<u32>(r4 + 0x294);
        *G<u32>(fr + 0x74) = t15;
        t16 = *G<u32>(r4 + 0x18c);
        t17 = *G<u32>(r4 + 0x198);
        if (t16 != 0) { t18 = *G<u32>(t16); }
        if (t16 != 0) { *G<u32>(r4 + 0x18c) = ((t16 != 0) ? t18 : t15); }
        r0 = ((t16 != 0) ? t18 : t15);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x4ceae0;
        r10 = 0x4ce2e4;
        r9 = fr + 8;
        r5 = t16;
        r7 = t17;
        if (t16 == 0) {
            t19 = *G<u32>(r4 + 0x190);
            t20 = *G<u32>(r4 + 0x194);
            r0 = t19;
            r1 = t20;
            if (t19 == t20) {
                t21 = *G<u32>(r4 + 0x188);
                r0 = t21;
                r5 = ((t21 == 0) ? 0x20 : r5);
                if (t21 != 0) {
                    t22 = *G<u32>(r0 + 4);
                    t23 = (((t22 + 0x20) > ((t22 + (t22 >> 1)) + (t22 >> 3))) ? (t22 + 0x20) : ((t22 + (t22 >> 1)) + (t22 >> 3)));
                    r0 = t22 + 0x20;
                    r1 = t22 + (t22 >> 1);
                    r5 = t23;
                }
                t24 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t25 = (u32)sub_2FF77C(((r5 << 4) - r5) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t24 + 8) = t25;
                *G<u32>(t24) = *G<u32>(r4 + 0x188);
                *G<u32>(t24 + 4) = r5;
                *G<u32>(r4 + 0x188) = t24;
                t27 = *G<u32>(t24 + 8);
                *G<u32>(r4 + 0x190) = t27;
                *G<u32>(r4 + 0x194) = t27 + (((r5 << 4) - r5) << 3);
                r0 = t27;
                r1 = t27 + (((r5 << 4) - r5) << 3);
                r2 = r4 + 0x190;
                r3 = 0;
                r14 = 0;
                r6 = t24;
            }
            *G<u32>(r4 + 0x190) = r0 + 0x78;
            r5 = r0;
            r0 = r0 + 0x78;
        }
        r0 = r5 + 8;
        if ((r5 + 8) != 0) {
            *G<u32>(r0) = r8;
            t28 = (u32)sub_29A358(r0 + 4, r9 + 4, r2, r3, f0, f1, 0, 0, f2, f3);
            t29 = *G<u32>(fr + 0x74);
            *G<u32>(t28 + 0x68) = t29;
            *G<u32>(t28 - 4) = r10;
            r1 = t29;
            r0 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r5) = r7;
        *G<u32>(r5 + 4) = *G<u32>(r7 + 4);
        *G<u32>(*G<u32>(r7 + 4)) = r5;
        *G<u32>(r7 + 4) = r5;
        *G<u32>(r4 + 0x19c) = *G<u32>(r4 + 0x19c) + 1;
        *G<u32>(fr + 8) = r8;
        t33 = (u32)sub_2A4550(fr + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t35 = (u32)sub_2A4550(fr + 0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t36 = xr.r1;
        r0 = t35;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t37 = *G<u32>(r4 + 0x290);
    if (t37 == 0) { t38 = *G<u32>(r4 + 0x294); }
    r0 = ((t37 == 0) ? t38 : t37);
    if (!((t37 != 0) || (((t37 == 0) ? t38 : t37) != 0))) {
        *G<u32>(fr + 0xc) = 0x80050003;
        t39 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t40 = (u32)sub_2CD2FC(r4 + 0x208, t39);
        *G<u8>(r4 + 0x33) = 5;
        t42 = (u32)sub_2A3E1C(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3633f8: machine-generated draft
// not decompiled yet: sub_29A358, sub_2A332C, sub_2A3D9C, sub_2A4764, sub_2A7838, sub_2C55F4, sub_2CD2FC, sub_2CD318, sub_2CD348, sub_2FF77C
EXTRA_RESULTS(0x3633f8, 2)
GFUNC(0x3633f8, u32, sub_3633F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t1{}, t2{};
    const Frame fr(120, 32);   // 88 bytes of locals, 8 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 96) = a6;
    *G<u32>(fr + 100) = a7;
    *G<u32>(fr + 104) = a8;
    *G<u32>(fr + 108) = a9;
    *G<u32>(fr + 112) = a10;
    *G<u32>(fr + 116) = a11;
    t1 = *G<float>(fr + 0x58);
    t2 = *G<float>(fr + 0x5c);
    t3 = *G<u32>(fr + 0x60);
    t4 = *G<u32>(fr + 0x64);
    t5 = (u32)sub_2A3D9C(r0, fr + 0x24);
    *G<u32>(t5) = 0x4cf380;
    t6 = (u32)sub_2CD348(t5 + 0x38, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_2CD348(t6 + 0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2A332C(t8 + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t10 + 0x58) = r1;
    *G<u32>(t10 + 0x60) = 0;
    *G<u32>(t10 + 0x64) = 0;
    *G<u32>(t10 + 0x68) = 0;
    *G<u32>(t10 + 0x6c) = 0;
    *G<u32>(t10 + 0x70) = 0;
    *G<u32>(t10 + 0x74) = 0;
    t11 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2FF77C(0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t11 + 8) = t12;
    *G<u32>(t11) = *G<u32>(t10 + 0x60);
    *G<u32>(t11 + 4) = 1;
    *G<u32>(t10 + 0x60) = t11;
    t14 = *G<u32>(t11 + 8);
    *G<u32>(t10 + 0x68) = t14;
    *G<u32>(t10 + 0x6c) = t14 + 0x78;
    *G<u32>(t10 + 0x70) = t14;
    *G<u32>(t10 + 0x68) = t14 + 0x78;
    *G<u32>(t14) = t14;
    t15 = *G<u32>(t10 + 0x70);
    *G<u32>(t15 + 4) = t15;
    t16 = (u32)sub_2A4764(t10 + 0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2CD318(t16 + 0x68);
    t18 = (u32)sub_29A358(t17 + 0xc, r2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(t18 + 0x68) = t1;
    *G<float>(t18 + 0x6c) = t2;
    *G<u32>(t18 + 0x70) = *G<u32>(t3);
    *G<u32>(t18 + 0x74) = 0;
    *G<u32>(t18 + 0x78) = 0;
    *G<u8>(t18 - 0x1e1) = 0;
    t20 = (u32)sub_2C55F4(fr + 0x10, t4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = *G<u32>(fr + 0x10);
    t22 = *G<u32>(fr + 0x14);
    *G<u32>(t18 + 0x74) = t21;
    *G<u32>(t18 + 0x78) = t22;
    *G<u32>(fr + 0xc) = 0x10001;
    t23 = (u32)sub_2A7838(fr + 0x18, fr + 0xc);
    t24 = (u32)sub_2CD2FC(t18 - 0xc, t23);
    t25 = xr.r1;
    *G<u32>(t18 - 0x16c) = 0;
    *G<u32>(t18 - 0x168) = 0;
    *G<u32>(t18 - 0x164) = 0;
    *G<u32>(t18 + 0x7c) = 0;
    *G<u32>(t18 + 0x80) = 0;
    *G<u32>(t18 - 0x90) = 0;
    *G<u8>(t18 - 0x1e4) = 1;
    return (xr.r1 = t25, t18 - 0x214);
}

// 0x363560: machine-generated draft
// not decompiled yet: sub_305CCC, sub_363570
GFUNC(0x363560, u32, sub_363560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_363570(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x363570: machine-generated draft
// not decompiled yet: sub_2A3D8C, sub_2A4550, sub_2A527C, sub_2CD1D0, sub_303398, sub_3033BC, sub_305CD0, sub_343090
GFUNC(0x363570, u32, sub_363570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t17{}, t18{}, t2{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t7{}, t8{}, t9{};
    float t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{};
    bool cnd_3635d8{}, cnd_36367c{};
    *G<u32>(r0) = 0x4cf380;
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    t6 = *G<u8>(t5 + 0x2c);
    r4 = r0;
    r8 = 0;
    r6 = (r1 & 0xffffff00) | 1;
    r5 = t5;
    r7 = 0x5410cc;
    r0 = t5;
    r1 = t6;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_3635ec;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_3635ec;
        t9 = *G<u32>(r7);
        cnd_3635d8 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_3635d8) goto L_3635ec;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3635ec:
    t12 = *G<u32>(r4 + 0xa8);
    r1 = t12;
    if (t12 != 0) {
        t17 = (u32)sub_343090(*G<u32>(*G<u32>(*G<u32>(*G<u32>(r4 + 0x180) + 4) + 0x18) + 0x38), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xa8) = r8;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r4 + 0xac);
    r0 = t18;
    if (t18 != 0) {
        t21 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t64 = xr.s3;
        t63 = xr.s2;
        t62 = xr.s1;
        t61 = xr.s0;
        *G<u32>(r4 + 0xac) = r8;
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t61;
        f1 = t62;
        f2 = t63;
        f3 = t64;
    }
    t22 = *G<u32>(r4 + 0xb0);
    r0 = t22;
    if (t22 != 0) {
        t25 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t68 = xr.s3;
        t67 = xr.s2;
        t66 = xr.s1;
        t65 = xr.s0;
        *G<u32>(r4 + 0xb0) = r8;
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t65;
        f1 = t66;
        f2 = t67;
        f3 = t68;
    }
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t26 = *G<u8>(r5 + 0x2c);
        r1 = t26;
        r0 = r5;
        if (t26 != 2) {
            t27 = *G<u8>(r0 + 0x2c);
            r1 = t27;
            if (t27 != 1) goto L_363690;
            t28 = *G<u32>(r0 + 0x28);
            r1 = t28;
            if (t28 == 0) goto L_363690;
            t29 = *G<u32>(r7);
            cnd_36367c = (r1 & ~t29) != 0;
            r2 = t29;
            r1 = r1 & ~t29;
            if (cnd_36367c) goto L_363690;
        }
        t30 = (u32)sub_303398(r0);
        t31 = xr.r1;
        r0 = t30;
        r1 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_363690:
    t32 = (u32)sub_2A4550(r4 + 0x214, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t34 = (u32)sub_2A4550(t32 - 0x74, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = xr.r1;
    t36 = *G<u32>(t34 - 8);
    if (t36 != 0) { t37 = *G<u32>(t36); }
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t36;
    r4 = t34 - 0x18;
    r6 = ((t36 != 0) ? t37 : r6);
    if (t36 != 0) {
    L_3636b8:
        if (r6 != r5) {
            t38 = *G<u32>(r4 + 0x10);
            r7 = t38;
            if (r6 != t38) {
                t39 = *G<u32>(r6 + 4);
                t40 = *G<u32>(r6);
                *G<u32>(t39) = t40;
                t41 = *G<u32>(r6);
                t42 = *G<u32>(r6 + 4);
                *G<u32>(t41 + 4) = t42;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t46 = vcall(r6 + 8, 0, *G<u32>(*G<u32>(r6 + 8)), t42, r3);
                t72 = xr.s3;
                t71 = xr.s2;
                t70 = xr.s1;
                t69 = xr.s0;
                t47 = *G<u32>(r4 + 4);
                *G<u32>(r6) = t47;
                *G<u32>(r4 + 4) = r6;
                r2 = 0;
                r7 = t40;
                r0 = t47;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t69;
                f1 = t70;
                f2 = t71;
                f3 = t72;
            }
            r6 = r7;
            goto L_3636b8;
        }
        t48 = *G<u32>(r4 + 0x10);
        t49 = *G<u32>(r4 + 4);
        *G<u32>(t48) = t49;
        *G<u32>(r4 + 4) = t48;
        t50 = *G<u32>(r4);
        r0 = t50;
        r1 = t49;
        if (t50 != 0) {
        L_36372c:
            *G<u32>(r4) = *G<u32>(r0);
            t53 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t55 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t56 = xr.r1;
            t57 = *G<u32>(r4);
            r5 = r0;
            r1 = t56;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t57;
            if (t57 != 0) goto L_36372c;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4 + 8) = r8;
        *G<u32>(r4 + 0xc) = r8;
    }
    t58 = (u32)sub_2A527C(r4 - 0x60, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t59 = (u32)sub_2CD1D0(t58 - 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t60 = (u32)sub_2CD1D0(t59 - 0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_2A3D8C(t60 - 0x38);
}

// 0x363960: machine-generated draft
// not decompiled yet: sub_295890, sub_298960, sub_298A9C, sub_298B58, sub_2999C0, sub_2A5628, sub_2A70BC, sub_2A74F4, sub_2A7838, sub_2C55F4, sub_2C5810, sub_2FF778, sub_301278, sub_3227A0, sub_33780C, sub_364C94, sub_3698CC
GFUNC(0x363960, u32, sub_363960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0;
    r7 = 0x5d4c40;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0x94);
        r0 = t6;
        if (t6 == 2) goto L_363a08;
        t7 = *G<u32>(r4 + 0xbc);
        t8 = *G<u32>(r4 + 0xc0);
        t9 = *G<u32>(r4 + 0xc4);
        *G<u32>(fr + 0) = t7;
        *G<u32>(fr + 4) = t8;
        *G<u32>(fr + 8) = t9;
        t10 = *G<u32>(r4 + 0xbc);
        t11 = *G<u32>(r4 + 0xc0);
        t12 = *G<u32>(r4 + 0xc4);
        *G<u32>(fr + 0) = t10;
        *G<u32>(fr + 4) = t11;
        *G<u32>(fr + 8) = t12;
        t13 = (u32)sub_295890(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t14 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t15 = (u32)sub_295890(r4, t14, 0, 0, f0, f1, 0, 0, f2, f3);
    return t15;
L_363a08:
    t16 = (u32)sub_2C5810(r4 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_2FF778(0x4c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t17;
    r14 = 0;
    if (t17 != 0) {
        t18 = *G<u32>(r4 + 0x138);
        t19 = *G<u32>(r4 + 0x80);
        t20 = *G<u32>(r4 + 0x70);
        t21 = *G<u32>(r4 + 0x100);
        if (t18 == 0) { t22 = *G<u32>(r4 + 0x13c); }
        *G<u32>(fr + 8) = t20;
        *G<u32>(fr + 0x14) = t19;
        *G<u32>(fr + 0xc) = ((t18 == 0) ? t22 : t18);
        *G<u32>(fr + 0x10) = t21;
        t23 = *G<u32>(r4 + 0x74);
        *G<u32>(fr + 0) = r4 + 0x12c;
        *G<u32>(fr + 4) = t23;
        t24 = *G<u32>(r4 + 0x60);
        t25 = (u32)sub_3698CC(r12, t24, r4 + 0x114, r4 + 0x120, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t25;
        r1 = t24;
        r3 = r4 + 0x120;
        r2 = r4 + 0x114;
        r14 = 0;
        r5 = r4 + 0x12c;
    }
    *G<u32>(r4 + 0x14c) = r0;
    t26 = (u32)sub_298B58(r4 + 0x10c, 0x363c68, 0, r3, f0, f1);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 != 0) {
        t27 = (u32)sub_298B58(r4 + 0x10c, 0x363c78, 0, r3, f0, f1);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 != 0) {
            t28 = *G<u8>(r4 + 0x6c);
            t29 = (u32)sub_298A9C(fr + 0x28, ((t28 != 0) ? 0x363c78 : ((t28 == 0) ? 0x363c68 : r1)), r4 + 0x10c, r3, f0, f1);
            r0 = t29;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_363adc;
        }
    }
    t30 = (u32)sub_2A70BC(fr + 0x28, r4 + 0x10c, 0, r3, f0, f1);
    r1 = 0;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_363adc:
    t31 = *G<u32>(r4 + 0x100);
    t32 = *G<u32>(r4 + 0x78);
    t33 = *G<u32>(r4 + 0x7c);
    *G<u32>(fr + 4) = t33;
    r1 = ((t32 == 0) ? 0x7fffffff : t32);
    r0 = t31;
    r5 = t33;
    if (t32 != 0) {
        t34 = (u32)sub_3227A0(r0, r1);
        *G<u32>(fr + 8) = t34 * 0x3e8;
        t36 = *G<u32>((((s32)(t34 * 0x3e8) < (s32)r5) ? (fr + 4) : (fr + 8)));
        r0 = t34 * 0x3e8;
        r1 = t36;
        r2 = 0x3e8;
        r3 = 0;
        r14 = 0;
    }
    t37 = (u32)sub_2C55F4(fr + 0x30, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    t38 = *G<u32>(fr + 0x30);
    t39 = *G<u32>(fr + 0x34);
    *G<u32>(r4 + 0xd8) = t38;
    *G<u32>(r4 + 0xdc) = t39;
    t40 = *G<u32>(r4 + 0x14c);
    t41 = *G<u32>(r4 + 0x84);
    *G<u32>(fr + 0) = t40;
    *G<u32>(fr + 4) = t41;
    t43 = (u32)sub_364C94(fr + 8, 0, r4 + 0x88, fr + 0x28, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = *G<u32>(fr + 8);
    t45 = *G<u32>(fr + 0xc);
    t46 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x1c) = t44;
    *G<u32>(fr + 0x20) = t45;
    *G<u32>(fr + 0x24) = t46;
    t47 = (u32)sub_301278(fr + 0x1c);
    r0 = t47;
    r1 = t45;
    r2 = t46;
    r3 = fr + 0x1c;
    r14 = 0;
    if (t47 != 0) {
        t48 = *G<u32>(r7 + 0x14);
        t49 = *G<u32>(r4 + 0x60);
        t50 = *G<u32>(r4 + 0xc8);
        if (t48 != 0) { t51 = *G<u32>(t48 + 0xc); }
        t53 = (u32)sub_298960(*G<u32>(((t48 != 0) ? t51 : r6) + 0xc), t49, t50, 0, f0, f1, 0, 0, f2, f3);
        t54 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r6 = ((t48 != 0) ? t51 : r6);
        r3 = 0;
        r14 = 0;
        if (t55 != 0) {
            t56 = *G<u32>(0x4a4538);
            t57 = *G<u32>(0x4a453c);
            *G<u32>(r0 + 0xc) = 0x363c88;
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t56;
            *G<u32>(r0 + 8) = t57;
            r2 = 0x363c88;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r1 = t56;
            r3 = t57;
        }
        t58 = (u32)sub_33780C(r4, r4 + 0x88, r0, r3, f0, f1, 0, 0, f2, f3);
        t59 = (u32)sub_2A74F4(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t59;
    }
    *G<u32>(fr + 0xc) = 0x8001000d;
    t60 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t61 = (u32)sub_295890(r4, t60, 0, 0, f0, f1, 0, 0, f2, f3);
    t62 = (u32)sub_2A74F4(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t62;
}

// 0x363c98: machine-generated draft
// not decompiled yet: sub_295890, sub_298960, sub_2999C0, sub_2A5628, sub_2A7838, sub_2C5810, sub_2FF778, sub_33780C
GFUNC(0x363c98, u32, sub_363C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t5{}, t6{};
    float t25{}, t26{}, t27{}, t28{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0x5d4c40;
    r5 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_2C5810(r4 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t10 = vcall(*G<u32>(r4 + 0x64), 5, r4 + 0x88, r4 + 0xf8, r4 + 0x104);
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        if (t10 == 0) goto L_363d8c;
        t11 = *G<u32>(r6 + 0x14);
        t12 = *G<u32>(r4 + 0x60);
        t13 = *G<u32>(r4 + 0xc8);
        if (t11 != 0) { t14 = *G<u32>(t11 + 0xc); }
        t16 = (u32)sub_298960(*G<u32>(((t11 != 0) ? t14 : r5) + 0xc), t12, t13, 0, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r5 = ((t11 != 0) ? t14 : r5);
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(0x4a4530);
            t20 = *G<u32>(0x4a4534);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t19;
            *G<u32>(r0 + 8) = t20;
            *G<u32>(r0 + 0xc) = 0x363dc0;
            r2 = t20;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r3 = 0x363dc0;
            r1 = t19;
        }
        return sub_33780C(r4, r4 + 0x88, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t21 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t22 = (u32)sub_295890(r4, t21, 0, 0, f0, f1, 0, 0, f2, f3);
    return t22;
L_363d8c:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t23 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t24 = (u32)sub_295890(r4, t23, 0, 0, f0, f1, 0, 0, f2, f3);
    return t24;
}

// 0x363dcc: machine-generated draft
// not decompiled yet: sub_295890, sub_298960, sub_2999C0, sub_2A5628, sub_2A7838, sub_2C5810, sub_2CD2FC, sub_2FF778, sub_301278, sub_33780C
GFUNC(0x363dcc, u32, sub_363DCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t35{}, t36{}, t37{}, t38{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0x5d4c40;
    r5 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0x94);
        r0 = t6;
        if (t6 != 2) {
            t7 = *G<u32>(r4 + 0xbc);
            t8 = *G<u32>(r4 + 0xc0);
            t9 = *G<u32>(r4 + 0xc4);
            *G<u32>(fr + 0xc) = t7;
            *G<u32>(fr + 0x10) = t8;
            *G<u32>(fr + 0x14) = t9;
            t10 = (u32)sub_2CD2FC(r4 + 0x140, fr + 0xc);
            t11 = xr.r1;
            r0 = t10;
            r3 = fr + 0xc;
            r1 = t11;
            r2 = 0;
            r14 = 0;
        }
        t12 = (u32)sub_2C5810(r4 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0x4cf6dc;
        *G<u16>(fr + 8) = *G<u16>(0x108 + r4);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0xfc);
        t15 = (u32)sub_301278(r4 + 0x140);
        *G<u8>(fr + 0xa) = t15;
        t16 = *G<u32>(r4 + 0x64);
        t19 = vcallx(t16, 6, r4 + 0x88, fr + 0, *G<u32>(*G<u32>(t16) + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t38 = xr.s3;
        t37 = xr.s2;
        t36 = xr.s1;
        t35 = xr.s0;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t35;
        f1 = t36;
        f2 = t37;
        f3 = t38;
        if (t19 == 0) goto L_363f20;
        t20 = *G<u32>(r6 + 0x14);
        t21 = *G<u32>(r4 + 0x60);
        t22 = *G<u32>(r4 + 0xc8);
        if (t20 != 0) { t23 = *G<u32>(t20 + 0xc); }
        t25 = (u32)sub_298960(*G<u32>(((t20 != 0) ? t23 : r5) + 0xc), t21, t22, 0, f0, f1, 0, 0, f2, f3);
        t26 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r5 = ((t20 != 0) ? t23 : r5);
        r3 = 0;
        r14 = 0;
        if (t27 != 0) {
            t28 = *G<u32>(0x4a4540);
            t29 = *G<u32>(0x4a4544);
            *G<u32>(r0 + 4) = t28;
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 8) = t29;
            *G<u32>(r0 + 0xc) = 0x363f58;
            r1 = t29;
            r12 = 0x4ce5bc;
            r5 = r0 + 8;
            r3 = 0x363f58;
            r2 = t28;
        }
        t30 = (u32)sub_33780C(r4, r4 + 0x88, r0, r3, f0, f1, 0, 0, f2, f3);
        return t30;
    }
    *G<u32>(fr + 0x18) = 0x80010004;
    t31 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
    t32 = (u32)sub_295890(r4, t31, 0, 0, f0, f1, 0, 0, f2, f3);
    return t32;
L_363f20:
    *G<u32>(fr + 0x18) = 0x8001000d;
    t33 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
    t34 = (u32)sub_295890(r4, t33, 0, 0, f0, f1, 0, 0, f2, f3);
    return t34;
}

// 0x363f64: machine-generated draft
// not decompiled yet: sub_295890, sub_2A5628, sub_2A7838, sub_301278
GFUNC(0x363f64, u32, sub_363F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r4 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0x94);
        r0 = t6;
        if (t6 == 2) goto L_363fec;
        t7 = *G<u32>(r4 + 0xbc);
        t8 = *G<u32>(r4 + 0xc0);
        t9 = *G<u32>(r4 + 0xc4);
        *G<u32>(fr + 0x10) = t7;
        *G<u32>(fr + 0x14) = t8;
        *G<u32>(fr + 0x18) = t9;
        t10 = (u32)sub_295890(r4, fr + 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
        return t10;
    }
    *G<u32>(fr + 0x1c) = 0x80010004;
    t11 = (u32)sub_2A7838(fr + 0x10, fr + 0x1c);
    t12 = (u32)sub_295890(r4, t11, 0, 0, f0, f1, 0, 0, f2, f3);
    return t12;
L_363fec:
    t13 = (u32)sub_301278(r4 + 0x140);
    r0 = t13;
    r14 = 0;
    if (t13 != 0) {
        *G<u32>(fr + 0xc) = 0x10001;
        t14 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t15 = (u32)sub_295890(r4, t14, 0, 0, f0, f1, 0, 0, f2, f3);
        return t15;
    }
    t16 = (u32)sub_295890(r4, r4 + 0x140, 0, 0, f0, f1, 0, 0, f2, f3);
    return t16;
}

// 0x364048: machine-generated draft
// not decompiled yet: sub_2A3428, sub_2A51B4, sub_2A7838, sub_2CD348
GFUNC(0x364048, u32, sub_364048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 4);
    *G<u32>(t1) = 0x4cf3b4;
    *G<u32>(t1 + 0x60) = 0;
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1 + 0x68) = 0;
    *G<u8>(t1 + 0x6c) = 1;
    *G<u32>(t1 + 0x70) = 0;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u32>(t1 + 0x84) = 0;
    t2 = (u32)sub_2CD348(t1 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t2 + 0x70) = 0x4cf678;
    *G<u32>(t2 + 0x74) = 0;
    *G<u32>(t2 + 0x78) = 0;
    *G<u32>(t2 + 0x7c) = 0x4cf6cc;
    t4 = (u32)sub_2A51B4(t2 + 0x84, 0x4cf6cc, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u32>(t4 + 0x10) = 0;
    *G<u32>(t4 + 0x14) = 0;
    *G<u32>(t4 + 0x18) = 0;
    *G<u32>(t4 + 0x1c) = 0;
    *G<u32>(t4 + 0x20) = 0;
    *G<u32>(t4 + 0x24) = 0;
    *G<u32>(t4 + 0x28) = 0;
    *G<u32>(t4 - 8) = 0x4ceedc;
    *G<u32>(t4 + 0x2c) = 0;
    *G<u32>(t4 + 0x30) = 0;
    *G<u32>(fr + 0) = 0x10001;
    t5 = (u32)sub_2A7838(t4 + 0x34, fr + 0);
    *G<u32>(t5 + 0xc) = 0;
    return t5 - 0x140;
}

// 0x36412c: machine-generated draft
// not decompiled yet: sub_305CCC, sub_36413C
GFUNC(0x36412c, u32, sub_36412C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_36413C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36413c: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A74F4, sub_2CD1D0, sub_305CD0
GFUNC(0x36413c, u32, sub_36413C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t19{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t31{}, t32{}, t4{}, t5{}, t8{}, t9{};
    float t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{};
    bool cnd_3641a8{}, cnd_3641dc{};
    t1 = *G<u32>(r0 + 0x14c);
    *G<u32>(r0) = 0x4cf3b4;
    r5 = r0;
    r1 = 0x4cf3b4;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t36 = xr.s3;
        t35 = xr.s2;
        t34 = xr.s1;
        t33 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t33;
        f1 = t34;
        f2 = t35;
        f3 = t36;
    }
    t5 = *G<u32>(r5 + 0x68);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t40 = xr.s3;
        t39 = xr.s2;
        t38 = xr.s1;
        t37 = xr.s0;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t37;
        f1 = t38;
        f2 = t39;
        f3 = t40;
    }
    t9 = *G<u32>(r5 + 0x138);
    if (t9 != 0) { t10 = (u32)sub_305CD0(t9, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r5 + 0x104) = 0x4cf6cc;
    t13 = (u32)sub_305CD0(*G<u32>(r5 + 0x12c), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t14 = xr.r1;
    t15 = *G<u32>(r5 + 0x120);
    t16 = *G<u32>(r5 + 0x124);
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r5 + 0x120;
    r4 = t15;
    r5 = t16;
    if (t15 != t16) {
    L_3641a8:
        t19 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t44 = xr.s3;
        t43 = xr.s2;
        t42 = xr.s1;
        t41 = xr.s0;
        cnd_3641a8 = (r4 + 0x14) != r5;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t41;
        f1 = t42;
        f2 = t43;
        f3 = t44;
        r4 = r4 + 0x14;
        if (cnd_3641a8) goto L_3641a8;
    }
    t21 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t22 = xr.r1;
    t23 = *G<u32>(r6 - 0xc);
    t24 = *G<u32>(r6 - 8);
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 - 0xc;
    r4 = t23;
    r5 = t24;
    if (t23 != t24) {
    L_3641dc:
        t27 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t48 = xr.s3;
        t47 = xr.s2;
        t46 = xr.s1;
        t45 = xr.s0;
        cnd_3641dc = (r4 + 0x14) != r5;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t45;
        f1 = t46;
        f2 = t47;
        f3 = t48;
        r4 = r4 + 0x14;
        if (cnd_3641dc) goto L_3641dc;
    }
    t29 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t31 = (u32)sub_2A74F4(r6 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2CD1D0(t31 - 0x84, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_2A32DC(t32 - 0x88);
}

// 0x36422c: machine-generated draft
GFUNC(0x36422c, u32, sub_36422C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t6{}, t7{};
    bool cnd_3642b0{};
    t1 = *G<u32>(r0 + 0x58);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x4c); }
    if (t1 == 0) { t3 = *G<u32>(((t1 == 0) ? t2 : t1) + 8); }
    r5 = r0;
    r6 = r1;
    r4 = ((t1 == 0) ? t3 : r4);
    r0 = ((t1 == 0) ? t2 : t1);
    if (t1 != 0) {
        return vcallx(r0, 21, r6, 0, r3, f0, f1, 0, 0, f2, f3);
    }
L_364260:
    t6 = *G<u32>(r5 + 0x4c);
    r0 = t6;
    if (r4 != t6) {
        t7 = *G<u32>(r4 + 0x10);
        t10 = vcall(t7, 2, r6, *G<u32>(*G<u32>(t7) + 8), r3);
        t11 = *G<u32>(r4 + 0xc);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
        L_36428c:
            t12 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t12;
            if (t12 != 0) goto L_36428c;
            goto L_364260;
        }
        t13 = *G<u32>(r4 + 4);
        t14 = *G<u32>(t13 + 0xc);
        r0 = t13;
        r2 = t14;
        if (r4 == t14) {
        L_3642b0:
            t15 = *G<u32>(r0 + 4);
            t16 = *G<u32>(t15 + 0xc);
            cnd_3642b0 = r0 == t16;
            r4 = r0;
            r1 = t16;
            r0 = t15;
            if (cnd_3642b0) goto L_3642b0;
        }
        t17 = *G<u32>(r4 + 0xc);
        r1 = t17;
        r4 = ((t17 != r0) ? r0 : r4);
        goto L_364260;
    }
    return r0;
}

// 0x3642d8: machine-generated draft
// not decompiled yet: sub_297AEC, sub_2A74F4, sub_2A759C, sub_2FF77C, sub_34A154, sub_3721D0
GFUNC(0x3642d8, u32, sub_3642D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_297AEC(r0, 1, 0, r3, f0, f1);
    *G<u32>(t1) = 0x4cf3ec;
    *G<u32>(t1 + 0x3c) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u32>(t1 + 0x50) = 0;
    *G<u8>(t1 + 0x54) = 0;
    *G<u8>(t1 + 0x55) = 0x4cf3ec;
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x44) = 0;
    *G<u32>(t1 + 0x40) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2FF77C(0x280, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(t1 + 0x3c);
    *G<u32>(t2 + 4) = 0x20;
    *G<u32>(t1 + 0x3c) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(t1 + 0x44) = t5;
    *G<u32>(t1 + 0x48) = t5 + 0x280;
    *G<u32>(t1 + 0x44) = t5 + 0x14;
    *G<u32>(t5 + 8) = 0;
    *G<u32>(t5 + 0xc) = 0;
    *G<u8>(t5) = 0;
    *G<u32>(t1 + 0x4c) = t5;
    *G<u32>(t5 + 4) = 0;
    t6 = *G<u32>(t1 + 0x4c);
    *G<u32>(t6 + 8) = t6;
    t7 = *G<u32>(t1 + 0x4c);
    *G<u32>(t7 + 0xc) = t7;
    *G<u32>(t1 + 0x58) = r1;
    t8 = (u32)sub_3721D0(t1, 8);
    t9 = (u32)sub_2A759C(fr + 0x10, 0x4b8b38, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_34A154(t1, t9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2A74F4(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t1;
}

// 0x3643c4: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_305CCC, sub_305CD0, sub_4848F8
GFUNC(0x3643c4, u32, sub_3643C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t17{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4cf3ec;
    t1 = *G<u32>(r0 + 0x4c);
    t2 = *G<float>(t1 + 8);
    *G<u32>(fr + 4) = t1;
    *G<float>(fr + 0) = t2;
    t3 = (u32)sub_4848F8(fr + 8, r0 + 0x3c, fr + 0, fr + 4);
    t4 = *G<u32>(r0 + 0x4c);
    r4 = r0 + 0x3c;
    r1 = t4;
    r3 = 0;
    r2 = 0;
    f0 = t2;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r1 + 8);
        t6 = (u32)sub_4848F8(fr + 8, r4, fr + 0, fr + 4);
        t7 = *G<u32>(r4 + 0x10);
        t8 = *G<u32>(r4 + 4);
        *G<u32>(t7 + 0xc) = t8;
        *G<u32>(r4 + 4) = t7;
        t9 = *G<u32>(r4);
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r1 = t8;
        r14 = 0;
        if (t9 != 0) {
        L_364448:
            *G<u32>(r4) = *G<u32>(r0);
            t12 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t14 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t15 = xr.r1;
            t16 = *G<u32>(r4);
            r5 = r0;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t16;
            if (t16 != 0) goto L_364448;
        }
    }
    t17 = (u32)sub_29D6E8(r4 - 0x3c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t17, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36448c: machine-generated draft
GFUNC(0x36448c, u32, sub_36448C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cf44c;
    return r0;
}

// 0x36449c: machine-generated draft
GFUNC(0x36449c, u32, sub_36449C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3644a0: machine-generated draft
// not decompiled yet: sub_2A79F0, sub_2FF77C, sub_305CD0
GFUNC(0x3644a0, u32, sub_3644A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 sv_3644cc_r1{}, t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_36452c{}, cnd_364580{}, cnd_364588{}, cnd_3645dc{}, cnd_364630{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 1, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r1 + 8);
    t3 = *G<u32>(r1 + 0xc);
    r4 = r1 + 8;
    r6 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t2;
    r0 = t3;
    if (t2 != t3) {
        *G<u32>(r4 + 4) = r0 - ((r0 - r1) & 0xfffffffc);
        sv_3644cc_r1 = (r0 - r1) & 0xfffffffc;
        r0 = r0 - ((r0 - r1) & 0xfffffffc);
        r1 = sv_3644cc_r1;
    }
    t4 = (u32)sub_2A79F0(r6, fr + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    goto L_364678;
L_3644f8:
    t5 = (u32)sub_2A79F0(r6, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    t6 = *G<u32>(r4 + 4);
    t7 = *G<u32>(r4 + 8);
    r2 = 0;
    r1 = t7;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    if (t6 != t7) {
        *G<u32>(r4 + 4) = r0 + 4;
        if (r0 != 0) { t8 = *G<u32>(fr + 0); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t8 : (r0 + 4)); }
        r1 = ((r0 != 0) ? t8 : (r0 + 4));
    } else {
        t9 = *G<u32>(r4);
        cnd_36452c = (u32)((s32)(r0 - t9) >> 2) >= (u32)((s32)(r1 - t9) >> 2);
        r2 = (u32)((s32)(r0 - t9) >> 2);
        r7 = r0;
        r3 = r1 - t9;
        r1 = r0 - t9;
        if (!(cnd_36452c)) {
            *G<u32>(r4 + 4) = r0 + 4;
            if (r0 != 0) { t10 = *G<u32>(r0 - 4); }
            if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t10 : (r0 + 4)); }
            r2 = (r0 - 4) - r7;
            r1 = r0 - 4;
            r3 = (u32)((s32)((r0 - 4) - r7) >> 2);
            if ((s32)(u32)((s32)((r0 - 4) - r7) >> 2) > (s32)0) {
                r3 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t11 = *G<u32>(r1 - 4);
                    *G<u32>(r0 - 4) = t11;
                    r3 = t11;
                    r1 = r1 - 4;
                    r0 = r0 - 4;
                }
                cnd_364580 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_364580)) {
                L_364588:
                    *G<u32>(r0 - 4) = *G<u32>(r1 - 4);
                    t13 = *G<u32>(r1 - 8);
                    *G<u32>(r0 - 8) = t13;
                    cnd_364588 = r2 != 1;
                    r3 = t13;
                    r2 = r2 - 1;
                    r1 = r1 - 8;
                    r0 = r0 - 8;
                    if (cnd_364588) goto L_364588;
                }
            }
            t14 = *G<u32>(fr + 0);
            *G<u32>(r7) = t14;
            r0 = t14;
        } else {
            t15 = ((u32)((s32)r1 >> 2) + 0x20) > (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3));
            t16 = ((t15 != 0) ? ((u32)((s32)r1 >> 2) + 0x20) : (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)));
            t17 = (u32)sub_2FF77C(t16 << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t18 = *G<u32>(r4);
            r0 = t17;
            r1 = t18;
            r9 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t17;
            if (t18 != r7) {
            L_3645dc:
                if (r0 != 0) { t19 = *G<u32>(r1); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t19 : r3); }
                cnd_3645dc = (r1 + 4) != r7;
                r3 = ((r0 != 0) ? t19 : r3);
                r1 = r1 + 4;
                r0 = r0 + 4;
                if (cnd_3645dc) goto L_3645dc;
            }
            t20 = *G<u32>(r4);
            if ((((r7 - t20) & 0xfffffffc) + r8) != 0) { t21 = *G<u32>(fr + 0); }
            if ((((r7 - t20) & 0xfffffffc) + r8) != 0) { *G<u32>(((r7 - t20) & 0xfffffffc) + r8) = (((((r7 - t20) & 0xfffffffc) + r8) != 0) ? t21 : r1); }
            t22 = *G<u32>(r4);
            t23 = *G<u32>(r4 + 4);
            r0 = (((r7 - t22) & 0xfffffffc) + r8) + 4;
            r1 = t23;
            r2 = r7 - t22;
            if (r7 != t23) {
            L_364630:
                if (r0 != 0) { t24 = *G<u32>(r7); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t24 : r3); }
                cnd_364630 = (r7 + 4) != r1;
                r3 = ((r0 != 0) ? t24 : r3);
                r7 = r7 + 4;
                r0 = r0 + 4;
                if (cnd_364630) goto L_364630;
            }
            t25 = *G<u32>(r4);
            t26 = *G<u32>(r4 + 4);
            t27 = (u32)sub_305CD0(t25, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 8) = r8 + (r9 << 2);
            *G<u32>(r4 + 4) = (r8 + ((u32)((s32)(t26 - t25) >> 2) << 2)) + 4;
            *G<u32>(r4) = r8;
            r0 = r8 + ((u32)((s32)(t26 - t25) >> 2) << 2);
            r1 = r8 + (r9 << 2);
            r7 = (u32)((s32)(t26 - t25) >> 2);
            r2 = (r8 + ((u32)((s32)(t26 - t25) >> 2) << 2)) + 4;
            r3 = 0;
            r14 = 0;
        }
    }
    r5 = r5 + 1;
L_364678:
    t29 = *G<u32>(fr + 4);
    r0 = t29;
    if (r5 < t29) {
        t30 = *G<u8>(r6 + 4);
        r0 = t30;
        if (t30 == 0) goto L_3644f8;
    }
    return r0;
}

// 0x364698: machine-generated draft
// not decompiled yet: sub_2A79F0
GFUNC(0x364698, u32, sub_364698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 1, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A79F0(r0, r1 + 0x10, 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A79F0(r0, r1 + 0x18, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_2A79F0(r0, r1 + 0x20, 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3646fc: machine-generated draft
GFUNC(0x3646fc, u32, sub_3646FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 8) = t1;
    *G<u32>(r0 + 0xc) = t2;
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 0x10);
    t4 = *G<u32>(r1 + 0x1c);
    *G<u32>(r0 + 0x18) = *G<u32>(r1 + 0x18);
    *G<u32>(r0 + 0x1c) = t4;
    return r0;
}

// 0x364720: machine-generated draft
// not decompiled yet: sub_295864, sub_29A0E8, sub_29A10C, sub_2A51B4, sub_2A70BC, sub_2A74F4, sub_2A79F0, sub_2FF77C, sub_305CD0
GFUNC(0x364720, u32, sub_364720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_364ad8_r1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t53{}, t55{}, t57{}, t59{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{};
    u64 t10{}, t21{}, t22{}, t35{}, t43{}, t50{};
    float t100{}, t101{}, t102{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_36475c{}, cnd_3648a4{}, cnd_36493c{}, cnd_364994{}, cnd_3649f4{}, cnd_364a24{}, cnd_364b34{}, cnd_364b80{}, cnd_364b88{}, cnd_364bd8{}, cnd_364c24{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    t2 = (u32)sub_29A10C(r0, *G<u32>(fr + 0x28) + 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u32>(t3 + 0xc);
    t5 = *G<u32>(t3 + 0x10);
    r11 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x66666667;
    r9 = t3 + 0xc;
    r6 = t4;
    r7 = t5;
    r4 = ((t4 != t5) ? t4 : r4);
    r5 = ((t4 != t5) ? t5 : r5);
    r0 = t3;
    if (t4 != t5) {
    L_36475c:
        t8 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t98 = xr.s3;
        t97 = xr.s2;
        t96 = xr.s1;
        t95 = xr.s0;
        cnd_36475c = (r4 + 0x14) != r5;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t95;
        f1 = t96;
        f2 = t97;
        f3 = t98;
        r4 = r4 + 0x14;
        if (cnd_36475c) goto L_36475c;
        t9 = *G<u32>(r9 + 4);
        t10 = (u64)(s64)(s32)r8 * (s64)(s32)(r7 - r6);
        t11 = (0 - ((u32)((s32)(u32)(t10 >> 32) >> 3) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t10 >> 32) >> 3) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f))) << 2);
        *G<u32>(r9 + 4) = t9 + (t11 << 2);
        r0 = t9 + (t11 << 2);
        r2 = t9;
        r1 = (u32)((s32)(u32)(t10 >> 32) >> 3);
    }
    t12 = (u32)sub_2A79F0(r11, fr + 0x14, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t12;
    r3 = 0;
    r14 = 0;
    r7 = 0x4ce894;
    r6 = 0x4cf010;
    r10 = 0;
    goto L_364a90;
L_3647bc:
    *G<u32>(fr + 0) = r6;
    t13 = (u32)sub_2A51B4(fr + 4, r1, 0, r3, f0, f1);
    t14 = (u32)sub_2A51B4(t13 + 8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t14 - 0xc) = r7;
    t15 = (u32)sub_29A0E8(r11, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = *G<u32>(r9 + 4);
    t17 = *G<u32>(r9 + 8);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = t17;
    r14 = 0;
    if (t16 != t17) {
        *G<u32>(r9 + 4) = r0 + 0x14;
        r1 = r0 + 0x14;
        if (r0 == 0) goto L_364a74;
        *G<u32>(r0) = r6;
        t18 = (u32)sub_2A70BC(r0 + 4, fr + 4, 0, r3, f0, f1);
        t19 = (u32)sub_2A70BC(t18 + 8, fr + 0xc, 0, 0, 0.0f, 0.0f);
        *G<u32>(t19 - 0xc) = r7;
        r4 = fr + 0;
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0x1c) = fr + 0;
        t20 = *G<u32>(r9);
        t21 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r3 - t20);
        t22 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r0 - t20);
        t23 = ((u32)((s32)(u32)(t21 >> 32) >> 3) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t22 >> 32) >> 3) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f));
        r2 = (u32)((s32)(u32)(t22 >> 32) >> 3) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f);
        r1 = 0x66666667;
        r8 = r0;
        r3 = (u32)((s32)(u32)(t21 >> 32) >> 3) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f);
        r12 = (u32)((s32)(u32)(t22 >> 32) >> 3);
        if (t23 == 0) {
            *G<u32>(r9 + 4) = r0 + 0x14;
            r1 = r0 + 0x14;
            r5 = r0;
            if (r0 != 0) {
                *G<u32>(r0) = r6;
                t24 = (u32)sub_2A70BC(r5 + 4, r5 - 0x10, 0, r3, f0, f1);
                t25 = (u32)sub_2A70BC(t24 + 8, r5 - 8, 0, 0, 0.0f, 0.0f);
                *G<u32>(t25 - 0xc) = r7;
                r4 = r5 - 0x14;
                r1 = 0;
                r0 = t25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r4 = r5 - 0x14;
            if (r8 != (r5 - 0x14)) {
            L_3648a4:
                t26 = (u32)sub_295864(r5 - 0x14, r4 - 0x14, r2, r3, f0, f1, 0, 0, f2, f3);
                cnd_3648a4 = r8 != (r4 - 0x14);
                r0 = t26;
                r1 = 0;
                r5 = r5 - 0x14;
                r4 = r4 - 0x14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_3648a4) goto L_3648a4;
            }
            t28 = (u32)sub_295864(r8, *G<u32>(fr + 0x1c), r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t29 = ((((r2 + (r2 >> 1)) + (r2 >> 3)) < (r2 + 0x20)) ? (r2 + 0x20) : ((r2 + (r2 >> 1)) + (r2 >> 3)));
            *G<u32>(fr + 0x20) = t29;
            t30 = (u32)sub_2FF77C((t29 + (t29 << 2)) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x18) = t30;
            t31 = *G<u32>(r9);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t31;
            r5 = t30;
            if (t31 != r8) {
            L_364914:
                r0 = r5;
                if (r5 != 0) {
                    *G<u32>(r0) = r6;
                    t32 = (u32)sub_2A70BC(r5 + 4, r4 + 4, 0, r3, f0, f1);
                    t33 = (u32)sub_2A70BC(t32 + 8, r4 + 0xc, 0, 0, 0.0f, 0.0f);
                    *G<u32>(t33 - 0xc) = r7;
                    r1 = 0;
                    r0 = t33;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_36493c = (r4 + 0x14) != r8;
                r4 = r4 + 0x14;
                r5 = r5 + 0x14;
                if (cnd_36493c) goto L_364914;
            }
            t35 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r8 - *G<u32>(r9));
            t36 = *G<u32>(fr + 0x18);
            t37 = ((u32)((s32)(u32)(t35 >> 32) >> 3) - (u32)((s32)(u32)(t35 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t35 >> 32) >> 3) - (u32)((s32)(u32)(t35 >> 32) >> 0x1f)) << 2);
            r0 = t36 + (t37 << 2);
            r4 = 0x66666667;
            r1 = t36;
            if ((t36 + (t37 << 2)) != 0) {
                t38 = *G<u32>(fr + 0x1c);
                *G<u32>(r0) = r6;
                t39 = (u32)sub_2A70BC(r0 + 4, t38 + 4, 0, r3, f0, f1);
                t40 = (u32)sub_2A70BC(t39 + 8, t38 + 0xc, 0, 0, 0.0f, 0.0f);
                *G<u32>(t40 - 0xc) = r7;
                r5 = t38;
                r0 = t40;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t41 = *G<u32>(r9);
            t42 = *G<u32>(r9 + 4);
            t43 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r8 - t41);
            t44 = ((u32)((s32)(u32)(t43 >> 32) >> 3) - (u32)((s32)(u32)(t43 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t43 >> 32) >> 3) - (u32)((s32)(u32)(t43 >> 32) >> 0x1f)) << 2);
            t45 = *G<u32>(fr + 0x18);
            cnd_364994 = r8 == t42;
            r1 = t44;
            r0 = t45 + (t44 << 2);
            r4 = r8;
            r2 = r8 - t41;
            r5 = (t45 + (t44 << 2)) + 0x14;
            r8 = t42;
            if (!(cnd_364994)) {
            L_3649cc:
                r0 = r5;
                if (r5 != 0) {
                    *G<u32>(r0) = r6;
                    t46 = (u32)sub_2A70BC(r5 + 4, r4 + 4, 0, r3, f0, f1);
                    t47 = (u32)sub_2A70BC(t46 + 8, r4 + 0xc, 0, 0, 0.0f, 0.0f);
                    *G<u32>(t47 - 0xc) = r7;
                    r1 = 0;
                    r0 = t47;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_3649f4 = (r4 + 0x14) != r8;
                r4 = r4 + 0x14;
                r5 = r5 + 0x14;
                if (cnd_3649f4) goto L_3649cc;
            }
            t48 = *G<u32>(r9);
            t49 = *G<u32>(r9 + 4);
            t50 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t49 - t48);
            r4 = t48;
            r5 = t49;
            r0 = (u32)(t50 >> 32);
            r1 = (u32)((s32)(u32)(t50 >> 32) >> 3);
            r8 = (u32)((s32)(u32)(t50 >> 32) >> 3) - (u32)((s32)(u32)(t50 >> 32) >> 0x1f);
            if (t48 != t49) {
            L_364a24:
                t53 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t102 = xr.s3;
                t101 = xr.s2;
                t100 = xr.s1;
                t99 = xr.s0;
                cnd_364a24 = (r4 + 0x14) != r5;
                r0 = t53;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t99;
                f1 = t100;
                f2 = t101;
                f3 = t102;
                r4 = r4 + 0x14;
                if (cnd_364a24) goto L_364a24;
            }
            t55 = (u32)sub_305CD0(*G<u32>(r9), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t57 = *G<u32>(fr + 0x20);
            *G<u32>(r9) = *G<u32>(fr + 0x18);
            t59 = *G<u32>(fr + 0x18);
            *G<u32>(r9 + 4) = (t59 + ((r8 + (r8 << 2)) << 2)) + 0x14;
            *G<u32>(r9 + 8) = t59 + ((t57 + (t57 << 2)) << 2);
            r0 = r9 + 4;
            r1 = (t59 + ((r8 + (r8 << 2)) << 2)) + 0x14;
            r2 = t59 + ((t57 + (t57 << 2)) << 2);
            r3 = t57 + (t57 << 2);
            r14 = 0;
        }
    }
L_364a74:
    *G<u32>(fr + 0) = r6;
    t60 = (u32)sub_2A74F4(fr + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t61 = (u32)sub_2A74F4(t60 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r10 + 1;
L_364a90:
    t62 = *G<u32>(fr + 0x14);
    r0 = t62;
    if (r10 < t62) {
        t63 = *G<u8>(r11 + 4);
        r0 = t63;
        if (t63 == 0) goto L_3647bc;
    }
    t65 = (u32)sub_2A79F0(r11, *G<u32>(fr + 0x28) + 0x18, 4, 0, f0, f1, 0, 0, f2, f3);
    t66 = *G<u32>(fr + 0x28);
    t67 = *G<u32>(t66 + 0x20);
    t68 = *G<u32>(t66 + 0x1c);
    r0 = t67;
    r2 = 0;
    r1 = t68;
    r3 = 0;
    r14 = 0;
    r6 = r11;
    r4 = t66 + 0x1c;
    if (t68 != t67) {
        *G<u32>(r4 + 4) = r0 - (r0 - r1);
        sv_364ad8_r1 = r0 - r1;
        r0 = r0 - (r0 - r1);
        r1 = sv_364ad8_r1;
    }
    t69 = (u32)sub_2A79F0(r11, fr + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t69;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    goto L_364c68;
L_364b00:
    t70 = (u32)sub_2A79F0(r6, fr + 0, 1, 0, f0, f1, 0, 0, f2, f3);
    t71 = *G<u32>(r4 + 4);
    t72 = *G<u32>(r4 + 8);
    r2 = 0;
    r1 = t72;
    r0 = t71;
    r3 = 0;
    r14 = 0;
    if (t71 != t72) {
        *G<u32>(r4 + 4) = r0 + 1;
        if (r0 != 0) { t73 = *G<u8>(fr + 0); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t73 : (r0 + 1)); }
        r1 = ((r0 != 0) ? t73 : (r0 + 1));
    } else {
        t74 = *G<u32>(r4);
        cnd_364b34 = (r1 - t74) <= (r0 - t74);
        r2 = t74;
        r7 = r0;
        r3 = r1 - t74;
        r1 = r0 - t74;
        if (!(cnd_364b34)) {
            *G<u32>(r4 + 4) = r0 + 1;
            if (r0 != 0) { t75 = *G<u8>(r0 - 1); }
            if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t75 : (r0 + 1)); }
            r2 = (r0 - 1) - r7;
            r1 = r0 - 1;
            if ((s32)((r0 - 1) - r7) > (s32)0) {
                if ((r2 & 1) != 0) {
                    t76 = *G<u8>(r1 - 1);
                    *G<u8>(r0 - 1) = t76;
                    r3 = t76;
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                }
                cnd_364b80 = (u32)((s32)r2 >> 1) == 0;
                r2 = (u32)((s32)r2 >> 1);
                if (!(cnd_364b80)) {
                L_364b88:
                    *G<u8>(r0 - 1) = *G<u8>(r1 - 1);
                    t78 = *G<u8>(r1 - 2);
                    *G<u8>(r0 - 2) = t78;
                    cnd_364b88 = r2 != 1;
                    r3 = t78;
                    r2 = r2 - 1;
                    r1 = r1 - 2;
                    r0 = r0 - 2;
                    if (cnd_364b88) goto L_364b88;
                }
            }
            t79 = *G<u8>(fr + 0);
            *G<u8>(r7) = t79;
            r0 = t79;
        } else {
            t80 = (((r1 + 0x20) <= ((r1 + (r1 >> 1)) + (r1 >> 3))) ? ((r1 + (r1 >> 1)) + (r1 >> 3)) : (r1 + 0x20));
            t81 = (u32)sub_2FF77C(t80, 0, (r1 + (r1 >> 1)) + (r1 >> 3), r3, f0, f1, 0, 0, f2, f3);
            t82 = *G<u32>(r4);
            r0 = t81;
            r2 = 0;
            r9 = t80;
            r1 = t82;
            r3 = 0;
            r14 = 0;
            r8 = t81;
            if (t82 != r7) {
            L_364bd8:
                if (r0 != 0) { t83 = *G<u8>(r1); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t83 : r3); }
                cnd_364bd8 = (r1 + 1) != r7;
                r3 = ((r0 != 0) ? t83 : r3);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_364bd8) goto L_364bd8;
            }
            t84 = *G<u32>(r4);
            if (((r7 - t84) + r8) != 0) { t85 = *G<u8>(fr + 0); }
            if (((r7 - t84) + r8) != 0) { *G<u8>((r7 - t84) + r8) = ((((r7 - t84) + r8) != 0) ? t85 : r1); }
            t86 = *G<u32>(r4);
            t87 = *G<u32>(r4 + 4);
            r0 = ((r7 - t86) + r8) + 1;
            r1 = t87;
            r2 = t86;
            if (r7 != t87) {
            L_364c24:
                if (r0 != 0) { t88 = *G<u8>(r7); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t88 : r3); }
                cnd_364c24 = (r7 + 1) != r1;
                r3 = ((r0 != 0) ? t88 : r3);
                r7 = r7 + 1;
                r0 = r0 + 1;
                if (cnd_364c24) goto L_364c24;
            }
            t89 = *G<u32>(r4);
            t90 = *G<u32>(r4 + 4);
            t91 = (u32)sub_305CD0(t89, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4) = r8;
            *G<u32>(r4 + 4) = (r8 + (t90 - t89)) + 1;
            *G<u32>(r4 + 8) = r8 + r9;
            r0 = r4 + 4;
            r1 = (r8 + (t90 - t89)) + 1;
            r7 = t90 - t89;
            r2 = r8 + r9;
            r3 = 0;
            r14 = 0;
        }
    }
    r5 = r5 + 1;
L_364c68:
    t93 = *G<u32>(fr + 4);
    r0 = t93;
    if (r5 < t93) {
        t94 = *G<u8>(r6 + 4);
        r0 = t94;
        if (t94 == 0) goto L_364b00;
    }
    return r0;
}

// 0x364c94: machine-generated draft
// not decompiled yet: sub_364CC0
GFUNC(0x364c94, u32, sub_364C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{};
    float t1{}, t2{};
    const Frame fr(48, 32);   // 16 bytes of locals, 8 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 20) = a5;
    *G<u32>(fr + 24) = a6;
    *G<u32>(fr + 28) = a7;
    *G<u32>(fr + 32) = a8;
    *G<u32>(fr + 36) = a9;
    *G<u32>(fr + 40) = a10;
    *G<u32>(fr + 44) = a11;
    t1 = *G<float>(fr + 0x10);
    t2 = *G<float>(fr + 0x14);
    *G<float>(fr + 0) = t1;
    *G<u32>(fr + 4) = 2;
    *G<float>(fr + 8) = t2;
    t3 = (u32)sub_364CC0(r0, 0, r2, r3, t1, t2, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t3;
}
