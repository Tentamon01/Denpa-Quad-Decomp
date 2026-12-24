// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x14e83c: machine-generated draft
// not decompiled yet: sub_308D0C, sub_308F3C, sub_308F64, sub_3093FC, sub_320C24
GFUNC(0x14e83c, u32, sub_14E83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_14e83c{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_14e83c = r0 != 1;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_14e83c)) {
        t1 = (u32)sub_320C24(0x128, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0x204c;
            *G<u32>(fr + 4) = 0x204d;
            *G<u32>(fr + 8) = 0x204c | (u32)((s32)0x204c >> 0xc);
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4c8550;
            t4 = (u32)sub_308F64(t3 + 0xec);
            t5 = (u32)sub_308F3C(t4 + 0x1c);
            *G<u16>(t5 - 0x1e) = 0x12c;
            t6 = (u32)sub_308D0C(t5, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t7 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t7;
            r4 = t5 - 0x108;
            r0 = t5 - 0x108;
            r14 = 0;
        }
    }
    return r0;
}

// 0x14e8d4: machine-generated draft
// not decompiled yet: sub_311454
GFUNC(0x14e8d4, u32, sub_14E8D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t18{}, t4{}, t5{}, t6{}, t7{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 8);
    *G<float>(fr + 0) = -t1;
    *G<float>(fr + 4) = -t2;
    *G<float>(fr + 8) = -t3;
    t4 = (u32)sub_311454(fr + 0);
    t5 = *G<u32>(r1);
    r4 = r1;
    r5 = r2;
    r0 = t5;
    r14 = 0;
    r3 = 0x3727c5ac;
    r1 = 0;
    r2 = 0;
    if ((s32)t5 < (s32)0x3727c5ac) {
        r1 = r3 | (r3 << 0x1a);
        if (r0 < (r3 | (r3 << 0x1a))) {
            t6 = *G<u32>(r4 + 4);
            r2 = t6;
            if ((s32)t6 < (s32)r3) {
                if (r2 < r1) {
                    t7 = *G<u32>(r4 + 8);
                    r2 = t7;
                    if ((s32)t7 < (s32)r3) {
                        if (r2 < r1) goto L_14e980;
                    }
                }
            }
        }
    }
    t8 = subf_31548C(r4);
    t9 = *G<float>(r4 + 4);
    t10 = *G<float>(r4);
    t11 = *G<float>(r4 + 8);
    r0 = 0;
    r14 = 0;
    f0 = t10 * (1.0f / (!(t8 <= 0.0f) ? sqrtf(t8) : 0.0f));
    f1 = t9 * (1.0f / (!(t8 <= 0.0f) ? sqrtf(t8) : 0.0f));
    f2 = t11 * (1.0f / (!(t8 <= 0.0f) ? sqrtf(t8) : 0.0f));
    f5 = 1.0f;
    f4 = t9;
    f3 = t11;
    goto L_14e98c;
L_14e980:
    t12 = *G<float>(r4 + 4);
    f0 = u2f(r0);
    f2 = u2f(r2);
    f1 = t12;
L_14e98c:
    t13 = *G<float>(fr + 0);
    t14 = *G<float>(fr + 4);
    t15 = *G<float>(fr + 8);
    *G<float>(r5) = f0 * ((((t13 * f0) + t14 * f1) + t15 * f2) * 2.0f) - t13;
    *G<float>(r5 + 4) = f1 * ((((t13 * f0) + t14 * f1) + t15 * f2) * 2.0f) - *G<float>(fr + 4);
    *G<float>(r5 + 8) = f2 * ((((t13 * f0) + t14 * f1) + t15 * f2) * 2.0f) - *G<float>(fr + 8);
    t18 = (u32)sub_311454(r5);
    return t18;
}

