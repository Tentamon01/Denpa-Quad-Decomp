// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2c71f0: machine-generated draft
// not decompiled yet: sub_2C70B4, sub_2C7124, sub_2EC96C
GFUNC(0x2c71f0, u32, sub_2C71F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{};
    bool cnd_2c723c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x490828);
    r3 = 0x490828;
    r4 = r0;
    r12 = t1;
    r0 = ((t1 != r1) ? 1 : 0);
    if (t1 != r1) {
    L_2c7214:
        t2 = *G<u32>(r3 + ((r0 + (r0 << 2)) << 3));
        r12 = r3 + ((r0 + (r0 << 2)) << 3);
        r5 = t2;
        if (t2 != r1) {
            t3 = *G<u32>(r12 + 0x28);
            r12 = t3;
            if (t3 == r1) {
                r0 = r0 + 1;
            } else {
                cnd_2c723c = (r0 + 2) < 0xcd;
                r0 = r0 + 2;
                if (cnd_2c723c) goto L_2c7214;
                r0 = 0xffffffff;
            }
        }
    }
    r0 = r3 + ((r0 + (r0 << 2)) << 3);
    switch (r2) {
        case 0: goto L_2c7288;
        case 1: goto L_2c7290;
        case 2: goto L_2c7298;
        case 3: goto L_2c72a0;
        case 4: goto L_2c72a8;
        case 5: goto L_2c72b0;
        case 6: goto L_2c72b8;
        case 7: goto L_2c72c0;
        case 8: goto L_2c72c8;
        case 9: goto L_2c72d0;
    }
    goto L_2c72d8;
L_2c7288:
    r6 = *G<u32>(r0);
    goto L_2c72dc;
L_2c7290:
    r6 = *G<u32>(r0 + 4);
    goto L_2c72dc;
L_2c7298:
    r6 = *G<u32>(r0 + 8);
    goto L_2c72dc;
L_2c72a0:
    r6 = *G<u32>(r0 + 0xc);
    goto L_2c72dc;
L_2c72a8:
    r6 = *G<u32>(r0 + 0x10);
    goto L_2c72dc;
L_2c72b0:
    r6 = *G<u32>(r0 + 0x14);
    goto L_2c72dc;
L_2c72b8:
    r6 = *G<u32>(r0 + 0x18);
    goto L_2c72dc;
L_2c72c0:
    r6 = *G<u32>(r0 + 0x1c);
    goto L_2c72dc;
L_2c72c8:
    r6 = *G<u32>(r0 + 0x20);
    goto L_2c72dc;
L_2c72d0:
    r6 = *G<u32>(r0 + 0x24);
    goto L_2c72dc;
L_2c72d8:
    r6 = 0xffffffff;
L_2c72dc:
    t15 = (u32)sub_2EC96C(*G<u32>(0x540c78), 0xa2c14c00, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = t15;
    *G<u32>(fr + 4) = t15 + 4;
    t16 = *G<u32>(t15);
    *G<u32>(fr + 8) = (t15 + 4) + ((t16 + (t16 << 1)) << 2);
    *G<u32>(fr + 0xc) = (t15 + 4) + ((t16 + (t16 << 1)) << 2);
    t17 = (u32)sub_2C7124(fr + 0, r6);
    t18 = (u32)sub_2C70B4(fr + 0, r6);
    *G<u32>(r4 + 4) = t18;
    *G<u32>(r4) = t17;
    return t18;
}

// 0x2c7358: machine-generated draft
// not decompiled yet: sub_2F088C, sub_2F0A10, sub_2F97E8, sub_303DFC, sub_303E90, sub_304050, sub_4012C4
GFUNC(0x2c7358, u32, sub_2C7358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t12{}, t14{}, t16{}, t2{}, t3{}, t6{};
    float t8{}, t9{};
    t2 = (u32)sub_4012C4(0, 1);
    t3 = (u32)sub_303DFC(4, ((r0 == 0) ? 0x23 : 0x30), 0, 0, 0.0f, f1);
    t6 = vcall(t3, 7, 0, 0);
    t9 = xr.s1;
    t8 = xr.s0;
    t10 = (u32)sub_2F0A10(*G<u32>(0x5334bc), 0, 0x1000, 0, t8, t9);
    t12 = (u32)sub_2F088C(*G<u32>(0x4e7eb4));
    t14 = (u32)sub_304050(*G<u32>(0x540a10), t3, 1, 0, 0.0f, 0.0f);
    t16 = (u32)sub_303E90(*G<u32>(0x540a10), 4);
    r4 = 0x540a10;
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t10;
    if (t10 == 0) {
        return sub_2F97E8(0x2e, 0, 0, 0, 0.20000000298023224f, f1);
    }
    return r0;
}

// 0x2c7428: machine-generated draft
// not decompiled yet: sub_1EEC28, sub_2F1734, sub_2F53CC, sub_2F5608, sub_2F613C, sub_2FD2E8, sub_2FD2FC, sub_308790, sub_31F1A0, sub_3C49CC

