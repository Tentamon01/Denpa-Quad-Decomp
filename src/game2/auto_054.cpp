// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2bdd98: machine-generated draft
GFUNC(0x2bdd98, u32, sub_2BDD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{};
    bool cnd_2bddc8{};
    r5 = r0;
    r4 = 0;
L_2bdda4:
    t1 = (u32)(s32)*G<s8>((r5 + ((r4 + (r4 << 3)) << 3)) + 0x10);
    r0 = t1;
    if (t1 != 0) {
        return 1;
    }
    cnd_2bddc8 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_2bddc8) goto L_2bdda4;
    return 0;
}

// 0x2bdddc: machine-generated draft
// not decompiled yet: sub_2BDEB8, sub_320C24, sub_320DD4
GFUNC(0x2bdddc, u32, sub_2BDDDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2BDEB8(r0, r1, r2, 0, f0, f1, 0, 0, f2);
    t2 = *G<u32>(r0 + 0x105ec);
    r4 = r0 + 0x105ec;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = 0;
    r5 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_320C24(0x18, 0, 0, r3);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            *G<u32>(r0 + 4) = 0;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = 0;
            *G<u32>(r0 + 0x10) = 0;
            *G<u32>(r0) = 0xffffffff;
            *G<float>(r0 + 0x14) = 0.0f;
            r1 = 0;
            r2 = 0xffffffff;
            f0 = 0.0f;
        }
        t5 = *G<u32>(r5 + 0x36c);
        t6 = *G<u32>(t5 + 8);
        t7 = *G<u32>(t5);
        t8 = *G<u32>(t5 + 4);
        r1 = t5;
        r3 = t6;
        r12 = t8;
        r2 = (((s32)t7 <= (s32)(t6 + 1)) ? 0 : (t6 + 1));
        if (t8 != (((s32)t7 <= (s32)(t6 + 1)) ? 0 : (t6 + 1))) {
            t9 = *G<u32>(r1 + 0xc);
            *G<u32>(t9 + (r3 << 2)) = r0;
            *G<u32>(r1 + 8) = r2;
            r12 = t9;
        }
        r5 = ((r6 != 0) ? 0x5408e8 : r5);
        if (r6 != 0) {
        L_2bde88:
            t11 = *G<u8>(*G<u32>(r4) + 0x377);
            r0 = t11;
            if ((t11 & 1) == 0) {
                t13 = (u32)sub_320DD4(*G<u32>(r5));
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_2bde88;
            }
        }
    }
    return r0;
}

// 0x2bddfc: machine-generated draft
// not decompiled yet: sub_320C24, sub_320DD4
GFUNC(0x2bddfc, u32, sub_2BDDFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x105ec);
    r4 = r0 + 0x105ec;
    r6 = r1;
    r5 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_320C24(0x18, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(r0 + 4) = 0;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = 0;
            *G<u32>(r0 + 0x10) = 0;
            *G<u32>(r0) = 0xffffffff;
            *G<float>(r0 + 0x14) = 0.0f;
            r1 = 0;
            r2 = 0xffffffff;
            f0 = 0.0f;
        }
        t4 = *G<u32>(r5 + 0x36c);
        t5 = *G<u32>(t4 + 8);
        t6 = *G<u32>(t4);
        t7 = *G<u32>(t4 + 4);
        r1 = t4;
        r3 = t5;
        r12 = t7;
        r2 = (((s32)t6 <= (s32)(t5 + 1)) ? 0 : (t5 + 1));
        if (t7 != (((s32)t6 <= (s32)(t5 + 1)) ? 0 : (t5 + 1))) {
            t8 = *G<u32>(r1 + 0xc);
            *G<u32>(t8 + (r3 << 2)) = r0;
            *G<u32>(r1 + 8) = r2;
            r12 = t8;
        }
        r5 = ((r6 != 0) ? 0x5408e8 : r5);
        if (r6 != 0) {
        L_2bde88:
            t10 = *G<u8>(*G<u32>(r4) + 0x377);
            r0 = t10;
            if ((t10 & 1) == 0) {
                t12 = (u32)sub_320DD4(*G<u32>(r5));
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_2bde88;
            }
        }
    }
    return r0;
}

// 0x2bdeb8: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2760D0, sub_2B5A28, sub_2BD404, sub_2E0604, sub_2E0674, sub_2E0A5C, sub_30454C
GFUNC(0x2bdeb8, u32, sub_2BDEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_2bdeb8a{}, fl_2bdeb8b{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2E0604(r0, r1, r2);
    t2 = *G<u32>(t1 + 0x58);
    fl_2bdeb8a = (t2 << 0x17) >> 0x1b;
    fl_2bdeb8b = 8;
    r5 = r0;
    r6 = r1;
    r7 = r2;
    f16 = f0;
    r4 = r3;
    r14 = 0;
    r0 = (t2 << 0x17) >> 0x1b;
    r1 = ((((t2 << 0x17) >> 0x1b) == 8) ? 0x38f07400 : 0xde6a5400);
    r2 = 0;
    r3 = 0;
    if (((t2 << 0x17) >> 0x1b) != 8) {
        if ((s32)fl_2bdeb8a > (s32)fl_2bdeb8b) goto L_2bdfa0;
        if (r0 != 1) {
            r1 = ((r0 == 2) ? 0xa46dec00 : r1);
            if (r0 != 2) {
                r1 = ((r0 == 4) ? 0xc7144c00 : r1);
                if (r0 != 4) {
                    r1 = ((r0 == 6) ? 0x9d5a4c00 : r1);
                }
            }
        }
    }
L_2bdf24:
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2745A8(r5, r1, 0, 0, f16, f1, *G<u32>(fr + 0), 0, f2);
    if (r4 != 0) { t4 = (u32)sub_2760D0(((r4 != 0) ? r5 : t3), 0, 0, 0); }
    t5 = (u32)sub_274724(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(r5 + 0x10600);
    if (t6 != 0) { t7 = (u32)sub_274568(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t8 = (u32)sub_2E0674(r5, r6, r7);
    t9 = *G<u32>(t8 + 0x10);
    t10 = *G<u32>(t9 + 0x14);
    t11 = *G<u32>(t9 + 0x18);
    t12 = *G<u32>(t9 + 0x1c);
    t13 = *G<u32>(r5 + 0x10600);
    *G<u32>(t13 + 0x1c) = t10;
    *G<u32>(t13 + 0x20) = t11;
    *G<u32>(t13 + 0x24) = t12;
    r0 = t13 + 0x1c;
    r3 = t12;
    r2 = t11;
    r1 = t10;
    r14 = 0;
    r4 = r5 + 0x10600;
    if (r6 != 1) goto L_2bdfc8;
    goto L_2bdfbc;
L_2bdfa0:
    r1 = ((r0 == 0xa) ? 0xf2eacc00 : r1);
    if (r0 == 0xa) goto L_2bdf24;
    r1 = (((r0 == 0x10) || (r0 == 0x14)) ? 0xf9e7cc00 : r1);
    goto L_2bdf24;
L_2bdfbc:
    t14 = *G<u32>(r4);
    *G<u8>(t14 + 0x1a) = 1;
    r0 = t14;
    r1 = 1;
L_2bdfc8:
    t15 = (u32)sub_274724(r5, 1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t16 = (u32)sub_27607C(r5, 0);
    t17 = (u32)sub_2BD404(r5, 0, 0);
    t18 = (u32)sub_274664(r5, 0);
    t19 = (u32)sub_2E0A5C(r5, r6, r7);
    t20 = (u32)sub_2B5A28(t19, 1);
    return sub_30454C(0xc);
}

// 0x2be048: machine-generated draft
// not decompiled yet: sub_2BE880, sub_2F2CDC, sub_2FE628, sub_2FE658, sub_307DD8, sub_311454, sub_3154A4, sub_318A78, sub_31B9F4, sub_31C77C, sub_31CA70, sub_41D354, sub_41D554
GFUNC(0x2be048, u32, sub_2BE048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{};
    u32 t1{}, t105{}, t112{}, t116{}, t117{}, t118{}, t120{}, t123{}, t125{}, t130{}, t134{}, t135{}, t15{}, t20{}, t27{}, t28{}, t30{}, t33{}, t35{}, t37{}, t42{}, t43{}, t44{}, t45{}, t48{}, t5{}, t52{}, t53{}, t55{}, t58{}, t6{}, t63{}, t74{}, t80{}, t81{}, t85{}, t87{}, t90{}, t92{}, t97{}, t98{};
    float sv_2be354_f0{}, t10{}, t101{}, t103{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t12{}, t13{}, t14{}, t16{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t31{}, t32{}, t34{}, t36{}, t38{}, t39{}, t40{}, t41{}, t46{}, t47{}, t49{}, t50{}, t51{}, t54{}, t56{}, t57{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t83{}, t9{}, t99{};
    bool cnd_2be550{}, cnd_2be7f8{};
    const Frame fr(216);   // 216 bytes of locals
    t1 = *G<u8>(r0 + 0x1d);
    r4 = r0;
    f21 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x14);
        t3 = *G<float>(r4 + 0x18);
        r0 = r4 + 0x14;
        f0 = t2;
        f1 = t3;
        if (!(t2 > t3)) {
            t5 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
            t6 = xr.r1;
            t7 = *G<float>(r4 + 0x14);
            t8 = *G<float>(t5 + 0x1c);
            t9 = *G<float>(t5 + 0x20);
            t10 = *G<float>(t5 + 0x24);
            *G<float>(r4 + 0x14) = t7 + f21 * 60.0f;
            t11 = *G<float>(r4 + 0x18);
            r0 = t5 + 0x20;
            r1 = t6;
            r2 = 0;
            r14 = 0;
            f0 = t7 + f21 * 60.0f;
            f28 = 60.0f;
            r5 = t5;
            f16 = t8;
            f19 = t9;
            f20 = t10;
            f1 = t11;
            if (!((t7 + f21 * 60.0f) > t11)) {
                t12 = *G<float>(r4 + 0x28);
                *G<float>(fr + 0x60) = t12;
                t13 = *G<float>(r4 + 0x2c);
                *G<float>(fr + 0x64) = t13;
                t14 = *G<float>(r4 + 0x30);
                *G<float>(fr + 0x68) = t14;
                *G<float>(fr + 0x10) = t12 - f16;
                *G<float>(fr + 0x14) = t13 - f19;
                *G<float>(fr + 0x18) = t14 - f20;
                f3 = f16;
                f1 = t12 - f16;
                r6 = 0x3727c5ac;
                f0 = t13 - f19;
                f25 = 0.0f;
                f2 = t14 - f20;
                f27 = 1.0f;
                r7 = 0xb727c5ac;
                r0 = f2u((t12 - f16));
                if ((s32)f2u((t12 - f16)) < (s32)0x3727c5ac) {
                    r0 = f2u(f1);
                    if (f2u(f1) < r7) {
                        r0 = f2u(f0);
                        if ((s32)f2u(f0) < (s32)r6) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r7) {
                                r0 = f2u(f2);
                                if ((s32)f2u(f2) < (s32)r6) {
                                    r0 = f2u(f2);
                                    if (f2u(f2) < r7) {
                                        *G<float>(fr + 0x10) = f25;
                                        *G<float>(fr + 0x14) = f25;
                                        *G<float>(fr + 0x18) = f27;
                                        goto L_2be160;
                                    }
                                }
                            }
                        }
                    }
                }
                t15 = (u32)sub_311454(fr + 0x10);
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            L_2be160:
                t16 = *G<float>(r4 + 0x38);
                *G<float>(fr + 0x80) = *G<float>(fr + 0x10) * t16;
                *G<float>(fr + 0x84) = *G<float>(fr + 0x14) * t16;
                *G<float>(fr + 0x88) = *G<float>(fr + 0x18) * t16;
                t20 = (u32)sub_3154A4(fr + 0x60, fr + 0x80, fr + 0x74);
                t21 = *G<float>(fr + 0x74);
                *G<float>(fr + 0x60) = t21;
                t22 = *G<float>(fr + 0x78);
                *G<float>(fr + 0x64) = t22;
                t23 = *G<float>(fr + 0x7c);
                *G<float>(fr + 0x68) = t23;
                *G<float>(fr + 4) = t21;
                *G<float>(fr + 8) = t22;
                *G<float>(fr + 0xc) = t23;
                t24 = *G<float>(r5 + 0x14);
                t25 = (((t21 - f16) * (t21 - f16)) + (t22 - f19) * (t22 - f19)) + (t23 - f20) * (t23 - f20);
                f0 = t25;
                f1 = sqrtf(t25);
                r2 = fr + 0x74;
                r0 = t20;
                r1 = fr + 0x80;
                r14 = 0;
                f2 = t24;
                if (!(sqrtf(t25) < t24)) {
                    t26 = *G<float>(r5 + 0x18);
                    f0 = t26;
                    if (!(f1 > t26)) goto L_2be210;
                }
            }
            t27 = (u32)sub_2BE880(r4, 0, 0, r3, f0, f1, 0, 0, f2);
            t28 = xr.r1;
            r1 = t28;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_2be204:
    return r0;
L_2be210:
    t30 = (u32)sub_31CA70(fr + 0x10, fr + 0x14, 0, 0, (*G<float>(r5 + 4) * 0.008726646192371845f) * 40.7436637878418f, 0.0f, 0, 0, f2);
    t31 = *G<float>(fr + 0x10);
    t32 = *G<float>(fr + 0x14);
    t33 = *G<u16>(r5);
    t34 = *G<float>(r5 + 0x14);
    f0 = ((t31 / t32) * t34) * (f1 / f2);
    f16 = f1 / f2;
    f26 = 0.5f;
    r1 = fr + 0x14;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = (((t31 / t32) * t34) * (f1 / f2)) * 9.999999747378752e-05f;
    f1 = 9.999999747378752e-05f;
    f2 = t34;
    if ((t33 & 2) != 0) {
        *G<u16>(r5) = r0 & 0xfffffffd;
        t35 = (u32)sub_2F2CDC(r5);
        r1 = 0;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t36 = *G<float>(r4 + 0x18);
    t37 = *G<u8>(r4 + 0x1e);
    t38 = *G<float>(r5 + 0x34);
    t39 = *G<float>(r5 + 0x38);
    t40 = *G<float>(r5 + 0x3c);
    f1 = (t36 * 0.20000000298023224f) + t36 * 0.10000000149011612f;
    f3 = t36;
    f4 = 0.10000000149011612f;
    f0 = 0.125f;
    f16 = t36 * 0.20000000298023224f;
    f17 = f27;
    r0 = t37;
    f22 = t38;
    f24 = t39;
    f23 = t40;
    r1 = 1;
    f2 = ((t36 * 0.20000000298023224f) + t36 * 0.10000000149011612f) + t36 * 0.125f;
    if (t37 != 0) {
        if (r0 != 1) goto L_2be444;
    } else {
        t41 = *G<float>(r4 + 0x14);
        f0 = t41;
        if (t41 < f16) {
            t42 = *G<u32>(r4 + 0x10);
            t43 = ((t42 != 0) ? !(f0 > ((t42 != 0) ? (f16 * f26) : (f0 / f16))) : ((s32)t42 <= (s32)0));
            f1 = ((t42 != 0) ? (f16 * f26) : (f0 / f16));
            r0 = t42;
            f2 = (f0 / f16) * (f0 / f16);
            f17 = ((f0 / f16) * (f0 / f16)) * (f0 / f16);
            if (t43 != 0) goto L_2be444;
            if ((r0 + 0x28) != 0) goto L_2be444;
            t44 = (u32)sub_318A78(r0, 0, 0, r3, f27, f25, 0, 0, f2, f3);
            t45 = xr.r1;
            t46 = xr.s1;
            f1 = t46;
            r2 = 0;
            r1 = t45;
            r0 = t44;
            r3 = 0;
            r14 = 0;
            goto L_2be444;
        }
        if (f0 < f1) {
            t47 = f27 - (((f0 - f16) / (f1 - f16)) * ((f0 - f16) / (f1 - f16))) * f4;
            f17 = t47;
            f2 = (f0 - f16) / (f1 - f16);
            f0 = ((f0 - f16) / (f1 - f16)) * ((f0 - f16) / (f1 - f16));
            f1 = f1 - f16;
            goto L_2be444;
        }
        if (f2 > f0) {
            f3 = f0 - f1;
            f17 = 0.8999999761581421f;
            sv_2be354_f0 = ((f0 - f1) / (f2 - f1)) * ((f0 - f1) / (f2 - f1));
            f1 = (f0 - f1) / (f2 - f1);
            f0 = sv_2be354_f0;
            goto L_2be420;
        }
        t48 = *G<u8>(r4 + 0x1f);
        r0 = t48;
        if (t48 != 0) goto L_2be444;
        goto L_2be434;
    }
    t49 = *G<float>(r4 + 0x14);
    if (t49 < f16) { *G<float>(r4 + 0x14) = f16; }
    f5 = 1.2000000476837158f;
    f0 = t49;
    f4 = 0.30000001192092896f;
    f18 = f18 * 1.2000000476837158f;
    if (t49 < f16) goto L_2be444;
    if (f0 < f1) {
        t50 = (((f0 - f16) / (f1 - f16)) * ((f0 - f16) / (f1 - f16))) * ((f0 - f16) / (f1 - f16));
        f2 = f0 - f16;
        f1 = ((f0 - f16) / (f1 - f16)) * ((f0 - f16) / (f1 - f16));
        f17 = f27 - t50 * f4;
        f0 = t50;
        goto L_2be444;
    }
    if (!(f2 > f0)) goto L_2be428;
    t51 = (((f0 - f1) / (f2 - f1)) * ((f0 - f1) / (f2 - f1))) * ((f0 - f1) / (f2 - f1));
    f3 = f0 - f1;
    f17 = 0.699999988079071f;
    f1 = ((f0 - f1) / (f2 - f1)) * ((f0 - f1) / (f2 - f1));
    f0 = t51;
L_2be420:
    f17 = f17 + f0 * f4;
    goto L_2be444;
L_2be428:
    t52 = *G<u8>(r4 + 0x1f);
    r0 = t52;
    if (t52 != 0) goto L_2be444;
L_2be434:
    *G<u8>(r4 + 0x1f) = r1;
    *G<float>(r4 + 0x24) = f25;
    *G<float>(r4 + 0x20) = f3 - f0;
    f0 = f3 - f0;
L_2be444:
    *G<float>(fr + 0x24) = f23 * (((f17 * f16) * 200.0f) * f18);
    *G<float>(fr + 0x1c) = f22 * (((f17 * f16) * 200.0f) * f18);
    *G<float>(fr + 0x20) = f24 * (((f17 * f16) * 200.0f) * f18);
    t53 = (u32)sub_31B9F4(fr + 4, fr + 0x1c, fr + 4);
    t54 = *G<float>(fr + 0xc);
    t55 = (u32)sub_41D354(r5, fr + 0x74, 0);
    t56 = *G<float>(fr + 0x78);
    t57 = *G<float>(fr + 0x7c);
    t58 = *G<u8>(r4 + 0x1e);
    t59 = *G<float>(fr + 8);
    t60 = ((t56 * (t54 - f20)) / t57) - f18 * ((t58 != 1) ? 600.0f : ((t58 == 1) ? 1600.0f : (t56 * (t54 - f20))));
    t61 = *G<float>(fr + 0x64);
    *G<float>(fr + 8) = t59 - t61;
    f0 = (f16 * 200.0f) * f18;
    f17 = 200.0f;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t58;
    f1 = t61;
    f2 = (f19 + t60) - t61;
    r14 = 0;
    f20 = t54 - f20;
    f3 = t59 - t61;
    f4 = 2.0f;
    f5 = f16 * 200.0f;
    if (!(((f19 + t60) - t61) < ((f16 * 200.0f) * f18))) goto L_2be550;
    f4 = f3 / f0;
    f0 = (f3 / f0) * f2;
L_2be4f0:
    *G<float>(fr + 8) = f0;
L_2be4f4:
    *G<float>(fr + 8) = f0 + f1;
    t62 = *G<float>(r4 + 0x34);
    *G<float>(fr + 8) = (f0 + f1) + t62;
    t63 = *G<u8>(r4 + 0x1f);
    f0 = (f0 + f1) + t62;
    f17 = f27;
    r0 = t63;
    f1 = t62;
    if (t63 == 0) goto L_2be57c;
    t64 = *G<float>(r4 + 0x24);
    t65 = *G<float>(r4 + 0x20);
    f0 = t64;
    f1 = t65;
    if (!(t65 > t64)) goto L_2be570;
    *G<float>(r4 + 0x24) = f0 + f21 * f28;
    *G<float>(r4 + 0x24) = fselect(((f0 + f21 * f28) > f1), f1, (f0 + f21 * f28));
    f2 = fselect(((f0 + f21 * f28) > f1), f1, (f0 + f21 * f28)) / f1;
    f17 = f27 - (fselect(((f0 + f21 * f28) > f1), f1, (f0 + f21 * f28)) / f1);
    f0 = fselect(((f0 + f21 * f28) > f1), f1, (f0 + f21 * f28));
    goto L_2be57c;
L_2be550:
    t66 = ((f2 > (f0 * f4)) ? (f3 * ((f2 > (f0 * f4)) ? 1.5f : (f0 * f4))) : ((f2 > (f0 * f4)) ? 1.5f : (f0 * f4)));
    if (!(f2 > (f0 * f4))) { t67 = *G<float>(fr + 8); }
    cnd_2be550 = !(f2 > (f0 * f4));
    f0 = (!(f2 > (f0 * f4)) ? t67 : t66);
    if (cnd_2be550) goto L_2be4f4;
    goto L_2be4f0;
L_2be570:
    f17 = ((f0 == f1) ? f25 : f17);
L_2be57c:
    t68 = *G<float>(r5 + 0x28);
    *G<float>(fr + 0x30) = t68 - *G<float>(r5 + 0x1c);
    t70 = *G<float>(r5 + 0x2c);
    *G<float>(fr + 0x34) = t70 - *G<float>(r5 + 0x20);
    t72 = *G<float>(r5 + 0x30);
    *G<float>(fr + 0x38) = t72 - *G<float>(r5 + 0x24);
    t74 = (u32)sub_311454(fr + 0x30);
    t75 = *G<float>(r4 + 0x14);
    t76 = *G<float>(fr + 0x30);
    *G<float>(fr + 0x50) = t76 * t75;
    t77 = *G<float>(fr + 0x34);
    *G<float>(fr + 0x54) = t77 * t75;
    t78 = *G<float>(fr + 0x38);
    *G<float>(fr + 0x58) = t78 * t75;
    t79 = *G<float>(r4 + 0x18);
    f0 = t79;
    f1 = t78;
    r0 = f2u(t79);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f2 = t78 * t75;
    f3 = t76 * t75;
    f4 = t77 * t75;
    if ((s32)f2u(t79) < (s32)r6) {
        r0 = f2u(f0);
        if (f2u(f0) < r7) {
            f0 = ((f0 < f25) ? -9.999999747378752e-06f : (!(f0 < f25) ? 9.999999747378752e-06f : f0));
        }
    }
    *G<float>(fr + 0x24) = (f2 * (f27 / f0)) * 10.0f;
    *G<float>(fr + 0x1c) = (f3 * (f27 / f0)) * 10.0f;
    *G<float>(fr + 0x20) = (f4 * (f27 / f0)) * 10.0f;
    t80 = (u32)sub_31B9F4(fr + 4, fr + 0x1c, fr + 4);
    t81 = *G<u32>(r4 + 0x10);
    r3 = fr + 0x1c;
    r2 = fr + 4;
    r1 = fr + 0x1c;
    r0 = t81;
    f2 = (f3 * (f27 / f0)) * 10.0f;
    r14 = 0;
    f3 = (f4 * (f27 / f0)) * 10.0f;
    f4 = f4 * (f27 / f0);
    if (t81 != 0) {
        t82 = *G<float>(fr + 0x30);
        t83 = *G<float>(fr + 0x34);
        *G<float>(fr + 0x7c) = *G<float>(fr + 0x38) * -2.0f;
        *G<float>(fr + 0x74) = t82 * f25;
        *G<float>(fr + 0x78) = t83 * f25;
        t85 = (u32)sub_3154A4(fr + 4, fr + 0x74, fr + 0x80);
        t87 = (u32)sub_307DD8(*G<u32>(r4 + 0x10), fr + 0x80);
        t90 = (u32)sub_2FE658(*G<u32>(r4 + 0x10), 0, 0, 0, f18);
        t92 = (u32)sub_2FE628(*G<u32>(r4 + 0x10), 0, 0, 0, f17);
        t97 = vcall(*G<u32>(r4 + 0x10), 3, 1);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t97;
        r14 = 0;
    }
    t98 = (u32)sub_41D554(r5);
    t99 = *G<float>(r5 + 0x28);
    *G<float>(fr + 0x6c) = t99 - *G<float>(r5 + 0x1c);
    t101 = *G<float>(r5 + 0x2c);
    *G<float>(fr + 0x70) = t101 - *G<float>(r5 + 0x20);
    t103 = *G<float>(r5 + 0x30);
    *G<float>(fr + 0x74) = t103 - *G<float>(r5 + 0x24);
    t105 = (u32)sub_311454(fr + 0x6c);
    t106 = *G<float>(r5 + 0x3c);
    t107 = *G<float>(fr + 0x70);
    t108 = *G<float>(fr + 0x74);
    t109 = *G<float>(fr + 0x6c);
    t110 = *G<float>(r5 + 0x34);
    t111 = *G<float>(r5 + 0x38);
    *G<float>(fr + 0x3c) = (t107 * t106) - t108 * t111;
    *G<float>(fr + 0x40) = (t108 * t110) - t109 * t106;
    *G<float>(fr + 0x44) = (t109 * t111) - t107 * t110;
    t112 = (u32)sub_311454(fr + 0x3c);
    t113 = *G<float>(fr + 0x3c);
    *G<float>(fr + 0x1c) = t113 * (1000.0f * f18);
    t114 = *G<float>(fr + 0x40);
    *G<float>(fr + 0x20) = t114 * (1000.0f * f18);
    t115 = *G<float>(fr + 0x44);
    *G<float>(fr + 0x24) = t115 * (1000.0f * f18);
    t116 = *G<u8>(r4 + 0x1c);
    r0 = t116 - 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = (t115 * (1000.0f * f18)) * (float)(s32)(t116 - 1);
    f1 = ((t113 * (1000.0f * f18)) * (float)(s32)(t116 - 1)) * f26;
    f2 = (t114 * (1000.0f * f18)) * (float)(s32)(t116 - 1);
    f3 = t115 * (1000.0f * f18);
    f6 = t109;
    r5 = r5 + 0x34;
    f8 = t107;
    f7 = t108;
    f16 = 1000.0f * f18;
    goto L_2be7c4;
L_2be7c4:
    *G<float>(fr + 0x58) = f0 * f26;
    *G<float>(fr + 0x50) = f1;
    *G<float>(fr + 0x54) = f2 * f26;
    t117 = (u32)sub_31B9F4(fr + 4, fr + 0x50, fr + 4);
    t118 = *G<u8>(r4 + 0x1c);
    f2 = f2 * f26;
    r3 = fr + 0x50;
    r2 = fr + 4;
    r1 = fr + 0x50;
    r0 = t118;
    r14 = 0;
    r5 = 0;
    if ((s32)t118 <= (s32)0) goto L_2be204;
L_2be7f8:
    t120 = (u32)sub_307DD8(*G<u32>(r4 + (r5 << 2)), fr + 4);
    t123 = (u32)sub_2FE658(*G<u32>(r4 + (r5 << 2)), 0, 0, 0, f18);
    t125 = (u32)sub_2FE628(*G<u32>(r4 + (r5 << 2)), 0, 0, 0, f17);
    t130 = vcall(*G<u32>(r4 + (r5 << 2)), 3, 1);
    *G<float>(fr + 0x6c) = *G<float>(fr + 0x3c) * f16;
    *G<float>(fr + 0x70) = *G<float>(fr + 0x40) * f16;
    *G<float>(fr + 0x74) = *G<float>(fr + 0x44) * f16;
    t134 = (u32)sub_3154A4(fr + 4, fr + 0x6c, fr + 4);
    t135 = *G<u8>(r4 + 0x1c);
    cnd_2be7f8 = (s32)t135 > (s32)(r5 + 1);
    r0 = t135;
    r1 = fr + 0x6c;
    r2 = fr + 4;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_2be7f8) goto L_2be7f8;
    return r0;
}

// 0x2be880: machine-generated draft
// not decompiled yet: sub_2FE628
EXTRA_RESULTS(0x2be880, 2)
GFUNC(0x2be880, u32, sub_2BE880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t6{}, t8{}, t9{};
    bool cnd_2be8ac{};
    *G<u8>(r0 + 0x1d) = r1;
    t1 = *G<u8>(r0 + 0x1c);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_2be8ac:
        t2 = *G<u32>(r5 + (r4 << 2));
        t3 = (u32)(s32)*G<s8>(r5 + 0x1d);
        t6 = vcall(t2, 3, t3, *G<u32>(*G<u32>(t2) + 0xc), r3);
        t8 = (u32)sub_2FE628(*G<u32>(r5 + (r4 << 2)), 0, 0, 0, ((r6 == 0) ? f16 : f17));
        t9 = xr.r1;
        t10 = *G<u8>(r5 + 0x1c);
        cnd_2be8ac = (s32)t10 > (s32)(r4 + 1);
        r0 = t10;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2be8ac) goto L_2be8ac;
    }
    t11 = *G<u32>(r5 + 0x10);
    r0 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r0);
        t13 = (u32)(s32)*G<s8>(r5 + 0x1d);
        t15 = vcall(r0, 3, t13, *G<u32>(t12 + 0xc), r3);
        return sub_2FE628(*G<u32>(r5 + 0x10), 0, 0, 0, ((r6 == 0) ? f16 : f17));
    }
    return (xr.r1 = r1, r0);
}

// 0x2be92c: machine-generated draft
// not decompiled yet: sub_17A1E0, sub_1DF064, sub_1DF190, sub_2F1E08, sub_300DA8, sub_320C24
GFUNC(0x2be92c, u32, sub_2BE92C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4c9614;
    *G<u32>(r0 + 4) = r1;
    t1 = (u32)sub_320C24(0x68, 0, 0, r3);
    t2 = xr.r1;
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    r7 = 0;
    r0 = t1;
    r1 = t2;
    if (t1 != 0) {
        *G<u32>(r0 + 0xc) = 0x4c92bc;
        *G<u32>(r0 + 0x10) = r7;
        *G<float>(r0 + 0x44) = f16;
        *G<u32>(r0 + 0x50) = r7;
        *G<float>(r0 + 0x60) = 0.5f;
        *G<u8>(r0 + 0x64) = r7;
        r2 = 0x4c92bc;
        r1 = r0 + 0xc;
        f0 = 0.5f;
    }
    *G<u32>(r4 + 8) = r0;
    t3 = (u32)sub_1DF190(r4 + 0xc);
    *G<u8>(t3 + 8) = r7;
    *G<u8>(t3 + 0x10) = r7;
    *G<u8>(t3 + 0x12) = r7;
    *G<u8>(0x11e8 + r6) = r7;
    t4 = *G<u32>(t3 - 4);
    *G<u32>(fr + 0) = 4;
    t5 = (u32)sub_2F1E08(0, 0x1f, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(t4 + 0x50) = t5;
    t6 = (u32)sub_17A1E0(t5, 1);
    *G<float>(t4 + 0x54) = f16;
    *G<float>(t4 + 0x58) = f16;
    *G<float>(t4 + 0x5c) = f16;
    *G<float>(t4) = 300.0f;
    *G<float>(t4 + 4) = f16;
    *G<float>(t4 + 8) = 230.0f;
    *G<float>(t4 + 0x4c) = 1.0f;
    *G<float>(t4 + 0x48) = f16;
    *G<float>(t4 + 0x40) = 7.5f;
    *G<float>(t4 + 0x44) = 3.0f;
    t8 = (u32)sub_300DA8(*G<u32>(t4 + 0x50), 0, 0, 0, f16);
    t9 = (u32)sub_1DF064(t3, 0, 0, 0);
    return t3 - 0xc;
}

// 0x2bea5c: machine-generated draft
GFUNC(0x2bea5c, u32, sub_2BEA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = 1;
    *G<u32>(r0 + 0x14) = *G<u32>(r0);
    *G<u32>(r0 + 0x18) = *G<u32>(r0 + 4);
    *G<u32>(r0 + 0x1c) = *G<u32>(r0 + 8);
    *G<float>(r0 + 0x20) = 300.0f;
    *G<float>(r0 + 0x24) = -50.0f;
    *G<float>(r0 + 0x28) = 230.0f;
    *G<float>(r0 + 0x30) = 0.5f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<u8>(r0 + 0x3c) = 3;
    *G<u32>(r0 + 0x2c) = r0;
    *G<u8>(r0 + 0x3d) = 0;
    *G<u8>(r0 + 0x64) = 1;
    return r0;
}

// 0x2beae4: machine-generated draft
// not decompiled yet: sub_2F0B48, sub_303084, sub_303094, sub_309588, sub_3095D4
GFUNC(0x2beae4, u32, sub_2BEAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 8);
    r4 = r0;
    r5 = 0x540a10;
    r1 = 8;
    r2 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 0x1c);
        r1 = t3;
        r6 = 0;
        if (t3 != 1) {
            if (r1 == 2) goto L_2beb88;
            r0 = ((r1 != 3) ? 0 : r0);
            if (r1 != 3) goto L_2beba0;
            t4 = (u32)sub_2F0B48();
            r0 = t4;
            r1 = 0;
            r14 = 0;
            if (t4 == 0) goto L_2beb9c;
            t5 = *G<u32>(r5);
            t6 = (u32)sub_303094(t5, 8);
            r5 = t5;
            r1 = t6;
            r0 = t6;
            r2 = 0;
            r14 = 0;
            if (t6 == 0) goto L_2bebd8;
            goto L_2bebd0;
        }
        t7 = *G<u32>(r0 + 0xc);
        r1 = t7;
        if ((t7 & 2) != 0) goto L_2beb9c;
        t8 = *G<u32>(r4 + 0x18);
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t9 = (u32)sub_3095D4(r0, t8, r6, r6, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t10 = xr.r1;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r0 = t9;
        r14 = 0;
        goto L_2bebe8;
    L_2beb88:
        t11 = (u32)sub_309588(r0);
        r0 = t11;
        r14 = 0;
        if (t11 == 0) goto L_2beba8;
    L_2beb9c:
        r0 = 1;
    }
L_2beba0:
    return r0;
L_2beba8:
    t12 = *G<u8>(r4 + 0x1d);
    r0 = t12;
    if (t12 == 0) goto L_2bebe8;
    t13 = *G<u32>(r5);
    t14 = (u32)sub_303094(t13, 8);
    r5 = t13;
    r1 = t14;
    r0 = t14;
    r2 = 0;
    r14 = 0;
    if (t14 == 0) goto L_2bebd8;
L_2bebd0:
    t15 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bebd8:
    *G<u8>(r4 + 0x1c) = r6;
    return 0;
L_2bebe8:
    *G<u8>(r4 + 0x1c) = *G<u8>(r4 + 0x1c) + 1;
    return 1;
}

// 0x2bec04: machine-generated draft
GFUNC(0x2bec04, u32, sub_2BEC04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x368);
    *G<u32>(t1 + 0x12c) = 0;
    *G<u8>(t1 + 0x130) = 0;
    *G<u8>(t1 + 0x131) = 1;
    *G<float>(t1 + 0x134) = 0.6000000238418579f;
    *G<float>(t1 + 0x138) = 0.6000000238418579f;
    t2 = *G<u32>(r0 + 0x368);
    *G<u32>(t2 + 0x11c) = 0;
    *G<u32>(t2 + 0x120) = r0;
    t3 = *G<u32>(r0 + 0x368);
    *G<u32>(t3 + 0x124) = 0;
    *G<u32>(t3 + 0x128) = r0;
    *G<u8>(r0 + 0x39b) = 1;
    return r0;
}