// 0x14e9ec: machine-generated draft
// not decompiled yet: sub_3087DC, sub_3093FC, sub_320C24
GFUNC(0x14e9ec, u32, sub_14E9EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_14e9ec{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_14e9ec = r0 != 0xb;
    r4 = r1;
    r0 = ((r0 != 0xb) ? 0 : r0);
    if (!(cnd_14e9ec)) {
        t1 = (u32)sub_320C24(0xf0, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 0xb, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4c8790;
            *G<u16>(t3 + 0xe8) = 0;
            *G<u16>(t3 + 0xea) = 0;
            *G<u16>(t3 + 0xec) = 0;
            *G<u32>(fr + 0) = t3 + 0xec;
            t5 = (u32)sub_3087DC(0, 0, t3 + 0xe8, t3 + 0xea, 0.0f, 0.0f, *G<u32>(fr + 0));
            r5 = 0;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
            r4 = t3;
        }
    }
    return r0;
}

// 0x14ea84: machine-generated draft
// not decompiled yet: sub_3087DC, sub_3093FC, sub_320C24
GFUNC(0x14ea84, u32, sub_14EA84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_14ea84{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_14ea84 = r0 != 0x3b;
    r4 = r1;
    r0 = ((r0 != 0x3b) ? 0 : r0);
    if (!(cnd_14ea84)) {
        t1 = (u32)sub_320C24(0xf0, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 0x3b, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4c9d7c;
            *G<u16>(t3 + 0xe8) = 0;
            *G<u16>(t3 + 0xea) = 0;
            *G<u16>(t3 + 0xec) = 0;
            *G<u32>(fr + 0) = t3 + 0xec;
            t5 = (u32)sub_3087DC(0, 1, t3 + 0xe8, t3 + 0xea, 0.0f, 0.0f, *G<u32>(fr + 0));
            r5 = 0;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
            r4 = t3;
        }
    }
    return r0;
}

// 0x14eb1c: machine-generated draft
// not decompiled yet: sub_3087DC, sub_3093FC, sub_320C24
GFUNC(0x14eb1c, u32, sub_14EB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_14eb1c{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_14eb1c = r0 != 0x30;
    r4 = r1;
    r0 = ((r0 != 0x30) ? 0 : r0);
    if (!(cnd_14eb1c)) {
        t1 = (u32)sub_320C24(0xf0, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 0x30, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4c9dd0;
            *G<u16>(t3 + 0xe8) = 0;
            *G<u16>(t3 + 0xea) = 0;
            *G<u16>(t3 + 0xec) = 0;
            *G<u32>(fr + 0) = t3 + 0xec;
            t5 = (u32)sub_3087DC(0, 2, t3 + 0xe8, t3 + 0xea, 0.0f, 0.0f, *G<u32>(fr + 0));
            r5 = 0;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
            r4 = t3;
        }
    }
    return r0;
}

// 0x14ebb4: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x14ebb4, u32, sub_14EBB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t23{}, t25{};
    bool cnd_14ec8c{}, cnd_14eca0{};
    t1 = *G<u8>(r0 + 2);
    if (t1 != 0) { t2 = *G<u16>(r0); }
    t3 = *G<u8>(r0 + 6);
    if (t3 != 0) { t4 = *G<u16>(r0 + 4); }
    t5 = (t3 != 0) && (((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1)) != 0);
    t6 = ((t5 != 0) ? ((((t1 != 0) && (((t1 != 0) ? t2 : r1) != 0)) ? t1 : 0) + t3) : (((t1 != 0) && (((t1 != 0) ? t2 : r1) != 0)) ? t1 : 0));
    t7 = *G<u8>(r0 + 0xa);
    t8 = (t3 != 0) && (((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1)) != 0);
    if (t7 != 0) { t9 = *G<u16>(r0 + 8); }
    t10 = (t7 != 0) && (((t7 != 0) ? t9 : ((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1))) != 0);
    t11 = *G<u8>(r0 + 0xe);
    t12 = (t7 != 0) && (((t7 != 0) ? t9 : ((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1))) != 0);
    if (t11 != 0) { t13 = *G<u16>(r0 + 0xc); }
    t14 = ((t11 != 0) ? t13 : ((t7 != 0) ? t9 : ((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1))));
    t15 = (((t11 != 0) && (t14 != 0)) ? (((t10 != 0) ? (t6 + t7) : t6) + t11) : ((t10 != 0) ? (t6 + t7) : t6));
    t16 = *G<u8>(r0 + 0x12);
    t17 = (((t11 != 0) && (t14 != 0)) ? 3 : ((t12 != 0) ? 2 : ((t8 != 0) ? 1 : 0)));
    if (t16 != 0) { t18 = *G<u16>(r0 + 0x10); }
    t19 = (((t16 != 0) && (((t16 != 0) ? t18 : t14) != 0)) ? (t15 + t16) : t15);
    r5 = r0;
    r4 = 0;
    r6 = t19;
    r7 = (((t16 != 0) && (((t16 != 0) ? t18 : t14) != 0)) ? 4 : t17);
    r1 = ((t16 != 0) ? t18 : t14);
    r0 = ((t19 == 0) ? 0xff : t16);
    if (t19 != 0) {
        t20 = (u32)sub_30A1DC();
        t21 = *G<u32>(t20);
        t22 = *G<u32>(t20 + 4);
        t23 = (u64)t21 * (u64)0x6c078965;
        t24 = (((t21 * 0x5d588b65) + ((t22 * 0x6c078965) + (u32)(t23 >> 32))) + 0) + (((0x269ec3 + (u32)t23) < 0x269ec3) ? 1 : 0);
        *G<u32>(t20) = 0x269ec3 + (u32)t23;
        *G<u32>(t20 + 4) = t24;
        t25 = (u64)t24 * (u64)r6;
        r0 = 0;
        r14 = 0;
        r2 = t24;
        r3 = 0x6c078965;
        r1 = (u32)(t25 >> 32);
        r12 = 0x5d588b65;
        r8 = (u32)t23;
        r9 = (u32)(t23 >> 32);
        if (r7 > 0) {
        L_14ec8c:
            t26 = *G<u8>((r5 + (r4 << 2)) + 2);
            cnd_14ec8c = (r0 + t26) > r1;
            r2 = t26;
            r0 = r0 + t26;
            if (!(cnd_14ec8c)) {
                cnd_14eca0 = ((r4 + 1) & 0xff) < r7;
                r2 = r4 + 1;
                r4 = (r4 + 1) & 0xff;
                if (cnd_14eca0) goto L_14ec8c;
            }
        }
        r0 = r4;
    }
    return r0;
}

// 0x14ecc4: machine-generated draft
// not decompiled yet: sub_2F9844, sub_307DD0, sub_30804C, sub_3080CC, sub_3082D0, sub_3083BC, sub_30845C, sub_308494, sub_3084E0, sub_308540, sub_3085D8, sub_308710, sub_308790, sub_308980, sub_308D84, sub_308F64, sub_308F88, sub_309330, sub_309358, sub_309370, sub_3093FC, sub_30A218, sub_31B9F4, sub_31F1A0, sub_320C24
GFUNC(0x14ecc4, u32, sub_14ECC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t100{}, t102{}, t104{}, t106{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t128{}, t13{}, t130{}, t132{}, t134{}, t136{}, t139{}, t14{}, t140{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t69{}, t7{}, t71{}, t73{}, t75{}, t77{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t98{};
    float t108{}, t138{}, t79{};
    bool cnd_14f134{}, cnd_14f174{}, cnd_14f2a8{}, cnd_14f2e8{}, cnd_14f430{}, cnd_14f470{};
    u32 fl_14ecc4a{}, fl_14ecc4b{};
    const Frame fr(80);   // 80 bytes of locals
    fl_14ecc4a = r0;
    fl_14ecc4b = 0xb;
    r4 = r1;
    r5 = 0x530640;
    r7 = 0;
    f16 = 0.0f;
    f17 = 50.0f;
    if (r0 == 0xb) goto L_14f088;
    if ((s32)fl_14ecc4a < (s32)fl_14ecc4b) {
        if (r0 == 3) goto L_14ef44;
        r6 = 0x5408b0;
        f19 = 1.0f;
        f17 = -1000.0f;
        if (r0 == 4) goto L_14f0dc;
        f18 = 2616.0f;
        if (r0 == 5) goto L_14f24c;
        if (r0 != 6) goto L_14ed48;
        goto L_14f3d4;
    }
    r6 = 0x5b8c38;
    if (r0 == 0x17) goto L_14ed58;
    if (r0 == 0x18) goto L_14ee2c;
    if (r0 == 0x28) goto L_14ef00;
    if (r0 == 0x3b) goto L_14f004;
L_14ed48:
    r0 = 0;
L_14ed4c:
    return r0;
L_14ed58:
    t1 = (u32)sub_320C24(0x1d4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t3 = (u32)sub_309370(r0, 0x17, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4c9eb0;
    t4 = (u32)sub_31F1A0(t3 + 0xd8, 0x308f64, 0x1c);
    t5 = (u32)sub_308F64(t4 + 0xe0);
    t7 = (u32)sub_308790(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    if ((t7 + 1) != 0) { t8 = (u32)sub_308D84((((t7 + 1) != 0) ? 0x17 : t7), 0, 0, 0, 0.0f); }
    t9 = (u32)sub_309358(0x17);
    t10 = (u32)sub_308710(t5, t9, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r6;
    t11 = (u32)sub_3085D8(t5, 2, 1, 0, f16, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r6;
    t13 = (u32)sub_3085D8(t5, 2, 3, 0, f16, 0.0f, *G<u32>(fr + 0));
    t14 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t14;
    r0 = t13;
    r14 = 0;
    r4 = t5 - 0x1b8;
    goto L_14efbc;
L_14ee2c:
    t15 = (u32)sub_320C24(0x1d4, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t17 = (u32)sub_309370(r0, 0x18, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t17) = 0x4c9ed0;
    t18 = (u32)sub_31F1A0(t17 + 0xd8, 0x308f64, 0x1c);
    t19 = (u32)sub_308F64(t18 + 0xe0);
    t21 = (u32)sub_308790(0, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    if ((t21 + 1) != 0) { t22 = (u32)sub_308D84((((t21 + 1) != 0) ? 0x18 : t21), 0, 0, 0, 0.0f); }
    t23 = (u32)sub_309358(0x18);
    t24 = (u32)sub_308710(t19, t23, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r6;
    t25 = (u32)sub_3085D8(t19, 2, 1, 0, f16, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r6;
    t27 = (u32)sub_3085D8(t19, 2, 3, 0, f16, 0.0f, *G<u32>(fr + 0));
    t28 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t28;
    r0 = t27;
    r14 = 0;
    r4 = t19 - 0x1b8;
    goto L_14efbc;
L_14ef00:
    t29 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t31 = (u32)sub_309370(r0, 0x28, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t31) = 0x4c9ef0;
    return t31;
L_14ef44:
    t32 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t33 = xr.r1;
    r0 = t32;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t34 = (u32)sub_309370(r0, 3, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t34) = 0x4c9f10;
    t35 = (u32)sub_309330(t34 + 0x10);
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = -30.0f;
    t36 = (u32)sub_31B9F4(t35, fr + 0xc, fr + 0x18);
    t37 = (u32)sub_307DD0(t34 + 0x10, fr + 0x18);
    t38 = (u32)sub_308F88(t34 + 0x10);
    t39 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t39;
    r0 = t38;
    r14 = 0;
    r4 = t34;
    r5 = fr + 0x18;
L_14efbc:
    return r4;
L_14f004:
    t40 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t42 = (u32)sub_309370(r0, 0x3b, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t42) = 0x4c9e48;
    t43 = (u32)sub_309330(t42 + 0x10);
    *G<float>(fr + 0xc) = 20.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f17;
    t44 = (u32)sub_31B9F4(t43, fr + 0xc, fr + 0x18);
    t45 = (u32)sub_307DD0(t42 + 0x10, fr + 0x18);
    t46 = (u32)sub_308F88(t42 + 0x10);
    t47 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t47;
    r0 = t46;
    r14 = 0;
    r4 = t42;
    r5 = fr + 0x18;
    goto L_14efbc;
L_14f088:
    t48 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t49 = xr.r1;
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t48 == 0) goto L_14ed4c;
    *G<u32>(fr + 4) = 0x1c57;
    *G<u32>(fr + 0) = 0x1c56;
    *G<u32>(fr + 8) = 0x1c58;
    *G<u32>(fr + 0xc) = r7;
    t50 = (u32)sub_3093FC(r0, 0xb, r4, 0x1c55, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t50) = 0x4c8820;
    return t50;
L_14f0dc:
    t51 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t52 = xr.r1;
    r0 = t51;
    r1 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t53 = (u32)sub_309370(r0, 4, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t53) = 0x4c87c0;
    t55 = (u32)sub_308540(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t56 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t56;
    r0 = t55;
    r14 = 0;
    r4 = t53;
    r5 = t55;
    if ((t55 + 1) != 0) {
        t57 = (u32)sub_3084E0();
        cnd_14f134 = (s32)t57 > (s32)r5;
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (((s32)t57 > (s32)r5) ? 1 : r5);
        if (cnd_14f134) goto L_14f148;
    }
    r5 = 0;
L_14f148:
    t58 = (u32)sub_30A218(3);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t58 == 2) {
        t59 = (u32)sub_308494(0x13);
        t60 = xr.r1;
        r0 = ((t59 < 6) ? 1 : t59);
        r1 = t60;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t59 < 6) goto L_14f174;
    }
    r0 = 0;
L_14f174:
    cnd_14f174 = (r0 | r5) == 0;
    r0 = (((r0 | r5) != 0) ? 4 : (r0 | r5));
    if (cnd_14f174) goto L_14f188;
L_14f180:
    t61 = (u32)sub_308D84(r0, 0, 0, 0, f0);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14efbc;
L_14f188:
    t62 = (u32)sub_308980();
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t62 < 6) goto L_14efbc;
    t63 = (u32)sub_309358(4);
    t64 = (u32)sub_30845C(fr + 0, t63, 0, 0, f0);
    t65 = (u32)sub_2F9844(fr + 0, 1, 0, 0, f19, f16, 0, 0, f2, f3);
    *G<float>(fr + 0x1c) = 3875.0f;
    *G<float>(fr + 0x20) = f17;
    *G<float>(fr + 0x24) = 2716.0f;
    t66 = (u32)sub_307DD0(fr + 0, fr + 0x1c);
    t69 = (u32)sub_3083BC(*G<u32>(*G<u32>(fr + 4) + 0x3c), fr + 0x1c, 0);
    t71 = *G<u32>(*G<u32>(fr + 4) + 0x3c);
    t73 = (u32)sub_3082D0(*G<u32>(r6), t71);
    t75 = *G<u32>(*G<u32>(fr + 4) + 0x3c);
    t77 = (u32)sub_3080CC(*G<u32>(r6), t75);
    t79 = xr.s1;
    t80 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, t79, 0, 0, 0.0f, 0.0f);
    t81 = xr.r1;
    r0 = t80;
    r1 = t81;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14efbc;
L_14f24c:
    t82 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t83 = xr.r1;
    r0 = t82;
    r1 = t83;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t82 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t84 = (u32)sub_309370(r0, 5, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t84) = 0x4c87e0;
    t86 = (u32)sub_308790(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t86;
    r14 = 0;
    r4 = t84;
    r5 = t86;
    if ((t86 + 1) != 0) {
        t87 = (u32)sub_3084E0();
        cnd_14f2a8 = (s32)t87 > (s32)r5;
        r0 = t87;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (((s32)t87 > (s32)r5) ? 1 : r5);
        if (cnd_14f2a8) goto L_14f2bc;
    }
    r5 = 0;
L_14f2bc:
    t88 = (u32)sub_30A218(3);
    r0 = t88;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t88 == 2) {
        t89 = (u32)sub_308494(0x13);
        t90 = xr.r1;
        r0 = ((t89 < 6) ? 1 : t89);
        r1 = t90;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t89 < 6) goto L_14f2e8;
    }
    r0 = 0;
L_14f2e8:
    cnd_14f2e8 = (r0 | r5) != 0;
    r0 = (((r0 | r5) != 0) ? 5 : (r0 | r5));
    if (cnd_14f2e8) goto L_14f180;
    t91 = (u32)sub_308980();
    r0 = t91;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t91 < 6) goto L_14efbc;
    t92 = (u32)sub_309358(5);
    t93 = (u32)sub_30845C(fr + 0, t92, 0, 0, f0);
    t94 = (u32)sub_2F9844(fr + 0, 1, 0, 0, f19, f16, 0, 0, f2, f3);
    *G<float>(fr + 0x1c) = 3925.0f;
    *G<float>(fr + 0x20) = f17;
    *G<float>(fr + 0x24) = f18;
    t95 = (u32)sub_307DD0(fr + 0, fr + 0x1c);
    t98 = (u32)sub_3083BC(*G<u32>(*G<u32>(fr + 4) + 0x3c), fr + 0x1c, 0);
    t100 = *G<u32>(*G<u32>(fr + 4) + 0x3c);
    t102 = (u32)sub_3082D0(*G<u32>(r6), t100);
    t104 = *G<u32>(*G<u32>(fr + 4) + 0x3c);
    t106 = (u32)sub_3080CC(*G<u32>(r6), t104);
    t108 = xr.s1;
    t109 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, t108, 0, 0, 0.0f, 0.0f);
    t110 = xr.r1;
    r0 = t109;
    r1 = t110;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14efbc;
L_14f3d4:
    t111 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t112 = xr.r1;
    r0 = t111;
    r1 = t112;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t111 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t113 = (u32)sub_309370(r0, 6, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t113) = 0x4c8800;
    t115 = (u32)sub_308790(0, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t115;
    r14 = 0;
    r4 = t113;
    r5 = t115;
    if ((t115 + 1) != 0) {
        t116 = (u32)sub_3084E0();
        cnd_14f430 = (s32)t116 > (s32)r5;
        r0 = t116;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (((s32)t116 > (s32)r5) ? 1 : r5);
        if (cnd_14f430) goto L_14f444;
    }
    r5 = 0;
L_14f444:
    t117 = (u32)sub_30A218(3);
    r0 = t117;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t117 == 2) {
        t118 = (u32)sub_308494(0x13);
        t119 = xr.r1;
        r0 = ((t118 < 6) ? 1 : t118);
        r1 = t119;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t118 < 6) goto L_14f470;
    }
    r0 = 0;
L_14f470:
    cnd_14f470 = (r0 | r5) == 0;
    r0 = r0 | r5;
    if (!(cnd_14f470)) {
        t120 = (u32)sub_308D84(6, 0, 0, 0, f0);
        r0 = t120;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_14efbc;
    }
    t121 = (u32)sub_308980();
    r0 = t121;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t121 < 6) goto L_14efbc;
    t122 = (u32)sub_309358(6);
    t123 = (u32)sub_30845C(fr + 0, t122, 0, 0, f0);
    t124 = (u32)sub_2F9844(fr + 0, 1, 0, 0, f19, f16, 0, 0, f2, f3);
    *G<float>(fr + 0x1c) = 3825.0f;
    *G<float>(fr + 0x20) = f17;
    *G<float>(fr + 0x24) = f18;
    t125 = (u32)sub_307DD0(fr + 0, fr + 0x1c);
    t128 = (u32)sub_3083BC(*G<u32>(*G<u32>(fr + 4) + 0x3c), fr + 0x1c, 0);
    t130 = *G<u32>(*G<u32>(fr + 4) + 0x3c);
    t132 = (u32)sub_3082D0(*G<u32>(r6), t130);
    t134 = *G<u32>(*G<u32>(fr + 4) + 0x3c);
    t136 = (u32)sub_3080CC(*G<u32>(r6), t134);
    t138 = xr.s1;
    t139 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, t138, 0, 0, 0.0f, 0.0f);
    t140 = xr.r1;
    r0 = t139;
    r1 = t140;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14efbc;
}

// 0x14f554: machine-generated draft
// not decompiled yet: sub_307DD0, sub_307F4C, sub_307FB0, sub_308030, sub_308F64, sub_308F88, sub_309330, sub_309370, sub_31B9F4, sub_320C24
GFUNC(0x14f554, u32, sub_14F554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_14f554a{}, fl_14f554b{};
    const Frame fr(72);   // 72 bytes of locals
    fl_14f554a = r0;
    fl_14f554b = 0x21;
    r4 = r1;
    f16 = 0.0f;
    f17 = -30.0f;
    r6 = 0;
    if (r0 == 0x21) goto L_14f6a4;
    if ((s32)fl_14f554a < (s32)fl_14f554b) {
        if (r0 == 0x13) goto L_14f8cc;
        if (r0 == 0x15) goto L_14f5c8;
        if (r0 == 0x17) goto L_14f808;
        if (r0 != 0x20) goto L_14f5b8;
        goto L_14f660;
    }
    if (r0 == 0x25) goto L_14f6e8;
    if (r0 == 0x37) goto L_14f770;
    if (r0 == 0x38) goto L_14f72c;
L_14f5b8:
    r0 = 0;
L_14f5bc:
    return r0;
L_14f5c8:
    t1 = (u32)sub_320C24(0x128, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t3 = (u32)sub_309370(r0, 0x15, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4c8e20;
    t4 = (u32)sub_308F64(t3 + 0xd8);
    t5 = (u32)sub_308030(t4 + 0x1c);
    t6 = (u32)sub_308030(t5 + 0x18);
    *G<u32>(fr + 0) = 2;
    t7 = (u32)sub_307FB0(t6 - 0x18, 0x1d37838b, 0xa19d8400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = 2;
    t8 = (u32)sub_307FB0(t6, 0x15be1ad4, 0xa735e400, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t8;
    r14 = 0;
    r5 = 2;
    r4 = t6 - 0x10c;
    goto L_14f880;
L_14f660:
    t9 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t11 = (u32)sub_309370(r0, 0x20, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t11) = 0x4c940c;
    return t11;
L_14f6a4:
    t12 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t14 = (u32)sub_309370(r0, 0x21, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t14) = 0x4c8850;
    return t14;
L_14f6e8:
    t15 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t17 = (u32)sub_309370(r0, 0x25, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t17) = 0x4c8870;
    return t17;
L_14f72c:
    t18 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t20 = (u32)sub_309370(r0, 0x38, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t20) = 0x4c9fb4;
    return t20;
L_14f770:
    t21 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t23 = (u32)sub_309370(r0, 0x37, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t23) = 0x4c9f94;
    t24 = (u32)sub_307F4C(t23 + 0x10, r4);
    t26 = (u32)sub_309330(t23 + 0x10);
    *G<float>(fr + 0x20) = -50.0f;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = f17;
    t27 = (u32)sub_31B9F4(t26, fr + 0x20, fr + 0x10);
    t28 = (u32)sub_307DD0(t23 + 0x10, fr + 0x10);
    t29 = (u32)sub_308F88(t23 + 0x10);
    return t23;
L_14f808:
    t31 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t33 = (u32)sub_309370(r0, 0x17, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t33) = 0x4c9f74;
    t34 = (u32)sub_309330(t33 + 0x10);
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 50.0f;
    t35 = (u32)sub_31B9F4(t34, fr + 0xc, fr + 0x1c);
    t36 = (u32)sub_307DD0(t33 + 0x10, fr + 0x1c);
    t37 = (u32)sub_308F88(t33 + 0x10);
    t38 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t38;
    r0 = t37;
    r14 = 0;
    r4 = t33;
    r5 = fr + 0x1c;
L_14f880:
    return r4;
L_14f8cc:
    t39 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t41 = (u32)sub_309370(r0, 0x13, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t41) = 0x4c9f54;
    return t41;
}

// 0x14f914: machine-generated draft
// not decompiled yet: sub_307DD0, sub_307E9C, sub_307F4C, sub_308F64, sub_308F88, sub_309330, sub_309370, sub_3093FC, sub_30A6B4, sub_31B9F4, sub_320C24
GFUNC(0x14f914, u32, sub_14F914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_14f914a{}, fl_14f914b{};
    const Frame fr(56);   // 56 bytes of locals
    fl_14f914a = r0;
    fl_14f914b = 0x15;
    r4 = r1;
    r6 = 0;
    r7 = 1;
    if (r0 == 0x15) goto L_14f984;
    if ((s32)fl_14f914a < (s32)fl_14f914b) {
        if (r0 == 2) goto L_14fb68;
        if (r0 == 3) goto L_14fba8;
        if (r0 == 0x13) goto L_14fbe8;
        if (r0 != 0x14) goto L_14f978;
        goto L_14fc28;
    }
    if (r0 == 0x16) goto L_14f9c8;
    if (r0 == 0x1e) goto L_14fb28;
    if (r0 == 0x20) goto L_14fa50;
    if (r0 == 0x21) goto L_14fae8;
L_14f978:
    r0 = 0;
L_14f97c:
    return r0;
L_14f984:
    t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = 0x1e5b;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r6;
    t3 = (u32)sub_3093FC(r0, 0x15, r4, 0x1e5a, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4c9fd4;
    return t3;
L_14f9c8:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t6 = (u32)sub_309370(r0, 0x16, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t6) = 0x4ca064;
    t7 = (u32)sub_309330(t6 + 0x10);
    *G<float>(fr + 0xc) = 50.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = -30.0f;
    t8 = (u32)sub_31B9F4(t7, fr + 0xc, fr + 0x18);
    t9 = (u32)sub_307DD0(t6 + 0x10, fr + 0x18);
    t10 = (u32)sub_308F88(t6 + 0x10);
    t11 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t11;
    r0 = t10;
    r14 = 0;
    r4 = t6;
    r5 = fr + 0x18;
    goto L_14fadc;
L_14fa50:
    t12 = (u32)sub_320C24(0x2dc, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t14 = (u32)sub_309370(r0, 0x20, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t14) = 0x4ca084;
    *G<u32>(t14 + 0xdc) = 0xa;
    *G<u32>(t14 + 0xe0) = 5;
    *G<u32>(t14 + 0xe4) = r7;
    t15 = (u32)sub_308F64(t14 + 0xe8);
    t16 = (u32)sub_30A6B4(t15 + 0x1c, 0);
    t17 = (u32)sub_30A6B4(t16 + 0x18, 0);
    t18 = (u32)sub_307E9C(t17 + 0x18, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t19 = (u32)sub_307F4C(t18 - 0x30, r4);
    t20 = xr.r1;
    r5 = r4;
    r3 = 0;
    r2 = 0;
    r1 = t20;
    r0 = t19;
    r14 = 0;
    r4 = t18 - 0x134;
L_14fadc:
    return r4;
L_14fae8:
    t21 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t23 = (u32)sub_309370(r0, 0x21, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t23) = 0x4ca0a4;
    return t23;
L_14fb28:
    t24 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t25 = xr.r1;
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t26 = (u32)sub_309370(r0, 0x1e, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t26) = 0x4ca044;
    return t26;
L_14fb68:
    t27 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t29 = (u32)sub_309370(r0, 2, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t29) = 0x4ca004;
    return t29;
L_14fba8:
    t30 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t32 = (u32)sub_309370(r0, 3, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t32) = 0x4ca024;
    return t32;
L_14fbe8:
    t33 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t35 = (u32)sub_309370(r0, 0x13, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t35) = 0x4ca0c4;
    return t35;
L_14fc28:
    t36 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t37 = xr.r1;
    r0 = t36;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r7;
    t38 = (u32)sub_309370(r0, 0x14, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t38) = 0x4ca0e4;
    return t38;
}

// 0x14fc98: machine-generated draft
// not decompiled yet: sub_307DD0, sub_307E78, sub_307F4C, sub_308030, sub_3083BC, sub_308980, sub_3090FC, sub_309370, sub_3093FC, sub_30A6B4, sub_320C24
GFUNC(0x14fc98, u32, sub_14FC98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t8{}, t9{};
    u32 fl_14fc98a{}, fl_14fc98b{}, fl_14fcb8a{}, fl_14fcb8b{};
    const Frame fr(48);   // 48 bytes of locals
    fl_14fc98a = r0;
    fl_14fc98b = 0x18;
    r4 = r1;
    r5 = 0;
    if (r0 == 0x18) goto L_14ff80;
    if ((s32)fl_14fc98a < (s32)fl_14fc98b) {
        fl_14fcb8a = r0;
        fl_14fcb8b = 0x11;
        r6 = 1;
        if (r0 == 0x11) goto L_14fe80;
        if ((s32)fl_14fcb8a < (s32)fl_14fcb8b) {
            if (r0 == 5) goto L_14fd20;
            if (r0 != 0x10) goto L_14fd10;
            goto L_14fe24;
        }
        if (r0 == 0x16) goto L_14fed4;
        if (r0 != 0x17) goto L_14fd10;
        goto L_14ff24;
    }
    if (r0 == 0x19) goto L_14ffc4;
    if (r0 == 0x1a) goto L_150008;
    if (r0 == 0x1b) goto L_150088;
    if (r0 == 0x1c) goto L_1500cc;
L_14fd10:
    r0 = 0;
L_14fd14:
    return r0;
L_14fd20:
    t1 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_14fd14;
    *G<u32>(fr + 4) = 0x1ed5;
    *G<u32>(fr + 0) = 0x1ed4;
    *G<u32>(fr + 8) = 0x64;
    *G<u32>(fr + 0xc) = r5;
    t3 = (u32)sub_3090FC(r0, 5, r4, 0x1ed4 & ~(u32)((s32)0x64 >> 3), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4c8f90;
    t4 = (u32)sub_308980();
    r3 = 0;
    r1 = 0;
    r6 = fr + 8;
    r2 = 0;
    r0 = t4;
    r14 = 0;
    r4 = t3;
    f17 = 0.0f;
    f16 = 3360.0f;
    if (t4 >= 2) {
        *G<float>(fr + 0) = 3900.0f;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t5 = (u32)sub_307DD0(r4 + 0x10, fr + 0);
        *G<float>(fr + 0) = 3900.0f;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t8 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0x14) + 0x3c), fr + 0, 0);
        r1 = fr + 0;
        f18 = 3900.0f;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 0;
    } else {
        *G<float>(fr + 0) = 3750.0f;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t9 = (u32)sub_307DD0(r4 + 0x10, fr + 0);
        *G<float>(fr + 0) = 3750.0f;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t12 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0x14) + 0x3c), fr + 0, 0);
        f18 = 3750.0f;
        r1 = fr + 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 0;
    }
    return r4;
L_14fe24:
    t13 = (u32)sub_320C24(0x104, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_14fd14;
    *G<u32>(fr + 4) = 0x1edc;
    *G<u32>(fr + 0) = 0x1edb;
    *G<u32>(fr + 8) = 0x1edd;
    *G<u32>(fr + 0xc) = r6;
    t15 = (u32)sub_3093FC(r0, 0x10, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t15) = 0x4c8e40;
    t16 = (u32)sub_308030(t15 + 0xec);
    return t16 - 0xec;
L_14fe80:
    t17 = (u32)sub_320C24(0x34, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_14fd14;
    t19 = (u32)sub_307E78(r0, 0x11, 8, 0xb);
    *G<u32>(t19) = 0x4c8e70;
    t20 = (u32)sub_30A6B4(t19 + 0x18, 0);
    t21 = (u32)sub_307F4C(t20, r4);
    return t20 - 0x18;
L_14fed4:
    t23 = (u32)sub_320C24(0x100, 0, 0, r3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 0) goto L_14fd14;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = r5;
    t25 = (u32)sub_3093FC(r0, 0x16, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t25) = 0x4c8e90;
    t26 = (u32)sub_308030(t25 + 0xe8);
    return t26 - 0xe8;
L_14ff24:
    t27 = (u32)sub_320C24(0x100, 0, 0, r3);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 == 0) goto L_14fd14;
    *G<u32>(fr + 4) = 0x1f04;
    *G<u32>(fr + 0) = 0x1f05;
    *G<u32>(fr + 8) = 0x1f03;
    *G<u32>(fr + 0xc) = r6;
    t29 = (u32)sub_3093FC(r0, 0x17, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t29) = 0x4c8ec0;
    t30 = (u32)sub_308030(t29 + 0xe8);
    return t30 - 0xe8;
L_14ff80:
    t31 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_14fd14;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t33 = (u32)sub_309370(r0, 0x18, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t33) = 0x4c8ef0;
    return t33;
L_14ffc4:
    t34 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 == 0) goto L_14fd14;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t36 = (u32)sub_309370(r0, 0x19, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t36) = 0x4c8f10;
    return t36;
L_150008:
    t37 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_14fd14;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t39 = (u32)sub_309370(r0, 0x1a, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t39) = 0x4c8f30;
    return t39;
L_150088:
    t40 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_14fd14;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t42 = (u32)sub_309370(r0, 0x1b, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t42) = 0x4c8f50;
    return t42;
L_1500cc:
    t43 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_14fd14;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t45 = (u32)sub_309370(r0, 0x1c, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t45) = 0x4c8f70;
    return t45;
}

// 0x150118: machine-generated draft
// not decompiled yet: sub_307DD0, sub_307DD8, sub_307FB0, sub_308030, sub_3080CC, sub_3082D0, sub_3083BC, sub_308D0C, sub_308F3C, sub_308F64, sub_308F88, sub_309330, sub_309370, sub_3093FC, sub_31B9F4, sub_320C24
GFUNC(0x150118, u32, sub_150118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_150118a{}, fl_150118b{};
    const Frame fr(72);   // 72 bytes of locals
    fl_150118a = r0;
    fl_150118b = 0xd;
    r4 = r1;
    r5 = 0;
    if (r0 == 0xd) goto L_1502d4;
    if ((s32)fl_150118a < (s32)fl_150118b) {
        if (r0 == 1) goto L_1503bc;
        f16 = 50.0f;
        f18 = 0.0f;
        if (r0 == 8) goto L_1501d4;
        f17 = -30.0f;
        if (r0 == 0xa) goto L_15045c;
        if (r0 != 0xb) goto L_150180;
        goto L_1504e0;
    }
    if (r0 == 0xe) goto L_15036c;
    if (r0 == 0x11) goto L_150290;
    if (r0 == 0x21) goto L_150190;
L_150180:
    r0 = 0;
L_150184:
    return r0;
L_150190:
    t1 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_150184;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t3 = (u32)sub_309370(r0, 0x21, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4ca1d8;
    return t3;
L_1501d4:
    t4 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_150184;
    *G<u32>(fr + 0) = 0x1ff6;
    *G<u32>(fr + 4) = 0x1ff7;
    *G<u32>(fr + 8) = 0x1ff8;
    *G<u32>(fr + 0xc) = r5;
    t6 = (u32)sub_3093FC(r0, 8, r4, 0x1ff5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t6) = 0x4c8fb0;
    t7 = *G<u32>(r4 + 0x10);
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f18;
    *G<float>(fr + 0x18) = f16;
    t8 = (u32)sub_31B9F4(t7 + 0x14, fr + 0x10, fr + 0x1c);
    t9 = (u32)sub_307DD8(r4, fr + 0x1c);
    t11 = *G<u32>(r4 + 0x10);
    t13 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), t11 + 0x14, 0);
    t14 = *G<u32>(r4 + 0x3c);
    t16 = (u32)sub_3082D0(*G<u32>(0x5408b0), t14);
    t17 = *G<u32>(r4 + 0x3c);
    t19 = (u32)sub_3080CC(*G<u32>(0x5408b0), t17);
    return t6;
L_150290:
    t22 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_150184;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t24 = (u32)sub_309370(r0, 0x11, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t24) = 0x4ca124;
    return t24;
L_1502d4:
    t25 = (u32)sub_320C24(0x124, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_150184;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t27 = (u32)sub_309370(r0, 0xd, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t27) = 0x4ca104;
    t28 = (u32)sub_308F64(t27 + 0xd8);
    t29 = (u32)sub_308030(t28 + 0x1c);
    t30 = (u32)sub_308030(t29 + 0x18);
    *G<u32>(fr + 0) = 2;
    t31 = (u32)sub_307FB0(t30 - 0x18, 0x1d37838b, 0xb761a000, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = 2;
    t32 = (u32)sub_307FB0(t30, 0x15be1ad4, 0xa735e400, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t32;
    r14 = 0;
    r5 = 2;
    r4 = t30 - 0x10c;
    goto L_1504d0;
L_15036c:
    t33 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 == 0) goto L_150184;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 8) = 0x202a;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t35 = (u32)sub_3093FC(r0, 0xe, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t35) = 0x4ca1a8;
    return t35;
L_1503bc:
    t36 = (u32)sub_320C24(0xf8, 0, 0, r3);
    t37 = xr.r1;
    r0 = t36;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_150184;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t38 = (u32)sub_309370(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t38) = 0x4c8fe0;
    t39 = (u32)sub_308F3C(t38 + 0xd8);
    t40 = (u32)sub_308D0C(t39, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t41 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t41;
    r0 = t40;
    r14 = 0;
    r4 = t39 - 0xd8;
    goto L_1504d0;
L_15045c:
    t42 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t43 = xr.r1;
    r0 = t42;
    r1 = t43;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 == 0) goto L_150184;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t44 = (u32)sub_309370(r0, 0xa, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t44) = 0x4ca164;
    t45 = (u32)sub_309330(t44 + 0x10);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f18;
    *G<float>(fr + 0x14) = f17;
    t46 = (u32)sub_31B9F4(t45, fr + 0xc, fr + 0x18);
    t47 = (u32)sub_307DD0(t44 + 0x10, fr + 0x18);
    t48 = (u32)sub_308F88(t44 + 0x10);
    t49 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t49;
    r0 = t48;
    r14 = 0;
    r4 = t44;
    r5 = fr + 0x18;
L_1504d0:
    return r4;
L_1504e0:
    t50 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t51 = xr.r1;
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t50 == 0) goto L_150184;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t52 = (u32)sub_309370(r0, 0xb, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t52) = 0x4ca144;
    t53 = (u32)sub_309330(t52 + 0x10);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f18;
    *G<float>(fr + 0x14) = f17;
    t54 = (u32)sub_31B9F4(t53, fr + 0xc, fr + 0x18);
    t55 = (u32)sub_307DD0(t52 + 0x10, fr + 0x18);
    t56 = (u32)sub_308F88(t52 + 0x10);
    t57 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t57;
    r0 = t56;
    r14 = 0;
    r4 = t52;
    r5 = fr + 0x18;
    goto L_1504d0;
}

// 0x150568: machine-generated draft
// not decompiled yet: sub_308494, sub_308D84, sub_3093FC, sub_30A218, sub_320C24
GFUNC(0x150568, u32, sub_150568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_150580{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 1) goto L_1505d8;
    cnd_150580 = r0 != 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_150580)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 4) = 0x1c74;
            *G<u32>(fr + 0) = 0x1c73;
            *G<u32>(fr + 8) = 0x1c74 | (u32)((s32)0x1c74 >> 6);
            *G<u32>(fr + 0xc) = r5;
            t3 = (u32)sub_3093FC(r0, 2, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4c8988;
            r3 = 0;
            r14 = 0;
            r2 = 0;
            r1 = 0x4c8988;
            r0 = t3;
        }
    }
L_1505d0:
    return r0;
L_1505d8:
    t4 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_1505d0;
    *G<u32>(fr + 4) = 0x1c6e;
    *G<u32>(fr + 0) = 0x1c6d;
    *G<u32>(fr + 8) = 0x1c6f;
    *G<u32>(fr + 0xc) = r5;
    t6 = (u32)sub_3093FC(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t6) = 0x4c9100;
    t7 = (u32)sub_308494(0x19);
    t8 = xr.r1;
    r1 = t8;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t7;
    r4 = t6;
    if (t7 != 0) {
        t9 = (u32)sub_30A218(5);
        if (t9 == 0) { t10 = (u32)sub_308D84(((t9 == 0) ? 1 : t9), 0, 0, 0, f0); }
        r0 = ((t9 == 0) ? t10 : ((t9 == 0) ? 1 : t9));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x150668: machine-generated draft
// not decompiled yet: sub_3093FC, sub_320C24
GFUNC(0x150668, u32, sub_150668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_150668{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_150668 = r0 != 6;
    r4 = r1;
    r0 = ((r0 != 6) ? 0 : r0);
    if (!(cnd_150668)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0x1cae;
            *G<u32>(fr + 4) = 0x1caf;
            *G<u32>(fr + 8) = 0x1cb0;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 6, r4, 0x1cac, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4ca264;
            r3 = 0;
            r2 = 0;
            r1 = 0x4ca264;
            r4 = 0x1cb0;
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1506cc: machine-generated draft
// not decompiled yet: sub_309370, sub_3093FC, sub_320C24
GFUNC(0x1506cc, u32, sub_1506CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1506e4{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 1) goto L_15073c;
    cnd_1506e4 = r0 != 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_1506e4)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 4) = 0x1cf5;
            *G<u32>(fr + 0) = 0x1cf4;
            *G<u32>(fr + 8) = 0x1cf6;
            *G<u32>(fr + 0xc) = r5;
            t3 = (u32)sub_3093FC(r0, 2, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4ca294;
            r3 = 0;
            r14 = 0;
            r2 = 0;
            r1 = 0x4ca294;
            r0 = t3;
        }
    }
L_150734:
    return r0;
L_15073c:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_150734;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t6 = (u32)sub_309370(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t6) = 0x4c9130;
    return t6;
}

// 0x150788: machine-generated draft
// not decompiled yet: sub_307C6C, sub_3090FC, sub_309370, sub_320C24
GFUNC(0x150788, u32, sub_150788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1507a8{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 2) goto L_150800;
    if (r0 == 3) goto L_150858;
    cnd_1507a8 = r0 != 4;
    r0 = ((r0 != 4) ? 0 : r0);
    if (!(cnd_1507a8)) {
        t1 = (u32)sub_320C24(0xec, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 4) = 0x1d1f;
            *G<u32>(fr + 0) = 0x1d1e;
            *G<u32>(fr + 8) = 0x32;
            *G<u32>(fr + 0xc) = r5;
            t3 = (u32)sub_3090FC(r0, 4, r4, 0x1d1f & ~(u32)((s32)0x32 >> 4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4ca2c4;
            r3 = 0;
            r1 = 0x4ca2c4;
            r14 = 0;
            r2 = 0;
            r0 = t3;
        }
    }
L_1507f8:
    return r0;
L_150800:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_1507f8;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t6 = (u32)sub_309370(r0, 2, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t6) = 0x4cb0a4;
    t8 = (u32)sub_307C6C(0, 0x1d37838b, 0, 0, 0.0f, 0.0f);
    return t6;
L_150858:
    t9 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_1507f8;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t11 = (u32)sub_309370(r0, 3, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t11) = 0x4cb0c4;
    return t11;
}

// 0x150800: machine-generated draft
// not decompiled yet: sub_1507F8, sub_307C6C, sub_309370, sub_320C24
GFUNC(0x150800, u32, sub_150800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(12, 12);   // 0 bytes of locals, 3 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    t1 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t2 = xr.r1;
    if (t1 == 0) return sub_1507F8(t1);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    *G<u32>(fr) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t3 = (u32)sub_309370(r0, 2, r4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    *G<u32>(t3) = 0x4cb0a4;
    t5 = (u32)sub_307C6C(0, 0x1d37838b, 0, 0, 0.0f, 0.0f);
    return t3;
}

// 0x1508b0: machine-generated draft
// not decompiled yet: sub_307B84, sub_307C38, sub_307C54, sub_307DD0, sub_307F4C, sub_307FB0, sub_308030, sub_308D0C, sub_308D84, sub_308F3C, sub_308F64, sub_308F88, sub_309358, sub_309370, sub_320C24
GFUNC(0x1508b0, u32, sub_1508B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1508c8{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 != 0xc) {
        cnd_1508c8 = r0 != 0xd;
        r0 = ((r0 != 0xd) ? 0 : r0);
        if (cnd_1508c8) goto L_1509a4;
        t1 = (u32)sub_320C24(0x148, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 == 0) goto L_1509a4;
        *G<u32>(fr + 8) = 1;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        t3 = (u32)sub_309370(r0, 0xd, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(t3) = 0x4cb0e4;
        t4 = (u32)sub_308030(t3 + 0xd8);
        t5 = (u32)sub_308030(t4 + 0x18);
        t6 = (u32)sub_308F3C(t5 + 0x18);
        t7 = (u32)sub_308F3C(t6 + 0x20);
        t8 = (u32)sub_307C54(0x11c);
        t9 = xr.r1;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r0 = 0xd;
        r14 = 0;
        r4 = t7 - 0x128;
        if (t8 == 0) goto L_1509ac;
        t10 = (u32)sub_308D84(r0, 0, 0, 0, f0);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_150a30;
    }
    t11 = (u32)sub_320C24(0x1ac, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r5;
        t13 = (u32)sub_309370(r0, 0xc, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(t13) = 0x4ca2e4;
        t14 = (u32)sub_308F64(t13 + 0xdc);
        t15 = (u32)sub_307C38(t14 + 0x1c);
        t16 = (u32)sub_307B84(t15 + 0x18, 0, 1);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t16 - 0x110;
        r14 = 0;
    }
L_1509a4:
    return r0;
L_1509ac:
    t17 = (u32)sub_309358(r0);
    t18 = (u32)sub_307F4C(r4 + 0xd8, t17);
    *G<float>(fr + 4) = 3750.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 2850.0f;
    t20 = (u32)sub_307DD0(r4 + 0xd8, fr + 4);
    t21 = (u32)sub_308F88(r4 + 0xd8);
    t23 = (u32)sub_308D0C(r4 + 0x108, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_308D0C(r4 + 0x128, 0x2d1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 2;
    t27 = (u32)sub_307FB0(r4 + 0xf0, 0x1d37838b, 0x95106400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_150a30:
    return r4;
}

// 0x150a5c: machine-generated draft
// not decompiled yet: sub_307B84, sub_307C38, sub_307DD0, sub_307FB0, sub_308030, sub_308494, sub_308F88, sub_3091B4, sub_309370, sub_320C24
GFUNC(0x150a5c, u32, sub_150A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_150a78{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 1) goto L_150adc;
    cnd_150a78 = r0 != 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_150a78)) {
        t1 = (u32)sub_320C24(0x18c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 8) = r5;
            t3 = (u32)sub_309370(r0, 2, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4caafc;
            t4 = (u32)sub_307C38(t3 + 0xd8);
            t5 = (u32)sub_307B84(t4 + 0x18, 0, 1);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t5 - 0xf0;
            r14 = 0;
        }
    }
L_150ad0:
    return r0;
L_150adc:
    t6 = (u32)sub_320C24(0x108, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_150ad0;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t8 = (u32)sub_309370(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t8) = 0x4ca304;
    t9 = (u32)sub_308030(t8 + 0xd8);
    t10 = (u32)sub_308030(t9 + 0x18);
    *G<u32>(fr + 0) = 2;
    t11 = (u32)sub_307FB0(t10 - 0x18, 0x1d37838b, 0x2a118400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = 2;
    t12 = (u32)sub_307FB0(t10, 0x15be1ad4, 0xa735e400, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t13 = (u32)sub_308494(5);
    t14 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t14;
    r0 = t13;
    r14 = 0;
    r5 = 2;
    r4 = t10 - 0xf0;
    if (t13 < 3) {
        *G<float>(fr + 0) = 3750.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 3250.0f;
        t15 = (u32)sub_307DD0(r4 + 0x10, fr + 0);
        t16 = (u32)sub_3091B4(r4 + 0x10, 0, 0, 0, 0.0f);
        t17 = (u32)sub_308F88(r4 + 0x10);
        t18 = xr.r1;
        r1 = t18;
        f16 = 0.0f;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x150be4: machine-generated draft
// not decompiled yet: sub_307DD8, sub_307F4C, sub_307FB0, sub_308030, sub_3080CC, sub_3082D0, sub_3083BC, sub_308BBC, sub_308F64, sub_3090FC, sub_309370, sub_3093FC, sub_30A6B4, sub_31B9F4, sub_320C24
GFUNC(0x150be4, u32, sub_150BE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t6{}, t8{};
    u32 fl_150be4a{}, fl_150be4b{};
    const Frame fr(72);   // 72 bytes of locals
    fl_150be4a = r0;
    fl_150be4b = 0xd;
    r4 = r1;
    r7 = 0x5408b0;
    r6 = 0;
    f17 = 50.0f;
    f16 = 0.0f;
    if (r0 == 0xd) goto L_150cf4;
    if ((s32)fl_150be4a < (s32)fl_150be4b) {
        if (r0 == 3) goto L_150df0;
        if (r0 == 6) goto L_150f38;
        if (r0 != 0xc) goto L_150c3c;
        goto L_150c4c;
    }
    if (r0 == 0xe) goto L_150d38;
    if (r0 == 0xf) goto L_150e34;
L_150c3c:
    r0 = 0;
L_150c40:
    return r0;
L_150c4c:
    t1 = (u32)sub_320C24(0xd0, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_150c40;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t3 = (u32)sub_308BBC(r0, 0xc, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4ca388;
    t4 = *G<u32>(r4 + 0x10);
    *G<float>(fr + 8) = f17;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = 40.0f;
    t5 = (u32)sub_31B9F4(t4 + 0x14, fr + 8, fr + 0x14);
    t6 = (u32)sub_307DD8(r4, fr + 0x14);
    t8 = *G<u32>(r4 + 0x10);
    t10 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), t8 + 0x14, 0);
    t11 = *G<u32>(r4 + 0x3c);
    t13 = (u32)sub_3082D0(*G<u32>(r7), t11);
    t14 = *G<u32>(r4 + 0x3c);
    t16 = (u32)sub_3080CC(*G<u32>(r7), t14);
    return t3;
L_150cf4:
    t19 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_150c40;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t21 = (u32)sub_309370(r0, 0xd, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t21) = 0x4ca3a8;
    return t21;
L_150d38:
    t22 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_150c40;
    *G<u32>(fr + 0) = 0x1f75;
    *G<u32>(fr + 4) = 0x1f76;
    *G<u32>(fr + 8) = 0x1f77;
    *G<u32>(fr + 0xc) = r6;
    t24 = (u32)sub_3093FC(r0, 0xe, r4, 0x1f74, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t24) = 0x4ca3c8;
    t25 = *G<u32>(r4 + 0x10);
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = f16;
    t26 = (u32)sub_31B9F4(t25 + 0x14, fr + 0x10, fr + 0x1c);
    t27 = (u32)sub_307DD8(r4, fr + 0x1c);
    t29 = *G<u32>(r4 + 0x10);
    t31 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), t29 + 0x14, 0);
    t32 = *G<u32>(r4 + 0x3c);
    t34 = (u32)sub_3082D0(*G<u32>(r7), t32);
    t35 = *G<u32>(r4 + 0x3c);
    t37 = (u32)sub_3080CC(*G<u32>(r7), t35);
    return t24;
L_150df0:
    t40 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_150c40;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t42 = (u32)sub_309370(r0, 3, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t42) = 0x4ca324;
    return t42;
L_150e34:
    t43 = (u32)sub_320C24(0x14c, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_150c40;
    *G<u32>(fr + 0) = 0x1f81;
    *G<u32>(fr + 4) = 0x1f82;
    *G<u32>(fr + 8) = 0x1f83;
    *G<u32>(fr + 0xc) = r6;
    t45 = (u32)sub_3093FC(r0, 0xf, r4, 0x1f80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t45) = 0x4ca3f8;
    t46 = (u32)sub_308F64(t45 + 0xe8);
    t47 = (u32)sub_30A6B4(t46 + 0x1c, 0);
    t48 = (u32)sub_308030(t47 + 0x18);
    t49 = (u32)sub_308030(t48 + 0x18);
    t50 = (u32)sub_307F4C(t49 - 0x30, r4);
    *G<u32>(fr + 0) = 2;
    t52 = (u32)sub_307FB0(t49 - 0x18, 0x1d37838b, 0xa19d8400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = 2;
    t53 = (u32)sub_307FB0(t49, 0x15be1ad4, 0xa735e400, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t49 - 0x134;
L_150f38:
    t54 = (u32)sub_320C24(0xec, 0, 0, r3);
    t55 = xr.r1;
    r0 = t54;
    r1 = t55;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t54 == 0) goto L_150c40;
    *G<u32>(fr + 0) = 0x1f94;
    *G<u32>(fr + 4) = 0x1f95;
    *G<u32>(fr + 8) = 0x3e8;
    *G<u32>(fr + 0xc) = r6;
    t56 = (u32)sub_3090FC(r0, 6, r4, 0x1f94 ^ (u32)((s32)0x3e8 >> 7), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t56) = 0x4ca344;
    return t56;
}

// 0x150f94: machine-generated draft
// not decompiled yet: sub_309370, sub_320C24
GFUNC(0x150f94, u32, sub_150F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_150fac{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 4) goto L_150ff4;
    cnd_150fac = r0 != 5;
    r0 = ((r0 != 5) ? 0 : r0);
    if (!(cnd_150fac)) {
        t1 = (u32)sub_320C24(0xd8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 8) = r5;
            t3 = (u32)sub_309370(r0, 5, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4c9170;
            r2 = 0;
            r3 = 0;
            r1 = 0x4c9170;
            r0 = t3;
            r14 = 0;
        }
    }
L_150fec:
    return r0;
L_150ff4:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_150fec;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t6 = (u32)sub_309370(r0, 4, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(t6) = 0x4c9150;
    return t6;
}

// 0x15103c: machine-generated draft
// not decompiled yet: sub_308D0C, sub_308F3C, sub_308F64, sub_309370, sub_320C24
GFUNC(0x15103c, u32, sub_15103C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_15103c{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_15103c = r0 != 1;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_15103c)) {
        t1 = (u32)sub_320C24(0x118, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t3 = (u32)sub_309370(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4c89d8;
            t4 = (u32)sub_308F64(t3 + 0xd8);
            t5 = (u32)sub_308F3C(t4 + 0x1c);
            *G<u8>(t5 + 0x20) = 3;
            t6 = (u32)sub_308D0C(t5, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t7 = xr.r1;
            r1 = t7;
            r3 = 0;
            r2 = 0;
            r0 = t5 - 0xf4;
            r14 = 0;
            r4 = t5 - 0xf4;
        }
    }
    return r0;
}

// 0x1510c8: machine-generated draft
// not decompiled yet: sub_307B40, sub_307DD0, sub_307DD8, sub_307FB0, sub_308030, sub_308EA4, sub_308F88, sub_309370, sub_3093FC, sub_320C24
EXTRA_RESULTS(0x1510c8, 2)
GFUNC(0x1510c8, u32, sub_1510C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 ix_1510c8{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    ix_1510c8 = r0 - 0xd;
    r0 = r0 - 0xd;
    f16 = 0.0f;
    f17 = 4000.0f;
    r4 = r1;
    r5 = 0;
    switch (ix_1510c8) {
        case 0: goto L_15116c;
        case 1: goto L_1511b0;
        case 2: goto L_1511f4;
        case 3: goto L_151238;
        case 4: goto L_1512b8;
        case 5: goto L_151334;
        case 6: goto L_1513a4;
        case 7: goto L_151114;
    }
    goto L_151480;
L_151114:
    t1 = (u32)sub_320C24(0x10, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_1511a4;
    t3 = (u32)sub_307B40(r0, 0x14);
    *G<u32>(t3) = 0x4ca428;
    *G<float>(fr + 0) = 4870.0f;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 4456.0f;
    t4 = (u32)sub_307DD8(r4, fr + 0);
    t5 = xr.r1;
    r5 = r4;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    goto L_151324;
L_15116c:
    t6 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r5;
        t8 = (u32)sub_309370(r0, 0xd, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(t8) = 0x4ca448;
        r2 = 0;
        r3 = 0;
        r1 = 0x4ca448;
        r0 = t8;
        r14 = 0;
    }
L_1511a4:
    return (xr.r1 = r1, r0);
L_1511b0:
    t9 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_1511a4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t11 = (u32)sub_309370(r0, 0xe, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t11) = 0x4ca468;
    return (xr.r1 = 0x4ca468, t11);
L_1511f4:
    t12 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_1511a4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t14 = (u32)sub_309370(r0, 0xf, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t14) = 0x4ca488;
    return (xr.r1 = 0x4ca488, t14);
L_151238:
    t15 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_1511a4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t17 = (u32)sub_309370(r0, 0x10, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t17) = 0x4ca4a8;
    t18 = (u32)sub_308EA4(0x21, 0);
    *G<float>(fr + 0) = f17;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 4350.0f;
    t20 = (u32)sub_307DD0(t17 + 0x10, fr + 0);
    t21 = (u32)sub_308F88(t17 + 0x10);
    t22 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t22;
    r0 = t21;
    r14 = 0;
    r4 = t17;
    goto L_151324;
L_1512b8:
    t23 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 0) goto L_1511a4;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t25 = (u32)sub_3093FC(r0, 0x11, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t25) = 0x4ca4c8;
    *G<float>(fr + 0x10) = 3143.0f;
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = 4459.0f;
    t26 = (u32)sub_307DD0(t25 + 0x10, fr + 0x10);
    t27 = (u32)sub_308F88(t25 + 0x10);
    t28 = xr.r1;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r0 = t27;
    r14 = 0;
    r4 = t25;
L_151324:
    return (xr.r1 = r1, r4);
L_151334:
    t29 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 0) goto L_1511a4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = r5;
    t31 = (u32)sub_3093FC(r0, 0x12, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t31) = 0x4c9190;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = 3310.0f;
    t32 = (u32)sub_307DD0(t31 + 0x10, fr + 0x10);
    t33 = (u32)sub_308F88(t31 + 0x10);
    t34 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t34;
    r0 = t33;
    r14 = 0;
    r4 = t31;
    goto L_151324;
L_1513a4:
    t35 = (u32)sub_320C24(0x108, 0, 0, r3);
    t36 = xr.r1;
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 == 0) goto L_1511a4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t37 = (u32)sub_309370(r0, 0x13, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t37) = 0x4ca4f8;
    t38 = (u32)sub_308030(t37 + 0xd8);
    t39 = (u32)sub_308030(t38 + 0x18);
    *G<u32>(fr + 0) = 2;
    t40 = (u32)sub_307FB0(t39 - 0x18, 0x1d37838b, 0xabe7b800, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = 2;
    t41 = (u32)sub_307FB0(t39, 0x15be1ad4, 0xa735e400, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t41;
    r14 = 0;
    r5 = 2;
    r4 = t39 - 0xf0;
    goto L_151324;
L_151480:
    return (xr.r1 = r1, 0);
}

// 0x151490: machine-generated draft
GFUNC(0x151490, u32, sub_151490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 8);
    *G<float>(r1) = t1 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    *G<float>(r1 + 4) = *G<float>(r0 + 4) * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    *G<float>(r1 + 8) = *G<float>(r0 + 8) * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    return r0;
}

// 0x1514dc: machine-generated draft
GFUNC(0x1514dc, u32, sub_1514DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1514e4: machine-generated draft
// not decompiled yet: sub_3CDE20
GFUNC(0x1514e4, u32, sub_1514E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t3{};
    t1 = (u32)(s32)*G<s8>(r0 + 4);
    t3 = (u32)sub_3CDE20(*G<u32>(r0), t1, 0, r3, f0, f1);
    *G<u8>(r0 + 5) = t3;
    return 1;
}

// 0x151504: machine-generated draft
// not decompiled yet: sub_307F4C, sub_308F64, sub_3093FC, sub_30A6B4, sub_320C24
GFUNC(0x151504, u32, sub_151504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_151504{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_151504 = r0 != 1;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_151504)) {
        t1 = (u32)sub_320C24(0x11c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4c8a94;
            t4 = (u32)sub_308F64(t3 + 0xe8);
            t5 = (u32)sub_30A6B4(t4 + 0x1c, 0);
            t6 = (u32)sub_307F4C(t5, r4);
            t7 = xr.r1;
            r1 = t7;
            r3 = 0;
            r5 = r4;
            r2 = 0;
            r0 = t5 - 0x104;
            r14 = 0;
            r4 = t5 - 0x104;
        }
    }
    return r0;
}

// 0x151588: machine-generated draft
// not decompiled yet: sub_3093FC, sub_320C24
GFUNC(0x151588, u32, sub_151588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_151588{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_151588 = r0 != 1;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_151588)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0x1ce1;
            *G<u32>(fr + 4) = 0x1ce2;
            *G<u32>(fr + 8) = 0x1ce1 | (u32)((s32)0x1ce1 >> 0xb);
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4c8ac4;
            r3 = 0;
            r2 = 0;
            r1 = 0x4c8ac4;
            r4 = 0x1ce1 | (u32)((s32)0x1ce1 >> 0xb);
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1515ec: machine-generated draft
// not decompiled yet: sub_307AA8, sub_307ADC, sub_307B08, sub_308980, sub_320C24
GFUNC(0x1515ec, u32, sub_1515EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1515ec{};
    cnd_1515ec = r0 != 0x22;
    r4 = r1;
    r0 = ((r0 != 0x22) ? 0 : r0);
    if (!(cnd_1515ec)) {
        t1 = (u32)sub_320C24(0x100, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B08(r0, 0x22, r4);
            *G<u32>(t3) = 0x4c9658;
            t4 = (u32)sub_308980();
            r2 = 0;
            r1 = 0;
            r0 = t4;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 < 2) {
                t5 = (u32)sub_307ADC(0x22);
                t6 = xr.r1;
                r0 = t5;
                r1 = t6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 0) {
                    t7 = (u32)sub_307AA8(0x22, 0);
                    r1 = 0;
                    r0 = t7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x15165c: machine-generated draft
// not decompiled yet: sub_307A5C, sub_308980, sub_320C24
GFUNC(0x15165c, u32, sub_15165C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_15165c{};
    cnd_15165c = r0 != 0x20;
    r4 = r1;
    r0 = ((r0 != 0x20) ? 0 : r0);
    if (!(cnd_15165c)) {
        t1 = (u32)sub_320C24(0xf8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A5C(r0, 0x20, r4, 0);
            *G<u32>(t3) = 0x4c96ac;
            t4 = (u32)sub_308980();
            *G<u32>(r4 + 0x78) = ((t4 < 2) ? 0xc3a3172 : ((t4 >= 2) ? 0x89c88307 : t4));
            *G<u32>(r4 + 0x7c) = ((t4 < 2) ? 0x1531396a : 0x1ed5c491);
            r3 = 0;
            r2 = 0;
            r1 = ((t4 < 2) ? 0x1531396a : 0x1ed5c491);
            r0 = t3;
            r14 = 0;
            r5 = t3;
        }
    }
    return r0;
}

// 0x1516d4: machine-generated draft
// not decompiled yet: sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_320C24
GFUNC(0x1516d4, u32, sub_1516D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t7{};
    float t18{};
    bool cnd_1516d4{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_1516d4 = r0 != 2;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_1516d4)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4c96f0;
            *G<float>(fr + 0) = 8450.0f;
            *G<float>(fr + 4) = 0.0f;
            *G<float>(fr + 8) = 6550.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
            t10 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3082D0(*G<u32>(0x5408b0), t11);
            t14 = *G<u32>(r4 + 0x3c);
            t16 = (u32)sub_3080CC(*G<u32>(0x5408b0), t14);
            t17 = xr.r1;
            t18 = xr.s1;
            r1 = t17;
            r2 = 0;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            f1 = t18;
            r5 = t3;
            r6 = 0x5408b0;
        }
    }
    return r0;
}

// 0x15178c: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_320C24
GFUNC(0x15178c, u32, sub_15178C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t7{}, t8{};
    float t15{};
    bool cnd_15178c{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_15178c = r0 != 0xa;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 0xa) ? 0 : r0);
    if (!(cnd_15178c)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4c9714;
            *G<float>(fr + 0) = 8250.0f;
            *G<float>(fr + 4) = 45.0f;
            *G<float>(fr + 8) = 4770.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t8 = *G<u32>(r4 + 0x3c);
            t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
            t15 = xr.s1;
            t16 = (u32)sub_308494(3);
            t17 = xr.r1;
            r1 = t17;
            r2 = 0;
            r0 = t16;
            r3 = 0;
            r14 = 0;
            f1 = t15;
            r5 = t3;
            r6 = 0x5408b0;
            if (t16 < 2) {
                t18 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
                r1 = 0;
                r0 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t19 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
                t21 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
                t22 = xr.r1;
                r1 = t22;
                r0 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r5;
        }
    }
    return r0;
}

// 0x151870: machine-generated draft
// not decompiled yet: sub_1D2C3C, sub_320C24
GFUNC(0x151870, u32, sub_151870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_151870{};
    cnd_151870 = r0 != 4;
    r4 = r1;
    r0 = ((r0 != 4) ? 0 : r0);
    if (!(cnd_151870)) {
        t1 = (u32)sub_320C24(0x14, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_1D2C3C(r0, 4, r4);
            *G<u32>(t3) = 0x4c975c;
            r2 = 0;
            r1 = 0x4c975c;
            r0 = t3;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1518b0: machine-generated draft
// not decompiled yet: sub_3079A8, sub_320C24
GFUNC(0x1518b0, u32, sub_1518B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 ix_1518b0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    ix_1518b0 = r0 - 0xa;
    r0 = r0 - 0xa;
    r4 = r1;
    switch (ix_1518b0) {
        case 0: goto L_1518dc;
        case 1: goto L_151908;
        case 2: goto L_151934;
        case 3: goto L_151960;
        case 4: goto L_15198c;
    }
    goto L_1519b8;
L_1518dc:
    t1 = (u32)sub_320C24(0x30, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_3079A8(r0, 0xa, r4);
        *G<u32>(t3) = 0x4c977c;
        r2 = 0;
        r1 = 0x4c977c;
        r0 = t3;
        r3 = 0;
        r14 = 0;
    }
L_151904:
    return r0;
L_151908:
    t4 = (u32)sub_320C24(0x30, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_151904;
    t6 = (u32)sub_3079A8(r0, 0xb, r4);
    *G<u32>(t6) = 0x4c97a0;
    return t6;
L_151934:
    t7 = (u32)sub_320C24(0x30, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_151904;
    t9 = (u32)sub_3079A8(r0, 0xc, r4);
    *G<u32>(t9) = 0x4c97c4;
    return t9;
L_151960:
    t10 = (u32)sub_320C24(0x30, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_151904;
    t12 = (u32)sub_3079A8(r0, 0xd, r4);
    *G<u32>(t12) = 0x4c97e8;
    return t12;
L_15198c:
    t13 = (u32)sub_320C24(0x30, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_151904;
    t15 = (u32)sub_3079A8(r0, 0xe, r4);
    *G<u32>(t15) = 0x4c980c;
    return t15;
L_1519b8:
    return 0;
}

// 0x151904: machine-generated draft
GFUNC(0x151904, u32, sub_151904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x151908: machine-generated draft
// not decompiled yet: sub_151904, sub_3079A8, sub_320C24
GFUNC(0x151908, u32, sub_151908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_320C24(0x30, 0, 0, r3);
    t2 = xr.r1;
    if (t1 == 0) return sub_151904(t1);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    t3 = (u32)sub_3079A8(r0, 0xb, r4);
    *G<u32>(t3) = 0x4c97a0;
    return t3;
}

// 0x151934: machine-generated draft
// not decompiled yet: sub_151904, sub_3079A8, sub_320C24
GFUNC(0x151934, u32, sub_151934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_320C24(0x30, 0, 0, r3);
    t2 = xr.r1;
    if (t1 == 0) return sub_151904(t1);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    t3 = (u32)sub_3079A8(r0, 0xc, r4);
    *G<u32>(t3) = 0x4c97c4;
    return t3;
}

// 0x151960: machine-generated draft
// not decompiled yet: sub_151904, sub_3079A8, sub_320C24
GFUNC(0x151960, u32, sub_151960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_320C24(0x30, 0, 0, r3);
    t2 = xr.r1;
    if (t1 == 0) return sub_151904(t1);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    t3 = (u32)sub_3079A8(r0, 0xd, r4);
    *G<u32>(t3) = 0x4c97e8;
    return t3;
}

// 0x15198c: machine-generated draft
// not decompiled yet: sub_151904, sub_3079A8, sub_320C24
GFUNC(0x15198c, u32, sub_15198C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_320C24(0x30, 0, 0, r3);
    t2 = xr.r1;
    if (t1 == 0) return sub_151904(t1);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    t3 = (u32)sub_3079A8(r0, 0xe, r4);
    *G<u32>(t3) = 0x4c980c;
    return t3;
}

// 0x1519d4: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308980, sub_320C24
GFUNC(0x1519d4, u32, sub_1519D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t7{}, t8{};
    float t15{};
    bool cnd_1519d4{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_1519d4 = r0 != 0x22;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 0x22) ? 0 : r0);
    if (!(cnd_1519d4)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4c9738;
            *G<float>(fr + 0) = 8250.0f;
            *G<float>(fr + 4) = 0.0f;
            *G<float>(fr + 8) = 4750.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t8 = *G<u32>(r4 + 0x3c);
            t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
            t15 = xr.s1;
            t16 = (u32)sub_308980();
            r1 = 0;
            r2 = 0;
            r0 = t16;
            r3 = 0;
            r14 = 0;
            f1 = t15;
            r5 = t3;
            r6 = 0x5408b0;
            if (t16 < 2) {
                t17 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
                r1 = 0;
                r0 = t17;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t18 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
                t20 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
                t21 = xr.r1;
                r1 = t21;
                r0 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r5;
        }
    }
    return r0;
}

// 0x151ab4: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308980, sub_320C24
GFUNC(0x151ab4, u32, sub_151AB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t7{}, t8{};
    float t15{};
    bool cnd_151ab4{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_151ab4 = r0 != 0xe;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 0xe) ? 0 : r0);
    if (!(cnd_151ab4)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4c9880;
            *G<float>(fr + 0) = 8750.0f;
            *G<float>(fr + 4) = 0.0f;
            *G<float>(fr + 8) = 5200.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t8 = *G<u32>(r4 + 0x3c);
            t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
            t15 = xr.s1;
            t16 = (u32)sub_308980();
            r1 = 0;
            r2 = 0;
            r0 = t16;
            r3 = 0;
            r14 = 0;
            f1 = t15;
            r5 = t3;
            r6 = 0x5408b0;
            if (t16 < 3) {
                t17 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
                r1 = 0;
                r0 = t17;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t18 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
                t20 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
                t21 = xr.r1;
                r1 = t21;
                r0 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r5;
        }
    }
    return r0;
}

// 0x151b94: machine-generated draft
// not decompiled yet: sub_307974, sub_320C24
GFUNC(0x151b94, u32, sub_151B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_151b94{};
    const Frame fr(16);   // 16 bytes of locals
    cnd_151b94 = r0 != 1;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_151b94)) {
        t1 = (u32)sub_320C24(0x100, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t3 = (u32)sub_307974(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(t3) = 0x4c9978;
            r1 = 0x4c9978;
            r3 = 0;
            r2 = 0;
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
}

// 0x151bec: machine-generated draft
// not decompiled yet: sub_307A5C, sub_30A218, sub_320C24
GFUNC(0x151bec, u32, sub_151BEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{}, t3{}, t4{};
    float t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_151bec{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_151bec = r0 != 0x34;
    r4 = r1;
    r0 = ((r0 != 0x34) ? 0 : r0);
    if (!(cnd_151bec)) {
        t1 = (u32)sub_320C24(0xf8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A5C(r0, 0x34, r4, 0);
            *G<u32>(t3) = 0x4c99c0;
            t4 = (u32)sub_30A218(1);
            t5 = *G<float>(0x4d17fc);
            t6 = *G<float>(0x4d1800);
            t7 = *G<float>(0x4d1804);
            t8 = *G<float>(0x4d1808);
            t9 = *G<float>(0x4d180c);
            *G<float>(fr + 0) = t5;
            *G<float>(fr + 4) = t6;
            *G<float>(fr + 8) = t7;
            *G<float>(fr + 0xc) = t8;
            *G<float>(fr + 0x10) = t9;
            *G<u32>(r4 + 0x78) = 0xa8654391;
            *G<u32>(r4 + 0x7c) = *G<u32>((fr + 0) + (t4 << 2));
            r3 = 0;
            r2 = 0xa8654391;
            r1 = 0x4d17fc;
            r0 = t3;
            r14 = 0;
            f0 = t5;
            f1 = t6;
            r5 = t3;
            f2 = t7;
            f3 = t8;
            f4 = t9;
        }
    }
    return r0;
}

// 0x151c6c: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_308980, sub_30A218, sub_320C24
GFUNC(0x151c6c, u32, sub_151C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    r4 = r0;
    r5 = r1;
    if (r0 == 2) goto L_151cfc;
    r0 = ((r4 != 6) ? 0 : r0);
    if (r4 == 6) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r4, r5);
            *G<u32>(t3) = 0x4c98d4;
            t4 = (u32)sub_30A218(2);
            t5 = *G<float>(0x4d17d4);
            t6 = *G<float>(0x4d17d8);
            t7 = *G<float>(0x4d17dc);
            t8 = *G<float>(0x4d17e0);
            t9 = *G<float>(0x4d17e4);
            *G<float>(fr + 0) = t5;
            *G<float>(fr + 4) = t6;
            *G<float>(fr + 8) = t7;
            *G<float>(fr + 0xc) = t8;
            *G<float>(fr + 0x10) = t9;
            t10 = *G<float>(0x4d17e8);
            t11 = *G<float>(0x4d17ec);
            t12 = *G<float>(0x4d17f0);
            t13 = *G<float>(0x4d17f4);
            t14 = *G<float>(0x4d17f8);
            *G<float>(fr + 0x14) = t10;
            *G<float>(fr + 0x18) = t11;
            *G<float>(fr + 0x1c) = t12;
            *G<float>(fr + 0x20) = t13;
            *G<float>(fr + 0x24) = t14;
            *G<u32>(r5 + 0x78) = *G<u32>((fr + 0) + (t4 << 2));
            *G<u32>(r5 + 0x7c) = *G<u32>((fr + 0x14) + (t4 << 2));
            r2 = fr + 0x14;
            r1 = fr + 0x14;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            f0 = t10;
            f1 = t11;
            r4 = t3;
            f2 = t12;
            f3 = t13;
            f4 = t14;
        }
    }
L_151cf4:
    return r0;
L_151cfc:
    t17 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_151cf4;
    t19 = (u32)sub_307A3C(r0, r4, r5);
    *G<u32>(t19) = 0x4c999c;
    t20 = (u32)sub_308980();
    r2 = 0;
    r1 = 0;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    r4 = t19;
    if (t20 < 3) {
        t21 = (u32)sub_3079C8(r4, 0, 0, r3, f0);
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t22 = (u32)sub_3079C8(r4, 1, 0, r3, f0);
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x151d78: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_320C24
GFUNC(0x151d78, u32, sub_151D78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t7{}, t8{};
    float t15{};
    bool cnd_151d78{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_151d78 = r0 != 0x29;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 0x29) ? 0 : r0);
    if (!(cnd_151d78)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4c9a04;
            *G<float>(fr + 0) = 8750.0f;
            *G<float>(fr + 4) = 0.0f;
            *G<float>(fr + 8) = 5250.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t8 = *G<u32>(r4 + 0x3c);
            t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
            t15 = xr.s1;
            t16 = (u32)sub_308494(7);
            t17 = xr.r1;
            r1 = t17;
            r2 = 0;
            r0 = t16;
            r3 = 0;
            r14 = 0;
            f1 = t15;
            r5 = t3;
            r6 = 0x5408b0;
            if (t16 < 3) {
                t18 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
                r1 = 0;
                r0 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t19 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
                t21 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
                t22 = xr.r1;
                r1 = t22;
                r0 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r5;
        }
    }
    return r0;
}

// 0x151e5c: machine-generated draft
// not decompiled yet: sub_30788C, sub_3078A0, sub_307974, sub_308C28, sub_308CEC, sub_308D0C, sub_308EA4, sub_308F3C, sub_320C24
GFUNC(0x151e5c, u32, sub_151E5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{};
    u32 fl_151e5ca{}, fl_151e5cb{};
    const Frame fr(24);   // 24 bytes of locals
    fl_151e5ca = r0;
    fl_151e5cb = 0x36;
    r4 = r1;
    r6 = 0;
    if (r0 == 0x36) goto L_151ea8;
    if ((s32)fl_151e5ca < (s32)fl_151e5cb) {
        if (r0 == 3) goto L_151fcc;
        if (r0 != 5) goto L_151e9c;
        goto L_151f54;
    }
    if (r0 == 0x3a) goto L_151f90;
    if (r0 == 0x74) goto L_152008;
L_151e9c:
    r0 = 0;
L_151ea0:
    return r0;
L_151ea8:
    t1 = (u32)sub_320C24(0x120, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_151ea0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t3 = (u32)sub_307974(r0, 0x36, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t3) = 0x4c9a48;
    t4 = (u32)sub_308F3C(t3 + 0x100);
    t5 = (u32)sub_308EA4(0x17, 1);
    t6 = xr.r1;
    r5 = r4;
    r3 = 0;
    r2 = 0;
    r1 = t6;
    r0 = t5;
    r14 = 0;
    r4 = t4 - 0x100;
    if (t5 == 0) {
        t7 = (u32)sub_308D0C(r4 + 0x100, 0x2d7, 1, 0, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_3078A0(r4 + 0x100, *G<u32>(r5 + 0x10) + 0x14);
        t11 = (u32)sub_308CEC(r4 + 0x100, 1);
        t12 = (u32)sub_308C28(r4 + 0x100, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_30788C(r4 + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t14;
        r14 = 0;
    }
    return r4;
L_151f54:
    t15 = (u32)sub_320C24(0x100, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_151ea0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t17 = (u32)sub_307974(r0, 5, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t17) = 0x4c9a6c;
    return t17;
L_151f90:
    t18 = (u32)sub_320C24(0x100, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_151ea0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t20 = (u32)sub_307974(r0, 0x3a, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t20) = 0x4c9a90;
    return t20;
L_151fcc:
    t21 = (u32)sub_320C24(0x100, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_151ea0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t23 = (u32)sub_307974(r0, 3, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t23) = 0x4c9ad4;
    return t23;
L_152008:
    t24 = (u32)sub_320C24(0x100, 0, 0, r3);
    t25 = xr.r1;
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 == 0) goto L_151ea0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t26 = (u32)sub_307974(r0, 0x74, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t26) = 0x4c9af8;
    return t26;
}

// 0x15205c: machine-generated draft
// not decompiled yet: sub_307858, sub_307974, sub_307DD0, sub_308F88, sub_309284, sub_309330, sub_309340, sub_3154A4, sub_320C24
GFUNC(0x15205c, u32, sub_15205C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_152094{};
    const Frame fr(88);   // 88 bytes of locals
    r4 = r1;
    r6 = 0;
    f16 = 0.0f;
    f17 = 127.0f;
    r7 = 0x5c;
    if (r0 == 1) goto L_1521d8;
    if (r0 == 0xd) goto L_152134;
    if (r0 == 0x17) goto L_152278;
    cnd_152094 = r0 != 0x1e;
    r0 = ((r0 != 0x1e) ? 0 : r0);
    if (!(cnd_152094)) {
        t1 = (u32)sub_320C24(0x100, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = r6;
            *G<u32>(fr + 4) = r7;
            t3 = (u32)sub_307858(r0, 0x1e, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(t3) = 0x4c9b80;
            t4 = (u32)sub_309340(fr + 8, r4);
            t5 = (u32)sub_309330(fr + 8);
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f16;
            *G<float>(fr + 0x28) = f17;
            t6 = (u32)sub_3154A4(t5, fr + 0x20, fr + 0x2c);
            t7 = (u32)sub_307DD0(fr + 8, fr + 0x2c);
            t8 = (u32)sub_308F88(fr + 8);
            t10 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = xr.r1;
            r5 = fr + 0x2c;
            r3 = 0;
            r2 = 0;
            r1 = t11;
            r0 = t3;
            r14 = 0;
            r4 = t3;
        }
    }
L_152128:
    return r0;
L_152134:
    t12 = (u32)sub_320C24(0x100, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_152128;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t14 = (u32)sub_307974(r0, 0xd, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t14) = 0x4c9ba4;
    t15 = (u32)sub_309340(fr + 8, r4);
    t16 = (u32)sub_309330(fr + 8);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = f17;
    t17 = (u32)sub_3154A4(t16, fr + 0x20, fr + 0x2c);
    t18 = (u32)sub_307DD0(fr + 8, fr + 0x2c);
    t19 = (u32)sub_308F88(fr + 8);
    t21 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t14;
L_1521d8:
    t23 = (u32)sub_320C24(0x100, 0, 0, r3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 0) goto L_152128;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t25 = (u32)sub_307858(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t25) = 0x4c9bc8;
    t26 = (u32)sub_309340(fr + 8, r4);
    t27 = (u32)sub_309330(fr + 8);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = f17;
    t28 = (u32)sub_3154A4(t27, fr + 0x20, fr + 0x2c);
    t29 = (u32)sub_307DD0(fr + 8, fr + 0x2c);
    t30 = (u32)sub_308F88(fr + 8);
    t32 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t25;
L_152278:
    t34 = (u32)sub_320C24(0x100, 0, 0, r3);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 == 0) goto L_152128;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t36 = (u32)sub_307858(r0, 0x17, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t36) = 0x4c9b5c;
    t37 = (u32)sub_309340(fr + 8, r4);
    t38 = (u32)sub_309330(fr + 8);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = f17;
    t39 = (u32)sub_3154A4(t38, fr + 0x20, fr + 0x2c);
    t40 = (u32)sub_307DD0(fr + 8, fr + 0x2c);
    t41 = (u32)sub_308F88(fr + 8);
    t43 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t36;
}

// 0x152330: machine-generated draft
// not decompiled yet: sub_3077C0, sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_309358, sub_320C24
GFUNC(0x152330, u32, sub_152330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t4{}, t7{}, t8{};
    float t15{}, t28{};
    bool cnd_152330{};
    const Frame fr(56);   // 56 bytes of locals
    cnd_152330 = r0 != 1;
    r4 = r0;
    r6 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (cnd_152330) goto L_152448;
    t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_152448;
    t3 = (u32)sub_307A3C(r0, r4, r6);
    *G<u32>(t3) = 0x4c9c0c;
    *G<float>(fr + 0) = 4250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4250.0f;
    t4 = (u32)sub_307DD8(r6, fr + 0);
    t7 = (u32)sub_3083BC(*G<u32>(r6 + 0x3c), fr + 0, 0);
    t8 = *G<u32>(r6 + 0x3c);
    t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
    t11 = *G<u32>(r6 + 0x3c);
    t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
    t15 = xr.s1;
    t16 = (u32)sub_308494(0x2e);
    t17 = xr.r1;
    r7 = r4;
    r2 = 0;
    r1 = t17;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    f1 = t15;
    r5 = t3;
    f16 = 0.0f;
    r8 = 0x5408b0;
    r4 = r6;
    if (t16 == 2) {
        t18 = (u32)sub_3077C0(0x32, 0);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0x2e) goto L_152454;
    }
    t19 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
    t20 = (u32)sub_309358(r7);
    t21 = *G<u32>(t20 + 0x3c);
    *G<float>(fr + 0xc) = 20000.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 20000.0f;
    t22 = (u32)sub_3083BC(t21, fr + 0xc, 0);
    t24 = (u32)sub_3082D0(*G<u32>(r8), t21);
    t26 = (u32)sub_3080CC(*G<u32>(r8), t21);
    t27 = xr.r1;
    t28 = xr.s1;
    r1 = t27;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t28;
    r4 = t21;
L_152444:
    r0 = r5;
L_152448:
    return r0;
L_152454:
    t29 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
    t31 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
    t32 = xr.r1;
    r1 = t32;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_152444;
}

// 0x15248c: machine-generated draft
// not decompiled yet: sub_3077C0, sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_309358, sub_320C24
GFUNC(0x15248c, u32, sub_15248C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t4{}, t7{}, t8{};
    float t15{}, t28{};
    bool cnd_15248c{};
    const Frame fr(56);   // 56 bytes of locals
    cnd_15248c = r0 != 1;
    r4 = r0;
    r6 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (cnd_15248c) goto L_1525a4;
    t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_1525a4;
    t3 = (u32)sub_307A3C(r0, r4, r6);
    *G<u32>(t3) = 0x4c9c30;
    *G<float>(fr + 0) = 4250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4250.0f;
    t4 = (u32)sub_307DD8(r6, fr + 0);
    t7 = (u32)sub_3083BC(*G<u32>(r6 + 0x3c), fr + 0, 0);
    t8 = *G<u32>(r6 + 0x3c);
    t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
    t11 = *G<u32>(r6 + 0x3c);
    t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
    t15 = xr.s1;
    t16 = (u32)sub_308494(0x2f);
    t17 = xr.r1;
    r7 = r4;
    r2 = 0;
    r1 = t17;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    f1 = t15;
    r5 = t3;
    f16 = 0.0f;
    r8 = 0x5408b0;
    r4 = r6;
    if (t16 == 2) {
        t18 = (u32)sub_3077C0(0x32, 0);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0x2f) goto L_1525b0;
    }
    t19 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
    t20 = (u32)sub_309358(r7);
    t21 = *G<u32>(t20 + 0x3c);
    *G<float>(fr + 0xc) = 20000.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 20000.0f;
    t22 = (u32)sub_3083BC(t21, fr + 0xc, 0);
    t24 = (u32)sub_3082D0(*G<u32>(r8), t21);
    t26 = (u32)sub_3080CC(*G<u32>(r8), t21);
    t27 = xr.r1;
    t28 = xr.s1;
    r1 = t27;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t28;
    r4 = t21;
L_1525a0:
    r0 = r5;
L_1525a4:
    return r0;
L_1525b0:
    t29 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
    t31 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
    t32 = xr.r1;
    r1 = t32;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1525a0;
}

// 0x1525e8: machine-generated draft
// not decompiled yet: sub_3077C0, sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_309358, sub_320C24
GFUNC(0x1525e8, u32, sub_1525E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t4{}, t7{}, t8{};
    float t15{}, t28{};
    bool cnd_1525e8{};
    const Frame fr(56);   // 56 bytes of locals
    cnd_1525e8 = r0 != 2;
    r4 = r0;
    r6 = r1;
    r0 = ((r0 != 2) ? 0 : r0);
    if (cnd_1525e8) goto L_152700;
    t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_152700;
    t3 = (u32)sub_307A3C(r0, r4, r6);
    *G<u32>(t3) = 0x4c9c54;
    *G<float>(fr + 0) = 4250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4250.0f;
    t4 = (u32)sub_307DD8(r6, fr + 0);
    t7 = (u32)sub_3083BC(*G<u32>(r6 + 0x3c), fr + 0, 0);
    t8 = *G<u32>(r6 + 0x3c);
    t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
    t11 = *G<u32>(r6 + 0x3c);
    t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
    t15 = xr.s1;
    t16 = (u32)sub_308494(0x30);
    t17 = xr.r1;
    r7 = r4;
    r2 = 0;
    r1 = t17;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    f1 = t15;
    r5 = t3;
    f16 = 0.0f;
    r8 = 0x5408b0;
    r4 = r6;
    if (t16 == 2) {
        t18 = (u32)sub_3077C0(0x32, 0);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0x30) goto L_15270c;
    }
    t19 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
    t20 = (u32)sub_309358(r7);
    t21 = *G<u32>(t20 + 0x3c);
    *G<float>(fr + 0xc) = 20000.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 20000.0f;
    t22 = (u32)sub_3083BC(t21, fr + 0xc, 0);
    t24 = (u32)sub_3082D0(*G<u32>(r8), t21);
    t26 = (u32)sub_3080CC(*G<u32>(r8), t21);
    t27 = xr.r1;
    t28 = xr.s1;
    r1 = t27;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t28;
    r4 = t21;
L_1526fc:
    r0 = r5;
L_152700:
    return r0;
L_15270c:
    t29 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
    t31 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
    t32 = xr.r1;
    r1 = t32;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1526fc;
}

// 0x152744: machine-generated draft
// not decompiled yet: sub_3077C0, sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_309358, sub_320C24
GFUNC(0x152744, u32, sub_152744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t4{}, t7{}, t8{};
    float t15{}, t28{};
    bool cnd_152744{};
    const Frame fr(56);   // 56 bytes of locals
    cnd_152744 = r0 != 1;
    r4 = r0;
    r6 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (cnd_152744) goto L_15285c;
    t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_15285c;
    t3 = (u32)sub_307A3C(r0, r4, r6);
    *G<u32>(t3) = 0x4c9c78;
    *G<float>(fr + 0) = 4250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4250.0f;
    t4 = (u32)sub_307DD8(r6, fr + 0);
    t7 = (u32)sub_3083BC(*G<u32>(r6 + 0x3c), fr + 0, 0);
    t8 = *G<u32>(r6 + 0x3c);
    t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
    t11 = *G<u32>(r6 + 0x3c);
    t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
    t15 = xr.s1;
    t16 = (u32)sub_308494(0x31);
    t17 = xr.r1;
    r7 = r4;
    r2 = 0;
    r1 = t17;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    f1 = t15;
    r5 = t3;
    f16 = 0.0f;
    r8 = 0x5408b0;
    r4 = r6;
    if (t16 == 2) {
        t18 = (u32)sub_3077C0(0x32, 0);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0x31) goto L_152868;
    }
    t19 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
    t20 = (u32)sub_309358(r7);
    t21 = *G<u32>(t20 + 0x3c);
    *G<float>(fr + 0xc) = 20000.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 20000.0f;
    t22 = (u32)sub_3083BC(t21, fr + 0xc, 0);
    t24 = (u32)sub_3082D0(*G<u32>(r8), t21);
    t26 = (u32)sub_3080CC(*G<u32>(r8), t21);
    t27 = xr.r1;
    t28 = xr.s1;
    r1 = t27;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t28;
    r4 = t21;
L_152858:
    r0 = r5;
L_15285c:
    return r0;
L_152868:
    t29 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
    t31 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
    t32 = xr.r1;
    r1 = t32;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_152858;
}

// 0x1528a0: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308980, sub_309358, sub_320C24
GFUNC(0x1528a0, u32, sub_1528A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t4{}, t7{}, t8{};
    float t15{}, t26{};
    bool cnd_1528a0{};
    const Frame fr(56);   // 56 bytes of locals
    cnd_1528a0 = r0 != 2;
    r4 = r0;
    r6 = r1;
    r0 = ((r0 != 2) ? 0 : r0);
    if (cnd_1528a0) goto L_1529a0;
    t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_1529a0;
    t3 = (u32)sub_307A3C(r0, r4, r6);
    *G<u32>(t3) = 0x4c9c9c;
    *G<float>(fr + 0) = 4250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4750.0f;
    t4 = (u32)sub_307DD8(r6, fr + 0);
    t7 = (u32)sub_3083BC(*G<u32>(r6 + 0x3c), fr + 0, 0);
    t8 = *G<u32>(r6 + 0x3c);
    t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
    t11 = *G<u32>(r6 + 0x3c);
    t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
    t15 = xr.s1;
    t16 = (u32)sub_308980();
    r7 = r4;
    r2 = 0;
    r1 = 0;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    f1 = t15;
    r5 = t3;
    f16 = 0.0f;
    r8 = 0x5408b0;
    r4 = r6;
    if (t16 == 2) goto L_1529ac;
    t17 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
    t18 = (u32)sub_309358(r7);
    t19 = *G<u32>(t18 + 0x3c);
    *G<float>(fr + 0xc) = 20000.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 20000.0f;
    t20 = (u32)sub_3083BC(t19, fr + 0xc, 0);
    t22 = (u32)sub_3082D0(*G<u32>(r8), t19);
    t24 = (u32)sub_3080CC(*G<u32>(r8), t19);
    t25 = xr.r1;
    t26 = xr.s1;
    r1 = t25;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t26;
    r4 = t19;
L_15299c:
    r0 = r5;
L_1529a0:
    return r0;
L_1529ac:
    t27 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
    t29 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
    t30 = xr.r1;
    r1 = t30;
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15299c;
}

// 0x1529e8: machine-generated draft
// not decompiled yet: sub_162094, sub_307734, sub_30A60C, sub_31DFD0

// 0x152e48: machine-generated draft
// not decompiled yet: sub_190518
GFUNC(0x152e48, u32, sub_152E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_190518(*G<u32>(0x5408f0), r0);
}

// 0x152e5c: machine-generated draft
// not decompiled yet: sub_40CD80
GFUNC(0x152e5c, u32, sub_152E5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_40CD80(*G<u32>(0x4e64a0));
}

// 0x152e6c: machine-generated draft
GFUNC(0x152e6c, u32, sub_152E6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x152e74: machine-generated draft
// not decompiled yet: sub_307454, sub_307858, sub_307B84, sub_307F4C, sub_308030, sub_308980, sub_30921C, sub_309358, sub_320C24
GFUNC(0x152e74, u32, sub_152E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_152e74{};
    const Frame fr(16);   // 16 bytes of locals
    cnd_152e74 = r0 != 0x3a;
    r4 = r1;
    r0 = ((r0 != 0x3a) ? 0 : r0);
    if (!(cnd_152e74)) {
        t1 = (u32)sub_320C24(0x1b4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t3 = (u32)sub_307858(r0, 0x3a, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(t3) = 0x4c9d58;
            t4 = (u32)sub_307B84(t3 + 0x100, 0, 1);
            t5 = (u32)sub_308030(t4 + 0x9c);
            t6 = (u32)sub_308980();
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t6;
            r14 = 0;
            r4 = t5 - 0x19c;
            if (t6 == 4) {
                t7 = (u32)sub_309358(0x3a);
                t8 = (u32)sub_307F4C(r4 + 0x19c, t7);
                t10 = (u32)sub_30921C(r4 + 0x19c, 0x52, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
                t13 = (u32)sub_307454(0x3a);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x152f30: machine-generated draft
// not decompiled yet: sub_307454, sub_307858, sub_307B84, sub_307F4C, sub_308030, sub_308980, sub_30921C, sub_309358, sub_320C24
GFUNC(0x152f30, u32, sub_152F30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_152f30{};
    const Frame fr(16);   // 16 bytes of locals
    cnd_152f30 = r0 != 0x2f;
    r4 = r1;
    r0 = ((r0 != 0x2f) ? 0 : r0);
    if (!(cnd_152f30)) {
        t1 = (u32)sub_320C24(0x1b4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t3 = (u32)sub_307858(r0, 0x2f, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(t3) = 0x4c9dac;
            t4 = (u32)sub_307B84(t3 + 0x100, 0, 1);
            t5 = (u32)sub_308030(t4 + 0x9c);
            t6 = (u32)sub_308980();
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t6;
            r14 = 0;
            r4 = t5 - 0x19c;
            if (t6 == 4) {
                t7 = (u32)sub_309358(0x2f);
                t8 = (u32)sub_307F4C(r4 + 0x19c, t7);
                t10 = (u32)sub_30921C(r4 + 0x19c, 0x52, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
                t13 = (u32)sub_307454(0x2f);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x152fec: machine-generated draft
// not decompiled yet: sub_3072F4, sub_307E9C, sub_320C24
GFUNC(0x152fec, u32, sub_152FEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_152fec{};
    cnd_152fec = r0 != 5;
    r4 = r1;
    r5 = r2;
    r0 = ((r0 != 5) ? 0 : r0);
    if (!(cnd_152fec)) {
        t1 = (u32)sub_320C24(0x20c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t4 = (u32)sub_3072F4(r0, 5, *G<u32>(r5), r4, f0, f1, 0, 0, f2, f3);
            *G<u32>(t4) = 0x4c9e00;
            t5 = (u32)sub_307E9C(t4 + 0x64, 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t5 - 0x64;
            r14 = 0;
        }
    }
    return r0;
}

// 0x153040: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_307DD0, sub_308980, sub_308F88, sub_309284, sub_30A6B4, sub_320C24
GFUNC(0x153040, u32, sub_153040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_153040{};
    const Frame fr(56);   // 56 bytes of locals
    cnd_153040 = r0 != 0x12;
    r4 = r1;
    r0 = ((r0 != 0x12) ? 0 : r0);
    if (!(cnd_153040)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, 0x12, r4);
            *G<u32>(t3) = 0x4c9e24;
            t4 = (u32)sub_308980();
            r5 = r4;
            r2 = 0;
            r1 = 0;
            r0 = t4;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 != 4) {
                t5 = (u32)sub_3079C8(r4, 0, 0, r3, f0);
                t6 = (u32)sub_30A6B4(fr + 0x10, r5);
                *G<float>(fr + 4) = 20000.0f;
                *G<float>(fr + 8) = 0.0f;
                *G<float>(fr + 0xc) = 20000.0f;
                t7 = (u32)sub_307DD0(fr + 0x10, fr + 4);
                t8 = (u32)sub_308F88(fr + 0x10);
                t10 = (u32)sub_309284(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t11 = xr.r1;
                r1 = t11;
                r0 = t10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x1530ec: machine-generated draft
// not decompiled yet: sub_307A5C, sub_320C24
GFUNC(0x1530ec, u32, sub_1530EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1530ec{};
    cnd_1530ec = r0 != 0xe;
    r4 = r1;
    r0 = ((r0 != 0xe) ? 0 : r0);
    if (!(cnd_1530ec)) {
        t1 = (u32)sub_320C24(0xf8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A5C(r0, 0xe, r4, 0);
            *G<u32>(t3) = 0x4c9f30;
            r2 = 0;
            r3 = 0;
            r1 = 0x4c9f30;
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
}

// 0x153130: machine-generated draft
// not decompiled yet: sub_307264, sub_3072F4, sub_320C24
GFUNC(0x153130, u32, sub_153130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_153130{};
    cnd_153130 = r0 != 0x2b;
    r4 = r1;
    r0 = ((r0 != 0x2b) ? 0 : r0);
    if (!(cnd_153130)) {
        t1 = (u32)sub_320C24(0x64, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = *G<u32>(0x4d1810);
            t4 = *G<u32>(0x4ec440);
            t5 = *G<u8>(t4 + 0x324);
            if (t5 == 3) { t6 = *G<u32>(t4 + 0x318); }
            if ((t5 == 3) && (t3 == ((t5 == 3) ? t6 : t5))) { t7 = *G<u32>(t4 + 0x31c); }
            t8 = (((t5 == 3) && (t3 == ((t5 == 3) ? t6 : t5))) ? t7 : (t4 + 0x310));
            if ((t5 != 3) || (t3 != ((t5 == 3) ? t6 : t5))) { t9 = (u32)sub_307264(t8, t3); }
            t10 = (u32)sub_3072F4(r0, 0x2b, (((t5 != 3) || (t3 != ((t5 == 3) ? t6 : t5))) ? t9 : t8), r4, f0, f1, 0, 0, f2, f3);
            *G<u32>(t10) = 0x4c9e8c;
            r5 = r0;
            r1 = 0x4c9e8c;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t10;
        }
    }
    return r0;
}

// 0x1531b0: machine-generated draft
// not decompiled yet: sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_320C24
GFUNC(0x1531b0, u32, sub_1531B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t7{};
    float t18{};
    bool cnd_1531b0{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_1531b0 = r0 != 0x38;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 0x38) ? 0 : r0);
    if (!(cnd_1531b0)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4c9e68;
            *G<float>(fr + 0) = 3500.0f;
            *G<float>(fr + 4) = 0.0f;
            *G<float>(fr + 8) = 3000.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
            t10 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3082D0(*G<u32>(0x5408b0), t11);
            t14 = *G<u32>(r4 + 0x3c);
            t16 = (u32)sub_3080CC(*G<u32>(0x5408b0), t14);
            t17 = xr.r1;
            t18 = xr.s1;
            r1 = t17;
            r2 = 0;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            f1 = t18;
            r5 = t3;
            r6 = 0x5408b0;
        }
    }
    return r0;
}

// 0x153268: machine-generated draft
GFUNC(0x153268, u32, sub_153268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x153270: machine-generated draft
// not decompiled yet: sub_307A3C, sub_320C24
GFUNC(0x153270, u32, sub_153270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_153270{};
    cnd_153270 = r0 != 4;
    r4 = r1;
    r0 = ((r0 != 4) ? 0 : r0);
    if (!(cnd_153270)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, 4, r4);
            *G<u32>(t3) = 0x4ca184;
            r2 = 0;
            r1 = 0x4ca184;
            r0 = t3;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1532b0: machine-generated draft
// not decompiled yet: sub_307974, sub_308F64, sub_320C24
GFUNC(0x1532b0, u32, sub_1532B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1532b0{};
    const Frame fr(16);   // 16 bytes of locals
    cnd_1532b0 = r0 != 1;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_1532b0)) {
        t1 = (u32)sub_320C24(0x11c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t3 = (u32)sub_307974(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(t3) = 0x4ca240;
            t4 = (u32)sub_308F64(t3 + 0x100);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t4 - 0x100;
            r14 = 0;
        }
    }
    return r0;
}

// 0x153310: machine-generated draft
// not decompiled yet: sub_307AA8, sub_307B08, sub_307DD0, sub_308F88, sub_309284, sub_309340, sub_309358, sub_320C24
GFUNC(0x153310, u32, sub_153310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_153310{};
    const Frame fr(48);   // 48 bytes of locals
    cnd_153310 = r0 != 9;
    r4 = r1;
    r0 = ((r0 != 9) ? 0 : r0);
    if (!(cnd_153310)) {
        t1 = (u32)sub_320C24(0x100, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B08(r0, 9, r4);
            *G<u32>(t3) = 0x4ca364;
            t4 = (u32)sub_307AA8(9, 0);
            t5 = (u32)sub_309358(9);
            t6 = (u32)sub_309340(fr + 0x10, t5);
            *G<float>(fr + 4) = 3000.0f;
            *G<float>(fr + 8) = 0.0f;
            *G<float>(fr + 0xc) = 2758.0f;
            t7 = (u32)sub_307DD0(fr + 0x10, fr + 4);
            t8 = (u32)sub_308F88(fr + 0x10);
            t10 = (u32)sub_309284(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = xr.r1;
            r2 = 0;
            r1 = t11;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            r4 = t3;
        }
    }
    return r0;
}

// 0x1533c0: machine-generated draft
// not decompiled yet: sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_320C24
GFUNC(0x1533c0, u32, sub_1533C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t7{};
    float t18{};
    bool cnd_1533c0{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_1533c0 = r0 != 1;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_1533c0)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4ca518;
            *G<float>(fr + 0) = 3000.0f;
            *G<float>(fr + 4) = 0.0f;
            *G<float>(fr + 8) = 3000.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
            t10 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3082D0(*G<u32>(0x5408b0), t11);
            t14 = *G<u32>(r4 + 0x3c);
            t16 = (u32)sub_3080CC(*G<u32>(0x5408b0), t14);
            t17 = xr.r1;
            t18 = xr.s1;
            r1 = t17;
            r2 = 0;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            f1 = t18;
            r5 = t3;
            r6 = 0x5408b0;
        }
    }
    return r0;
}

// 0x153474: machine-generated draft
// not decompiled yet: sub_3077C0, sub_3079C8, sub_307A3C, sub_307ADC, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_30A218, sub_320C24
GFUNC(0x153474, u32, sub_153474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{};
    float t47{}, t48{}, t49{}, t50{}, t51{};
    bool cnd_15349c{};
    const Frame fr(40);   // 40 bytes of locals
    r4 = r1;
    if (r0 == 1) goto L_1534d4;
    r6 = 0xa8654391;
    if (r0 == 2) goto L_15360c;
    if (r0 == 3) goto L_1536b4;
    cnd_15349c = r0 != 4;
    r0 = ((r0 != 4) ? 0 : r0);
    if (!(cnd_15349c)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, 4, r4);
            *G<u32>(t3) = 0x4c89f8;
            r2 = 0;
            r1 = 0x4c89f8;
            r0 = t3;
            r3 = 0;
            r14 = 0;
        }
    }
L_1534cc:
    return r0;
L_1534d4:
    t4 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_1534cc;
    t6 = (u32)sub_307A3C(r0, 1, r4);
    *G<u32>(t6) = 0x4ca53c;
    *G<float>(fr + 0) = 6250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 5250.0f;
    t7 = (u32)sub_307DD8(r4, fr + 0);
    t10 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
    t12 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0xc);
    t14 = *G<u32>(r4 + 0x3c);
    t16 = (u32)sub_3082D0(*G<u32>(0x5408b0), t14);
    t17 = *G<u32>(r4 + 0x3c);
    t19 = (u32)sub_3080CC(*G<u32>(0x5408b0), t17);
    t22 = (u32)sub_307ADC(5);
    t23 = xr.r1;
    r2 = 0;
    r1 = t23;
    r0 = t22;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    r6 = 0x5408b0;
    if (t22 != 0) {
        t24 = (u32)sub_307ADC(6);
        t25 = xr.r1;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 0) {
            t26 = (u32)sub_307ADC(7);
            t27 = xr.r1;
            r0 = t26;
            r1 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t26 != 0) {
                t28 = (u32)sub_307ADC(8);
                t29 = xr.r1;
                r0 = t28;
                r1 = t29;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t28 != 0) {
                    t30 = (u32)sub_307ADC(9);
                    t31 = xr.r1;
                    r0 = t30;
                    r1 = t31;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t30 != 0) {
                        t32 = (u32)sub_307ADC(0xa);
                        t33 = xr.r1;
                        r0 = t32;
                        r1 = t33;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t32 != 0) {
                            t34 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
                            t36 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
                            t37 = xr.r1;
                            r1 = t37;
                            r0 = t36;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            goto L_1536a8;
                        }
                    }
                }
            }
        }
    }
    t38 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
    r1 = 0;
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1536a8;
L_15360c:
    t39 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 == 0) goto L_1534cc;
    t41 = (u32)sub_307A3C(r0, 2, r4);
    *G<u32>(t41) = 0x4ca560;
    t42 = (u32)sub_3077C0(0x32, 0);
    r2 = 0;
    r1 = 0;
    r0 = t42;
    r3 = 0;
    r14 = 0;
    r5 = t41;
    if (t42 != 0x2e) {
        if (r0 == 0x2f) goto L_15367c;
        if (r0 == 0x30) goto L_15368c;
        if (r0 != 0x31) goto L_1536a8;
        goto L_15369c;
    }
    *G<u32>(r4 + 0x78) = r6;
    *G<u32>(r4 + 0x7c) = 0x5b738948;
    r0 = 0x5b738948;
    r4 = r4 + 0x78;
    goto L_1536a8;
L_15367c:
    *G<u32>(r4 + 0x78) = r6;
    *G<u32>(r4 + 0x7c) = 0x89eb102b;
    r0 = 0x89eb102b;
    r4 = r4 + 0x78;
    goto L_1536a8;
L_15368c:
    *G<u32>(r4 + 0x78) = r6;
    *G<u32>(r4 + 0x7c) = 0x59b86eee;
    r0 = 0x59b86eee;
    r4 = r4 + 0x78;
    goto L_1536a8;
L_15369c:
    *G<u32>(r4 + 0x78) = r6;
    *G<u32>(r4 + 0x7c) = 0xcad26ef;
    r0 = 0xcad26ef;
    r4 = r4 + 0x78;
L_1536a8:
    return r5;
L_1536b4:
    t43 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_1534cc;
    t45 = (u32)sub_307A3C(r0, 3, r4);
    *G<u32>(t45) = 0x4ca584;
    t46 = (u32)sub_30A218(1);
    t47 = *G<float>(0x4d1848);
    t48 = *G<float>(0x4d184c);
    t49 = *G<float>(0x4d1850);
    t50 = *G<float>(0x4d1854);
    t51 = *G<float>(0x4d1858);
    *G<float>(fr + 0) = t47;
    *G<float>(fr + 4) = t48;
    *G<float>(fr + 8) = t49;
    *G<float>(fr + 0xc) = t50;
    *G<float>(fr + 0x10) = t51;
    *G<u32>(r4 + 0x78) = r6;
    *G<u32>(r4 + 0x7c) = *G<u32>((fr + 0) + (t46 << 2));
    return t45;
}

// 0x153744: machine-generated draft
// not decompiled yet: sub_153744, sub_306730, sub_306F78
GFUNC(0x153744, u32, sub_153744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_153744{};
    t1 = *G<u32>(0x540a30);
    t2 = (u32)sub_306F78(t1, r0, 0, r3, f0, f1);
    t3 = (u32)sub_306730(t1, r0, r1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r0 + 0x14);
    cnd_153744 = t4 == (r0 + 0x14);
    r4 = t4;
    r6 = r1;
    r5 = r0 + 0x10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = r0 + 0x14;
    r1 = 0;
    if (!(cnd_153744)) {
    L_153788:
        t5 = (u32)sub_153744(r4 - 4, r6, 0, r3, f0, f1);
        t6 = *G<u32>(r4);
        r0 = r5 + 4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t6;
        if (t6 != (r5 + 4)) goto L_153788;
    }
    return r0;
}

// 0x1537ac: machine-generated draft
// not decompiled yet: sub_31C1A4, sub_31DFD0
GFUNC(0x1537ac, u32, sub_1537AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t7{}, t8{}, t9{};
    bool cnd_153834{};
    const Frame fr(240);   // 240 bytes of locals
    t1 = (u32)sub_31C1A4(fr + 0x40, 0x4b6ab8, 0x88, r3);
    *G<u32>(fr + 0xc8) = 0;
    t2 = *G<u8>(0x540e17);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0xffffffff;
    r6 = 0x22;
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
    r2 = 0;
    r11 = fr + 0x40;
    r0 = fr + 0;
    r3 = 0x3c;
L_15381c:
    t6 = *G<u32>(r11 + (r2 << 2));
    r12 = t6;
    if (t6 == r4) {
        return r2 + 7;
    }
    t7 = *G<float>(0x4b6b40);
    t8 = *G<float>(0x4b6b44);
    t9 = *G<float>(0x4b6b48);
    t10 = *G<float>(0x4b6b4c);
    t11 = *G<float>(0x4b6b50);
    t12 = *G<float>(0x4b6b54);
    t13 = *G<float>(0x4b6b58);
    t14 = *G<float>(0x4b6b5c);
    *G<float>(fr + 0) = t7;
    *G<float>(fr + 4) = t8;
    *G<float>(fr + 8) = t9;
    *G<float>(fr + 0xc) = t10;
    *G<float>(fr + 0x10) = t11;
    *G<float>(fr + 0x14) = t12;
    *G<float>(fr + 0x18) = t13;
    *G<float>(fr + 0x1c) = t14;
    t15 = *G<float>(0x4b6b60);
    t16 = *G<float>(0x4b6b64);
    t17 = *G<float>(0x4b6b68);
    t18 = *G<float>(0x4b6b6c);
    t19 = *G<float>(0x4b6b70);
    t20 = *G<float>(0x4b6b74);
    t21 = *G<float>(0x4b6b78);
    t22 = *G<float>(0x4b6b7c);
    *G<float>(fr + 0x20) = t15;
    *G<float>(fr + 0x24) = t16;
    *G<float>(fr + 0x28) = t17;
    *G<float>(fr + 0x2c) = t18;
    *G<float>(fr + 0x30) = t19;
    *G<float>(fr + 0x34) = t20;
    *G<float>(fr + 0x38) = t21;
    *G<float>(fr + 0x3c) = t22;
    t23 = *G<u32>(r0 + (((r4 ^ r12) & 0xf) << 2));
    t24 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 2)));
    t25 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 6)));
    t26 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 0xa)));
    t27 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 0xe)));
    t28 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 0x12)));
    t29 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 0x16)));
    t30 = *G<u32>(r0 + (((r4 ^ r12) >> 0x1c) << 2));
    t31 = (s32)r5 > (s32)(t30 + (((((t23 + t24) + (t25 + t26)) + t27) + t28) + t29));
    t32 = ((t31 != 0) ? (r2 + 7) : (t30 + (((((t23 + t24) + (t25 + t26)) + t27) + t28) + t29)));
    if (t31 != 0) { *G<u32>(fr + 0xc8) = t32; }
    cnd_153834 = (s32)(r2 + 1) < (s32)r6;
    r1 = t32;
    r10 = t27;
    r7 = t29;
    f0 = t15;
    f1 = t16;
    f2 = t17;
    f3 = t18;
    f4 = t19;
    f5 = t20;
    f6 = t21;
    f7 = t22;
    r8 = r3 & ((r4 ^ r12) >> 0x16);
    r9 = t28;
    r14 = r3 & ((r4 ^ r12) >> 0x12);
    r2 = r2 + 1;
    r12 = ((((t23 + t24) + (t25 + t26)) + t27) + t28) + t29;
    if (cnd_153834) goto L_15381c;
    return *G<u32>(fr + 0xc8);
}

// 0x1538ec: machine-generated draft
// not decompiled yet: sub_1697C0, sub_30663C, sub_306698, sub_3066F0, sub_307C38, sub_307E9C, sub_3084E0, sub_308980, sub_30A218, sub_320C24
GFUNC(0x1538ec, u32, sub_1538EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1539e4{}, cnd_153a54{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        if (r0 != 1) goto L_153a6c;
        goto L_15392c;
    }
    t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd0a0;
        r0 = t4;
        r1 = 0x4cd0a0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_153928:
    return r0;
L_15392c:
    t5 = (u32)sub_30A218(4);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_153a04;
    t6 = (u32)sub_3084E0();
    r4 = 0;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t6 > 0) ? 0x530640 : r6);
    if (t6 <= 0) goto L_153a6c;
L_153954:
    t8 = (u32)sub_1697C0(*G<u32>(r6) + 0x54, r4);
    r1 = r4;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_153a54;
    t9 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_153928;
    *G<u32>(fr + 0) = 0;
    t11 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u8>(t11 + 0xd5) = 0;
    *G<u32>(t11) = 0x4c844c;
    *G<u8>(t11 + 0xd6) = 0;
    *G<u8>(t11 + 0xd7) = 0;
    t12 = (u32)sub_3084E0();
    r4 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t12;
    r14 = 0;
    r5 = t11;
    r7 = ((t12 > 0) ? 1 : r7);
    if (t12 <= 0) goto L_1539fc;
L_1539c4:
    t14 = (u32)sub_30663C(*G<u32>(r6) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_153a40;
L_1539e4:
    t15 = (u32)sub_3084E0();
    cnd_1539e4 = t15 > ((r4 + 1) & 0xff);
    r0 = t15;
    r4 = (r4 + 1) & 0xff;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_1539e4) goto L_1539c4;
L_1539fc:
    return r5;
L_153a04:
    t16 = (u32)sub_320C24(0x1d8, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_153928;
    t18 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t18) = 0x4c77dc;
    t19 = (u32)sub_307C38(t18 + 0x1a8);
    t20 = (u32)sub_307C38(t19 + 0x18);
    return t20 - 0x1c0;
L_153a40:
    if (r4 == 0) { *G<u8>(r5 + 0xd5) = r7; }
    if (r4 == 0) goto L_1539e4;
    *G<u8>(r5 + 0xd6) = r7;
    goto L_1539fc;
L_153a54:
    t21 = (u32)sub_3084E0();
    cnd_153a54 = t21 > ((r4 + 1) & 0xff);
    r0 = t21;
    r4 = (r4 + 1) & 0xff;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_153a54) goto L_153954;
L_153a6c:
    return 0;
}

// 0x153a84: machine-generated draft
// not decompiled yet: sub_306590, sub_306698, sub_3066F0, sub_307E9C, sub_308980, sub_309370, sub_30A218, sub_320C24
GFUNC(0x153a84, u32, sub_153A84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_30A218(6);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t1 == 2) {
        t2 = (u32)sub_306590(0);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_153ad8;
    }
    t3 = (u32)sub_308980();
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t3) {
        case 0: goto L_153b18;
        case 1: goto L_153b40;
        case 2: goto L_153b98;
        case 3: goto L_153bec;
        case 4: goto L_153bd8;
    }
    goto L_153bec;
L_153ad8:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 8) = r4;
        t6 = (u32)sub_309370(r0, 0x57, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
        *G<u32>(t6) = 0x4ca7b0;
        r3 = 0;
        r2 = 0;
        r1 = 0x4ca7b0;
        r0 = t6;
        r14 = 0;
    }
L_153b10:
    return r0;
L_153b18:
    t7 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_153b10;
    t9 = (u32)sub_3066F0(r0);
    *G<u32>(t9) = 0x4cd0c0;
    return t9;
L_153b40:
    t10 = (u32)sub_30A218(7);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 2) goto L_153bec;
    t11 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_153b10;
    t13 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t13) = 0x4c77fc;
    t15 = *G<u32>(*G<u32>(0x5361e4) + 0x14);
    *G<u8>(t15 + 6) = *G<u8>(t15 + 6) & 0xfffffff7;
    return t13;
L_153b98:
    t17 = (u32)sub_30A218(7);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 2) goto L_153bec;
    t18 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_153b10;
    t20 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t20) = 0x4cab7c;
    return t20;
L_153bd8:
    t21 = (u32)sub_30A218(8);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 2) goto L_153bf8;
L_153bec:
    return 0;
L_153bf8:
    t22 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_153b10;
    *G<u32>(fr + 0) = r4;
    t24 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t24) = 0x4c8b2c;
    return t24;
}

// 0x153b10: machine-generated draft
GFUNC(0x153b10, u32, sub_153B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x153b18: machine-generated draft
// not decompiled yet: sub_153B10, sub_3066F0, sub_320C24
GFUNC(0x153b18, u32, sub_153B18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t2 = xr.r1;
    if (t1 == 0) return sub_153B10(t1);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    t3 = (u32)sub_3066F0(r0);
    *G<u32>(t3) = 0x4cd0c0;
    return t3;
}

// 0x153b40: machine-generated draft
// not decompiled yet: sub_153B10, sub_307E9C, sub_30A218, sub_320C24
GFUNC(0x153b40, u32, sub_153B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = (u32)sub_30A218(7);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 2) {
        t2 = (u32)sub_320C24(0x1a8, 0, 0, r3);
        t3 = xr.r1;
        if (t2 == 0) return sub_153B10(t2);
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        t4 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(t4) = 0x4c77fc;
        t6 = *G<u32>(*G<u32>(0x5361e4) + 0x14);
        *G<u8>(t6 + 6) = *G<u8>(t6 + 6) & 0xfffffff7;
        return t4;
    }
    return 0;
}

// 0x153b98: machine-generated draft
// not decompiled yet: sub_153B10, sub_307E9C, sub_30A218, sub_320C24
GFUNC(0x153b98, u32, sub_153B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_30A218(7);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 2) {
        t2 = (u32)sub_320C24(0x1a8, 0, 0, r3);
        t3 = xr.r1;
        if (t2 == 0) return sub_153B10(t2);
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        t4 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(t4) = 0x4cab7c;
        return t4;
    }
    return 0;
}

// 0x153c48: machine-generated draft
// not decompiled yet: sub_3066F0, sub_307B84, sub_307E9C, sub_308980, sub_308D0C, sub_308F3C, sub_30A218, sub_320C24
GFUNC(0x153c48, u32, sub_153C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        if (r0 != 1) goto L_153c9c;
        goto L_153c88;
    }
    t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd0e0;
        r0 = t4;
        r1 = 0x4cd0e0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_153c84:
    return r0;
L_153c88:
    t5 = (u32)sub_30A218(9);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_153ca4;
L_153c9c:
    return 0;
L_153ca4:
    t6 = (u32)sub_320C24(0x264, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_153c84;
    t8 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c781c;
    t9 = (u32)sub_307B84(t8 + 0x1a8, 0, 1);
    t10 = (u32)sub_308F3C(t9 + 0x9c);
    t11 = (u32)sub_308D0C(t10, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t10 - 0x244;
}

// 0x153d08: machine-generated draft
// not decompiled yet: sub_306698, sub_3066F0, sub_307B84, sub_307C38, sub_307E9C, sub_308030, sub_308980, sub_308D0C, sub_30A218, sub_31F1A0, sub_320C24
GFUNC(0x153d08, u32, sub_153D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_153e48{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        if (r0 == 1) goto L_153d50;
        if (r0 != 2) goto L_153dd0;
        goto L_153d94;
    }
    t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd100;
        r0 = t4;
        r1 = 0x4cd100;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_153d4c:
    return r0;
L_153d50:
    t5 = (u32)sub_30A218(0xa);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 2) goto L_153dd0;
    t6 = (u32)sub_320C24(0x1c0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_153d4c;
    t8 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c783c;
    t9 = (u32)sub_308030(t8 + 0x1a8);
    return t9 - 0x1a8;
L_153d94:
    t10 = (u32)sub_30A218(0x1c);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 2) goto L_153dd8;
    t11 = (u32)sub_30A218(0x1b);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t11 == 2) goto L_153e78;
    t12 = (u32)sub_30A218(0x1a);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_153edc;
L_153dd0:
    return 0;
L_153dd8:
    t13 = (u32)sub_320C24(0x2ec, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_153d4c;
    t15 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t15) = 0x4c785c;
    t16 = (u32)sub_307C38(t15 + 0x1a8);
    t17 = (u32)sub_307C38(t16 + 0x18);
    t18 = (u32)sub_307C38(t17 + 0x18);
    t19 = (u32)sub_307B84(t18 + 0x18, 0, 1);
    t20 = (u32)sub_31F1A0(t19 + 0x9c, 0x308f3c, 0x20);
    r1 = 0;
    r0 = t20;
    r2 = 0x20;
    r3 = 3;
    r14 = 0;
    r6 = 0x2cf;
    r5 = t20 - 0x28c;
    r4 = 0;
L_153e48:
    t21 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0x28c, r6, 1, 0, f0, f1, 0, 0, f2, f3);
    t22 = xr.r1;
    cnd_153e48 = ((r4 + 1) & 0xff) < 3;
    r3 = 0;
    r0 = r4 + 1;
    r2 = 0;
    r1 = t22;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_153e48) goto L_153e48;
    return r5;