// 0x2c7508: machine-generated draft
// not decompiled yet: sub_2E8BFC, sub_2E8EFC, sub_2EE344, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2F97E8, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448
GFUNC(0x2c7508, u32, sub_2C7508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t6{}, t7{}, t8{};
    float t10{}, t11{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    if (r1 == 0) return r0;
    t1 = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 4) = *G<u32>(t1 + 0x14);
    *G<u32>(fr + 8) = *G<u32>(t1 + 0x18);
    *G<u32>(fr + 0xc) = *G<u32>(t1 + 0x1c);
    t6 = (u32)sub_2E8EFC(r0 + 0x10, 1);
    t7 = (u32)sub_2EEA3C(r0 + 0x10, 0, 0, 0);
    t8 = (u32)sub_304448(r0 + 0x10);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 4);
    t10 = *G<float>(fr + 8);
    t11 = *G<float>(fr + 0xc);
    *G<float>(fr + 0x1c) = t10 + 1300.0f;
    *G<float>(fr + 0x20) = t11 + 2000.0f;
    t12 = (u32)sub_304378(r0 + 0x10, fr + 0x18, fr + 4, 0x5b8c20);
    t14 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_303F0C();
    t16 = (u32)sub_2EE8C4(r0 + 0x10, 2, 0, 0, 1800.0f, 1.0f);
    t17 = (u32)sub_2EE858(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_303FB4(0x25, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2F97E8(r2, r3, t2, 0, 0.20000000298023224f, 0.0f);
    t21 = (u32)sub_303F58(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_303F0C();
    t23 = (u32)sub_2E8EFC(r0 + 0x10, 0);
    t24 = (u32)sub_2E8BFC(r0 + 0x10, 0, 0, 0, 0.0f);
    t25 = (u32)sub_2EE344(r0 + 0x10);
    return t25;
}

// 0x2c7650: machine-generated draft
GFUNC(0x2c7650, u32, sub_2C7650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t3 = vcallx(r0, 8, r1, r2, *G<u32>(*G<u32>(r0) + 0x20), f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r5 = r3;
    r7 = r1;
    r6 = r2;
    r14 = 0;
    r0 = t3;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    if (t3 == 0) {
        t4 = *G<u8>(r4 + 0x33);
        t5 = *G<u8>(r4 + 0x32);
        t6 = (((s32)(r7 & 7) >= (s32)4) ? ((((s32)(r6 & 7) >= (s32)4) ? 8 : 0) + 4) : (((s32)(r6 & 7) >= (s32)4) ? 8 : 0));
        t7 = (((s32)(((s32)(r6 & 7) >= (s32)4) ? ((r6 & 7) - 4) : (r6 & 7)) >= (s32)2) ? (t6 + 2) : t6);
        t8 = (((s32)(((s32)(r6 & 7) >= (s32)4) ? ((r6 & 7) - 4) : (r6 & 7)) >= (s32)2) ? ((((s32)(r6 & 7) >= (s32)4) ? ((r6 & 7) - 4) : (r6 & 7)) - 2) : (((s32)(r6 & 7) >= (s32)4) ? ((r6 & 7) - 4) : (r6 & 7)));
        t9 = (((s32)(((s32)(r7 & 7) >= (s32)4) ? ((r7 & 7) - 4) : (r7 & 7)) >= (s32)2) ? (t7 + 1) : t7);
        t10 = (((s32)(((s32)(r7 & 7) >= (s32)4) ? ((r7 & 7) - 4) : (r7 & 7)) >= (s32)2) ? ((((s32)(r7 & 7) >= (s32)4) ? ((r7 & 7) - 4) : (r7 & 7)) - 2) : (((s32)(r7 & 7) >= (s32)4) ? ((r7 & 7) - 4) : (r7 & 7)));
        t11 = ((t5 * (((u32)((s32)r6 >> 3) * t4) + (u32)((s32)r7 >> 3))) << 6) + ((t5 * t9) << 2);
        t12 = (((s32)t10 >= (s32)1) ? ((((s32)t8 >= (s32)1) ? (t11 + (t5 << 1)) : t11) + t5) : (((s32)t8 >= (s32)1) ? (t11 + (t5 << 1)) : t11));
        r12 = (t5 * (((u32)((s32)r6 >> 3) * t4) + (u32)((s32)r7 >> 3))) << 6;
        r0 = t12;
        r3 = t5;
        r2 = t8;
        r1 = t10;
        if (t5 != 1) {
            if (r3 == 2) goto L_2c7714;
            if (r3 != 4) goto L_2c7728;
            goto L_2c7720;
        }
        t13 = *G<u32>(r4 + 0x1c);
        *G<u8>(t13 + r0) = r5;
        r1 = t13;
        goto L_2c7728;
    L_2c7714:
        t14 = *G<u32>(r4 + 0x1c);
        *G<u16>(t14 + r0) = r5;
        r1 = t14;
        goto L_2c7728;
    L_2c7720:
        t15 = *G<u32>(r4 + 0x1c);
        *G<u32>(t15 + r0) = r5;
        r1 = t15;
    L_2c7728:
        t16 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t16 | lslr(1, (r0 >> 0x14));
        r1 = t16;
        r0 = t16 | lslr(1, (r0 >> 0x14));
        r2 = 1;
    }
    return r0;
}

// 0x2c7740: machine-generated draft
// not decompiled yet: sub_320F2C
GFUNC(0x2c7740, u32, sub_2C7740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x10);
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)sub_320F2C(*G<u32>(0x540988), r1, 0, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x2c776c: machine-generated draft
// not decompiled yet: sub_2F2ED4, sub_321AB0
GFUNC(0x2c776c, u32, sub_2C776C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x10);
    r5 = r0;
    r4 = t1;
    r6 = 0;
    if (t1 != 0) {
    L_2c7784:
        t3 = (u32)sub_321AB0(*G<u32>(r4), 0, 0, r3);
        t4 = xr.r1;
        t5 = *G<u32>(r4 + 4);
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5;
        if (t5 != 0) goto L_2c7784;
        t6 = *G<u32>(r5 + 0x10);
        r0 = t6;
        if (t6 != 0) {
        L_2c77a4:
            t7 = *G<u32>(r0 + 4);
            t8 = (u32)sub_2F2ED4(r0);
            t9 = xr.r1;
            r4 = t7;
            r0 = t7;
            r1 = t9;
            r2 = 0;
            r14 = 0;
            if (t7 != 0) goto L_2c77a4;
            *G<u32>(r5 + 0x10) = r6;
        }
    }
    *G<u32>(r5 + 0x14) = r6;
    *G<u32>(r5 + 0x18) = r6;
    *G<u8>(r5) = r6;
    t10 = *G<u32>(r5 + 0x10);
    r5 = r5 + 0x10;
    r0 = t10;
    if (t10 != 0) {
    L_2c77d4:
        t11 = *G<u32>(r0 + 4);
        t12 = (u32)sub_2F2ED4(r0);
        t13 = xr.r1;
        r4 = t11;
        r0 = t11;
        r1 = t13;
        r2 = 0;
        r14 = 0;
        if (t11 != 0) goto L_2c77d4;
    }
    *G<u32>(r5) = r6;
    return r5 - 0x10;
}

// 0x2c7834: machine-generated draft
// not decompiled yet: sub_12C770, sub_12C898, sub_190908, sub_1A732C, sub_1A73E4, sub_2DA204, sub_2F2EF8, sub_2F3050, sub_2F31AC, sub_2F3740, sub_2F9E4C, sub_2F9F08, sub_30A96C, sub_311BA0, sub_314FE8, sub_3151A8, sub_3154D8, sub_31552C, sub_31C880, sub_3D302C, sub_40C1B0, sub_40C254, sub_41BA7C
GFUNC(0x2c7834, u32, sub_2C7834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t100{}, t113{}, t114{}, t115{}, t117{}, t121{}, t125{}, t126{}, t13{}, t133{}, t134{}, t135{}, t136{}, t138{}, t14{}, t2{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t63{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t83{}, t9{}, t91{}, t92{}, t94{}, t99{};
    float t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t12{}, t139{}, t140{}, t141{}, t142{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t35{}, t36{}, t37{}, t44{}, t45{}, t46{}, t64{}, t66{}, t68{}, t69{}, t84{}, t86{}, t88{}, t89{};
    const Frame fr(328);   // 328 bytes of locals
    t1 = *G<u16>(r0);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r5 = t1;
    r6 = t2;
    r7 = t3;
    if ((t1 & 0x10) != 0) {
        t4 = *G<u32>(r7 + 0x48);
        r0 = t4;
        f16 = 0.0f;
        if (t4 != 0) {
            t6 = (u32)sub_31552C(r6, *G<u16>(r4 + 6), fr + 0x30, r3, f0, f1, 0, 0, f2, f3);
            t7 = xr.r1;
            t8 = *G<u32>(r7 + 0x4c);
            r1 = t7;
            r2 = 0;
            r0 = t8;
            r3 = 0;
            r14 = 0;
            if ((t8 & 0x80) != 0) {
                t9 = *G<u32>(r7 + 0x10);
                t10 = *G<float>(fr + 0x3c);
                t11 = *G<float>(fr + 0x4c);
                t12 = *G<float>(fr + 0x5c);
                r0 = t9;
                f17 = t10;
                f18 = t11;
                f19 = t12;
                r6 = fr + 0x90;
                if ((t9 & 8) != 0) {
                    t13 = (u32)sub_2F2EF8(r7 + 0x2c, r7 + 0x38, r2, r3);
                    r1 = 0;
                    r0 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t14 = (u32)sub_311BA0(r6, r7 + 0x2c);
                r1 = 0;
                r0 = t14;
                r14 = 0;
                if ((r5 & 4) != 0) {
                    t15 = *G<float>(fr + 0x30);
                    t16 = *G<float>(fr + 0x40);
                    t17 = *G<float>(fr + 0x50);
                    t18 = *G<float>(fr + 0x44);
                    t19 = *G<float>(fr + 0x54);
                    t20 = (!((((t15 * t15) + t16 * t16) + t17 * t17) <= f16) ? sqrtf((((t15 * t15) + t16 * t16) + t17 * t17)) : t17);
                    t21 = *G<float>(fr + 0x34);
                    t22 = *G<float>(fr + 0x48);
                    t23 = *G<float>(fr + 0x58);
                    t24 = (!((((t21 * t21) + t18 * t18) + t19 * t19) <= f16) ? sqrtf((((t21 * t21) + t18 * t18) + t19 * t19)) : t19);
                    t25 = *G<float>(fr + 0x38);
                    t26 = (!((((t25 * t25) + t22 * t22) + t23 * t23) <= f16) ? sqrtf((((t25 * t25) + t22 * t22) + t23 * t23)) : f16);
                    *G<float>(fr + 0x20) = t26;
                    *G<float>(fr + 0x18) = (((((t15 * t15) + t16 * t16) + t17 * t17) <= f16) ? f16 : t20);
                    *G<float>(fr + 0x1c) = (((((t21 * t21) + t18 * t18) + t19 * t19) <= f16) ? f16 : t24);
                    f0 = ((t25 * t25) + t22 * t22) + t23 * t23;
                    f2 = (((((t21 * t21) + t18 * t18) + t19 * t19) <= f16) ? f16 : t24);
                    f1 = (((((t15 * t15) + t16 * t16) + t17 * t17) <= f16) ? f16 : t20);
                    r0 = fr + 0x18;
                    f3 = t23;
                    f4 = t22;
                    f16 = t26;
                }
                *G<u32>(fr + 0x34) = 0;
                *G<u32>(fr + 0x30) = 0x3f800000;
                *G<u32>(fr + 0x38) = 0;
                *G<float>(fr + 0x3c) = f17;
                *G<u32>(fr + 0x40) = 0;
                *G<u32>(fr + 0x44) = 0x3f800000;
                *G<u32>(fr + 0x48) = 0;
                *G<float>(fr + 0x4c) = f18;
                *G<u32>(fr + 0x50) = 0;
                *G<u32>(fr + 0x54) = 0;
                *G<u32>(fr + 0x58) = 0x3f800000;
                *G<float>(fr + 0x5c) = f19;
                t27 = (u32)sub_30A96C(fr + 0x60, fr + 0x90, 1);
                t28 = (u32)sub_314FE8(fr + 0x30, fr + 0x30, fr + 0x60);
                r0 = t28;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if ((r5 & 4) == 0) goto L_2c7c28;
                t29 = (u32)sub_2F31AC(fr + 0x30, fr + 0x30, fr + 0x18);
                r1 = fr + 0x30;
                r2 = fr + 0x18;
                r0 = t29;
                r14 = 0;
            } else {
                r0 = 7 & ~r5;
                if ((7 & ~r5) != 0) {
                    if ((r5 & 3) != 0) {
                        t30 = *G<u32>(r4 + 0x10);
                        r0 = t30;
                        if (t30 != 0) {
                            t31 = *G<u16>(r4);
                            r0 = t31;
                            if ((t31 & 0x200) != 0) {
                                t32 = (u32)sub_40C254(r6, fr + 0xc0);
                                *G<float>(fr + 0xec) = f16;
                                *G<float>(fr + 0xdc) = f16;
                                *G<float>(fr + 0xcc) = f16;
                                t33 = (u32)sub_31C880(fr + 0xf0, fr + 0xc0);
                                t34 = (u32)sub_2F3740(fr + 0xf0, fr + 0xf0);
                                t35 = *G<float>(fr + 0x3c);
                                t36 = *G<float>(fr + 0x4c);
                                t37 = *G<float>(fr + 0x5c);
                                *G<u32>(fr + 0x64) = 0;
                                *G<u32>(fr + 0x60) = 0x3f800000;
                                *G<u32>(fr + 0x68) = 0;
                                *G<float>(fr + 0x6c) = -t35;
                                *G<u32>(fr + 0x70) = 0;
                                *G<u32>(fr + 0x74) = 0x3f800000;
                                *G<u32>(fr + 0x78) = 0;
                                *G<float>(fr + 0x7c) = -t36;
                                *G<u32>(fr + 0x80) = 0;
                                *G<u32>(fr + 0x84) = 0;
                                *G<u32>(fr + 0x88) = 0x3f800000;
                                *G<float>(fr + 0x8c) = -t37;
                                t38 = (u32)sub_314FE8(fr + 0x30, fr + 0x60, fr + 0x30);
                                t39 = (u32)sub_314FE8(fr + 0x30, fr + 0xf0, fr + 0x30);
                                t41 = (u32)sub_2F3050(fr + 0x30, *G<u32>(r4 + 0x10), fr + 0x30);
                                t42 = (u32)sub_314FE8(fr + 0x30, fr + 0xc0, fr + 0x30);
                                *G<u32>(fr + 0x94) = 0;
                                *G<u32>(fr + 0x90) = 0x3f800000;
                                *G<u32>(fr + 0x98) = 0;
                                *G<float>(fr + 0x9c) = t35;
                                *G<u32>(fr + 0xa0) = 0;
                                *G<u32>(fr + 0xa4) = 0x3f800000;
                                *G<u32>(fr + 0xa8) = 0;
                                *G<float>(fr + 0xac) = t36;
                                *G<u32>(fr + 0xb0) = 0;
                                *G<u32>(fr + 0xb4) = 0;
                                *G<u32>(fr + 0xb8) = 0x3f800000;
                                *G<float>(fr + 0xbc) = t37;
                                t43 = (u32)sub_314FE8(fr + 0x30, fr + 0x90, fr + 0x30);
                                r1 = 0;
                                r0 = t43;
                                r14 = 0;
                                r2 = 0;
                                f16 = t35;
                                f17 = t36;
                                f18 = t37;
                                goto L_2c7c10;
                            }
                            t44 = *G<float>(fr + 0x3c);
                            t45 = *G<float>(fr + 0x4c);
                            t46 = *G<float>(fr + 0x5c);
                            *G<u32>(fr + 0x64) = 0;
                            *G<u32>(fr + 0x60) = 0x3f800000;
                            *G<u32>(fr + 0x68) = 0;
                            *G<float>(fr + 0x6c) = -t44;
                            *G<u32>(fr + 0x70) = 0;
                            *G<u32>(fr + 0x74) = 0x3f800000;
                            *G<u32>(fr + 0x78) = 0;
                            *G<float>(fr + 0x7c) = -t45;
                            *G<u32>(fr + 0x80) = 0;
                            *G<u32>(fr + 0x84) = 0;
                            *G<u32>(fr + 0x88) = 0x3f800000;
                            *G<float>(fr + 0x8c) = -t46;
                            t47 = (u32)sub_314FE8(fr + 0x30, fr + 0x60, fr + 0x30);
                            t49 = (u32)sub_2F3050(fr + 0x30, *G<u32>(r4 + 0x10), fr + 0x30);
                            *G<u32>(fr + 0x94) = 0;
                            *G<u32>(fr + 0x90) = 0x3f800000;
                            *G<u32>(fr + 0x98) = 0;
                            *G<float>(fr + 0x9c) = t44;
                            *G<u32>(fr + 0xa0) = 0;
                            *G<u32>(fr + 0xa4) = 0x3f800000;
                            *G<u32>(fr + 0xa8) = 0;
                            *G<float>(fr + 0xac) = t45;
                            *G<u32>(fr + 0xb0) = 0;
                            *G<u32>(fr + 0xb4) = 0;
                            *G<u32>(fr + 0xb8) = 0x3f800000;
                            *G<float>(fr + 0xbc) = t46;
                            t50 = (u32)sub_314FE8(fr + 0x30, fr + 0x90, fr + 0x30);
                            f16 = t44;
                            f17 = t45;
                            f18 = t46;
                            r0 = t50;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                        } else {
                            t51 = (u32)sub_12C770(fr + 0x88, 0x59, 0, 0, 0.39269909262657166f);
                            t52 = (u32)sub_314FE8(fr + 0x30, fr + 0x88, fr + 0x30);
                            t53 = (u32)sub_190908(fr + 0x60);
                            t54 = (u32)sub_41BA7C(fr + 0x30, fr + 0x60);
                            t55 = (u32)sub_3D302C(fr + 0x30, fr + 0x60);
                            t56 = (u32)sub_12C770(fr + 0x88, 0x59, 0, 0, -0.39269909262657166f);
                            t57 = (u32)sub_314FE8(fr + 0x30, fr + 0x88, fr + 0x30);
                            r1 = 0;
                            r0 = fr + 0x60;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    L_2c7c10:
                        if ((r5 & 8) != 0) {
                            t58 = (u32)sub_2F31AC(fr + 0x30, fr + 0x30, r7 + 0x20);
                            r1 = fr + 0x30;
                            r2 = r7 + 0x20;
                            r0 = t58;
                            r14 = 0;
                        }
                    }
                }
            }
        L_2c7c28:
            t59 = *G<u16>(r4);
            r0 = t59;
            if ((t59 & 0x20) != 0) {
                *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
                *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x1c) = *G<u32>(r4 + 0x24);
                t63 = (u32)sub_3154D8(fr + 0x30, fr + 0x14, fr + 0x14);
                t64 = *G<float>(fr + 0x3c);
                *G<float>(fr + 0x3c) = t64 + *G<float>(fr + 0x14);
                t66 = *G<float>(fr + 0x4c);
                *G<float>(fr + 0x4c) = t66 + *G<float>(fr + 0x18);
                t68 = *G<float>(fr + 0x5c);
                t69 = *G<float>(fr + 0x1c);
                *G<float>(fr + 0x5c) = t68 + t69;
                r0 = t63;
                r2 = fr + 0x14;
                r1 = fr + 0x14;
                r14 = 0;
                f0 = t68 + t69;
                f1 = t69;
            }
            t70 = *G<u16>(r4);
            r0 = t70;
            if ((t70 & 0x80) != 0) {
                t71 = (u32)sub_2F31AC(fr + 0x30, fr + 0x30, r4 + 0x34);
                r1 = fr + 0x30;
                r2 = r4 + 0x34;
                r0 = t71;
                r14 = 0;
            }
            t72 = *G<u16>(r4);
            r0 = t72;
            if ((t72 & 0x40) != 0) {
                t73 = (u32)sub_311BA0(fr + 0x10, r4 + 0x28);
                t74 = (u32)sub_30A96C(fr + 0x60, fr + 0x10, 1);
                t75 = (u32)sub_314FE8(fr + 0x30, fr + 0x30, fr + 0x60);
                r6 = fr + 0x10;
                r1 = 0;
                r0 = t75;
                r14 = 0;
                r2 = 0;
            }
            t76 = *G<u16>(r4);
            r0 = t76;
            if ((t76 & 0x1000) != 0) {
                t78 = (u32)sub_40C1B0(r7, *G<u8>(r4 + 0x41), r2, r3, f0);
                t79 = xr.r1;
                r1 = t79;
                r0 = t78;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t78 != 0) {
                    *G<u32>(fr + 0x14) = *G<u32>(r0 + 0xc);
                    *G<u32>(fr + 0x18) = *G<u32>(r0 + 0x1c);
                    *G<u32>(fr + 0x1c) = *G<u32>(r0 + 0x2c);
                    t83 = (u32)sub_3154D8(fr + 0x30, fr + 0x14, fr + 0x14);
                    t84 = *G<float>(fr + 0x3c);
                    *G<float>(fr + 0x3c) = t84 - *G<float>(fr + 0x14);
                    t86 = *G<float>(fr + 0x4c);
                    *G<float>(fr + 0x4c) = t86 - *G<float>(fr + 0x18);
                    t88 = *G<float>(fr + 0x5c);
                    t89 = *G<float>(fr + 0x1c);
                    *G<float>(fr + 0x5c) = t88 - t89;
                    r1 = fr + 0x14;
                    r2 = fr + 0x14;
                    r0 = t83;
                    r14 = 0;
                    f0 = t88 - t89;
                    f1 = t89;
                }
            }
            t91 = (u32)sub_31C880(*G<u32>(r7 + 0x48), fr + 0x30);
            t92 = *G<u32>(r7 + 0x10);
            *G<u32>(r7 + 0x10) = t92 | 7;
            r0 = t92 | 7;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            goto L_2c7f64;
        }
        r0 = r5 & 7;
        if ((r5 & 7) == 1) {
            if ((r5 & 0x20) == 0) goto L_2c7e94;
            if ((r5 & 0x800) == 0) goto L_2c7e94;
        }
        t94 = (u32)sub_31552C(r6, *G<u16>(r4 + 6), fr + 0x10, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x40) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x44) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x48) = *G<u32>(fr + 0x3c);
        t99 = (u32)sub_12C898(fr + 0x68, fr + 0x10);
        t100 = (u32)sub_3151A8(fr + 0x58, fr + 0x68, 0, 0);
        t101 = *G<float>(fr + 0x10);
        t102 = *G<float>(fr + 0x20);
        t103 = *G<float>(fr + 0x30);
        t104 = (!((((t101 * t101) + t102 * t102) + t103 * t103) <= f16) ? sqrtf((((t101 * t101) + t102 * t102) + t103 * t103)) : (((((t101 * t101) + t102 * t102) + t103 * t103) <= f16) ? f16 : t103));
        *G<float>(fr + 0x4c) = t104;
        t105 = *G<float>(fr + 0x14);
        t106 = *G<float>(fr + 0x24);
        t107 = *G<float>(fr + 0x34);
        t108 = (!((((t105 * t105) + t106 * t106) + t107 * t107) <= f16) ? sqrtf((((t105 * t105) + t106 * t106) + t107 * t107)) : (((((t105 * t105) + t106 * t106) + t107 * t107) <= f16) ? f16 : t107));
        *G<float>(fr + 0x50) = t108;
        t109 = *G<float>(fr + 0x18);
        t110 = *G<float>(fr + 0x28);
        t111 = *G<float>(fr + 0x38);
        t112 = (!((((t109 * t109) + t110 * t110) + t111 * t111) <= f16) ? sqrtf((((t109 * t109) + t110 * t110) + t111 * t111)) : f16);
        *G<float>(fr + 0x54) = t112;
        t113 = (u32)sub_2DA204(r4, fr + 0x40, fr + 0x58);
        t114 = (u32)sub_1A73E4(r4, fr + 0x58, 0, 0);
        t115 = (u32)sub_1A732C(r4, fr + 0x4c);
        r1 = 0;
        r2 = 0;
        r0 = t115;
        r3 = 0;
        r14 = 0;
        f16 = t112;
        goto L_2c7f64;
    L_2c7e94:
        t117 = (u32)sub_2F9E4C(r6, *G<u16>(r4 + 6), fr + 0x18, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0xc) = *G<u32>(0x5b8c38);
        *G<u32>(fr + 0x10) = *G<u32>(0x5b8c3c);
        *G<u32>(fr + 0x14) = *G<u32>(0x5b8c40);
        t121 = (u32)sub_2DA204(r4, fr + 0x18, fr + 0xc);
        r1 = 0;
        r2 = 0;
        r0 = t121;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0x1c) = *G<u32>(r6 + 0x14);
        *G<u32>(fr + 0x20) = *G<u32>(r6 + 0x18);
        *G<u32>(fr + 0x24) = *G<u32>(r6 + 0x1c);
        t125 = *G<u32>(r6 + 0x10);
        r0 = t125;
        if ((t125 & 8) != 0) {
            t126 = (u32)sub_2F2EF8(r6 + 0x2c, r6 + 0x38, r2, r3);
            r1 = 0;
            r0 = t126;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x10) = *G<u32>(r6 + 0x2c);
        *G<u32>(fr + 0x14) = *G<u32>(r6 + 0x30);
        *G<u32>(fr + 0x18) = *G<u32>(r6 + 0x34);
        *G<u32>(fr + 0x28) = *G<u32>(r6 + 0x20);
        *G<u32>(fr + 0x2c) = *G<u32>(r6 + 0x24);
        *G<u32>(fr + 0x30) = *G<u32>(r6 + 0x28);
        t133 = (u32)sub_2DA204(r4, fr + 0x1c, fr + 0x10);
        t134 = (u32)sub_1A73E4(r4, fr + 0x10, 0, 0);
        t135 = (u32)sub_1A732C(r4, fr + 0x28);
        r1 = 0;
        r2 = 0;
        r0 = t135;
        r3 = 0;
        r14 = 0;
    }
L_2c7f64:
    if ((r5 & 0x100) != 0) {
        t136 = *G<u32>(r4 + 0x14);
        t138 = fcall(t136, r4, *G<u32>(r4 + 0x18), t136, r3);
        t142 = xr.s3;
        t141 = xr.s2;
        t140 = xr.s1;
        t139 = xr.s0;
        r2 = 0;
        r1 = 0;
        r0 = t138;
        r3 = 0;
        r14 = 0;
        f0 = t139;
        f1 = t140;
        f2 = t141;
        f3 = t142;
    }
    return sub_2F9F08(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2c7f98: machine-generated draft
// not decompiled yet: sub_3154A4, sub_31B9F4
GFUNC(0x2c7f98, u32, sub_2C7F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t18{}, t21{}, t7{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2c7fe4{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<float>(r1 + 0xc);
    t2 = *G<float>(r0);
    t3 = *G<float>(r1 + 0x10);
    t4 = *G<float>(r0 + 4);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r0 + 8);
    r5 = r0;
    r4 = r1;
    f4 = t1;
    f5 = t2;
    f2 = t3;
    f3 = t4;
    f16 = ((t1 * t2) + t3 * t4) + t5 * t6;
    f0 = t5;
    f1 = t6;
    r6 = r2;
    r1 = 0x3727c5ac;
    r0 = f2u((((t1 * t2) + t3 * t4) + t5 * t6));
    if ((s32)f2u((((t1 * t2) + t3 * t4) + t5 * t6)) < (s32)0x3727c5ac) {
        cnd_2c7fe4 = f2u(f16) < (r1 | (r1 << 0x1a));
        r0 = f2u(f16);
        r1 = r1 | (r1 << 0x1a);
        if (cnd_2c7fe4) goto L_2c8060;
    }
    t7 = (u32)sub_3154A4(r5 + 0xc, r4, fr + 0x18);
    t8 = *G<float>(r5);
    t9 = *G<float>(fr + 0x18);
    t10 = *G<float>(r5 + 4);
    t11 = *G<float>(fr + 0x1c);
    t12 = *G<float>(r5 + 8);
    t13 = *G<float>(fr + 0x20);
    t14 = *G<float>(r4 + 0x18);
    r2 = fr + 0x18;
    r1 = r4;
    r0 = t7;
    r14 = 0;
    f0 = (((t9 * t8) + t11 * t10) + t13 * t12) / f16;
    f1 = t14;
    f5 = t8;
    f2 = 0.0f;
    f4 = t12;
    f3 = t13;
    if (t14 == 0.0f) goto L_2c8070;
    f3 = f0;
    if (f2 <= f0) {
        f2 = f0;
        if (f1 >= f0) goto L_2c8070;
    }
L_2c8060:
    return 0;
L_2c8070:
    if (r6 != 0) {
        *G<float>(fr + 0xc) = *G<float>(r4 + 0xc) * f0;
        *G<float>(fr + 0x10) = *G<float>(r4 + 0x10) * f0;
        *G<float>(fr + 0x14) = *G<float>(r4 + 0x14) * f0;
        t18 = (u32)sub_31B9F4(r4, fr + 0xc, fr + 0);
        *G<u32>(r6) = *G<u32>(fr + 0);
        *G<u32>(r6 + 4) = *G<u32>(fr + 4);
        t21 = *G<u32>(fr + 8);
        *G<u32>(r6 + 8) = t21;
        r2 = fr + 0;
        r0 = t21;
        r1 = fr + 0xc;
        r14 = 0;
    }
    return 1;
}

// 0x2c80dc: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2F9844, sub_304448, sub_306494, sub_3064A4, sub_30804C, sub_30845C
GFUNC(0x2c80dc, u32, sub_2C80DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2E6794(fr + 4, 1, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 1;
    t5 = (u32)sub_3064A4(fr + 4, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
    t6 = (u32)sub_304448(r0);
    t7 = (u32)sub_2EEA3C(r0, 0, 0, 0);
    t8 = (u32)sub_2EE8C4(r0, 2, 0, 0, 900.0f, 1.0f);
    t9 = (u32)sub_2EE858(r0, 0, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2EE83C(fr + 4, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    *G<u8>(fr + 0x1c) = 0;
    t11 = (u32)sub_2F9844(fr + 4, 0x1f, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t12;
}

// 0x2c81d4: machine-generated draft
// not decompiled yet: sub_1B4F1C, sub_2F05D0, sub_2F0600, sub_2F2BA4, sub_303FB4
GFUNC(0x2c81d4, u32, sub_2C81D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t2 = *G<u32>(*G<u32>(r0 + 0xf0) + 0x78);
    t3 = (u32)sub_2F2BA4(r0, t2, 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r5 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1B4F1C(r4, r5, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = *G<u8>(r4 + 0x1b4);
            r0 = t5;
            if (t5 == 0) {
                t6 = (u32)sub_2F0600(0x58, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t6 != 0) {
                    t8 = (u32)sub_2F05D0(0x58, 0, 0, r3, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
                    r0 = t8;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t9 = (u32)sub_303FB4(0x58, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t10 = xr.r1;
                r0 = t9;
                r1 = t10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            return vcall(r4, 6, 0, r2, r3);
        }
    }
    return r0;
}

// 0x2c81d8: machine-generated draft
// not decompiled yet: sub_1B4F1C, sub_2F05D0, sub_2F0600, sub_2F2BA4, sub_303FB4
GFUNC(0x2c81d8, u32, sub_2C81D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t2 = *G<u32>(*G<u32>(r0 + 0xf0) + 0x78);
    t3 = (u32)sub_2F2BA4(r0, t2, 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r5 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1B4F1C(r4, r5, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = *G<u8>(r4 + 0x1b4);
            r0 = t5;
            if (t5 == 0) {
                t6 = (u32)sub_2F0600(0x58, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t6 != 0) {
                    t8 = (u32)sub_2F05D0(0x58, 0, 0, r3, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
                    r0 = t8;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t9 = (u32)sub_303FB4(0x58, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t10 = xr.r1;
                r0 = t9;
                r1 = t10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            return vcall(r4, 6, 0, r2, r3);
        }
    }
    return r0;
}

// 0x2c8260: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2c8260, float, sub_2C8260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x20));
    if (t3 > r1) { *G<u32>(t1 + 0x28) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x30) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x1c, ((t3 <= r1) ? 0xffffffff : r1));
    t5 = xr.r1;
    *G<u32>(t1 + 0x2c) = t4;
    if (r1 != 0) { t6 = *G<u32>(t4); }
    return subf_1798AC(*G<u32>(r0 + 0x10), ((r1 == 0) ? 0 : ((r1 != 0) ? t6 : t5)), 0, 0, 0.0f, f1, 0, 0, f2);
}

// 0x2c82bc: machine-generated draft
// not decompiled yet: sub_2DB060
GFUNC(0x2c82bc, u32, sub_2C82BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t11{}, t13{}, t15{}, t17{}, t2{}, t3{}, t5{}, t7{}, t9{};
    float t1{};
    const Frame fr(56, 8);   // 48 bytes of locals, 2 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    t1 = *G<float>(fr + 0x34);
    t2 = *G<u32>(fr + 0x30);
    *G<float>(fr + 0) = t1;
    t3 = *G<u8>(r2);
    t5 = (u32)sub_2DB060(r0, 9, r3, t2, (float)*G<u8>(r1), (float)t3, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t1;
    t7 = *G<u8>(r2 + 1);
    t9 = (u32)sub_2DB060(r0, 0xa, r3, t2, (float)*G<u8>(r1 + 1), (float)t7, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t1;
    t11 = *G<u8>(r2 + 2);
    t13 = (u32)sub_2DB060(r0, 0xb, r3, t2, (float)*G<u8>(r1 + 2), (float)t11, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t1;
    t15 = *G<u8>(r2 + 3);
    t17 = (u32)sub_2DB060(r0, 0xc, r3, t2, (float)*G<u8>(r1 + 3), (float)t15, *G<u32>(fr + 0), 0, f0, f1);
    return t17;
}

// 0x2c83d4: machine-generated draft
GFUNC(0x2c83d4, u32, sub_2C83D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    bool cnd_2c83e4{};
    f0 = 0.10000000149011612f;
    f1 = 0.0f;
    r1 = 0;
    r3 = 1;
L_2c83e4:
    *G<u8>((r0 + (((r1 << 4) - r1) << 2)) + 0x10637) = r3;
    *G<float>((r0 + (((r1 << 4) - r1) << 2)) + 0x10638) = f0;
    *G<float>((r0 + (((r1 << 4) - r1) << 2)) + 0x1063c) = f1;
    cnd_2c83e4 = (s32)(r1 + 1) < (s32)8;
    r2 = (r0 + (((r1 << 4) - r1) << 2)) + 0x10638;
    r1 = r1 + 1;
    if (cnd_2c83e4) goto L_2c83e4;
    return r0;
}

// 0x2c8418: machine-generated draft
// not decompiled yet: sub_2752D8, sub_275348
GFUNC(0x2c8418, u32, sub_2C8418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r0 + 0x10617);
    t2 = (u32)sub_275348((r0 + (((t1 << 4) - t1) << 2)) + 0x10618, r1, 1, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u8>(r0 + 0x10617);
    *G<float>((r0 + (((t3 << 4) - t3) << 2)) + 0x1064c) = 0.0f;
    *G<float>((r0 + (((t3 << 4) - t3) << 2)) + 0x10650) = f0;
    t4 = *G<u8>(r0 + 0x10617);
    t5 = (u32)sub_2752D8((r0 + (((t4 << 4) - t4) << 2)) + 0x10618, r2, 0, 0, 80.0f, 0.0f, 0, 0, 0.0f);
    t6 = *G<u8>(r0 + 0x10617);
    *G<u8>(r0 + 0x10617) = (t6 + 1) & 7;
    return (t6 + 1) & 7;
}

// 0x2c84bc: machine-generated draft
// not decompiled yet: sub_2CB1F8, sub_2E4E24
GFUNC(0x2c84bc, u32, sub_2C84BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x105e8);
    r4 = r0 + 0x105e8;
    r6 = r1;
    r5 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2E4E24(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t2;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            return sub_2CB1F8(*G<u32>(r4), r6, 0, 0, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x2c8500: machine-generated draft
// not decompiled yet: sub_320C24
EXTRA_RESULTS(0x2c8500, 2)
GFUNC(0x2c8500, u32, sub_2C8500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(r0 + 0x105ec);
    t2 = *G<float>(fr + 0x28);
    t3 = *G<float>(fr + 0x2c);
    r0 = r0 + 0x105ec;
    r4 = fr + 0x28;
    r5 = t1;
    f17 = t2;
    f18 = t3;
    if (t1 != 0) {
        t4 = *G<u32>(r5 + 0x36c);
        t5 = (u32)sub_320C24(0x18, 0, 0, r3);
        t6 = xr.r1;
        r4 = t4;
        r8 = r1;
        r7 = r2;
        r6 = r3;
        f16 = 0.6000000238418579f;
        r0 = t5;
        r14 = 0;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        if (t5 != 0) {
            *G<u32>(r0 + 8) = r6;
            *G<u32>(r0 + 4) = r7;
            *G<u32>(r0) = r8;
            *G<float>(r0 + 0x14) = f16;
            *G<float>(r0 + 0xc) = f17;
            *G<float>(r0 + 0x10) = f18;
            r1 = r0 + 0xc;
        }
        t7 = *G<u32>(r4 + 8);
        t8 = *G<u32>(r4);
        t9 = *G<u32>(r4 + 4);
        r2 = t7;
        r3 = t9;
        r1 = (((s32)t8 <= (s32)(t7 + 1)) ? 0 : (t7 + 1));
        if (t9 != (((s32)t8 <= (s32)(t7 + 1)) ? 0 : (t7 + 1))) {
            t10 = *G<u32>(r4 + 0xc);
            *G<u32>(t10 + (r2 << 2)) = r0;
            *G<u32>(r4 + 8) = r1;
            r3 = t10;
        }
        *G<u8>(r5 + 0x377) = 0;
        r0 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x2c85a0: machine-generated draft
// not decompiled yet: sub_1780E4, sub_309A20
GFUNC(0x2c85a0, u32, sub_2C85A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x20));
    if (t3 > r1) { *G<u32>(t1 + 0x28) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x30) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x1c, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0x2c) = t4;
    t6 = *G<u8>(t4 + 8);
    r6 = r0;
    r5 = r1;
    r4 = t1 + 0x1c;
    r2 = 0;
    r14 = 0;
    r0 = ((t6 != 0) ? t6 : t4);
    r1 = t6;
    if (t6 == 0) {
        if (r5 != 0) { t7 = *G<u32>(r0); }
        return sub_1780E4(*G<u32>(r6 + 0x10), ((r5 == 0) ? 0 : ((r5 != 0) ? t7 : r1)));
    }
    return r0;
}

// 0x2c8610: machine-generated draft
GFUNC(0x2c8610, u32, sub_2C8610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t2{}, t5{};
    float t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2c863c{};
    if (r1 != 2) {
        t1 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1);
        r0 = r0 + (((r1 << 3) - r1) << 2);
        r1 = t1;
        if (t1 == 1) goto L_2c8670;
        goto L_2c868c;
    }
    t2 = *G<u8>(r0 + 1);
    r1 = t2;
    if (t2 != 1) goto L_2c868c;
    t3 = *G<float>(r0 + 8);
    t4 = *G<float>(r0 + 0xc);
    if (t4 <= t3) { t5 = *G<u8>(r0 + 0x1d); }
    cnd_2c863c = ((t4 <= t3) ? (((t4 <= t3) ? t5 : r1) != 1) : (t4 != t3));
    f0 = t3;
    f1 = t4;
    r1 = ((t4 <= t3) ? t5 : r1);
    if (cnd_2c863c) goto L_2c868c;
    t6 = *G<float>(r0 + 0x24);
    t7 = *G<float>(r0 + 0x28);
    r0 = r0 + 0x24;
    f0 = t6;
    f1 = t7;
    if (!(t6 >= t7)) goto L_2c868c;
    goto L_2c8684;
L_2c8670:
    t8 = *G<float>(r0 + 8);
    t9 = *G<float>(r0 + 0xc);
    r0 = r0 + 8;
    f0 = t8;
    f1 = t9;
    if (!(t8 >= t9)) goto L_2c868c;
L_2c8684:
    return 1;
L_2c868c:
    return 0;
}

// 0x2c8694: machine-generated draft
// not decompiled yet: sub_252C2C, sub_3C20C0
GFUNC(0x2c8694, u32, sub_2C8694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    r4 = r0;
    if (r1 != 0) {
        t1 = *G<u8>(r4 - 0xfffef9ef);
        r0 = t1;
        if (t1 != r1) goto L_2c8704;
    }
    t2 = *G<u32>(0x105fc + r4);
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_252C2C(r0);
        r0 = t3;
        r1 = 0;
        r14 = 0;
        if (t3 != 0) goto L_2c86fc;
    }
    t4 = *G<u32>(r4 + 0x10600);
    r4 = r4 + 0x10600;
    r0 = t4;
    if (t4 == 0) goto L_2c8704;
    t5 = (u32)sub_3C20C0(r0);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t5 == 0) goto L_2c8704;
L_2c86fc:
    return 1;
L_2c8704:
    return 0;
}

// 0x2c8714: machine-generated draft
// not decompiled yet: sub_1A7310, sub_2C8A4C, sub_2C8A6C, sub_2F2EF8, sub_311AA0, sub_311BA0, sub_317F40
GFUNC(0x2c8714, u32, sub_2C8714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t13{}, t14{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t50{}, t54{}, t55{}, t56{}, t57{}, t6{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t18{}, t19{}, t20{}, t35{}, t36{}, t37{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t51{}, t52{}, t53{};
    bool cnd_2c8714{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    if (t1 != 0) { t2 = *G<u32>(r0); }
    cnd_2c8714 = (t1 == 0) || (((t1 != 0) ? t2 : r0) == 0);
    r4 = r0;
    r7 = r1;
    r6 = r2;
    f20 = f0;
    r1 = t1;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_2c8714)) {
        t3 = *G<u8>(r4 + 0xb);
        t4 = *G<u32>(r0 + 8);
        t5 = *G<u32>(r0 + 0xc);
        t6 = *G<u32>(r1 + (((t3 <= r6) ? 0 : r6) << 2));
        t8 = (u32)sub_2C8A6C(*G<u32>(0x540898), t6);
        r2 = 0;
        r9 = 0x540898;
        r8 = t4;
        r0 = t8;
        r6 = ((t3 <= r6) ? 0 : r6);
        r5 = t5;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u8>(r4 + 0xa);
            r0 = t9;
            if (t9 != r6) {
                t10 = *G<float>(r5 + 0x14);
                t11 = *G<float>(r5 + 0x18);
                t12 = *G<float>(r5 + 0x1c);
                t13 = *G<u32>(r5 + 0x10);
                r0 = t13;
                f21 = t10;
                f18 = t11;
                f19 = t12;
                if ((t13 & 8) != 0) {
                    t14 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
                    r1 = 0;
                    r0 = t14;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(fr + 0) = *G<u32>(r5 + 0x2c);
                *G<u32>(fr + 4) = *G<u32>(r5 + 0x30);
                *G<u32>(fr + 8) = *G<u32>(r5 + 0x34);
                t18 = *G<float>(r5 + 0x20);
                t19 = *G<float>(r5 + 0x24);
                t20 = *G<float>(r5 + 0x28);
                t21 = (u32)sub_317F40(r5, 0);
                *G<u8>(r4 + 0xa) = r6;
                t22 = *G<u32>(r4 + 0xc);
                r1 = 0;
                r0 = t22;
                f22 = t18;
                f16 = t19;
                f17 = t20;
                r2 = 0;
                r14 = 0;
                if (t22 != 0) {
                    t23 = *G<u32>(r0 + (r6 << 2));
                    t25 = (u32)sub_2C8A6C(*G<u32>(r9), t23);
                    r1 = 0;
                    r0 = t25;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t25 != 0) {
                        t26 = *G<u32>(r4 + 0xc);
                        t28 = *G<u32>(t26 + (*G<u8>(r4 + 0xa) << 2));
                        t30 = (u32)sub_2C8A4C(*G<u32>(r9), t28);
                        r0 = t30;
                        r1 = t28;
                        r2 = 0;
                        r14 = 0;
                    }
                }
                t31 = *G<u32>(r0 + 0x10);
                t33 = (u32)sub_1A7310(*G<u32>(r4), t31);
                t34 = (u32)sub_317F40(t31, 0);
                t35 = *G<float>(t31 + 0x14);
                r5 = t31;
                r0 = f2u((t35 - f21));
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t35 - f21;
                r6 = 0x3727c5ac;
                r9 = 0xb727c5ac;
                if ((s32)f2u((t35 - f21)) < (s32)0x3727c5ac) {
                    r0 = f2u(f0);
                    if (f2u(f0) < r9) {
                        t36 = *G<float>(r5 + 0x18);
                        f0 = t36 - f18;
                        r0 = f2u((t36 - f18));
                        if ((s32)f2u((t36 - f18)) < (s32)r6) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r9) {
                                t37 = *G<float>(r5 + 0x1c);
                                f0 = t37 - f19;
                                r0 = f2u((t37 - f19));
                                if ((s32)f2u((t37 - f19)) < (s32)r6) {
                                    r0 = f2u(f0);
                                    if (f2u(f0) < r9) goto L_2c88a8;
                                }
                            }
                        }
                    }
                }
                *G<float>(r5 + 0x14) = f21;
                *G<float>(r5 + 0x18) = f18;
                *G<float>(r5 + 0x1c) = f19;
                t38 = *G<u32>(r5 + 0x10);
                *G<u32>(r5 + 0x10) = t38 | 1;
                r0 = t38;
                r1 = t38 | 1;
            L_2c88a8:
                t39 = *G<u32>(r5 + 0x10);
                r0 = t39;
                r1 = fr + 0;
                if ((t39 & 8) != 0) {
                    t40 = (u32)sub_311BA0(fr + 0x10, r1);
                    t41 = (u32)sub_311AA0(r5, fr + 0x10, r2, r3);
                    r0 = t41;
                    r1 = 0;
                    r14 = 0;
                    r2 = 0;
                    r3 = 0;
                } else {
                    t42 = *G<float>(r5 + 0x2c);
                    t43 = *G<float>(fr + 0);
                    f0 = t42 - t43;
                    f1 = t43;
                    r0 = f2u((t42 - t43));
                    if ((s32)f2u((t42 - t43)) < (s32)r6) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r9) {
                            t44 = *G<float>(r5 + 0x30);
                            t45 = *G<float>(fr + 4);
                            f0 = t44 - t45;
                            f2 = t45;
                            r0 = f2u((t44 - t45));
                            if ((s32)f2u((t44 - t45)) < (s32)r6) {
                                r0 = f2u(f0);
                                if (f2u(f0) < r9) {
                                    t46 = *G<float>(r5 + 0x34);
                                    t47 = *G<float>(fr + 8);
                                    f0 = t46 - t47;
                                    f2 = t47;
                                    r0 = f2u((t46 - t47));
                                    if ((s32)f2u((t46 - t47)) < (s32)r6) {
                                        r0 = f2u(f0);
                                        if (f2u(f0) < r9) goto L_2c8964;
                                    }
                                }
                            }
                        }
                    }
                    *G<float>(r5 + 0x2c) = f1;
                    *G<u32>(r5 + 0x30) = *G<u32>(fr + 4);
                    *G<u32>(r5 + 0x34) = *G<u32>(fr + 8);
                    t50 = *G<u32>(r5 + 0x10);
                    *G<u32>(r5 + 0x10) = t50 | 2;
                    r1 = t50 | 2;
                    r0 = t50;
                }
            L_2c8964:
                t51 = *G<float>(r5 + 0x20);
                f0 = t51 - f22;
                r0 = f2u((t51 - f22));
                if ((s32)f2u((t51 - f22)) < (s32)r6) {
                    r0 = f2u(f0);
                    if (f2u(f0) < r9) {
                        t52 = *G<float>(r5 + 0x24);
                        f0 = t52 - f16;
                        r0 = f2u((t52 - f16));
                        if ((s32)f2u((t52 - f16)) < (s32)r6) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r9) {
                                t53 = *G<float>(r5 + 0x28);
                                f0 = t53 - f17;
                                r0 = f2u((t53 - f17));
                                if ((s32)f2u((t53 - f17)) < (s32)r6) {
                                    r0 = f2u(f0);
                                    if (f2u(f0) < r9) goto L_2c89dc;
                                }
                            }
                        }
                    }
                }
                *G<float>(r5 + 0x20) = f22;
                *G<float>(r5 + 0x24) = f16;
                *G<float>(r5 + 0x28) = f17;
                t54 = *G<u32>(r5 + 0x10);
                *G<u32>(r5 + 0x10) = t54 | 4;
                r0 = t54;
                r1 = t54 | 4;
            }
        L_2c89dc:
            *G<u8>(r4 + 9) = r7;
            if (r7 != 0) {
                t55 = *G<u16>(r8 + 4);
                r0 = t55;
                if ((t55 & 1) != 0) {
                    t56 = (u32)sub_317F40(r5, 1);
                    r1 = 0;
                    r0 = t56;
                    r2 = 0;
                    r14 = 0;
                    goto L_2c8a18;
                }
            }
            t57 = (u32)sub_317F40(r5, 0);
            r1 = 0;
            r0 = t57;
            r2 = 0;
            r14 = 0;
        L_2c8a18:
            if (f20 > 0.0f) { *G<float>(r4 + 4) = f20; }
            *G<u8>(r4 + 8) = (!(f20 > 0.0f) ? 0 : ((f20 > 0.0f) ? 1 : r0));
            f0 = 0.0f;
            r0 = (!(f20 > 0.0f) ? 0 : ((f20 > 0.0f) ? 1 : r0));
        }
    }
    return r0;
}

// 0x2c8a4c: machine-generated draft
GFUNC(0x2c8a4c, u32, sub_2C8A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0) + (((r1 << 0x14) >> 0x14) << 2));
    return ((*G<u32>(t2 + 8) != r1) ? 0 : t2);
}

// 0x2c8a6c: machine-generated draft
GFUNC(0x2c8a6c, u32, sub_2C8A6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2c8ad0{}, cnd_2c8ae0{}, cnd_2c8b20{};
    t1 = *G<u16>(r0 + 4);
    r3 = t1;
    r2 = (r1 << 0x14) >> 0x14;
    if (t1 <= ((r1 << 0x14) >> 0x14)) goto L_2c8b14;
    t3 = *G<u32>(*G<u32>(r0) + (r2 << 2));
    r3 = t3;
    if (t3 == 0) goto L_2c8b14;
    t4 = *G<u32>(r3 + 8);
    r3 = t4;
    if (t4 != r1) goto L_2c8b14;
    t5 = *G<u16>(r0 + 0x10);
    r3 = t5;
    if (t5 == 0) goto L_2c8b30;
    if ((s32)(r3 & 1) > (s32)0) { t6 = *G<u32>(r0 + 0xc); }
    r12 = r3 & 1;
    r4 = (((s32)(r3 & 1) > (s32)0) ? t6 : r4);
    r1 = 0;
    if ((s32)(r3 & 1) > (s32)0) {
    L_2c8ac0:
        t7 = *G<u16>(r4 + (r1 << 1));
        r5 = t7;
        if (t7 == r2) goto L_2c8b14;
        cnd_2c8ad0 = (s32)r12 > (s32)(u32)(u16)(r1 + 1);
        r1 = (u32)(u16)(r1 + 1);
        if (cnd_2c8ad0) goto L_2c8ac0;
    }
    if (r3 > (u32)(u16)r12) { t8 = *G<u32>(r0 + 0xc); }
    cnd_2c8ae0 = r3 <= (u32)(u16)r12;
    r1 = (u32)(u16)r12;
    r0 = ((r3 > (u32)(u16)r12) ? t8 : r0);
    r12 = ((r3 > (u32)(u16)r12) ? 2 : r12);
    if (cnd_2c8ae0) goto L_2c8b30;
L_2c8af4:
    t9 = *G<u16>(r0 + (r1 << 1));
    r4 = t9;
    if (t9 != r2) {
        t10 = *G<u16>(r0 + (r12 + (r1 << 1)));
        r4 = t10;
        if (t10 != r2) goto L_2c8b20;
    }
L_2c8b14:
    return 0;
L_2c8b20:
    cnd_2c8b20 = r3 > (u32)(u16)(r1 + 2);
    r1 = (u32)(u16)(r1 + 2);
    if (cnd_2c8b20) goto L_2c8af4;
L_2c8b30:
    return 1;
}

// 0x2c8b3c: machine-generated draft
// not decompiled yet: sub_38D298
GFUNC(0x2c8b3c, u32, sub_2C8B3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_38D298(r0, r1, 6, 0, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x2c8b54: machine-generated draft
// not decompiled yet: sub_2CCE64, sub_2F6674, sub_309A20, sub_3216CC, sub_322234
GFUNC(0x2c8b54, u32, sub_2C8B54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t18{}, t20{}, t24{}, t25{}, t3{}, t5{}, t6{}, t7{}, t9{};
    u64 t22{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0xffffffff;
    *G<u8>(r0 + 4) = 2;
    t1 = (u32)sub_322234(r0 + 8, 0x78);
    t3 = (u32)sub_3216CC(r0 + 8, r1, 0x6a, 0);
    t5 = (u32)sub_2F6674(r0 + 8, 1);
    t6 = *G<u8>(r0 + 0x3c);
    r4 = r0;
    r5 = r0 + 8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(0x4ec440);
        t9 = *G<u32>(*G<u32>(t7 + 0x154));
        if (t9 > (r0 - 1)) { *G<u32>(t7 + 0x15c) = r0 - 1; }
        if (t9 > (r0 - 1)) { *G<u8>(t7 + 0x164) = 1; }
        t10 = (u32)sub_309A20(t7 + 0x150, ((t9 <= (r0 - 1)) ? 0xffffffff : (r0 - 1)));
        *G<u32>(t7 + 0x160) = t10;
        t12 = *G<u8>(r5 + 0x5b);
        *G<u32>(fr + 0) = *G<u32>((t10 + ((t12 + (t12 << 1)) << 2)) + 8) >> 8;
        t14 = *G<u32>(0x4ec440);
        t15 = *G<u8>(r5 + 0x60);
        t17 = *G<u32>(*G<u32>(t14 + 0x170));
        if (t17 > t15) { *G<u32>(t14 + 0x178) = t15; }
        if (t17 > t15) { *G<u8>(t14 + 0x180) = 1; }
        t18 = (u32)sub_309A20(t14 + 0x16c, ((t17 <= t15) ? 0xffffffff : t15));
        *G<u32>(t14 + 0x17c) = t18;
        t20 = *G<u8>(t18 + 0x12);
        t22 = (u64)0x51eb851f * (u64)(t20 * *G<u32>(fr + 0));
        *G<u32>(fr + 0) = (u32)(t22 >> 32) >> 5;
        *G<u32>(fr + 4) = 0x98967f;
        t24 = *G<u32>(((*G<u32>(fr + 0) < 0x98967f) ? (fr + 0) : (fr + 4)));
        *G<u32>(fr + 0) = t24;
        r7 = 0x4ec440;
        r1 = 0x98967f;
        r6 = 1;
        r2 = 0;
        r4 = t14 + 0x16c;
        r0 = r5;
        r14 = 0;
        r3 = t24;
        if ((s32)t24 >= (s32)0) {
            r2 = (((s32)r1 >= (s32)r3) ? r3 : (((s32)r1 < (s32)r3) ? r1 : r2));
        }
        t25 = (u32)sub_2CCE64(r0, 0, r2);
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2c8ba4: machine-generated draft
// not decompiled yet: sub_2CCE64, sub_309A20
GFUNC(0x2c8ba4, u32, sub_2C8BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t19{}, t2{}, t20{}, t4{}, t5{}, t7{}, t9{};
    u64 t17{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x34);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x4ec440);
        t4 = *G<u32>(*G<u32>(t2 + 0x154));
        if (t4 > (r0 - 1)) { *G<u32>(t2 + 0x15c) = r0 - 1; }
        if (t4 > (r0 - 1)) { *G<u8>(t2 + 0x164) = 1; }
        t5 = (u32)sub_309A20(t2 + 0x150, ((t4 <= (r0 - 1)) ? 0xffffffff : (r0 - 1)));
        *G<u32>(t2 + 0x160) = t5;
        t7 = *G<u8>(r5 + 0x5b);
        *G<u32>(fr + 0) = *G<u32>((t5 + ((t7 + (t7 << 1)) << 2)) + 8) >> 8;
        t9 = *G<u32>(0x4ec440);
        t10 = *G<u8>(r5 + 0x60);
        t12 = *G<u32>(*G<u32>(t9 + 0x170));
        if (t12 > t10) { *G<u32>(t9 + 0x178) = t10; }
        if (t12 > t10) { *G<u8>(t9 + 0x180) = 1; }
        t13 = (u32)sub_309A20(t9 + 0x16c, ((t12 <= t10) ? 0xffffffff : t10));
        *G<u32>(t9 + 0x17c) = t13;
        t15 = *G<u8>(t13 + 0x12);
        t17 = (u64)0x51eb851f * (u64)(t15 * *G<u32>(fr + 0));
        *G<u32>(fr + 0) = (u32)(t17 >> 32) >> 5;
        *G<u32>(fr + 4) = 0x98967f;
        t19 = *G<u32>(((*G<u32>(fr + 0) < 0x98967f) ? (fr + 0) : (fr + 4)));
        *G<u32>(fr + 0) = t19;
        r7 = 0x4ec440;
        r1 = 0x98967f;
        r6 = 1;
        r2 = 0;
        r4 = t9 + 0x16c;
        r0 = r5;
        r14 = 0;
        r3 = t19;
        if ((s32)t19 >= (s32)0) {
            r2 = (((s32)r1 >= (s32)r3) ? r3 : (((s32)r1 < (s32)r3) ? r1 : r2));
        }
        t20 = (u32)sub_2CCE64(r0, 0, r2);
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2c8cac: machine-generated draft
// not decompiled yet: sub_316E64
GFUNC(0x2c8cac, u32, sub_2C8CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_316E64(fr + 0, r1);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3;
    return t2;
}

// 0x2c8cdc: machine-generated draft
// not decompiled yet: sub_316E64
EXTRA_RESULTS(0x2c8cdc, 2)
GFUNC(0x2c8cdc, u32, sub_2C8CDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 ix_2c8cdc{}, t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_316E64(fr + 0, r0 + 0x36);
    ix_2c8cdc = r1;
    r5 = r1;
    r3 = 0;
    r12 = 0;
    r4 = r2;
    r14 = 0;
    r1 = r0 + 0x36;
    r2 = 0;
    r0 = t1;
    switch (ix_2c8cdc) {
        case 0: goto L_2c8d24;
        case 1: goto L_2c8d2c;
        case 2: goto L_2c8d44;
        case 3: goto L_2c8d60;
        case 4: goto L_2c8d94;
    }
    goto L_2c8da4;
L_2c8d24:
    r0 = *G<u32>(fr + 0);
    goto L_2c8d38;
L_2c8d2c:
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(fr + 4);
    r0 = (t3 >> 0xa) | (t4 << 0x16);
    r1 = t4;
L_2c8d38:
    r0 = r0 & 0xffff03ff;
L_2c8d3c:
    *G<u16>(r4) = r0;
    goto L_2c8d78;
L_2c8d44:
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(fr + 4);
    *G<u16>(r4) = ((t5 >> 0x14) | (t6 << 0xc)) & 0xffff03ff;
    r1 = t5 >> 0x14;
    r0 = ((t5 >> 0x14) | (t6 << 0xc)) & 0xffff03ff;
    goto L_2c8d78;
L_2c8d60:
    t7 = *G<u32>(fr + 0);
    t8 = *G<u32>(fr + 4);
    *G<u16>(r4) = ((t7 >> 0x1e) | (t8 << 2)) & 0xffff03ff;
    r1 = t7 >> 0x1e;
    r0 = ((t7 >> 0x1e) | (t8 << 2)) & 0xffff03ff;
L_2c8d78:
    t9 = *G<u32>(fr + 4);
    return (xr.r1 = r1, ((((t9 << 0xd) >> 0x1f) != 1) ? 0 : ((t9 << 0xd) >> 0x1f)));
L_2c8d94:
    r0 = (*G<u32>(fr + 4) << 0xe) >> 0x16;
    goto L_2c8d3c;
L_2c8da4:
    r0 = 0;
    goto L_2c8d3c;
}

// 0x2c8dac: machine-generated draft
GFUNC(0x2c8dac, u32, sub_2C8DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = *G<u8>(r1);
    *G<u8>(r0 + 1) = *G<u8>(r1 + 1);
    *G<u8>(r0 + 2) = *G<u8>(r1 + 2);
    *G<u8>(r0 + 3) = *G<u8>(r1 + 3);
    *G<u8>(r0 + 4) = *G<u8>(r1 + 4);
    *G<u8>(r0 + 5) = *G<u8>(r1 + 5);
    return r0;
}

// 0x2c8de0: machine-generated draft
// not decompiled yet: sub_2DF97C, sub_2EC658, sub_2FA37C, sub_3149F8, sub_31F1A0, sub_31F940, sub_3F7E24

// 0x2c904c: machine-generated draft
GFUNC(0x2c904c, u32, sub_2C904C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 8);
    t4 = vcallx(t1, 3, 0, *G<u32>(*G<u32>(t1) + 0xc), r3, f0, f1);
    t5 = *G<u16>(r0);
    t6 = *G<u32>(r0 + 0xc);
    *G<u8>((t6 + 4) + (u32)((s32)t5 >> 3)) = *G<u8>((t6 + 4) + (u32)((s32)t5 >> 3)) & ~lslr(1, (t5 & 7));
    return t5;
}

// 0x2c908c: machine-generated draft
// not decompiled yet: sub_2C9140, sub_2EE7A0, sub_2F9844, sub_2FD338, sub_306494, sub_30804C, sub_30845C
GFUNC(0x2c908c, u32, sub_2C908C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_2C9140(*G<u16>(r0 + 0xd0));
    if (t2 != 0) { t3 = *G<u32>(r0 + 0xd8); }
    if (t2 == 0) { t4 = *G<u32>(r0 + 0xd4); }
    *G<u32>(r0 + 0x28) = ((t2 == 0) ? t4 : ((t2 != 0) ? t3 : t2));
    t5 = (u32)sub_306494();
    t6 = (u32)sub_30845C(fr + 4, t5, 0, 0, f0);
    t7 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t8 = (u32)sub_2EE7A0(fr + 4, r0 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t9 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = *G<u32>(r0 + 0x28);
    t12 = *G<u32>(r0 + 0x2c);
    return sub_2FD338(t11, t12, *G<u32>(r0 + 0x30), 0, 0.20000000298023224f, 0.0f);
}

// 0x2c90b8: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F9844, sub_2FD338, sub_306494, sub_30804C, sub_30845C
GFUNC(0x2c90b8, u32, sub_2C90B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2EE7A0(fr + 4, r0 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u32>(r0 + 0x28);
    t8 = *G<u32>(r0 + 0x2c);
    return sub_2FD338(t7, t8, *G<u32>(r0 + 0x30), 0, 0.20000000298023224f, 0.0f);
}

// 0x2c9140: machine-generated draft
// not decompiled yet: sub_2DA4B4, sub_2F1610
GFUNC(0x2c9140, u32, sub_2C9140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r0;
    r6 = 0;
    r5 = 0x530640;
    if (r0 != 0) {
        if (r4 < 0x3a) goto L_2c9164;
    }
    r0 = 0;
    goto L_2c9188;
L_2c9164:
    t1 = *G<u32>(r5);
    *G<u32>(fr + 0) = r6;
    t2 = (u32)sub_2F1610(t1, 0x8d, (u32)(u16)(r4 - 1), fr + 0);
    t3 = xr.r1;
    t4 = *G<u32>(fr + 0);
    r1 = t3;
    r0 = t4 & 0xff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2c9188:
    switch (r4) {
        case 0: goto L_2c9584;
        case 1: goto L_2c9390;
        case 2: goto L_2c939c;
        case 3: goto L_2c93c8;
        case 4: goto L_2c93d4;
        case 5: goto L_2c941c;
        case 6: goto L_2c9428;
        case 7: goto L_2c9454;
        case 8: goto L_2c9460;
        case 9: goto L_2c946c;
        case 10: goto L_2c9478;
        case 11: goto L_2c94b4;
        case 12: goto L_2c94c0;
        case 13: goto L_2c94cc;
        case 14: goto L_2c94d8;
        case 15: goto L_2c9484;
        case 16: goto L_2c9490;
        case 17: goto L_2c949c;
        case 18: goto L_2c94a8;
        case 19: goto L_2c9294;
        case 20: goto L_2c92a0;
        case 21: goto L_2c92ac;
        case 22: goto L_2c92b8;
        case 23: goto L_2c92c4;
        case 24: goto L_2c92d0;
        case 25: goto L_2c92dc;
        case 26: goto L_2c92e8;
        case 27: goto L_2c92f4;
        case 28: goto L_2c9300;
        case 29: goto L_2c930c;
        case 30: goto L_2c9318;
        case 31: goto L_2c9324;
        case 32: goto L_2c9330;
        case 33: goto L_2c933c;
        case 34: goto L_2c9348;
        case 35: goto L_2c9354;
        case 36: goto L_2c9360;
        case 37: goto L_2c9584;
        case 38: goto L_2c936c;
        case 39: goto L_2c9378;
        case 40: goto L_2c9384;
        case 41: goto L_2c94e4;
        case 42: goto L_2c94f0;
        case 43: goto L_2c94fc;
        case 44: goto L_2c9508;
        case 45: goto L_2c9514;
        case 46: goto L_2c9520;
        case 47: goto L_2c952c;
        case 48: goto L_2c9538;
        case 49: goto L_2c9544;
        case 50: goto L_2c9550;
        case 51: goto L_2c955c;
        case 52: goto L_2c927c;
        case 53: goto L_2c9288;
        case 54: goto L_2c9584;
        case 55: goto L_2c9584;
        case 56: goto L_2c9568;
        case 57: goto L_2c9574;
    }
    goto L_2c9584;
L_2c927c:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9288:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9294:
    if (r0 >= 8) goto L_2c957c;
    goto L_2c9584;
L_2c92a0:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c92ac:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c92b8:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c92c4:
    if (r0 >= 4) goto L_2c957c;
    goto L_2c9584;
L_2c92d0:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c92dc:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c92e8:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c92f4:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c9300:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c930c:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9318:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9324:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9330:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c933c:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9348:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9354:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9360:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c936c:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c9378:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9384:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9390:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c939c:
    t5 = *G<u32>(r5);
    *G<u32>(fr + 0) = r6;
    t6 = (u32)sub_2F1610(t5, 0x91, 7, fr + 0);
    t7 = xr.r1;
    t8 = *G<u32>(fr + 0);
    r0 = t8 & 0xff;
    r2 = 0;
    r1 = t7;
    r3 = 0;
    r14 = 0;
    if ((t8 & 0xff) >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c93c8:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c93d4:
    t9 = *G<u32>(r5);
    *G<u32>(fr + 0) = r6;
    t10 = (u32)sub_2F1610(t9, 0x91, 0xa, fr + 0);
    t11 = xr.r1;
    t12 = *G<u32>(fr + 0);
    r0 = t12 & 0xff;
    r2 = 0;
    r1 = t11;
    r3 = 0;
    r14 = 0;
    if ((t12 & 0xff) < 2) goto L_2c9584;
    t14 = (u32)sub_2DA4B4(0, 0x111);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_2c9584;
    goto L_2c957c;
L_2c941c:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c9428:
    t15 = *G<u32>(r5);
    *G<u32>(fr + 0) = r6;
    t16 = (u32)sub_2F1610(t15, 0x91, 0xe, fr + 0);
    t17 = xr.r1;
    t18 = *G<u32>(fr + 0);
    r0 = t18 & 0xff;
    r2 = 0;
    r1 = t17;
    r3 = 0;
    r14 = 0;
    if ((t18 & 0xff) >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9454:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c9460:
    if (r0 >= 7) goto L_2c957c;
    goto L_2c9584;
L_2c946c:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c9478:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9484:
    if (r0 >= 4) goto L_2c957c;
    goto L_2c9584;
L_2c9490:
    if (r0 >= 4) goto L_2c957c;
    goto L_2c9584;
L_2c949c:
    if (r0 >= 4) goto L_2c957c;
    goto L_2c9584;
L_2c94a8:
    if (r0 >= 4) goto L_2c957c;
    goto L_2c9584;
L_2c94b4:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c94c0:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c94cc:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c94d8:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c94e4:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c94f0:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c94fc:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9508:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9514:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9520:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c952c:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9538:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9544:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9550:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c955c:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9568:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9574:
    if (r0 < 2) goto L_2c9584;
L_2c957c:
    return 1;
L_2c9584:
    return 0;
}

// 0x2c9584: machine-generated draft
GFUNC(0x2c9584, u32, sub_2C9584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2c9594: machine-generated draft
GFUNC(0x2c9594, u32, sub_2C9594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x80);
    *G<float>(r0 + 0xa4) = f0;
    r1 = t1;
    if (t1 != 0) {
        *G<float>(r1 + 0x34) = f0;
        *G<float>(r1 + 0x38) = f0;
        *G<float>(r1 + 0x3c) = f0;
        t2 = *G<u16>(r1);
        *G<u16>(r1) = t2 | 0x80;
        r0 = t2 | 0x80;
    }
    return r0;
}

// 0x2c95c0: machine-generated draft
// not decompiled yet: sub_2F0AB0, sub_303E90, sub_304050, sub_30949C, sub_309588, sub_3095D4, sub_309828, sub_30985C, sub_320DD4
GFUNC(0x2c95c0, u32, sub_2C95C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t19{}, t23{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t21{}, t22{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x524bb0);
    r6 = r1;
    r7 = r2;
    r8 = 0x540a10;
    r4 = r3;
    r1 = t1;
    if (t1 != 0) {
        if (r6 == 0) goto L_2c9710;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t3 = (u32)sub_30985C(*G<u32>(r8), 8, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t4 = (u32)sub_309828(t3);
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t5 = (u32)sub_3095D4(t3, r6, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t6 = xr.r1;
        r9 = 0;
        r0 = t5;
        r3 = 0;
        r2 = 0;
        r1 = t6;
        r14 = 0;
        r5 = t3;
        r4 = 0x540948;
        r6 = 0x5408e8;
    L_2c9640:
        t7 = (u32)sub_309588(r5);
        r0 = t7;
        r14 = 0;
        if (t7 != 0) {
            t9 = *G<u32>(*G<u32>(r4) + 0x18);
            r0 = t9;
            if ((t9 + 1) != 0) goto L_2c9710;
            t11 = (u32)sub_320DD4(*G<u32>(r6));
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2c9640;
        }
        t12 = (u32)sub_30949C(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t14 = (u32)sub_304050(*G<u32>(r8), r5, r7, 0, 0.0f, 0.0f);
        return sub_303E90(*G<u32>(r8), 8);
    }
    if (r0 != 0) {
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t16 = (u32)sub_2F0AB0(2, r0, fr + 0, 0, 0.0f, f1);
        t19 = vcallx(t16, 7, 0, 0, *G<u32>(*G<u32>(t16) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t22 = xr.s1;
        t21 = xr.s0;
        t23 = (u32)sub_304050(*G<u32>(r8), t16, r7, 0, t21, t22);
        t25 = (u32)sub_303E90(*G<u32>(r8), 2);
        r1 = 0;
        r4 = t16;
        r3 = 0;
        r2 = 0;
        r0 = t25;
        r14 = 0;
    }
L_2c9710:
    return r0;
}

// 0x2c9728: machine-generated draft
// not decompiled yet: sub_30ECD0, sub_30ECF0, sub_48ED70
EXTRA_RESULTS(0x2c9728, 2)

// 0x2c9db4: machine-generated draft
// not decompiled yet: sub_30ECD0, sub_30ECF0
EXTRA_RESULTS(0x2c9db4, 2)

// 0x2c9e9c: machine-generated draft
// not decompiled yet: sub_2D7314, sub_303084, sub_303094, sub_303E90, sub_304688, sub_3095D4
GFUNC(0x2c9e9c, u32, sub_2C9E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x524bb0);
    r4 = r0;
    r8 = r2;
    r6 = 9;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        r4 = r1;
        r6 = 8;
        r7 = 2;
    }
    t2 = *G<u32>(0x540a10);
    r9 = 0x540a10;
    r0 = t2;
    if (r4 == 0) goto L_2c9f5c;
    t3 = (u32)sub_303094(r0, r6);
    r1 = r6;
    r0 = t3;
    r2 = 0;
    r14 = 0;
    r5 = t3;
    if (t3 == 0) {
        t5 = (u32)sub_303E90(*G<u32>(r9), r6);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t7 = (u32)sub_304688(*G<u32>(r9), r6, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t7;
    }
    t9 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
    *G<u8>(r5 + 0x399) = r7;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 1;
    t10 = (u32)sub_3095D4(r5, r4, r8, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_2c9f54:
    return r0;
L_2c9f5c:
    t12 = (u32)sub_303094(r0, r6);
    r5 = r0;
    r1 = t12;
    r2 = 0;
    r14 = 0;
    r0 = t12;
    if (t12 == 0) goto L_2c9f54;
    return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2c9f8c: machine-generated draft
// not decompiled yet: sub_2C54B0, sub_2E9750, sub_2F373C, sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x2c9f8c, u32, sub_2C9F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t11{}, t12{}, t13{}, t17{}, t18{}, t2{}, t20{}, t21{}, t26{}, t29{}, t3{}, t31{}, t32{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t67{}, t69{}, t7{}, t71{}, t72{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t84{}, t87{}, t89{}, t9{}, t90{}, t95{}, t98{}, t99{};
    float t63{}, t64{}, t65{}, t73{};
    bool cnd_2ca0b0{}, cnd_2ca294{}, cnd_2ca374{}, cnd_2ca63c{};
    const Frame fr(232);   // 232 bytes of locals
    *G<u32>(fr + 188) = r0;
    *G<u32>(fr + 192) = r1;
    t1 = *G<u8>(r0 + 0x3b8);
    t2 = *G<u32>(fr + 0xc0);
    r5 = r0;
    r1 = t2;
    r0 = t1;
    if (t1 != t2) {
        if (r0 == 4) {
            if (r1 == 2) goto L_2ca6ac;
        }
        f24 = 352.0f;
        f26 = 0.20000000298023224f;
        f21 = 0.30000001192092896f;
        f20 = 0.0f;
        f22 = 1.0f;
        f23 = 0.05000000074505806f;
        r10 = 0;
        switch (r1) {
            case 0: goto L_2ca6a4;
            case 1: goto L_2c9ffc;
            case 2: goto L_2ca2c4;
            case 3: goto L_2ca2c4;
            case 4: goto L_2ca64c;
            case 5: goto L_2c9ffc;
        }
        goto L_2ca6a4;
    L_2c9ffc:
        f17 = f20;
        r7 = 0xffffffff;
        if (r1 == 5) {
            t3 = *G<u32>(r5 + 0x3b4);
            r0 = t3;
            if ((s32)t3 >= (s32)0) {
                if ((s32)r0 < (s32)4) {
                    r7 = r0 + 5;
                    f17 = (((s32)(r0 + 5) >= (s32)0) ? f26 : f17);
                }
            }
        }
        t4 = (u32)sub_2C54B0(r5 + 0xc, 0x5b8c38, 2, 0, f21, f17);
        t5 = (u32)sub_2C54B0(r5 + 0x68, 0x5b8c38, 2, 0, f21, f17);
        t6 = (u32)sub_2C54B0(r5 + 0xc4, 0x5b8c38, 2, 0, f21, f17);
        t7 = (u32)sub_2C54B0(r5 + 0x120, 0x5b8c38, 2, 0, f21, f17 + f23);
        t8 = (u32)sub_2C54B0(r5 + 0x17c, 0x5b8c38, 2, 0, f21, f17);
        r1 = 0;
        r2 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
        f16 = f20;
        r4 = 0;
        r8 = fr + 0x48;
    L_2ca0b0:
        t9 = r5 + (((((r4 + 5) << 3) - (r4 + 5)) + ((r4 + 5) << 4)) << 2);
        *G<u32>(r8 + (r4 << 3)) = r4;
        t10 = (u32)sub_2E9750(fr + 0x78, t9 + 0xc);
        t11 = xr.r1;
        t12 = *G<u32>(fr + 0x7c);
        *G<u32>((r8 + (r4 << 3)) + 4) = t12;
        cnd_2ca0b0 = (s32)(r4 + 1) < (s32)4;
        r0 = t12;
        r6 = r8 + (r4 << 3);
        r1 = t11;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2ca0b0) goto L_2ca0b0;
        t13 = (u32)sub_2F373C(fr + 0x48, 4, 8, 0x41e64c, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x68) = *G<u32>(fr + 0x48);
        *G<u32>(fr + 0x6c) = *G<u32>(fr + 0x50);
        *G<u32>(fr + 0x70) = *G<u32>(fr + 0x58);
        t17 = *G<u32>(fr + 0x60);
        *G<u32>(fr + 0x74) = t17;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t17;
        r14 = 0;
        r11 = r10;
        r4 = 0;
        r9 = fr + 0x68;
        r10 = 2;
    L_2ca12c:
        t18 = *G<u32>(r9 + (r4 << 2));
        r0 = t18 + 5;
        r8 = 0x5b8c38;
        r1 = ((t18 + 5) << 3) - (t18 + 5);
        if ((t18 + 5) == r7) {
            t20 = *G<u8>(*G<u32>((r5 + ((r1 + (r0 << 4)) << 2)) + 0x18) + 0xb7);
            r6 = (r5 + ((r1 + (r0 << 4)) << 2)) + 0xc;
            r0 = t20;
            if ((t20 & 1) == 0) goto L_2ca294;
            t21 = (u32)sub_2E9750(fr + 0xc, r6);
            *G<u32>(r6 + 0x44) = *G<u32>(fr + 0xc);
            *G<u32>(r6 + 0x48) = *G<u32>(fr + 0x10);
            *G<u32>(r6 + 0x4c) = *G<u32>(fr + 0x14);
            t26 = (u32)sub_31B9F4(r6 + 0x10, r8, fr + 0xc);
            *G<u32>(r6 + 0x50) = *G<u32>(fr + 0xc);
            *G<u32>(r6 + 0x54) = *G<u32>(fr + 0x10);
            t29 = *G<u32>(fr + 0x14);
            *G<u32>(r6 + 0x58) = t29;
            *G<u32>(r6 + 0x20) = 1;
            *G<float>(r6 + 0x24) = f20;
            *G<float>(r6 + 0x28) = f22;
            *G<float>(r6 + 0x30) = f21;
            *G<float>(r6 + 0x34) = f20;
            *G<float>(r6 + 0x38) = f20;
            *G<u8>(r6 + 0x3c) = r10;
            *G<u32>(r6 + 0x2c) = r6 + 0x40;
            *G<u8>(r6 + 0x3d) = r11;
            r1 = r6 + 0x50;
            r0 = r6 + 0x1c;
            r2 = r6 + 0x40;
            r14 = 0;
            r12 = 1;
            r6 = t29;
        } else {
            t31 = *G<u8>(*G<u32>((r5 + ((r1 + (r0 << 4)) << 2)) + 0x18) + 0xb7);
            f18 = f17 + f16;
            r6 = (r5 + ((r1 + (r0 << 4)) << 2)) + 0xc;
            r0 = t31;
            if ((t31 & 1) != 0) {
                t32 = (u32)sub_2E9750(fr + 0x18, r6);
                *G<u32>(r6 + 0x44) = *G<u32>(fr + 0x18);
                *G<u32>(r6 + 0x48) = *G<u32>(fr + 0x1c);
                *G<u32>(r6 + 0x4c) = *G<u32>(fr + 0x20);
                t37 = (u32)sub_31B9F4(r6 + 0x10, r8, fr + 0x18);
                *G<u32>(r6 + 0x50) = *G<u32>(fr + 0x18);
                *G<u32>(r6 + 0x54) = *G<u32>(fr + 0x1c);
                t40 = *G<u32>(fr + 0x20);
                *G<u32>(r6 + 0x58) = t40;
                *G<u32>(r6 + 0x20) = 1;
                *G<float>(r6 + 0x24) = f20;
                *G<float>(r6 + 0x28) = f22;
                *G<float>(r6 + 0x30) = f21;
                *G<float>(r6 + 0x34) = -f18;
                *G<float>(r6 + 0x38) = f18;
                *G<u8>(r6 + 0x3c) = r10;
                *G<u32>(r6 + 0x2c) = r6 + 0x40;
                *G<u8>(r6 + 0x3d) = r11;
                r1 = r6 + 0x50;
                r0 = r6 + 0x1c;
                r2 = r6 + 0x40;
                r14 = 0;
                f0 = -f18;
                r12 = 1;
                r6 = t40;
            }
            t41 = *G<u32>(fr + 0xc0);
            r0 = t41;
            f16 = ((t41 == 1) ? (f16 + f23) : f16);
        }
    L_2ca294:
        cnd_2ca294 = (s32)(r4 + 1) < (s32)4;
        r4 = r4 + 1;
        if (cnd_2ca294) goto L_2ca12c;
        goto L_2ca6a4;
    L_2ca2c4:
        t42 = (u32)sub_2C54B0(r5 + 0xc, r5 + 0x348, 2, 0, f21, f20);
        t43 = (u32)sub_2C54B0(r5 + 0x68, r5 + 0x354, 2, 0, f21, f20);
        t44 = (u32)sub_2C54B0(r5 + 0xc4, r5 + 0x360, 2, 0, f21, f23);
        t45 = (u32)sub_2C54B0(r5 + 0x120, r5 + 0x36c, 2, 0, f21, f20);
        t46 = (u32)sub_2C54B0(r5 + 0x17c, r5 + 0x378, 2, 0, f21, f20);
        t47 = *G<u32>(fr + 0xc0);
        *G<u32>(fr + 0) = 0xffffffff;
        r2 = 0;
        r1 = 0;
        r0 = 0xffffffff;
        r3 = 0;
        r14 = 0;
        if (t47 == 3) {
            t48 = *G<u32>(r5 + 0x3b4);
            r0 = t48;
            if ((s32)t48 >= (s32)0) {
                if ((s32)r0 < (s32)4) { *G<u32>(fr + 0) = (((s32)r0 < (s32)4) ? (r0 + 5) : r0); }
                r0 = (((s32)r0 < (s32)4) ? (r0 + 5) : r0);
            }
        }
        f16 = f20;
        r4 = 0;
        r7 = fr + 0x60;
    L_2ca374:
        t49 = r5 + (((((r4 + 5) << 3) - (r4 + 5)) + ((r4 + 5) << 4)) << 2);
        *G<u32>(r7 + (r4 << 3)) = r4;
        t50 = (u32)sub_2E9750(fr + 0x40, t49 + 0xc);
        t51 = xr.r1;
        t52 = *G<u32>(fr + 0x44);
        *G<u32>((r7 + (r4 << 3)) + 4) = t52;
        cnd_2ca374 = (s32)(r4 + 1) < (s32)4;
        r0 = t52;
        r6 = r7 + (r4 << 3);
        r1 = t51;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2ca374) goto L_2ca374;
        t53 = (u32)sub_2F373C(fr + 0x60, 4, 8, 0x41e64c, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x60);
        *G<u32>(fr + 0x54) = *G<u32>(fr + 0x68);
        *G<u32>(fr + 0x58) = *G<u32>(fr + 0x70);
        *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x78);
        t58 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x64) = r5 + ((((t58 << 3) - t58) + (t58 << 4)) << 2);
        r3 = 0;
        r2 = 0;
        r1 = (t58 << 3) - t58;
        r0 = r5 + ((((t58 << 3) - t58) + (t58 << 4)) << 2);
        r14 = 0;
        r11 = 0x540af8;
        f25 = 400.0f;
        f27 = -0.20000000298023224f;
        r4 = 0;
    L_2ca404:
        t59 = *G<u32>((fr + 0x50) + (r4 << 2));
        t60 = r5 + (((((t59 + 5) << 3) - (t59 + 5)) + ((t59 + 5) << 4)) << 2);
        t61 = *G<u32>(t60 + 0x18);
        t62 = *G<u32>(t60 + 0x14);
        t63 = *G<float>(t61 + 0x28);
        t64 = *G<float>(t61 + 0x2c);
        t65 = *G<float>(t61 + 0x30);
        t67 = (u32)sub_3175E4(0, 0);
        t69 = *G<u8>(*G<u32>(t62 + 4) + 0x1ce);
        r0 = t69;
        r1 = (u32)((s32)(u32)((s32)t67 >> 0x10) >> 1);
        r6 = t59 + 5;
        r7 = t60;
        r8 = t62;
        f17 = t63;
        f18 = t64;
        f19 = t65;
        r2 = 0;
        r14 = 0;
        r10 = (u32)((s32)t67 >> 0x10);
        r9 = (u32)((s32)(u32)(s32)(s16)t67 >> 1);
        if (t69 == 0) goto L_2ca56c;
        t71 = (u32)sub_3175E4(0, 1);
        t72 = *G<u32>(r8 + 4);
        t73 = *G<float>(t72 + 0xdc);
        r0 = r10 + (u32)((s32)t71 >> 0x11);
        r1 = t72;
        r2 = 0;
        r14 = 0;
        f0 = f17 + (float)(s32)r9;
        f2 = (float)(s32)(r10 + (u32)((s32)t71 >> 0x11));
        f1 = (f18 - t73) - (float)(s32)(r10 + (u32)((s32)t71 >> 0x11));
    L_2ca490:
        t74 = *G<u32>(fr + 0);
        *G<float>(r7 + 0x24) = f19;
        *G<float>(r7 + 0x1c) = f0;
        *G<float>(r7 + 0x20) = -f1;
        r1 = t74;
        r0 = r7 + 0x1c;
        f1 = -f1;
        if (r6 != t74) goto L_2ca588;
        t75 = *G<u32>(fr + 0x64);
        *G<float>(fr + 0x48) = f20;
        *G<float>(fr + 0x40) = f24;
        *G<float>(fr + 0x44) = f25;
        t76 = (u32)sub_3154A4(fr + 0x40, t75 + 0x1c, fr + 0x68);
        t78 = *G<u8>(*G<u32>(t75 + 0x18) + 0xb7);
        r1 = t75 + 0x1c;
        r3 = fr + 0x40;
        r6 = t75 + 0xc;
        r0 = t78;
        r2 = fr + 0x68;
        r14 = 0;
        if ((t78 & 1) == 0) goto L_2ca63c;
        t79 = (u32)sub_2E9750(fr + 0x34, r6);
        *G<u32>(r6 + 0x44) = *G<u32>(fr + 0x34);
        *G<u32>(r6 + 0x48) = *G<u32>(fr + 0x38);
        *G<u32>(r6 + 0x4c) = *G<u32>(fr + 0x3c);
        t84 = (u32)sub_31B9F4(r6 + 0x10, fr + 0x68, fr + 0x34);
        *G<u32>(r6 + 0x50) = *G<u32>(fr + 0x34);
        *G<u32>(r6 + 0x54) = *G<u32>(fr + 0x38);
        t87 = *G<u32>(fr + 0x3c);
        *G<u32>(r6 + 0x58) = t87;
        *G<u32>(r6 + 0x20) = 1;
        *G<float>(r6 + 0x24) = f20;
        *G<float>(r6 + 0x28) = f22;
        *G<float>(r6 + 0x30) = f21;
        *G<float>(r6 + 0x34) = f27;
        *G<float>(r6 + 0x38) = f26;
        *G<u8>(r6 + 0x3c) = 2;
        *G<u32>(r6 + 0x2c) = r6 + 0x40;
        *G<u8>(r6 + 0x3d) = 0;
        r1 = r6 + 0x50;
        r0 = r6 + 0x1c;
        r2 = r6 + 0x40;
        r14 = 0;
        r7 = 1;
        r12 = 2;
        r3 = 0;
        r6 = t87;
        goto L_2ca63c;
    L_2ca56c:
        f0 = f17 + (float)(s32)r9;
        f1 = f18 - (float)(s32)r1;
        f2 = (float)(s32)r9;
        goto L_2ca490;
    L_2ca588:
        t89 = *G<u8>(*G<u32>(r7 + 0x18) + 0xb7);
        r7 = r7 + 0xc;
        r1 = r5 + ((r6 + (r6 << 1)) << 2);
        r0 = t89;
        r6 = (r5 + ((r6 + (r6 << 1)) << 2)) + 0x348;
        if ((t89 & 1) != 0) {
            t90 = (u32)sub_2E9750(fr + 0x28, r7);
            *G<u32>(r7 + 0x44) = *G<u32>(fr + 0x28);
            *G<u32>(r7 + 0x48) = *G<u32>(fr + 0x2c);
            *G<u32>(r7 + 0x4c) = *G<u32>(fr + 0x30);
            t95 = (u32)sub_31B9F4(r7 + 0x10, r6, fr + 0x28);
            *G<u32>(r7 + 0x50) = *G<u32>(fr + 0x28);
            *G<u32>(r7 + 0x54) = *G<u32>(fr + 0x2c);
            t98 = *G<u32>(fr + 0x30);
            *G<u32>(r7 + 0x58) = t98;
            *G<u32>(r7 + 0x20) = 1;
            *G<float>(r7 + 0x24) = f20;
            *G<float>(r7 + 0x28) = f22;
            *G<float>(r7 + 0x30) = f21;
            *G<float>(r7 + 0x34) = -f16;
            *G<float>(r7 + 0x38) = f16;
            *G<u8>(r7 + 0x3c) = 2;
            *G<u32>(r7 + 0x2c) = r7 + 0x40;
            *G<u8>(r7 + 0x3d) = 0;
            r1 = r7 + 0x50;
            r0 = r7 + 0x1c;
            r2 = r7 + 0x40;
            r14 = 0;
            f0 = f16;
            f1 = -f16;
            r12 = 1;
            r6 = 2;
            r3 = 0;
            r7 = t98;
        }
        f16 = f16 + f23;
    L_2ca63c:
        cnd_2ca63c = (s32)(r4 + 1) < (s32)4;
        r4 = r4 + 1;
        if (cnd_2ca63c) goto L_2ca404;
        goto L_2ca6a4;
    L_2ca64c:
        t99 = *G<u32>(r5 + 0x3b4);
        r0 = t99;
        if (t99 < 4) {
            *G<float>(fr + 0x40) = f24;
            t100 = r5 + (((((r0 + 5) << 3) - (r0 + 5)) + ((r0 + 5) << 4)) << 2);
            *G<float>(fr + 0x44) = 270.0f;
            *G<float>(fr + 0x48) = f20;
            t101 = (u32)sub_3154A4(fr + 0x40, t100 + 0x1c, fr + 0x4c);
            t102 = (u32)sub_2C54B0(t100 + 0xc, fr + 0x4c, 2, 0, f21, f20);
            r0 = t102;
            r1 = 0;
            r4 = t100 + 0xc;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    L_2ca6a4:
        t103 = *G<u32>(fr + 0xc0);
        *G<u8>(r5 + 0x3b8) = t103;
        r0 = t103;
    }
L_2ca6ac:
    return r0;
}

// 0x2ca6cc: machine-generated draft
// not decompiled yet: sub_2D7314, sub_303084, sub_303094, sub_303E90, sub_304688, sub_3095D4
GFUNC(0x2ca6cc, u32, sub_2CA6CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x540a10);
    r8 = 0x540a10;
    r6 = 0x5b1d60;
    r7 = 0;
    r4 = ((r1 == 0) ? 0x150 : r4);
    r0 = t1;
    if (r1 != 0) {
        r4 = ((r1 == 1) ? 0x151 : r4);
        if (r1 != 1) {
            r4 = ((r1 == 2) ? 0x152 : r4);
            if (r1 != 2) {
                t2 = *G<u32>(r6);
                r1 = t2;
                if (t2 == 0) goto L_2ca7bc;
                *G<u32>(r6) = r7;
                t3 = (u32)sub_303094(r0, 9);
                r5 = r0;
                r1 = t3;
                r2 = 0;
                r14 = 0;
                r0 = t3;
                if (t3 == 0) goto L_2ca7bc;
                return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            }
        }
    }
    t4 = (u32)sub_303094(r0, 9);
    r1 = 9;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    r5 = t4;
    if (t4 == 0) {
        t6 = (u32)sub_303E90(*G<u32>(r8), 9);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t8 = (u32)sub_304688(*G<u32>(r8), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t9 = xr.r1;
        *G<u32>(r6) = r7;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t8;
    }
    t10 = *G<u32>(r6);
    r0 = t10;
    if (t10 != r4) {
        *G<u32>(r6) = r4;
        t11 = (u32)sub_2D7314(r5, 0, r2, r3, f0, f1);
        *G<u8>(r5 + 0x399) = r7;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t12 = (u32)sub_3095D4(r5, r4, r7, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2ca7bc:
    return r0;
}

// 0x2ca7d4: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x2ca7d4, u32, sub_2CA7D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t17{}, t18{}, t3{}, t7{}, t9{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = r1;
    t1 = *G<u32>(fr + 0x58);
    t3 = (u32)sub_2E9824(*G<u32>(r1 + 4), r2, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x24) = t3;
    t7 = (u32)sub_2E9750(fr + 0x28, fr + 0x18);
    t9 = *G<u32>(r0 + 0x438);
    t10 = (u32)sub_31B9F4(fr + 0x28, r3, fr + 0);
    t11 = (u32)sub_31B9F4(fr + 0x28, t1, fr + 0xc);
    *G<u32>(t9) = r1;
    *G<u32>(t9 + 8) = *G<u32>(fr + 0);
    *G<u32>(t9 + 0xc) = *G<u32>(fr + 4);
    *G<u32>(t9 + 0x10) = *G<u32>(fr + 8);
    *G<u32>(t9 + 0x14) = *G<u32>(fr + 0xc);
    *G<u32>(t9 + 0x18) = *G<u32>(fr + 0x10);
    t17 = *G<u32>(fr + 0x14);
    *G<u32>(t9 + 4) = r2;
    *G<u32>(t9 + 0x1c) = t17;
    t18 = *G<u32>(r0 + 0x438);
    *G<u32>(r0 + 0x438) = t18 + 0x20;
    return t18 + 0x20;
}

// 0x2ca8a4: machine-generated draft
// not decompiled yet: sub_2E970C, sub_2E9750, sub_2E9824, sub_320C24
GFUNC(0x2ca8a4, u32, sub_2CA8A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t14{}, t15{}, t16{}, t18{}, t2{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t21{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t2 = xr.r1;
    r5 = r0;
    r9 = r2;
    r7 = r1;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r5 + 0x224);
            if (t4 == 0) { *G<u32>(r0) = r10; }
            r1 = t4;
            if (t4 != 0) {
                if (r1 == r0) goto L_2ca928;
                t5 = *G<u32>(r1);
                r2 = t5;
                if (t5 != 0) {
                L_2ca8fc:
                    if (r2 == r0) goto L_2ca928;
                    t6 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t6;
                    if (t6 != 0) goto L_2ca8fc;
                }
                *G<u32>(r0) = r10;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_2ca928;
            }
            *G<u32>(r5 + 0x224) = r0;
        }
    }
L_2ca928:
    *G<u32>(r0 + 0xc) = r5;
    *G<u32>(r0 + 8) = r7;
    t7 = *G<u32>(r5 + 0x364);
    *G<u32>(r0 + 0x20) = t7;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), r9, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t9;
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) | 2) | 1;
    t14 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t15 = xr.r1;
    r1 = t15;
    r6 = r0;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = r0;
    r0 = t14;
    if (t14 != 0) {
        t16 = *G<u32>(r5 + 0x364);
        *G<u32>(r0) = 0x4cc7cc;
        *G<u32>(r0 + 8) = 0x4c92d8;
        *G<u32>(r0 + 0xc) = r10;
        *G<u8>(r0 + 0x2c) = r10;
        *G<u32>(r0 + 0x38) = t16;
        *G<u32>(r0 + 0x3c) = r10;
        *G<u32>(r0 + 0x30) = 0x4c7618;
        t18 = (u32)sub_2E9824(*G<u32>(t16 + 4), r9, 0, 0, f0, f1, 0, 0, f2, f3);
        t21 = xr.s3;
        *G<u32>(r0 + 0x3c) = t18;
        t22 = (u32)sub_2E9750(fr + 0, r0 + 0x30);
        t23 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 8);
        r3 = 0;
        r2 = 0;
        r4 = r0;
        r1 = t23;
        r14 = 0;
        f3 = t21;
        r7 = r0 + 0x40;
    }
    *G<u32>(r8 + 0x74) = r0;
    *G<u32>(r8 + 0x70) = 0x34;
    return r6;
}

// 0x2caa08: machine-generated draft
// not decompiled yet: sub_2CA7D4
GFUNC(0x2caa08, u32, sub_2CAA08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t2{}, t4{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r1 + 0x43c) = r2;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = -196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x10;
    t2 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2cab50, fr + 4, -196.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<float>(fr + 4) = -575.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2cab64, fr + 0x10, -575.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = -450.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t6 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2cab78, fr + 0x10, -450.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = -350.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t8 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2cab88, fr + 0x10, -350.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 196.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t10 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2cab98, fr + 0x10, 196.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t10;
}

// 0x2cabac: machine-generated draft
// not decompiled yet: sub_2CA7D4
GFUNC(0x2cabac, u32, sub_2CABAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t2{}, t4{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r1 + 0x43c) = r2;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = -196.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x10;
    t2 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2cacf4, fr + 4, -196.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 128.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2cad08, fr + 0x10, 128.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 192.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t6 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2cad1c, fr + 0x10, 192.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 228.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t8 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2cad2c, fr + 0x10, 228.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t10 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2cad3c, fr + 0x10, 196.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t10;
}

// 0x2cad50: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_2F22D0, sub_321AB0
GFUNC(0x2cad50, u32, sub_2CAD50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t12{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t23{}, t3{}, t4{}, t7{}, t8{};
    bool cnd_2cadf8{};
    *G<u32>(r0) = 0x4c94bc;
    t2 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r6 = r0;
    r4 = 0;
    r7 = 0x530640;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_2cad80:
        t3 = *G<u32>((r6 + (r4 << 2)) + 0x35c);
        r0 = r6 + (r4 << 2);
        r5 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r5 + 0x14);
            r0 = t4;
            if (t4 != 0) {
                t7 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t8 = *G<u32>(r5 + 0x10);
            r0 = t8;
            if (t8 != 0) {
                t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t12 = *G<u32>(r5 + 0xc);
            r0 = t12;
            if (t12 != 0) {
                t15 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t16 = *G<u32>(r5 + 8);
            r0 = t16;
            if (t16 != 0) {
                t19 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t19;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t20 = (u32)sub_321AB0(r5, 0, 0, r3);
            t21 = xr.r1;
            r0 = t20;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t23 = (u32)sub_2F22D0(*G<u32>(r7) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_2cadf8 = (s32)t23 > (s32)(r4 + 1);
        r0 = t23;
        r4 = r4 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_2cadf8) goto L_2cad80;
    }
    return sub_2E7E9C(r6, 0, 0, r3, f0, f1);
}

// 0x2cae2c: machine-generated draft
// not decompiled yet: sub_2E804C, sub_2E9DA8, sub_303094, sub_320C24
GFUNC(0x2cae2c, u32, sub_2CAE2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4c94bc;
    *G<u32>(t1 + 0x37c) = 0;
    *G<u8>(t1 + 0x3ed) = r2;
    *G<u8>(t1 + 0x3ee) = 0;
    t3 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
    if (t3 != 0) { t4 = *G<u32>(t3 + 0x368); }
    if (t3 != 0) { *G<u32>(t1 + 0x37c) = ((t3 != 0) ? t4 : t3); }
    r5 = r2;
    r0 = ((t3 != 0) ? t4 : t3);
    r1 = 0x26;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r6 = 0;
    r2 = 0;
    if (t3 == 0) {
        t5 = (u32)sub_320C24(0x18, 0, 0, r3);
        t6 = xr.r1;
        if (t5 != 0) { t7 = (u32)sub_2E9DA8(t5, ((t5 != 0) ? 8 : t6), 0, 0); }
        *G<u32>(r4 + 0x37c) = ((t5 != 0) ? t7 : t5);
        r0 = ((t5 != 0) ? t7 : t5);
        r1 = ((t5 != 0) ? 8 : t6);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((t5 != 0) ? t7 : t5) != 0) {
            t8 = *G<u32>(r4 + 0x318);
            if (t8 == 0) { *G<u32>(r0 + 4) = r6; }
            r1 = t8;
            if (t8 != 0) {
                if (r1 == r0) goto L_2caee4;
                t9 = *G<u32>(r1 + 4);
                r2 = t9;
                if (t9 != 0) {
                L_2caeb8:
                    if (r2 == r0) goto L_2caee4;
                    t10 = *G<u32>(r2 + 4);
                    r1 = r2;
                    r2 = t10;
                    if (t10 != 0) goto L_2caeb8;
                }
                *G<u32>(r0 + 4) = r6;
                if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
                if (r1 != 0) goto L_2caee4;
            }
            *G<u32>(r4 + 0x318) = r0;
        }
    }
L_2caee4:
    return r4;
}

// 0x2caef4: machine-generated draft
// not decompiled yet: sub_2744F8, sub_2D2634, sub_2EC96C, sub_31ADF4
GFUNC(0x2caef4, u32, sub_2CAEF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t6{}, t8{}, t9{};
    bool cnd_2cafe4{};
    t1 = *G<u8>(r0 + 0x15454);
    r5 = r0 + 0x15400;
    r7 = r0;
    r9 = r0 + 0x15454;
    r6 = r0 + 0x1544c;
    r10 = 0x540c78;
    r8 = r0 + 0x15444;
    r4 = r0 + 0x15448;
    r0 = t1;
    if (t1 == 0) goto L_2cb08c;
    t2 = *G<u32>(r6);
    t3 = *G<u32>(r4);
    r1 = t2;
    r0 = t3;
    r11 = ((t2 != t3) ? 0 : r11);
    if (t2 == t3) goto L_2cb08c;
L_2caf44:
    t4 = *G<u16>(r5 + 0x56);
    *G<u16>(r5 + 0x56) = (u32)(u16)(t4 + 1);
    r0 = *G<u32>(r4);
    if ((u32)(u16)(t4 + 1) <= 0x3c) goto L_2caf70;
    *G<u32>(r4) = r0 + 1;
    *G<u16>(r5 + 0x56) = r11;
    r0 = r0 + 1;
L_2caf6c:
    return r0;
L_2caf70:
    t6 = *G<u32>((r7 + (r0 << 2)) + 0x10814);
    t8 = (u32)sub_2744F8(*G<u32>(r10), t6, r2, r3);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_2caf6c;
    t9 = *G<u32>(r4);
    t10 = *G<u32>(0x12e2c + (r7 + (t9 << 2)));
    r0 = r7 + (t9 << 2);
    r1 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r0 + 0x10814);
        t13 = (u32)sub_31ADF4(*G<u32>(r10), t11, r2, r3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r4);
    *G<u32>(r4) = t14 + 1;
    *G<u16>(r5 + 0x56) = r11;
    t15 = *G<u32>(r8);
    r0 = t14 + 1;
    r1 = t15;
    if ((t14 + 1) == t15) {
        *G<u8>(r9) = r11;
        return r0;
    }
    t16 = *G<u32>(r6);
    cnd_2cafe4 = (s32)(t16 - r0) >= (s32)3;
    r2 = t16;
    r0 = t16 - r0;
    if (!(cnd_2cafe4)) {
        if (r2 != r1) {
            t18 = *G<u32>(*G<u32>(0x540948) + 0x18);
            r0 = t18;
            if ((t18 + 1) == 0) {
                *G<u8>(r9) = 1;
                t20 = *G<u32>((r7 + (*G<u32>(r6) << 2)) + 0x10814);
                t22 = (u32)sub_2EC96C(*G<u32>(r10), t20, 0, r3);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t22 == 0) {
                    t23 = *G<u32>(r6);
                    t24 = *G<u32>((r7 + (t23 << 2)) + 0x10814);
                    t25 = *G<u32>((r7 + (t23 << 2)) + 0x12e2c);
                    t27 = (u32)sub_2D2634(0, t25, t24, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
                    r1 = t25;
                    r3 = 0;
                    r0 = t27;
                    r2 = t24;
                    r14 = 0;
                }
                t28 = *G<u32>(r6);
                *G<u32>(r6) = t28 + 1;
                r0 = t28;
                r1 = t28 + 1;
            }
        }
    }
    t29 = *G<u32>(r6);
    t30 = *G<u32>(r4);
    r0 = t29;
    r1 = t30;
    if (t29 != t30) goto L_2caf44;
L_2cb08c:
    t31 = *G<u32>(r8);
    t32 = *G<u32>(r4);
    if (t31 != t32) { t33 = *G<u32>(r6); }
    r0 = t31;
    r1 = ((t31 != t32) ? t33 : t32);
    r5 = (((t31 != t32) && (((t31 != t32) ? t33 : t32) != t31)) ? 0x540948 : r5);
    r11 = (((t31 != t32) && (((t31 != t32) ? t33 : t32) != t31)) ? 1 : r11);
    if ((t31 == t32) || (((t31 != t32) ? t33 : t32) == t31)) goto L_2caf6c;
L_2cb0ac:
    t34 = *G<u32>(r4);
    t35 = *G<u32>(r6);
    r1 = t35 - t34;
    r0 = t35;
    if ((s32)(t35 - t34) >= (s32)3) goto L_2caf6c;
    t37 = *G<u32>(*G<u32>(r5) + 0x18);
    r1 = t37;
    if ((t37 + 1) == 0) {
        t38 = *G<u32>(r8);
        r1 = t38;
        if (r0 != t38) {
            *G<u8>(r9) = r11;
            t40 = *G<u32>((r7 + (*G<u32>(r6) << 2)) + 0x10814);
            t42 = (u32)sub_2EC96C(*G<u32>(r10), t40, 0, r3);
            r1 = 0;
            r2 = 0;
            r0 = t42;
            r3 = 0;
            r14 = 0;
            if (t42 == 0) {
                t43 = *G<u32>(r6);
                t44 = *G<u32>((r7 + (t43 << 2)) + 0x10814);
                t45 = *G<u32>((r7 + (t43 << 2)) + 0x12e2c);
                t47 = (u32)sub_2D2634(0, t45, t44, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
                r1 = t45;
                r3 = 0;
                r0 = t47;
                r2 = t44;
                r14 = 0;
            }
            t48 = *G<u32>(r6);
            *G<u32>(r6) = t48 + 1;
            r0 = t48;
            r1 = t48 + 1;
        }
    }
    t49 = *G<u32>(r6);
    t50 = *G<u32>(r8);
    r1 = t49;
    r0 = t50;
    if (t49 != t50) goto L_2cb0ac;
    return r0;
}

// 0x2cb164: machine-generated draft
// not decompiled yet: sub_2DA62C, sub_2DA6A4
GFUNC(0x2cb164, u32, sub_2CB164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2DA6A4(r1);
    t2 = xr.r1;
    t3 = *G<u8>(t1 + 0x2c);
    r5 = r1;
    r0 = (((t3 & 0xf) != 1) ? 0 : (t3 & 0xf));
    r2 = 0;
    r14 = 0;
    r4 = t1;
    r1 = t2;
    if ((t3 & 0xf) == 1) {
        *G<u8>(fr + 0) = 0;
        t4 = (u32)sub_2DA62C(r5, fr + 0, 1);
        t5 = xr.r1;
        t6 = *G<u8>(fr + 0);
        r1 = t5;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t8 = *G<u32>(*G<u32>(0x540948) + 8);
            r0 = t8;
            if (t8 == 4) goto L_2cb1e4;
            t9 = *G<u32>(r4 + 8);
            t10 = (((r0 == 5) || (r0 == 0x1c)) ? ((((r0 == 5) || (r0 == 0x1c)) ? (t9 & 4) : t9) >> 2) : (((r0 == 5) || (r0 == 0x1c)) ? (t9 & 4) : t9));
            t11 = (((r0 != 5) && (r0 != 0x1c)) ? ((((r0 != 5) && (r0 != 0x1c)) ? (t10 & 0x10) : t10) >> 4) : (((r0 != 5) && (r0 != 0x1c)) ? (t10 & 0x10) : t10));
            r0 = t11;
        }
    }
    return r0;
L_2cb1e4:
    return (*G<u32>(r4 + 8) & 8) >> 3;
}

// 0x2cb1f8: machine-generated draft
// not decompiled yet: sub_2B5914
GFUNC(0x2cb1f8, u32, sub_2CB1F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>((r0 + (r1 << 2)) + 0x35c);
    *G<u8>(t1 + 0x39) = *G<u8>(t1 + 0x39) & 0xfffffffe;
    return sub_2B5914(t1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2cb204: machine-generated draft
// not decompiled yet: sub_2B5914
GFUNC(0x2cb204, u32, sub_2CB204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(r0 + 0x39) = *G<u8>(r0 + 0x39) & 0xfffffffe;
    return sub_2B5914(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2cb214: machine-generated draft
// not decompiled yet: sub_2D7314, sub_303094, sub_304688, sub_3095D4
EXTRA_RESULTS(0x2cb214, 2)
GFUNC(0x2cb214, u32, sub_2CB214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 9);
    r6 = r1;
    r4 = 0x540a10;
    r0 = t2;
    r2 = 0;
    r14 = 0;
    r5 = t2;
    r7 = 0;
    r1 = 9;
    if (t2 == 0) {
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t4 = (u32)sub_304688(*G<u32>(r4), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t5 = xr.r1;
        r3 = 0;
        r0 = t4;
        r2 = 0;
        r1 = t5;
        r14 = 0;
        r5 = t4;
        if (t4 == 0) goto L_2cb2c0;
    }
    r4 = ((r6 == 0) ? 0x2ad7 : 0);
    if (r6 != 0) {
        r4 = ((r6 == 1) ? 0x2ad9 : r4);
        if (r6 != 1) {
            r4 = ((r6 == 2) ? 0x2ad8 : r4);
            if (r6 != 2) {
                if (r6 == 3) goto L_2cb2c8;
            }
        }
    }
L_2cb290:
    t6 = (u32)sub_2D7314(r5, 0, r2, r3, f0, f1);
    *G<u8>(r5 + 0x399) = r7;
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t7 = (u32)sub_3095D4(r5, r4, r7, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2cb2c0:
    return (xr.r1 = r1, r0);
L_2cb2c8:
    t10 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r0 = t10;
    r4 = ((t10 == 0) ? 0x2ada : ((t10 != 0) ? 0x2adb : r4));
    goto L_2cb290;
}

// 0x2cb300: machine-generated draft
// not decompiled yet: sub_303084, sub_304688, sub_31C0B4, sub_3204C0
GFUNC(0x2cb300, u32, sub_2CB300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x499d68));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
    t10 = *G<u32>(fr + 0);
    if (t5 != t10) { *G<u32>(r0 + 0x420) = r1; }
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    r0 = t10;
    r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
    if (t5 == t10) {
        t11 = *G<u32>(r4 + 0x424);
        r1 = t11;
        r8 = 0x540a10;
        r5 = r4 + 0x424;
        r7 = 0;
        if (t11 != 0) {
            t13 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t14 = xr.r1;
            *G<u32>(r5) = r7;
            r0 = t13;
            r1 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t16 = (u32)sub_304688(*G<u32>(r8), 0x2c, r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t17 = xr.r1;
        *G<u32>(r4 + 0x424) = t16;
        r0 = t16;
        r3 = 0;
        r2 = 0;
        r1 = t17;
        r14 = 0;
    }
    return r0;
}

// 0x2cb3b0: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2E9824
EXTRA_RESULTS(0x2cb3b0, 2)
GFUNC(0x2cb3b0, u32, sub_2CB3B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = 0;
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x2cb3fc, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = t3;
    t7 = (u32)sub_2D6E50(fr + 0, r1);
    t8 = xr.r1;
    return (xr.r1 = t8, t7);
}

// 0x2cb410: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x2cb410, u32, sub_2CB410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_26F318(r0, r1);
    r0 = t1;
    r2 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(r0 + 4) & 2) >> 1;
    }
    return r0;
}

// 0x2cb430: machine-generated draft
// not decompiled yet: sub_2D8FB8, sub_2E9824
GFUNC(0x2cb430, u32, sub_2CB430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2cb4a4{}, cnd_2cb4e8{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u32>(0x499d6c);
    t2 = *G<u32>(0x499d70);
    t3 = *G<u32>(0x499d74);
    t4 = *G<u32>(0x499d78);
    t5 = *G<u32>(0x499d7c);
    t6 = *G<u32>(0x499d80);
    t7 = *G<u32>(0x499d84);
    t8 = *G<u32>(0x499d88);
    *G<u32>(fr + 0x10) = t1;
    *G<u32>(fr + 0x14) = t2;
    *G<u32>(fr + 0x18) = t3;
    *G<u32>(fr + 0x1c) = t4;
    *G<u32>(fr + 0x20) = t5;
    *G<u32>(fr + 0x24) = t6;
    *G<u32>(fr + 0x28) = t7;
    *G<u32>(fr + 0x2c) = t8;
    t9 = *G<u32>(0x499d98);
    t10 = *G<u32>(0x499d8c);
    t11 = *G<u32>(0x499d90);
    t12 = *G<u32>(0x499d94);
    *G<u32>(fr + 0x3c) = t9;
    *G<u32>(fr + 0x30) = t10;
    *G<u32>(fr + 0x34) = t11;
    *G<u32>(fr + 0x38) = t12;
    t14 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r5 = r0;
    r6 = r1;
    r14 = fr + 0x10;
    r2 = t11;
    r3 = t12;
    r4 = fr + 0x30;
    r7 = t5;
    r8 = t6;
    r9 = t7;
    r12 = t8;
    r0 = t14;
    r1 = t10;
    if (t14 != 0) {
        *G<u32>(fr + 0x34) = 0x2cb540;
        *G<u32>(fr + 0x38) = 0x2cb550;
        *G<u32>(fr + 0x3c) = 0x2cb560;
        r3 = fr + 0x34;
        r0 = 0x2cb540;
        r1 = 0x2cb550;
        r2 = 0x2cb560;
    }
    r4 = 0;
    r7 = 0x4c7618;
    r8 = 0;
    r9 = fr + 0x10;
L_2cb4a4:
    t15 = *G<u32>(r5 + 0x380);
    t16 = *G<u32>(r9 + (r4 << 2));
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 8) = t15;
    *G<u32>(fr + 0xc) = r8;
    t18 = (u32)sub_2E9824(*G<u32>(t15 + 4), t16, 0, 0, f0, f1, 0, 0, f2, f3);
    t19 = xr.r1;
    *G<u32>(fr + 0xc) = t18;
    t22 = (u32)sub_2D8FB8(fr + 0, ((r6 == 0) ? 0x80 : ((r6 != 0) ? 0xff : t19)), 0, 0, 0.0f, 0.0f);
    cnd_2cb4a4 = (r4 + 1) < 0xc;
    r0 = (((r4 + 1) >= 0xc) ? 0 : t22);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2cb4a4) goto L_2cb4a4;
L_2cb4e8:
    t23 = *G<u32>((r5 + (r0 << 2)) + 0x42c);
    t24 = *G<u32>(t23 + 4);
    t25 = ((r6 == 0) ? (((r6 != 0) ? (t24 & 0xfffffff7) : t24) | 8) : ((r6 != 0) ? (t24 & 0xfffffff7) : t24));
    *G<u32>(t23 + 4) = t25;
    cnd_2cb4e8 = (s32)(r0 + 1) < (s32)4;
    r1 = t23;
    r0 = r0 + 1;
    r2 = t25;
    if (cnd_2cb4e8) goto L_2cb4e8;
    t26 = *G<u32>(r5 + 0x14);
    r0 = t26;
    if (t26 == 0) {
        t27 = *G<u32>(r5 + 0xc);
        t28 = ((r6 == 0) ? (((r6 != 0) ? (t27 | 1) : t27) & 0xfffffffe) : ((r6 != 0) ? (t27 | 1) : t27));
        *G<u32>(r5 + 0xc) = t28;
        r0 = t28;
    }
    return r0;
}

// 0x2cb578: machine-generated draft
GFUNC(0x2cb578, u32, sub_2CB578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r12{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0x28);
    r12 = r0 + 0x28;
    r4 = t1;
    if (t1 < 8) {
        if (r1 != 0) {
            *G<u32>((r12 + (r4 << 3)) + 4) = r2;
            *G<u32>((r12 + (*G<u8>(r12) << 3)) + 8) = r1;
            t3 = *G<u8>(r12);
            *G<u8>(r12) = t3 + 1;
            r6 = r12 + (r4 << 3);
            r4 = t3 + 1;
        }
    }
    if (!((r3 == 0) || (r1 == 0))) {
        t4 = (((r2 & 0x80) != 0) ? ((((r2 & 0x40) != 0) ? 0x80 : 0) | 0x40) : (((r2 & 0x40) != 0) ? 0x80 : 0));
        t5 = (((r2 & 0x10) != 0) ? ((((r2 & 0x20) != 0) ? (t4 | 0x10) : t4) | 0x20) : (((r2 & 0x20) != 0) ? (t4 | 0x10) : t4));
        r3 = t5;
        if (t5 != 0) {
            t6 = *G<u8>(r1 + 0x28);
            r2 = t6;
            r1 = r1 + 0x28;
            if (t6 < 8) {
                *G<u32>((r1 + (r2 << 3)) + 4) = r3;
                t7 = *G<u8>(r1);
                *G<u32>((r1 + (t7 << 3)) + 8) = r0;
                t8 = *G<u8>(r1);
                *G<u8>(r1) = t8 + 1;
                r2 = r1 + (t7 << 3);
                r0 = t8 + 1;
            }
        }
    }
    return r0;
}

// 0x2cb620: machine-generated draft
// not decompiled yet: sub_230C30, sub_2D1018, sub_2D6E50, sub_2D8598, sub_2E4E38, sub_2E88E0, sub_2E9340, sub_2E9584, sub_2E970C, sub_2E9824, sub_2F22D0, sub_3175E4, sub_320C24
GFUNC(0x2cb620, u32, sub_2CB620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t100{}, t14{}, t15{}, t2{}, t20{}, t22{}, t24{}, t25{}, t27{}, t29{}, t31{}, t38{}, t4{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t73{}, t77{}, t78{}, t8{}, t81{}, t82{}, t84{}, t86{}, t87{}, t88{}, t89{}, t90{}, t92{}, t94{}, t95{}, t98{}, t99{};
    float t17{}, t18{}, t19{}, t26{}, t32{}, t33{}, t34{}, t35{}, t42{}, t43{}, t44{}, t64{}, t65{}, t75{}, t76{};
    bool cnd_2cb79c{}, cnd_2cbb70{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r6 = 0x4c7618;
    r0 = t1;
    if (t1 == 0x29) goto L_2cb9c4;
    *G<u32>(fr + 0x20) = 0x2cb984;
    *G<u32>(fr + 0x24) = 0;
    *G<u16>(fr + 0x28) = 0;
    *G<u8>(fr + 0x2a) = 1;
    *G<u8>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x1c) = 0xeff69800;
    *G<u8>(fr + 0x2b) = 6;
    *G<u8>(fr + 0x2d) = 1;
    t2 = (u32)sub_2E88E0(r4, fr + 0x1c, 0, r3);
    *G<u32>(r4 + 0x380) = t2;
    r2 = 0;
    r8 = 0xeff69800;
    r0 = t2;
    r7 = 1;
    r1 = 0;
    r5 = 6;
    r3 = 0;
    r14 = 0;
L_2cb688:
    t4 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r10 = 0x530640;
    r5 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t4 <= (s32)0) goto L_2cb8a4;
    r11 = 0x540af8;
    f20 = 0.5f;
    f21 = 0.001953125f;
    f22 = 16.0f;
    r9 = r4 + 0x300;
L_2cb6c0:
    t5 = *G<u32>(0x2cb9a4);
    t6 = *G<u32>(0x2cb9a8);
    *G<u32>(fr + 0x24) = *G<u32>(0x2cb9ac);
    *G<u32>(fr + 0x1c) = t5;
    *G<u32>(fr + 0x20) = t6;
    *G<u8>(fr + 0x25) = r5 + 0x31;
    t8 = *G<u32>(r4 + 0x380);
    t10 = (u32)sub_2E9824(*G<u32>(t8 + 4), fr + 0x1c, 0, 0, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_320C24(0x50, 0, 0, 0);
    t15 = xr.r1;
    *G<u32>(fr + 0x34) = t14;
    r3 = 0;
    r1 = t15;
    r0 = t14;
    r2 = 0;
    r6 = ((t14 == 0) ? 0 : t8);
    r14 = 0;
    r7 = t10;
    if (t14 == 0) goto L_2cb79c;
    t17 = *G<float>(r7 + 0x28);
    t18 = *G<float>(r7 + 0x2c);
    t19 = *G<float>(r7 + 0x30);
    t20 = (u32)sub_3175E4(0, 0);
    t22 = *G<u8>(*G<u32>(r6 + 4) + 0x1ce);
    r7 = (u32)((s32)(u32)(s32)(s16)t20 >> 1);
    r0 = (u32)((s32)(u32)((s32)t20 >> 0x10) >> 1);
    r1 = t22;
    f16 = t17;
    f17 = t18;
    f18 = t19;
    r2 = 0;
    r14 = 0;
    r8 = (u32)((s32)t20 >> 0x10);
    if (t22 == 0) goto L_2cba48;
    t24 = (u32)sub_3175E4(0, 1);
    t25 = *G<u32>(r6 + 4);
    t26 = *G<float>(t25 + 0xdc);
    r0 = r8 + (u32)((s32)t24 >> 0x11);
    r1 = t25;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t26) - (float)(s32)(r8 + (u32)((s32)t24 >> 0x11));
    f2 = f17 - t26;
    f1 = f16 + (float)(s32)r7;
L_2cb774:
    *G<float>(fr + 0x3c) = f1;
    *G<float>(fr + 0x40) = -f0;
    *G<float>(fr + 0x44) = f18;
    t27 = (u32)(s32)*G<s8>(r9 + 0xed);
    t29 = (u32)sub_230C30(*G<u32>(fr + 0x34), r4, fr + 0x3c, t27);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t29;
    r14 = 0;
    r6 = t29;
L_2cb79c:
    *G<u32>((r4 + (r5 << 2)) + 0x35c) = r6;
    t31 = (u32)sub_2E9584(*G<u32>(r4 + 0x37c), (u32)(u16)r5, fr + 0x58, fr + 0x50);
    t32 = *G<float>(fr + 0x58);
    t33 = *G<float>(fr + 0x5c);
    t34 = *G<float>(fr + 0x50);
    t35 = *G<float>(fr + 0x54);
    t38 = (u32)sub_2E9824(*G<u32>(*G<u32>(r6) + 4), 0x49a360, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t42 = *G<float>(t38 + 0x48);
    t43 = *G<float>(t38 + 0x4c);
    *G<float>(fr + 0x68) = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t42) | (ftos(t43) << 0x10));
    *G<float>(fr + 0x6c) = (float)(s32)(u32)((s32)((u32)(u16)ftos(t42) | (ftos(t43) << 0x10)) >> 0x10);
    t44 = t33 + (((t35 - (float)(s32)(u32)((s32)((u32)(u16)ftos(t42) | (ftos(t43) << 0x10)) >> 0x10)) + f22) * f20) * f21;
    *G<float>(fr + 0x70) = t32 + ((t34 - (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t42) | (ftos(t43) << 0x10))) * f20) * f21;
    *G<float>(fr + 0x74) = t44;
    *G<u32>(fr + 0) = 0x49a35c;
    *G<u32>(fr + 4) = 0x49a360;
    t46 = (u32)sub_2E9340(*G<u32>(r6), t31, fr + 0x70, fr + 0x68, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r6 + 4) = t46;
    t47 = (u32)sub_2E4E38(r4, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_2F22D0(*G<u32>(r10) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    cnd_2cb79c = (s32)t49 > (s32)(r5 + 1);
    r0 = t49;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t31;
    f16 = t32 + ((t34 - (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t42) | (ftos(t43) << 0x10))) * f20) * f21;
    f17 = t44;
    f18 = t34;
    f19 = t35;
    r5 = r5 + 1;
    if (cnd_2cb79c) goto L_2cb6c0;
L_2cb8a4:
    *G<u32>(fr + 8) = 0x21b08c00;
    *G<u32>(fr + 0xc) = 0x2cb9b8;
    *G<u32>(fr + 0x10) = 0;
    *G<u16>(fr + 0x14) = 0;
    *G<u8>(fr + 0x16) = 1;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x17) = 6;
    *G<u8>(fr + 0x19) = 1;
    t50 = (u32)sub_2E88E0(r4, fr + 8, 0, 1);
    *G<u32>(r4 + 0x384) = t50;
    t52 = (u32)sub_2F22D0(*G<u32>(r10) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t52;
    r1 = 0;
    r7 = 0;
    r2 = 0;
    r8 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r5 = 0;
    r11 = (((s32)t52 > (s32)0) ? 0 : r11);
    if ((s32)t52 <= (s32)0) goto L_2cbb98;
L_2cb908:
    t54 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t55 = xr.r1;
    if (t54 != 0) { t56 = (u32)sub_2E970C(t54); }
    r1 = t55;
    r0 = ((t54 != 0) ? t56 : t54);
    r2 = 0;
    r3 = r4 + 0x224;
    r14 = 0;
    r6 = ((t54 != 0) ? t56 : t54);
    if (((t54 != 0) ? t56 : t54) == 0) goto L_2cba68;
    t57 = *G<u32>(r3);
    if (t57 == 0) { *G<u32>(r0) = r11; }
    r1 = t57;
    if (t57 == 0) goto L_2cba64;
    if (r1 == r0) goto L_2cba68;
    t58 = *G<u32>(r1);
    r2 = t58;
    if (t58 != 0) {
    L_2cb950:
        if (r2 == r0) goto L_2cba68;
        t59 = *G<u32>(r2);
        r1 = r2;
        r2 = t59;
        if (t59 != 0) goto L_2cb950;
    }
    *G<u32>(r0) = r11;
    if (r1 != 0) { *G<u32>(r1) = r6; }
    if (r1 != 0) goto L_2cba68;
    goto L_2cba64;
L_2cb9c4:
    *G<u32>(fr + 0x1c) = 0x3562d000;
    *G<u32>(fr + 0x20) = 0x2cbca4;
    *G<u32>(fr + 0x24) = 0;
    *G<u16>(fr + 0x28) = 0;
    *G<u8>(fr + 0x2a) = 1;
    *G<u8>(fr + 0x2c) = 0;
    *G<u8>(fr + 0x2b) = 6;
    *G<u8>(fr + 0x2d) = 1;
    t60 = (u32)sub_2E88E0(r4, fr + 0x1c, 0, 6);
    *G<u32>(r4 + 0x380) = t60;
    *G<u32>(fr + 0x30) = r6;
    *G<u32>(fr + 0x38) = t60;
    *G<u32>(fr + 0x3c) = 0;
    t62 = (u32)sub_2E9824(*G<u32>(t60 + 4), 0x2cbcb0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t64 = xr.s2;
    t65 = xr.s3;
    *G<u32>(fr + 0x3c) = t62;
    t66 = (u32)sub_2D6E50(fr + 0x30, 0);
    t67 = xr.r1;
    r9 = 0x3562d000;
    r7 = 0;
    r10 = fr + 0x20;
    r0 = t66;
    r8 = 0;
    r2 = 0;
    r3 = 0;
    r1 = t67;
    r14 = 0;
    f2 = t64;
    f3 = t65;
    r5 = fr + 0x30;
    goto L_2cb688;
L_2cba48:
    f0 = f17 - (float)(s32)r0;
    f1 = f16 + (float)(s32)r7;
    goto L_2cb774;
L_2cba64:
    *G<u32>(r3) = r6;
L_2cba68:
    t68 = *G<u32>(0x2cb9a4);
    t69 = *G<u32>(0x2cb9a8);
    t70 = *G<u32>(0x2cb9ac);
    *G<u32>(fr + 0x34) = t68;
    *G<u32>(fr + 0x38) = t69;
    *G<u32>(fr + 0x3c) = t70;
    *G<u8>(fr + 0x3d) = r5 + 0x31;
    *G<u32>((r4 + (r5 << 3)) + 0x3a8) = r4;
    *G<u32>((r4 + (r5 << 3)) + 0x3ac) = r5;
    t71 = *G<u32>(r4 + 0x380);
    *G<u32>(r6 + 0x20) = t71;
    t73 = (u32)sub_2E9824(*G<u32>(t71 + 4), fr + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
    t75 = xr.s2;
    t76 = xr.s3;
    *G<u32>(r6 + 0x24) = t73;
    t77 = *G<u32>(r6 + 4);
    *G<u32>(r6 + 8) = 0x1e8d48;
    *G<u32>(r6 + 0xc) = (r4 + (r5 << 3)) + 0x3a8;
    *G<u32>(r6 + 4) = ((t77 | 2) | 1) | 2;
    *G<u32>(r6 + 0x70) = 0x34;
    *G<u32>(r6 + 0x78) = r5 + 1;
    r1 = (r4 + (r5 << 3)) + 0x3a8;
    r0 = ((t77 | 2) | 1) | 2;
    r2 = 0x34;
    r3 = r5 + 1;
    r12 = t77 | 2;
    r8 = r4 + (r5 << 3);
    r7 = r6 + 0x18;
    r14 = 0;
    f2 = t75;
    f3 = t76;
    r9 = ((r9 == 0) ? r6 : r9);
    if ((s32)r5 >= (s32)4) {
        t78 = *G<u8>(r6 + 0x28);
        r0 = *G<u32>((r4 + (r5 << 2)) + 0x378);
        r3 = t78;
        r1 = r6 + 0x28;
        r2 = 0x10;
        if (t78 < 8) {
            if (r0 == 0) goto L_2cbb70;
            *G<u32>((r1 + (r3 << 3)) + 4) = r2;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r0;
            t81 = *G<u8>(r1);
            *G<u8>(r1) = t81 + 1;
            r3 = r1 + (r3 << 3);
            r2 = t81 + 1;
        } else {
            if (r0 == 0) goto L_2cbb70;
        }
        t82 = *G<u8>(r0 + 0x28);
        r3 = t82;
        r0 = r0 + 0x28;
        r1 = 0x20;
        r2 = r6;
        if (t82 < 8) {
            if (r2 != 0) {
                *G<u32>((r0 + (r3 << 3)) + 4) = r1;
                *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r6;
                t84 = *G<u8>(r0);
                *G<u8>(r0) = t84 + 1;
                r3 = r0 + (r3 << 3);
                r1 = t84 + 1;
            }
        }
    }
L_2cbb70:
    *G<u32>((r4 + (r5 << 2)) + 0x388) = r6;
    t86 = (u32)sub_2F22D0(*G<u32>(r10) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_2cbb70 = (s32)t86 > (s32)(r5 + 1);
    r0 = t86;
    r5 = r5 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_2cbb70) goto L_2cb908;
L_2cbb98:
    t87 = *G<u32>(r4 + 0x384);
    *G<u32>(fr + 0) = 0x2cbcc8;
    t88 = (u32)sub_2D8598(r4 + 0x228, r4, t87, 0x2cbcbc, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t89 = *G<u8>(r4 + 0x22c);
    r2 = 0;
    r0 = r4 + 0x228;
    r3 = 0;
    r1 = t89;
    r14 = 0;
    if (t89 == 1) {
        *G<u32>(r0 + 0xa4) = r9;
        t90 = *G<u32>(r0);
        *G<u32>(r0) = (t90 & 0xfffffff9) | 1;
        r1 = (t90 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = (*G<u32>(r4 + 0x228) | 8) | 0x10;
    t92 = (u32)sub_2D1018(r4 + 0x228, 0);
    t94 = (u32)sub_320C24(0x10, 0, 0, 0);
    t95 = xr.r1;
    r0 = t94;
    r1 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t94 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x4cce20;
        *G<u32>(r0 + 0xc) = r4;
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) | 1;
        t98 = *G<u32>(r4 + 0x318);
        if (t98 == 0) { *G<u32>(r0 + 4) = ((t98 == 0) ? 0 : r2); }
        r1 = t98;
        r2 = ((t98 == 0) ? 0 : r2);
        if (t98 != 0) {
            if (r1 == r0) goto L_2cbc8c;
            t99 = *G<u32>(r1 + 4);
            r2 = t99;
            if (t99 != 0) {
            L_2cbc5c:
                if (r2 == r0) goto L_2cbc8c;
                t100 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t100;
                if (t100 != 0) goto L_2cbc5c;
            }
            *G<u32>(r0 + 4) = 0;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            r2 = 0;
            if (r1 != 0) goto L_2cbc8c;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_2cbc8c:
    *G<u8>(r4 + 0x3ec) = 0;
    return 0;
}

// 0x2cb9a4: machine-generated draft
EXTRA_RESULTS(0x2cb9a4, 2)

// 0x2cbcdc: machine-generated draft
// not decompiled yet: sub_1ECEB8, sub_2CC058, sub_2D46AC, sub_2D471C, sub_2D5C84, sub_2ED878, sub_2EE220, sub_2EE344, sub_2EEA3C, sub_2EEF20, sub_2F086C, sub_2FA654, sub_2FD338, sub_304378, sub_304448, sub_307ADC, sub_307B84, sub_307DD0, sub_3084E0, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309358, sub_30A6B4, sub_31B9F4
GFUNC(0x2cbcdc, u32, sub_2CBCDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t44{}, t45{}, t46{}, t47{}, t48{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t65{}, t7{}, t8{};
    float t1{}, t50{};
    bool cnd_2cbdec{}, cnd_2cbfbc{};
    const Frame fr(312);   // 312 bytes of locals
    t1 = subf_2ED8DC(r0 + 0x10, 0, r2, r3);
    t2 = (u32)sub_309330(r0 + 0x10);
    *G<u32>(fr + 0xd0) = *G<u32>(t2);
    *G<u32>(fr + 0xd4) = *G<u32>(t2 + 4);
    *G<u32>(fr + 0xd8) = *G<u32>(t2 + 8);
    t6 = (u32)sub_2D471C(r0, 0, 0, 0);
    t7 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_307ADC(8);
    t13 = (u32)sub_2FD338(((t11 != 0) ? r1 : ((t11 == 0) ? 0x1ff4 : t11)), 0, 0, 0, 0.20000000298023224f, 0.0f);
    t14 = (u32)sub_3084E0();
    t15 = (u32)sub_2ED878(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t1;
    f18 = 0.0f;
    f19 = 1.0f;
    f17 = 0.30000001192092896f;
    r7 = t14;
    r8 = (((s32)t14 > (s32)0) ? 0 : r8);
    r9 = (((s32)t14 > (s32)0) ? 1 : r9);
    r0 = t15;
    if ((s32)t14 > (s32)0) {
    L_2cbd9c:
        t16 = (u32)sub_2F086C(r4);
        *G<u8>((r6 + r4) + 0xe8) = r8;
        r0 = r6 + r4;
        r1 = 0;
        r14 = 0;
        r5 = t16;
        if (t16 != 0) {
            t18 = *G<u16>(*G<u32>(r5 + 0x10) + 4);
            r1 = t18;
            if ((t18 & 1) != 0) {
                *G<u8>(r0 + 0xe8) = r9;
                t19 = (u32)sub_2FA654(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) & 0xffffff7f;
                t21 = (u32)sub_2D5C84(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r1 = 0;
                r0 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_2cbdec = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        if (cnd_2cbdec) goto L_2cbd9c;
    }
    t22 = (u32)sub_309358(9);
    t23 = (u32)sub_30A6B4(fr + 0xb8, t22);
    t24 = (u32)sub_308C28(fr + 0xb8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t26 = (u32)sub_308CEC(fr + 0xb8, 0);
    t27 = (u32)sub_309284(fr + 0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_307B84(fr + 0, 0, 1);
    t30 = (u32)sub_304448(fr + 0);
    t31 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
    *G<float>(fr + 0xdc) = 3500.0f;
    *G<float>(fr + 0xe0) = 178.39999389648438f;
    *G<float>(fr + 0xe4) = 3510.800048828125f;
    *G<float>(fr + 0xe8) = 3500.0f;
    *G<float>(fr + 0xec) = -175.10000610351562f;
    *G<float>(fr + 0xf0) = 2384.800048828125f;
    t32 = (u32)sub_304378(fr + 0, fr + 0xdc, fr + 0xe8, 0x5b8c20);
    t34 = (u32)sub_3091B4(r6 + 0x10, 0, 0, 0, f16);
    *G<float>(fr + 0xa8) = f18;
    *G<float>(fr + 0xac) = 5.0f;
    *G<float>(fr + 0xb0) = 5.0f;
    t35 = (u32)sub_31B9F4(fr + 0xd0, fr + 0xa8, fr + 0xf4);
    t36 = (u32)sub_307DD0(r6 + 0x10, fr + 0xf4);
    t37 = *G<u32>(r6 + 0x14);
    t38 = (u32)sub_2CC058(t37, 0, 0, 0, -5.0f);
    t40 = (u32)sub_1ECEB8(*G<u32>(r6 + 0x14));
    t41 = (u32)sub_30921C(r6 + 0x10, 0x58, 0, 0, f19, f18, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_3091B4(r6 + 0x10, 0, 0, 0, f16);
    t45 = (u32)sub_307DD0(r6 + 0x10, fr + 0xd0);
    t46 = (u32)sub_2CC058(t37, 0, 0, 0, f18);
    t47 = (u32)sub_2EE344(fr + 0);
    t48 = (u32)sub_30921C(r6 + 0x10, 0x58, 0, 0, f19, f18, 0, 0, 0.0f, 0.0f);
    t50 = xr.s1;
    t51 = (u32)sub_3084E0();
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t50;
    r4 = 0;
    r5 = t51;
    if ((s32)t51 > (s32)0) {
    L_2cbf78:
        t52 = *G<u8>((r6 + r4) + 0xe8);
        r0 = t52;
        if (t52 != 0) {
            t53 = (u32)sub_2F086C(r4);
            r0 = t53;
            r1 = 0;
            r14 = 0;
            r7 = t53;
            if (t53 != 0) {
                t54 = (u32)sub_2FA654(r0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(r7 + 0xc) = *G<u32>(r7 + 0xc) | 0x80;
                t56 = (u32)sub_2D5C84(r7, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r1 = 0;
                r0 = t56;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_2cbfbc = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_2cbfbc) goto L_2cbf78;
    }
    t57 = (u32)sub_309358(9);
    t58 = (u32)sub_30A6B4(fr + 0xb8, t57);
    t59 = (u32)sub_308C28(fr + 0xb8, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t61 = (u32)sub_308CEC(fr + 0xb8, 1);
    t62 = (u32)sub_2EEF20(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_309284(fr + 0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    return t65;
}

// 0x2cc058: machine-generated draft
// not decompiled yet: sub_307DD8, sub_31B9F4
GFUNC(0x2cc058, u32, sub_2CC058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x78);
    *G<float>(r0 + 0x7c) = f0;
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = f0;
        *G<float>(fr + 8) = 0.0f;
        t3 = (u32)sub_31B9F4(t2 + 0x14, fr + 0, fr + 0xc);
        t5 = (u32)sub_307DD8(*G<u32>(r4 + 0x78), fr + 0xc);
        t6 = xr.r1;
        r0 = t5;
        r3 = 0;
        r2 = 0;
        r1 = t6;
        r14 = 0;
    }
    return r0;
}

// 0x2cc0b0: machine-generated draft
// not decompiled yet: sub_26C42C, sub_2FD338, sub_305C8C
GFUNC(0x2cc0b0, u32, sub_2CC0B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t6{}, t7{};
    t1 = (u32)sub_26C42C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2FD338(*G<u32>(r0 + 0xe0), 0, 0, 0, 0.20000000298023224f, 0.0f);
    t4 = *G<u8>(r0 + 0xe9);
    t6 = (u32)sub_305C8C(*G<u32>(0x540af8), t4);
    t7 = *G<u32>(0x540af8);
    *G<u8>(t7 + 0xce) = *G<u8>(r0 + 0xea);
    *G<u8>(t7 + 0xcf) = 0;
    return t7;
}

// 0x2cc104: machine-generated draft
// not decompiled yet: sub_26C42C, sub_2FD338, sub_305C8C
GFUNC(0x2cc104, u32, sub_2CC104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_26C42C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(r0 + 0xe8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    r0 = t2;
    if (t2 != 0) {
        if (r0 == 1) goto L_2cc15c;
        if (r0 == 2) goto L_2cc184;
        if (r0 == 3) goto L_2cc170;
        goto L_2cc184;
    }
    t4 = (u32)sub_2FD338(0x21ab, *G<u32>(r4 + 0xe4), 0, 0, f0, f1);
    r3 = 0;
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    goto L_2cc184;
L_2cc15c:
    t5 = *G<u32>(r4 + 0xe4);
    r3 = 0;
    r1 = t5;
    r0 = 0x21ac;
    r2 = 0;
    goto L_2cc180;
L_2cc170:
    t6 = *G<u32>(r4 + 0xe4);
    r3 = 0;
    r1 = t6;
    r0 = 0x21ae;
    r2 = 0;
L_2cc180:
    t7 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2cc184:
    t8 = *G<u8>(r4 + 0xe9);
    t10 = (u32)sub_305C8C(*G<u32>(0x540af8), t8);
    t11 = *G<u32>(0x540af8);
    *G<u8>(t11 + 0xce) = *G<u8>(r4 + 0xea);
    *G<u8>(t11 + 0xcf) = 0;
    return t11;
}

// 0x2cc1c0: machine-generated draft
// not decompiled yet: sub_17EF04, sub_17F104, sub_26C42C, sub_2C7358, sub_2CE92C, sub_2E8BFC, sub_2E8C60, sub_2E8D3C, sub_2ED210, sub_2ED2A4, sub_2ED32C, sub_2EE220, sub_2EE344, sub_2EEA3C, sub_2F4CF8, sub_2F5220, sub_2F97E8, sub_2FD338, sub_303094, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_305C8C, sub_307B84, sub_307DC4, sub_30921C
GFUNC(0x2cc1c0, u32, sub_2CC1C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t7{}, t71{}, t72{}, t74{}, t75{}, t77{}, t8{}, t9{};
    float t20{}, t69{};
    const Frame fr(216);   // 216 bytes of locals
    t2 = (u32)sub_17EF04(0 - *G<u32>(r0 + 0xe4));
    t3 = (u32)sub_17F104(0, 0, 0, 0, f0);
    t4 = (u32)sub_303FB4(0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.20000000298023224f);
    t7 = (u32)sub_26C42C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_303F58(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_303F0C();
    t10 = (u32)sub_2CE92C(r0, 0);
    t11 = (u32)sub_30921C(r0 + 0x10, t10, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_307B84(fr + 0, 0, 1);
    t15 = (u32)sub_304448(fr + 0);
    t16 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
    t17 = (u32)sub_307DC4(fr + 0);
    t18 = *G<u32>(t17);
    *G<u32>(fr + 0x9c) = t18;
    *G<u32>(fr + 0xa0) = *G<u32>(t17 + 4);
    t20 = *G<float>(t17 + 8);
    *G<float>(fr + 0xa4) = t20;
    *G<float>(fr + 0xa0) = 2000.0f;
    *G<u32>(fr + 0xa8) = t18;
    *G<float>(fr + 0xac) = 2100.0f;
    *G<float>(fr + 0xb0) = t20 - 1.0f;
    t21 = (u32)sub_304378(fr + 0, fr + 0x9c, fr + 0xa8, 0x5b8c20);
    t23 = (u32)sub_2E8D3C(0, 0, 0);
    t24 = (u32)sub_2F4CF8();
    t25 = (u32)sub_303EEC(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_303FB4(0x2d, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_2ED32C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_2F5220(0, 0, 0, 0, 1.5f);
    t32 = (u32)sub_2F97E8(0x1be2, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t34 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
    t35 = *G<u32>(t34 + 0x35c);
    t36 = *G<u32>(t35 + 8);
    r4 = r0;
    r1 = t34;
    r2 = t35;
    r3 = 0;
    r14 = 0;
    f18 = 0.20000000298023224f;
    f19 = 0.30000001192092896f;
    f16 = 0.0f;
    f17 = 1.0f;
    r5 = 0x49f580;
    r6 = 0x540a10;
    r0 = t36;
    if (t36 != 0) {
        t37 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t37 & 0xfffffffe;
        r3 = t37 & 0xfffffffe;
    }
    t38 = *G<u32>(r2 + 0xc);
    r0 = t38;
    if (t38 != 0) {
        t39 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t39 & 0xfffffffe;
        r2 = t39 & 0xfffffffe;
    }
    t40 = *G<u32>(r1 + 0x360);
    t41 = *G<u32>(t40 + 8);
    r1 = t40;
    r0 = t41;
    if (t41 != 0) {
        t42 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t42 & 0xfffffffe;
        r2 = t42 & 0xfffffffe;
    }
    t43 = *G<u32>(r1 + 0xc);
    r0 = t43;
    if (t43 != 0) {
        t44 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t44 & 0xfffffffe;
        r1 = t44 & 0xfffffffe;
    }
    t45 = (u32)sub_303EEC(1, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    t46 = (u32)sub_2C7358(0, 0, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_303F58(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_2E8C60();
    t49 = (u32)sub_2E8BFC(fr + 0, 0, 0, 0, f16);
    t50 = (u32)sub_2EE344(fr + 0);
    t52 = (u32)sub_303094(*G<u32>(r6), 0x26);
    t53 = *G<u32>(t52 + 0x35c);
    t54 = *G<u32>(t53 + 8);
    r0 = t54;
    r1 = t52;
    r2 = t53;
    r3 = 0;
    r14 = 0;
    if (t54 != 0) {
        t55 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t55 | 1;
        r3 = t55 | 1;
    }
    t56 = *G<u32>(r2 + 0xc);
    r0 = t56;
    if (t56 != 0) {
        t57 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t57 | 1;
        r2 = t57 | 1;
    }
    t58 = *G<u32>(r1 + 0x360);
    t59 = *G<u32>(t58 + 8);
    r1 = t58;
    r0 = t59;
    if (t59 != 0) {
        t60 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t60 | 1;
        r2 = t60 | 1;
    }
    t61 = *G<u32>(r1 + 0xc);
    r0 = t61;
    if (t61 != 0) {
        t62 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t62 | 1;
        r1 = t62 | 1;
    }
    t63 = (u32)sub_303EEC(2, 0, 0, 0, f19, f1, 0, 0, f2, f3);
    t64 = (u32)sub_303F0C();
    t66 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(r5), 0.0f, 0, 0, 0.0f, 0.0f);
    t67 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t69 = xr.s1;
    t71 = (u32)sub_2FD338(*G<u32>(r4 + 0xdc), 0, 0, 0, f18, t69);
    t72 = *G<u8>(r4 + 0xe9);
    t74 = (u32)sub_305C8C(*G<u32>(0x540af8), t72);
    t75 = *G<u32>(0x540af8);
    *G<u8>(t75 + 0xce) = *G<u8>(r4 + 0xea);
    *G<u8>(t75 + 0xcf) = 0;
    t77 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    return t77;
}

// 0x2cc4f8: machine-generated draft
// not decompiled yet: sub_2FB70C
GFUNC(0x2cc4f8, u32, sub_2CC4F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2FB70C();
}

// 0x2cc50c: machine-generated draft
// not decompiled yet: sub_17F020, sub_2F5278, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305C8C, sub_320AB0
GFUNC(0x2cc50c, u32, sub_2CC50C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t18{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t3 = (u32)sub_2FDE20(*G<u32>(r0 + 0xd8), 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u8>(r0 + 0xe8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.20000000298023224f;
    r0 = t4;
    if (t4 != 0) {
        if (r0 == 1) goto L_2cc58c;
        if (r0 == 2) goto L_2cc5bc;
        if (r0 == 3) goto L_2cc5a4;
        goto L_2cc5bc;
    }
    t6 = (u32)sub_2FDDF0(0x21a9, *G<u32>(r4 + 0xe4), 0, 0, f16, f1, 0, 0, f2, f3);
    r3 = 0;
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r14 = 0;
    goto L_2cc5bc;
L_2cc58c:
    t7 = *G<u32>(r4 + 0xe4);
    f0 = f16;
    r3 = 0;
    r1 = t7;
    r0 = 0x21aa;
    r2 = 0;
    goto L_2cc5b8;
L_2cc5a4:
    t8 = *G<u32>(r4 + 0xe4);
    f0 = f16;
    r3 = 0;
    r1 = t8;
    r0 = 0x21ad;
    r2 = 0;
L_2cc5b8:
    t9 = (u32)sub_2FDDF0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2cc5bc:
    t11 = (u32)sub_320AB0(*G<u32>(0x540af8));
    *G<u8>(r4 + 0xe9) = t11;
    t13 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    t14 = *G<u32>(0x540af8);
    *G<u8>(r4 + 0xea) = *G<u8>(t14 + 0xce);
    *G<u8>(t14 + 0xce) = 0x1e;
    *G<u8>(t14 + 0xcf) = 0;
    t16 = (u32)sub_17F020();
    *G<u32>(fr + 0) = 0;
    t18 = (u32)sub_2F5278(0x21af, *G<u32>(r4 + 0xe4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t18;
}

// 0x2cc634: machine-generated draft
// not decompiled yet: sub_2F5220, sub_303FB4, sub_3085D8
GFUNC(0x2cc634, u32, sub_2CC634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 200.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t3 = (u32)sub_3085D8(r0 + 0xe8, 2, r1, 1, 0.699999988079071f, 200.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    return t5;
}

// 0x2cc6a4: machine-generated draft
// not decompiled yet: sub_2EDFAC, sub_305B98
GFUNC(0x2cc6a4, u32, sub_2CC6A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(0x530640);
    t2 = *G<u8>(t1 + 0x406);
    *G<u8>(t1 + 0x406) = t2 | 2;
    t4 = *G<u32>(*G<u32>(0x540948) + 8);
    r1 = 0x530640;
    r4 = r0;
    r2 = t2 | 2;
    r0 = t4;
    if (t4 == 4) {
        t5 = *G<u32>(r1);
        t6 = (u32)sub_305B98();
        *G<u32>(t5 + 0xa3c) = t6;
        r5 = t5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 + 0x10);
    return sub_2EDFAC(t7, *G<u32>(r4 + 0x14));
}

// 0x2cc704: machine-generated draft
// not decompiled yet: sub_1A5B64
GFUNC(0x2cc704, u32, sub_2CC704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1A5B64();
}

// 0x2cc718: machine-generated draft
// not decompiled yet: sub_2F1610, sub_2F82F4, sub_309A20
GFUNC(0x2cc718, u32, sub_2CC718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2F82F4();
    t3 = xr.r1;
    r6 = r0;
    r7 = 0x530640;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r8 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = *G<u32>(0x4ec440);
        t6 = *G<u32>(*G<u32>(t4 + 0x2dc));
        if (t6 > r0) { *G<u32>(t4 + 0x2e4) = r0; }
        if (t6 > r0) { *G<u8>(t4 + 0x2ec) = ((t6 > r0) ? 1 : t6); }
        t7 = (u32)sub_309A20(t4 + 0x2d8, ((t6 <= r0) ? 0xffffffff : r0));
        t8 = xr.r1;
        *G<u32>(t4 + 0x2e8) = t7;
        if (r5 < 0x3a) { t9 = *G<u8>(t7 + 0x20); }
        r1 = ((r5 < 0x3a) ? t9 : t8);
        r0 = t7;
        r4 = t4 + 0x2d8;
        r2 = 0;
        r14 = 0;
        if ((r5 < 0x3a) && (r6 < ((r5 < 0x3a) ? t9 : t8))) goto L_2cc790;
    }
    return r8;
L_2cc790:
    t10 = *G<u16>(r0 + 0x1e);
    t11 = *G<u32>(r7);
    *G<u32>(fr + 0) = r8;
    t12 = (u32)sub_2F1610(t11, 0x91, t10 + r6, fr + 0);
    return *G<u32>(fr + 0) & 0xff;
}

// 0x2cc7c0: machine-generated draft
// not decompiled yet: sub_1913B4, sub_2E970C, sub_2E9824, sub_31F1A0, sub_31F940, sub_320C24

// 0x2cce64: machine-generated draft
// not decompiled yet: sub_316E64
GFUNC(0x2cce64, u32, sub_2CCE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 ix_2cce64{}, t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    ix_2cce64 = r1;
    r5 = r1;
    r4 = r2;
    r1 = 0;
    switch (ix_2cce64) {
        case 0: goto L_2cce9c;
        case 1: goto L_2cce9c;
        case 2: goto L_2cce9c;
        case 3: goto L_2cce9c;
        case 4: goto L_2cce9c;
        case 5: goto L_2ccf84;
    }
    goto L_2ccf7c;
L_2cce9c:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_316E64(fr + 0, r0 + 0x6a);
    r2 = 0;
    r1 = r0 + 0x6a;
    r3 = 0;
    r7 = fr + 0;
    r6 = r0 + 0x6a;
    r14 = 0;
    r0 = t1;
    switch (r5) {
        case 0: goto L_2ccedc;
        case 1: goto L_2ccefc;
        case 2: goto L_2ccf2c;
        case 3: goto L_2ccf44;
        case 4: goto L_2ccf5c;
    }
    goto L_2ccf70;
L_2ccedc:
    t2 = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = t2 & 0xff000000;
    t3 = *G<u32>(fr + 4);
    r2 = t3;
    r0 = (t2 & 0xff000000) | r4;
    r1 = t3;
    goto L_2ccf24;
L_2ccefc:
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = t4 & 0xffffff;
    *G<u32>(fr + 4) = t5 & 0xfffffffc;
    r1 = (0 | (r4 >> 8)) | (t5 & 0xfffffffc);
    r2 = t5 & 0xfffffffc;
    r0 = (t4 & 0xffffff) | (r4 << 0x18);
    r3 = t4 & 0xffffff;
    r12 = 0;
L_2ccf24:
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    goto L_2ccf70;
L_2ccf2c:
    t6 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = ((t6 & 0xfffff3ff) & 0xfffffc03) | (r4 << 2);
    r2 = (t6 & 0xfffff3ff) & 0xfffffc03;
    r1 = ((t6 & 0xfffff3ff) & 0xfffffc03) | (r4 << 2);
    goto L_2ccf70;
L_2ccf44:
    t7 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = ((t7 & 0xffcfffff) & 0xfff00fff) | (r4 << 0xc);
    r2 = (t7 & 0xffcfffff) & 0xfff00fff;
    r1 = ((t7 & 0xffcfffff) & 0xfff00fff) | (r4 << 0xc);
    goto L_2ccf70;
L_2ccf5c:
    t8 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = ((t8 << 0xa) >> 0xa) | (r4 << 0x16);
    r2 = (t8 << 0xa) >> 0xa;
    r1 = ((t8 << 0xa) >> 0xa) | (r4 << 0x16);
L_2ccf70:
    t9 = (u32)sub_316E64(r6, r7);
    r1 = r7;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ccf7c:
    return r0;
L_2ccf84:
    *G<u16>(fr + 0) = r1;
    t10 = *G<u16>(r0 + 0x72);
    *G<u16>(fr + 0) = (t10 & 0xfc00) | r2;
    *G<u16>(r0 + 0x72) = (t10 & 0xfc00) | r2;
    return r0;
}

// 0x2ccf84: machine-generated draft
GFUNC(0x2ccf84, u32, sub_2CCF84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u16>(fr) = r1;
    t1 = *G<u16>(r0 + 0x72);
    *G<u16>(fr) = (t1 & 0xfc00) | r2;
    *G<u16>(r0 + 0x72) = (t1 & 0xfc00) | r2;
    return r0;
}

// 0x2ccfa4: machine-generated draft
// not decompiled yet: sub_2890E8, sub_320240, sub_320294, sub_392744
GFUNC(0x2ccfa4, u32, sub_2CCFA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2ccfa4{};
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    t5 = xr.r1;
    cnd_2ccfa4 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5)) != 0;
    r4 = 0x5d4eec;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5));
    if (!(cnd_2ccfa4)) {
        t6 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = ((t6 == 0) ? 0xd8a0c7f8 : t6);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_2ccff0;
    }
    return sub_392744();
L_2ccff0:
    return r0;
}

// 0x2cd000: machine-generated draft
// not decompiled yet: sub_2CD1C0
GFUNC(0x2cd000, u32, sub_2CD000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    u32 fl_2cd018a{}, fl_2cd018b{};
    t1 = *G<u32>(r0);
    t2 = (u32)sub_2CD1C0(r0);
    r4 = t1;
    r0 = (((t1 & 0x80000000) == 0) ? 0 : t2);
    r14 = 0;
    if ((t1 & 0x80000000) != 0) {
        fl_2cd018a = r0;
        fl_2cd018b = 6;
        r3 = 0x5410f8;
        if (r0 == 6) goto L_2cd0fc;
        if ((s32)fl_2cd018a <= (s32)fl_2cd018b) {
            switch (r0) {
                case 0: goto L_2cd06c;
                case 1: goto L_2cd074;
                case 2: goto L_2cd088;
                case 3: goto L_2cd09c;
                case 4: goto L_2cd0d4;
                case 5: goto L_2cd0e8;
            }
        } else {
            if (r0 == 0x65) goto L_2cd110;
            if (r0 == 0x67) goto L_2cd124;
            if (r0 == 0x68) goto L_2cd138;
            if (r0 == 0x69) goto L_2cd14c;
        }
    L_2cd06c:
        r0 = *G<u32>(r3);
    }
    return r0;
L_2cd074:
    r1 = 1;
    r0 = 1;
    r2 = r4 + 0x7ffeffff;
    goto L_2cd15c;
L_2cd088:
    r1 = 2;
    r0 = 2;
    r2 = r4 + 0x7ffdffff;
    goto L_2cd15c;
L_2cd09c:
    r1 = 3;
    r0 = 3;
    r2 = (((s32)r4 < (s32)0x80030064) ? 0x7ffcffff : r2);
    if ((s32)r4 >= (s32)0x80030064) {
        t4 = (((s32)0x800300c8 <= (s32)r4) ? ((((s32)0x800300c8 > (s32)r4) ? 0x7ffcff9e : (((s32)0x800300c8 <= (s32)r4) ? 0x7ffcff4d : 0x800300c8)) + r4) : (((s32)0x800300c8 > (s32)r4) ? 0x7ffcff9e : (((s32)0x800300c8 <= (s32)r4) ? 0x7ffcff4d : 0x800300c8)));
        r2 = t4;
        if ((s32)0x800300c8 <= (s32)r4) goto L_2cd15c;
    }
    r2 = r2 + r4;
    goto L_2cd15c;
L_2cd0d4:
    r1 = 4;
    r0 = 4;
    r2 = r4 + 0x7ffbffff;
    goto L_2cd15c;
L_2cd0e8:
    r1 = 5;
    r0 = 5;
    r2 = r4 + 0x7ffaffff;
    goto L_2cd15c;
L_2cd0fc:
    r1 = 6;
    r0 = 6;
    r2 = r4 + 0x7ff9ffff;
    goto L_2cd15c;
L_2cd110:
    r0 = 7;
    r2 = r4 + 0x7f9b0000;
    r1 = 7;
    goto L_2cd15c;
L_2cd124:
    r1 = 0xb;
    r0 = 0xb;
    r2 = r4 + 0x7f98ffff;
    goto L_2cd15c;
L_2cd138:
    r1 = 8;
    r0 = 8;
    r2 = r4 + 0x7f97ffff;
    goto L_2cd15c;
L_2cd14c:
    r1 = 0xc;
    r0 = 0xc;
    r2 = r4 + 0x7f96ffff;
L_2cd15c:
    t5 = *G<u32>(r3);
    t7 = (r2 + (((r0 + (r0 << 3)) + (r0 << 4)) << 2)) + (*G<u32>((0x5410fc + (r1 << 2)) - 4) + t5);
    return t7;
}

// 0x2cd074: machine-generated draft
GFUNC(0x2cd074, u32, sub_2CD074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t3{};
    r1 = 1;
    r0 = 1;
    r2 = r4 + 0x7ffeffff;
    goto L_2cd15c;
L_2cd15c:
    t1 = *G<u32>(r3);
    t3 = (r2 + (((r0 + (r0 << 3)) + (r0 << 4)) << 2)) + (*G<u32>((0x5410fc + (r1 << 2)) - 4) + t1);
    return t3;
}

// 0x2cd1c0: machine-generated draft
GFUNC(0x2cd1c0, u32, sub_2CD1C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0) << 8) >> 0x18;
}

// 0x2cd1d0: machine-generated draft
// not decompiled yet: sub_2A527C, sub_2A5484, sub_303398, sub_3033BC, sub_305CD0
GFUNC(0x2cd1d0, u32, sub_2CD1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2cd240{}, cnd_2cd2a0{}, cnd_2cd2cc{}, cnd_2cd2d4{};
    t1 = *G<u8>(r0 + 0xc);
    *G<u32>(r0) = 0x4ceac4;
    r4 = r0;
    r1 = t1;
    r0 = 0x4ceac4;
    if (t1 == 1) {
        t2 = *G<u32>(0x5d4c54);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
        if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
        t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0) + 0x58;
        t6 = *G<u8>(t5 + 0x2c);
        r1 = t6;
        r0 = t5;
        r6 = (r2 & 0xffffff00) | 1;
        r5 = t5;
        r7 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t6 != 2) {
            t7 = *G<u8>(r0 + 0x2c);
            r1 = t7;
            if (t7 != 1) goto L_2cd254;
            t8 = *G<u32>(r0 + 0x28);
            r1 = t8;
            if (t8 == 0) goto L_2cd254;
            t9 = *G<u32>(r7);
            cnd_2cd240 = (r1 & ~t9) != 0;
            r2 = t9;
            r1 = r1 & ~t9;
            if (cnd_2cd240) goto L_2cd254;
        }
        t10 = (u32)sub_3033BC(r0, 0, 0, r3);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2cd254:
        t12 = *G<u8>(r4 + 0xc);
        r0 = t12;
        if (t12 == 1) {
            t13 = (u32)sub_2A5484(r4, 4, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = (u32)(s32)(s8)r6;
        if ((u32)(s32)(s8)r6 != 0) {
            t14 = *G<u8>(r5 + 0x2c);
            r1 = t14;
            r0 = r5;
            if (t14 != 2) {
                t15 = *G<u8>(r0 + 0x2c);
                r1 = t15;
                if (t15 != 1) goto L_2cd2b4;
                t16 = *G<u32>(r0 + 0x28);
                r1 = t16;
                if (t16 == 0) goto L_2cd2b4;
                t17 = *G<u32>(r7);
                cnd_2cd2a0 = (r1 & ~t17) != 0;
                r2 = t17;
                r1 = r1 & ~t17;
                if (cnd_2cd2a0) goto L_2cd2b4;
            }
            t18 = (u32)sub_303398(r0);
            t19 = xr.r1;
            r0 = t18;
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_2cd2b4:
    t20 = *G<u32>(r4 + 0x58);
    t21 = *G<u32>(r4 + 0x5c);
    r4 = r4 + 0x58;
    r0 = t20;
    r1 = t21 - t20;
    r2 = (u32)((s32)(t21 - t20) >> 2);
    if ((s32)(u32)((s32)(t21 - t20) >> 2) > (s32)0) {
        cnd_2cd2cc = (u32)((s32)r1 >> 3) == 0;
        r1 = (u32)((s32)r1 >> 3);
        if (!(cnd_2cd2cc)) {
        L_2cd2d4:
            cnd_2cd2d4 = r1 != 1;
            r1 = r1 - 1;
            if (cnd_2cd2d4) goto L_2cd2d4;
        }
    }
    t22 = (u32)sub_305CD0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t23 = xr.r1;
    return sub_2A527C(r4 - 0x58, t23, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x2cd2fc: machine-generated draft
EXTRA_RESULTS(0x2cd2fc, 2)
GFUNC(0x2cd2fc, u32, sub_2CD2FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    *G<u32>(r0 + 8) = t3;
    return (xr.r1 = t3, r0);
}

// 0x2cd318: machine-generated draft
GFUNC(0x2cd318, u32, sub_2CD318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x80010001;
    *G<u32>(r0 + 4) = 0x2cd330;
    *G<u32>(r0 + 8) = 0x60;
    return r0;
}

// 0x2cd348: machine-generated draft
// not decompiled yet: sub_2A332C
EXTRA_RESULTS(0x2cd348, 2)
GFUNC(0x2cd348, u32, sub_2CD348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A332C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4ceac4;
    *G<u32>(t1 + 0x58) = 0;
    *G<u32>(t1 + 0x5c) = 0;
    *G<u32>(t1 + 0x60) = 0;
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1 + 0x68) = 0;
    return (xr.r1 = t1, t1);
}

// 0x2cd380: machine-generated draft
// not decompiled yet: sub_320530
GFUNC(0x2cd380, u32, sub_2CD380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t2{}, t3{}, t4{}, t7{};
    float t10{}, t9{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u32>(fr + 0x50);
    t4 = *G<u32>(0x541374);
    t7 = vcallx(t4, 2, t1, *G<u32>(*G<u32>(t4) + 8), r3, f0, f1);
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 0) = t7;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    t11 = (u32)sub_320530(r0, r1, r2, *G<u32>(fr + 0x20), t9, t10, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t12 = xr.r1;
    if ((s32)(t11 & 0x80000000) >= (s32)0) { *G<u8>(r0 + 5) = 1; }
    r5 = r0;
    r9 = r1;
    r10 = r2;
    r4 = 0x541374;
    r7 = t11;
    r8 = t3;
    r3 = 0;
    r14 = 0;
    r11 = t7;
    r6 = 1;
    r0 = (((s32)(t11 & 0x80000000) >= (s32)0) ? 0 : (t11 & 0x80000000));
    r1 = t12;
    r2 = 0;
    if ((s32)(t11 & 0x80000000) < (s32)0) {
        t13 = *G<u32>(r4);
        t16 = vcallx(t13, 3, r11, 1, *G<u32>(*G<u32>(t13) + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = r7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2cd41c: machine-generated draft
// not decompiled yet: sub_12FA08, sub_3171C4, sub_32EBF8
GFUNC(0x2cd41c, u32, sub_2CD41C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(0x541190);
    r4 = 0x541190;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_12FA08(r0);
        *G<u8>(r4) = 0;
        t3 = (u32)sub_3171C4(0, 0, 0, 0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_32EBF8();
}

// 0x2cd44c: machine-generated draft
// not decompiled yet: sub_124824, sub_31FFF4, sub_320240, sub_320294, sub_32F374
GFUNC(0x2cd44c, u32, sub_2CD44C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_124824(fr + 0, 4, 0xd0000);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_31FFF4(t1, 0x2cd46c); }
    t3 = (u32)sub_320294(0x5d4e3c, 0, 0, 0);
    t5 = (u32)sub_32F374(0x4df000);
    r2 = 0;
    r1 = 0;
    r0 = t5 & 0x80000000;
    r3 = 0;
    r14 = 0;
    if (((s32)(t5 & 0x80000000) < 0)) {
        t6 = (u32)sub_320240(0x5d4e3c);
        return 0;
    }
    t8 = *G<u8>(0x4e102c);
    t9 = *G<u8>(0x4e102d);
    t10 = (u32)sub_320240(0x5d4e3c);
    t12 = *G<u16>(fr + 0);
    t13 = ((t12 < (t8 | (t9 << 8))) ? 0 : ((t12 >= (t8 | (t9 << 8))) ? 1 : (t8 | (t9 << 8))));
    return t13;
}

// 0x2cd450: machine-generated draft
// not decompiled yet: sub_124824, sub_31FFF4, sub_320240, sub_320294, sub_32F374
GFUNC(0x2cd450, u32, sub_2CD450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_124824(fr + 0, 4, 0xd0000);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_31FFF4(t1, 0x2cd46c); }
    t3 = (u32)sub_320294(0x5d4e3c, 0, 0, 0);
    t5 = (u32)sub_32F374(0x4df000);
    r2 = 0;
    r1 = 0;
    r0 = t5 & 0x80000000;
    r3 = 0;
    r14 = 0;
    if (((s32)(t5 & 0x80000000) < 0)) {
        t6 = (u32)sub_320240(0x5d4e3c);
        return 0;
    }
    t8 = *G<u8>(0x4e102c);
    t9 = *G<u8>(0x4e102d);
    t10 = (u32)sub_320240(0x5d4e3c);
    t12 = *G<u16>(fr + 0);
    t13 = ((t12 < (t8 | (t9 << 8))) ? 0 : ((t12 >= (t8 | (t9 << 8))) ? 1 : (t8 | (t9 << 8))));
    return t13;
}

// 0x2cd4d0: machine-generated draft
// not decompiled yet: sub_27F0EC, sub_321408
EXTRA_RESULTS(0x2cd4d0, 2)

// 0x2cd528: machine-generated draft
// not decompiled yet: sub_2D9C24
GFUNC(0x2cd528, u32, sub_2CD528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 1);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        t3 = *G<u32>(r4 + 0x14);
        t4 = (u32)sub_2D9C24(t2 + 0x10, t3);
        *G<u32>(r4 + 0x10) = 0;
        *G<u8>(r4 + 1) = 0;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2cd558: machine-generated draft
// not decompiled yet: sub_3F1428
GFUNC(0x2cd558, u32, sub_2CD558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t12{}, t17{}, t2{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2cd59c{};
    r6 = ((r3 == 9) ? 0 : r6);
    if (r3 != 9) {
        t1 = *G<u32>(0x540ae0);
        t2 = *G<u32>(t1 + (r2 << 2));
        t3 = *G<u32>(t2 + (r3 << 2));
        r12 = t1;
        r2 = t2;
        r6 = t3;
    }
    t4 = *G<u16>(r0 + 4);
    if (t4 > 0) { t5 = *G<u32>(r0); }
    r3 = t4;
    r4 = r0;
    r5 = 0;
    r0 = ((t4 > 0) ? t5 : r0);
    if (t4 > 0) {
    L_2cd590:
        t6 = *G<u32>(r0 + (r5 << 2));
        r2 = t6;
        if (t6 != 0) {
            cnd_2cd59c = r3 > (u32)(u16)(r5 + 1);
            r2 = r5 + 1;
            r5 = (u32)(u16)(r5 + 1);
            if (cnd_2cd59c) goto L_2cd590;
        }
    }
    r0 = 0;
    if (r5 < r3) {
        t7 = *G<u16>(r4 + 8);
        *G<u16>(r4 + 8) = (u32)(u16)(t7 + 1);
        if (((u32)(u16)(t7 + 1) - 0xff00) == 0xff) { *G<u16>(r4 + 8) = r0; }
        t8 = *G<u16>(r4 + 8);
        t9 = *G<u32>(r4 + 0x14);
        t12 = vcallx(t9, 2, r1, ((t8 << 0x10) | ((r1 & 0xff) << 0xc)) | r5, *G<u32>(*G<u32>(t9) + 8), f0, f1, 0, 0, f2, f3);
        *G<u32>(*G<u32>(r4) + (r5 << 2)) = t12;
        *G<u16>(r4 + 6) = *G<u16>(r4 + 6) + 1;
        t17 = (u32)sub_3F1428(*G<u32>(*G<u32>(r4) + (r5 << 2)), 0, 0, 0);
        r3 = 0;
        r2 = 0;
        r0 = t17;
        r1 = 0;
        r14 = 0;
        if (r6 != 0) {
            t23 = vcall(r6, 4, *G<u32>(*G<u32>(*G<u32>(r4) + (r5 << 2)) + 0x10), 0);
            r1 = 0;
            r2 = 0;
            r0 = t23;
            r3 = 0;
            r14 = 0;
        }
        r0 = *G<u32>(*G<u32>(r4) + (r5 << 2));
    }
    return r0;
}

// 0x2cd654: machine-generated draft
GFUNC(0x2cd654, u32, sub_2CD654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_2cd654{};
    t1 = *G<u32>(r0 + 0x10);
    if ((s32)r1 >= (s32)0) { t2 = *G<u32>(t1 + 0x118); }
    cnd_2cd654 = (((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t2 : r2) <= (s32)r1) : ((s32)r1 <= (s32)0));
    r0 = t1;
    r2 = (((s32)r1 >= (s32)0) ? t2 : r2);
    if (!(cnd_2cd654)) {
        t3 = *G<u32>(r0);
        *G<u8>(t3 + (0x10 + ((r1 + (r1 << 2)) << 2))) = 0;
        r0 = t3;
        r3 = r1 + (r1 << 2);
        r2 = 0x10 + ((r1 + (r1 << 2)) << 2);
        r1 = 0;
    }
    return r0;
}

// 0x2cd65c: machine-generated draft
GFUNC(0x2cd65c, u32, sub_2CD65C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2cd65c{};
    if ((s32)r1 >= (s32)0) { t1 = *G<u32>(r0 + 0x118); }
    cnd_2cd65c = (((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r2) <= (s32)r1) : ((s32)r1 <= (s32)0));
    r2 = (((s32)r1 >= (s32)0) ? t1 : r2);
    if (!(cnd_2cd65c)) {
        t2 = *G<u32>(r0);
        *G<u8>(t2 + (0x10 + ((r1 + (r1 << 2)) << 2))) = 0;
        r0 = t2;
        r3 = r1 + (r1 << 2);
        r2 = 0x10 + ((r1 + (r1 << 2)) << 2);
        r1 = 0;
    }
    return r0;
}

// 0x2cd688: machine-generated draft
// not decompiled yet: sub_2F9A0C
GFUNC(0x2cd688, u32, sub_2CD688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_2F9A0C(*G<u32>(r0 + 0x10), 0, 0, 0, 0.0f);
    }
    return r0;
}

// 0x2cd6a8: machine-generated draft
// not decompiled yet: sub_2EDDB4, sub_2EDDE8, sub_2F086C, sub_304378, sub_3084E0, sub_308C28, sub_308CEC
GFUNC(0x2cd6a8, u32, sub_2CD6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2cd6cc{};
    t1 = (u32)sub_304378(r0 + 0x1e4, r1, r2, 0x5b8c20);
    t3 = (u32)sub_3084E0();
    r5 = r0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t3;
    if (t3 > 0) {
    L_2cd6cc:
        t4 = (u32)sub_2F086C(r4);
        t7 = vcall(t4, 3, 0, *G<u32>(*G<u32>(t4) + 0xc), r3);
        t8 = (u32)sub_3084E0();
        cnd_2cd6cc = t8 > ((r4 + 1) & 0xff);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2cd6cc) goto L_2cd6cc;
    }
    t9 = (u32)sub_308C28(r5 + 0x1a8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_308CEC(r5 + 0x1a8, 1);
    t12 = (u32)sub_2EDDE8(r5 + 0x1e4, 0, 0, 0, 470.0f);
    return sub_2EDDB4(r5 + 0x1e4, 0x32);
}

// 0x2cd738: machine-generated draft
GFUNC(0x2cd738, u32, sub_2CD738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = ((r1 - 0xa5) <= 4) || ((((r1 - 0xa5) > 4) ? (r1 - 0x58) : (r1 - 0xa5)) <= 4);
    t2 = ((t1 != 0) ? 1 : (((r1 - 0xa5) > 4) ? (r1 - 0x58) : (r1 - 0xa5)));
    t3 = ((r1 - 0xa5) > 4) && ((((r1 - 0xa5) > 4) ? (r1 - 0x58) : (r1 - 0xa5)) > 4);
    return ((t3 != 0) ? 0 : t2);
}

// 0x2cd754: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_308710, sub_309284
GFUNC(0x2cd754, u32, sub_2CD754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0) = 0x4c7ad8;
    t1 = (u32)sub_308710(r0 + 0xd8, 0, 0, 0, f0);
    t2 = (u32)sub_30804C(r0 + 0xd8, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2EE220(t2 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t5 - 0x24;
}

// 0x2cd794: machine-generated draft
// not decompiled yet: sub_17F058, sub_2E6E60, sub_2E7330, sub_2E7CEC, sub_2E7E40, sub_2E9CC4, sub_2EDB04, sub_2EE70C, sub_2F2464, sub_2F4BA4, sub_2F9844, sub_306494, sub_307DD0, sub_307FB0, sub_308030, sub_30804C, sub_30845C, sub_30921C, sub_309284, sub_32BC98
GFUNC(0x2cd794, u32, sub_2CD794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t47{}, t50{}, t53{}, t56{}, t59{}, t6{}, t62{}, t8{}, t9{};
    float t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0x20, t1, 0, 0, f0);
    t4 = (u32)sub_2E9CC4(fr + 0x48, *G<u32>(r0 + 0x10));
    t6 = *G<u32>(*G<u32>(r0 + 0x10));
    r4 = r0;
    r1 = 0x2ff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x530640;
    r7 = 0;
    r0 = ((0x2ff == ((t6 << 2) >> 0x16)) ? 0 : (t6 << 2));
    if (0x2ff != ((t6 << 2) >> 0x16)) {
        t8 = (u32)sub_2F2464(*G<u32>(r5), 0x83, r0 >> 0x16, fr + 0);
        t9 = *G<u8>(fr + 0);
        r2 = 0;
        r0 = t9;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x14) = r0;
    t11 = (u32)sub_2E7E40(*G<u32>(r4 + 0x10));
    *G<u32>(r4 + 0x18) = t11;
    t12 = (u32)sub_308030(fr + 8);
    *G<u32>(fr + 0) = 2;
    t15 = (u32)sub_307FB0(fr + 8, 0x50b5a9df, 0x5207ac00, *G<u8>(*G<u32>(r5) + 0x405), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t16 = (u32)sub_307DD0(fr + 8, fr + 0x48);
    *G<float>(fr + 0x3c) = 0.0f;
    *G<float>(fr + 0x40) = 0.0f;
    *G<float>(fr + 0x44) = 0.0f;
    t17 = (u32)sub_2E7CEC(fr + 8, fr + 0x3c);
    *G<float>(fr + 0x3c) = 1.0f;
    *G<float>(fr + 0x40) = 1.0f;
    *G<float>(fr + 0x44) = 1.0f;
    *G<u32>(fr + 0) = r7;
    t18 = (u32)sub_2EDB04(fr + 8, fr + 0x3c, 0, 0, 0.17000000178813934f, 0.0f, *G<u32>(fr + 0));
    t19 = (u32)sub_30921C(fr + 8, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t22 = (u32)sub_2EE70C(fr + 0x20, fr + 0x48, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0));
    t23 = (u32)sub_2F9844(fr + 0x20, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2E7330(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_2E6E60(1);
    t26 = *G<u8>(r4 + 0x14);
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 0.14000000059604645f;
    if (t26 != 0) {
        t28 = (u32)sub_32BC98(fr + 0, *G<u32>(r4 + 0x10), 0, 0, 0.0f, f1);
        t29 = *G<u32>(fr + 4);
        t30 = *G<u32>(fr + 0);
        t31 = (u32)sub_2E6E60(0);
        *G<float>(fr + 0x54) = f16;
        *G<float>(fr + 0x58) = f16;
        *G<float>(fr + 0x5c) = f16;
        *G<u32>(fr + 0) = r7;
        t32 = (u32)sub_2EDB04(fr + 8, fr + 0x54, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t30 & 0xff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t29;
        r6 = t30;
        switch (t30 & 0xff) {
            case 0: goto L_2cda00;
            case 1: goto L_2cda14;
            case 2: goto L_2cda28;
            case 3: goto L_2cda3c;
            case 4: goto L_2cda54;
            case 5: goto L_2cda6c;
        }
    } else {
        t33 = (u32)sub_17F058(0, 0, 0, 0, 0.0f, f1);
        t34 = (u32)sub_2E6E60(0);
        *G<float>(fr + 0x54) = f16;
        *G<float>(fr + 0x58) = f16;
        *G<float>(fr + 0x5c) = f16;
        *G<u32>(fr + 0) = r7;
        t35 = (u32)sub_2EDB04(fr + 8, fr + 0x54, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t33;
        if (t33 != 0) {
            t38 = vcallx(r4, 6, r5, *G<u32>(*G<u32>(r4) + 0x18), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2cd9d4;
        }
    }
L_2cd9c8:
    t39 = (u32)sub_2E7330(r4, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2cd9d4:
    t40 = (u32)sub_2F4BA4(fr + 8);
    t41 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_30804C(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t43;
L_2cda00:
    t47 = vcallx(r4, 7, *G<u32>(*G<u32>(r4) + 0x1c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t66 = xr.s3;
    t65 = xr.s2;
    t64 = xr.s1;
    t63 = xr.s0;
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t63;
    f1 = t64;
    f2 = t65;
    f3 = t66;
    goto L_2cd9c8;
L_2cda14:
    t50 = vcallx(r4, 8, *G<u32>(*G<u32>(r4) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t70 = xr.s3;
    t69 = xr.s2;
    t68 = xr.s1;
    t67 = xr.s0;
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t67;
    f1 = t68;
    f2 = t69;
    f3 = t70;
    goto L_2cd9c8;
L_2cda28:
    t53 = vcallx(r4, 9, *G<u32>(*G<u32>(r4) + 0x24), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t74 = xr.s3;
    t73 = xr.s2;
    t72 = xr.s1;
    t71 = xr.s0;
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t71;
    f1 = t72;
    f2 = t73;
    f3 = t74;
    goto L_2cd9c8;
L_2cda3c:
    t56 = vcallx(r4, 10, r5, *G<u32>(*G<u32>(r4) + 0x28), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t78 = xr.s3;
    t77 = xr.s2;
    t76 = xr.s1;
    t75 = xr.s0;
    r0 = t56;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t75;
    f1 = t76;
    f2 = t77;
    f3 = t78;
    goto L_2cd9c8;
L_2cda54:
    t59 = vcallx(r4, 11, r5, *G<u32>(*G<u32>(r4) + 0x2c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t82 = xr.s3;
    t81 = xr.s2;
    t80 = xr.s1;
    t79 = xr.s0;
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t79;
    f1 = t80;
    f2 = t81;
    f3 = t82;
    goto L_2cd9c8;
L_2cda6c:
    t62 = vcallx(r4, 12, r5, *G<u32>(*G<u32>(r4) + 0x30), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t86 = xr.s3;
    t85 = xr.s2;
    t84 = xr.s1;
    t83 = xr.s0;
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t83;
    f1 = t84;
    f2 = t85;
    f3 = t86;
    goto L_2cd9c8;
}

// 0x2cda00: machine-generated draft
// not decompiled yet: sub_2CD9C8
GFUNC(0x2cda00, u32, sub_2CDA00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{};
    u32 t3{};
    float t4{}, t5{}, t6{}, t7{};
    t3 = vcallx(r4, 7, *G<u32>(*G<u32>(r4) + 0x1c), r2, r3, f0, f1);
    t7 = xr.s3;
    t6 = xr.s2;
    t5 = xr.s1;
    t4 = xr.s0;
    return sub_2CD9C8(0, 0, 0, 0, t4, t5, 0, 0, t6, t7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
}

// 0x2cdaa8: machine-generated draft
// not decompiled yet: sub_2EDBA8, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2F5220, sub_306494, sub_308710
GFUNC(0x2cdaa8, u32, sub_2CDAA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_2EDBA8(r0 + 0x3c, 2, r2, r3, 1.0f);
    t2 = (u32)sub_2EE858(r0 + 0x3c, 0, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2EE344(r0 + 0x3c);
    t4 = (u32)sub_306494();
    t5 = (u32)sub_308710(r0 + 0xd8, t4, 0, 0, 0.0f);
    t6 = (u32)sub_2EE83C(r0 + 0xd8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    return sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
}

// 0x2cdb14: machine-generated draft
// not decompiled yet: sub_2E9D14, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_306494, sub_30804C, sub_30845C
GFUNC(0x2cdb14, u32, sub_2CDB14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2E9D14(0, r1);
    t2 = (u32)sub_306494();
    t3 = (u32)sub_30845C(fr + 0, t2, 0, 0, f0);
    t5 = (u32)sub_2FE418(fr + 0, *G<u8>(t1 + 8), 0, 0, 0.0f);
    t6 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2FDE20(*G<u32>(t1 + 4), 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2FDDF0(0x1cbc, 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t10;
}

// 0x2cdba4: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2E9CC4, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2F086C, sub_2F4A60, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD338, sub_304448, sub_306494, sub_3064A4, sub_3084E0, sub_308710, sub_309330, sub_31F1A0, sub_322B24
GFUNC(0x2cdba4, u32, sub_2CDBA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t5{}, t6{}, t7{}, t9{};
    float t16{}, t18{};
    bool cnd_2cdcd0{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(r0 + 0xd8, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_2E9CC4(fr + 0xcc, *G<u32>(r0 + 0x10));
    *G<u32>(fr + 0) = 0;
    t6 = (u32)sub_2EE70C(r0 + 0xd8, fr + 0xcc, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t7 = (u32)sub_2EEFB4(0);
    t9 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c);
    t10 = (u32)sub_3084E0();
    r5 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    f19 = 0.5f;
    r9 = 0;
    r4 = 1;
    r8 = ((t10 > 1) ? (fr + 8) : r8);
    r0 = t10;
    r1 = 0;
    if (t10 > 1) {
    L_2cdc48:
        t11 = (u32)sub_2F086C(r4);
        t12 = r8 + (((((r4 - 1) & 0xff) << 3) - ((r4 - 1) & 0xff)) << 2);
        t13 = (u32)sub_308710(t12, t11, 0, 0, f0);
        t14 = (u32)sub_2E6794(t12, 1, 0, 0, 0.0f);
        t15 = (u32)sub_309330(r5 + 0xd8);
        t16 = *G<float>(t15 + 8);
        t17 = (u32)sub_309330(t12);
        t18 = *G<float>(t17 + 8);
        r0 = t17;
        r6 = t12;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        f0 = f18;
        f16 = t16;
        f1 = f17;
        if (t16 < t18) {
            t19 = (u32)sub_2F9844(r6, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t20 = (u32)sub_2F9844(r6, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t21 = (u32)sub_3084E0();
        cnd_2cdcd0 = t21 > ((r4 + 1) & 0xff);
        r0 = t21;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_2cdcd0) goto L_2cdc48;
    }
    t22 = (u32)sub_2E6794(r5 + 0xd8, 1, 0, 0, f0);
    t23 = (u32)sub_304448(r5 + 0x3c);
    t24 = (u32)sub_2EEA3C(r5 + 0x3c, 0, 0, 0);
    t25 = (((r7 - 0xaa) > 5) ? 0 : (((r7 - 0xaa) <= 5) ? 1 : (r7 - 0xaa)));
    r1 = (((r7 - 0x5d) > 5) ? 0 : 1);
    r0 = t25 | (((r7 - 0x5d) > 5) ? 0 : 1);
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f20 = 900.0f;
    f16 = 0.30000001192092896f;
    r4 = 1;
    if ((t25 | (((r7 - 0x5d) > 5) ? 0 : 1)) != 0) {
        t26 = (u32)sub_2EE8C4(r5 + 0x3c, 2, 0, r3, f20, f18);
        t27 = (u32)sub_2EE858(r5 + 0x3c, 0, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_2FD338(0x1cbb, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t29 = (u32)sub_2F9844(r5 + 0xd8, 0x21, 2, 0, f18, f17, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        t31 = (u32)sub_2F9844(r5 + 0xd8, 1, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0xd8) = f17;
        *G<float>(fr + 0xdc) = f17;
        *G<float>(fr + 0xe0) = f17;
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 0) = r9;
        t32 = (u32)sub_2F4A60(r5 + 0xd8, fr + 0xd8, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t33 = (u32)sub_2F4BA4(r5 + 0xd8);
        t34 = (u32)sub_2EE83C(r5 + 0xd8, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f);
        r1 = 0;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = r4;
        t35 = (u32)sub_3064A4(r5 + 0xd8, 0, 0, 0, f17, f19, *G<u32>(fr + 0));
        t36 = (u32)sub_2EE8C4(r5 + 0x3c, 2, 0, 0, f20, f18);
        t37 = (u32)sub_2EE858(r5 + 0x3c, 0, 0, 0, 0.0f, 0.0f);
        t38 = (u32)sub_2EE83C(r5 + 0xd8, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t38;
        r14 = 0;
    }
    t39 = (u32)sub_2F9844(r5 + 0xd8, 0x1f, 1, r3, f18, f17, 0, 0, f2, f3);
    t40 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 7);
    return t40;
}

// 0x2cdebc: machine-generated draft
// not decompiled yet: sub_1984B0, sub_2E7330, sub_2E7630, sub_2E7A20, sub_2F7DE4, sub_2FDFAC
GFUNC(0x2cdebc, u32, sub_2CDEBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t11{}, t12{}, t2{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2FDFAC(0, r1, 0xffffffff, 0);
    t5 = (u32)sub_2F7DE4(0, r1, fr + 0, fr + 4);
    t7 = *G<u8>(fr + 0);
    r5 = r0;
    r6 = 0x530640;
    r4 = r1;
    r3 = fr + 4;
    r2 = 0;
    r14 = 0;
    r0 = t7;
    r1 = 0;
    if (t7 == 1) {
        t8 = *G<u8>(fr + 4);
        r0 = t8;
        if (t8 != 7) {
            if ((r0 != 8) && (r0 != 9)) goto L_2cdf28;
        }
        r1 = 1;
    }
L_2cdf28:
    t9 = (u32)sub_1984B0(r5, r1, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t11 = (u32)sub_2E7630(*G<u32>(r5 + 0x10), r4);
    t12 = (u32)sub_2E7A20(r5, 0, 0, 0, 0.0f);
    return sub_2E7330(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x2cdf60: machine-generated draft
GFUNC(0x2cdf60, u32, sub_2CDF60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r1 != 0x62) && (r1 != 0xaf)) ? 0 : (((r1 == 0x62) || (r1 == 0xaf)) ? 1 : r0));
    return t1;
}

// 0x2cdf74: machine-generated draft
GFUNC(0x2cdf74, u32, sub_2CDF74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r1 != 0x61) && (r1 != 0xae)) ? 0 : (((r1 == 0x61) || (r1 == 0xae)) ? 1 : r0));
    return t1;
}

// 0x2cdf88: machine-generated draft
// not decompiled yet: sub_2E9D14, sub_30A218
GFUNC(0x2cdf88, u32, sub_2CDF88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_30A218(5);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 2) {
        t2 = (u32)sub_2E9D14(0, r5);
        t3 = *G<u8>(t2 + 9);
        r1 = 0;
        r0 = ((t3 == 0x25) ? 1 : t3);
        r2 = 0;
        r14 = 0;
        if (t3 == 0x25) goto L_2cdfc4;
    }
    r0 = 0;
L_2cdfc4:
    return r0;
}

// 0x2cdfc8: machine-generated draft
GFUNC(0x2cdfc8, u32, sub_2CDFC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r1 != 0x60) && (r1 != 0xad)) ? 0 : (((r1 == 0x60) || (r1 == 0xad)) ? 1 : r0));
    return t1;
}

// 0x2cdfdc: machine-generated draft
GFUNC(0x2cdfdc, u32, sub_2CDFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r1 != 0x5d) && (r1 != 0xaa)) ? 0 : (((r1 == 0x5d) || (r1 == 0xaa)) ? 1 : r0));
    return t1;
}

// 0x2cdff0: machine-generated draft
// not decompiled yet: sub_2E9D14, sub_309A20, sub_30A218
GFUNC(0x2cdff0, u32, sub_2CDFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2E9D14(0, r1);
    t2 = (u32)sub_30A218(5);
    if (t2 == 2) { t3 = *G<u8>(t1 + 0xa); }
    if (t2 != 2) { t4 = *G<u8>(t1 + 9); }
    *G<u8>(r2) = ((t2 != 2) ? t4 : ((t2 == 2) ? t3 : t2));
    t5 = *G<u32>(0x4ec440);
    t7 = *G<u32>(*G<u32>(t5 + 0x96c));
    if (t7 > (((t2 != 2) ? t4 : ((t2 == 2) ? t3 : t2)) & 0xff)) { *G<u32>(t5 + 0x974) = ((t2 != 2) ? t4 : ((t2 == 2) ? t3 : t2)) & 0xff; }
    t8 = ((t7 <= (((t2 != 2) ? t4 : ((t2 == 2) ? t3 : t2)) & 0xff)) ? 0xffffffff : (((t2 != 2) ? t4 : ((t2 == 2) ? t3 : t2)) & 0xff));
    if (t7 > (((t2 != 2) ? t4 : ((t2 == 2) ? t3 : t2)) & 0xff)) { *G<u8>(t5 + 0x97c) = 1; }
    t9 = (u32)sub_309A20(t5 + 0x968, t8);
    *G<u32>(t5 + 0x978) = t9;
    t11 = *G<u16>(t9 + 4);
    t12 = *G<u32>(0x4ec440);
    t14 = *G<u32>(*G<u32>(t12 + 0x950));
    if (t14 > t11) { *G<u32>(t12 + 0x958) = t11; }
    if (t14 > t11) { *G<u8>(t12 + 0x960) = 1; }
    t15 = (u32)sub_309A20(t12 + 0x94c, ((t14 <= t11) ? 0xffffffff : t11));
    *G<u32>(t12 + 0x95c) = t15;
    t17 = *G<u8>(t15 + 0x4c);
    *G<u8>(r3) = t17;
    return t17;
}

// 0x2ce09c: machine-generated draft
// not decompiled yet: sub_2EE858, sub_303CA0
GFUNC(0x2ce09c, u32, sub_2CE09C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_303CA0(r0, 0x6082c4 + ((r1 + (r1 << 1)) << 3), (0x6082c4 + ((r1 + (r1 << 1)) << 3)) + 0xc, 3, 1.5f, f1, 0, 0, f2, f3);
    return sub_2EE858(r0, 0, 0, 0, 0.0f, 0.0f);
}