// 0x2bec50: machine-generated draft
GFUNC(0x2bec50, u32, sub_2BEC50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x300);
    t3 = *G<u32>(t1 + 0x304);
    return ((t2 == t3) ? 0 : ((t2 != t3) ? 1 : t3));
}

// 0x2bec6c: machine-generated draft
// not decompiled yet: sub_2E8AA4, sub_2F9E4C, sub_3154A4
GFUNC(0x2bec6c, u32, sub_2BEC6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t11{}, t13{}, t14{}, t2{}, t8{};
    float t15{}, t16{}, t17{};
    const Frame fr(112);   // 112 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x50) + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t2 + 0x14);
    *G<u32>(fr + 8) = *G<u32>(t2 + 0x18);
    *G<u32>(fr + 0xc) = *G<u32>(t2 + 0x1c);
    t8 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(r0 + 0x50) + 0x10), 0x48f000, fr + 0x18, r3, f0, f1, 0, 0, f2, f3);
    t10 = *G<u32>(r0 + 0x50);
    t11 = *G<u16>(fr + 0x18);
    t13 = (u32)sub_2F9E4C(*G<u32>(t10 + 0x10), t11, fr + 0x44, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_3154A4(fr + 4, fr + 0x44, fr + 0x34);
    t15 = *G<float>(fr + 0x34);
    t16 = *G<float>(fr + 0x38);
    t17 = *G<float>(fr + 0x3c);
    *G<u32>(r0 + 0x10) = 1;
    *G<u32>(r0 + 0x14) = *G<u32>(r0);
    *G<u32>(r0 + 0x18) = *G<u32>(r0 + 4);
    *G<u32>(r0 + 0x1c) = *G<u32>(r0 + 8);
    *G<float>(r0 + 0x20) = 135.0f;
    *G<float>(r0 + 0x24) = 0.0f - sqrtf((((t15 * t15) + t16 * t16) + t17 * t17));
    *G<float>(r0 + 0x28) = 230.0f;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<u8>(r0 + 0x3c) = 3;
    *G<u32>(r0 + 0x2c) = r0;
    *G<u8>(r0 + 0x3d) = 0;
    return r0 + 0xc;
}

// 0x2bed78: machine-generated draft
// not decompiled yet: sub_2A7D14, sub_316C94
GFUNC(0x2bed78, u32, sub_2BED78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (u32)sub_316C94(0x7cfc8400 + t2, (t1 + 0x395f) + (((0x7cfc8400 + t2) < 0x7cfc8400) ? 1 : 0), 0x5265c00, 0);
    t6 = (u32)sub_2A7D14(fr + 0, 0, 0, t3 - 0xb2407);
    return *G<u32>(fr + 0);
}

// 0x2bedd0: machine-generated draft
// not decompiled yet: sub_2FD268, sub_309A20
GFUNC(0x2bedd0, u32, sub_2BEDD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x34);
    if (r1 != 0) { *G<u8>(r1) = 0; }
    t2 = (u32)sub_2FD268(r0);
    r4 = r1;
    r5 = 0;
    r7 = t1;
    r0 = t2;
    r14 = 0;
    r1 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0x100));
        if (t5 > r0) { *G<u32>(t3 + 0x108) = ((t5 <= r0) ? 0xffffffff : r0); }
        if (t5 > r0) { *G<u8>(t3 + 0x110) = 1; }
        t6 = (u32)sub_309A20(t3 + 0xfc, ((t5 <= r0) ? 0xffffffff : r0));
        *G<u32>(t3 + 0x10c) = t6;
        t8 = *G<u8>(t6 + 6);
        r1 = t8;
        r5 = 1;
        r8 = 1;
        r6 = t3 + 0xfc;
        r0 = t6;
        r2 = 0;
        r14 = 0;
        if ((s32)t8 <= (s32)r7) goto L_2bee40;
    }
L_2bee38:
    return r5;
L_2bee40:
    t9 = *G<u16>(r0 + 4);
    if (r4 != 0) { *G<u8>(r4) = r8; }
    t10 = *G<u8>(r0 + 0xa);
    r5 = t9;
    r1 = t10;
    if ((s32)t10 > (s32)r7) goto L_2bee38;
    t11 = *G<u16>(r0 + 8);
    if (r4 != 0) { *G<u8>(r4) = ((r4 != 0) ? 2 : r1); }
    t12 = *G<u8>(r0 + 0xe);
    r5 = t11;
    r1 = t12;
    if ((s32)t12 > (s32)r7) goto L_2bee38;
    t13 = *G<u16>(r0 + 0xc);
    if (r4 != 0) { *G<u8>(r4) = ((r4 != 0) ? 3 : r0); }
    r5 = t13;
    r0 = ((r4 != 0) ? 3 : r0);
    goto L_2bee38;
}

// 0x2bee8c: machine-generated draft
// not decompiled yet: sub_17F020, sub_26C42C, sub_2CC1C0, sub_2CC4F8, sub_2CE92C, sub_2CEA14, sub_2CEAAC, sub_2EE7A0, sub_2F4BA4, sub_2F5278, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305C8C, sub_306494, sub_3064A4, sub_30804C, sub_30845C, sub_30921C, sub_309330, sub_320AB0
GFUNC(0x2bee8c, u32, sub_2BEE8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t8{}, t9{};
    float t19{}, t2{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_309330(r0 + 0x10);
    t2 = subf_2ED8DC(r0 + 0x10, 0, r2, r3);
    *G<float>(r0 + 0xd4) = t2;
    t3 = (u32)sub_306494();
    t5 = *G<u32>(*G<u32>(r0 + 0x14) + 0x54);
    r4 = r0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t2;
    r0 = t5;
    if (t5 != 0) {
        t8 = (u32)sub_2CEAAC(*G<u32>(*G<u32>(r4 + 0x14) + 0x54), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_306494();
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_2CEA14(r4 + 0x10, t9, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_306494();
    t12 = (u32)sub_30845C(fr + 4, t11, 0, 0, 0.0f);
    t13 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t14 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t15 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = xr.s1;
    t20 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, t19);
    t22 = (u32)sub_2FDE20(*G<u32>(r4 + 0xd8), 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = *G<u8>(r4 + 0xe8);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.30000001192092896f;
    r6 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    f19 = 0.20000000298023224f;
    if (t23 != 0) {
        if (r0 == 1) goto L_2beff8;
        if (r0 == 2) goto L_2bf028;
        if (r0 == 3) goto L_2bf010;
        goto L_2bf028;
    }
    t25 = (u32)sub_2FDDF0(0x21a9, *G<u32>(r4 + 0xe4), 0, 0, f19, f1, 0, 0, f2, f3);
    r3 = 0;
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r14 = 0;
    goto L_2bf028;
L_2beff8:
    t26 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t26;
    r0 = 0x21aa;
    r2 = 0;
    goto L_2bf024;
L_2bf010:
    t27 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t27;
    r0 = 0x21ad;
    r2 = 0;
L_2bf024:
    t28 = (u32)sub_2FDDF0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bf028:
    t30 = (u32)sub_320AB0(*G<u32>(0x540af8));
    *G<u8>(r4 + 0xe9) = t30;
    t32 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    t33 = *G<u32>(0x540af8);
    *G<u8>(r4 + 0xea) = *G<u8>(t33 + 0xce);
    *G<u8>(t33 + 0xce) = 0x1e;
    *G<u8>(t33 + 0xcf) = r6;
    t35 = (u32)sub_17F020();
    *G<u32>(fr + 0) = r6;
    t37 = (u32)sub_2F5278(0x21af, *G<u32>(r4 + 0xe4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r5 = 0x540af8;
    r0 = t37;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t37 == 0) goto L_2bf19c;
    t38 = (u32)sub_2CC4F8();
    t39 = *G<u32>(r4 + 0xe4);
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 >= t39) {
        t40 = (u32)sub_2CC1C0(r4, 0, 0, 0, f0);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2bf10c;
    }
    t41 = (u32)sub_26C42C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t42 = *G<u8>(r4 + 0xe8);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        if (r0 == 1) goto L_2bf16c;
        if (r0 == 2) goto L_2bf0f0;
        if (r0 == 3) goto L_2bf184;
        goto L_2bf0f0;
    }
    t43 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t43;
    r0 = 0x21ab;
    r2 = 0;
L_2bf0ec:
    t44 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bf0f0:
    t45 = *G<u8>(r4 + 0xe9);
    t47 = (u32)sub_305C8C(*G<u32>(r5), t45);
    t48 = *G<u32>(r5);
    t49 = *G<u8>(r4 + 0xea);
    *G<u8>(t48 + 0xce) = t49;
    *G<u8>(t48 + 0xcf) = r6;
    r1 = t49;
    r0 = t48;
    r2 = 0;
    r14 = 0;
L_2bf10c:
    *G<u32>(fr + 0) = 1;
    t51 = (u32)sub_3064A4(r4 + 0x10, 0, 0, 0, *G<float>(r4 + 0xd4), f16, *G<u32>(fr + 0));
    t52 = (u32)sub_2F4BA4(r4 + 0x10);
    t53 = (u32)sub_2CE92C(r4, 0);
    return sub_30921C(r4 + 0x10, t53, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
L_2bf16c:
    t54 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t54;
    r0 = 0x21ac;
    r2 = 0;
    goto L_2bf0ec;
L_2bf184:
    t55 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t55;
    r0 = 0x21ae;
    r2 = 0;
    goto L_2bf0ec;
L_2bf19c:
    t56 = (u32)sub_26C42C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = *G<u32>(r4 + 0xe0);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f19;
    goto L_2bf0ec;
}

// 0x2bee90: machine-generated draft
// not decompiled yet: sub_17F020, sub_26C42C, sub_2CC1C0, sub_2CC4F8, sub_2CE92C, sub_2CEA14, sub_2CEAAC, sub_2EE7A0, sub_2F4BA4, sub_2F5278, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305C8C, sub_306494, sub_3064A4, sub_30804C, sub_30845C, sub_30921C, sub_309330, sub_320AB0
GFUNC(0x2bee90, u32, sub_2BEE90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t8{}, t9{};
    float t19{}, t2{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_309330(r0 + 0x10);
    t2 = subf_2ED8DC(r0 + 0x10, 0, r2, r3);
    *G<float>(r0 + 0xd4) = t2;
    t3 = (u32)sub_306494();
    t5 = *G<u32>(*G<u32>(r0 + 0x14) + 0x54);
    r4 = r0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t2;
    r0 = t5;
    if (t5 != 0) {
        t8 = (u32)sub_2CEAAC(*G<u32>(*G<u32>(r4 + 0x14) + 0x54), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_306494();
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_2CEA14(r4 + 0x10, t9, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_306494();
    t12 = (u32)sub_30845C(fr + 4, t11, 0, 0, 0.0f);
    t13 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t14 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t15 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = xr.s1;
    t20 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, t19);
    t22 = (u32)sub_2FDE20(*G<u32>(r4 + 0xd8), 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = *G<u8>(r4 + 0xe8);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.30000001192092896f;
    r6 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    f19 = 0.20000000298023224f;
    if (t23 != 0) {
        if (r0 == 1) goto L_2beff8;
        if (r0 == 2) goto L_2bf028;
        if (r0 == 3) goto L_2bf010;
        goto L_2bf028;
    }
    t25 = (u32)sub_2FDDF0(0x21a9, *G<u32>(r4 + 0xe4), 0, 0, f19, f1, 0, 0, f2, f3);
    r3 = 0;
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r14 = 0;
    goto L_2bf028;
L_2beff8:
    t26 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t26;
    r0 = 0x21aa;
    r2 = 0;
    goto L_2bf024;
L_2bf010:
    t27 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t27;
    r0 = 0x21ad;
    r2 = 0;
L_2bf024:
    t28 = (u32)sub_2FDDF0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bf028:
    t30 = (u32)sub_320AB0(*G<u32>(0x540af8));
    *G<u8>(r4 + 0xe9) = t30;
    t32 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    t33 = *G<u32>(0x540af8);
    *G<u8>(r4 + 0xea) = *G<u8>(t33 + 0xce);
    *G<u8>(t33 + 0xce) = 0x1e;
    *G<u8>(t33 + 0xcf) = r6;
    t35 = (u32)sub_17F020();
    *G<u32>(fr + 0) = r6;
    t37 = (u32)sub_2F5278(0x21af, *G<u32>(r4 + 0xe4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r5 = 0x540af8;
    r0 = t37;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t37 == 0) goto L_2bf19c;
    t38 = (u32)sub_2CC4F8();
    t39 = *G<u32>(r4 + 0xe4);
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 >= t39) {
        t40 = (u32)sub_2CC1C0(r4, 0, 0, 0, f0);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2bf10c;
    }
    t41 = (u32)sub_26C42C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t42 = *G<u8>(r4 + 0xe8);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        if (r0 == 1) goto L_2bf16c;
        if (r0 == 2) goto L_2bf0f0;
        if (r0 == 3) goto L_2bf184;
        goto L_2bf0f0;
    }
    t43 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t43;
    r0 = 0x21ab;
    r2 = 0;
L_2bf0ec:
    t44 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bf0f0:
    t45 = *G<u8>(r4 + 0xe9);
    t47 = (u32)sub_305C8C(*G<u32>(r5), t45);
    t48 = *G<u32>(r5);
    t49 = *G<u8>(r4 + 0xea);
    *G<u8>(t48 + 0xce) = t49;
    *G<u8>(t48 + 0xcf) = r6;
    r1 = t49;
    r0 = t48;
    r2 = 0;
    r14 = 0;
L_2bf10c:
    *G<u32>(fr + 0) = 1;
    t51 = (u32)sub_3064A4(r4 + 0x10, 0, 0, 0, *G<float>(r4 + 0xd4), f16, *G<u32>(fr + 0));
    t52 = (u32)sub_2F4BA4(r4 + 0x10);
    t53 = (u32)sub_2CE92C(r4, 0);
    return sub_30921C(r4 + 0x10, t53, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
L_2bf16c:
    t54 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t54;
    r0 = 0x21ac;
    r2 = 0;
    goto L_2bf0ec;
L_2bf184:
    t55 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t55;
    r0 = 0x21ae;
    r2 = 0;
    goto L_2bf0ec;
L_2bf19c:
    t56 = (u32)sub_26C42C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = *G<u32>(r4 + 0xe0);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f19;
    goto L_2bf0ec;
}

// 0x2bf1ec: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EE83C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD050, sub_303FB4, sub_3041C8, sub_306494, sub_3064A4, sub_307DD0, sub_30804C, sub_30845C, sub_30921C, sub_309330, sub_31B9F4
GFUNC(0x2bf1ec, u32, sub_2BF1EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t25{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_309330(fr + 4);
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = 250.0f;
    *G<float>(fr + 0x28) = 0.0f;
    t4 = (u32)sub_31B9F4(t3, fr + 0x20, fr + 0x2c);
    t5 = (u32)sub_307DD0(r0 + 0xd8, fr + 0x2c);
    t6 = (u32)sub_2EDB7C(r0 + 0xd8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t7 = (u32)sub_3064A4(fr + 4, 0, 0, 0, 0.0f, 0.30000001192092896f, *G<u32>(fr + 0));
    t8 = (u32)sub_2F4BA4(fr + 4);
    t10 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2EE83C(fr + 4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    *G<u8>(fr + 0x1c) = 0;
    t12 = (u32)sub_2E66CC(fr + 4);
    t13 = (u32)sub_2F9844(fr + 4, 0x25, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_309330(r0 + 0xd8);
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x30) = -30.0f;
    *G<float>(fr + 0x34) = 0.0f;
    t15 = (u32)sub_31B9F4(t14, fr + 0x2c, fr + 0x20);
    t16 = (u32)sub_307DD0(r0 + 0xf0, fr + 0x20);
    t17 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t18 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2EDB7C(r0 + 0xd8, 0, 0, 0, 8.0f, 0.0f);
    t21 = (u32)sub_3041C8(r0 + 0xd8, 0, 0, 0, 1.0f, 0.0f);
    t22 = (u32)sub_2EDB7C(r0 + 0xf0, 0, 0, 0, 1.0f, 0.0f);
    t23 = (u32)sub_30921C(r0 + 0xf0, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = xr.s1;
    t26 = (u32)sub_2FD050(r1, 1, 1, 0, 0.0f, t25, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t27 = (u32)sub_2EDB04(r0 + 0xd8, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t28 = (u32)sub_2EDB04(r0 + 0xf0, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t29 = (u32)sub_2F4BA4(r0 + 0xd8);
    t31 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2E6794(fr + 4, 1, 0, 0, 0.0f);
    t33 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_2EE83C(fr + 4, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t35 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t36 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t36;
}

// 0x2bf424: machine-generated draft
// not decompiled yet: sub_31B9F4
GFUNC(0x2bf424, u32, sub_2BF424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t13{}, t17{}, t21{}, t25{}, t28{}, t29{}, t33{}, t37{}, t41{}, t45{}, t49{}, t5{}, t53{}, t56{}, t9{};
    bool cnd_2bf424{};
    const Frame fr(64);   // 64 bytes of locals
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = -150.0f;
    *G<float>(fr + 8) = 0.0f;
    cnd_2bf424 = r1 == 0;
    f0 = -150.0f;
    r4 = r0;
    r5 = r0 + 0x3c;
    f17 = 0.0f;
    f18 = 150.0f;
    f16 = -280.0f;
    r2 = fr + 0xc;
    r1 = fr + 0;
    r0 = r0 + 0x48;
    if (!(cnd_2bf424)) {
        t1 = (u32)sub_31B9F4(r0, r1, r2);
        *G<u32>(r5) = *G<u32>(fr + 0xc);
        *G<u32>(r5 + 4) = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 8) = *G<u32>(fr + 0x14);
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = 214.0f;
        *G<float>(fr + 0x14) = f17;
        t5 = (u32)sub_31B9F4(r4 + 0x60, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0x54) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x58) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x5c) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = 250.0f;
        *G<float>(fr + 0x14) = f17;
        t9 = (u32)sub_31B9F4(r4 + 0x78, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0x6c) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x70) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x74) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = 294.0f;
        *G<float>(fr + 0x14) = f17;
        t13 = (u32)sub_31B9F4(r4 + 0x90, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0x84) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x88) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x8c) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = 346.0f;
        *G<float>(fr + 0x14) = f17;
        t17 = (u32)sub_31B9F4(r4 + 0xa8, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0x9c) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0xa0) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0xa4) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = f18;
        *G<float>(fr + 0x14) = f17;
        t21 = (u32)sub_31B9F4(r4 + 0xc0, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0xb4) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0xb8) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0xbc) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = f17;
        *G<float>(fr + 0x14) = f17;
        t25 = (u32)sub_31B9F4(r4 + 0xd8, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0xcc) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0xd0) = *G<u32>(fr + 4);
        t28 = *G<u32>(fr + 8);
        *G<u32>(r4 + 0xd4) = t28;
        return t28;
    }
    t29 = (u32)sub_31B9F4(r0, r1, r2);
    *G<u32>(r5) = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 4) = *G<u32>(fr + 0x10);
    *G<u32>(r5 + 8) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0xc) = -396.0f;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f17;
    t33 = (u32)sub_31B9F4(r4 + 0x60, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x54) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x58) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x5c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = -344.0f;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f17;
    t37 = (u32)sub_31B9F4(r4 + 0x78, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x6c) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x70) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x74) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = -300.0f;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f17;
    t41 = (u32)sub_31B9F4(r4 + 0x90, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x84) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x88) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x8c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = -264.0f;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f17;
    t45 = (u32)sub_31B9F4(r4 + 0xa8, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x9c) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xa0) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0xa4) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f18;
    *G<float>(fr + 0x14) = f17;
    t49 = (u32)sub_31B9F4(r4 + 0xc0, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0xb4) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xb8) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0xbc) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f17;
    t53 = (u32)sub_31B9F4(r4 + 0xd8, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0xcc) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xd0) = *G<u32>(fr + 4);
    t56 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0xd4) = t56;
    return t56;
}

// 0x2bf79c: machine-generated draft
// not decompiled yet: sub_40BC7C
GFUNC(0x2bf79c, u32, sub_2BF79C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x4ec418);
    if (t1 != 0) { t2 = *G<u32>(0x4ec41c); }
    r3 = r1;
    r2 = r0;
    r1 = ((t1 != 0) ? t2 : 0x4ec418);
    r0 = t1;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : 0x4ec418) == 0))) {
        return sub_40BC7C(r0, r1, r2, r3);
    }
    return r0;
}

// 0x2bf7c8: machine-generated draft
GFUNC(0x2bf7c8, u32, sub_2BF7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x4ec41c);
}

// 0x2bf7d8: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2bf7d8, u32, sub_2BF7D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t5{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x374);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    t6 = ((r1 != 0x3f) ? (((r1 == 0x3f) ? 0x2aa1 : ((r1 != 0x3f) ? (r1 + 0x2a00) : r1)) + 0x29) : ((r1 == 0x3f) ? 0x2aa1 : ((r1 != 0x3f) ? (r1 + 0x2a00) : r1)));
    t11 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, t7, t8, 0, 0, t9, t10);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t13 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), t6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(t1 + 0x11c);
    r6 = t6;
    r5 = t1;
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r7 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r7;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = (u32)sub_2D8698(r4, 1);
    t19 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    return sub_2D95BC(r5, 0x13);
}

// 0x2bf88c: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2bf88c, u32, sub_2BF88C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t14{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t5{};
    float t16{}, t17{}, t18{}, t19{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x370);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, t6, t7, 0, 0, t8, t9);
    t14 = vcall(*G<u32>(t1 + 0x14), 4);
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t20 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0x2a99, ((r1 >= 0x270f) ? 0x270f : r1), t16, t17, *G<u32>(fr + 0), *G<u32>(fr + 4), t18, t19, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t21 = *G<u8>(t1 + 0x11c);
    r4 = t1;
    r0 = t21;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((r1 >= 0x270f) ? 0x270f : r1);
    r9 = 0x2a99;
    r6 = 0;
    r7 = 0;
    r1 = 0;
    if (t21 != 0) {
        t23 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = (u32)sub_2D8698(r4, 2);
    t26 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    return sub_2D95BC(r4, 0x13);
}

// 0x2bf958: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2bf958, u32, sub_2BF958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t14{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t5{};
    float t16{}, t17{}, t18{}, t19{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, t6, t7, 0, 0, t8, t9);
    t14 = vcall(*G<u32>(t1 + 0x14), 4);
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t20 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0x2a98, ((r1 >= 0x270f) ? 0x270f : r1), t16, t17, *G<u32>(fr + 0), *G<u32>(fr + 4), t18, t19, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t21 = *G<u8>(t1 + 0x11c);
    r4 = t1;
    r0 = t21;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((r1 >= 0x270f) ? 0x270f : r1);
    r9 = 0x2a98;
    r6 = 0;
    r7 = 0;
    r1 = 0;
    if (t21 != 0) {
        t23 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = (u32)sub_2D8698(r4, 2);
    t26 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    return sub_2D95BC(r4, 0x13);
}

// 0x2bfa24: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2bfa24, u32, sub_2BFA24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t14{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t5{};
    float t16{}, t17{}, t18{}, t19{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x364);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, t6, t7, 0, 0, t8, t9);
    t14 = vcall(*G<u32>(t1 + 0x14), 4);
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t20 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0xf, ((r1 >= 0x98967f) ? 0x98967f : r1), t16, t17, *G<u32>(fr + 0), *G<u32>(fr + 4), t18, t19, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t21 = *G<u8>(t1 + 0x11c);
    r4 = t1;
    r0 = t21;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((r1 >= 0x98967f) ? 0x98967f : r1);
    r9 = 0xf;
    r6 = 0;
    r7 = 0;
    r1 = 0;
    if (t21 != 0) {
        t23 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = (u32)sub_2D8698(r4, 2);
    t26 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    return sub_2D95BC(r4, 0x13);
}