L_153e78:
    t23 = (u32)sub_320C24(0x1bc, 0, 0, r3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 0) goto L_153d4c;
    *G<u32>(fr + 0) = r4;
    t25 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t25) = 0x4c7e24;
    t26 = (u32)sub_307C38(t25 + 0xd8);
    t27 = (u32)sub_307C38(t26 + 0x18);
    t28 = (u32)sub_307C38(t27 + 0x18);
    t29 = (u32)sub_307B84(t28 + 0x18, 0, 1);
    return t29 - 0x120;
L_153edc:
    t30 = (u32)sub_320C24(0x1bc, 0, 0, r3);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_153d4c;
    *G<u32>(fr + 0) = r4;
    t32 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t32) = 0x4c787c;
    t33 = (u32)sub_307C38(t32 + 0xd8);
    t34 = (u32)sub_307C38(t33 + 0x18);
    t35 = (u32)sub_307C38(t34 + 0x18);
    t36 = (u32)sub_307B84(t35 + 0x18, 0, 1);
    return t36 - 0x120;
}

// 0x153f5c: machine-generated draft
// not decompiled yet: sub_3066F0, sub_307B84, sub_307E9C, sub_308980, sub_308D0C, sub_308F3C, sub_30A218, sub_320C24
GFUNC(0x153f5c, u32, sub_153F5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        if ((r0 != 1) && (r0 != 2)) goto L_153fb4;
        goto L_153fa0;
    }
    t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd120;
        r0 = t4;
        r1 = 0x4cd120;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_153f9c:
    return r0;
L_153fa0:
    t5 = (u32)sub_30A218(0xb);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_153fbc;
L_153fb4:
    return 0;
L_153fbc:
    t6 = (u32)sub_320C24(0x264, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_153f9c;
    t8 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c789c;
    t9 = (u32)sub_307B84(t8 + 0x1a8, 0, 1);
    t10 = (u32)sub_308F3C(t9 + 0x9c);
    t11 = (u32)sub_308D0C(t10, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t10 - 0x244;
}

// 0x154020: machine-generated draft
// not decompiled yet: sub_306528, sub_3066F0, sub_307B84, sub_307C38, sub_307E9C, sub_307FB0, sub_308030, sub_308980, sub_308D0C, sub_308F3C, sub_30A218, sub_320C24
GFUNC(0x154020, u32, sub_154020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r5 = 0x2cf;
        if ((r0 == 1) || (r0 == 2)) goto L_154070;
        if (r0 == 4) goto L_15412c;
        goto L_154140;
    }
    t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd140;
        r0 = t4;
        r1 = 0x4cd140;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_15406c:
    return r0;
L_154070:
    t5 = (u32)sub_30A218(0xe);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 2) goto L_154140;
    t6 = (u32)sub_320C24(0x294, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_15406c;
    t8 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c78bc;
    t9 = (u32)sub_308F3C(t8 + 0x1a8);
    t10 = (u32)sub_307B84(t9 + 0x20, 0, 1);
    t11 = (u32)sub_308030(t10 + 0x9c);
    t12 = (u32)sub_308030(t11 + 0x18);
    t13 = (u32)sub_308D0C(t12 - 0xd4, r5, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 2;
    t15 = (u32)sub_307FB0(t12 - 0x18, 0x1d37838b, 0x95106400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 2;
    t16 = (u32)sub_307FB0(t12, 0x15be1ad4, 0xa735e400, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t12 - 0x27c;
    r5 = 2;
    goto L_1541b0;
L_15412c:
    t17 = (u32)sub_30A218(0x1d);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 2) goto L_154148;
L_154140:
    return 0;
L_154148:
    t18 = (u32)sub_320C24(0x27c, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_15406c;
    t20 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t20) = 0x4c8490;
    t21 = (u32)sub_307C38(t20 + 0x1a8);
    t22 = (u32)sub_308F3C(t21 + 0x18);
    t23 = (u32)sub_307B84(t22 + 0x20, 0, 1);
    t24 = (u32)sub_306528(t23 - 0x38, 0xa4);
    t25 = (u32)sub_308D0C(t23 - 0x20, r5, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = xr.r1;
    r1 = t26;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t23 - 0x1e0;
L_1541b0:
    return r4;
}

// 0x1541d8: machine-generated draft
// not decompiled yet: sub_1B4868, sub_1E67B0, sub_3064A4, sub_3064F0, sub_306500, sub_306510, sub_306698, sub_3066F0, sub_307B84, sub_307DD0, sub_307E9C, sub_307F4C, sub_308030, sub_308980, sub_308C28, sub_308CEC, sub_308D0C, sub_308F3C, sub_309358, sub_309370, sub_30A218, sub_320C24
GFUNC(0x1541d8, u32, sub_1541D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t32{}, t33{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        if (r0 != 2) goto L_15423c;
        goto L_154228;
    }
    t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd160;
        r0 = t4;
        r1 = 0x4cd160;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_15421c:
    return r0;
L_154228:
    t5 = (u32)sub_30A218(0xf);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_1542a0;
L_15423c:
    t6 = (u32)sub_306510();
    r0 = 0x26dbb295;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    r5 = 0;
    if (t6 != 0x26dbb295) goto L_1542e8;
    t7 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_15421c;
    *G<u32>(fr + 0) = r5;
    t9 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t9) = 0x4c78dc;
    t10 = (u32)sub_306500(0);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r14 = 0;
    r4 = t9;
    goto L_1543d8;
L_1542a0:
    t11 = (u32)sub_320C24(0x25c, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_15421c;
    t13 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t13) = 0x4c78fc;
    t14 = (u32)sub_308030(t13 + 0x1a8);
    t15 = (u32)sub_307B84(t14 + 0x18, 0, 1);
    return t15 - 0x1c0;
L_1542e8:
    t16 = (u32)sub_3064F0();
    r0 = ((t16 != 0) ? 1 : t16);
    r14 = 0;
    r2 = 0xd7e471e1;
    r1 = 0x889897b1;
    f16 = 0.0f;
    if (r4 != 0xd7e471e1) goto L_1543e8;
    if (r0 == 0) goto L_15443c;
    t17 = (u32)sub_320C24(0xf8, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_15421c;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t19 = (u32)sub_309370(r0, 0xe, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t19) = 0x4c9274;
    t20 = (u32)sub_308F3C(t19 + 0xd8);
    t21 = (u32)sub_309358(0xe);
    t22 = (u32)sub_307F4C(t20 - 0xc8, t21);
    *G<float>(fr + 0xc) = 7250.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 3850.0f;
    t24 = (u32)sub_307DD0(t20 - 0xc8, fr + 0xc);
    *G<u32>(fr + 0) = 1;
    t25 = (u32)sub_3064A4(t20 - 0xc8, 0, 0, 0, f16, 0.10000000149011612f, *G<u32>(fr + 0));
    t26 = (u32)sub_308CEC(t20 - 0xc8, 1);
    t27 = (u32)sub_308C28(t20 - 0xc8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_308D0C(t20, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = xr.r1;
    r3 = 0;
    r2 = 0;
    r1 = t30;
    r0 = t29;
    r14 = 0;
    r4 = t20 - 0xd8;
L_1543d8:
    return r4;
L_1543e8:
    if (r4 == r1) {
        t31 = (u32)sub_1B4868();
        t32 = *G<float>(t31);
        t33 = *G<float>(t31 + 8);
        r0 = t31;
        r14 = 0;
        f0 = t32;
        f1 = t33;
        if (!((t32 == f16) && ((t32 == f16) && (t33 == f16)))) {
            t34 = (u32)sub_320C24(0x10, 0, 0, r3);
            t35 = xr.r1;
            r0 = t34;
            r1 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t34 == 0) goto L_15421c;
            t36 = (u32)sub_1E67B0(r0);
            *G<u32>(t36) = 0x4c7e44;
            return t36;
        }
    }
L_15443c:
    return 0;
}

// 0x154480: machine-generated draft
// not decompiled yet: sub_306698, sub_3066F0, sub_307B40, sub_307E9C, sub_308980, sub_308D0C, sub_308EA4, sub_308F3C, sub_30A218, sub_320C24
GFUNC(0x154480, u32, sub_154480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308EA4(8, 0);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) goto L_1544ec;
    t3 = (u32)sub_308EA4(0x17, 1);
    t4 = xr.r1;
    r1 = t4;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_1544ec;
    t5 = (u32)sub_320C24(0x30, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t7 = (u32)sub_307B40(r0, 0x1000000);
        *G<u32>(t7) = 0x4c7ee4;
        t8 = (u32)sub_308F3C(t7 + 0x10);
        t9 = (u32)sub_308D0C(t8, 0x2d7, 1, 0, f0, f1, 0, 0, f2, f3);
        t10 = xr.r1;
        r1 = t10;
        r0 = t8 - 0x10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8 - 0x10;
    }
L_1544e8:
    return r0;
L_1544ec:
    t11 = (u32)sub_308980();
    r0 = t11;
    r1 = 0x4cd178;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r4 = 0x4cd180;
    switch (t11) {
        case 0: goto L_154528;
        case 1: goto L_154540;
        case 2: goto L_154650;
        case 3: goto L_154564;
        case 4: goto L_1545ac;
        case 5: goto L_1545f4;
        case 6: goto L_15463c;
    }
    goto L_154650;
L_154528:
    t12 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_1544e8;
    goto L_154554;
L_154540:
    t14 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_1544e8;
L_154554:
    t16 = (u32)sub_3066F0(r0);
    *G<u32>(t16) = r4;
    return t16;
L_154564:
    t17 = (u32)sub_30A218(0x11);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 2) goto L_154650;
    t18 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_1544e8;
    *G<u32>(fr + 0) = r5;
    t20 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t20) = 0x4c7e64;
    return t20;
L_1545ac:
    t21 = (u32)sub_30A218(0x13);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 2) goto L_154650;
    t22 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_1544e8;
    *G<u32>(fr + 0) = r5;
    t24 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t24) = 0x4c7e84;
    return t24;