// 0x2bfaec: machine-generated draft
// not decompiled yet: sub_2E9824
GFUNC(0x2bfaec, u32, sub_2BFAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t21{}, t22{}, t23{}, t25{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t49{}, t50{}, t51{}, t53{}, t58{}, t59{}, t60{}, t62{}, t67{};
    u64 t11{}, t2{};
    float t10{}, t18{}, t19{}, t27{}, t28{}, t3{}, t4{}, t46{}, t47{}, t5{}, t55{}, t56{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2bfb44{}, cnd_2bfb84{}, cnd_2bfbdc{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    t2 = (u64)0xcccccccd * (u64)((r1 >= 0x3e8) ? 0x3e7 : r1);
    t3 = *G<float>(0x499e04);
    t4 = *G<float>(0x499e08);
    t5 = *G<float>(0x499e0c);
    t6 = *G<float>(0x499e10);
    t7 = *G<float>(0x499e14);
    t8 = *G<float>(0x499e18);
    t9 = *G<float>(0x499e1c);
    t10 = *G<float>(0x499e20);
    t11 = (u64)0xcccccccd * (u64)((u32)(t2 >> 32) >> 3);
    *G<float>(fr + 0) = t3;
    *G<float>(fr + 4) = t4;
    *G<float>(fr + 8) = t5;
    *G<float>(fr + 0xc) = t6;
    *G<float>(fr + 0x10) = t7;
    *G<float>(fr + 0x14) = t8;
    *G<float>(fr + 0x18) = t9;
    *G<float>(fr + 0x1c) = t10;
    t12 = ((u32)(t2 >> 32) >> 3) + (((0 - ((u32)(t11 >> 32) >> 3)) + ((0 - ((u32)(t11 >> 32) >> 3)) << 2)) << 1);
    t13 = *G<u32>(0x499e24);
    *G<u32>(fr + 0x20) = t13;
    r7 = ((r1 >= 0x3e8) ? 0x3e7 : r1);
    r4 = 0;
    r11 = 0x3e7;
    r5 = t1;
    r10 = 0x499e04;
    r2 = (u32)t11;
    r0 = t13;
    f0 = t3;
    f1 = t4;
    f2 = t5;
    f3 = t6;
    f4 = t7;
    f5 = t8;
    f6 = t9;
    f7 = t10;
    r9 = fr + 0;
    r8 = (u32)(t11 >> 32) >> 3;
    r6 = t12;
    r1 = (0 - ((u32)(t11 >> 32) >> 3)) + ((0 - ((u32)(t11 >> 32) >> 3)) << 2);
L_2bfb44:
    t14 = *G<u32>(r9 + (r4 << 2));
    t16 = (u32)sub_2E9824(*G<u32>(r5 + 4), t14, 0, 0, f0, f1, 0, 0, f2, f3);
    t18 = xr.s2;
    t19 = xr.s3;
    *G<u8>(t16 + 0xb7) = *G<u8>(t16 + 0xb7) & 0xfe;
    t21 = *G<u32>(r5 + 4);
    t22 = *G<u8>(t21 + 0x1cf);
    *G<u8>(t21 + 0x1cf) = t22 | 4;
    cnd_2bfb44 = (r4 + 1) < 9;
    r1 = t22 | 4;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t18;
    f3 = t19;
    r4 = r4 + 1;
    if (cnd_2bfb44) goto L_2bfb44;
    r4 = 0;
    if (r6 > 0) {
    L_2bfb84:
        t23 = *G<u32>(r9 + (r4 << 2));
        t25 = (u32)sub_2E9824(*G<u32>(r5 + 4), t23, 0, 0, f0, f1, 0, 0, f2, f3);
        t27 = xr.s2;
        t28 = xr.s3;
        *G<u8>(t25 + 0xb7) = (*G<u8>(t25 + 0xb7) & 0xfe) | 1;
        t30 = *G<u32>(r5 + 4);
        t31 = *G<u8>(t30 + 0x1cf);
        *G<u8>(t30 + 0x1cf) = t31 | 4;
        cnd_2bfb84 = r6 > (r4 + 1);
        r1 = t31 | 4;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t27;
        f3 = t28;
        r4 = r4 + 1;
        if (cnd_2bfb84) goto L_2bfb84;
    }
    t32 = *G<u32>(r10 + 0x24);
    t33 = *G<u32>(r10 + 0x28);
    t34 = *G<u32>(r10 + 0x2c);
    t35 = *G<u32>(r10 + 0x30);
    t36 = *G<u32>(r10 + 0x34);
    t37 = *G<u32>(r10 + 0x38);
    t38 = *G<u32>(r10 + 0x3c);
    t39 = *G<u32>(r10 + 0x40);
    *G<u32>(fr + 0x28) = t32;
    *G<u32>(fr + 0x2c) = t33;
    *G<u32>(fr + 0x30) = t34;
    *G<u32>(fr + 0x34) = t35;
    *G<u32>(fr + 0x38) = t36;
    *G<u32>(fr + 0x3c) = t37;
    *G<u32>(fr + 0x40) = t38;
    *G<u32>(fr + 0x44) = t39;
    t40 = *G<u32>(r10 + 0x44);
    t41 = *G<u32>(r10 + 0x48);
    *G<u32>(fr + 0x48) = t40;
    *G<u32>(fr + 0x4c) = t41;
    r0 = t40;
    r14 = fr + 0x28;
    r1 = t41;
    r2 = t34;
    r3 = t35;
    r4 = 0;
    r6 = fr + 0x28;
    r9 = t38;
    r12 = t39;
L_2bfbdc:
    t42 = *G<u32>(r6 + (r4 << 2));
    t44 = (u32)sub_2E9824(*G<u32>(r5 + 4), t42, 0, 0, f0, f1, 0, 0, f2, f3);
    t46 = xr.s2;
    t47 = xr.s3;
    *G<u8>(t44 + 0xb7) = *G<u8>(t44 + 0xb7) & 0xfe;
    t49 = *G<u32>(r5 + 4);
    t50 = *G<u8>(t49 + 0x1cf);
    *G<u8>(t49 + 0x1cf) = t50 | 4;
    cnd_2bfbdc = (r4 + 1) < 0xa;
    r1 = t49;
    r0 = t50 | 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t46;
    f3 = t47;
    r4 = r4 + 1;
    if (cnd_2bfbdc) goto L_2bfbdc;
    if (r7 != r11) goto L_2bfc4c;
    t51 = *G<u32>(fr + 0x4c);
    t53 = (u32)sub_2E9824(*G<u32>(r5 + 4), t51, 0, 0, f0, f1, 0, 0, f2, f3);
    t55 = xr.s2;
    t56 = xr.s3;
    *G<u8>(t53 + 0xb7) = (*G<u8>(t53 + 0xb7) & 0xfe) | 1;
    t58 = *G<u32>(r5 + 4);
    t59 = *G<u8>(t58 + 0x1cf);
    *G<u8>(t58 + 0x1cf) = t59 | 4;
    r1 = t59 | 4;
    r0 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t55;
    f3 = t56;
L_2bfc44:
    return r0;
L_2bfc4c:
    r0 = r8 - 1;
    if ((r8 - 1) > 8) goto L_2bfc44;
    t60 = *G<u32>((r6 + (r8 << 2)) - 4);
    t62 = (u32)sub_2E9824(*G<u32>(r5 + 4), t60, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(t62 + 0xb7) = (*G<u8>(t62 + 0xb7) & 0xfe) | 1;
    t67 = *G<u32>(r5 + 4);
    *G<u8>(t67 + 0x1cf) = *G<u8>(t67 + 0x1cf) | 4;
    return t67;
}

// 0x2bfc9c: machine-generated draft
// not decompiled yet: sub_2D0C58, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_317FC8
GFUNC(0x2bfc9c, u32, sub_2BFC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x360);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, t6, t7, 0, 0, t8, t9);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t12 = (u32)sub_2D0C58(t1 + 0x18, *G<u32>(t1 + 0x14), r1, fr + 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = *G<u8>(t1 + 0x11c);
    r5 = t1;
    r4 = t1;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t13 != 0) {
        t15 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r4);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = (u32)sub_2D8698(r4, 1);
    t18 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    return sub_2D95BC(r4, 0x13);
}

// 0x2bfd40: machine-generated draft
// not decompiled yet: sub_40BA68
GFUNC(0x2bfd40, u32, sub_2BFD40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r3 = r0;
    r0 = t1;
    if (t1 != 0) {
        return sub_40BA68(r0, r3, r1);
    }
    return r0;
}

// 0x2bfd68: machine-generated draft
// not decompiled yet: sub_2C5914, sub_301214, sub_301288
GFUNC(0x2bfd68, u32, sub_2BFD68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5d4c80, 0, r3);
    t2 = *G<u8>(0x541130);
    if (t2 != 0) { t3 = *G<u32>(0x541134); }
    r1 = 0;
    r0 = ((t2 != 0) ? t3 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x541130;
    r4 = 0x4cfcb4;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
        t4 = (u32)sub_2C5914(r0, r1);
        t6 = (u32)(s32)*G<s16>(r5 + 2);
        *G<u32>(fr + 0) = r4;
        t7 = (u32)sub_301214(fr + 0);
        return (((s32)t6 < (s32)0x12c) ? 0 : (((s32)t6 >= (s32)0x12c) ? 1 : r5));
    }
    *G<u32>(fr + 0) = r4;
    t9 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x2bfde8: machine-generated draft
// not decompiled yet: sub_41DD64
GFUNC(0x2bfde8, u32, sub_2BFDE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r0 = ((t1 == 0) ? 2 : t1);
    if (t1 != 0) {
        return sub_41DD64(r0);
    }
    return r0;
}

// 0x2bfe08: machine-generated draft
GFUNC(0x2bfe08, u32, sub_2BFE08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(*G<u32>(*G<u32>(0x530640) + 0xd08) + 0x3ec) << 2) >> 0x1a;
}

// 0x2bfe28: machine-generated draft
GFUNC(0x2bfe28, u32, sub_2BFE28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3aa) = 0;
    *G<u8>(r0 + 0x3ab) = 0;
    *G<u8>(r0 + 0x3a7) = 0;
    return r0;
}

// 0x2bfe3c: machine-generated draft
// not decompiled yet: sub_2BF424, sub_303084, sub_303E90, sub_303F0C, sub_303F58, sub_304050
GFUNC(0x2bfe3c, u32, sub_2BFE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t6{}, t9{};
    bool cnd_2bfe3c{};
    t1 = *G<u32>(r2 + 0x320);
    if (t1 != 0) { t2 = (u32)sub_2BF424(t1, r0); }
    *G<u8>(0x51b7f0) = r0;
    t4 = (u32)sub_304050(*G<u32>(0x540a10), r2, 1, 0, f0, f1);
    t6 = (u32)sub_303084(0, r3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_303E90(*G<u32>(0x540a10), 8);
    cnd_2bfe3c = r1 == 0;
    r4 = 0x540a10;
    r7 = r1;
    r5 = r2;
    r0 = t9;
    f16 = 0.20000000298023224f;
    r6 = r3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_2bfe3c)) {
        t10 = (u32)sub_303F58(0, 0, 0, 0, f16, f1, 0, 0, f2, f3);
        t11 = (u32)sub_303F0C();
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x2bfecc: machine-generated draft
// not decompiled yet: sub_1600F0, sub_2C024C, sub_2C12FC, sub_2C1740, sub_303DFC, sub_303E90, sub_304050, sub_320DD4
GFUNC(0x2bfecc, u32, sub_2BFECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2bff3c{};
    t1 = (u32)sub_303DFC(4, 0x2aba, 0, 0, 0.0f, f1);
    t4 = vcall(t1, 7, 0, 0);
    t5 = (u32)sub_2C1740();
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r5 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_2C12FC();
        r0 = t6;
        r14 = 0;
        if (t6 == 0) {
            t7 = (u32)sub_2C024C();
            t8 = *G<u32>(t7 + 0x5c);
            r0 = t8;
            r14 = 0;
            if (t8 != 0) goto L_2bff64;
        }
    }
    t9 = (u32)sub_2C024C();
    *G<u32>(t9 + 0x2c) = 0xffffffff;
    r0 = t9;
    r14 = 0;
    r1 = 0xffffffff;
    r3 = 1;
    r2 = 1;
L_2bff3c:
    *G<u32>((r0 + (r3 << 2)) + 0x2c) = r1;
    *G<u32>((r0 + ((r3 + 1) << 2)) + 0x2c) = r1;
    cnd_2bff3c = (r2 + 2) < 0xb;
    r12 = r0 + (r3 << 2);
    r2 = r2 + 2;
    r6 = r0 + ((r3 + 1) << 2);
    r3 = r3 + 2;
    if (cnd_2bff3c) goto L_2bff3c;
    *G<u32>(r0 + 0x58) = r5;
L_2bff64:
    t10 = (u32)sub_1600F0();
    r0 = t10;
    r1 = 0;
    r14 = 0;
    r5 = 0x5408e8;
L_2bff70:
    t11 = (u32)sub_2C12FC();
    r0 = t11;
    r14 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_304050(*G<u32>(0x540a10), r4, 1, 0, f0, f1);
        return sub_303E90(*G<u32>(0x540a10), 4);
    }
    t16 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2bff70;
}

// 0x2bffc8: machine-generated draft
GFUNC(0x2bffc8, u32, sub_2BFFC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(*G<u32>(0x530640) + 0xd08) + 0x3ec) & 0xffffff;
}

// 0x2bffe4: machine-generated draft
// not decompiled yet: sub_41DD24
GFUNC(0x2bffe4, u32, sub_2BFFE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r0 = t1;
    if (t1 != 0) {
        return sub_41DD24(r0);
    }
    return r0;
}

// 0x2c0000: machine-generated draft
// not decompiled yet: sub_2A9990, sub_2A9F70, sub_2BFFE4, sub_2C0230, sub_30A1DC, sub_31F940, sub_322B4C
GFUNC(0x2c0000, u32, sub_2C0000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t22{};
    float t25{};
    bool cnd_2c0000{}, cnd_2c0048{}, cnd_2c0108{}, cnd_2c0140{}, cnd_2c015c{}, cnd_2c019c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_31F940(((r1 >= 0xb) ? 0xb : ((r1 < 0xb) ? r1 : r6)) << 2, 0, 0, r3);
    cnd_2c0000 = ((r1 >= 0xb) ? 0xb : ((r1 < 0xb) ? r1 : r6)) == 0;
    r6 = ((r1 >= 0xb) ? 0xb : ((r1 < 0xb) ? r1 : r6));
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t1;
    r0 = t1;
    r1 = 0;
    if (!(cnd_2c0000)) {
        if ((r6 & 1) != 0) { *G<u32>(r11) = 0xffffffff; }
        r0 = (((r6 & 1) != 0) ? r11 : (r11 - 4));
        r2 = 0xffffffff;
        r1 = r6 >> 1;
        if ((r6 >> 1) != 0) {
        L_2c0048:
            *G<u32>(r0 + 4) = r2;
            *G<u32>(r0 + 8) = r2;
            cnd_2c0048 = r1 != 1;
            r1 = r1 - 1;
            r0 = r0 + 8;
            if (cnd_2c0048) goto L_2c0048;
        }
    }
    t2 = (u32)sub_2BFFE4();
    *G<u32>(fr + 4) = t2;
    t3 = (u32)sub_2A9F70();
    t4 = (u32)sub_2C0230();
    r0 = t4;
    r14 = 0;
    r10 = t3;
    r7 = 0;
    r9 = t4;
    r4 = 0;
    if (t4 > 0) {
        *G<u32>(fr + 0) = (r11 + (r6 << 2)) - r11;
        *G<u32>(fr + 8) = 1 + (u32)((s32)((r11 + (r6 << 2)) - r11) >> 2);
        r0 = 1 + (u32)((s32)((r11 + (r6 << 2)) - r11) >> 2);
        r1 = 1;
    L_2c00a0:
        if (r7 < r6) {
            t5 = (u32)sub_2A9990(r10 + ((r4 + (r4 << 3)) << 5));
            r0 = t5;
            r8 = r10 + ((r4 + (r4 << 3)) << 5);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) {
                t6 = *G<u32>(fr + 4);
                t7 = *G<u32>(r8);
                t8 = *G<u32>(t6);
                r0 = t8;
                r8 = t7;
                if (t8 != t7) {
                    t9 = *G<u32>(r5 + 0x2c);
                    r1 = ((t9 != r8) ? 1 : t9);
                    r0 = r8;
                    r12 = r5;
                    if (t9 != r8) {
                    L_2c00f0:
                        t10 = *G<u32>((r12 + (r1 << 2)) + 0x2c);
                        if (t10 != r0) { t11 = *G<u32>((r12 + (r1 << 2)) + 0x30); }
                        r2 = ((t10 != r0) ? t11 : (r12 + (r1 << 2)));
                        r3 = t10;
                        if (!((t10 == r0) || (((t10 != r0) ? t11 : (r12 + (r1 << 2))) == r0))) {
                            cnd_2c0108 = (r1 + 2) < 0xb;
                            r1 = r1 + 2;
                            if (cnd_2c0108) goto L_2c00f0;
                            t12 = *G<u32>(fr + 8);
                            t13 = *G<u32>(fr + 0);
                            r2 = 1;
                            r3 = (((s32)t12 > (s32)1) ? (1 + (u32)((s32)t13 >> 2)) : t13);
                            r12 = 1;
                            r1 = r11;
                            if ((s32)t12 > (s32)1) {
                            L_2c0134:
                                t14 = *G<u32>(r1);
                                r12 = t14;
                                if (t14 == r0) goto L_2c015c;
                                cnd_2c0140 = (s32)r3 > (s32)(r2 + 1);
                                r2 = r2 + 1;
                                r1 = r1 + 4;
                                if (cnd_2c0140) goto L_2c0134;
                            }
                            *G<u32>(r11 + (r7 << 2)) = r0;
                            *G<u32>(r5 + (r7 << 2)) = r4;
                            r7 = r7 + 1;
                        }
                    }
                }
            }
        L_2c015c:
            cnd_2c015c = (r4 + 1) < r9;
            r4 = r4 + 1;
            if (cnd_2c015c) goto L_2c00a0;
        }
    }
    t15 = (u32)sub_322B4C(r11, 0, 0, r3);
    *G<u32>(r5 + 0x5c) = r7;
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 > 1) {
        t16 = (r5 != (r5 + ((r7 - 1) << 2))) && (((r5 != (r5 + ((r7 - 1) << 2))) ? (r5 + 4) : r4) != (r5 + ((r7 - 1) << 2)));
        t17 = (r5 != (r5 + ((r7 - 1) << 2))) && (((r5 != (r5 + ((r7 - 1) << 2))) ? (r5 + 4) : r4) != (r5 + ((r7 - 1) << 2)));
        t18 = (r5 == (r5 + ((r7 - 1) << 2))) || (((r5 != (r5 + ((r7 - 1) << 2))) ? (r5 + 4) : r4) == (r5 + ((r7 - 1) << 2)));
        r0 = r7 - 1;
        r4 = ((r5 != (r5 + ((r7 - 1) << 2))) ? (r5 + 4) : r4);
        f16 = ((t16 != 0) ? 1.52587890625e-05f : f16);
        r8 = ((t17 != 0) ? 1 : r8);
        r7 = r5 + ((r7 - 1) << 2);
        if (t18 == 0) {
        L_2c019c:
            t19 = (u32)sub_30A1DC();
            t20 = *G<u32>(t19);
            t21 = *G<u32>(t19 + 4);
            t22 = (u64)t20 * (u64)0x6c078965;
            t23 = (((t20 * 0x5d588b65) + ((t21 * 0x6c078965) + (u32)(t22 >> 32))) + 0) + ((((u32)t22 + 0x269ec3) < (u32)t22) ? 1 : 0);
            *G<u32>(t19) = (u32)t22 + 0x269ec3;
            *G<u32>(t19 + 4) = t23;
            t24 = *G<u32>(r4);
            t25 = ((float)(t23 >> 0x10) * f16) * (float)((r8 + (u32)((s32)(r4 - r5) >> 2)) - 1);
            t26 = *G<u32>(r5 + (ftou(t25) << 2));
            *G<u32>(r4) = t26;
            *G<u32>(r5 + (ftou(t25) << 2)) = t24;
            cnd_2c019c = (r4 + 4) != r7;
            r0 = r5 + (ftou(t25) << 2);
            r6 = r8 + (u32)((s32)(r4 - r5) >> 2);
            r14 = 0;
            r12 = (t21 * 0x6c078965) + (u32)(t22 >> 32);
            r2 = t26;
            r9 = t21;
            r3 = 0x269ec3;
            r1 = t24;
            r10 = (u32)(t22 >> 32);
            f0 = u2f(ftou(t25));
            f1 = (float)((r8 + (u32)((s32)(r4 - r5) >> 2)) - 1);
            r4 = r4 + 4;
            if (cnd_2c019c) goto L_2c019c;
        }
    }
    return r0;
}

// 0x2c0230: machine-generated draft
// not decompiled yet: sub_41DD34
GFUNC(0x2c0230, u32, sub_2C0230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r0 = t1;
    if (t1 != 0) {
        return sub_41DD34(r0);
    }
    return r0;
}

// 0x2c024c: machine-generated draft
GFUNC(0x2c024c, u32, sub_2C024C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5b7b80;
}