L_1545f4:
    t25 = (u32)sub_30A218(0x12);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 2) goto L_154650;
    t26 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 0) goto L_1544e8;
    *G<u32>(fr + 0) = r5;
    t28 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t28) = 0x4c7ea4;
    return t28;
L_15463c:
    t29 = (u32)sub_30A218(0x14);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 2) goto L_154658;
L_154650:
    return 0;
L_154658:
    t30 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_1544e8;
    t32 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t32) = 0x4c7ec4;
    return t32;
}

// 0x1544e8: machine-generated draft
GFUNC(0x1544e8, u32, sub_1544E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x15463c: machine-generated draft
// not decompiled yet: sub_1544E8, sub_307E9C, sub_30A218, sub_320C24
GFUNC(0x15463c, u32, sub_15463C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_30A218(0x14);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        return 0;
    }
    t2 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t3 = xr.r1;
    if (t2 == 0) return sub_1544E8(t2);
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    t4 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t4) = 0x4c7ec4;
    return t4;
}

// 0x15469c: machine-generated draft
// not decompiled yet: sub_306494, sub_306510, sub_306698, sub_3066F0, sub_307B40, sub_307B84, sub_3085D8, sub_308710, sub_308980, sub_308F64, sub_30A218, sub_320C24
GFUNC(0x15469c, u32, sub_15469C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1547a0{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r4 = 0;
        if (r0 == 1) goto L_154728;
        if (r0 != 2) goto L_154784;
        goto L_154770;
    }
    t2 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd1a0;
        t5 = (u32)sub_308F64(t4 + 0xd8);
        t6 = (u32)sub_306494();
        t7 = (u32)sub_308710(t5, t6, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 0x5b8c38;
        t8 = (u32)sub_3085D8(t5, 2, 2, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t9 = xr.r1;
        r0 = t5 - 0xd8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5 - 0xd8;
    }
L_154724:
    return r0;
L_154728:
    t10 = (u32)sub_30A218(0x15);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 2) goto L_154784;
    t11 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_154724;
    *G<u32>(fr + 0) = r4;
    t13 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t13) = 0x4c8b6c;
    return t13;
L_154770:
    t14 = (u32)sub_30A218(0x16);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 2) goto L_1547ec;
L_154784:
    t15 = (u32)sub_306510();
    r0 = t15;
    r1 = ((t15 != 0xc828f14b) ? 0x3c472103 : 0xc828f14b);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t15 == 0xc828f14b) || (t15 == ((t15 != 0xc828f14b) ? 0x3c472103 : 0xc828f14b)))) {
        cnd_1547a0 = r0 != 0x173d0452;
        r1 = 0x173d0452;
        r0 = ((r0 != 0x173d0452) ? 0 : r0);
        if (cnd_1547a0) goto L_154724;
    }
    t16 = (u32)sub_320C24(0xb0, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_154724;
    t18 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t18) = 0x4c8b4c;
    t19 = (u32)sub_307B84(t18 + 0x10, 0, 1);
    *G<u8>(t19 + 0x9c) = r4;
    return t19 - 0x10;
L_1547ec:
    t20 = (u32)sub_320C24(0x10, 0, 0, r3);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_154724;
    t22 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t22) = 0x4c791c;
    return t22;
}

// 0x154838: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_307F4C, sub_3084E0, sub_3085D8, sub_308980, sub_308C28, sub_308D0C, sub_308D84, sub_308F3C, sub_309358, sub_30A218, sub_30A6B4, sub_31F1A0, sub_320C24