// 0x2c0258: machine-generated draft
// not decompiled yet: sub_132A44, sub_2C1194, sub_2C1BE0, sub_2D7178, sub_2D8C1C, sub_2DA4B4, sub_2DA6F8, sub_2EF674, sub_2F1610, sub_2F2464, sub_2F26B0, sub_2F4328, sub_303DFC, sub_303E90, sub_304688, sub_309828, sub_309A20, sub_320C24, sub_321AB0, sub_3CD0D0
GFUNC(0x2c0258, u32, sub_2C0258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t100{}, t103{}, t104{}, t107{}, t108{}, t11{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t126{}, t128{}, t129{}, t131{}, t133{}, t135{}, t136{}, t138{}, t141{}, t144{}, t145{}, t149{}, t15{}, t151{}, t153{}, t154{}, t155{}, t156{}, t158{}, t159{}, t16{}, t17{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t36{}, t38{}, t4{}, t40{}, t42{}, t44{}, t46{}, t48{}, t50{}, t52{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t73{}, t77{}, t8{}, t80{}, t85{}, t86{}, t87{}, t89{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{};
    float t140{}, t147{}, t148{}, t161{}, t162{}, t163{};
    bool cnd_2c0280{}, cnd_2c0428{}, cnd_2c04e8{}, cnd_2c0588{}, cnd_2c05c4{}, cnd_2c06cc{}, cnd_2c072c{}, cnd_2c07d8{}, cnd_2c095c{}, cnd_2c096c{}, cnd_2c0a58{};
    u32 fl_2c0980a{}, fl_2c0980b{};
    const Frame fr(296);   // 296 bytes of locals
    *G<u32>(fr + 256) = r0;
    *G<u32>(fr + 0xd0) = 0;
    t1 = (u32)sub_2EF674(fr + 0xd4);
    *G<u32>(t1 + 0x18) = 0;
    r0 = 0;
    r9 = 0;
    r1 = 0;
    r2 = t1 - 0xcc;
    r3 = 0;
    r14 = 0;
L_2c0280:
    *G<u32>(r2 + (r1 << 2)) = r9;
    *G<u32>(r2 + ((r1 + 1) << 2)) = r9;
    cnd_2c0280 = (r0 + 2) < 0x32;
    r1 = r1 + 2;
    r0 = r0 + 2;
    if (cnd_2c0280) goto L_2c0280;
    *G<u32>(fr + 0xec) = 0x9997a000;
    t2 = (u32)sub_2D8C1C(fr + 0xd4, 0x9997a000);
    t3 = (u32)sub_320C24(4, 0, 0, 0);
    t4 = xr.r1;
    r1 = t4;
    r4 = fr + 8;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = fr + 8;
    if (t3 != 0) {
        *G<u32>(r0) = 0x4d1574;
        r1 = 0x4d1574;
    }
    *G<u32>(r4 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t7 = (u32)sub_320C24(4, 0, 0, r3);
    t8 = xr.r1;
    r1 = t8;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u32>(r0) = 0x4d15d4;
        r1 = 0x4d15d4;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t11 = (u32)sub_320C24(4, 0, 0, r3);
    t12 = xr.r1;
    r2 = 0;
    r1 = t12;
    r0 = t11;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(r0) = 0x4d1598;
        r1 = 0x4d1598;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t15 = (u32)sub_320C24(0xc, 0, 0, r3);
    t16 = xr.r1;
    r2 = 0;
    r1 = t16;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        *G<u32>(r0) = 0x4d15ec;
        t17 = (u32)sub_3CD0D0(r0 + 4, r0 + 8);
        r1 = 0;
        r4 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t20 = (u32)sub_320C24(4, 0, 0, r3);
    t21 = xr.r1;
    r2 = 0;
    r1 = t21;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    if (t20 != 0) {
        *G<u32>(r0) = 0x4d15e0;
        r1 = 0x4d15e0;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t24 = (u32)sub_320C24(8, 0, 0, r3);
    t25 = xr.r1;
    r2 = 0;
    r1 = t25;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    r5 = t24;
    if (t24 != 0) {
        *G<u32>(r5) = 0x4d15c8;
        *G<u32>(r5 + 4) = r9;
        r0 = 0x4d15c8;
        r6 = 0x530640;
        r7 = r9;
        r4 = 0;
    L_2c03f8:
        t26 = *G<u32>(r6);
        *G<u32>(fr + 0) = r7;
        t27 = (u32)sub_2F1610(t26, 0x39, r4, fr + 0);
        t28 = xr.r1;
        t29 = *G<u32>(fr + 0);
        r0 = t29;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != 0) {
            t30 = *G<u32>(r5 + 4);
            *G<u32>(r5 + 4) = t30 + 1;
            r0 = t30 + 1;
        }
        cnd_2c0428 = (r4 + 1) < 0x14;
        r4 = r4 + 1;
        if (cnd_2c0428) goto L_2c03f8;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r5;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t33 = (u32)sub_320C24(0xc, 0, 0, r3);
    t34 = xr.r1;
    r1 = t34;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t33;
    if (t33 != 0) {
        *G<u32>(r6) = 0x4d15bc;
        r0 = 0x4d15bc;
        r7 = 0x530640;
        r5 = 0;
        r4 = 0;
    L_2c0474:
        t36 = (u32)sub_2C1BE0(0, r4);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t36 != 7) {
            t38 = (u32)sub_2C1BE0(0, r4);
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t38 != 2) {
                t40 = (u32)sub_2C1BE0(0, r4);
                r0 = t40;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t40 != 8) {
                    t42 = (u32)sub_2C1BE0(0, r4);
                    r0 = t42;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t42 != 9) goto L_2c04e8;
                }
            }
        }
        r5 = r5 + 1;
    L_2c04e8:
        cnd_2c04e8 = (r4 + 1) <= 0x2c8;
        r4 = r4 + 1;
        if (cnd_2c04e8) goto L_2c0474;
        *G<u32>(r6 + 4) = r5;
        r5 = 0;
        r4 = 0;
    L_2c0500:
        t44 = (u32)sub_2C1BE0(0, r4);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t44 != 7) {
            t46 = (u32)sub_2C1BE0(0, r4);
            r0 = t46;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t46 != 2) {
                t48 = (u32)sub_2C1BE0(0, r4);
                r0 = t48;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t48 != 8) {
                    t50 = (u32)sub_2C1BE0(0, r4);
                    r0 = t50;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t50 != 9) goto L_2c0588;
                }
            }
        }
        t52 = (u32)sub_2DA4B4(0, r4);
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t52 != 0) ? (r5 + 1) : r5);
    L_2c0588:
        cnd_2c0588 = (r4 + 1) <= 0x2c8;
        r4 = r4 + 1;
        if (cnd_2c0588) goto L_2c0500;
        *G<u32>(r6 + 8) = r5;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r6;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t55 = (u32)sub_320C24(0xc, 0, 0, r3);
    t56 = xr.r1;
    r1 = t56;
    r0 = t55;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x4ec440;
    if (t55 != 0) {
        *G<u32>(fr + 0) = r0;
        *G<u32>(r0) = 0x4d15a4;
        *G<u32>(*G<u32>(fr + 0) + 8) = r9;
        t58 = *G<u32>(r11);
        t59 = *G<u32>(t58 + 0x5ec);
        if (t59 != 0) { t60 = *G<u32>(t59); }
        t61 = *G<u32>(fr + 0);
        *G<u32>(t61 + 4) = ((t59 != 0) ? t60 : t59) - 1;
        t62 = *G<u32>(t58 + 0x5ec);
        if (t62 != 0) { t63 = *G<u32>(t62); }
        cnd_2c05c4 = ((t62 == 0) ? 0 : ((t62 != 0) ? t63 : r10)) <= 1;
        r2 = ((t59 != 0) ? t60 : t59) - 1;
        r7 = 0;
        r0 = t62;
        r4 = 1;
        r1 = t61;
        r10 = ((t62 == 0) ? 0 : ((t62 != 0) ? t63 : r10));
        if (!(cnd_2c05c4)) {
        L_2c061c:
            t64 = *G<u32>(r11);
            t66 = *G<u32>(*G<u32>(t64 + 0x5ec));
            if (t66 > r4) { *G<u32>(t64 + 0x5f4) = r4; }
            if (t66 > r4) { *G<u8>(t64 + 0x5fc) = ((t66 > r4) ? 1 : t66); }
            t67 = (u32)sub_309A20(t64 + 0x5e8, ((t66 <= r4) ? 0xffffffff : r4));
            *G<u32>(t64 + 0x5f8) = t67;
            t69 = *G<u32>(r11);
            t70 = *G<u16>(t67 + 0x10);
            t72 = *G<u32>(*G<u32>(t69 + 0x138));
            if (t72 > t70) { *G<u32>(t69 + 0x140) = t70; }
            if (t72 > t70) { *G<u8>(t69 + 0x148) = ((t72 > t70) ? 1 : t72); }
            t73 = (u32)sub_309A20(t69 + 0x134, ((t72 <= t70) ? 0xffffffff : t70));
            *G<u32>(t69 + 0x144) = t73;
            t77 = (u32)sub_2C1BE0(0, *G<u16>(t67 + 0x10));
            r0 = t77;
            r1 = 0;
            r5 = 0x530640;
            r2 = 0;
            r14 = 0;
            r6 = t67;
            if (t77 != 0) {
                t80 = (u32)sub_2DA4B4(0, *G<u16>(r6 + 0x10));
                r0 = t80;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t80 == 0) goto L_2c06cc;
            }
            r7 = r7 + 1;
        L_2c06cc:
            cnd_2c06cc = (r4 + 1) < r10;
            r4 = r4 + 1;
            if (cnd_2c06cc) goto L_2c061c;
        }
        *G<u32>(*G<u32>(fr + 0) + 8) = r7;
        r0 = *G<u32>(fr + 0);
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t85 = (u32)sub_320C24(0xc, 0, 0, r3);
    t86 = xr.r1;
    r2 = 0;
    r1 = t86;
    r0 = t85;
    r3 = 0;
    r14 = 0;
    r7 = ((t85 == 0) ? 0 : r7);
    if (t85 != 0) {
        *G<u32>(r0) = 0x4d15b0;
        *G<u32>(r0 + 8) = r9;
        r2 = 0x4d15b0;
        r7 = r0;
        r6 = 0;
        r4 = 0;
        r10 = 1;
        r0 = r0 + 8;
    L_2c072c:
        t87 = *G<u32>(r11);
        t89 = *G<u32>(*G<u32>(t87 + 0x138));
        if (t89 > r4) { *G<u32>(t87 + 0x140) = r4; }
        if (t89 > r4) { *G<u8>(t87 + 0x148) = r10; }
        t90 = (u32)sub_309A20(t87 + 0x134, ((t89 <= r4) ? 0xffffffff : r4));
        t91 = xr.r1;
        *G<u32>(t87 + 0x144) = t90;
        t92 = *G<u16>(t90 + 0x28);
        cnd_2c072c = (r4 + 1) <= 0x2c8;
        r0 = t92;
        r1 = t91;
        r5 = t87 + 0x134;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        r6 = ((t92 != 0) ? (r6 + 1) : r6);
        if (cnd_2c072c) goto L_2c072c;
        *G<u32>(r7 + 4) = r6;
        r6 = 0;
        r4 = 0;
    L_2c0780:
        t93 = *G<u32>(r11);
        t95 = *G<u32>(*G<u32>(t93 + 0x138));
        if (t95 > r4) { *G<u32>(t93 + 0x140) = r4; }
        if (t95 > r4) { *G<u8>(t93 + 0x148) = r10; }
        t96 = (u32)sub_309A20(t93 + 0x134, ((t95 <= r4) ? 0xffffffff : r4));
        t97 = xr.r1;
        *G<u32>(t93 + 0x144) = t96;
        t98 = *G<u16>(t96 + 0x28);
        r0 = t98;
        r1 = t97;
        r5 = t93 + 0x134;
        r2 = 0;
        r14 = 0;
        if (t98 != 0) {
            t100 = (u32)sub_2DA4B4(0, r4);
            r0 = t100;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t100 != 0) ? (r6 + 1) : r6);
        }
        cnd_2c07d8 = (r4 + 1) <= 0x2c8;
        r4 = r4 + 1;
        if (cnd_2c07d8) goto L_2c0780;
        *G<u32>(r7 + 8) = r6;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r7;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t103 = (u32)sub_320C24(4, 0, 0, r3);
    t104 = xr.r1;
    r1 = t104;
    r0 = t103;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t103 != 0) {
        *G<u32>(r0) = 0x4d1580;
        r1 = 0x4d1580;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t107 = (u32)sub_320C24(4, 0, 0, r3);
    t108 = xr.r1;
    r2 = 0;
    r1 = t108;
    r0 = t107;
    r3 = 0;
    r14 = 0;
    if (t107 != 0) {
        *G<u32>(r0) = 0x4d158c;
        r1 = 0x4d158c;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t111 = (u32)sub_320C24(4, 0, 0, r3);
    t112 = xr.r1;
    r2 = 0;
    r1 = t112;
    r0 = t111;
    r3 = 0;
    r14 = 0;
    if (t111 != 0) {
        *G<u32>(r0) = 0x4d15f8;
        r1 = 0x4d15f8;
    }
    t113 = *G<u32>(fr + 0xd0);
    *G<u32>(r8 + (t113 << 2)) = r0;
    t114 = *G<u32>(fr + 0xd0);
    *G<u32>(fr + 0xd0) = t114 + 1;
    r1 = t113;
    r10 = 0;
    r5 = fr + 8;
    r6 = 0;
    r0 = t114 + 1;
    r8 = 0x530640;
    r11 = 1;
L_2c08ac:
    *G<u8>(fr + 0) = r9;
    t116 = (u32)sub_2F2464(*G<u32>(r8), 0x3b, r6, fr + 0);
    t117 = *G<u8>(fr + 0);
    r0 = t117;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t117 == 0) {
        t119 = *G<u32>(*G<u32>(r5 + 0xd0));
        if (t119 > r6) { *G<u32>(r5 + 0xd8) = r6; }
        if (t119 > r6) { *G<u8>(r5 + 0xe0) = r11; }
        t120 = (u32)sub_309A20(r5 + 0xcc, ((t119 <= r6) ? 0xffffffff : r6));
        t121 = xr.r1;
        *G<u32>(r5 + 0xdc) = t120;
        t122 = *G<u32>(fr + 0xd0);
        r0 = t122;
        r1 = t121;
        r4 = 0;
        r2 = 0;
        r14 = 0;
        r7 = t120;
        if (t122 > 0) {
        L_2c0910:
            t123 = *G<u32>(r5 + (r4 << 2));
            r0 = t123;
            if (t123 != 0) {
                t126 = vcallx(r0, 0, r7, *G<u32>(*G<u32>(r0)), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t163 = xr.s3;
                t162 = xr.s2;
                t161 = xr.s1;
                r1 = 0;
                r2 = 0;
                r0 = t126;
                r3 = 0;
                r14 = 0;
                f1 = t161;
                f2 = t162;
                f3 = t163;
                if (t126 != 0) {
                    *G<u8>(fr + 4) = r11;
                    t128 = (u32)sub_2F26B0(*G<u32>(r8), 0x3b, r6, fr + 4);
                    r0 = t128;
                    r10 = 1;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                    goto L_2c096c;
                }
            }
            t129 = *G<u32>(fr + 0xd0);
            cnd_2c095c = t129 > (r4 + 1);
            r0 = t129;
            r4 = r4 + 1;
            if (cnd_2c095c) goto L_2c0910;
        }
    }
L_2c096c:
    cnd_2c096c = (r6 + 1) < 0x32;
    r6 = r6 + 1;
    if (cnd_2c096c) goto L_2c08ac;
    if (r10 != 0) {
        t131 = *G<u32>(*G<u32>(fr + 0x100));
        fl_2c0980a = t131;
        fl_2c0980b = 0;
        r0 = t131;
        r5 = 0x540a10;
        if (t131 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t133 = (u32)sub_304688(*G<u32>(r5), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t135 = (u32)sub_309828(t133);
            t136 = *G<u32>(fr + 0x100);
            *G<u32>(t136) = t133;
            r3 = 0;
            r0 = t136;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = t133;
        }
        t138 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, 1.0f, f1, 0, 0, f2, f3);
        t140 = xr.s1;
        t141 = (u32)sub_303DFC(7, 0x2abd, 0, 0, 0.0f, t140);
        t144 = vcallx(t141, 7, 0, 0, *G<u32>(*G<u32>(t141) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t148 = xr.s1;
        t147 = xr.s0;
        t145 = *G<u32>(fr + 0x100);
        *G<u32>(fr + 0xf0) = r9;
        *G<u32>(fr + 0xf4) = r9;
        *G<u32>(fr + 0xf8) = r9;
        *G<u32>(fr + 0xfc) = r9;
        t149 = (u32)sub_2C1194(*G<u32>(t145), 0x2aab, fr + 0xf0, 0, t147, t148);
        t151 = (u32)sub_2F4328(*G<u32>(r5), 7, 0, 0, 0.0f, 0.0f);
        t153 = (u32)sub_303E90(*G<u32>(r5), 7);
        r0 = t153;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    r5 = fr + 8;
    r4 = 0;
L_2c0a44:
    t154 = *G<u32>(r5 + (r4 << 2));
    r0 = t154;
    if (t154 != 0) {
        t155 = (u32)sub_321AB0(r0, 0, 0, r3);
        t156 = xr.r1;
        *G<u32>(r5 + (r4 << 2)) = r9;
        r0 = t155;
        r1 = t156;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_2c0a58 = (r4 + 1) < 0x32;
    r4 = r4 + 1;
    if (cnd_2c0a58) goto L_2c0a44;
    t158 = (u32)sub_2D7178(fr + 0xd4, *G<u32>(fr + 0xec), r2, r3);
    *G<u32>(fr + 0xec) = r9;
    t159 = (u32)sub_2DA6F8(fr + 0xd4);
    return 1;
}

// 0x2c0adc: machine-generated draft
// not decompiled yet: sub_132A44, sub_2C1194, sub_2F4328, sub_303DFC, sub_303E90
GFUNC(0x2c0adc, u32, sub_2C0ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t11{}, t13{}, t15{}, t19{}, t2{}, t22{}, t25{}, t28{}, t30{}, t32{}, t33{}, t36{}, t39{}, t42{}, t44{}, t46{}, t5{}, t8{};
    u64 t16{}, t17{}, t18{};
    float t10{}, t21{}, t26{}, t27{}, t35{}, t4{}, t40{}, t41{}, t9{};
    bool cnd_2c0bb0{};
    const Frame fr(40);   // 40 bytes of locals
    r4 = r0;
    r0 = 0x3e7;
    if (!((r1 >= 0x3e7) && (r2 >= 0x3e8))) {
        r3 = *G<u32>(0x540d80);
        r7 = 0x2aac;
        r5 = 0x540a10;
        f0 = 1.0f;
        r6 = 0;
        if (r1 == r0) goto L_2c0b94;
        if (r2 != r0) goto L_2c0b94;
        t2 = (u32)sub_132A44(r3, 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = xr.s1;
        t5 = (u32)sub_303DFC(7, 0x2ac0, 0, 0, 0.0f, t4);
        t8 = vcall(t5, 7, 0, 0);
        t10 = xr.s1;
        t9 = xr.s0;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r6;
        t11 = (u32)sub_2C1194(r4, r7, fr + 0, 0, t9, t10);
        t13 = (u32)sub_2F4328(*G<u32>(r5), 7, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_303E90(*G<u32>(r5), 7);
        r2 = 0;
        r1 = 0;
        r0 = t15;
        r3 = 0;
        r14 = 0;
    }
L_2c0b8c:
    return r0;
L_2c0b94:
    t16 = (u64)0xcccccccd * (u64)r1;
    t17 = (u64)0xcccccccd * (u64)r2;
    r0 = (u32)(t17 >> 32) >> 3;
    r12 = (u32)t17;
    r1 = (u32)(t16 >> 32) >> 3;
    if (((u32)(t16 >> 32) >> 3) >= ((u32)(t17 >> 32) >> 3)) goto L_2c0b8c;
    t18 = (u64)0x51eb851f * (u64)r2;
    cnd_2c0bb0 = (r2 + ((((u32)(t18 >> 32) >> 5) * 0xffffffe7) << 2)) == 0;
    r0 = r2 + ((((u32)(t18 >> 32) >> 5) * 0xffffffe7) << 2);
    r1 = 0xffffffe7;
    r12 = (u32)t18;
    r2 = 0;
    if (!(cnd_2c0bb0)) {
        t19 = (u32)sub_132A44(r3, 0x23, r2, 0, f0, f1, 0, 0, f2, f3);
        t21 = xr.s1;
        t22 = (u32)sub_303DFC(7, 0x2abf, 0, 0, 0.0f, t21);
        t25 = vcallx(t22, 7, 0, 0, *G<u32>(*G<u32>(t22) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t27 = xr.s1;
        t26 = xr.s0;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r6;
        t28 = (u32)sub_2C1194(r4, r7, fr + 0, 0, t26, t27);
        t30 = (u32)sub_2F4328(*G<u32>(r5), 7, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_303E90(*G<u32>(r5), 7);
        return t32;
    }
    t33 = (u32)sub_132A44(r3, 0x28, r2, 0, f0, f1, 0, 0, f2, f3);
    t35 = xr.s1;
    t36 = (u32)sub_303DFC(7, 0x2abe, 0, 0, 0.0f, t35);
    t39 = vcallx(t36, 7, 0, 0, *G<u32>(*G<u32>(t36) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t41 = xr.s1;
    t40 = xr.s0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r6;
    t42 = (u32)sub_2C1194(r4, r7, fr + 0, 0, t40, t41);
    t44 = (u32)sub_2F4328(*G<u32>(r5), 7, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_303E90(*G<u32>(r5), 7);
    return t46;
}

// 0x2c0cd4: machine-generated draft
// not decompiled yet: sub_132A44, sub_2C135C, sub_2D7178, sub_2D7314, sub_2D8C1C, sub_2DA6F8, sub_2EF674, sub_2F1610, sub_2FDFAC, sub_2FF48C, sub_30949C, sub_309588, sub_3095D4, sub_309A20, sub_320DD4
GFUNC(0x2c0cd4, u32, sub_2C0CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t60{}, t61{}, t7{}, t8{};
    float t20{}, t41{};
    bool cnd_2c0cd4{}, cnd_2c0d74{}, cnd_2c0dd8{}, cnd_2c0f5c{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    t1 = (u32)sub_2EF674(fr + 0x10);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(fr + 0x28) = 0x21412800;
    t2 = (u32)sub_2D8C1C(fr + 0x10, 0x21412800);
    *G<u32>(fr + 0x2c) = 0;
    t3 = (u32)sub_2C135C();
    t4 = *G<u32>(fr + 0x14);
    if (t4 != 0) { t5 = *G<u32>(t4); }
    cnd_2c0cd4 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r7)) <= 0;
    r9 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r5 = fr + 0x10;
    r6 = t3;
    r8 = 1;
    r4 = 0;
    r7 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r7));
    r0 = t4;
    if (!(cnd_2c0cd4)) {
    L_2c0d34:
        t7 = *G<u32>(*G<u32>(fr + 0x14));
        if (t7 > r4) { *G<u8>(r5 + 0x14) = r8; }
        if (t7 > r4) { *G<u32>(fr + 0x1c) = ((t7 <= r4) ? 0xffffffff : r4); }
        t8 = (u32)sub_309A20(r5, ((t7 <= r4) ? 0xffffffff : r4));
        *G<u32>(fr + 0x20) = t8;
        t10 = *G<u32>(t8 + 4);
        r2 = 0;
        r1 = t10;
        r0 = t8;
        r14 = 0;
        if (t10 > r6) {
            t11 = *G<u8>(r0 + 8);
            *G<u32>(fr + 0x2c) = t11;
            r0 = t11;
            goto L_2c0db0;
        }
        cnd_2c0d74 = r7 > (r4 + 1);
        r4 = r4 + 1;
        if (cnd_2c0d74) goto L_2c0d34;
    }
    t13 = *G<u32>(*G<u32>(fr + 0x14));
    if ((r7 - 1) < t13) { *G<u8>(r5 + 0x14) = r8; }
    if ((r7 - 1) < t13) { *G<u32>(fr + 0x1c) = (((r7 - 1) >= t13) ? 0xffffffff : (r7 - 1)); }
    t14 = (u32)sub_309A20(r5, (((r7 - 1) >= t13) ? 0xffffffff : (r7 - 1)));
    t15 = xr.r1;
    *G<u32>(fr + 0x20) = t14;
    t16 = *G<u8>(t14 + 8);
    *G<u32>(fr + 0x2c) = t16;
    r2 = 0;
    r1 = t15;
    r0 = t16;
    r14 = 0;
L_2c0db0:
    *G<u32>(fr + 0xc) = 1;
    t17 = *G<u32>(fr + 0x14);
    if (t17 != 0) { t18 = *G<u32>(t17); }
    t19 = (((t17 != 0) ? (((t17 != 0) ? t18 : t17) > 0) : (t17 > 0)) ? 0x530640 : r11);
    t20 = (((t17 != 0) ? (((t17 != 0) ? t18 : t17) > 0) : (t17 > 0)) ? 1.0f : f16);
    r0 = ((t17 != 0) ? t18 : t17);
    r4 = 0;
    r11 = t19;
    f16 = t20;
    if (!((t17 != 0) ? (((t17 != 0) ? t18 : t17) <= 0) : (t17 <= 0))) {
    L_2c0dd8:
        t21 = (u32)sub_2D7314(r9, 0, r2, r3, f0, f1);
        *G<u8>(r9 + 0x399) = 2;
        t22 = *G<u32>(r11);
        *G<u32>(fr + 0x30) = r10;
        t23 = (u32)sub_2F1610(t22, 0x39, r4, fr + 0x30);
        t25 = *G<u32>(fr + 0x30);
        t27 = *G<u32>(*G<u32>(fr + 0x14));
        if (t27 > r4) { *G<u8>(fr + 0x24) = ((t27 > r4) ? 1 : t27); }
        if (t27 > r4) { *G<u32>(fr + 0x1c) = r4; }
        t28 = (u32)sub_309A20(fr + 0x10, ((t27 > r4) ? r4 : ((t27 <= r4) ? 0xffffffff : ((t27 > r4) ? 1 : t27))));
        *G<u32>(fr + 0x20) = t28;
        t30 = *G<u32>(t28);
        t31 = *G<u32>(0x4ec440);
        t33 = *G<u32>(*G<u32>(t31 + 0x138));
        if (t33 > t30) { *G<u32>(t31 + 0x140) = t30; }
        if (t33 > t30) { *G<u8>(t31 + 0x148) = ((t33 > t30) ? 1 : t33); }
        t34 = (u32)sub_309A20(t31 + 0x134, ((t33 <= t30) ? 0xffffffff : t30));
        t35 = xr.r1;
        *G<u32>(t31 + 0x144) = t34;
        cnd_2c0dd8 = ((t25 == 0) ? 0 : ((t25 != 0) ? 1 : r8)) != 0;
        r0 = t34;
        r1 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = ((t25 == 0) ? 0 : ((t25 != 0) ? 1 : r8));
        r6 = t28;
        r7 = t30;
        r5 = t31 + 0x134;
        if (!(cnd_2c0dd8)) {
            t36 = *G<u32>(r6 + 4);
            t37 = *G<u32>(fr + 0x48);
            r1 = t36;
            r0 = t37;
            if (t36 <= t37) {
                t39 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, f16, f1, 0, 0, f2, f3);
                t40 = xr.r1;
                t41 = xr.s1;
                t42 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 8) = r10;
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = r10;
                r0 = t42;
                r2 = r7;
                r1 = t40;
                r3 = r10;
                r14 = 0;
                f1 = t41;
                if (t42 != 0) {
                    t43 = (u32)sub_3095D4(r9, 0x2ab4, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t44 = xr.r1;
                    *G<u32>(fr + 0xc) = 0;
                    r1 = t44;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t45 = (u32)sub_3095D4(r9, 0x2ab5, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t46 = xr.r1;
                    r1 = t46;
                    r0 = t45;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t47 = *G<u32>(r11);
                *G<u32>(fr + 0x34) = 1;
                t48 = (u32)sub_2FF48C(t47, 0x39, r4, fr + 0x34);
                t51 = (u32)sub_2FDFAC(0, r7, 1, 0);
                t52 = xr.r1;
                r0 = t51;
                r1 = t52;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                r5 = 0x5408e8;
            L_2c0f28:
                t53 = (u32)sub_309588(r9);
                r0 = t53;
                r14 = 0;
                if (t53 != 0) {
                    t55 = (u32)sub_320DD4(*G<u32>(r5));
                    r0 = t55;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_2c0f28;
                }
                t56 = (u32)sub_30949C(r9, 1, 0, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t56;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t57 = *G<u32>(fr + 0x14);
        if (t57 != 0) { t58 = *G<u32>(t57); }
        cnd_2c0f5c = ((t57 != 0) ? t58 : t57) > (r4 + 1);
        r0 = ((t57 != 0) ? t58 : t57);
        r4 = r4 + 1;
        if (cnd_2c0f5c) goto L_2c0dd8;
    }
    t60 = (u32)sub_2D7178(fr + 0x10, *G<u32>(fr + 0x28), r2, r3);
    *G<u32>(fr + 0x28) = r10;
    t61 = (u32)sub_2DA6F8(fr + 0x10);
    return t61;
}

// 0x2c0fc0: machine-generated draft
// not decompiled yet: sub_2C135C, sub_2D7178, sub_2D8C1C, sub_2DA6F8, sub_2EF674, sub_309A20
GFUNC(0x2c0fc0, u32, sub_2C0FC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t36{}, t37{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2c0fc0{}, cnd_2c1060{}, cnd_2c109c{}, cnd_2c115c{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_2EF674(fr + 0);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(fr + 0x18) = 0x21412800;
    t2 = (u32)sub_2D8C1C(fr + 0, 0x21412800);
    *G<u32>(fr + 0x1c) = 0;
    t3 = (u32)sub_2C135C();
    t4 = *G<u32>(fr + 4);
    if (t4 != 0) { t5 = *G<u32>(t4); }
    cnd_2c0fc0 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r7)) <= 0;
    r8 = r0;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0;
    r5 = fr + 0;
    r6 = t3;
    r10 = 1;
    r4 = 0;
    r7 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r7));
    r0 = t4;
    r1 = 0;
    if (!(cnd_2c0fc0)) {
    L_2c1020:
        t7 = *G<u32>(*G<u32>(fr + 4));
        if (t7 > r4) { *G<u8>(r5 + 0x14) = r10; }
        if (t7 > r4) { *G<u32>(fr + 0xc) = ((t7 <= r4) ? 0xffffffff : r4); }
        t8 = (u32)sub_309A20(r5, ((t7 <= r4) ? 0xffffffff : r4));
        *G<u32>(fr + 0x10) = t8;
        t10 = *G<u32>(t8 + 4);
        r2 = 0;
        r1 = t10;
        r0 = t8;
        r14 = 0;
        if (t10 > r6) {
            t11 = *G<u8>(r0 + 8);
            *G<u32>(fr + 0x1c) = t11;
            r0 = t11;
            goto L_2c109c;
        }
        cnd_2c1060 = r7 > (r4 + 1);
        r4 = r4 + 1;
        if (cnd_2c1060) goto L_2c1020;
    }
    t13 = *G<u32>(*G<u32>(fr + 4));
    if ((r7 - 1) < t13) { *G<u8>(r5 + 0x14) = r10; }
    if ((r7 - 1) < t13) { *G<u32>(fr + 0xc) = (((r7 - 1) >= t13) ? 0xffffffff : (r7 - 1)); }
    t14 = (u32)sub_309A20(r5, (((r7 - 1) >= t13) ? 0xffffffff : (r7 - 1)));
    t15 = xr.r1;
    *G<u32>(fr + 0x10) = t14;
    t16 = *G<u8>(t14 + 8);
    *G<u32>(fr + 0x1c) = t16;
    r2 = 0;
    r1 = t15;
    r0 = t16;
    r14 = 0;
L_2c109c:
    t17 = *G<u32>(fr + 4);
    if (t17 != 0) { t18 = *G<u32>(t17); }
    cnd_2c109c = ((t17 == 0) ? 0 : ((t17 != 0) ? t18 : r6)) <= 1;
    r0 = t17;
    r4 = 1;
    r6 = ((t17 == 0) ? 0 : ((t17 != 0) ? t18 : r6));
    if (!(cnd_2c109c)) {
    L_2c10b8:
        t20 = *G<u32>(*G<u32>(fr + 4));
        if (t20 > (r4 - 1)) { *G<u32>(fr + 0xc) = r4 - 1; }
        t21 = ((t20 <= (r4 - 1)) ? 0xffffffff : ((t20 > (r4 - 1)) ? (r4 - 1) : t20));
        if (t20 > (r4 - 1)) { *G<u8>(fr + 0x14) = r10; }
        t22 = (u32)sub_309A20(fr + 0, t21);
        t24 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x10) = t22;
        t25 = *G<u32>(t24);
        if (t25 > r4) { *G<u8>(fr + 0x14) = r10; }
        if (t25 > r4) { *G<u32>(fr + 0xc) = r4; }
        t26 = (u32)sub_309A20(fr + 0, ((t25 > r4) ? r4 : ((t25 <= r4) ? 0xffffffff : t25)));
        *G<u32>(fr + 0x10) = t26;
        t28 = *G<u8>(t22 + 8);
        t29 = *G<u8>(t26 + 8);
        if (t28 != t29) { t30 = *G<u32>(t22 + 4); }
        r1 = t28;
        r0 = ((t28 != t29) ? t30 : t29);
        r2 = 0;
        r14 = 0;
        r5 = t22;
        if (!((t28 != t29) ? (((t28 != t29) ? t30 : t29) <= r8) : (t28 <= t29))) {
            if (r0 <= r9) {
                t32 = (u32)sub_2D7178(fr + 0, *G<u32>(fr + 0x18), r2, r3);
                *G<u32>(fr + 0x18) = r11;
                t33 = (u32)sub_2DA6F8(fr + 0);
                return 1;
            }
        }
        cnd_2c115c = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_2c115c) goto L_2c10b8;
    }
    t36 = (u32)sub_2D7178(fr + 0, *G<u32>(fr + 0x18), r2, r3);
    *G<u32>(fr + 0x18) = r11;
    t37 = (u32)sub_2DA6F8(fr + 0);
    return 0;
}

// 0x2c1194: machine-generated draft
// not decompiled yet: sub_2D7314, sub_30949C, sub_309588, sub_3095D4, sub_320DD4
GFUNC(0x2c1194, u32, sub_2C1194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
    *G<u8>(r0 + 0x399) = 2;
    t2 = *G<u32>(r2 + 8);
    t3 = *G<u32>(r2 + 0xc);
    t4 = *G<u32>(r2);
    t5 = *G<u32>(r2 + 4);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = 0;
    t6 = (u32)sub_3095D4(r0, r1, t4, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t7 = xr.r1;
    r6 = r1;
    r5 = 0x5408e8;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    r1 = t7;
L_2c11d4:
    t8 = (u32)sub_309588(r4);
    r0 = t8;
    r14 = 0;
    if (t8 != 0) {
        t10 = (u32)sub_320DD4(*G<u32>(r5));
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2c11d4;
    }
    return sub_30949C(r4, 1, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2c1214: machine-generated draft
GFUNC(0x2c1214, u32, sub_2C1214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(0x530640) + 0xd0c);
    t3 = *G<u32>(t2 + 4);
    r1 = t2;
    r3 = 0x270f;
    r2 = t3;
    r12 = t3 << 4;
    if (0x270f > ((t3 << 4) >> 0x12)) {
        *G<u32>(r1 + 4) = ror32((ror32(r2, 0x1c) + (r0 << 0x12)), 4);
        r0 = ror32((ror32(r2, 0x1c) + (r0 << 0x12)), 4);
        r2 = ror32(r2, 0x1c);
    }
    return r0;
}

// 0x2c1250: machine-generated draft
GFUNC(0x2c1250, u32, sub_2C1250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(0x530640) + 0xd0c);
    t3 = *G<u32>(t2 + 4);
    r1 = t2;
    r3 = 0x270f;
    r2 = t3;
    r12 = (t3 << 0x12) >> 0x12;
    if (((t3 << 0x12) >> 0x12) < 0x270f) {
        *G<u32>(r1 + 4) = ror32((ror32(r2, 0xe) + (r0 << 0x12)), 0x12);
        r0 = ror32((ror32(r2, 0xe) + (r0 << 0x12)), 0x12);
        r2 = ror32(r2, 0xe);
    }
    return r0;
}

// 0x2c1290: machine-generated draft
GFUNC(0x2c1290, u32, sub_2C1290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    const Frame fr(20);   // 20 bytes of locals
    t2 = *G<u32>(*G<u32>(0x530640) + 0xd0c);
    t3 = *G<u32>(t2 + 0x3e8);
    *G<u32>(fr + 8) = 0x98967f;
    *G<u32>(fr + 0) = r0 + ((t3 << 1) >> 8);
    t4 = *G<u32>((((s32)(r0 + ((t3 << 1) >> 8)) >= (s32)0x98967f) ? (fr + 8) : (fr + 0)));
    *G<u32>(t2 + 0x3e8) = (0x7fffffff & (t4 << 7)) | (t3 & 0x8000007f);
    return (0x7fffffff & (t4 << 7)) | (t3 & 0x8000007f);
}

// 0x2c12fc: machine-generated draft
// not decompiled yet: sub_30671C
GFUNC(0x2c12fc, u32, sub_2C12FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r0 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        return sub_30671C(r0);
    }
    return r0;
}

// 0x2c131c: machine-generated draft
GFUNC(0x2c131c, u32, sub_2C131C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(*G<u32>(*G<u32>(0x530640) + 0xd08) + 4) << 4) >> 0x12;
}

// 0x2c133c: machine-generated draft
GFUNC(0x2c133c, u32, sub_2C133C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(*G<u32>(*G<u32>(0x530640) + 0xd08) + 4) << 0x12) >> 0x12;
}

// 0x2c135c: machine-generated draft
GFUNC(0x2c135c, u32, sub_2C135C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(*G<u32>(*G<u32>(0x530640) + 0xd08) + 0x3e8) << 1) >> 8;
}

// 0x2c137c: machine-generated draft
// not decompiled yet: sub_2BF424, sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x2c137c, u32, sub_2C137C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t13{}, t15{}, t19{}, t2{}, t24{}, t26{}, t30{}, t35{}, t37{}, t4{}, t41{}, t46{}, t48{}, t52{}, t57{}, t59{}, t63{}, t68{}, t70{}, t74{}, t79{}, t8{}, t80{};
    float t18{}, t29{}, t40{}, t51{}, t62{}, t7{};
    const Frame fr(72, 8);   // 64 bytes of locals, 2 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    t1 = *G<u32>(fr + 0x44);
    t2 = *G<u32>(fr + 0x40);
    *G<float>(r0 + 4) = f0;
    *G<u8>(r0 + 8) = t1;
    *G<u32>(r0) = 0x499ec8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x34) = r2;
    *G<u32>(r0 + 0x38) = r3;
    *G<u8>(r0 + 0xe4) = r1;
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = r2;
    *G<u32>(fr + 0x1c) = 0;
    t4 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x2c1614, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = xr.s3;
    *G<u32>(fr + 0x1c) = t4;
    t8 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x48) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 8);
    t13 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t13;
    *G<u32>(fr + 0x1c) = 0;
    t15 = (u32)sub_2E9824(*G<u32>(t13 + 4), 0x2c1628, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t7);
    t18 = xr.s3;
    *G<u32>(fr + 0x1c) = t15;
    t19 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x64) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x68) = *G<u32>(fr + 8);
    t24 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t24;
    *G<u32>(fr + 0x1c) = 0;
    t26 = (u32)sub_2E9824(*G<u32>(t24 + 4), 0x2c1630, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t18);
    t29 = xr.s3;
    *G<u32>(fr + 0x1c) = t26;
    t30 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x78) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x7c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x80) = *G<u32>(fr + 8);
    t35 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t35;
    *G<u32>(fr + 0x1c) = 0;
    t37 = (u32)sub_2E9824(*G<u32>(t35 + 4), 0x2c1638, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t29);
    t40 = xr.s3;
    *G<u32>(fr + 0x1c) = t37;
    t41 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x90) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x94) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x98) = *G<u32>(fr + 8);
    t46 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t46;
    *G<u32>(fr + 0x1c) = 0;
    t48 = (u32)sub_2E9824(*G<u32>(t46 + 4), 0x2c1644, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t40);
    t51 = xr.s3;
    *G<u32>(fr + 0x1c) = t48;
    t52 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0xa8) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0xac) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0xb0) = *G<u32>(fr + 8);
    t57 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t57;
    *G<u32>(fr + 0x1c) = 0;
    t59 = (u32)sub_2E9824(*G<u32>(t57 + 4), 0x2c164c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t51);
    t62 = xr.s3;
    *G<u32>(fr + 0x1c) = t59;
    t63 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0xc0) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0xc4) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0xc8) = *G<u32>(fr + 8);
    t68 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t68;
    *G<u32>(fr + 0x1c) = 0;
    t70 = (u32)sub_2E9824(*G<u32>(t68 + 4), 0x2c1654, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t62);
    *G<u32>(fr + 0x1c) = t70;
    t74 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0xd8) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0xdc) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0xe0) = *G<u32>(fr + 8);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = -0.20000000298023224f;
    t79 = (u32)sub_31B9F4(r0 + 0xd8, fr + 0, r0 + 0xd8);
    t80 = (u32)sub_2BF424(r0, t2);
    return r0;
}