// 0x154a24: machine-generated draft
GFUNC(0x154a24, u32, sub_154A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x154a2c: machine-generated draft
// not decompiled yet: sub_30628C, sub_3062C4, sub_307C38, sub_307E9C, sub_307F4C, sub_308980, sub_3089DC, sub_308D0C, sub_308D84, sub_308F3C, sub_309358, sub_30A218, sub_30A6B4, sub_320C24, sub_4088DC
GFUNC(0x154a2c, u32, sub_154A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3089DC(0x34, 0x11);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_308980();
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 < 2) {
            t4 = (u32)sub_30A218(5);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 0) goto L_154abc;
        }
    }
    t5 = (u32)sub_30A218(5);
    r0 = ((t5 != 2) ? 0 : t5);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 2) goto L_154ab8;
    t6 = (u32)sub_320C24(0x1c0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_154ab8;
    t8 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c795c;
    t9 = (u32)sub_307C38(t8 + 0x1a8);
    t11 = (u32)sub_3062C4(t9, *G<u32>(0x4d1780), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t9 - 0x1a8;
L_154ab4:
    r0 = r4;
L_154ab8:
    return r0;
L_154abc:
    t12 = (u32)sub_320C24(0x150, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_154ab8;
    t14 = (u32)sub_309358(3);
    t18 = (u32)sub_4088DC(*G<u32>(*G<u32>(*G<u32>(0x5361e4) + 0x14) + 0x1a80), 2);
    t19 = (u32)sub_30628C(r0, 3, t18);
    *G<u32>(t19) = 0x4cd1fc;
    t20 = (u32)sub_30A6B4(t19 + 0xf4, 0);
    t21 = (u32)sub_308F3C(t20 + 0x18);
    t22 = (u32)sub_308F3C(t21 + 0x20);
    t23 = (u32)sub_307F4C(t22 - 0x38, t14);
    t25 = (u32)sub_3089DC(0x34, 0x11);
    if (t25 == 0) { t27 = (u32)sub_308D84(((t25 == 0) ? 3 : t25), 0, 0, 0, 0.0f); }
    t28 = (u32)sub_308D0C(t22 - 0x20, 0x2d2, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_308D0C(t22, 0x2dd, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = xr.r1;
    r4 = t22 - 0x12c;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t14;
    goto L_154ab4;
}

// 0x154ba4: machine-generated draft
// not decompiled yet: sub_306210, sub_30628C, sub_306528, sub_3077C0, sub_307DD0, sub_308D0C, sub_308F3C, sub_3091B4, sub_30921C, sub_30A218, sub_320C24
GFUNC(0x154ba4, u32, sub_154BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{}, t23{};
    bool cnd_154ba4{};
    const Frame fr(40);   // 40 bytes of locals
    cnd_154ba4 = r0 != 2;
    r4 = r0;
    r5 = r1;
    r0 = ((r0 != 2) ? 0 : r0);
    if (cnd_154ba4) goto L_154cd4;
    t1 = (u32)sub_320C24(0x118, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_154cd4;
    t3 = (u32)sub_30628C(r0, r4, r5);
    *G<u32>(t3) = 0x4c8bb0;
    *G<u8>(t3 + 0xf4) = 0;
    *G<u8>(t3 + 0xf5) = 0;
    *G<u8>(t3 + 0xf6) = 0;
    t4 = (u32)sub_308F3C(t3 + 0xf8);
    *G<float>(fr + 0) = 4400.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4450.0f;
    t5 = (u32)sub_30A218(5);
    r1 = 0;
    r2 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    f0 = 4450.0f;
    f1 = 4400.0f;
    f16 = 0.0f;
    r4 = t4 - 0xf8;
    f17 = 4.71238899230957f;
    f18 = 1.0f;
    r5 = 1;
    if (t5 == 1) {
        t6 = (u32)sub_3077C0(0xb, 0);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0xc) goto L_154ce0;
    }
    t7 = (u32)sub_3077C0(0xb, 1);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u8>(r4 + 0xf4) = r5;
        t8 = (u32)sub_3077C0(0xb, 1);
        t9 = (u32)sub_306210(0, t8);
        t10 = (u32)sub_306528(r4 + 0x24, t9);
        t11 = (u32)sub_307DD0(r4 + 0x24, fr + 0);
        t12 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, f17);
        t13 = (u32)sub_30921C(r4 + 0x24, 0x41, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t14 = xr.r1;
        t15 = xr.s1;
        r1 = t14;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
L_154cbc:
    t16 = (u32)sub_308D0C(r4 + 0xf8, 0x2d2, 1, 0, f0, f1, 0, 0, f2, f3);
    t17 = xr.r1;
    r1 = t17;
    r3 = 0;
    r2 = 0;
    r0 = r4;
    r14 = 0;
L_154cd4:
    return r0;
L_154ce0:
    *G<u8>(r4 + 0xf4) = r5;
    t18 = (u32)sub_306528(r4 + 0x24, 0x84);
    t19 = (u32)sub_307DD0(r4 + 0x24, fr + 0);
    t20 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, f17);
    t21 = (u32)sub_30921C(r4 + 0x24, 0x41, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t22 = xr.r1;
    t23 = xr.s1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t23;
    goto L_154cbc;
}

// 0x154d48: machine-generated draft
// not decompiled yet: sub_3062C4, sub_306698, sub_307C38, sub_308980, sub_30A218, sub_320C24
GFUNC(0x154d48, u32, sub_154D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        t2 = (u32)sub_30A218(5);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_154d70;
    }
    r0 = 0;
L_154d6c:
    return r0;
L_154d70:
    t3 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_154d6c;
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t5) = 0x4c797c;
    t6 = (u32)sub_307C38(t5 + 0xd8);
    t8 = (u32)sub_3062C4(t6, *G<u32>(0x4d1784), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    return t6 - 0xd8;
}

// 0x154dd0: machine-generated draft
// not decompiled yet: sub_306210, sub_30628C, sub_306528, sub_3077C0, sub_307DD0, sub_308D0C, sub_308F3C, sub_3091B4, sub_30921C, sub_30A218, sub_320C24
GFUNC(0x154dd0, u32, sub_154DD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{}, t23{};
    bool cnd_154dd0{};
    const Frame fr(40);   // 40 bytes of locals
    cnd_154dd0 = r0 != 1;
    r4 = r0;
    r5 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (cnd_154dd0) goto L_154f00;
    t1 = (u32)sub_320C24(0x118, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_154f00;
    t3 = (u32)sub_30628C(r0, r4, r5);
    *G<u32>(t3) = 0x4c8bec;
    *G<u8>(t3 + 0xf4) = 0;
    *G<u8>(t3 + 0xf5) = 0;
    *G<u8>(t3 + 0xf6) = 0;
    t4 = (u32)sub_308F3C(t3 + 0xf8);
    *G<float>(fr + 0) = 3900.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 5250.0f;
    t5 = (u32)sub_30A218(5);
    r1 = 0;
    r2 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    f0 = 5250.0f;
    f1 = 3900.0f;
    f16 = 0.0f;
    r4 = t4 - 0xf8;
    f17 = 4.71238899230957f;
    f18 = 1.0f;
    r5 = 1;
    if (t5 == 1) {
        t6 = (u32)sub_3077C0(0xb, 0);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0xd) goto L_154f0c;
    }
    t7 = (u32)sub_3077C0(0xb, 1);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u8>(r4 + 0xf4) = r5;
        t8 = (u32)sub_3077C0(0xb, 1);
        t9 = (u32)sub_306210(0, t8);
        t10 = (u32)sub_306528(r4 + 0x24, t9);
        t11 = (u32)sub_307DD0(r4 + 0x24, fr + 0);
        t12 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, f17);
        t13 = (u32)sub_30921C(r4 + 0x24, 0x41, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t14 = xr.r1;
        t15 = xr.s1;
        r1 = t14;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
L_154ee8:
    t16 = (u32)sub_308D0C(r4 + 0xf8, 0x2d2, 1, 0, f0, f1, 0, 0, f2, f3);
    t17 = xr.r1;
    r1 = t17;
    r3 = 0;
    r2 = 0;
    r0 = r4;
    r14 = 0;
L_154f00:
    return r0;
L_154f0c:
    *G<u8>(r4 + 0xf4) = r5;
    t18 = (u32)sub_306528(r4 + 0x24, 0x84);
    t19 = (u32)sub_307DD0(r4 + 0x24, fr + 0);
    t20 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, f17);
    t21 = (u32)sub_30921C(r4 + 0x24, 0x41, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t22 = xr.r1;
    t23 = xr.s1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t23;
    goto L_154ee8;
}

// 0x154f74: machine-generated draft
// not decompiled yet: sub_3062C4, sub_306698, sub_307C38, sub_308980, sub_30A218, sub_320C24
GFUNC(0x154f74, u32, sub_154F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        t2 = (u32)sub_30A218(5);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_154f9c;
    }
    r0 = 0;
L_154f98:
    return r0;
L_154f9c:
    t3 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_154f98;
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t5) = 0x4c799c;
    t6 = (u32)sub_307C38(t5 + 0xd8);
    t8 = (u32)sub_3062C4(t6, *G<u32>(0x4d1788), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    return t6 - 0xd8;
}

// 0x154ffc: machine-generated draft
// not decompiled yet: sub_306210, sub_30628C, sub_306528, sub_3077C0, sub_307DD0, sub_308D0C, sub_308F3C, sub_3091B4, sub_30921C, sub_30A218, sub_320C24
GFUNC(0x154ffc, u32, sub_154FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{}, t23{};
    bool cnd_154ffc{};
    const Frame fr(40);   // 40 bytes of locals
    cnd_154ffc = r0 != 1;
    r4 = r0;
    r5 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (cnd_154ffc) goto L_15512c;
    t1 = (u32)sub_320C24(0x118, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_15512c;
    t3 = (u32)sub_30628C(r0, r4, r5);
    *G<u32>(t3) = 0x4c8c28;
    *G<u8>(t3 + 0xf4) = 0;
    *G<u8>(t3 + 0xf5) = 0;
    *G<u8>(t3 + 0xf6) = 0;
    t4 = (u32)sub_308F3C(t3 + 0xf8);
    *G<float>(fr + 0) = 3850.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 3450.0f;
    t5 = (u32)sub_30A218(5);
    r1 = 0;
    r2 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    f0 = 3450.0f;
    f1 = 3850.0f;
    f16 = 0.0f;
    r4 = t4 - 0xf8;
    f17 = 1.5707963705062866f;
    f18 = 1.0f;
    r5 = 1;
    if (t5 == 1) {
        t6 = (u32)sub_3077C0(0xb, 0);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0xe) goto L_155138;
    }
    t7 = (u32)sub_3077C0(0xb, 1);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u8>(r4 + 0xf4) = r5;
        t8 = (u32)sub_3077C0(0xb, 1);
        t9 = (u32)sub_306210(0, t8);
        t10 = (u32)sub_306528(r4 + 0x24, t9);
        t11 = (u32)sub_307DD0(r4 + 0x24, fr + 0);
        t12 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, f17);
        t13 = (u32)sub_30921C(r4 + 0x24, 0x41, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t14 = xr.r1;
        t15 = xr.s1;
        r1 = t14;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
L_155114:
    t16 = (u32)sub_308D0C(r4 + 0xf8, 0x2d2, 1, 0, f0, f1, 0, 0, f2, f3);
    t17 = xr.r1;
    r1 = t17;
    r3 = 0;
    r2 = 0;
    r0 = r4;
    r14 = 0;
L_15512c:
    return r0;
L_155138:
    *G<u8>(r4 + 0xf4) = r5;
    t18 = (u32)sub_306528(r4 + 0x24, 0x84);
    t19 = (u32)sub_307DD0(r4 + 0x24, fr + 0);
    t20 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, f17);
    t21 = (u32)sub_30921C(r4 + 0x24, 0x41, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t22 = xr.r1;
    t23 = xr.s1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t23;
    goto L_155114;
}

// 0x1551a0: machine-generated draft
GFUNC(0x1551a0, u32, sub_1551A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1551a8: machine-generated draft
GFUNC(0x1551a8, u32, sub_1551A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1551b0: machine-generated draft
GFUNC(0x1551b0, u32, sub_1551B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1551b8: machine-generated draft
GFUNC(0x1551b8, u32, sub_1551B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1551c0: machine-generated draft
GFUNC(0x1551c0, u32, sub_1551C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1551c8: machine-generated draft
// not decompiled yet: sub_3061A4, sub_308980, sub_30A218, sub_320C24
GFUNC(0x1551c8, u32, sub_1551C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_308980();
    r0 = (((t1 != 0) && (t1 != 1)) ? 0 : t1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = (u32)sub_30A218(0x10);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_155218;
        t3 = (u32)sub_320C24(0x284, 0, 0, r3);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_3061A4(r0, 0x2e, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(t5) = 0x4c84d0;
            r1 = 0x4c84d0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_155214:
    return r0;
L_155218:
    t6 = (u32)sub_320C24(0x280, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_155214;
    t8 = (u32)sub_3061A4(r0, 0x2e, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c79f8;
    return t8;
}

// 0x155248: machine-generated draft
// not decompiled yet: sub_3061A4, sub_308980, sub_30A218, sub_320C24
GFUNC(0x155248, u32, sub_155248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_308980();
    r0 = (((t1 != 0) && (t1 != 1)) ? 0 : t1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = (u32)sub_30A218(0x10);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_155298;
        t3 = (u32)sub_320C24(0x284, 0, 0, r3);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_3061A4(r0, 0x2f, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(t5) = 0x4c84f0;
            r1 = 0x4c84f0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_155294:
    return r0;
L_155298:
    t6 = (u32)sub_320C24(0x280, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_155294;
    t8 = (u32)sub_3061A4(r0, 0x2f, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c7a18;
    return t8;
}

// 0x1552c8: machine-generated draft
// not decompiled yet: sub_3061A4, sub_308980, sub_30A218, sub_320C24
GFUNC(0x1552c8, u32, sub_1552C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_308980();
    r0 = (((t1 != 0) && (t1 != 1)) ? 0 : t1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = (u32)sub_30A218(0x10);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_155318;
        t3 = (u32)sub_320C24(0x284, 0, 0, r3);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_3061A4(r0, 0x30, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(t5) = 0x4c8510;
            r1 = 0x4c8510;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_155314:
    return r0;
L_155318:
    t6 = (u32)sub_320C24(0x280, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_155314;
    t8 = (u32)sub_3061A4(r0, 0x30, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c7a38;
    return t8;
}

// 0x155340: machine-generated draft
// not decompiled yet: sub_3061A4, sub_308980, sub_30A218, sub_320C24
GFUNC(0x155340, u32, sub_155340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r7{}, r8{}, r10{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool fc_155340_eq{};
    t1 = (u32)sub_308980();
    r7 = (fc_155340_eq ? (r12 - lsrr((fc_155340_eq ? (r12 - lslr(r0, r5)) : r8), r10)) : r7);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = (fc_155340_eq ? (r12 - lslr(r0, r5)) : r8);
    r0 = (((t1 != 0) && (t1 != 1)) ? 0 : t1);
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = (u32)sub_30A218(0x10);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_155398;
        t3 = (u32)sub_320C24(0x284, 0, 0, r3);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_3061A4(r0, 0x31, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(t5) = 0x4c8530;
            r1 = 0x4c8530;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_155394:
    return r0;
L_155398:
    t6 = (u32)sub_320C24(0x280, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_155394;
    t8 = (u32)sub_3061A4(r0, 0x31, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c7a58;
    return t8;
}