// 0x2c166c: machine-generated draft
// not decompiled yet: sub_2D5454, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2F7DC4, sub_317FC8
GFUNC(0x2c166c, u32, sub_2C166C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t13{}, t15{}, t16{}, t18{}, t19{}, t20{}, t22{}, t3{}, t8{};
    float t10{}, t11{}, t12{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x384);
    t3 = (u32)sub_2F7DC4(0, 0xf1, 1);
    t8 = vcall(*G<u32>(t1 + 0x14), 4);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t3;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t13 = (u32)sub_317FC8(t1 + 0x18, 0, 0, fr + 8, t9, t10, 0, 0, t11, t12);
    t15 = (u32)sub_2D5454(t1 + 0x18, *G<u32>(t1 + 0x14), 0x2a91, fr + 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = *G<u8>(t1 + 0x11c);
    r2 = 0;
    r4 = t1;
    r0 = t16;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r6 = fr + 0;
    r7 = 0x2a91;
    if (t16 != 0) {
        t18 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x44) = 3;
    t19 = (u32)sub_2D95BC(r4, 0x13);
    t20 = (u32)sub_2D8698(r4, 0);
    t22 = (u32)sub_2D9480(r4, 1);
    return t22;
}

// 0x2c1740: machine-generated draft
// not decompiled yet: sub_41DD50
GFUNC(0x2c1740, u32, sub_2C1740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r0 = t1;
    if (t1 != 0) {
        return sub_41DD50(r0);
    }
    return r0;
}

// 0x2c175c: machine-generated draft
// not decompiled yet: sub_2E970C, sub_2E9750, sub_2E9824, sub_320C24
GFUNC(0x2c175c, u32, sub_2C175C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t14{}, t15{}, t16{}, t18{}, t2{}, t22{}, t23{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t21{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t2 = xr.r1;
    r5 = r0;
    r8 = r2;
    r7 = r1;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t3;
        r4 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r5 + 0x224);
            if (t4 == 0) { *G<u32>(r4) = r10; }
            r1 = t4;
            if (t4 != 0) {
                if (r1 == r4) goto L_2c17e4;
                t5 = *G<u32>(r1);
                r0 = t5;
                if (t5 != 0) {
                L_2c17b8:
                    if (r0 == r4) goto L_2c17e4;
                    t6 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t6;
                    if (t6 != 0) goto L_2c17b8;
                }
                *G<u32>(r4) = r10;
                if (r1 != 0) { *G<u32>(r1) = r4; }
                if (r1 != 0) goto L_2c17e4;
            }
            *G<u32>(r5 + 0x224) = r4;
        }
    }
L_2c17e4:
    *G<u32>(r4 + 0xc) = r5;
    *G<u32>(r4 + 8) = r7;
    t7 = *G<u32>(r5 + 0x35c);
    *G<u32>(r4 + 0x20) = t7;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), r8, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x24) = t9;
    *G<u32>(r4 + 4) = (*G<u32>(r4 + 4) | 2) | 1;
    *G<u32>(r4 + 0x70) = 0x34;
    t14 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t15 = xr.r1;
    r0 = t14;
    r6 = r4;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = r4;
    r4 = t14;
    if (t14 != 0) {
        t16 = *G<u32>(r5 + 0x35c);
        *G<u32>(r4) = 0x4cc7cc;
        *G<u32>(r4 + 8) = 0x4c92d8;
        *G<u32>(r4 + 0xc) = r10;
        *G<u8>(r4 + 0x2c) = r10;
        *G<u32>(r4 + 0x38) = t16;
        *G<u32>(r4 + 0x3c) = r10;
        *G<u32>(r4 + 0x30) = 0x4c7618;
        t18 = (u32)sub_2E9824(*G<u32>(t16 + 4), r8, 0, 0, f0, f1, 0, 0, f2, f3);
        t21 = xr.s3;
        *G<u32>(r4 + 0x3c) = t18;
        t22 = (u32)sub_2E9750(fr + 0, r4 + 0x30);
        t23 = xr.r1;
        *G<u32>(r4 + 0x40) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x44) = *G<u32>(fr + 4);
        t26 = *G<u32>(fr + 8);
        *G<u32>(r4 + 0x48) = t26;
        r2 = 0;
        r0 = t26;
        r3 = 0;
        r1 = t23;
        r14 = 0;
        f3 = t21;
        r7 = r4 + 0x40;
    }
    *G<u32>(r9 + 0x74) = r4;
    return r6;
}

// 0x2c18bc: machine-generated draft
// not decompiled yet: sub_1A5F60, sub_2C9140, sub_2DA4B4, sub_2F1610, sub_2FF48C, sub_309A20, sub_33502C, sub_335470
GFUNC(0x2c18bc, u32, sub_2C18BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{}, t8{}, t9{};
    bool cnd_2c19f0{}, cnd_2c1af4{}, cnd_2c1afc{}, cnd_2c1bc4{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 72) = r0;
    t2 = *G<u32>(*G<u32>(fr + 0x48) + 0xd0c);
    *G<u32>(t2) = 1;
    t3 = (u32)sub_33502C(fr + 0x10);
    t4 = *G<u32>(fr + 0x10);
    t5 = *G<u32>(fr + 0x14);
    t6 = *G<u32>(fr + 0x18);
    t7 = *G<u32>(fr + 0x1c);
    t8 = *G<u32>(fr + 0x20);
    *G<u32>(t2 + 0x3c8) = t4;
    *G<u32>(t2 + 0x3cc) = t5;
    *G<u32>(t2 + 0x3d0) = t6;
    *G<u32>(t2 + 0x3d4) = t7;
    *G<u32>(t2 + 0x3d8) = t8;
    t9 = *G<u8>(fr + 0x26);
    t10 = *G<u32>(t2 + 0x3e8);
    t11 = ((t9 == 0) ? (((t9 != 0) ? (t10 | 0x80000000) : t10) & 0x7fffffff) : ((t9 != 0) ? (t10 | 0x80000000) : t10));
    *G<u32>(t2 + 0x3e8) = t11;
    t12 = (u32)sub_335470(fr + 4);
    *G<u32>(t2 + 0x3dc) = *G<u32>(fr + 4);
    t15 = (u32)sub_1A5F60(0, fr + 8, fr + 0xc);
    t16 = *G<u32>(t2 + 0x3f0);
    *G<u32>(t2 + 0x3f0) = ((t16 >> 0xa) << 0xa) | ((*G<u32>(fr + 8) << 0x16) >> 0x16);
    t19 = (u32)sub_2DA4B4(0, 0x124);
    r8 = 1;
    r0 = t19;
    r7 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2 + 0x3c8;
    r10 = 0x530640;
    if (t19 != 0) {
        t20 = *G<u32>(r7 + 0x3f0);
        *G<u32>(r7 + 0x3f0) = ror32((0x400000 + ror32(t20, 0xa)), 0x16);
        r0 = ror32((0x400000 + ror32(t20, 0xa)), 0x16);
        r1 = 0x400000;
    }
    t21 = *G<u32>(r7 + 0x3f4);
    *G<u32>(r7 + 0x3f4) = t21 & 0xfffffff0;
    r0 = t21 & 0xfffffff0;
    r6 = 0x4ec440;
    r4 = 0;
    r9 = 0x10000000;
L_2c1990:
    t22 = *G<u32>(r6);
    t24 = *G<u32>(*G<u32>(t22 + 0x2dc));
    if (t24 > r4) { *G<u32>(t22 + 0x2e4) = r4; }
    if (t24 > r4) { *G<u8>(t22 + 0x2ec) = r8; }
    t25 = (u32)sub_309A20(t22 + 0x2d8, ((t24 <= r4) ? 0xffffffff : r4));
    t26 = xr.r1;
    *G<u32>(t22 + 0x2e8) = t25;
    t27 = *G<u32>(t25);
    r0 = t27;
    r1 = t26;
    r5 = t22 + 0x2d8;
    r2 = 0;
    r14 = 0;
    if ((t27 & 2) != 0) {
        t28 = (u32)sub_2C9140((u32)(u16)r4);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 != 0) {
            t29 = *G<u32>(r7 + 0x3f4);
            *G<u32>(r7 + 0x3f4) = ror32((r9 + ror32(t29, 4)), 0x1c);
            r0 = ror32((r9 + ror32(t29, 4)), 0x1c);
        }
    }
    cnd_2c19f0 = (r4 + 1) < 0x3a;
    r4 = r4 + 1;
    if (cnd_2c19f0) goto L_2c1990;
    t30 = *G<u32>(r7 + 0x3f4);
    *G<u32>(r7 + 0x3f4) = t30 & 0xfffff00f;
    r0 = t30 & 0xfffff00f;
    r9 = 1;
    r11 = 0;
L_2c1a10:
    t31 = *G<u32>(0x4ec440);
    t33 = *G<u32>(*G<u32>(t31 + 0x100));
    if (t33 > r9) { *G<u32>(t31 + 0x108) = r9; }
    if (t33 > r9) { *G<u8>(t31 + 0x110) = ((t33 > r9) ? 1 : t33); }
    t34 = (u32)sub_309A20(t31 + 0xfc, ((t33 <= r9) ? 0xffffffff : r9));
    t35 = xr.r1;
    *G<u32>(t31 + 0x10c) = t34;
    r0 = t34;
    r1 = t35;
    r4 = 2;
    r2 = 0;
    r14 = 0;
    r6 = t34;
    r8 = 0;
L_2c1a54:
    t36 = *G<u16>((r6 + (r4 << 2)) + 4);
    r0 = r6 + (r4 << 2);
    r5 = t36;
    if (t36 != 0) {
        r0 = *G<u32>(r10);
        r2 = r5;
        r1 = 0x6a;
        if (r8 != 0) {
            *G<u32>(fr + 0x40) = r11;
            t38 = (u32)sub_2F1610(r0, r1, r2, fr + 0x40);
            t39 = xr.r1;
            t40 = *G<u32>(fr + 0x40);
            r3 = 0;
            r0 = t40;
            r1 = t39;
            r2 = 0;
            r14 = 0;
            if (t40 == 0) {
                t41 = *G<u32>(r10);
                *G<u32>(fr + 0x28) = 1;
                t42 = (u32)sub_2FF48C(t41, 0x6a, r5, fr + 0x28);
                t43 = xr.r1;
                r0 = t42;
                r1 = t43;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
            t44 = *G<u32>(r7 + 0x3f4);
            *G<u32>(r7 + 0x3f4) = ror32((0x1000000 + ror32(t44, 0xc)), 0x14);
            r0 = ror32((0x1000000 + ror32(t44, 0xc)), 0x14);
            r1 = 0x1000000;
        } else {
            *G<u32>(fr + 0x3c) = r11;
            t45 = (u32)sub_2F1610(r0, r1, r2, fr + 0x3c);
            t46 = xr.r1;
            t47 = *G<u32>(fr + 0x3c);
            r3 = 0;
            r0 = t47;
            r1 = t46;
            r2 = 0;
            r14 = 0;
            if (t47 != 0) {
                t48 = *G<u32>(r7 + 0x3f4);
                *G<u32>(r7 + 0x3f4) = ror32((0x1000000 + ror32(t48, 0xc)), 0x14);
                r1 = t48;
                r0 = ror32((0x1000000 + ror32(t48, 0xc)), 0x14);
                r8 = 1;
            }
        }
    }
    cnd_2c1af4 = !((s32)(r4 - 1) < 0);
    r4 = r4 - 1;
    if (cnd_2c1af4) goto L_2c1a54;
    cnd_2c1afc = (r9 + 1) < 0x44;
    r9 = r9 + 1;
    if (cnd_2c1afc) goto L_2c1a10;
    t49 = *G<u32>(r7 + 0x3f4);
    *G<u32>(r7 + 0x3f4) = t49 & 0xfff00fff;
    r0 = t49 & 0xfff00fff;
    r6 = 0x4ec440;
    r4 = 0;
    r8 = 1;
    r9 = 0x1000000;
L_2c1b24:
    r0 = *G<u32>(fr + 0x48);
    if (r4 != 0) {
        if (r4 < 0xd2) { t51 = *G<u8>(((r4 < 0xd2) ? (r0 + r4) : r0) + 0xa48); }
        r0 = ((r4 < 0xd2) ? (r0 + r4) : r0);
        r1 = ((r4 < 0xd2) ? t51 : r1);
        if (r4 < 0xd2) goto L_2c1b44;
    }
    r1 = 0;
L_2c1b44:
    if (r1 != 0) {
        if (r1 < 0xb9) {
            t52 = *G<u32>(r6);
            t54 = *G<u32>(*G<u32>(t52 + 0x950));
            if (r1 < t54) { *G<u32>(t52 + 0x958) = r1; }
            if (r1 < t54) { *G<u8>(t52 + 0x960) = r8; }
            t55 = (u32)sub_309A20(t52 + 0x94c, ((r1 >= t54) ? 0xffffffff : r1));
            t56 = xr.r1;
            *G<u32>(t52 + 0x95c) = t55;
            t57 = *G<u16>(t55 + 0x4a);
            r0 = t57 << 0x14;
            r5 = t52 + 0x94c;
            r1 = t56;
            r2 = (t57 << 0x14) >> 0x18;
            r14 = 0;
            if (((t57 << 0x14) >> 0x18) != 0) {
                t58 = *G<u32>(r10);
                *G<u32>(fr + 0x30) = r11;
                t59 = (u32)sub_2F1610(t58, 0x6b, r2, fr + 0x30);
                t60 = xr.r1;
                t61 = *G<u32>(fr + 0x30);
                r0 = t61;
                r1 = t60;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                if (t61 != 0) {
                    t62 = *G<u32>(r7 + 0x3f4);
                    *G<u32>(r7 + 0x3f4) = ror32((r9 + ror32(t62, 0x14)), 0xc);
                    r0 = ror32((r9 + ror32(t62, 0x14)), 0xc);
                }
            }
        }
    }
    cnd_2c1bc4 = (r4 + 1) < 0xd2;
    r4 = r4 + 1;
    if (cnd_2c1bc4) goto L_2c1b24;
    return r0;
}

// 0x2c1be0: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x2c1be0, u32, sub_2C1BE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2DA6A4(r1);
    t3 = *G<u8>(t1 + 0x2c);
    return (((t3 & 0xf) != 1) ? 0 : (t3 >> 4));
}

// 0x2c1c04: machine-generated draft
// not decompiled yet: sub_2F5220, sub_303FB4, sub_3085D8
GFUNC(0x2c1c04, u32, sub_2C1C04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 160.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t3 = (u32)sub_3085D8(r0 + 0x104, 2, r1, 1, 0.699999988079071f, 160.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    return t5;
}

// 0x2c1c74: machine-generated draft
GFUNC(0x2c1c74, u32, sub_2C1C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x502de8) = 0;
    return 0;
}

// 0x2c1c88: machine-generated draft
// not decompiled yet: sub_17F16C, sub_26EEA0, sub_2E66EC, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE83C, sub_2EEA3C, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F0CE8, sub_2F2EF8, sub_2F5220, sub_2F7DC4, sub_2F9778, sub_2F97E8, sub_2F9844, sub_2FD338, sub_2FDFAC, sub_2FE418, sub_303FB4, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_307FB0, sub_308030, sub_3084E0, sub_308710, sub_308C28, sub_30921C, sub_309284, sub_3150CC, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x2c1c88, u32, sub_2C1C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t101{}, t102{}, t103{}, t11{}, t14{}, t15{}, t17{}, t19{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t43{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t23{}, t40{}, t41{}, t42{}, t44{}, t45{}, t54{};
    bool cnd_2c1cc8{}, cnd_2c1d5c{}, cnd_2c2034{}, cnd_2c2178{}, cnd_2c21e8{};
    const Frame fr(576);   // 576 bytes of locals
    *G<u32>(fr + 524) = r0;
    *G<u32>(fr + 528) = r1;
    *G<u32>(fr + 532) = r2;
    *G<u32>(fr + 536) = r3;
    *G<u32>(fr + 0x1d0) = 0;
    *G<u32>(fr + 0x1d4) = 0;
    *G<u32>(fr + 0x1d8) = 0;
    *G<u32>(fr + 0x1dc) = 0;
    r6 = r3;
    r8 = r1;
    r10 = 0;
    r5 = r2;
    r9 = 0x530640;
    r7 = 1;
    r4 = 0;
    r11 = (((s32)r3 > (s32)0) ? (fr + 0x1d0) : r11);
    if ((s32)r3 > (s32)0) {
    L_2c1cc8:
        *G<u32>(r11 + (r4 << 2)) = *G<u32>(r5 + (r4 << 2));
        t4 = (u32)sub_2F7DC4(0, *G<u32>(r5 + (r4 << 2)), 1);
        t5 = xr.r1;
        cnd_2c1cc8 = (s32)(r4 + 1) < (s32)r6;
        r0 = t4;
        r2 = 0;
        r1 = t5;
        r3 = 0;
        r14 = 0;
        r7 = ((t4 == 0) ? 0 : r7);
        r4 = r4 + 1;
        if (cnd_2c1cc8) goto L_2c1cc8;
    }
    t6 = (u32)sub_2F0CE8(0x1c47, fr + 0x1d0, 0, 0, 0.20000000298023224f, f1);
    r0 = ((r7 == 0) ? 0x1c48 : t6);
    f16 = 0.20000000298023224f;
    r2 = 0;
    r1 = 0;
    f0 = 0.20000000298023224f;
    r3 = 0;
    r14 = 0;
    if (r7 == 0) goto L_2c227c;
    t7 = (u32)sub_2FD338(0x1c49, r1, r2, r3, f0, f1);
    *G<u32>(fr + 0) = r10;
    t8 = *G<u32>(r5);
    t9 = *G<u32>(r5 + 4);
    t11 = (u32)sub_17F16C(0x2a0a, t8, t9, *G<u32>(r5 + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_2c2268;
    r4 = 0;
    if ((s32)r6 > (s32)0) {
    L_2c1d5c:
        t14 = (u32)sub_2FDFAC(0, *G<u32>(r5 + (r4 << 2)), 0xffffffff, 0);
        t15 = xr.r1;
        cnd_2c1d5c = (s32)r6 > (s32)(r4 + 1);
        r0 = t14;
        r1 = t15;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2c1d5c) goto L_2c1d5c;
    }
    t17 = (u32)sub_26EEA0(*G<u32>(r9), 0x87, ((r8 > 4) ? 4 : r8));
    t19 = (u32)sub_2FD338(0x1c4a, 0, 0, 0, f16, f1);
    t21 = (u32)sub_30921C(*G<u32>(fr + 0x20c) + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = xr.r1;
    t23 = xr.s1;
    r2 = 0;
    r0 = t21;
    r1 = t22;
    r3 = 0;
    r14 = 0;
    f1 = t23;
    f17 = 0.0f;
    f22 = 1.0f;
    r4 = ((r8 == 3) ? 0x2a08 : 0x2a07);
    if (r8 != 3) {
        r4 = ((r8 == 4) ? 0x2a09 : r4);
    }
    t24 = (u32)sub_303FB4(0x28, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t26 = (u32)sub_2F97E8(r4, 0, 0, 0, f16, 0.0f);
    t27 = (u32)sub_308030(fr + 0x188);
    t28 = (u32)sub_308030(fr + 0x1a0);
    t30 = *G<u8>(*G<u32>(r9) + 0x405);
    *G<u32>(fr + 0) = 2;
    t31 = (u32)sub_307FB0(fr + 0x188, 0x50b5a9df, 0x1b574c00, t30, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 2;
    t32 = (u32)sub_307FB0(fr + 0x1a0, 0x15be1ad4, 0x15578800, ((t30 != 0) ? 3 : 1), 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t34 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_303FB4(0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_307B84(fr + 0xe8, 0, 1);
    t38 = (u32)sub_2EEA3C(fr + 0xe8, 0, 0, 0);
    t39 = (u32)sub_307DC4(fr + 0xe8);
    t40 = *G<float>(t39);
    t41 = *G<float>(t39 + 4);
    t42 = *G<float>(t39 + 8);
    t43 = (u32)sub_307DB8(fr + 0xe8);
    t44 = *G<float>(t43 + 4);
    t45 = *G<float>(t43 + 8);
    *G<float>(fr + 0x1c0) = t40;
    *G<float>(fr + 0x1c4) = t41;
    *G<float>(fr + 0x1c8) = t42;
    t47 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cd);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 600.0f;
    r5 = 0x5b8c38;
    r6 = 0x49f580;
    r4 = t30;
    f16 = t40;
    f19 = t41;
    f18 = t42;
    f20 = t44;
    f21 = t45;
    if (t47 != 0) {
        *G<float>(fr + 0x1c4) = f19 - f0;
        *G<float>(fr + 0x1c8) = f18 - f0;
        f1 = f18 - f0;
        f2 = f19;
        r0 = fr + 0x1c4;
        f0 = f19 - f0;
    } else {
        *G<float>(fr + 0x1c4) = f19 - f0;
        *G<float>(fr + 0x1c8) = f18 - 900.0f;
        f1 = f18 - 900.0f;
        f2 = f19;
        f3 = 900.0f;
        r0 = fr + 0x1c4;
        f0 = f19 - f0;
    }
    t48 = (u32)sub_31B9F4(fr + 0x1c0, r5, fr + 0x1c0);
    t50 = (u32)sub_2E66EC(*G<u32>(fr + 0x18c), 0, fr + 0x1c0, r3, f22, 0.0f, 0, 0, f2, f3);
    t52 = (u32)sub_307DD0(fr + 0x188, fr + 0x1c0);
    t53 = (u32)sub_307DD0(fr + 0x1a0, fr + 0x1c0);
    t54 = subf_30F248(0, 0, 0, 0, f19 - f20, f18 - f21, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x1e0) = 6.2831854820251465f - t54 * 0.02454369328916073f;
    *G<float>(fr + 0x1e4) = f17;
    *G<float>(fr + 0x1e8) = f17;
    t55 = (u32)sub_3150CC(fr + 0x188, fr + 0x1e0, 0, 0);
    t57 = *G<u32>(*G<u32>(fr + 0x18c) + 0x10);
    t58 = *G<u32>(t57 + 0x10);
    r2 = 0;
    r1 = 0;
    r0 = t58;
    r14 = 0;
    f16 = f22;
    r3 = 0;
    r4 = t57;
    if ((t58 & 8) != 0) {
        t59 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t60 = (u32)sub_3150CC(fr + 0x1a0, r4 + 0x2c, r2, r3);
    t61 = (u32)sub_30921C(fr + 0x1a0, 0, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_30921C(fr + 0x188, 0, 1, 0, f16, f17, 0, 0, 0.0f, 0.0f);
    t67 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t68 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f18 = 0.30000001192092896f;
    f19 = ((t68 > 0) ? 10.0f : f19);
    r7 = fr + 8;
    if (t68 > 0) {
    L_2c2034:
        t69 = (u32)sub_2F086C(r4);
        t70 = (u32)sub_308710(r7 + (((r4 << 3) - r4) << 2), t69, 0, 0, f0);
        t71 = (u32)sub_2FE418(r7 + (((r4 << 3) - r4) << 2), 1, 0, 0, f19);
        t72 = (u32)sub_3150CC(r7 + (((r4 << 3) - r4) << 2), 0x5b8c38, 0, 0);
        t73 = (u32)sub_2EE83C(r7 + (((r4 << 3) - r4) << 2), 1, 0, 0, f18, 0.0f, 0, 0, 0.0f);
        t74 = (u32)sub_3084E0();
        cnd_2c2034 = t74 > ((r4 + 1) & 0xff);
        r0 = t74;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r5 = r7 + (((r4 << 3) - r4) << 2);
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2c2034) goto L_2c2034;
    }
    t75 = (u32)sub_2EEFC8(0x15, 2, 0, 1, f16, f17, 0, 0, f2, f3);
    t76 = (u32)sub_2F9778(fr + 0x188, 0x3e);
    t77 = *G<u32>(fr + 0x18c);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t77;
    r14 = 0;
    goto L_2c213c;
L_2c213c:
    t78 = *G<u32>(fr + 0x18c);
    t80 = (u32)sub_2E66EC(t78, 0, r2, r3, -*G<float>(r0 + 0x24), 0.0f, 0, 0, f2, f3);
    t82 = (u32)sub_2F5220(0, 0, 0, 0, 2.200000047683716f);
    t83 = (u32)sub_3084E0();
    r4 = 0;
    r0 = t83;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t83 > 0) {
    L_2c2178:
        t84 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 1, 0, r3, f16, f17, 0, 0, f2, f3);
        t85 = (u32)sub_3084E0();
        cnd_2c2178 = t85 > ((r4 + 1) & 0xff);
        r0 = t85;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2c2178) goto L_2c2178;
    }
    t86 = (u32)sub_308C28(fr + 0x188, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t88 = (u32)sub_308C28(fr + 0x1a0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t91 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(r6), 0.0f, 0, 0, 0.0f, 0.0f);
    t92 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t92;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t92 > 0) {
    L_2c21e8:
        t93 = (u32)sub_2EE83C(r7 + (((r4 << 3) - r4) << 2), 0, 0, 0, f18, 0.0f, 0, 0, f2);
        t94 = (u32)sub_3084E0();
        cnd_2c21e8 = t94 > ((r4 + 1) & 0xff);
        r0 = t94;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2c21e8) goto L_2c21e8;
    }
    t95 = (u32)sub_2EEFB4(1);
    t97 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    t98 = (u32)sub_2EE220(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
    t99 = (u32)sub_309284(fr + 0x1a0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t101 = (u32)sub_309284(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t102 = xr.r1;
    r0 = t101;
    r1 = t102;
    r14 = 0;
    r3 = 0;
    r2 = 0;
L_2c2258:
    return r0;
L_2c2268:
    f0 = f16;
    r3 = 0;
    r0 = 0x1c4b;
    r2 = 0;
    r1 = 0;
L_2c227c:
    t103 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t103;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2c2258;
}

// 0x2c2290: machine-generated draft
// not decompiled yet: sub_2C2388, sub_2C25C0, sub_2FD338, sub_308494, sub_30A218
GFUNC(0x2c2290, u32, sub_2C2290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(784);   // 784 bytes of locals
    t1 = (u32)sub_2C25C0(fr + 0);
    t2 = (u32)sub_2C2388(fr + 0);
    t4 = *G<u8>(fr + 0x2f8);
    t5 = (u32)sub_30A218(0x18);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = t4;
    if (t5 == 2) {
        t6 = (u32)sub_30A218(0x1c);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 2) {
            t7 = (u32)sub_30A218(0x1d);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 == 2) {
                t8 = (u32)sub_30A218(0x19);
                r0 = ((t8 == 2) ? 0x1c40 : t8);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t8 == 2) goto L_2c231c;
            }
        }
    }
    t9 = (u32)sub_308494(0xa);
    t10 = xr.r1;
    r0 = ((t9 == 2) ? 0x1c3f : t9);
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 2) {
        t11 = (u32)sub_308494(9);
        t12 = xr.r1;
        r0 = ((t11 != 3) ? 0x1c3d : ((t11 == 3) ? 0x1c3e : t11));
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2c231c:
    t13 = (u32)sub_2FD338(r0, 0, 0, 0, 0.20000000298023224f, f1);
    t14 = (u32)sub_2FD338(((r4 == 0) ? 0x1c45 : ((r4 != 0) ? 0x1c44 : t13)), ((r4 == 0) ? 0 : r4), 0, 0, 0.20000000298023224f, 0.0f);
    return fr + 0;
}

// 0x2c2388: machine-generated draft
// not decompiled yet: sub_20DFB8, sub_26F0B4, sub_2D67CC, sub_2F22AC, sub_30A05C, sub_320130, sub_4078D8
EXTRA_RESULTS(0x2c2388, 2)
GFUNC(0x2c2388, u32, sub_2C2388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t21{};
    bool cnd_2c24dc{}, cnd_2c24ec{}, cnd_2c24f8{}, cnd_2c2508{}, cnd_2c2514{}, cnd_2c254c{};
    u32 fl_2c2484a{}, fl_2c2484b{}, fl_2c24dca{}, fl_2c24dcb{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r0 + 0x2f8) = 0;
    *G<u8>(r0 + 0x2f9) = 0xff;
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x87);
    t3 = xr.r1;
    r4 = r0;
    r1 = t3;
    r8 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((t2 & 0xff) == 0) goto L_2c257c;
    t4 = (u32)sub_320130(fr + 0);
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(fr + 4);
    *G<u32>(r4) = t5;
    *G<u32>(r4 + 4) = t6;
    t7 = (u32)sub_4078D8(fr + 0);
    t8 = *G<u32>(fr + 0);
    t9 = *G<u32>(fr + 4);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t8;
    r6 = t9;
    r7 = 8;
L_2c23dc:
    t11 = (u32)sub_2F22AC(0, r7);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_2c254c;
    t13 = (u32)sub_20DFB8(fr + 0, 0, r7);
    t14 = *G<u32>(fr + 4);
    t15 = *G<u32>(fr + 0);
    t16 = *G<u32>(r4);
    t18 = *G<u32>(r4 + 4);
    t19 = t14;
    t20 = ((t16 >= t15) ? 0 : 1);
    t21 = (u64)(t16 - t15) * (u64)0xf4240;
    t22 = *G<u32>(0x4e6480);
    t23 = *G<u32>(0x4e6484);
    t24 = ((t16 - t15) * 0) + ((((t18 - t19) - t20) * 0xf4240) + (u32)(t21 >> 32));
    t25 = t23;
    t26 = (((u32)t21 >= t22) ? 0 : 1);
    r0 = ((t16 - t15) * 0) + ((((t18 - t19) - t20) * 0xf4240) + (u32)(t21 >> 32));
    r2 = 0xf4240;
    r1 = (t24 - t25) - t26;
    r3 = 0;
    r12 = t22;
    r14 = 0;
    r10 = (u32)t21;
    r11 = (u32)(t21 >> 32);
    r9 = t23;
    if (!(((s64)(s32)t24 - (s32)t25 - t26) >= 0)) {
        t27 = *G<u32>(r4);
        t28 = *G<u32>(r4 + 4);
        t30 = (u32)sub_2D67CC(*G<u32>(r8) + 0xba8, r7, t27, t28);
        r2 = 0;
        r3 = 0;
        r0 = t30;
        r1 = 0;
        r14 = 0;
        goto L_2c254c;
    }
    t31 = r0;
    t32 = r6;
    t33 = ((r10 >= r5) ? 0 : 1);
    r1 = r10 - r5;
    r0 = (t31 - t32) - t33;
    if ((((s64)(s32)t31 - (s32)t32 - t33) < 0)) goto L_2c254c;
    *G<u8>((r4 + ((u32)*G<u8>(r4 + 0x2f8) << 2)) + 8) = r7;
    t36 = (u32)sub_30A05C(*G<u32>(r8) + 0xba8, r7, 0, 0, f0, f1, 0, 0, f2, f3);
    t37 = *G<u8>(t36 + 0x26);
    fl_2c2484a = t37;
    fl_2c2484b = 6;
    r0 = ((t37 == 6) ? 3 : t37);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 != 6) {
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
    *G<u8>((r4 + ((u32)*G<u8>(r4 + 0x2f8) << 2)) + 9) = r0;
    t39 = *G<u8>(r4 + 0x2f8);
    *G<u8>((r4 + (t39 << 2)) + 0xa) = t39 + 1;
    t40 = *G<u8>(r4 + 0x2f8);
    *G<u8>(r4 + 0x2f8) = t40 + 1;
    r1 = t39 + 1;
    r0 = t40 + 1;
L_2c254c:
    cnd_2c254c = ((r7 + 1) & 0xff) < 0xbc;
    r0 = r7 + 1;
    r7 = (r7 + 1) & 0xff;
    if (cnd_2c254c) goto L_2c23dc;
    t41 = *G<u8>(r4 + 0x2f8);
    r0 = t41;
    if (t41 != 0) {
        *G<u8>(r4 + 0x2f9) = 0;
        *G<u8>((r4 + (r0 << 2)) + 6) = 0xff;
        r2 = 0;
        r0 = r4 + (r0 << 2);
        r1 = 0xff;
    }
L_2c257c:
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

// 0x2c25c0: machine-generated draft
GFUNC(0x2c25c0, u32, sub_2C25C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 0x2f8) = 0;
    *G<u8>(r0 + 0x2f9) = 0xff;
    return r0;
}

// 0x2c25dc: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2F0CE8, sub_2FD338, sub_30921C
GFUNC(0x2c25dc, u32, sub_2C25DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = xr.r1;
    t5 = xr.s1;
    t6 = *G<u16>(r0 + 0xe8);
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u16>(r4 + 0xea);
        t8 = *G<u16>(r4 + 0xec);
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = t7;
        *G<u32>(fr + 8) = t8;
        *G<u32>(fr + 0xc) = 0;
        t9 = (u32)sub_2F0CE8(0x20a8, fr + 0, 0, 0, f0, f1);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r0 = t9;
        r14 = 0;
    } else {
        t10 = *G<u16>(r4 + 0xea);
        r1 = t10;
        if (t10 != 0) {
            r2 = *G<u16>(r4 + 0xec);
            r0 = 0x20a9;
            r3 = 0;
        } else {
            t12 = *G<u16>(r4 + 0xec);
            r3 = 0;
            r1 = t12;
            r0 = 0x20aa;
            r2 = 0;
        }
        t13 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
}

// 0x2c26c0: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2F0CE8, sub_2FD338, sub_30921C
GFUNC(0x2c26c0, u32, sub_2C26C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = xr.r1;
    t5 = xr.s1;
    t6 = *G<u16>(r0 + 0xe8);
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u16>(r4 + 0xea);
        t8 = *G<u16>(r4 + 0xec);
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = t7;
        *G<u32>(fr + 8) = t8;
        *G<u32>(fr + 0xc) = 0;
        t9 = (u32)sub_2F0CE8(0x1d02, fr + 0, 0, 0, f0, f1);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r0 = t9;
        r14 = 0;
    } else {
        t10 = *G<u16>(r4 + 0xea);
        r1 = t10;
        if (t10 != 0) {
            r2 = *G<u16>(r4 + 0xec);
            r0 = 0x1d03;
            r3 = 0;
        } else {
            t12 = *G<u16>(r4 + 0xec);
            r3 = 0;
            r1 = t12;
            r0 = 0x1d04;
            r2 = 0;
        }
        t13 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
}

// 0x2c27a4: machine-generated draft
// not decompiled yet: sub_1710CC, sub_1CE294, sub_2F2BA4, sub_2F97E8, sub_2F984C, sub_303FB4, sub_305B7C, sub_306494
GFUNC(0x2c27a4, u32, sub_2C27A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t10{}, t13{}, t14{}, t15{}, t3{}, t5{}, t6{}, t7{}, t9{};
    t3 = (u32)sub_2F2BA4(r0, *G<u32>(*G<u32>(r0 + 0xf0) + 0x78), 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t5 = *G<u8>(*G<u32>(r4 + 0xf0) + 0x86);
        r0 = t5;
        if (t5 == 0) {
            t6 = *G<u32>(r4 + 0xf8);
            r0 = t6;
            if (t6 != 0) {
                t7 = (u32)sub_305B7C(r0, 1);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t7 == 0) goto L_2c2818;
            }
            t9 = (u32)sub_1710CC(r4, *G<u16>(r4 + 0xf4), 0, 0, f0, 0.0f, 0, 0, f2, f3);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = (u32)sub_1CE294(r4, 0, 0, 0, f0);
        return vcall(r4, 6, 0, 0, 0);
    L_2c2818:
        t13 = (u32)sub_306494();
        t14 = (u32)sub_2F984C(t13, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t15 = (u32)sub_303FB4(0x5a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return sub_2F97E8(0x1be5, 0, 0, 0, 0.20000000298023224f, 0.0f);
    }
    return r0;
}

// 0x2c2870: machine-generated draft
// not decompiled yet: sub_26F8A0, sub_2B60AC, sub_2D5C3C
GFUNC(0x2c2870, u32, sub_2C2870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    *G<u8>(r0 + 0x11) = 1;
    if (t1 != 0) { t2 = (u32)sub_2B60AC(t1, ((t1 != 0) ? 0 : 1)); }
    t3 = *G<u32>(r0 + 8);
    r4 = r0;
    r1 = ((t1 != 0) ? 0 : 1);
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_26F8A0(r0, 0, r2, r3, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_2D5C3C(*G<u32>(0x4e6488), 1);
}

// 0x2c28c4: machine-generated draft
// not decompiled yet: sub_2BC6F4, sub_2BC7C8, sub_2C29B0, sub_2C2E90
GFUNC(0x2c28c4, u32, sub_2C28C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x52ef98);
    t2 = *G<u8>(0x52ef99);
    r5 = r2;
    r7 = r0;
    r9 = r1;
    r6 = r3;
    r4 = (((t1 == r2) && (t2 == r3)) ? 0 : 1);
    r0 = t2;
    r1 = t1;
    if (r2 != 0) goto L_2c294c;
    if ((s32)r9 >= (s32)8) goto L_2c294c;
    if (r4 != 0) {
        t3 = (u32)sub_2C2E90(r2, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_2BC7C8(*G<u32>((r7 + (r9 << 2)) + 4), r9, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = *G<u32>((r7 + (r9 << 2)) + 4);
    t7 = *G<u32>(t6 + 0x58);
    *G<u32>(t6 + 0x58) = t7 | 0x400;
    if (r4 != 0) { t8 = (u32)sub_2C29B0(); }
    t9 = *G<u32>((r7 + (r9 << 2)) + 4);
    r5 = r7 + (r9 << 2);
    r1 = t7 | 0x400;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2c2948:
    return r0;
L_2c294c:
    t10 = (u32)sub_2BC6F4(r7, r9);
    if ((s32)t10 < (s32)0) { t11 = *G<u32>(r7); }
    r1 = 0;
    r0 = (((s32)t10 < (s32)0) ? t11 : t10);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t10;
    if ((s32)t10 < (s32)0) goto L_2c2948;
    if (r4 != 0) {
        t12 = (u32)sub_2C2E90(r5, r6);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = (u32)sub_2BC7C8(*G<u32>((r7 + (r8 << 2)) + 0x24), r9, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>((r7 + r8) + 0xa4) = r5;
    *G<u8>((r7 + r8) + 0xc4) = r6;
    if (r4 != 0) { t15 = (u32)sub_2C29B0(); }
    return *G<u32>((r7 + (r8 << 2)) + 0x24);
}

// 0x2c29ac: machine-generated draft
GFUNC(0x2c29ac, u32, sub_2C29AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x52ef98) = *G<u8>(0x52ef9a);
    *G<u8>(0x52ef99) = *G<u8>(0x52ef9b);
    *G<u8>(0x52ef9a) = 0;
    *G<u8>(0x52ef9b) = 0;
    return 0x52ef98;
}

// 0x2c29b0: machine-generated draft
GFUNC(0x2c29b0, u32, sub_2C29B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x52ef98) = *G<u8>(0x52ef9a);
    *G<u8>(0x52ef99) = *G<u8>(0x52ef9b);
    *G<u8>(0x52ef9a) = 0;
    *G<u8>(0x52ef9b) = 0;
    return 0x52ef98;
}

// 0x2c29d8: machine-generated draft
// not decompiled yet: sub_1DD814, sub_202390, sub_2023B4, sub_2023E8, sub_214D64, sub_2C8BA4, sub_2C8CAC, sub_2C8CDC, sub_2DA73C, sub_2E830C, sub_2FE2E8, sub_309A20, sub_316E60, sub_316E64, sub_31F33C, sub_3216CC
GFUNC(0x2c29d8, u32, sub_2C29D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t41{}, t43{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t8{}, t9{};
    float t25{}, t26{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = (u32)sub_31F33C(r0, 0x78);
    t2 = *G<u8>(0x52ef98);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0xffffffff;
    r1 = 0;
    r0 = t2;
    switch (t2) {
        case 0: goto L_2c2a2c;
        case 1: goto L_2c2d2c;
        case 2: goto L_2c2a64;
        case 3: goto L_2c2a64;
        case 4: goto L_2c2a94;
        case 5: goto L_2c2d28;
        case 6: goto L_2c2d38;
        case 7: goto L_2c2a64;
    }
    goto L_2c2d2c;
L_2c2a2c:
    t3 = *G<u32>(r5);
    r0 = t3;
    if ((s32)t3 >= (s32)8) {
        t4 = (u32)sub_202390((u32)(u16)r0);
        r0 = t4;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_2c2d28;
        return sub_3216CC(r4, r1, 0x74, r3);
    }
L_2c2a64:
    t6 = (u32)sub_2023B4((u32)(u16)*G<u32>(r5));
    r0 = t6;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_2c2d28;
    return sub_3216CC(r4, r1, 0x78, r3);
L_2c2a94:
    t8 = (u32)sub_2FE2E8((u32)(u16)*G<u32>(r5));
    r0 = t8;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_3216CC(r4, r1, 0x42, r3);
        t10 = xr.r1;
        t11 = *G<u8>(r4 + 0x3e);
        r2 = 0;
        r0 = t11;
        r1 = t10;
        r3 = 0;
        r14 = 0;
        r11 = 0;
        r9 = 1;
        r10 = 0x63;
        if (t11 != 0) {
            t12 = ((r0 < 0x64) ? (((r0 >= 0x64) ? (r0 - 0x21) : r0) - 1) : ((r0 >= 0x64) ? (r0 - 0x21) : r0));
            t13 = *G<u8>(r4 + 0x34);
            t14 = (u32)sub_2C8CDC(r4, 0, fr + 0x38);
            t16 = (u32)sub_2C8CDC(r4, 1, fr + 0x3a);
            t18 = (u32)sub_2C8CDC(r4, 2, fr + 0x3c);
            t20 = (u32)sub_2C8CDC(r4, 3, fr + 0x3e);
            t22 = (u32)sub_2C8CDC(r4, 4, fr + 0x40);
            t24 = (u32)sub_2C8CAC(fr + 0x50, r4 + 0x2c);
            t25 = *G<float>(fr + 0x50);
            t26 = *G<float>(fr + 0x54);
            t27 = (u32)sub_3216CC(fr + 4, r4 + 0xc, 0x20, 0);
            *G<u16>(fr + 0x24) = r11;
            t29 = (u32)sub_31F33C(r4, 0x78);
            t30 = *G<u32>(0x4ec440);
            t32 = *G<u32>(*G<u32>(t30 + 0x2a4));
            if (t32 > (t12 & 0xff)) { *G<u32>(t30 + 0x2ac) = t12 & 0xff; }
            if (t32 > (t12 & 0xff)) { *G<u8>(t30 + 0x2b4) = r9; }
            t33 = (u32)sub_309A20(t30 + 0x2a0, ((t32 > (t12 & 0xff)) ? (t12 & 0xff) : 0xffffffff));
            *G<u32>(t30 + 0x2b0) = t33;
            *G<u8>(r4 + 0x3e) = (t12 & 0xff) & 0xff;
            t35 = ((((t12 & 0xff) & 0xff) >= 0x43) ? (((t12 & 0xff) & 0xff) + 0x21) : ((t12 & 0xff) & 0xff));
            *G<u8>(r4 + 0x3e) = ((((t12 & 0xff) & 0xff) < 0x43) ? (t35 + 1) : t35);
            t36 = (u32)sub_1DD814(r4, t33, 0);
            *G<float>(fr + 0x48) = t25;
            *G<float>(fr + 0x4c) = t26;
            t37 = (u32)sub_316E60(r4 + 0x2c, fr + 0x48);
            t39 = (u32)sub_2E830C(r4, 0, *G<u16>(fr + 0x38));
            t41 = (u32)sub_2E830C(r4, 1, *G<u16>(fr + 0x3a));
            t43 = (u32)sub_2E830C(r4, 2, *G<u16>(fr + 0x3c));
            t45 = (u32)sub_2E830C(r4, 3, *G<u16>(fr + 0x3e));
            t47 = (u32)sub_2E830C(r4, 4, *G<u16>(fr + 0x40));
            *G<u32>(fr + 0x28) = 0;
            *G<u32>(fr + 0x2c) = 0;
            t48 = (u32)sub_316E64(fr + 0x28, r4 + 0x36);
            t49 = *G<u32>(fr + 0x2c);
            r0 = (t49 << 0xd) >> 0x1f;
            r6 = fr + 0x28;
            r5 = r4 + 0x36;
            r7 = t13;
            r2 = 0;
            r1 = r4 + 0x36;
            r3 = 0;
            r14 = 0;
            f16 = t25;
            f17 = t26;
            if (((t49 << 0xd) >> 0x1f) == 1) {
                t50 = *G<u32>(fr + 0x2c);
                *G<u32>(fr + 0x2c) = t50 & 0xfffbffff;
                r1 = t50 & 0xfffbffff;
            }
            t51 = (u32)sub_316E64(r5, r6);
            t52 = (u32)sub_3216CC(r4 + 0xc, fr + 4, 0x20, 0);
            t53 = xr.r1;
            r1 = t53;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r7 < (s32)0) goto L_2c2d20;
            r0 = (((s32)r7 > (s32)0x63) ? r10 : r7);
            r7 = (((s32)r7 > (s32)0x63) ? r10 : r7);
            goto L_2c2d20;
        }
        t54 = *G<u8>(r4 + 3);
        r0 = t54;
        if (t54 == 1) goto L_2c2ce0;
        t55 = *G<u8>(r4 + 0x35);
        t56 = (((t55 != 2) && (t55 != 4)) ? 0 : (((t55 == 2) || (t55 == 4)) ? 1 : r1));
        t57 = (u32)sub_214D64(r4, t56, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2c2ccc:
        return sub_2C8BA4(r4);
    L_2c2ce0:
        t58 = *G<u8>(r4 + 0x34);
        *G<u32>(fr + 8) = r4 + 4;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 0) = r11;
        t60 = (u32)sub_2DA73C(r4, 0, *G<u8>(r4 + 0xa), 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r8 = t58;
        r0 = 0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if ((s32)t58 >= (s32)0) {
            r0 = (((s32)r8 > (s32)0x63) ? r10 : r8);
            r8 = (((s32)r8 > (s32)0x63) ? r10 : r8);
        }
    L_2c2d20:
        *G<u8>(r4 + 0x34) = r0;
        goto L_2c2ccc;
    }
L_2c2d28:
    *G<u32>(r5) = r6;
L_2c2d2c:
    return r0;
L_2c2d38:
    t62 = (u32)sub_2023E8((u32)(u16)*G<u32>(r5));
    r0 = t62;
    r1 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t62 == 0) goto L_2c2d28;
    t63 = (u32)sub_3216CC(r4, r1, 0x6a, r3);
    return sub_2C8BA4(r4);
}

// 0x2c2d78: machine-generated draft
// not decompiled yet: sub_316E60, sub_320130
GFUNC(0x2c2d78, u32, sub_2C2D78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_320130(fr + 8);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    t4 = (u32)sub_316E60(r0 + 0x2c, fr + 0);
    return t4;
}

// 0x2c2dac: machine-generated draft
// not decompiled yet: sub_2F6A14
GFUNC(0x2c2dac, u32, sub_2C2DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u16>(fr + 0) = *G<u32>(r0);
    t2 = (u32)sub_2F6A14(fr + 0);
    *G<u32>(r0) = *G<u16>(fr + 0);
    return t2;
}

// 0x2c2dd0: machine-generated draft
GFUNC(0x2c2dd0, u32, sub_2C2DD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x52ef98) = 0;
    *G<u8>(0x52ef99) = 0;
    *G<u8>(0x52ef9a) = 0;
    *G<u8>(0x52ef9b) = 0;
    return 0x52ef98;
}

// 0x2c2dd4: machine-generated draft
GFUNC(0x2c2dd4, u32, sub_2C2DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x52ef98) = 0;
    *G<u8>(0x52ef99) = 0;
    *G<u8>(0x52ef9a) = 0;
    *G<u8>(0x52ef9b) = 0;
    return 0x52ef98;
}

// 0x2c2df4: machine-generated draft
// not decompiled yet: sub_2F6A14, sub_2FE2E8, sub_3216CC
GFUNC(0x2c2df4, u32, sub_2C2DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = (u32)sub_2F6A14(fr + 0);
    r4 = r1;
    r0 = t1;
    r2 = 0;
    r14 = 0;
    r1 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_2FE2E8(*G<u16>(fr + 0));
        if (t3 != 0) { t4 = *G<u16>(fr + 0); }
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = *G<u8>(0x52ef98);
            r2 = 0;
            r3 = t5;
            switch (t5) {
                case 0: goto L_2c2e58;
                case 1: goto L_2c2e70;
                case 2: goto L_2c2e64;
                case 3: goto L_2c2e64;
                case 4: goto L_2c2e6c;
                case 5: goto L_2c2e70;
                case 6: goto L_2c2e70;
                case 7: goto L_2c2e64;
            }
            goto L_2c2e70;
        L_2c2e58:
            r2 = ((r1 >= 8) ? 0x74 : r2);
            if (r1 >= 8) goto L_2c2e70;
        L_2c2e64:
            r2 = 0x78;
            goto L_2c2e70;
        L_2c2e6c:
            r2 = 0x42;
        L_2c2e70:
            t6 = (u32)sub_3216CC(r0, r4, r2, r3);
            t7 = xr.r1;
            r1 = t7;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x2c2e84: machine-generated draft
GFUNC(0x2c2e84, u32, sub_2C2E84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 sv_2c2e84_r1{};
    bool cnd_2c2e84{};
    cnd_2c2e84 = r1 == 2;
    r0 = r1;
    sv_2c2e84_r1 = r2;
    r2 = ((r1 == 2) ? 3 : 0);
    r1 = sv_2c2e84_r1;
    if (!(cnd_2c2e84)) {
        r2 = ((r0 == 3) ? 0xa : r2);
        if (r0 != 3) {
            r0 = ((r0 >= 8) ? 0 : r0);
            if (r2 == 0) goto L_2c2ec4;
        }
    }
    r1 = ((r1 >= r2) ? 0 : r1);
L_2c2ec4:
    *G<u8>(0x52ef9a) = *G<u8>(0x52ef98);
    *G<u8>(0x52ef9b) = *G<u8>(0x52ef99);
    *G<u8>(0x52ef98) = r0;
    *G<u8>(0x52ef99) = r1;
    return r0;
}

// 0x2c2e90: machine-generated draft
GFUNC(0x2c2e90, u32, sub_2C2E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r2 = ((r0 == 2) ? 3 : 0);
    if (r0 != 2) {
        r2 = ((r0 == 3) ? 0xa : r2);
        if (r0 != 3) {
            r0 = ((r0 >= 8) ? 0 : r0);
            if (r2 == 0) goto L_2c2ec4;
        }
    }
    r1 = ((r1 >= r2) ? 0 : r1);
L_2c2ec4:
    *G<u8>(0x52ef9a) = *G<u8>(0x52ef98);
    *G<u8>(0x52ef9b) = *G<u8>(0x52ef99);
    *G<u8>(0x52ef98) = r0;
    *G<u8>(0x52ef99) = r1;
    return r0;
}

// 0x2c2ee8: machine-generated draft
// not decompiled yet: sub_1DD814, sub_309A20, sub_31F33C
GFUNC(0x2c2ee8, u32, sub_2C2EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    t1 = (u32)sub_31F33C(r0, 0x78);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x2a4));
    if (t4 > r1) { *G<u32>(t2 + 0x2ac) = r1; }
    if (t4 > r1) { *G<u8>(t2 + 0x2b4) = ((t4 > r1) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0x2a0, ((t4 <= r1) ? 0xffffffff : r1));
    *G<u32>(t2 + 0x2b0) = t5;
    *G<u8>(r0 + 0x3e) = r1 & 0xff;
    t7 = (((r1 & 0xff) < 0x43) ? ((((r1 & 0xff) >= 0x43) ? ((r1 & 0xff) + 0x21) : (r1 & 0xff)) + 1) : (((r1 & 0xff) >= 0x43) ? ((r1 & 0xff) + 0x21) : (r1 & 0xff)));
    *G<u8>(r0 + 0x3e) = t7;
    return sub_1DD814(r0, t5, 0);
}

// 0x2c2f30: machine-generated draft
// not decompiled yet: sub_1A59CC, sub_20DE90, sub_21485C, sub_214960, sub_2C8DAC, sub_2DA520, sub_2E830C, sub_316E60, sub_31F33C, sub_320130
GFUNC(0x2c2f30, u32, sub_2C2F30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t31{}, t32{}, t33{}, t34{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t53{}, t55{}, t6{};
    bool cnd_1ddaa0{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r4 + 0x10) = r0;
    *G<u8>(r6 + 0x3e) = r5 & 0xff;
    t1 = (((r5 & 0xff) < 0x43) ? ((((r5 & 0xff) >= 0x43) ? ((r5 & 0xff) + 0x21) : (r5 & 0xff)) + 1) : (((r5 & 0xff) >= 0x43) ? ((r5 & 0xff) + 0x21) : (r5 & 0xff)));
    *G<u8>(r6 + 0x3e) = t1;
    r1 = r0;
    r2 = 0;
    r0 = r6;
    goto L_1dd814;
L_1dd814:
    if (r2 != 0) { t2 = (u32)sub_31F33C(r0, ((r2 != 0) ? 0x78 : r1)); }
    *G<u16>(r0) = 2;
    *G<u8>(r0 + 2) = 2;
    *G<u8>(r0 + 3) = 2;
    t5 = (u32)sub_2C8DAC(r0 + 4, 0x4e4da0);
    t6 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x42) = *G<u32>(t6);
    *G<u32>(r0 + 0x46) = *G<u32>(t6 + 4);
    *G<u32>(r0 + 0x4a) = *G<u32>(t6 + 8);
    *G<u32>(r0 + 0x4e) = *G<u32>(t6 + 0xc);
    t11 = *G<u32>(t6 + 0x10);
    *G<u32>(r0 + 0x52) = t11;
    *G<u32>(r0 + 0x56) = *G<u32>(t6 + 0x14);
    t13 = *G<u8>(r1 + 0x14);
    r4 = r1;
    r5 = r0;
    r2 = 0;
    r14 = 0;
    r7 = 0x530640;
    r1 = t11;
    r0 = t13;
    if ((t13 & 1) != 0) {
        t15 = (u32)sub_20DE90(fr + 8);
        t16 = *G<u32>(fr + 8);
        t17 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t16;
        *G<u32>(fr + 4) = t17;
        t18 = (u32)sub_316E60(r5 + 0x2c, fr + 0);
        r0 = t18;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t19 = (u32)sub_320130(fr + 8);
        t20 = *G<u32>(fr + 8);
        t21 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t20;
        *G<u32>(fr + 4) = t21;
        t22 = (u32)sub_316E60(r5 + 0x2c, fr + 0);
        r0 = t22;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = *G<u8>(r5 + 0x5a);
    *G<u8>(r5 + 0x5a) = (t23 & 0xfffffff8) | 4;
    t24 = *G<u8>(r4 + 0x14);
    *G<u8>(r5 + 0x5a) = (((t23 & 0xfffffff8) | 4) & 0xffffffe7) | (0x18 & (t24 << 2));
    t25 = *G<u8>(r4 + 0x14);
    t26 = (((((t23 & 0xfffffff8) | 4) & 0xffffffe7) | (0x18 & (t24 << 2))) & 0xffffff1f) | (0xe0 & (t25 << 2));
    *G<u8>(r5 + 0x5a) = t26;
    *G<u8>(r5 + 0x5d) = *G<u16>(r4 + 8);
    *G<u8>(r5 + 0x5e) = *G<u8>(r4 + 0x17);
    *G<u8>(r5 + 0x5f) = (u32)*G<u8>(r4 + 0x18) - 1;
    *G<u8>(r5 + 0x60) = (u32)*G<u8>(r4 + 0x19) - 1;
    t31 = *G<u8>(r4 + 0x1a);
    t32 = *G<u8>(r5 + 0x61);
    *G<u8>(r5 + 0x61) = (t32 & 0xfffffff0) | ((t31 - 1) & 0xf);
    t33 = *G<u8>(r4 + 0x1c);
    t34 = (((t32 & 0xfffffff0) | ((t31 - 1) & 0xf)) & 0xffffff0f) | (((t33 << 4) - 0x10) & 0xf0);
    *G<u8>(r5 + 0x61) = t34;
    *G<u8>(r5 + 0x62) = *G<u8>(r4 + 0x1b);
    *G<u8>(r5 + 0x63) = (u32)*G<u8>(r4 + 0x1d) - 1;
    *G<u8>(r5 + 0x64) = (u32)*G<u8>(r4 + 0x1e) - 1;
    *G<u8>(r5 + 0x65) = (u32)*G<u8>(r4 + 0x1f) - 1;
    *G<u8>(r5 + 0x66) = (u32)*G<u8>(r4 + 0x20) - 1;
    *G<u8>(r5 + 0x67) = (u32)*G<u8>(r4 + 0x21) - 1;
    *G<u8>(r5 + 0x68) = (u32)*G<u8>(r4 + 0x22) - 1;
    *G<u8>(r5 + 0x69) = (u32)*G<u8>(r4 + 0x23) - 1;
    t43 = *G<u8>(r4 + 0x16);
    t44 = (((0xf & ~t43) == 0) ? r5 : (((0xf & ~t43) != 0) ? (t43 & 0xf) : t43));
    if ((0xf & ~t43) != 0) { *G<u8>(r5 + 0x5b) = t44; }
    if ((0xf & ~t43) == 0) { t45 = (u32)sub_214960(t44); }
    t46 = *G<u8>(r4 + 0x15);
    if (t46 != 0xff) { *G<u8>(r5 + 0x5c) = t46; }
    r0 = t46;
    r3 = t25;
    r2 = ((t33 << 4) - 0x10) & 0xf0;
    r12 = t24;
    r1 = 0xf & ~t43;
    if (t46 == 0xff) goto L_1dda50;
L_1dda18:
    r6 = r4 + 0xa;
    r4 = 0;
L_1dda20:
    t47 = *G<u16>(r6 + (r4 << 1));
    *G<u32>(fr + 0) = t47;
    r0 = r6 + (r4 << 1);
    r1 = t47;
    if (t47 == 0) goto L_1ddaa0;
    t49 = (u32)sub_1A59CC(0, r1);
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 == 0) goto L_1dda68;
    goto L_1ddaa0;
L_1dda50:
    t50 = (u32)sub_21485C(r5, 0);
    r1 = 0;
    r0 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1dda18;
L_1dda68:
    t52 = (u32)sub_2DA520(*G<u32>(r7) + 0x4a0, fr + 0, 0, 0);
    t53 = xr.r1;
    r0 = t52;
    r3 = 0;
    r2 = 0;
    r1 = t53;
    r14 = 0;
    if (t52 == 0) {
        t55 = (u32)sub_2E830C(r5, r4 & 0xff, (u32)(u16)*G<u32>(fr + 0));
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1ddaa0:
    cnd_1ddaa0 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_1ddaa0) goto L_1dda20;
    return r0;
}

// 0x2c2f64: machine-generated draft
GFUNC(0x2c2f64, u32, sub_2C2F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 0x4e24) = 0;
    *G<u16>(r0 + 0x4e26) = 0;
    *G<u16>(r0 + 0x4e28) = 0;
    *G<u16>(r0 + 0x4e2a) = 0;
    return r0;
}

// 0x2c2f84: machine-generated draft
// not decompiled yet: sub_2C71F0
GFUNC(0x2c2f84, u32, sub_2C2F84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2C71F0(fr + 0, r1, 0);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3 + t2;
    return t1;
}

// 0x2c2fb0: machine-generated draft
GFUNC(0x2c2fb0, u32, sub_2C2FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    u64 t3{}, t5{};
    t1 = *G<u32>(0x4e4db8);
    t2 = *G<u32>(0x4e4dbc);
    t3 = (u64)t1 * (u64)0x6c078965;
    t4 = (((t1 * 0x5d588b65) + ((t2 * 0x6c078965) + (u32)(t3 >> 32))) + 0) + ((((u32)t3 + 0x269ec3) < (u32)t3) ? 1 : 0);
    *G<u32>(0x4e4dbc) = t4;
    *G<u32>(0x4e4db8) = (u32)t3 + 0x269ec3;
    t5 = (u64)t4 * (u64)((r1 - r0) + 1);
    return r0 + (u32)(t5 >> 32);
}

// 0x2c300c: machine-generated draft
// not decompiled yet: sub_2D2F60, sub_309A20
GFUNC(0x2c300c, u32, sub_2C300C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2D2F60(r0, r1, r2);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x65c));
    if (t4 > t1) { *G<u32>(t2 + 0x664) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0x66c) = ((t4 > t1) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0x658, ((t4 <= t1) ? 0xffffffff : t1));
    *G<u32>(t2 + 0x668) = t5;
    return *G<u32>(t5 + 4) & 3;
}

// 0x2c3060: machine-generated draft
// not decompiled yet: sub_2D2F60, sub_307264, sub_309A20
GFUNC(0x2c3060, u32, sub_2C3060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2D2F60(r0, r1, r2);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x65c));
    if (t4 > t1) { *G<u32>(t2 + 0x664) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0x66c) = ((t4 > t1) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0x658, ((t4 <= t1) ? 0xffffffff : t1));
    t6 = xr.r1;
    *G<u32>(t2 + 0x668) = t5;
    t7 = *G<u8>(t5 + 9);
    r0 = t7;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4ec440;
    r4 = t2 + 0x658;
    if (t7 == 0) {
        t8 = *G<u32>(0x49673c);
        t9 = *G<u32>(r5);
        t10 = *G<u8>(t9 + 0x378);
        if (t10 == 3) { t11 = *G<u32>(t9 + 0x36c); }
        if ((t10 == 3) && (t8 == ((t10 == 3) ? t11 : t10))) { t12 = *G<u32>(t9 + 0x370); }
        t13 = (((t10 == 3) && (t8 == ((t10 == 3) ? t11 : t10))) ? t12 : (t9 + 0x364));
        if ((t10 != 3) || (t8 != ((t10 == 3) ? t11 : t10))) { t14 = (u32)sub_307264(t13, t8); }
        t15 = (((t10 != 3) || (t8 != ((t10 == 3) ? t11 : t10))) ? t14 : t13) & 0xff;
        r0 = t15;
        r1 = t8;
        r2 = ((t10 == 3) ? t11 : t10);
    }
    return r0;
}

// 0x2c30e8: machine-generated draft
GFUNC(0x2c30e8, u32, sub_2C30E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f16{};
    float t1{}, t2{};
    t1 = subf_30E9EC(0, 0, 0, 0, f0 * 40.7436637878418f, 40.7436637878418f);
    f16 = f0 * 40.7436637878418f;
    r0 = (((s32)f2u(t1) >= (s32)0x3f3504f3) ? 1 : f2u(t1));
    r1 = 0x3f3504f3;
    r14 = 0;
    f0 = t1;
    if ((s32)f2u(t1) < (s32)0x3f3504f3) {
        r1 = 0xbf3504f3;
        r0 = ((f2u(f0) >= 0xbf3504f3) ? 0 : f2u(f0));
        if (f2u(f0) < 0xbf3504f3) {
            t2 = subf_31ECA0(0, 0, 0, 0, f16, 0.0f, 0, 0, f2);
            f0 = t2;
            r0 = (!(t2 > 0.0f) ? 2 : 3);
            r1 = 0;
            r14 = 0;
            f1 = 0.0f;
        }
    }
    return r0;
}

// 0x2c315c: machine-generated draft
// not decompiled yet: sub_309A20, sub_321E1C
GFUNC(0x2c315c, u32, sub_2C315C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r7 = r0 + 0x4e2d;
    r8 = r1;
    r9 = r2;
    r10 = r3;
    r0 = t1;
    if (t1 == 0) goto L_2c320c;
    t2 = r8 + ((((r9 << 4) - r9) + (((r9 << 4) - r9) << 2)) << 2);
    t3 = *G<u8>(r0 + (t2 << 1));
    t4 = *G<u32>(0x4ec440);
    t6 = *G<u32>(*G<u32>(t4 + 0x65c));
    if (t6 > ((t3 == 0) ? 1 : t3)) { *G<u32>(t4 + 0x664) = ((t3 == 0) ? 1 : t3); }
    if (t6 > ((t3 == 0) ? 1 : t3)) { *G<u8>(t4 + 0x66c) = ((t6 > ((t3 == 0) ? 1 : t3)) ? 1 : t6); }
    t7 = (u32)sub_309A20(t4 + 0x658, ((t6 <= ((t3 == 0) ? 1 : t3)) ? 0xffffffff : ((t3 == 0) ? 1 : t3)));
    t8 = xr.r1;
    *G<u32>(t4 + 0x668) = t7;
    t9 = *G<u32>(t7 + 4);
    r1 = t8;
    r5 = ((t3 == 0) ? 1 : t3);
    r0 = t9 & 3;
    r6 = t4 + 0x658;
    r2 = 0;
    r14 = 0;
    if ((t9 & 3) == 0) goto L_2c3274;
    t10 = *G<u8>(r7);
    r1 = t10;
    r0 = ((r5 != 1) ? 0 : ((r5 == 1) ? 1 : r0));
    if (t10 == 0) goto L_2c3278;
    if (r0 == 0) goto L_2c3274;
L_2c3204:
    if (r10 != 0) { *G<u8>(r10) = r0; }
L_2c320c:
    t11 = *G<u8>(0x4e2c + r4);
    r0 = 0x4e2c;
    r5 = r8;
    r6 = r9;
    r8 = t11;
    if (t11 != 1) {
        t12 = (u32)sub_321E1C(r5, r8);
        t14 = (u32)sub_321E1C(r6, r8);
        t15 = xr.r1;
        r1 = t15;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t12;
        r6 = t14;
    }
    if ((s32)r5 >= (s32)0) {
        t16 = *G<u16>(r4 + 0x4e28);
        r1 = r4 + 0x4e00;
        r0 = t16;
        if ((s32)r5 < (s32)t16) {
            if ((s32)r6 >= (s32)0) {
                t17 = *G<u16>(r1 + 0x2a);
                r1 = t17;
                if ((s32)t17 > (s32)r6) goto L_2c3284;
            }
        }
    }
L_2c3270:
    r0 = 0;
L_2c3274:
    return r0;
L_2c3278:
    if (r0 != 0) goto L_2c3270;
    goto L_2c3204;
L_2c3284:
    return *G<u8>((((r0 * r6) + r4) + (r5 + ((u32)((s32)(s16)(*G<u8>(r7)) * (s32)(s16)(0x271)) << 4))) + 4);
}

// 0x2c32b0: machine-generated draft
// not decompiled yet: sub_31CA70
GFUNC(0x2c32b0, u32, sub_2C32B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t5{};
    float t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2c3318{}, cnd_2c3330{}, cnd_2c3350{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = subf_303424();
    t2 = subf_303424();
    r5 = r0;
    r4 = r1;
    f16 = f0;
    f17 = f1 + (f2 - f1) * t1;
    f18 = f2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = f2u(t2);
    r1 = 0x3f666666;
    f0 = t2;
    if ((s32)f2u(t2) < (s32)0x3f666666) {
        t3 = subf_303424();
        f18 = 0.4363323152065277f;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        f1 = 0.21816615760326385f;
        f2 = f16 - 0.21816615760326385f;
    } else {
        t4 = subf_303424();
        f18 = 5.846852779388428f;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t4;
        f1 = f16 + 3.1415927410125732f;
        f2 = (f16 + 3.1415927410125732f) - 2.923426389694214f;
    }
    cnd_2c3318 = (s32)f2u((f2 + f0 * f18)) <= (s32)0x40c90fdb;
    r0 = 0x40c90fdb;
    r1 = f2u((f2 + f0 * f18));
    f2 = f2 + f0 * f18;
    f0 = 6.2831854820251465f;
    if (!(cnd_2c3318)) {
    L_2c3330:
        cnd_2c3330 = (s32)f2u((f2 - f0)) > (s32)r0;
        r1 = f2u((f2 - f0));
        f2 = f2 - f0;
        if (cnd_2c3330) goto L_2c3330;
    }
    f16 = 0.0f;
    if (f2 < 0.0f) {
    L_2c3350:
        cnd_2c3350 = (f2 + f0) < f16;
        f2 = f2 + f0;
        if (cnd_2c3350) goto L_2c3350;
    }
    t5 = (u32)sub_31CA70(fr + 0, fr + 4, 0, 0, f2 * 40.7436637878418f, 0.0f, 0, 0, f2);
    t6 = *G<float>(r4);
    t7 = *G<float>(fr + 0);
    t8 = *G<float>(r4 + 8);
    t9 = *G<float>(fr + 4);
    *G<float>(r5) = t6 + f17 * t7;
    *G<float>(r5 + 4) = f16;
    *G<float>(r5 + 8) = t8 + f17 * t9;
    return t5;
}

// 0x2c33cc: machine-generated draft
GFUNC(0x2c33cc, u32, sub_2C33CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) + ((((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) << 1);
    return (*G<u32>((t2 + (t3 << 2)) + 0x68) & 2) >> 1;
}

// 0x2c33f4: machine-generated draft
// not decompiled yet: sub_2DB9B8, sub_309A20, sub_315620, sub_31B9F4
GFUNC(0x2c33f4, u32, sub_2C33F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t25{}, t26{}, t28{}, t30{}, t4{}, t5{}, t7{}, t8{};
    float t31{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    *G<float>(fr + 0x20) = -1.0f;
    *G<u8>(fr + 0x2c) = 0;
    *G<u16>(fr + 0x28) = 0;
    *G<u8>(fr + 0x2d) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u16>(fr + 0x2a) = 0;
    *G<u8>(fr + 0x2f) = 0;
    *G<u32>(fr + 0x30) = 0;
    t1 = *G<u32>(0x4ec440);
    t2 = *G<u8>(r3);
    t4 = *G<u32>(*G<u32>(t1 + 0x544));
    if (t4 > t2) { *G<u32>(t1 + 0x54c) = t2; }
    if (t4 > t2) { *G<u8>(t1 + 0x554) = 1; }
    t5 = (u32)sub_309A20(t1 + 0x540, ((t4 <= t2) ? 0xffffffff : t2));
    *G<u32>(t1 + 0x550) = t5;
    r4 = r1;
    r6 = r3;
    r8 = 0;
    r7 = r0;
    r9 = 1;
    f0 = -1.0f;
    r10 = 0x4ec440;
    r5 = t1 + 0x540;
    r2 = 0;
    r14 = 0;
    f16 = 0.0f;
    r11 = fr + 8;
    r0 = t5;
    r1 = t5;
    if (t5 != 0) {
        t7 = *G<u8>(r6);
        r0 = t7;
        f17 = 250.0f;
        if (t7 == 0xc) {
            t8 = *G<u32>(r10);
            t10 = *G<u32>(*G<u32>(t8 + 0x544));
            if (t10 > 8) { *G<u32>(t8 + 0x54c) = 8; }
            if (t10 > 8) { *G<u8>(t8 + 0x554) = r9; }
            t11 = (u32)sub_309A20(t8 + 0x540, ((t10 <= 8) ? 0xffffffff : 8));
            *G<u32>(t8 + 0x550) = t11;
            r0 = t11;
            r1 = t11;
            r5 = t8 + 0x540;
            r2 = 0;
            r14 = 0;
            if (t11 == 0) goto L_2c3620;
        }
        t14 = (u32)sub_2DB9B8(fr + 0x4c, r1, *G<u8>(r6 + 1) & 3);
        t15 = *G<u8>(fr + 0x4c);
        r0 = t15;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f0 = -250.0f;
        if (t15 != 0) {
            t16 = *G<u8>(fr + 0x4d);
            r0 = t16;
            if (t16 == 0) goto L_2c351c;
            t17 = *G<u8>(fr + 0x4e);
            r0 = t17;
            if (t17 == 0) goto L_2c352c;
            t18 = *G<u8>(fr + 0x4f);
            r0 = t18;
            if (t18 == 0) goto L_2c353c;
            goto L_2c361c;
        }
        *G<float>(fr + 0x40) = f16;
        *G<float>(fr + 0x44) = f16;
        *G<float>(fr + 0x48) = f0;
        goto L_2c3548;
    L_2c351c:
        *G<float>(fr + 0x40) = f16;
        *G<float>(fr + 0x44) = f16;
        *G<float>(fr + 0x48) = f17;
        r0 = fr + 0x44;
        goto L_2c3548;
    L_2c352c:
        *G<float>(fr + 0x40) = f0;
        *G<float>(fr + 0x44) = f16;
        *G<float>(fr + 0x48) = f16;
        goto L_2c3548;
    L_2c353c:
        *G<float>(fr + 0x40) = f17;
        *G<float>(fr + 0x44) = f16;
        *G<float>(fr + 0x48) = f16;
    L_2c3548:
        t20 = (u32)sub_31B9F4(fr + 0x40, *G<u32>(fr + 0x64), fr + 0x40);
        *G<u32>(fr + 0x34) = *G<u32>(r4);
        *G<u32>(fr + 0x38) = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x3c) = *G<u32>(r4 + 8);
        *G<float>(fr + 0x38) = 50.0f;
        *G<float>(fr + 0x44) = 50.0f;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = r11;
        t25 = (u32)sub_315620(*G<u32>(r7 + 0x430), fr + 0x40, fr + 0x34, 6, 45.0f, 50.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r2 = 0;
        r1 = 0;
        r0 = t25;
        r14 = 0;
        r3 = 0;
        if (t25 != 0) goto L_2c361c;
    }
    t26 = *G<u32>(r4);
    *G<u32>(fr + 0x34) = t26;
    *G<u32>(fr + 0x38) = *G<u32>(r4 + 4);
    t28 = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x40) = t26;
    *G<u32>(fr + 0x3c) = t28;
    *G<u32>(fr + 0x48) = t28;
    *G<float>(fr + 0x44) = 1000.0f;
    *G<float>(fr + 0x38) = -1000.0f;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0) = r11;
    t30 = (u32)sub_315620(*G<u32>(r7 + 0x430), fr + 0x40, fr + 0x34, 1, f16, -1000.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t30;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t30 == 0) goto L_2c3630;
    t31 = *G<float>(fr + 0xc);
    f0 = fabsf(t31);
    r1 = 0x3dcccccd;
    r0 = f2u(fabsf(t31));
    if ((s32)f2u(fabsf(t31)) <= (s32)0x3dcccccd) goto L_2c3630;
L_2c361c:
    r0 = 0;
L_2c3620:
    return r0;
L_2c3630:
    r0 = 1;
    goto L_2c3620;
}

// 0x2c3660: machine-generated draft
GFUNC(0x2c3660, u32, sub_2C3660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2c369c{};
    t1 = *G<u16>(r0 + 0x80);
    r3 = 0;
    r5 = t1;
    if (t1 > 0) {
    L_2c3674:
        t2 = *G<u32>(r0 + (r3 << 2));
        t3 = *G<u8>(t2 + 0x12);
        r12 = t2;
        r4 = t3;
        if ((t3 & 1) != 0) {
            t4 = *G<u8>(r12 + 0x13);
            r6 = t4;
            if (t4 == r1) {
                t5 = *G<u8>(r12 + 0x14);
                r4 = t5;
                if (t5 == r2) goto L_2c370c;
            }
        }
        cnd_2c369c = r5 > (r3 + 1);
        r3 = r3 + 1;
        if (cnd_2c369c) goto L_2c3674;
    }
    t6 = *G<u32>(r0 + 0x88);
    t7 = *G<u32>(r0 + 0x8c);
    r3 = ((r0 + 0x88) + (((t7 << 3) - t7) << 2)) + 0xc;
    r5 = r0 + 0x94;
    r4 = ((r0 + 0x88) + (((t6 << 3) - t6) << 2)) + 0xc;
    r12 = (r0 + 0x88) + (((t6 << 3) - t6) << 2);
    r6 = (t7 << 3) - t7;
L_2c36cc:
    t8 = *G<u32>(r0 + 0x90);
    r6 = (t8 << 3) - t8;
    r12 = ((r0 + 0x88) + (((t8 << 3) - t8) << 2)) + 0xc;
    if (r3 == (((r0 + 0x88) + (((t8 << 3) - t8) << 2)) + 0xc)) goto L_2c3718;
    t9 = *G<u8>(r3 + 0x18);
    r12 = t9;
    if ((t9 & 1) == 0) goto L_2c3724;
    t10 = *G<u8>(r3 + 0x19);
    r12 = t10;
    if (t10 != r1) goto L_2c3724;
    t11 = *G<u8>(r3 + 0x1a);
    r12 = t11;
    if (t11 != r2) goto L_2c3724;
L_2c370c:
    return 1;
L_2c3718:
    return 0;
L_2c3724:
    r3 = (((r3 + 0x1c) == r4) ? r5 : (r3 + 0x1c));
    goto L_2c36cc;
}

// 0x2c3734: machine-generated draft
// not decompiled yet: sub_2C33CC, sub_2EB590
GFUNC(0x2c3734, u32, sub_2C3734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f16{}, f17{};
    u32 t2{}, t3{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2C33CC(*G<u32>(r0 + 0x430), ftos(f0), ftos(f1));
    r4 = r1;
    f16 = u2f(ftos(f1));
    f17 = u2f(ftos(f0));
    r0 = t2;
    r2 = ftos(f1);
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t2 != 0) {
        if (r4 != 0) {
            t3 = *G<u8>(r4);
            r0 = t3 - 0x22;
            if ((t3 - 0x22) <= 0xd) goto L_2c37ac;
        }
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t5 = (u32)sub_2EB590(*G<u32>(0x5408b0), f2u(f17), f2u(f16), 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = ((t5 == 0) ? 1 : t5);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_2c37b0;
    L_2c37ac:
        r0 = 0;
    }
L_2c37b0:
    return r0;
}

// 0x2c37c0: machine-generated draft
// not decompiled yet: sub_1F6704, sub_1F707C, sub_1F7184, sub_2C33F4, sub_2C3660, sub_2C3734, sub_2EB8CC, sub_2EB958
GFUNC(0x2c37c0, u32, sub_2C37C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t3{}, t6{}, t7{}, t8{};
    float t27{}, t4{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = t1;
    t2 = (u32)sub_1F7184(fr + 0x10, r0, r1, r2, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t3 = *G<u32>(r0 + 0x430);
    t4 = *G<float>(fr + 0x18);
    t6 = (u32)sub_2EB958(t3, fr + 8, fr + 0xc, 0, *G<float>(fr + 0x10), t4);
    r4 = r0;
    r6 = r2;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r0 = t6;
    r2 = 0;
    if (t6 != 0) {
        t7 = *G<u32>(fr + 8);
        t8 = *G<u32>(fr + 0xc);
        t10 = *G<u32>(r4 + 0x458) + ((((t7 << 4) - t7) + (((t7 << 4) - t7) << 3)) << 3);
        r2 = t7;
        r3 = t8;
        r0 = t10;
        r1 = 8 + ((t8 + (t8 << 3)) << 2);
        r12 = t8 + (t8 << 3);
        r5 = t10 + (8 + ((t8 + (t8 << 3)) << 2));
        if ((t10 + (8 + ((t8 + (t8 << 3)) << 2))) != 0) {
            t11 = *G<u32>(r5 + 8);
            t12 = *G<u32>(0x495200);
            r1 = t12;
            r0 = t11;
            if (!(((t11 + 1) == 0) || (t12 == t11))) {
                if (r0 == 0) {
                    t13 = (u32)sub_2C3734(r4, r5, 0, 0, (float)(s32)r2, (float)(s32)r3);
                    r1 = 0;
                    r0 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t13 == 0) goto L_2c38ac;
                    t14 = *G<u32>(fr + 8);
                    t15 = *G<u32>(fr + 0xc);
                    t16 = (u32)sub_2C3660(r4, t14, t15);
                    r3 = 0;
                    r0 = t16;
                    r1 = t14;
                    r2 = t15;
                    r14 = 0;
                    if (t16 == 0) {
                        t17 = (u32)sub_1F707C(r4, fr + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3, 0, 0, f4, f5);
                        r1 = fr + 0x10;
                        r0 = t17;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t17 == 0) goto L_2c38b4;
                    }
                }
            }
        }
        r0 = 0;
    }
L_2c38ac:
    return r0;
L_2c38b4:
    t18 = (u32)sub_1F6704(r4, fr + 0x10, 0, 0, 50.0f);
    t19 = *G<u32>(r4 + 0x430);
    t20 = *G<u32>(fr + 8);
    t22 = (u32)sub_2EB8CC(fr + 0x1c, t19, t20, *G<u32>(fr + 0xc));
    t23 = (u32)sub_2C33F4(r4, fr + 0x10, fr + 0x1c, r5);
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 0) goto L_2c38ac;
    *G<u32>(r6 + 4) = *G<u32>(fr + 0x10);
    *G<u32>(r6 + 8) = *G<u32>(fr + 0x14);
    *G<u32>(r6 + 0xc) = *G<u32>(fr + 0x18);
    t27 = subf_303424();
    *G<float>(r6 + 0x10) = t27 * 6.2831854820251465f;
    return 1;
}

// 0x2c3934: machine-generated draft
// not decompiled yet: sub_261658
GFUNC(0x2c3934, u32, sub_2C3934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2c3988{};
    t1 = *G<u32>(r0 + 0x380);
    r12 = r0;
    r5 = 0xffffffff;
    r2 = t1;
    r4 = ((t1 != 0) ? 0 : r4);
    if (t1 != 0) {
    L_2c3950:
        t2 = *G<u8>(r0 + (((r4 << 3) - r4) << 2));
        t3 = *G<u8>((r0 + (((r4 << 3) - r4) << 2)) + 1);
        t4 = *G<u8>((r0 + (((r4 << 3) - r4) << 2)) + 2);
        r3 = (t2 | t3) | t4;
        r2 = r0 + (((r4 << 3) - r4) << 2);
        r6 = t3;
        r7 = t4;
        if (((t2 | t3) | t4) == 0) goto L_2c39a0;
        t5 = *G<u8>(r2 + 0x1c);
        t6 = *G<u8>(r2 + 0x1d);
        t7 = *G<u8>(r2 + 0x1e);
        r3 = t5 | t6;
        r6 = t6;
        r2 = t7 | (t5 | t6);
        if ((t7 | (t5 | t6)) == 0) goto L_2c399c;
        cnd_2c3988 = (s32)(r4 + 2) < (s32)0x20;
        r4 = r4 + 2;
        if (cnd_2c3988) goto L_2c3950;
    }
    r4 = r5;
    goto L_2c39bc;
L_2c399c:
    r4 = r4 + 1;
L_2c39a0:
    if ((r4 + 1) != 0) {
        t8 = (u32)sub_261658(r12 + (((r4 << 3) - r4) << 2), r1);
        return r4;
    }
L_2c39bc:
    return r4;
}

// 0x2c39c4: machine-generated draft
// not decompiled yet: sub_1A78D0, sub_1F7B98, sub_2C315C, sub_2C3934, sub_2C4070, sub_2F1C54, sub_309A20
GFUNC(0x2c39c4, u32, sub_2C39C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t7{}, t8{}, t9{};
    float t27{}, t3{}, t5{}, t6{};
    bool cnd_2c39fc{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1);
    r5 = r1;
    r6 = r2;
    r10 = r0;
    r4 = r3;
    f17 = f0;
    r2 = 0xfc29a55;
    r0 = t1 - 0x3727c5ac;
    r1 = 0x3727c5ac;
    if ((t1 - 0x3727c5ac) < 0xfc29a55) {
        t2 = *G<u32>(r5 + 8);
        cnd_2c39fc = ((s32)t2 < (s32)r1) || ((s32)(((s32)t2 >= (s32)r1) ? 0x46ea6000 : r1) < (s32)t2);
        r0 = t2;
        r1 = (((s32)t2 >= (s32)r1) ? 0x46ea6000 : r1);
        if (!(cnd_2c39fc)) {
            t3 = subf_31548C(r6);
            r0 = f2u((t3 * t3));
            r14 = 0;
            f0 = t3;
            f1 = t3 * t3;
            r1 = 0x42c80000;
            f16 = 0.0f;
            if ((s32)0x42c80000 < (s32)f2u((t3 * t3))) {
                t4 = (u32)sub_1F7B98(r10, r5, r6, r4, f17, (!(f0 <= f16) ? sqrtf(f0) : f16));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = ((t4 != 0) ? 1 : t4);
                r14 = 0;
                if (t4 != 0) goto L_2c3c78;
            }
            t5 = *G<float>(r5);
            t6 = *G<float>(r5 + 8);
            t7 = (((s32)(ftos((t5 * 0.009999999776482582f)) - 7) < (s32)0) ? 0 : (ftos((t5 * 0.009999999776482582f)) - 7));
            t8 = (((s32)(ftos((t6 * 0.009999999776482582f)) - 7) < (s32)0) ? 0 : (ftos((t6 * 0.009999999776482582f)) - 7));
            t9 = (((s32)(ftos((t5 * 0.009999999776482582f)) + 7) >= (s32)0x12c) ? 0x12b : (ftos((t5 * 0.009999999776482582f)) + 7));
            t10 = (((s32)(ftos((t6 * 0.009999999776482582f)) + 7) >= (s32)0x12c) ? 0x12b : (ftos((t6 * 0.009999999776482582f)) + 7));
            t11 = *G<u32>(r10 + 0x458);
            t12 = (u32)sub_2F1C54(t9 - t7);
            t13 = (u32)sub_2F1C54(t10 - t8);
            t14 = (((s32)((t12 + t7) - ftos((t5 * 0.009999999776482582f))) <= (s32)0) ? (0 - ((t12 + t7) - ftos((t5 * 0.009999999776482582f)))) : ((t12 + t7) - ftos((t5 * 0.009999999776482582f))));
            f1 = u2f(ftos((t5 * 0.009999999776482582f)));
            f0 = u2f(ftos((t6 * 0.009999999776482582f)));
            f2 = t6;
            r1 = t13;
            r8 = ftos((t5 * 0.009999999776482582f));
            r9 = ftos((t6 * 0.009999999776482582f));
            r5 = t7;
            r6 = t8 + t13;
            r0 = t14;
            r7 = t10;
            r11 = t11 + 0xa8d4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = t12 + t7;
            if ((s32)t14 <= (s32)2) goto L_2c3c84;
            r0 = (((s32)(r6 - r9) <= (s32)0) ? (0 - (r6 - r9)) : (r6 - r9));
            if ((s32)(((s32)(r6 - r9) <= (s32)0) ? (0 - (r6 - r9)) : (r6 - r9)) <= (s32)2) goto L_2c3c84;
            *G<u8>(fr + 0) = 0;
            t15 = (u32)sub_2C315C(r11, r10, r6, fr + 0);
            t16 = *G<u32>(0x4ec440);
            t18 = *G<u32>(*G<u32>(t16 + 0x288));
            if (t18 > t15) { *G<u32>(t16 + 0x290) = ((t18 <= t15) ? 0xffffffff : t15); }
            if (t18 > t15) { *G<u8>(t16 + 0x298) = 1; }
            t19 = (u32)sub_309A20(t16 + 0x284, ((t18 <= t15) ? 0xffffffff : t15));
            *G<u32>(t16 + 0x294) = t19;
            t21 = *G<u16>(t19 + 4);
            r0 = t19;
            r3 = 0;
            r2 = 0;
            r1 = t21;
            r14 = 0;
            r11 = 0x4ec440;
            r8 = t15;
            r9 = 1;
            r5 = t16 + 0x284;
            if (t21 == 0) goto L_2c3c84;
            t23 = (u32)sub_1A78D0(*G<u32>(r11) + 0x984, r1);
            t24 = *G<u32>(0x495204);
            t25 = (((t23 != 0) && ((t23 + 1) != 0)) ? (t24 == t23) : ((t23 == 0) || ((t23 + 1) == 0)));
            r0 = t23;
            r1 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t25 != 0) goto L_2c3c84;
            t26 = (u32)(s32)*G<s8>(fr + 0);
            *G<float>(r4 + 4) = 50.0f + (float)(s32)r10 * 100.0f;
            *G<float>(r4 + 8) = ((t26 != 0) ? -100.0f : f16);
            *G<float>(r4 + 0xc) = 50.0f + (float)(s32)r6 * 100.0f;
            t27 = subf_303424();
            *G<float>(r4 + 0x10) = t27 * 6.2831854820251465f;
            t29 = (u32)sub_2C3934(*G<u32>(0x530640) + 0x54, r0);
            *G<u32>(r4) = t29;
            f1 = 6.2831854820251465f;
            r7 = t26;
            f3 = (float)(s32)r6;
            f0 = t27 * 6.2831854820251465f;
            f2 = 100.0f;
            f16 = ((t26 != 0) ? -100.0f : f16);
            f4 = (float)(s32)r10;
            r5 = 0x530640;
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t29 + 1) == 0) goto L_2c3c84;
            t31 = (u32)sub_2C4070(*G<u32>(r5) + 0x54, r0);
            t32 = *G<u32>(r11);
            t34 = *G<u32>(*G<u32>(t32 + 0x918));
            if (t34 > t31) { *G<u32>(t32 + 0x920) = ((t34 <= t31) ? 0xffffffff : t31); }
            if (t34 > t31) { *G<u8>(t32 + 0x928) = r9; }
            t35 = (u32)sub_309A20(t32 + 0x914, ((t34 <= t31) ? 0xffffffff : t31));
            t36 = xr.r1;
            *G<u32>(t32 + 0x924) = t35;
            *G<u32>(r4 + 0x14) = t35;
            t37 = *G<u8>(r4 + 0x18);
            t38 = ((r7 == 0) ? (t37 | 2) : ((r7 != 0) ? (t37 | 4) : t36)) & 0xff;
            *G<u8>(r4 + 0x18) = t38 | 8;
            *G<u8>(r4 + 0x1b) = r8;
            r1 = t38 | 8;
            r0 = 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t32 + 0x914;
        L_2c3c78:
            return r0;
        }
    }
L_2c3c84:
    return 0;
}

// 0x2c3ccc: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x2c3ccc, u32, sub_2C3CCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t6{}, t8{};
    float t5{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u32>(0x540898); }
    if (t1 != 0) { t3 = (u32)sub_2FF170(((t1 != 0) ? t2 : r0), t1, r2, r3, f0, f1, 0, 0, f2, f3); }
    if (t1 != 0) { t5 = xr.s1; }
    t6 = *G<u32>(r0 + 4);
    t8 = (u32)sub_2FF170(*G<u32>(0x540898), t6, r2, r3, f0, ((t1 != 0) ? t5 : f1), 0, 0, f2, f3);
    return r0;
}

// 0x2c3d00: machine-generated draft
// not decompiled yet: sub_179488, sub_17A148, sub_19DBA0, sub_1F7FD8, sub_2C4070, sub_2C4124, sub_2DEA84, sub_2DF29C, sub_307DD8, sub_309A20, sub_3150D4, sub_320C24
GFUNC(0x2c3d00, u32, sub_2C3D00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t19{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t37{}, t38{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t66{}, t67{}, t7{};
    float t18{}, t20{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{};
    bool cnd_2c3e24{}, cnd_2c3ffc{}, cnd_2c4034{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(0x530640);
    t3 = (u32)sub_2C4070(t1 + 0x54, *G<u32>(r1));
    t4 = *G<u32>(0x4ec440);
    t6 = *G<u32>(*G<u32>(t4 + 0x918));
    if (t6 > t3) { *G<u32>(t4 + 0x920) = ((t6 <= t3) ? 0xffffffff : t3); }
    if (t6 > t3) { *G<u8>(t4 + 0x928) = 1; }
    t7 = (u32)sub_309A20(t4 + 0x914, ((t6 <= t3) ? 0xffffffff : t3));
    *G<u32>(t4 + 0x924) = t7;
    t10 = *G<u32>(*G<u32>(r1 + 0x14) + 0xc);
    t11 = (u32)sub_2DF29C(t3, 0x199, (((t10 & 0x40000) != 0) ? 0 : r2));
    r6 = r0;
    r4 = r1;
    r10 = (((t10 & 0x40000) != 0) ? 0 : r2);
    r9 = 0x530640;
    f17 = f0;
    r3 = 0;
    r14 = 0;
    r7 = t11;
    r11 = 1;
    r5 = t4 + 0x914;
    r8 = t7;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    if (t11 != 0) {
        *G<u32>(fr + 0xc) = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
        *G<u32>(fr + 0x14) = *G<u32>(r4 + 0xc);
        t15 = *G<u8>(r4 + 0x18);
        r0 = t15;
        if ((t15 & 8) != 0) {
            t16 = (u32)sub_1F7FD8(r6, fr + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, f2);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t17 = *G<u8>(r4 + 0x18);
        if ((t17 & 6) == 0) { t18 = *G<float>(r4 + 0x10); }
        r0 = t17;
        f16 = (((t17 & 6) == 0) ? t18 : f16);
        r9 = (((t17 & 6) == 0) ? 0 : r9);
        if ((t17 & 6) == 0) goto L_2c3ec4;
        t19 = *G<u16>(r6 + 0x80);
        t20 = *G<float>(r4 + 0x10);
        r1 = t19;
        f16 = t20;
        r5 = 0;
        r9 = 1;
        r0 = 0;
        if ((s32)t19 > (s32)0) goto L_2c3e24;
        goto L_2c3e40;
    }
    t21 = *G<u32>(r9);
    t23 = (u32)sub_2C4124(t21 + 0x54, *G<u32>(r4));
    return 0;
L_2c3e24:
    t25 = *G<u8>(*G<u32>(r6 + (r0 << 2)) + 0x19);
    cnd_2c3e24 = (s32)(r0 + 1) < (s32)r1;
    r2 = t25;
    r0 = r0 + 1;
    r5 = ((t25 == 4) ? (r5 + 1) : r5);
    if (cnd_2c3e24) goto L_2c3e24;
L_2c3e40:
    t26 = *G<u32>(0x495254);
    t27 = *G<u32>(0x495248);
    t28 = *G<u32>(0x49524c);
    t29 = *G<u32>(0x495250);
    *G<u32>(fr + 0x24) = t26;
    *G<u32>(fr + 0x18) = t27;
    *G<u32>(fr + 0x1c) = t28;
    *G<u32>(fr + 0x20) = t29;
    t30 = subf_303424();
    t31 = *G<float>((fr + 0x18) + ((((s32)r5 > (s32)3) ? 3 : r5) << 2));
    r0 = (fr + 0x18) + ((((s32)r5 > (s32)3) ? 3 : r5) << 2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t30;
    f1 = t31;
    r5 = (((s32)r5 > (s32)3) ? 3 : r5);
    if (t30 < t31) {
        t32 = *G<float>(fr + 0xc);
        t33 = *G<float>(fr + 0x14);
        t34 = *G<float>(r6 + 0x448);
        t35 = *G<float>(r6 + 0x450);
        r1 = f2u((fabsf((t34 - t32)) + fabsf((t35 - t33))));
        f0 = t34 - t32;
        f1 = t35 - t33;
        f3 = fabsf((t35 - t33));
        f2 = fabsf((t34 - t32)) + fabsf((t35 - t33));
        r0 = 0x3727c5ac;
        if ((s32)f2u((fabsf((t34 - t32)) + fabsf((t35 - t33)))) > (s32)0x3727c5ac) {
            t36 = subf_30F248(0, 0, 0, 0, f0, f1, 0, 0, 0.0f, f3);
            r0 = 0;
            r1 = 0;
            r14 = 0;
            f0 = t36;
            f1 = 0.02454369328916073f;
            f16 = t36 * 0.02454369328916073f;
        }
    }
L_2c3ec4:
    t37 = (u32)sub_179488(r7, 1, 0, 0, f0, f1);
    t38 = (u32)sub_307DD8(r7, fr + 0xc);
    *G<u32>(r7 + 0xa8) = *G<u32>(fr + 0x10);
    *G<float>(fr + 0x28) = 0.0f;
    *G<float>(fr + 0x2c) = f16;
    *G<float>(fr + 0x30) = 0.0f;
    t41 = (u32)sub_3150D4(r7, fr + 0x28, 0, 0);
    t42 = (u32)sub_2DEA84(r7, 0, 0, 0, f17);
    *G<u8>(r7 + 0x96) = r11;
    t43 = *G<u8>(r4 + 0x18);
    r1 = 0;
    r0 = t43;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 0.0f;
    if ((t43 & 4) != 0) {
        t44 = *G<u8>(r7 + 0x78);
        *G<u8>(r7 + 0x78) = t44 | 1;
        r0 = t44;
        r1 = t44 | 1;
    }
    t45 = *G<u32>(r8 + 8);
    r1 = t45 << 0x1b;
    r0 = 2;
    if (2 == ((t45 << 0x1b) >> 0x1e)) {
        t47 = (u32)sub_17A148(*G<u32>(r7 + 0x10), 0, 0x166020, r3, f0);
        r2 = 0;
        r0 = t47;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    r5 = 0;
    if (r9 == 0) goto L_2c3fd4;
L_2c3f58:
    *G<float>(r7 + 0xb0) = f18;
    t48 = (u32)sub_320C24(0x88, 0, 0, r3);
    t49 = xr.r1;
    r1 = t49;
    r0 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t48 != 0) {
        t50 = *G<u32>(r6 + 0x458);
        t51 = *G<u8>(r4 + 0x1b);
        *G<u32>(fr + 8) = t50;
        *G<u32>(fr + 0) = t51;
        *G<u32>(fr + 4) = r10;
        t52 = *G<u16>(r8 + 0x3c);
        t53 = *G<u32>(r4 + 0x14);
        t55 = (u32)sub_19DBA0(r0, r7, t53, *G<u32>(r4), (float)t52, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t55;
        r14 = 0;
    }
    t56 = *G<u8>(r4 + 0x18);
    r1 = t56;
    if (t56 == 0) goto L_2c4010;
    if ((r1 & 1) == 0) goto L_2c3ffc;
    t57 = *G<u8>(r0 + 0x12);
    t58 = *G<u8>(r4 + 0x19);
    t59 = *G<u8>(r4 + 0x1a);
    *G<u8>(r0 + 0x12) = t57 | 1;
    *G<u8>(r0 + 0x13) = t58;
    *G<u8>(r0 + 0x14) = t59;
    r3 = t57 | 1;
    r1 = t58;
    r2 = t59;
    goto L_2c4010;
L_2c3fd4:
    t60 = *G<u8>(r8 + 0x6e);
    r0 = t60;
    f18 = ((t60 == 6) ? 100.0f : f18);
    if ((s32)t60 <= (s32)6) goto L_2c3f58;
    t61 = (((r0 != 8) && (r0 != 0xa)) ? (r0 == 0x10) : ((r0 == 8) || (r0 == 0xa)));
    f0 = 140.0f;
    f18 = ((t61 != 0) ? 140.0f : f18);
    goto L_2c3f58;
L_2c3ffc:
    if ((r1 & 2) != 0) { t62 = *G<u8>(r0 + 0x12); }
    t63 = (((r1 & 2) != 0) ? ((((r1 & 2) != 0) ? t62 : r1) | 2) : (((r1 & 2) != 0) ? t62 : r1));
    cnd_2c3ffc = (r1 & 2) == 0;
    r1 = t63;
    if (cnd_2c3ffc) goto L_2c4034;
L_2c400c:
    *G<u8>(r0 + 0x12) = r1;
L_2c4010:
    *G<u32>(r6 + ((u32)*G<u16>(r6 + 0x80) << 2)) = r0;
    *G<u16>(r6 + 0x80) = *G<u16>(r6 + 0x80) + 1;
    *G<u8>(r6 + 0x443) = r5;
    return r0;
L_2c4034:
    if ((r1 & 4) != 0) { t66 = *G<u8>(r0 + 0x12); }
    t67 = (((r1 & 4) != 0) ? ((((r1 & 4) != 0) ? t66 : r1) | 4) : (((r1 & 4) != 0) ? t66 : r1));
    cnd_2c4034 = (r1 & 4) != 0;
    r1 = t67;
    if (cnd_2c4034) goto L_2c400c;
    goto L_2c4010;
}

// 0x2c4070: machine-generated draft
// not decompiled yet: sub_2FC524, sub_309A20
GFUNC(0x2c4070, u32, sub_2C4070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t16{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t2 = (u32)sub_2FC524(*G<u32>((r0 + (((r1 << 3) - r1) << 2)) + 4));
    t3 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1);
    r4 = r0 + (((r1 << 3) - r1) << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4ec440;
    r5 = 1;
    r1 = t3;
    r0 = t2;
    if (t3 != 0) {
        t4 = *G<u8>(r4);
        r1 = *G<u16>(r0 + (t4 << 2));
        r0 = r0 + (t4 << 2);
    } else {
        t6 = *G<u8>(r4 + 2);
        r1 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r6);
            t9 = *G<u32>(*G<u32>(t7 + 0x96c));
            if (t9 > r1) { *G<u32>(t7 + 0x974) = r1; }
            if (t9 > r1) { *G<u8>(t7 + 0x97c) = r5; }
            t10 = (u32)sub_309A20(t7 + 0x968, ((t9 <= r1) ? 0xffffffff : r1));
            *G<u32>(t7 + 0x978) = t10;
            t12 = *G<u16>(t10 + 4);
            r0 = t10;
            r4 = t7 + 0x968;
            r1 = t12;
            r2 = 0;
            r14 = 0;
        }
    }
    t13 = *G<u32>(r6);
    t15 = *G<u32>(*G<u32>(t13 + 0x950));
    if (t15 > r1) { *G<u32>(t13 + 0x958) = r1; }
    if (t15 > r1) { *G<u8>(t13 + 0x960) = r5; }
    t16 = (u32)sub_309A20(t13 + 0x94c, ((t15 <= r1) ? 0xffffffff : r1));
    *G<u32>(t13 + 0x95c) = t16;
    return *G<u8>(t16 + 0x4c);
}

// 0x2c4124: machine-generated draft
GFUNC(0x2c4124, u32, sub_2C4124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r1 < 0x20) {
        *G<u8>(r0 + (((r1 << 3) - r1) << 2)) = 0;
        *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1) = 0;
        *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 2) = 0;
        *G<u32>((r0 + (((r1 << 3) - r1) << 2)) + 4) = 0;
        r2 = 0;
        r0 = r0 + (((r1 << 3) - r1) << 2);
        r1 = (r1 << 3) - r1;
    }
    return r0;
}

// 0x2c4148: machine-generated draft
// not decompiled yet: sub_2D9018, sub_2DF238, sub_2F4758, sub_303094
GFUNC(0x2c4148, u32, sub_2C4148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2c4148{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
    t3 = *G<u32>(t2 + 0x35c);
    t4 = *G<u16>(r0 + 0x368);
    if (t4 > 0x270f) { *G<u16>(r0 + 0x368) = ((t4 > 0x270f) ? 0 : 0x270f); }
    t5 = *G<u32>(0x2c4234);
    t6 = *G<u32>(0x2c4238);
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t6;
    t8 = (u32)sub_2DF238(*G<u16>(r0 + 0x368), 4, fr + 8, r3);
    t9 = *G<u8>(fr + 0);
    *G<u8>(fr + 0) = t9 + *G<u32>(fr + 8);
    t11 = *G<u8>(fr + 1);
    *G<u8>(fr + 1) = t11 + *G<u32>(fr + 0xc);
    t13 = *G<u8>(fr + 2);
    *G<u8>(fr + 2) = t13 + *G<u32>(fr + 0x10);
    t15 = *G<u8>(fr + 3);
    t16 = *G<u32>(fr + 0x14);
    *G<u8>(fr + 3) = t15 + t16;
    t17 = *G<u16>(r0 + 0x368);
    *G<u16>(r0 + 0x368) = t17 + 1;
    cnd_2c4148 = r2 == 0;
    r4 = r0 + 0x300;
    r7 = r1;
    r5 = r2;
    r14 = 0;
    r6 = t3;
    r3 = 0;
    r0 = t17 + 1;
    r1 = t16;
    r2 = 0;
    if (!(cnd_2c4148)) {
        t18 = (u32)sub_2D9018(r6, r7, fr + 0, r5, f0, f1, 0, 0, f2, f3);
        return t18;
    }
    t19 = (u32)sub_2F4758(r6, r7, fr + 0, 0, f0, f1, 0, 0, f2, f3);
    return t19;
}

// 0x2c423c: machine-generated draft
GFUNC(0x2c423c, u32, sub_2C423C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x50);
    t2 = (((t1 != 0x52) && (t1 != 0x53)) ? 0 : (((t1 == 0x52) || (t1 == 0x53)) ? 1 : t1));
    return t2;
}

// 0x2c4254: machine-generated draft
// not decompiled yet: sub_3175E4, sub_317A5C
GFUNC(0x2c4254, u32, sub_2C4254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t3{}, t5{}, t7{};
    float t1{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<float>(0x509e7c);
    r6 = r0;
    r5 = r1;
    r7 = 0x509e70;
    f17 = f0;
    f18 = f1;
    f16 = 0.0f;
    f0 = t1;
    if (t1 == 0.0f) {
        t3 = (u32)sub_3175E4(0, 0);
        *G<float>(r7 + 0xc) = (float)(s32)(u32)((s32)((u32)(s32)(s16)t3 + ((u32)(s32)(s16)t3 >> 0x1f)) >> 1);
        t5 = (u32)sub_3175E4(0, 1);
        t7 = (u32)sub_3175E4(0, 0);
        *G<float>(r7 + 0x10) = (float)(s32)((u32)((s32)t7 >> 0x10) + (u32)((s32)((u32)((s32)t5 >> 0x10) + ((u32)((s32)t5 >> 0x10) >> 0x1f)) >> 1));
        r8 = 0x540af8;
        r1 = (u32)((s32)t5 >> 0x10) + ((u32)((s32)t5 >> 0x10) >> 0x1f);
        r0 = (u32)((s32)t7 >> 0x10) + (u32)((s32)((u32)((s32)t5 >> 0x10) + ((u32)((s32)t5 >> 0x10) >> 0x1f)) >> 1);
        r2 = 0;
        r14 = 0;
        f0 = (float)(s32)((u32)((s32)t7 >> 0x10) + (u32)((s32)((u32)((s32)t5 >> 0x10) + ((u32)((s32)t5 >> 0x10) >> 0x1f)) >> 1));
        r4 = (u32)((s32)t5 >> 0x10);
    }
    t8 = *G<float>(r7 + 0xc);
    t9 = *G<float>(r7 + 0x10);
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0) = t8 + f17;
    *G<float>(fr + 4) = t9 - f18;
    t10 = (u32)sub_317A5C(r6, fr + 0);
    return t10;
}

// 0x2c4320: machine-generated draft
GFUNC(0x2c4320, u32, sub_2C4320, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r12{};
    float f2{}, f3{}, f4{}, f5{};
    u32 t10{}, t11{}, t12{}, t5{}, t8{}, t9{};
    float t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_2c4320{}, cnd_2c4388{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<float>(r0 + 0x10);
    t2 = *G<float>(r0 + 0x18);
    t3 = *G<float>(r0 + 0xc);
    t4 = *G<float>(r0 + 8);
    t5 = *G<u32>(fr);
    *G<float>(r1) = u2f(ftos(((f0 - t1) / t3)));
    *G<float>(r2) = u2f(ftos(((f1 - t2) / t4)));
    t6 = *G<float>(r1);
    *G<float>(r3) = ((f0 - t1) / t3) - (float)(s32)f2u(t6);
    t7 = *G<float>(r2);
    *G<float>(t5) = ((f1 - t2) / t4) - (float)(s32)f2u(t7);
    t8 = *G<u32>(r1);
    if ((s32)t8 >= (s32)0) { t9 = *G<u16>(r0 + 6); }
    cnd_2c4320 = (((s32)t8 >= (s32)0) ? ((s32)(((s32)t8 >= (s32)0) ? t9 : r3) <= (s32)t8) : ((s32)t8 <= (s32)0));
    f5 = f0 - t1;
    f4 = f1 - t2;
    f3 = u2f(ftos(((f1 - t2) / t4)));
    f2 = (float)(s32)f2u(t6);
    r12 = t5;
    r1 = t8;
    r3 = (((s32)t8 >= (s32)0) ? t9 : r3);
    f0 = ((f1 - t2) / t4) - (float)(s32)f2u(t7);
    f1 = (f1 - t2) / t4;
    if (!(cnd_2c4320)) {
        t10 = *G<u32>(r2);
        if ((s32)t10 >= (s32)0) { t11 = *G<u16>(r0 + 4); }
        t12 = ((((s32)t10 >= (s32)0) ? ((s32)(((s32)t10 >= (s32)0) ? t11 : r0) > (s32)t10) : ((s32)t10 > (s32)0)) ? 1 : (((s32)t10 >= (s32)0) ? t11 : r0));
        cnd_2c4388 = (((s32)t10 >= (s32)0) ? ((s32)(((s32)t10 >= (s32)0) ? t11 : r0) > (s32)t10) : ((s32)t10 > (s32)0));
        r1 = t10;
        r0 = t12;
        if (cnd_2c4388) goto L_2c43a4;
    }
    r0 = 0;
L_2c43a4:
    return r0;
}

// 0x2c43a8: machine-generated draft
// not decompiled yet: sub_304688, sub_30985C
GFUNC(0x2c43a8, u32, sub_2C43A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t4{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 4) = r1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_30985C(*G<u32>(0x540a10), 0x20, r1, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r0 + 0xc) = t2;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_304688(*G<u32>(0x540a10), 0x26, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t6 = *G<u32>(r0 + 4);
    t8 = (u32)sub_30985C(*G<u32>(0x540a10), 0x1f, t6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r0 + 8) = t8;
    return t8;
}

// 0x2c43ac: machine-generated draft
// not decompiled yet: sub_304688, sub_30985C
GFUNC(0x2c43ac, u32, sub_2C43AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t4{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 4) = r1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_30985C(*G<u32>(0x540a10), 0x20, r1, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r0 + 0xc) = t2;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_304688(*G<u32>(0x540a10), 0x26, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t6 = *G<u32>(r0 + 4);
    t8 = (u32)sub_30985C(*G<u32>(0x540a10), 0x1f, t6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r0 + 8) = t8;
    return t8;
}

// 0x2c442c: machine-generated draft
// not decompiled yet: sub_2C4C20, sub_2F9844, sub_303FB4, sub_306494, sub_30804C, sub_30845C, sub_30921C
GFUNC(0x2c442c, u32, sub_2C442C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t25{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x28);
    t2 = *G<u8>(t1 + 0x81);
    if (t2 == 0) { t3 = *G<u32>(t1 + 0x78); }
    if ((t2 == 0) && (((t2 == 0) ? t3 : t2) == 0)) { t4 = *G<u32>(t1 + 0x7c); }
    t5 = (((t2 == 0) && (((t2 == 0) ? t3 : t2) == 0)) ? t4 : ((t2 == 0) ? t3 : t2));
    r4 = r0;
    f17 = 0.0f;
    f16 = 1.0f;
    r1 = t5;
    r0 = t1;
    if (!(((t2 == 0) && (((t2 == 0) ? t3 : t2) == 0)) && (t5 == 0))) {
        t6 = *G<u8>(r0 + 0x80);
        r0 = t6;
        if (t6 == 0) {
            t7 = (u32)sub_306494();
            t8 = (u32)sub_30845C(fr + 0, t7, 0, 0, f0);
            t9 = (u32)sub_2F9844(fr + 0, 1, 0, 0, f16, f17, 0, 0, f2, f3);
            t10 = (u32)sub_2C4C20(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t12 = xr.r1;
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t13 = *G<u32>(r4 + 0x28);
    t14 = *G<u8>(t13 + 0x81);
    if (t14 == 0) { t15 = *G<u32>(t13 + 0x78); }
    r0 = t13;
    r1 = ((t14 == 0) ? t15 : t14);
    if (!((t14 != 0) || (((t14 == 0) ? t15 : t14) != 0))) {
        t16 = *G<u32>(r0 + 0x7c);
        r1 = t16;
        if (t16 == 0) {
            t17 = *G<u8>(r0 + 0x80);
            r0 = t17;
            if (t17 != 0) {
                t18 = (u32)sub_306494();
                t19 = (u32)sub_30845C(fr + 0, t18, 0, 0, f0);
                t20 = (u32)sub_2F9844(fr + 0, 1, 0, 0, f16, f17, 0, 0, f2, f3);
                t22 = *G<u8>(*G<u32>(r4 + 0x28) + 0x80);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t22 != 0) {
                    t23 = (u32)sub_30921C(r4 + 0x10, 0x57, 0, r3, f16, f17, 0, 0, f2, f3);
                    t25 = xr.s1;
                    t26 = (u32)sub_303FB4(0x6b, 0, 0, 0, 0.0f, t25, 0, 0, 0.0f, 0.0f);
                    t28 = *G<u32>(r4 + 0x28);
                    *G<u8>(t28 + 0x80) = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t28;
                    r3 = 0;
                    r14 = 0;
                }
                t29 = (u32)sub_30804C(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t30 = xr.r1;
                r0 = t29;
                r1 = t30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x2c455c: machine-generated draft
// not decompiled yet: sub_1710CC, sub_2F97E8, sub_2F984C, sub_303FB4, sub_305B7C, sub_306494
GFUNC(0x2c455c, u32, sub_2C455C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t2 = *G<u8>(*G<u32>(r0 + 0xf0) + 0x86);
    r4 = r0;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r4 + 0xf8);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_305B7C(r0, 1);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 0) goto L_2c45a0;
        }
        return sub_1710CC(r4, *G<u16>(r4 + 0xf4), 0, 0, f0, 0.0f, 0, 0, f2, f3);
    L_2c45a0:
        t6 = (u32)sub_306494();
        t7 = (u32)sub_2F984C(t6, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t8 = (u32)sub_303FB4(0x5a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return sub_2F97E8(0x1be5, 0, 0, 0, 0.20000000298023224f, 0.0f);
    }
    return r0;
}

// 0x2c45f8: machine-generated draft
// not decompiled yet: sub_303CA0, sub_31B9F4, sub_41D484
GFUNC(0x2c45f8, u32, sub_2C45F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t10{}, t11{}, t2{}, t3{};
    float t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)sub_41D484(fr + 0xc, *G<u32>(r0 + 4));
    t3 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0) = *G<u32>(t3 + 0x28);
    *G<u32>(fr + 4) = *G<u32>(t3 + 0x2c);
    *G<u32>(fr + 8) = *G<u32>(t3 + 0x30);
    t7 = *G<float>(fr + 0xc);
    t8 = *G<float>(fr + 0x10);
    t9 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x18) = -t7 * f0;
    *G<float>(fr + 0x1c) = -t8 * f0;
    *G<float>(fr + 0x20) = -t9 * f0;
    t10 = (u32)sub_31B9F4(fr + 0, fr + 0x18, fr + 0);
    t11 = (u32)sub_303CA0(r0, fr + 0, r1, r2, f1, 0.0f, 0, 0, -t7 * f0, 0.0f);
    return t11;
}

// 0x2c46a0: machine-generated draft
// not decompiled yet: sub_2EDFAC, sub_2F1C50, sub_2F58AC, sub_303F0C, sub_303F58, sub_303F78, sub_303FB4
GFUNC(0x2c46a0, u32, sub_2C46A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x4b86f0);
    t2 = *G<u32>(0x4b86f4);
    t3 = *G<u32>(0x4b86f8);
    t4 = *G<u32>(0x4b86fc);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    t5 = (u32)sub_2F1C50(4);
    t6 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t7 = (u32)sub_303F58(2, 0, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t8 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_303F0C();
    t11 = *G<u32>((fr + 0) + (t5 << 2));
    t13 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0xdef225cd, t11, 0);
    t14 = (u32)sub_2EDFAC(4, 0);
    return t14;
}
