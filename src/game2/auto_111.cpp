// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x41b96c: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x41b96c, u32, sub_41B96C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u16>(r1 + 0x4a);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2F1610(t2, 0x6b, (t1 << 0x14) >> 0x18, fr + 0);
    t4 = xr.r1;
    t5 = *G<u32>(fr + 0);
    r4 = r1;
    r0 = t5;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r1 = t4;
    if (t5 != 0) {
        t6 = *G<u32>(r4);
        r0 = (((t6 & 0xff) >= 0xaa) ? 1 : (t6 & 0xff));
        if ((t6 & 0xff) >= 0xaa) goto L_41b9c0;
    }
    r0 = 0;
L_41b9c0:
    return r0;
}

// 0x41b9c8: machine-generated draft
GFUNC(0x41b9c8, u32, sub_41B9C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x291);
    return t1;
}

// 0x41b9d4: machine-generated draft
GFUNC(0x41b9d4, float, sub_41B9D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 0xc);
    t4 = *G<float>(r0 + 0x10);
    t5 = *G<float>(r0 + 8);
    t6 = *G<float>(r0 + 0x14);
    t7 = (((t1 - t3) * (t1 - t3)) + (t2 - t4) * (t2 - t4)) + (t5 - t6) * (t5 - t6);
    return sqrtf(t7);
}

// 0x41ba08: machine-generated draft
GFUNC(0x41ba08, u32, sub_41BA08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r0 + 0xc);
    t5 = *G<float>(r0);
    t6 = *G<float>(r0 + 4);
    *G<float>(r1) = (t4 + t5 * t1) + ((t6 * t2) + *G<float>(r0 + 8) * t3);
    t8 = *G<float>(r0 + 0x1c);
    t9 = *G<float>(r0 + 0x10);
    t10 = *G<float>(r0 + 0x14);
    *G<float>(r1 + 4) = (t8 + t9 * t1) + ((t10 * t2) + *G<float>(r0 + 0x18) * t3);
    t12 = *G<float>(r0 + 0x2c);
    t13 = *G<float>(r0 + 0x28);
    t14 = *G<float>(r0 + 0x20);
    *G<float>(r1 + 8) = (t12 + t14 * t1) + ((*G<float>(r0 + 0x24) * t2) + t13 * t3);
    return r0 + 0x20;
}

// 0x41ba7c: machine-generated draft
// not decompiled yet: sub_26E6B4, sub_30C61C, sub_31C880
GFUNC(0x41ba7c, u32, sub_41BA7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x1c);
    t3 = *G<u32>(r0 + 0x2c);
    *G<u32>(r1 + 4) = t1;
    *G<u32>(r1 + 8) = t2;
    *G<u32>(r1 + 0xc) = t3;
    t4 = (u32)sub_31C880(fr + 0, r0);
    t5 = (u32)sub_26E6B4(fr + 0, fr + 0);
    t6 = (u32)sub_30C61C(fr + 0, r1 + 0x10, r1 + 0x10);
    t7 = (u32)sub_30C61C(fr + 0, r1 + 0x1c, r1 + 0x1c);
    return t7;
}

// 0x41badc: machine-generated draft
EXTRA_RESULTS(0x41badc, 2)
GFUNC(0x41badc, u32, sub_41BADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x20);
    return (xr.r1 = *G<u32>(r0 + 0x24), t1);
}

// 0x41baec: machine-generated draft
// not decompiled yet: sub_27B8C0
GFUNC(0x41baec, u32, sub_41BAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_27B8C0(r0 + 8);
}

// 0x41baf4: machine-generated draft
// not decompiled yet: sub_27B858
GFUNC(0x41baf4, u32, sub_41BAF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_27B858(r0 + 8);
}

// 0x41bafc: machine-generated draft
// not decompiled yet: sub_267D58, sub_267D74, sub_27988C, sub_27991C, sub_27B610, sub_27B61C
GFUNC(0x41bafc, u32, sub_41BAFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_41bb14{}, cnd_41bb2c{}, cnd_41bc94{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    r7 = r0;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r7 + 4);
        if (t2 >= 0x18) { t3 = *G<u16>(r4 + 0x16); }
        cnd_41bb14 = (t2 < 0x18) || (((t2 >= 0x18) ? t3 : r0) < 0x18);
        r1 = t2;
        r6 = r4;
        r0 = ((t2 >= 0x18) ? t3 : r0);
        if (!(cnd_41bb14)) {
            t4 = *G<u16>(r6 + 8);
            cnd_41bb2c = ((((u32)(u16)(r0 - 0x18) + (t4 << 4)) + 0x37) & 0xffffffe0) > r1;
            r2 = t4;
            r0 = (((u32)(u16)(r0 - 0x18) + (t4 << 4)) + 0x37) & 0xffffffe0;
            if (!(cnd_41bb2c)) {
                t5 = *G<u32>(r6);
                r0 = t5;
                r1 = 0x50495430;
                if (t5 == 0x50495430) {
                    t6 = *G<u32>(r6 + 4);
                    r0 = t6;
                    r1 = 0x315f3030;
                    if (t6 == 0x315f3030) {
                        t7 = *G<u16>(r6 + 0x14);
                        *G<u16>(r4 + 0x14) = 0;
                        t8 = *G<u32>(r7);
                        t10 = (u32)sub_27B61C(fr + 0, t8, *G<u32>(r7 + 4));
                        *G<u16>(r4 + 0x14) = t7;
                        t11 = *G<u16>(fr + 6);
                        t12 = (u32)sub_27B610(fr + 0);
                        r5 = t7;
                        r0 = t12;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r4 = t11;
                        if (t7 == t11) {
                            t13 = (u32)sub_267D74(r6 + 0xc);
                            r0 = t13;
                            r14 = 0;
                            if (t13 != 0) {
                                t14 = (u32)sub_267D58(r6 + 0xc);
                                r0 = t14;
                                r1 = 0;
                                r14 = 0;
                                if (t14 != 0) {
                                    t15 = (u32)sub_267D74(r6 + 0x10);
                                    r0 = t15;
                                    r14 = 0;
                                    if (t15 != 0) {
                                        t16 = (u32)sub_267D58(r6 + 0x10);
                                        r0 = t16;
                                        r1 = 0;
                                        r14 = 0;
                                        if (t16 != 0) {
                                            t17 = *G<u16>(r6 + 8);
                                            r0 = t17;
                                            r4 = 0;
                                            if ((s32)t17 > (s32)0) {
                                            L_41bbf4:
                                                t18 = *G<u32>(r7);
                                                t19 = *G<u16>(t18 + 0x16);
                                                t20 = *G<u32>(((t18 + t19) + (r4 << 4)) + 0xc);
                                                r0 = t20;
                                                r1 = t19;
                                                r5 = (t18 + t19) + (r4 << 4);
                                                if ((t20 & 1) != 0) {
                                                    t21 = (u32)sub_27991C(fr + 4, (r0 << 0x15) >> 0x16);
                                                    t22 = *G<u32>(r5 + 0xc);
                                                    t23 = (u32)sub_27988C(fr + 4, (t22 << 0xe) >> 0x19);
                                                    *G<u32>(fr + 0) = *G<u32>(fr + 4);
                                                    t25 = (u32)sub_267D74(fr + 0);
                                                    r0 = t25;
                                                    r1 = (t22 << 0xe) >> 0x19;
                                                    r14 = 0;
                                                    r2 = 0;
                                                    if (t25 == 0) goto L_41bcb0;
                                                    t27 = (u32)sub_27991C(fr + 4, (*G<u32>(r5 + 0xc) << 0x15) >> 0x16);
                                                    t29 = (u32)sub_27988C(fr + 4, (*G<u32>(r5 + 0xc) << 0xe) >> 0x19);
                                                    *G<u32>(fr + 0) = *G<u32>(fr + 4);
                                                    t31 = (u32)sub_267D58(fr + 0);
                                                    r0 = t31;
                                                    r1 = 0;
                                                    r14 = 0;
                                                    r2 = 0;
                                                    if (t31 == 0) goto L_41bcb0;
                                                }
                                                t32 = *G<u16>(r6 + 8);
                                                cnd_41bc94 = (s32)t32 > (s32)(r4 + 1);
                                                r0 = t32;
                                                r4 = r4 + 1;
                                                if (cnd_41bc94) goto L_41bbf4;
                                            }
                                            r0 = 1;
                                        }
                                    }
                                }
                            }
                            return r0;
                        }
                    }
                }
            }
        }
    }
L_41bcb0:
    return 0;
}

// 0x41bcc4: machine-generated draft
// not decompiled yet: sub_267D58, sub_267D74, sub_27B610, sub_27B61C, sub_41CAD4, sub_41CC0C
GFUNC(0x41bcc4, u32, sub_41BCC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41bcdc{}, cnd_41bdf4{}, cnd_41be00{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    r7 = r0;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r7 + 4);
        if (t2 >= 0x18) { t3 = *G<u16>(r4 + 0x16); }
        cnd_41bcdc = (t2 < 0x18) || (((t2 >= 0x18) ? t3 : r0) < 0x18);
        r1 = t2;
        r8 = r4;
        r0 = ((t2 >= 0x18) ? t3 : r0);
        if (!(cnd_41bcdc)) {
            t4 = *G<u16>(r8 + 0xc);
            t5 = (((u32)(u16)(r0 - 0x18) + (((t4 + (t4 << 1)) + (t4 << 4)) << 3)) + 0x18) > r1;
            r2 = (u32)(u16)(r0 - 0x18);
            r3 = t4 + (t4 << 1);
            r0 = ((u32)(u16)(r0 - 0x18) + (((t4 + (t4 << 1)) + (t4 << 4)) << 3)) + 0x18;
            if (t5 == 0) {
                t6 = *G<u32>(r8);
                r0 = t6;
                r1 = 0x514a5531;
                if (t6 == 0x514a5531) {
                    t7 = *G<u32>(r8 + 4);
                    r0 = t7;
                    r1 = 0x315f3030;
                    if (t7 == 0x315f3030) {
                        t8 = *G<u8>(r8 + 0xe);
                        r0 = t8;
                        if (t8 < 2) {
                            t9 = *G<u16>(r8 + 0x14);
                            *G<u16>(r4 + 0x14) = 0;
                            t10 = *G<u32>(r7);
                            t12 = (u32)sub_27B61C(fr + 0, t10, *G<u32>(r7 + 4));
                            *G<u16>(r4 + 0x14) = t9;
                            t13 = *G<u16>(fr + 6);
                            t14 = (u32)sub_27B610(fr + 0);
                            r5 = t9;
                            r0 = t14;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r4 = t13;
                            if (t9 == t13) {
                                t15 = (u32)sub_267D74(r8 + 0x10);
                                r0 = t15;
                                r14 = 0;
                                if (t15 != 0) {
                                    t16 = (u32)sub_267D58(r8 + 0x10);
                                    r0 = t16;
                                    r1 = 0;
                                    r14 = 0;
                                    if (t16 != 0) {
                                        t17 = *G<u16>(r8 + 0xc);
                                        r0 = t17;
                                        r6 = 0;
                                        if ((s32)t17 > (s32)0) {
                                        L_41bdac:
                                            t18 = *G<u32>(r7);
                                            t19 = *G<u16>(t18 + 0x16);
                                            t20 = (u32)sub_41CC0C((t18 + t19) + (((r6 + (r6 << 1)) + (r6 << 4)) << 3), 0, t19);
                                            r0 = t20;
                                            r1 = 0;
                                            r2 = 0;
                                            r5 = (t18 + t19) + (((r6 + (r6 << 1)) + (r6 << 4)) << 3);
                                            r3 = 0;
                                            r14 = 0;
                                            r4 = ((t20 != 0) ? 0 : r4);
                                            if (t20 == 0) goto L_41be1c;
                                        L_41bdd8:
                                            t21 = (u32)sub_41CAD4((r5 + ((r4 + (r4 << 3)) << 1)) + 0x50);
                                            r0 = t21;
                                            r1 = 0;
                                            r2 = 0;
                                            r14 = 0;
                                            if (t21 == 0) goto L_41be1c;
                                            cnd_41bdf4 = (s32)(r4 + 1) < (s32)4;
                                            r4 = r4 + 1;
                                            if (cnd_41bdf4) goto L_41bdd8;
                                            t22 = *G<u16>(r8 + 0xc);
                                            cnd_41be00 = (s32)(r6 + 1) < (s32)t22;
                                            r0 = t22;
                                            r6 = r6 + 1;
                                            if (cnd_41be00) goto L_41bdac;
                                        }
                                        r0 = 1;
                                    }
                                }
                                return r0;
                            }
                        }
                    }
                }
            }
        }
    }
L_41be1c:
    return 0;
}

// 0x41be30: machine-generated draft
GFUNC(0x41be30, u32, sub_41BE30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x30) & 0xf80) >> 7;
}

// 0x41be40: machine-generated draft
// not decompiled yet: sub_267D38, sub_267D48, sub_279138, sub_27A990, sub_27AE2C, sub_27B044
GFUNC(0x41be40, u32, sub_41BE40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t27{}, t28{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t51{}, t53{}, t55{}, t57{}, t58{}, t6{}, t60{}, t63{}, t66{}, t67{}, t68{}, t69{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t8{}, t80{};
    float t81{}, t82{}, t83{}, t84{};
    bool cnd_41bf78{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u32>(r1 + 0x14);
    t2 = *G<u32>(r1 + 0x10);
    r9 = r1;
    r2 = (u32)((s32)(t1 - t2) >> 3);
    r0 = (((u32)((s32)(t1 - t2) >> 3) == 0) ? 0 : r0);
    r1 = t1 - t2;
    if ((u32)((s32)(t1 - t2) >> 3) != 0) {
        r10 = r0;
        r5 = (0xffffffff + (u32)((s32)r1 >> 3)) + 1;
        r6 = 0;
        r0 = 0xffffffff + (u32)((s32)r1 >> 3);
        if (((0xffffffff + (u32)((s32)r1 >> 3)) + 1) != 0) {
        L_41be7c:
            *G<u32>(fr + 0) = *G<u32>(r9 + 0x10) + (((r6 + r5) >> 1) << 3);
            *G<u32>(fr + 4) = *G<u32>(fr + 0x20);
            t6 = (u32)sub_267D48(*G<u32>(fr + 0));
            t8 = (u32)sub_267D48(*G<u32>(fr + 4));
            r1 = r6 + r5;
            r0 = t8;
            r4 = (r6 + r5) >> 1;
            r14 = 0;
            r7 = t6;
            if (t6 == t8) {
                t10 = (u32)sub_27A990(r10, *G<u32>(fr + 0), r2, r3, f0);
                t12 = (u32)sub_27A990(r10, *G<u32>(fr + 4), 0, 0, 0.0f);
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t10;
                r8 = t12;
                if (t10 != 0) {
                    t15 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t16 = (u32)sub_27AE2C(t15);
                    r0 = t16;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t16 != 0) {
                        t19 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        t81 = xr.s0;
                        t20 = *G<u32>(t19 + 0x14);
                        r0 = *G<u32>(t19 + 0x18);
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t81;
                        r11 = t20;
                        goto L_41bf2c;
                    }
                }
                t22 = (u32)sub_279138(fr + 8);
                t23 = *G<u32>(fr + 0xc);
                t24 = *G<u32>(fr + 8);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r11 = t24;
            L_41bf2c:
                *G<u32>(fr + 0x10) = r0;
                if (r8 != 0) {
                    t27 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t28 = (u32)sub_27AE2C(t27);
                    r0 = t28;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t28 != 0) {
                        t31 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        t82 = xr.s0;
                        r0 = t31 + 0x14;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t82;
                        goto L_41bf78;
                    }
                }
                t32 = (u32)sub_279138(fr + 8);
                r0 = fr + 8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_41bf78:
                t33 = *G<u32>(r0);
                t34 = *G<u32>(r0 + 4);
                t35 = *G<u32>(fr + 0x10);
                cnd_41bf78 = ((t35 ^ t34) | (r11 ^ t33)) != 0;
                r1 = t33;
                r3 = t34;
                r0 = r11;
                r12 = r11 ^ t33;
                r2 = (t35 ^ t34) | (r11 ^ t33);
                r14 = t35;
                r11 = t35;
                if (!(cnd_41bf78)) {
                    t38 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t41 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t83 = xr.s0;
                    t42 = *G<u32>(t38 + 0x1c);
                    t43 = *G<u32>(t38 + 0x20);
                    t44 = *G<u32>(t41 + 0x1c);
                    t45 = *G<u32>(t41 + 0x20);
                    r0 = (t45 ^ t43) | (t42 ^ t44);
                    r1 = t42 ^ t44;
                    r2 = t43;
                    r3 = t44;
                    r14 = 0;
                    f0 = t83;
                    r11 = t38 + 0x1c;
                    if (((t45 ^ t43) | (t42 ^ t44)) == 0) {
                        t47 = (u32)sub_267D38(*G<u32>(fr + 0));
                        t49 = (u32)sub_267D38(*G<u32>(fr + 4));
                        r0 = *G<u32>(fr + 0);
                        r14 = 0;
                        r11 = t47;
                        if (t47 == t49) {
                            t51 = (u32)sub_27B044(r0);
                            t53 = (u32)sub_27B044(*G<u32>(fr + 4));
                            r0 = t53;
                            r14 = 0;
                            r11 = t51;
                            if (t51 == t53) {
                                if (r7 < r8) goto L_41c0d8;
                                goto L_41c0e0;
                            }
                            t55 = (u32)sub_27B044(*G<u32>(fr + 0));
                            t57 = (u32)sub_27B044(*G<u32>(fr + 4));
                            r0 = t57;
                            r14 = 0;
                            r7 = t55;
                            if (t57 <= t55) goto L_41c0e0;
                            goto L_41c0d8;
                        }
                        t58 = (u32)sub_267D38(r0);
                        t60 = (u32)sub_267D38(*G<u32>(fr + 4));
                        r0 = t60;
                        r14 = 0;
                        r7 = t58;
                        if (t60 <= t58) goto L_41c0e0;
                        goto L_41c0d8;
                    }
                    t63 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t66 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t84 = xr.s0;
                    t67 = *G<u32>(t63 + 0x1c);
                    t68 = *G<u32>(t66 + 0x1c);
                    t69 = *G<u32>(t63 + 0x20);
                    t71 = *G<u32>(t66 + 0x20);
                    t72 = t69;
                    t73 = ((t68 >= t67) ? 0 : 1);
                    r0 = (t71 - t72) - t73;
                    r1 = t69;
                    r2 = t68 - t67;
                    r3 = t68;
                    r14 = 0;
                    f0 = t84;
                    r8 = t63 + 0x1c;
                    if ((((s64)(s32)t71 - (s32)t72 - t73) < 0)) goto L_41c0d8;
                    goto L_41c0e0;
                }
                t74 = r14;
                t75 = r3;
                t76 = ((r0 >= r1) ? 0 : 1);
                r0 = (t74 - t75) - t76;
                if ((((s64)(s32)t74 - (s32)t75 - t76) < 0)) goto L_41c0d8;
                goto L_41c0e0;
            }
            t78 = (u32)sub_267D48(*G<u32>(fr + 0));
            t80 = (u32)sub_267D48(*G<u32>(fr + 4));
            r0 = t80;
            r14 = 0;
            r7 = t78;
            if ((s32)t80 <= (s32)t78) goto L_41c0e0;
        L_41c0d8:
            r6 = r4 + 1;
            goto L_41c0e4;
        L_41c0e0:
            r5 = r4;
        L_41c0e4:
            if (r6 < r5) goto L_41be7c;
        }
        r0 = r6;
    }
    return r0;
}

// 0x41c0f8: machine-generated draft
// not decompiled yet: sub_277764, sub_279CCC, sub_316FE0
GFUNC(0x41c0f8, u32, sub_41C0F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_279CCC(r0 + 0x10, fr + 0);
    t2 = (u32)sub_316FE0(fr + 0, 0, 0, 0);
    r4 = r1;
    r2 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t2 == 8) {
        t3 = *G<u16>(fr + 6);
        t4 = *G<u32>(0x5aeb64);
        t5 = (u32)(s32)*G<s8>(t4);
        r0 = t4;
        r1 = t3;
        r2 = t5;
        if (t5 == t3) {
            t6 = (u32)(s32)*G<s8>(r0 + 1);
            t7 = *G<u16>(fr + 8);
            r1 = t6;
            r2 = t7;
            if (t6 == t7) {
                t8 = (u32)(s32)*G<s8>(r0 + 2);
                t9 = *G<u16>(fr + 0xa);
                r0 = t8;
                r1 = t9;
                if (t8 == t9) goto L_41c168;
            }
        }
    }
    r0 = 0;
L_41c160:
    return r0;
L_41c168:
    t10 = (u32)sub_277764(fr + 0x14, fr + 0xc, 2);
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_41c160;
    if (r4 != 0) { t11 = *G<u32>(fr + 0x14); }
    if (r4 != 0) { *G<u32>(r4) = ((r4 != 0) ? t11 : r0); }
    return 1;
}

// 0x41c1a0: machine-generated draft
// not decompiled yet: sub_279A80, sub_279CCC, sub_2A741C
GFUNC(0x41c1a0, u32, sub_41C1A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41c244{}, cnd_41c28c{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)sub_279CCC(r1, fr + 0);
    t2 = (u32)sub_279A80(r1, fr + 0x14);
    r5 = 0xffffffff;
    r4 = r0;
    r6 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 1;
    r0 = t2;
L_41c1e0:
    r1 = 6;
L_41c1e4:
    if ((s32)(r5 + 1) >= (s32)0) { t3 = *G<u32>(r4 + 0x10); }
    t4 = (((s32)(r5 + 1) >= (s32)0) ? ((s32)(((s32)(r5 + 1) >= (s32)0) ? t3 : r0) <= (s32)(r5 + 1)) : ((s32)(r5 + 1) <= (s32)0));
    r0 = (((s32)(r5 + 1) >= (s32)0) ? t3 : r0);
    r5 = r5 + 1;
    if (t4 == 0) {
        t6 = *G<u32>((*G<u32>(r4 + 0xc) + ((r5 + (r5 << 3)) << 2)) + 0x1c);
        r0 = t6 & 7;
        r2 = r5 + (r5 << 3);
        if ((r1 & lslr(r7, (t6 & 7))) == 0) goto L_41c1e4;
        if ((s32)r5 >= (s32)0) {
            t7 = *G<u32>(r4 + 0xc);
            r0 = 0;
            r1 = r5 + (r5 << 3);
            r8 = fr + 0x28;
            r12 = t7 + ((r5 + (r5 << 3)) << 2);
            r3 = 8;
            r2 = (t7 + ((r5 + (r5 << 3)) << 2)) + 0x14;
        L_41c238:
            t8 = (u32)(s32)*G<s8>(r2 + r0);
            r1 = t8;
            if (t8 != 0) {
                *G<u16>(r8 + (r0 << 1)) = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
                cnd_41c244 = (s32)(r0 + 1) < (s32)r3;
                r9 = r8 + (r0 << 1);
                r1 = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
                r0 = r0 + 1;
                if (cnd_41c244) goto L_41c238;
            }
            *G<u16>(r8 + (r0 << 1)) = r6;
            r0 = 0;
            r2 = fr + 0x3c;
            r3 = 8;
            r12 = r12 + 0xc;
        L_41c280:
            t9 = (u32)(s32)*G<s8>(r12 + r0);
            r1 = t9;
            if (t9 != 0) {
                *G<u16>(r2 + (r0 << 1)) = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
                cnd_41c28c = (s32)(r0 + 1) < (s32)r3;
                r8 = r2 + (r0 << 1);
                r1 = (u32)(s32)(s8)(((r1 - 0x61) <= 0x19) ? (r1 - 0x20) : r1);
                r0 = r0 + 1;
                if (cnd_41c28c) goto L_41c280;
            }
            *G<u16>(r2 + (r0 << 1)) = r6;
            t10 = (u32)sub_2A741C(fr + 0, fr + 0x28, r2, r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) {
                t11 = (u32)sub_2A741C(fr + 0x14, fr + 0x3c, r2, r3);
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 0) goto L_41c2fc;
            }
            if ((s32)r5 >= (s32)0) goto L_41c1e0;
        }
    }
    return 0xffffffff;
L_41c2fc:
    return r5;
}

// 0x41c308: machine-generated draft
// not decompiled yet: sub_2A7D14, sub_316C94
GFUNC(0x41c308, u32, sub_41C308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t17{}, t21{}, t22{};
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
    t4 = *G<u32>(r0);
    t5 = *G<u32>(r0 + 4);
    r4 = r0;
    r9 = r1;
    r6 = t1;
    r7 = t2;
    r8 = t3;
    r10 = r2;
    r5 = 0x15180;
    r11 = r3;
    r0 = t4;
    r1 = t5;
    if ((s32)t5 < (s32)0) {
        t6 = r1;
        t7 = (((r0 + ((u32)((s32)r5 >> 0x10) - r5)) < r0) ? 0 : 1);
        r2 = (u32)((s32)r5 >> 0x10) - r5;
        r0 = r0 + ((u32)((s32)r5 >> 0x10) - r5);
        r1 = (t6 - 0) - t7;
    }
    t8 = (u32)sub_316C94(r0, r1, r5, 0);
    t11 = (u32)sub_2A7D14(fr + 0, fr + 4, fr + 8, t8);
    t12 = *G<u32>(r4);
    t13 = *G<u32>(r4 + 4);
    t14 = (u32)sub_316C94(t12, t13, 0x15180, 0);
    t15 = xr.r1;
    t17 = (u64)(s64)(s32)t14 * (s64)(s32)0x15180;
    r2 = t12 - (u32)t17;
    r3 = 0;
    r0 = (u32)t17;
    r1 = t15;
    r14 = 0;
    r4 = t12;
    r5 = t13;
    if ((s32)t13 < (s32)0) {
        t18 = (u32)sub_316C94(0x15180 + r2, ((u32)((s32)r2 >> 0x1f) + 0) + (((0x15180 + r2) < 0x15180) ? 1 : 0), 0x15180, 0);
        t19 = xr.r1;
        t20 = xr.r2;
        r0 = t18;
        r1 = t19;
        r3 = 0;
        r2 = t20;
        r14 = 0;
    }
    t21 = (((u64)r2 << 32) | 0) + (u64)((s64)(s32)0x91a2b3c5 * (s32)r2);
    t22 = (((u64)(r2 + ((((u32)((s32)(u32)(t21 >> 32) >> 0xb) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) * 0xffffff1f) << 4)) << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)(r2 + ((((u32)((s32)(u32)(t21 >> 32) >> 0xb) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) * 0xffffff1f) << 4)));
    t23 = ((u32)((s32)(u32)(t22 >> 32) >> 5) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t22 >> 32) >> 5) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f)) << 4);
    t24 = (r2 + ((((u32)((s32)(u32)(t21 >> 32) >> 0xb) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) * 0xffffff1f) << 4)) + (t23 << 2);
    if (r9 != 0) { t25 = *G<u32>(fr + 0); }
    t26 = ((r9 != 0) ? t25 : (r2 + ((((u32)((s32)(u32)(t21 >> 32) >> 0xb) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) * 0xffffff1f) << 4)));
    if (r9 != 0) { *G<u32>(r9) = t26; }
    if (r10 != 0) { t27 = *G<u32>(fr + 4); }
    if (r10 != 0) { *G<u32>(r10) = ((r10 != 0) ? t27 : t26); }
    if (r11 != 0) { t28 = *G<u32>(fr + 8); }
    if (r11 != 0) { *G<u32>(r11) = ((r11 != 0) ? t28 : ((r10 != 0) ? t27 : t26)); }
    if (r6 != 0) { *G<u32>(r6) = (u32)((s32)(u32)(t21 >> 32) >> 0xb) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f); }
    if (r7 != 0) { *G<u32>(r7) = (u32)((s32)(u32)(t22 >> 32) >> 5) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f); }
    if (r8 != 0) { *G<u32>(r8) = t24; }
    return t24;
}

// 0x41c448: machine-generated draft
// not decompiled yet: sub_276D04, sub_41C308
GFUNC(0x41c448, u32, sub_41C448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = fr + 0x1c;
    *G<u32>(fr + 4) = fr + 0x20;
    *G<u32>(fr + 8) = fr + 0x24;
    t1 = (u32)sub_41C308(r0, fr + 0x10, fr + 0x14, fr + 0x18, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t2 = *G<u32>(fr + 0x18);
    t3 = *G<u32>(fr + 0x1c);
    t4 = *G<u32>(fr + 0x20);
    t5 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 0xc) = t5;
    t6 = *G<u32>(fr + 0x10);
    t8 = (u32)sub_276D04(r1, 0x41c4a0, t6, *G<u32>(fr + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t8;
}

// 0x41c4c0: machine-generated draft
// not decompiled yet: sub_27AE2C
GFUNC(0x41c4c0, u32, sub_41C4C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41c55c{};
    t1 = *G<u32>(r0 + 0x20);
    t2 = *G<u32>(r0 + 0x34);
    t3 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r7)) | ((t2 == 0) ? 0 : ((t2 != 0) ? 1 : r8));
    r5 = r0;
    r7 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r7));
    r8 = ((t2 == 0) ? 0 : ((t2 != 0) ? 1 : r8));
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r5 + 8);
        r0 = t4;
        r6 = 0;
        r4 = 0;
        if ((s32)t4 > (s32)0) {
        L_41c504:
            if (r7 != 0) {
                t5 = *G<u32>(r5 + 0x2c);
                t6 = *G<u16>(t5 + 0x16);
                t7 = (u32)sub_27AE2C((t5 + t6) + (((r4 + (r4 << 1)) + (r4 << 4)) << 3));
                r0 = t7;
                r1 = (r4 + (r4 << 1)) + (r4 << 4);
                r2 = t6;
                r14 = 0;
                if (t7 != 0) goto L_41c55c;
            }
            if (r8 != 0) {
                t8 = *G<u32>(r5 + 0x40);
                t9 = *G<u16>(t8 + 0x16);
                t10 = *G<u32>(((t8 + t9) + (r4 << 4)) + 0xc);
                r0 = t10;
                r1 = t9;
                if ((t10 & 1) != 0) goto L_41c55c;
            }
            r6 = r6 + 1;
        L_41c55c:
            t11 = *G<u32>(r5 + 8);
            cnd_41c55c = (s32)t11 > (s32)(r4 + 1);
            r0 = t11;
            r4 = r4 + 1;
            if (cnd_41c55c) goto L_41c504;
        }
        r0 = r6;
    }
    return r0;
}

// 0x41c574: machine-generated draft
GFUNC(0x41c574, u32, sub_41C574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(t1 + 0x2c);
    return (t3 + *G<u16>(t3 + 0x16)) + (((t2 + (t2 << 1)) + (t2 << 4)) << 3);
}

// 0x41c598: machine-generated draft
GFUNC(0x41c598, u32, sub_41C598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    return (t2 + 4) + *G<u32>(t1 + 0x18);
}

// 0x41c5b0: machine-generated draft
// not decompiled yet: sub_32F224
GFUNC(0x41c5b0, u32, sub_41C5B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = vcallx(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), 0, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r1 = 0;
    r2 = 0;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t4 = (u32)sub_32F224(fr + 8, fr + 0);
        t5 = xr.r1;
        r0 = t4 & 0x80000000;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t4 & 0x80000000) < 0)) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            r0 = 0;
            r1 = 0;
        }
    }
    return *G<u32>(fr + 0);
}

// 0x41c618: machine-generated draft
// not decompiled yet: sub_267CF0, sub_3216CC, sub_411588
GFUNC(0x41c618, u32, sub_41C618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{}, t6{}, t7{}, t9{};
    t2 = (u32)sub_267CF0(*G<u32>(r0 + 4), 1);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_411588(*G<u32>(r4 + 4), 1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 <= 0x40) {
            t6 = (u32)sub_267CF0(*G<u32>(r4 + 4), 1);
            t7 = (u32)sub_3216CC(r5, t6, 0x40, 0);
            t9 = *G<u32>(r5);
            r0 = ((t9 == 0x31534433) ? 1 : t9);
            r1 = 0x31534433;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 0x31534433) goto L_41c680;
        }
    }
    r0 = 0;
L_41c680:
    return r0;
}

// 0x41c688: machine-generated draft
GFUNC(0x41c688, u32, sub_41C688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa);
    r0 = (((t1 != 0) && (t1 != 1)) ? 2 : t1);
    if ((t1 == 0) || (t1 == 1)) goto L_41c69c;
L_41c69c:
    return r0;
}

// 0x41c6a0: machine-generated draft
GFUNC(0x41c6a0, u32, sub_41C6A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xf);
    return (((t1 & lslr(1, r1)) != 0) ? 1 : (t1 & lslr(1, r1)));
}

// 0x41c6b4: machine-generated draft
GFUNC(0x41c6b4, u32, sub_41C6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>((r0 + (r1 << 2)) + 0x10);
}

// 0x41c6c0: machine-generated draft
GFUNC(0x41c6c0, u32, sub_41C6C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xe);
    r0 = (((t1 != 0) && (t1 != 1)) ? 2 : t1);
    if ((t1 == 0) || (t1 == 1)) goto L_41c6d4;
L_41c6d4:
    return r0;
}

// 0x41c6d8: machine-generated draft
// not decompiled yet: sub_31FFF4, sub_32F318
GFUNC(0x41c6d8, u32, sub_41C6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t5{};
    t3 = vcallx(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r1;
    r5 = r2;
    r6 = r3;
    r0 = t3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_32F318(r4, r5, r6, 0xf0000001);
        r3 = 0;
        r2 = 0;
        r1 = t4 & 0x80000000;
        r0 = (((s32)(t4 & 0x80000000) >= (s32)0) ? 1 : t4);
        r14 = 0;
        if ((s32)(t4 & 0x80000000) < (s32)0) {
            if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_31FFF4(r0, 0x41c728); }
            r1 = 0x41c728;
            r2 = r0 >> 0x1f;
            r0 = 0;
        }
    }
    return r0;
}

// 0x41c734: machine-generated draft
GFUNC(0x41c734, u32, sub_41C734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 8);
    return t1;
}

// 0x41c73c: machine-generated draft
// not decompiled yet: sub_32F164
GFUNC(0x41c73c, u32, sub_41C73C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = vcallx(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), 0, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r1 = 0;
    r2 = 0;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_32F164(fr + 8, fr + 0);
        r1 = 0;
        r0 = t4 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t4 & 0x80000000) < 0)) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            r0 = 0;
            r1 = 0;
        }
    }
    return *G<u32>(fr + 0);
}

// 0x41c798: machine-generated draft
// not decompiled yet: sub_279F50, sub_2FF2E4
GFUNC(0x41c798, u32, sub_41C798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_41c7e8{}, cnd_41c848{}, cnd_41c8a4{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t2 = (u32)sub_279F50(r1, 0, r3, *G<u32>(fr + 0x18));
    t3 = (u32)sub_2FF2E4(r1 + (t2 << 1), 0x4b878c, 0, 0);
    r4 = r1;
    r5 = r0;
    r2 = 0;
    r3 = r0 + 0x14;
    r12 = 8;
    r14 = 0;
    r6 = t2 + 1;
    r1 = r1 + ((t2 + 1) << 1);
    r0 = 0;
L_41c7dc:
    t4 = (u32)(s32)*G<s8>(r3 + r0);
    r2 = t4;
    if (t4 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_41c7e8 = (s32)(r0 + 1) < (s32)r12;
        r7 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_41c7e8) goto L_41c7dc;
    }
    *G<u16>(r1 + (r0 << 1)) = 0;
    t5 = (u32)sub_2FF2E4(r4 + ((r6 + r0) << 1), 0x4b878c, r2, r3);
    r1 = r4 + (((r6 + r0) + 1) << 1);
    r7 = 0;
    r2 = 0;
    r3 = (r6 + r0) + 1;
    r12 = r5 + 0xc;
    r14 = 0;
    r6 = 8;
    r0 = 0;
L_41c83c:
    t6 = (u32)(s32)*G<s8>(r12 + r0);
    r2 = t6;
    if (t6 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_41c848 = (s32)(r0 + 1) < (s32)r6;
        r8 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_41c848) goto L_41c83c;
    }
    *G<u16>(r1 + (r0 << 1)) = r7;
    t7 = (u32)sub_2FF2E4(r4 + ((r0 + r3) << 1), 0x4b8790, r2, r3);
    r1 = r4 + (((r0 + r3) + 1) << 1);
    r6 = r0 + r3;
    r2 = 0;
    r12 = (r0 + r3) + 1;
    r14 = 0;
    r0 = 0;
    r3 = r5 + 8;
    r4 = 4;
L_41c898:
    t8 = (u32)(s32)*G<s8>(r3 + r0);
    r2 = t8;
    if (t8 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_41c8a4 = (s32)(r0 + 1) < (s32)r4;
        r5 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_41c8a4) goto L_41c898;
    }
    *G<u16>(r1 + (r0 << 1)) = r7;
    return r0 + r12;
}

// 0x41c8e0: machine-generated draft
// not decompiled yet: sub_279F50, sub_2FF2E4
GFUNC(0x41c8e0, u32, sub_41C8E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_41c934{}, cnd_41c994{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_279F50(r1, 0, r3, t1);
    t4 = (u32)sub_2FF2E4(r1 + (t3 << 1), 0x4b878c, 0, 0);
    r4 = r1;
    r7 = r0;
    r2 = 0;
    r3 = t3 + 1;
    r6 = t2;
    r12 = r0 + 0x14;
    r14 = 0;
    r5 = 8;
    r1 = r1 + ((t3 + 1) << 1);
    r0 = 0;
L_41c928:
    t5 = (u32)(s32)*G<s8>(r12 + r0);
    r2 = t5;
    if (t5 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_41c934 = (s32)(r0 + 1) < (s32)r5;
        r8 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_41c934) goto L_41c928;
    }
    *G<u16>(r1 + (r0 << 1)) = 0;
    t6 = (u32)sub_2FF2E4(r4 + ((r0 + r3) << 1), 0x4b878c, r2, r3);
    r1 = r4 + (((r0 + r3) + 1) << 1);
    r8 = 0;
    r5 = r7 + 0xc;
    r2 = 0;
    r12 = 8;
    r14 = 0;
    r3 = (r0 + r3) + 1;
    r0 = 0;
L_41c988:
    t7 = (u32)(s32)*G<s8>(r5 + r0);
    r2 = t7;
    if (t7 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_41c994 = (s32)(r0 + 1) < (s32)r12;
        r7 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_41c994) goto L_41c988;
    }
    *G<u16>(r1 + (r0 << 1)) = r8;
    t8 = *G<u32>(0x4b871c + (r6 << 2));
    t10 = (u32)sub_2FF2E4(r4 + ((r0 + r3) << 1), *G<u32>(0x5aeb80 + (r6 << 2)), r2, r3);
    return (r0 + r3) + t8;
}

// 0x41c9f0: machine-generated draft
// not decompiled yet: sub_3DA5B4
GFUNC(0x41c9f0, u32, sub_41C9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x1c);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x20); }
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x24);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0x28);
        t5 = (u32)sub_3DA5B4(fr + 0, fr + 4, 0x400, 0x300);
        t6 = *G<u32>(fr + 0);
        if ((s32)t6 >= (s32)0xa0) { t7 = *G<u32>(fr + 4); }
        r0 = t5;
        r3 = 0x300;
        r2 = (((s32)t6 >= (s32)0xa0) ? t7 : 0x400);
        r1 = t6;
        r14 = 0;
        if (!(((s32)t6 < (s32)0xa0) || ((s32)(((s32)t6 >= (s32)0xa0) ? t7 : 0x400) < (s32)0x78))) {
            if (!(((s32)r1 > (s32)0x400) || ((s32)r2 > (s32)0x300))) {
                if ((s32)r0 <= (s32)2) {
                    t8 = *G<u32>(r4 + 0x24);
                    r0 = t8;
                    if ((t8 & 7) == 0) {
                        t9 = *G<u32>(r4 + 0x28);
                        r1 = t9;
                        if ((t9 & 7) == 0) {
                            t10 = *G<u32>(r4 + 0xc);
                            t11 = *G<u16>(t10 + 0x14);
                            r2 = t10;
                            r3 = t11;
                            if ((t11 & 0x10) != 0) {
                                if (((s32)r0 < (s32)0x190) || ((s32)r1 < (s32)0xf0)) goto L_41cac8;
                                if (((s32)r0 > (s32)0x400) || ((s32)r1 > (s32)0x300)) goto L_41cac8;
                            }
                            t12 = *G<u32>(r4 + 0x14);
                            r0 = t12;
                            if ((s32)t12 >= (s32)1) {
                                if ((s32)r0 <= (s32)0x64) {
                                    t13 = *G<u16>(r2 + 0x16);
                                    if ((t13 & 1) != 0) { t14 = *G<u8>(r4 + 0x10); }
                                    t15 = ((((t13 & 1) != 0) && ((((t13 & 1) != 0) ? t14 : t13) != 0)) ? 0 : (((t13 & 1) != 0) ? t14 : t13));
                                    r0 = t15;
                                    if (((t13 & 1) != 0) && ((((t13 & 1) != 0) ? t14 : t13) != 0)) goto L_41cacc;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_41cac8:
    r0 = 2;
L_41cacc:
    return r0;
}

// 0x41cad4: machine-generated draft
GFUNC(0x41cad4, u32, sub_41CAD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_41cae0{};
    t1 = *G<u16>(r0);
    r1 = t1 & 0xffff03ff;
    if ((t1 & 0xffff03ff) != 0) {
        cnd_41cae0 = (r1 - 1) >= 0x3e8;
        r1 = r1 - 1;
        if (!(cnd_41cae0)) {
            t2 = *G<u16>(r0 + 2);
            t3 = *G<u16>(r0 + 6);
            r1 = t2;
            r2 = t3;
            if (t3 >= t2) {
                t4 = *G<u16>(r0 + 4);
                t5 = *G<u16>(r0 + 8);
                r1 = t4;
                r0 = t5;
                if (t4 <= t5) goto L_41cb14;
            }
        }
        return 0;
    }
L_41cb14:
    return 1;
}

// 0x41cb1c: machine-generated draft
GFUNC(0x41cb1c, u32, sub_41CB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_41cb58{};
    r2 = 0;
L_41cb20:
    t1 = (u32)(s32)*G<s8>(r0);
    r1 = t1;
    if (t1 != 0) {
        t2 = ((r1 - 0x30) > 9) && ((((r1 - 0x30) > 9) ? (r1 - 0x41) : (r1 - 0x30)) > 0x19);
        t3 = ((t2 != 0) ? (r1 - 0x61) : (((r1 - 0x30) > 9) ? (r1 - 0x41) : (r1 - 0x30)));
        t4 = ((r1 - 0x30) > 9) && ((((r1 - 0x30) > 9) ? (r1 - 0x41) : (r1 - 0x30)) > 0x19);
        t5 = ((t4 != 0) ? (t3 <= 0x19) : (((r1 - 0x30) <= 9) || ((((r1 - 0x30) > 9) ? (r1 - 0x41) : (r1 - 0x30)) <= 0x19)));
        r3 = t3;
        if (t5 == 0) {
            if (r1 != 0x5f) {
                return 0;
            }
        }
        cnd_41cb58 = (s32)(r2 + 1) < (s32)4;
        r2 = r2 + 1;
        r0 = r0 + 1;
        if (cnd_41cb58) goto L_41cb20;
    }
    return 1;
}

// 0x41cb70: machine-generated draft
GFUNC(0x41cb70, u32, sub_41CB70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x28);
    t2 = (((((t1 & 0x1e00) >> 9) & lslr(1, r1)) != 0) ? 1 : (((t1 & 0x1e00) >> 9) & lslr(1, r1)));
    return t2;
}

// 0x41cb8c: machine-generated draft
GFUNC(0x41cb8c, u32, sub_41CB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x2c) & 0x1f;
}

// 0x41cb98: machine-generated draft
GFUNC(0x41cb98, u32, sub_41CB98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x28) << 0x17) >> 0x18;
}

// 0x41cba8: machine-generated draft
GFUNC(0x41cba8, u32, sub_41CBA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x2c) & 0x1e00000) >> 0x15;
}

// 0x41cbb8: machine-generated draft
// not decompiled yet: sub_27746C
GFUNC(0x41cbb8, u32, sub_41CBB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        t2 = (u32)sub_27746C(r4 + 0x14);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) {
            t4 = (u32)sub_27746C(r4 + 0x1c);
            t5 = xr.r1;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 0) goto L_41cbf4;
        }
        return 0;
    }
L_41cbf4:
    return 1;
}

// 0x41cbfc: machine-generated draft
GFUNC(0x41cbfc, u32, sub_41CBFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x2c) << 0x13) >> 0x18;
}

// 0x41cc0c: machine-generated draft
// not decompiled yet: sub_27746C, sub_3DCCB0, sub_3DD000
GFUNC(0x41cc0c, u32, sub_41CC0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41cc58{};
    t1 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r2 = (((t1 & 1) != 0) ? 0 : r2);
    r0 = (((t1 & 1) != 0) ? r0 : t1);
    if ((t1 & 1) != 0) {
    L_41cc28:
        t2 = (u32)(s32)*G<s8>(r0);
        r1 = t2;
        if (t2 != 0) {
            t3 = ((r1 - 0x30) > 9) && ((((r1 - 0x30) > 9) ? (r1 - 0x41) : (r1 - 0x30)) > 0x19);
            t4 = ((t3 != 0) ? (r1 - 0x61) : (((r1 - 0x30) > 9) ? (r1 - 0x41) : (r1 - 0x30)));
            t5 = ((r1 - 0x30) > 9) && ((((r1 - 0x30) > 9) ? (r1 - 0x41) : (r1 - 0x30)) > 0x19);
            t6 = ((t5 != 0) ? (t4 <= 0x19) : (((r1 - 0x30) <= 9) || ((((r1 - 0x30) > 9) ? (r1 - 0x41) : (r1 - 0x30)) <= 0x19)));
            r3 = t4;
            if (t6 == 0) {
                if (r1 != 0x5f) goto L_41ccb8;
            }
            cnd_41cc58 = (s32)(r2 + 1) < (s32)4;
            r2 = r2 + 1;
            r0 = r0 + 1;
            if (cnd_41cc58) goto L_41cc28;
        }
        t7 = (u32)sub_3DCCB0(r4 + 4, 0);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_41ccbc;
        t8 = (u32)sub_3DD000(r4 + 0xc, 0);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_41ccbc;
    }
    t9 = *G<u32>(r4 + 0x28);
    r0 = t9;
    if ((t9 & 1) == 0) goto L_41ccd4;
    t10 = (u32)sub_27746C(r4 + 0x14);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_41ccc0;
L_41ccb8:
    r0 = 0;
L_41ccbc:
    return r0;
L_41ccc0:
    t12 = (u32)sub_27746C(r4 + 0x1c);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) goto L_41ccb8;
L_41ccd4:
    return 1;
}

// 0x41ccdc: machine-generated draft
GFUNC(0x41ccdc, u32, sub_41CCDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>((r0 + (r1 << 2)) + 0x30);
}

// 0x41cce8: machine-generated draft
GFUNC(0x41cce8, u32, sub_41CCE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u16>(r0);
    t2 = *G<u16>(r1);
    r2 = t1;
    r3 = t2;
    if (t1 == t2) {
        t3 = *G<u16>(r0 + 2);
        t4 = *G<u16>(r1 + 2);
        r0 = ((t3 == t4) ? 1 : t3);
        r1 = t4;
        if (t3 == t4) goto L_41cd10;
    }
    r0 = 0;
L_41cd10:
    return r0 ^ 1;
}

// 0x41cd18: machine-generated draft
// not decompiled yet: sub_3DA5B4
GFUNC(0x41cd18, u32, sub_41CD18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x1c);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x20);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0x24);
        t4 = (u32)sub_3DA5B4(fr + 0, fr + 4, 0x400, 0x300);
        t5 = *G<u32>(fr + 0);
        if ((s32)t5 >= (s32)0xa0) { t6 = *G<u32>(fr + 4); }
        r0 = t4;
        r3 = 0x300;
        r2 = (((s32)t5 >= (s32)0xa0) ? t6 : 0x400);
        r1 = t5;
        r14 = 0;
        if (!(((s32)t5 < (s32)0xa0) || ((s32)(((s32)t5 >= (s32)0xa0) ? t6 : 0x400) < (s32)0x78))) {
            if (!(((s32)r1 > (s32)0x400) || ((s32)r2 > (s32)0x300))) {
                if ((s32)r0 <= (s32)2) {
                    t7 = *G<u32>(r4 + 0x20);
                    r0 = t7;
                    if ((t7 & 7) == 0) {
                        t8 = *G<u32>(r4 + 0x24);
                        r1 = t8;
                        if ((t8 & 7) == 0) {
                            t9 = *G<u32>(r4 + 0xc);
                            t10 = *G<u16>(t9 + 0x14);
                            r2 = t9;
                            r3 = t10;
                            if ((t10 & 0x10) != 0) {
                                if (((s32)r0 < (s32)0x190) || ((s32)r1 < (s32)0xf0)) goto L_41cde8;
                                if (((s32)r0 > (s32)0x400) || ((s32)r1 > (s32)0x300)) goto L_41cde8;
                            }
                            t11 = *G<u32>(r4 + 0x14);
                            r0 = t11;
                            if ((s32)t11 >= (s32)1) {
                                if ((s32)r0 <= (s32)0x64) {
                                    t12 = *G<u16>(r2 + 0x16);
                                    if ((t12 & 1) != 0) { t13 = *G<u8>(r4 + 0x10); }
                                    t14 = ((((t12 & 1) != 0) && ((((t12 & 1) != 0) ? t13 : t12) != 0)) ? 0 : (((t12 & 1) != 0) ? t13 : t12));
                                    r0 = t14;
                                    if (((t12 & 1) != 0) && ((((t12 & 1) != 0) ? t13 : t12) != 0)) goto L_41cdec;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_41cde8:
    r0 = 2;
L_41cdec:
    return r0;
}

// 0x41cdf4: machine-generated draft
// not decompiled yet: sub_27B8C0
GFUNC(0x41cdf4, u32, sub_41CDF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_27B8C0(r0 + 8);
}

// 0x41cdfc: machine-generated draft
// not decompiled yet: sub_27B858
GFUNC(0x41cdfc, u32, sub_41CDFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_27B858(r0 + 8);
}

// 0x41ce04: machine-generated draft
GFUNC(0x41ce04, u32, sub_41CE04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x80);
}

// 0x41ce0c: machine-generated draft
// not decompiled yet: sub_267BE8
GFUNC(0x41ce0c, u32, sub_41CE0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t6{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_41ce70{}, cnd_41cea0{}, cnd_41cf0c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<float>(r2);
    t3 = *G<float>(r1 + 4);
    t4 = *G<float>(r2 + 4);
    t5 = *G<float>(r0 + 8);
    t6 = !((!(t1 < t2) ? t2 : ((t1 < t2) ? t1 : f7)) < (t5 + f0));
    r4 = r1;
    f1 = t1;
    f2 = t2;
    r5 = r2;
    f3 = t3;
    f4 = t4;
    f7 = (!(t1 < t2) ? t2 : ((t1 < t2) ? t1 : f7));
    f8 = (!(t1 < t2) ? t1 : ((t1 < t2) ? t2 : f8));
    f9 = t5 + f0;
    f5 = (!(t3 < t4) ? t4 : ((t3 < t4) ? t3 : f5));
    f6 = (!(t3 < t4) ? t3 : ((t3 < t4) ? t4 : f6));
    if (t6 == 0) {
        t7 = *G<float>(r0);
        cnd_41ce70 = !(t7 < (f8 + f0));
        f10 = f0;
        f7 = t7;
        f8 = f8 + f0;
        if (!(cnd_41ce70)) {
            t8 = *G<float>(r0 + 0xc);
            f8 = t8 + f0;
            f10 = t8;
            if (f5 < (t8 + f0)) {
                t9 = *G<float>(r0 + 4);
                cnd_41cea0 = !(t9 < (f6 + f0));
                f10 = f0;
                f5 = t9;
                f6 = f6 + f0;
                if (!(cnd_41cea0)) {
                    f6 = f7 - f0;
                    if ((f7 - f0) < f1) {
                        if (f9 > f1) {
                            f1 = f5 - f0;
                            if ((f5 - f0) < f3) {
                                if (f8 > f3) goto L_41cfec;
                            }
                        }
                    }
                    if (f6 < f2) {
                        if (f9 > f2) {
                            cnd_41cf0c = !((f5 - f0) < f4);
                            f0 = f5 - f0;
                            if (!(cnd_41cf0c)) {
                                if (f8 > f4) goto L_41cfec;
                            }
                        }
                    }
                    *G<float>(fr + 0) = f7;
                    *G<float>(fr + 4) = f5;
                    t10 = *G<u32>(r0);
                    t11 = *G<u32>(r0 + 0xc);
                    *G<u32>(fr + 8) = t10;
                    *G<u32>(fr + 0xc) = t11;
                    t12 = *G<u32>(r0 + 8);
                    t13 = *G<u32>(r0 + 0xc);
                    *G<u32>(fr + 0x10) = t12;
                    *G<u32>(fr + 0x14) = t13;
                    t14 = *G<u32>(r0 + 4);
                    t15 = *G<u32>(r0 + 8);
                    *G<u32>(fr + 0x1c) = t14;
                    *G<u32>(fr + 0x18) = t15;
                    t16 = (u32)sub_267BE8(r4, r5, fr + 0, fr + 8);
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r0 = t16;
                    r14 = 0;
                    if (t16 != 0) goto L_41cfec;
                    goto L_41cf8c;
                }
            }
        }
    }
    r0 = 0;
L_41cf84:
    return r0;
L_41cf8c:
    t17 = (u32)sub_267BE8(r4, r5, fr + 8, fr + 0x10);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t17;
    r14 = 0;
    if (t17 == 0) {
        t18 = (u32)sub_267BE8(r4, r5, fr + 0x10, fr + 0x18);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t18;
        r14 = 0;
        if (t18 == 0) {
            t19 = (u32)sub_267BE8(r4, r5, fr + 0x18, fr + 0);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t19;
            r14 = 0;
            if (t19 == 0) goto L_41cf84;
        }
    }
L_41cfec:
    return 1;
}

// 0x41cff8: machine-generated draft
GFUNC(0x41cff8, u32, sub_41CFF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t5{}, t7{}, t9{};
    float t1{}, t2{}, t3{}, t4{}, t6{}, t8{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 8);
    t4 = *G<float>(r0 + 0xc);
    t5 = (float)(s32)ftos((((f0 - t1) * (f0 - t1)) + (f1 - t2) * (f1 - t2))) > (((f0 - t3) * (f0 - t3)) + (f1 - t2) * (f1 - t2));
    t6 = ((t5 != 0) ? u2f(ftos((((f0 - t3) * (f0 - t3)) + (f1 - t2) * (f1 - t2)))) : u2f(ftos((((f0 - t1) * (f0 - t1)) + (f1 - t2) * (f1 - t2)))));
    t7 = (float)(s32)f2u(t6) > (((f0 - t1) * (f0 - t1)) + (f1 - t4) * (f1 - t4));
    t8 = ((t7 != 0) ? u2f(ftos((((f0 - t1) * (f0 - t1)) + (f1 - t4) * (f1 - t4)))) : t6);
    t9 = (float)(s32)f2u(t8) > (((f0 - t3) * (f0 - t3)) + (f1 - t4) * (f1 - t4));
    return ((t9 != 0) ? 3 : ((t7 != 0) ? 2 : ((t5 != 0) ? 1 : 0)));
}

// 0x41d080: machine-generated draft
GFUNC(0x41d080, u32, sub_41D080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float f3{}, f4{}, f5{}, f6{}, f7{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_41d09c{}, cnd_41d174{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    f4 = t1;
    f6 = t2;
    f5 = t1 - f2;
    f3 = t2 - f2;
    if ((t1 - f2) < f0) {
        cnd_41d09c = !((f4 + f2) > f0);
        f4 = f4 + f2;
        if (!(cnd_41d09c)) {
            if (!(f3 < f1)) goto L_41d1a4;
            t3 = *G<float>(r0 + 0xc);
            f0 = t3 + f2;
            r0 = (((t3 + f2) > f1) ? 0 : r0);
            if ((t3 + f2) > f1) goto L_41d1a8;
            goto L_41d1a4;
        }
    }
    t4 = *G<float>(r0 + 8);
    f4 = t4;
    f7 = t4 - f2;
    if ((t4 - f2) < f0) {
        f7 = f4 + f2;
        if ((f4 + f2) > f0) {
            if (!(f3 < f1)) goto L_41d1a4;
            t5 = *G<float>(r0 + 0xc);
            f0 = t5 + f2;
            r0 = (((t5 + f2) > f1) ? 1 : r0);
            if ((t5 + f2) > f1) goto L_41d1a8;
            goto L_41d1a4;
        }
    }
    if (f3 < f1) {
        f3 = f6 + f2;
        if ((f6 + f2) > f1) {
            if (!(f5 < f0)) goto L_41d1a4;
            f1 = f4 + f2;
            r0 = (((f4 + f2) > f0) ? 2 : r0);
            if ((f4 + f2) > f0) goto L_41d1a8;
            goto L_41d1a4;
        }
    }
    t6 = *G<float>(r0 + 0xc);
    f3 = t6;
    f6 = t6 - f2;
    if ((t6 - f2) < f1) {
        cnd_41d174 = !((f3 + f2) > f1);
        f3 = f3 + f2;
        if (!(cnd_41d174)) {
            if (f5 < f0) {
                f1 = f4 + f2;
                r0 = (((f4 + f2) > f0) ? 3 : r0);
                if ((f4 + f2) > f0) goto L_41d1a8;
            }
        }
    }
L_41d1a4:
    r0 = 0xffffffff;
L_41d1a8:
    return r0;
}

// 0x41d1ac: machine-generated draft
// not decompiled yet: sub_30B26C
GFUNC(0x41d1ac, u32, sub_41D1AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    if (r1 == 0xf) return ((r1 == 0xf) ? 1 : r0);
    r0 = ((r1 == 0xf) ? 1 : r0);
    t1 = (u32)sub_30B26C(r0, r1, fr + 0);
    t2 = (u32)(s32)*G<s8>(fr + 0);
    return t2;
}

// 0x41d1cc: machine-generated draft
GFUNC(0x41d1cc, u32, sub_41D1CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(r1 + 0x4c);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x10);
        *G<u32>(r0) = *G<u32>(t2 + 0x14);
        t4 = *G<u32>(t2 + 0x18);
        *G<u32>(r0 + 4) = t4;
        t5 = *G<u32>(t2 + 0x1c);
        *G<u32>(r0 + 8) = t5;
        r1 = t5;
        r2 = t4;
    }
    return r0;
}

// 0x41d1f8: machine-generated draft
EXTRA_RESULTS(0x41d1f8, 2)
GFUNC(0x41d1f8, u32, sub_41D1F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x108);
    return (xr.r1 = t1 - 0xdfe, (((t1 - 0xd00) == 0xfe) ? 0 : (((t1 - 0xd00) != 0xfe) ? 1 : t1)));
}

// 0x41d210: machine-generated draft
GFUNC(0x41d210, u32, sub_41D210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r0 + 0xc);
    t5 = *G<float>(r0);
    t6 = *G<float>(r0 + 4);
    *G<float>(r1) = (t4 + t5 * t1) + ((t6 * t2) + *G<float>(r0 + 8) * t3);
    t8 = *G<float>(r0 + 0x1c);
    t9 = *G<float>(r0 + 0x10);
    t10 = *G<float>(r0 + 0x14);
    *G<float>(r1 + 4) = (t8 + t9 * t1) + ((t10 * t2) + *G<float>(r0 + 0x18) * t3);
    t12 = *G<float>(r0 + 0x2c);
    t13 = *G<float>(r0 + 0x28);
    t14 = *G<float>(r0 + 0x20);
    *G<float>(r1 + 8) = (t12 + t14 * t1) + ((*G<float>(r0 + 0x24) * t2) + t13 * t3);
    return r0 + 0x20;
}

// 0x41d284: machine-generated draft
GFUNC(0x41d284, u32, sub_41D284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    *G<u16>(r1) = *G<u16>(r0 + 0x10);
    *G<u16>(r1 + 2) = *G<u16>(r0 + 0x12);
    t3 = (u32)(s32)*G<s8>(r0 + 0x18);
    return t3;
}

// 0x41d29c: machine-generated draft
GFUNC(0x41d29c, u32, sub_41D29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    *G<u16>(r1) = *G<u16>(r0 + 0x10);
    *G<u16>(r2) = *G<u16>(r0 + 0x12);
    t3 = (u32)(s32)*G<s8>(r0 + 0x18);
    return t3;
}

// 0x41d2b4: machine-generated draft
GFUNC(0x41d2b4, u32, sub_41D2B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    if (r1 == 0) goto L_41d2e0;
    if (r1 == 1) goto L_41d2ec;
L_41d2c4:
    t2 = *G<u8>(*G<u32>(0x540af8) + 0xcc);
    r0 = ((t2 != 0) ? 0 : t2);
    if (t2 == 0) goto L_41d2ec;
    return r0;
L_41d2e0:
    t3 = *G<u8>(r0 + 0xd0);
    r0 = t3;
    if (t3 == 2) goto L_41d2c4;
L_41d2ec:
    return 1;
}

// 0x41d2f8: machine-generated draft
GFUNC(0x41d2f8, u32, sub_41D2F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    if (r1 == 0) goto L_41d324;
    if (r1 == 1) goto L_41d330;
L_41d308:
    t2 = *G<u8>(*G<u32>(0x540af8) + 0xcc);
    r0 = ((t2 != 0) ? 0 : t2);
    if (t2 == 0) goto L_41d330;
    return r0;
L_41d324:
    t3 = *G<u8>(r0 + 0xd0);
    r0 = t3;
    if (t3 == 1) goto L_41d308;
L_41d330:
    return 1;
}

// 0x41d33c: machine-generated draft
// not decompiled yet: sub_40CCFC
GFUNC(0x41d33c, u32, sub_41D33C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_40CCFC(0, r1);
    return ((t2 != 0) ? 1 : t2);
}

// 0x41d354: machine-generated draft
// not decompiled yet: sub_26E060, sub_30C61C, sub_311454, sub_313D8C
GFUNC(0x41d354, u32, sub_41D354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f16{}, f17{};
    u32 t10{}, t14{}, t17{}, t18{}, t22{}, t25{}, t7{}, t8{};
    float t1{}, t3{}, t5{}, t9{};
    bool cnd_41d354{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<float>(r0 + 0x28);
    *G<float>(fr + 0xc) = t1 - *G<float>(r0 + 0x1c);
    t3 = *G<float>(r0 + 0x2c);
    *G<float>(fr + 0x10) = t3 - *G<float>(r0 + 0x20);
    t5 = *G<float>(r0 + 0x30);
    *G<float>(fr + 0x14) = t5 - *G<float>(r0 + 0x24);
    t7 = (u32)sub_311454(fr + 0xc);
    t8 = (u32)sub_26E060(fr + 0x4c, r0);
    t9 = *G<float>(r0 + 4);
    cnd_41d354 = r1 == 0;
    r4 = r0;
    r5 = r1;
    f0 = t9;
    f1 = 0.008726646192371845f;
    r6 = r2;
    r14 = 0;
    r3 = 0;
    f17 = 40.7436637878418f;
    f16 = t9 * 0.008726646192371845f;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    if (!(cnd_41d354)) {
        t10 = (u32)sub_313D8C(fr + 0x18, fr + 0x4c, 0, 0, f16 * f17, 0.0f, 0, 0, f2);
        *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
        *G<u32>(fr + 4) = *G<u32>(fr + 0x10);
        *G<u32>(fr + 8) = *G<u32>(fr + 0x14);
        t14 = (u32)sub_30C61C(fr + 0x18, fr + 0, fr + 0);
        *G<u32>(r5) = *G<u32>(fr + 0);
        *G<u32>(r5 + 4) = *G<u32>(fr + 4);
        t17 = *G<u32>(fr + 8);
        *G<u32>(r5 + 8) = t17;
        r1 = 0;
        r0 = t17;
        r2 = fr + 0;
        r3 = 0;
        r14 = 0;
    }
    if (r6 != 0) {
        t18 = (u32)sub_313D8C(fr + 0x18, fr + 0x4c, 0, 0, -(f17 * f16), 0.0f, 0, 0, f2);
        *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
        *G<u32>(fr + 4) = *G<u32>(fr + 0x10);
        *G<u32>(fr + 8) = *G<u32>(fr + 0x14);
        t22 = (u32)sub_30C61C(fr + 0x18, fr + 0, fr + 0);
        *G<u32>(r6) = *G<u32>(fr + 0);
        *G<u32>(r6 + 4) = *G<u32>(fr + 4);
        t25 = *G<u32>(fr + 8);
        *G<u32>(r6 + 8) = t25;
        r1 = 0;
        r0 = t25;
        r2 = fr + 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x41d484: machine-generated draft
GFUNC(0x41d484, u32, sub_41D484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t7{}, t8{};
    float t1{}, t10{}, t11{}, t12{}, t3{}, t5{}, t6{}, t9{};
    t1 = *G<float>(r1 + 0x28);
    *G<float>(r0) = t1 - *G<float>(r1 + 0x1c);
    t3 = *G<float>(r1 + 0x2c);
    *G<float>(r0 + 4) = t3 - *G<float>(r1 + 0x20);
    t5 = *G<float>(r1 + 0x30);
    t6 = *G<float>(r1 + 0x24);
    *G<float>(r0 + 8) = t5 - t6;
    t7 = *G<u32>(r0);
    f0 = t5 - t6;
    f1 = t6;
    r2 = 0x3727c5ac;
    r4 = r0;
    r1 = t7;
    if ((s32)t7 < (s32)0x3727c5ac) {
        r0 = r2 | (r2 << 0x1a);
        if (r1 < (r2 | (r2 << 0x1a))) {
            t8 = *G<u32>(r4 + 4);
            r1 = t8;
            if ((s32)t8 < (s32)r2) {
                if (r1 < r0) {
                    r1 = f2u(f0);
                    if ((s32)f2u(f0) < (s32)r2) {
                        if (r1 < r0) goto L_41d544;
                    }
                }
            }
        }
    }
    t9 = subf_31548C(r4);
    t10 = *G<float>(r4);
    t11 = *G<float>(r4 + 4);
    t12 = *G<float>(r4 + 8);
    *G<float>(r4) = t10 * (1.0f / (!(t9 <= 0.0f) ? sqrtf(t9) : 0.0f));
    *G<float>(r4 + 4) = t11 * (1.0f / (!(t9 <= 0.0f) ? sqrtf(t9) : 0.0f));
    *G<float>(r4 + 8) = t12 * (1.0f / (!(t9 <= 0.0f) ? sqrtf(t9) : 0.0f));
    r0 = 0;
    r14 = 0;
    f0 = t12 * (1.0f / (!(t9 <= 0.0f) ? sqrtf(t9) : 0.0f));
    f1 = t10 * (1.0f / (!(t9 <= 0.0f) ? sqrtf(t9) : 0.0f));
    f2 = t12;
    f5 = 1.0f;
    f4 = t10;
    f3 = t11 * (1.0f / (!(t9 <= 0.0f) ? sqrtf(t9) : 0.0f));
L_41d544:
    return r0;
}

// 0x41d554: machine-generated draft
// not decompiled yet: sub_2F2CDC
GFUNC(0x41d554, u32, sub_41D554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0);
    r1 = t1;
    if ((t1 & 2) != 0) {
        *G<u16>(r0) = r1 & 0xfffffffd;
        return sub_2F2CDC(r0);
    }
    return r0;
}

// 0x41d570: machine-generated draft
// not decompiled yet: sub_26E060, sub_30C61C, sub_311454, sub_315300, sub_31CA70
GFUNC(0x41d570, u32, sub_41D570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t11{}, t15{}, t18{}, t19{}, t20{}, t23{}, t24{}, t25{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t38{}, t8{}, t9{};
    float t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t2{}, t4{}, t6{};
    bool cnd_41d570{};
    const Frame fr(156, 4);   // 152 bytes of locals, 1 stack arguments
    *G<u32>(fr + 152) = a4;
    t1 = *G<float>(r0 + 0x28);
    t2 = *G<float>(r0 + 0x1c);
    t3 = *G<u32>(fr + 0x98);
    *G<float>(fr + 0x48) = t1 - t2;
    t4 = *G<float>(r0 + 0x2c);
    *G<float>(fr + 0x4c) = t4 - *G<float>(r0 + 0x20);
    t6 = *G<float>(r0 + 0x30);
    *G<float>(fr + 0x50) = t6 - *G<float>(r0 + 0x24);
    t8 = (u32)sub_311454(fr + 0x48);
    t9 = (u32)sub_26E060(fr + 0x60, r0);
    t10 = *G<float>(r0 + 4);
    t11 = (u32)sub_31CA70(fr + 0xc, fr + 0x40, 0, 0, (t10 * 0.008726646192371845f) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t12 = *G<float>(fr + 0xc);
    t13 = *G<float>(fr + 0x40);
    t15 = (u32)sub_31CA70(fr + 0x40, fr + 0xc, 0, 0, (*G<float>(r0 + 8) * (t10 * 0.008726646192371845f)) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t16 = *G<float>(fr + 0x40);
    t17 = *G<float>(fr + 0xc);
    *G<float>(fr + 0x54) = 0.0f;
    *G<float>(fr + 0x58) = 0.0f;
    *G<float>(fr + 0x5c) = -1.0f;
    t18 = (u32)sub_315300(fr + 0x10, fr + 0x54, fr + 0x48, 0);
    cnd_41d570 = r1 == 0;
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r5 = t3;
    r14 = 0;
    f18 = t16 / t17;
    f16 = -1.0f;
    f17 = t12 / t13;
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_41d570)) {
        *G<float>(fr + 0) = -f18;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t19 = (u32)sub_30C61C(fr + 0x10, fr + 0, fr + 0);
        t20 = (u32)sub_311454(fr + 0);
        *G<u32>(r6) = *G<u32>(fr + 0);
        *G<u32>(r6 + 4) = *G<u32>(fr + 4);
        t23 = *G<u32>(fr + 8);
        *G<u32>(r6 + 8) = t23;
        r2 = 0;
        r1 = 0;
        r0 = t23;
        r14 = 0;
    }
    if (r7 != 0) {
        *G<float>(fr + 0) = f18;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t24 = (u32)sub_30C61C(fr + 0x10, fr + 0, fr + 0);
        t25 = (u32)sub_311454(fr + 0);
        *G<u32>(r7) = *G<u32>(fr + 0);
        *G<u32>(r7 + 4) = *G<u32>(fr + 4);
        t28 = *G<u32>(fr + 8);
        *G<u32>(r7 + 8) = t28;
        r2 = 0;
        r1 = 0;
        r0 = t28;
        r14 = 0;
    }
    if (r8 != 0) {
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0) = -f18;
        *G<float>(fr + 4) = -f17;
        t29 = (u32)sub_30C61C(fr + 0x10, fr + 0, fr + 0);
        t30 = (u32)sub_311454(fr + 0);
        *G<u32>(r8) = *G<u32>(fr + 0);
        *G<u32>(r8 + 4) = *G<u32>(fr + 4);
        t33 = *G<u32>(fr + 8);
        *G<u32>(r8 + 8) = t33;
        r2 = 0;
        r1 = 0;
        r0 = t33;
        r14 = 0;
    }
    if (r5 != 0) {
        *G<float>(fr + 0) = f18;
        *G<float>(fr + 4) = -f17;
        *G<float>(fr + 8) = f16;
        t34 = (u32)sub_30C61C(fr + 0x10, fr + 0, fr + 0);
        t35 = (u32)sub_311454(fr + 0);
        *G<u32>(r5) = *G<u32>(fr + 0);
        *G<u32>(r5 + 4) = *G<u32>(fr + 4);
        t38 = *G<u32>(fr + 8);
        *G<u32>(r5 + 8) = t38;
        r2 = 0;
        r1 = 0;
        r0 = t38;
        r14 = 0;
    }
    return r0;
}

// 0x41d790: machine-generated draft
GFUNC(0x41d790, u32, sub_41D790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0 + 0xc) + 0x10);
    return t2;
}

// 0x41d79c: machine-generated draft
GFUNC(0x41d79c, u32, sub_41D79C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_41d7b4{};
    t1 = *G<u32>(r0 + 4);
    r3 = r0;
    r1 = t1;
    r2 = (((s32)t1 > (s32)0) ? 0 : r2);
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_41d7b4:
        t2 = *G<u16>((r3 + (r2 << 2)) + 0xa);
        cnd_41d7b4 = r1 != 1;
        r12 = t2 << 0x11;
        r2 = r2 + 1;
        r0 = (((t2 << 0x11) != 0) ? (r0 + 1) : r0);
        r1 = r1 - 1;
        if (cnd_41d7b4) goto L_41d7b4;
    }
    return r0;
}

// 0x41d7d4: machine-generated draft
GFUNC(0x41d7d4, u32, sub_41D7D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_41d7ec{};
    t1 = *G<u32>(r0 + 4);
    r3 = r0;
    r1 = t1;
    r2 = (((s32)t1 > (s32)0) ? 0 : r2);
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_41d7ec:
        t2 = *G<u16>((r3 + (r2 << 2)) + 0xa);
        cnd_41d7ec = r1 != 1;
        r12 = t2 << 0x11;
        r2 = r2 + 1;
        r0 = (((t2 << 0x11) != 0) ? (r0 + 1) : r0);
        r1 = r1 - 1;
        if (cnd_41d7ec) goto L_41d7ec;
    }
    return r0;
}

// 0x41d80c: machine-generated draft
GFUNC(0x41d80c, u32, sub_41D80C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r1 & 7) != 0) ? ((((r1 & 7) != 0) ? (r1 - (r1 & 7)) : r1) + 8) : (((r1 & 7) != 0) ? (r1 - (r1 & 7)) : r1));
    return t1;
}

// 0x41d820: machine-generated draft
GFUNC(0x41d820, float, sub_41D820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    r0 = t1;
    f0 = ((t1 == 0) ? 0.0f : f0);
    if (t1 != 0) {
        return subf_318BA4(r0, 0, 0, 0, f0);
    }
    return f0;
}

// 0x41d83c: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x41d83c, u32, sub_41D83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x20);
    return t2 & 0xff;
}

// 0x41d85c: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x41d85c, u32, sub_41D85C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x56);
}

// 0x41d870: machine-generated draft
// not decompiled yet: sub_2F2464, sub_3F8854
GFUNC(0x41d870, u32, sub_41D870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{};
    t2 = (u32)sub_3F8854(*G<u32>(0x530640), 0x67);
    r5 = r1;
    r6 = r2;
    r7 = 0x530640;
    r4 = r3;
    r0 = t2;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    if (t2 == r3) {
        return sub_2F2464(*G<u32>(r7), 0x67, r6, r5);
    }
    return r0;
}

// 0x41d8b8: machine-generated draft
// not decompiled yet: sub_2E3244, sub_2F2464
GFUNC(0x41d8b8, u32, sub_41D8B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_41d910{}, cnd_41d94c{}, cnd_41d960{};
    const Frame fr(64);   // 64 bytes of locals
    r0 = ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391);
    r6 = r1;
    r7 = r2;
    if (!((r1 != 0xa8654391) && (r1 != ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391)))) {
        t1 = *G<u32>(0x49e23c);
        t2 = *G<u32>(0x49e240);
        *G<u32>(fr + 0x18) = t1;
        *G<u32>(fr + 0x1c) = t2;
        r1 = t2;
        r4 = 0;
        r8 = 0;
        r9 = fr + 0x18;
        r0 = t1;
    L_41d8f4:
        t3 = *G<u32>(r9 + (r8 << 2));
        t4 = (u32)sub_2E3244(fr + 8, t3, 0, r3);
        t5 = *G<u32>(fr + 8);
        t6 = *G<u32>(fr + 0xc);
        r5 = t3;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != t5) {
        L_41d910:
            if (r6 == r5) { t7 = *G<u32>(r0 + 4); }
            cnd_41d910 = (r6 != r5) || (((r6 == r5) ? t7 : r1) != r7);
            r1 = ((r6 == r5) ? t7 : r1);
            if (!(cnd_41d910)) {
                t9 = (u32)sub_2F2464(*G<u32>(0x530640), 0x64, r4, fr + 0);
                t10 = *G<u8>(fr + 0);
                return ((t10 != 0) ? 1 : t10);
            }
            t11 = *G<u32>(fr + 0xc);
            cnd_41d94c = t11 != (r0 + 0x24);
            r1 = t11;
            r0 = r0 + 0x24;
            r4 = r4 + 1;
            if (cnd_41d94c) goto L_41d910;
        }
        cnd_41d960 = (s32)(r8 + 1) < (s32)2;
        r8 = r8 + 1;
        if (cnd_41d960) goto L_41d8f4;
    }
    return 0;
}

// 0x41d988: machine-generated draft
// not decompiled yet: sub_2F26B0, sub_3F8854
GFUNC(0x41d988, u32, sub_41D988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{};
    t2 = (u32)sub_3F8854(*G<u32>(0x530640), 0x67);
    r5 = r1;
    r6 = r2;
    r7 = 0x530640;
    r4 = r3;
    r0 = t2;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    if (t2 == r3) {
        return sub_2F26B0(*G<u32>(r7), 0x67, r6, r5);
    }
    return r0;
}

// 0x41d9d0: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x41d9d0, u32, sub_41D9D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x68);
}

// 0x41d9e4: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x41d9e4, u32, sub_41D9E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x69);
}

// 0x41d9f8: machine-generated draft
// not decompiled yet: sub_2E5840, sub_2F2464
GFUNC(0x41d9f8, u32, sub_41D9F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_2E5840(r1);
    r0 = 0;
    r1 = 0;
    r14 = 0;
    r2 = t1;
    if (t1 < 0xd) {
        *G<u8>(fr + 0) = r0;
        t3 = (u32)sub_2F2464(*G<u32>(0x530640), 0x63, r2, fr + 0);
        r0 = (u32)(s32)(s8)*G<u8>(fr + 0);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x41da3c: machine-generated draft
GFUNC(0x41da3c, u32, sub_41DA3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0x36a);
        r0 = ((t2 != 2) ? 0 : ((t2 == 2) ? 1 : t2));
    }
    return r0;
}

// 0x41da5c: machine-generated draft
GFUNC(0x41da5c, u32, sub_41DA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x36a); }
    t3 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 1)) ? 0 : ((t1 != 0) ? t2 : t1));
    r0 = t3;
    if ((t1 == 0) || (((t1 != 0) ? t2 : t1) == 1)) goto L_41da74;
L_41da74:
    return r0;
}

// 0x41da78: machine-generated draft
GFUNC(0x41da78, u32, sub_41DA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 5);
    return ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
}

// 0x41da8c: machine-generated draft
GFUNC(0x41da8c, float, sub_41DA8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(0x4970fc + ((u32)*G<u8>(r0 + 1) << 2));
}

// 0x41daa4: machine-generated draft
// not decompiled yet: sub_2F2464
GFUNC(0x41daa4, u32, sub_41DAA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0);
    r0 = t1 << 2;
    r1 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        t3 = (u32)sub_2F2464(*G<u32>(0x530640), 0x82, r0 >> 0x16, fr + 0);
        t4 = *G<u8>(fr + 0);
        r2 = 0;
        r0 = ((t4 >= 0x32) ? 0 : t4);
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t4 >= 0x32) goto L_41dae8;
    }
    r0 = 1;
L_41dae8:
    return r0;
}

// 0x41daf4: machine-generated draft
// not decompiled yet: sub_2C131C, sub_2C133C
GFUNC(0x41daf4, u32, sub_41DAF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_41db18{};
    t1 = (u32)sub_2C133C();
    t2 = (u32)sub_2C131C();
    t3 = *G<u32>(r1 + 8);
    r4 = r1;
    r0 = t2 + t1;
    r14 = 0;
    r5 = t1;
    r1 = t3;
    if (t3 != 0) {
        cnd_41db18 = r1 <= r0;
        r0 = ((r1 <= r0) ? 1 : r0);
        if (cnd_41db18) goto L_41db28;
    }
    r0 = 0;
L_41db28:
    return r0;
}

// 0x41db2c: machine-generated draft
// not decompiled yet: sub_308494
GFUNC(0x41db2c, u32, sub_41DB2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_308494(9);
    t3 = *G<u32>(r1 + 0x18);
    t4 = (((t3 == 4) && (t1 == 3)) ? 1 : (((t3 != 4) || (t1 != 3)) ? 0 : t1));
    return t4;
}

// 0x41db54: machine-generated draft
// not decompiled yet: sub_308494
GFUNC(0x41db54, u32, sub_41DB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_308494(0xa);
    t3 = *G<u32>(r1 + 0x18);
    t4 = (((t3 == 5) && (t1 == 2)) ? 1 : (((t3 != 5) || (t1 != 2)) ? 0 : t1));
    return t4;
}

// 0x41db7c: machine-generated draft
// not decompiled yet: sub_2C133C
GFUNC(0x41db7c, u32, sub_41DB7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    bool cnd_41db94{};
    t1 = (u32)sub_2C133C();
    t2 = *G<u32>(r1 + 0x10);
    r4 = r1;
    r0 = t1;
    r14 = 0;
    r1 = t2;
    if (t2 != 0) {
        cnd_41db94 = r1 <= r0;
        r0 = ((r1 <= r0) ? 1 : r0);
        if (cnd_41db94) goto L_41dba4;
    }
    r0 = 0;
L_41dba4:
    return r0;
}

// 0x41dba8: machine-generated draft
GFUNC(0x41dba8, u32, sub_41DBA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r1 + 0x18);
    if (t1 == 7) { t2 = *G<u32>(r0 + 4); }
    if (t1 == 7) { t3 = *G<u32>(r0 + 8); }
    t4 = (t1 != 7) || (((t1 == 7) ? t3 : t1) != ((t1 == 7) ? t2 : r0));
    t5 = (t1 == 7) && (((t1 == 7) ? t3 : t1) == ((t1 == 7) ? t2 : r0));
    return ((t5 != 0) ? 1 : ((t4 != 0) ? 0 : ((t1 == 7) ? t2 : r0)));
}

// 0x41dbc4: machine-generated draft
GFUNC(0x41dbc4, u32, sub_41DBC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r1 + 0x18);
    if (t1 == 8) { t2 = *G<u32>(r0 + 4); }
    if (t1 == 8) { t3 = *G<u32>(r0 + 8); }
    t4 = (t1 != 8) || (((t1 == 8) ? t3 : t1) != ((t1 == 8) ? t2 : r0));
    t5 = (t1 == 8) && (((t1 == 8) ? t3 : t1) == ((t1 == 8) ? t2 : r0));
    return ((t5 != 0) ? 1 : ((t4 != 0) ? 0 : ((t1 == 8) ? t2 : r0)));
}

// 0x41dbe0: machine-generated draft
GFUNC(0x41dbe0, u32, sub_41DBE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r1 + 0x18);
    if (t1 == 6) { t2 = *G<u32>(r0 + 4); }
    if (t1 == 6) { t3 = *G<u32>(r0 + 8); }
    t4 = (t1 != 6) || (((t1 == 6) ? t3 : t1) != ((t1 == 6) ? t2 : r0));
    t5 = (t1 == 6) && (((t1 == 6) ? t3 : t1) == ((t1 == 6) ? t2 : r0));
    return ((t5 != 0) ? 1 : ((t4 != 0) ? 0 : ((t1 == 6) ? t2 : r0)));
}

// 0x41dbfc: machine-generated draft
GFUNC(0x41dbfc, u32, sub_41DBFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1 + 0x18);
    if (t1 == 2) { t2 = *G<u32>(r0 + 4); }
    t3 = (((t1 != 2) || (((t1 == 2) ? t2 : r0) != 0x14)) ? 0 : ((t1 == 2) ? t2 : r0));
    return (((t1 == 2) && (((t1 == 2) ? t2 : r0) == 0x14)) ? 1 : t3);
}

// 0x41dc18: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x41dc18, u32, sub_41DC18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t4{};
    bool cnd_41dc3c{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x3a);
    t4 = *G<u32>(r1 + 0xc);
    r0 = t2;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t4;
    if (t4 != 0) {
        cnd_41dc3c = r1 <= r0;
        r0 = ((r1 <= r0) ? 1 : r0);
        if (cnd_41dc3c) goto L_41dc4c;
    }
    r0 = 0;
L_41dc4c:
    return r0;
}

// 0x41dc54: machine-generated draft
// not decompiled yet: sub_308EA4
GFUNC(0x41dc54, u32, sub_41DC54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1 + 0x18);
    r0 = t1;
    if (t1 == 1) {
        t2 = (u32)sub_308EA4(0x1e, 0);
        t3 = xr.r1;
        r1 = t3;
        r0 = ((t2 != 0) ? 1 : t2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) goto L_41dc80;
    }
    r0 = 0;
L_41dc80:
    return r0;
}

// 0x41dc84: machine-generated draft
GFUNC(0x41dc84, u32, sub_41DC84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1 + 0x14);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        r0 = ((r1 <= t2) ? 1 : t2);
        if (r1 <= t2) goto L_41dca4;
    }
    r0 = 0;
L_41dca4:
    return r0;
}

// 0x41dca8: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x41dca8, u32, sub_41DCA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_41dcc0{};
    const Frame fr(32);   // 32 bytes of locals
    r5 = 0;
    r6 = r1;
    r4 = 0;
    r8 = 0x530640;
    r7 = 0;
L_41dcc0:
    t1 = *G<u32>(r8);
    *G<u32>(fr + 0) = r7;
    t2 = (u32)sub_2F1610(t1, 0x3b, r4, fr + 0);
    t3 = xr.r1;
    t4 = *G<u32>(fr + 0);
    cnd_41dcc0 = (r4 + 1) < 0x32;
    r1 = t3;
    r2 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    r5 = ((t4 != 0) ? (r5 + 1) : r5);
    if (cnd_41dcc0) goto L_41dcc0;
    t5 = *G<u32>(r6 + 0x18);
    t6 = (((t5 == 3) && (r5 == 0x31)) ? 1 : (((t5 != 3) || (r5 != 0x31)) ? 0 : t5));
    return t6;
}

// 0x41dd0c: machine-generated draft
GFUNC(0x41dd0c, u32, sub_41DD0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x18) + 0x54;
}

// 0x41dd18: machine-generated draft
GFUNC(0x41dd18, u32, sub_41DD18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 0x18) + 0x48);
}

// 0x41dd24: machine-generated draft
GFUNC(0x41dd24, u32, sub_41DD24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x18) + 0x39b4;
}

// 0x41dd34: machine-generated draft
GFUNC(0x41dd34, u32, sub_41DD34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 0x18) + 0x51);
}

// 0x41dd40: machine-generated draft
GFUNC(0x41dd40, u32, sub_41DD40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x18) + 0x3af4;
}

// 0x41dd50: machine-generated draft
GFUNC(0x41dd50, u32, sub_41DD50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    return ((t1 != 0x15) ? 0 : ((t1 == 0x15) ? 1 : t1));
}

// 0x41dd64: machine-generated draft
GFUNC(0x41dd64, u32, sub_41DD64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(r0 + 0x1c);
}

// 0x41dd6c: machine-generated draft
GFUNC(0x41dd6c, u32, sub_41DD6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x20c);
    r3 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = *G<u32>(r3 + (4 + (r1 << 2)));
        *G<u32>(r3 + (4 + (r1 << 2))) = r2;
        r0 = t2;
        r1 = 4 + (r1 << 2);
    }
    return r0;
}

// 0x41dd90: machine-generated draft
GFUNC(0x41dd90, u32, sub_41DD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_41ddc0{}, cnd_41dde4{};
    r3 = r0 - 0xc;
    r0 = 0;
L_41dd9c:
    t1 = *G<u32>((r3 + (r0 << 3)) + 0x218);
    r12 = t1;
    if (t1 == r1) {
        t2 = *G<u32>((r3 + (r0 << 3)) + 0x21c);
        *G<u32>((r3 + (r0 << 3)) + 0x21c) = r2;
        return t2;
    }
    cnd_41ddc0 = (s32)(r0 + 1) < (s32)9;
    r0 = r0 + 1;
    if (cnd_41ddc0) goto L_41dd9c;
    r12 = 0;
    r0 = 0;
L_41ddd4:
    t3 = *G<u32>((r3 + (r12 << 3)) + 0x218);
    r4 = t3;
    if ((t3 + 1) != 0) {
        cnd_41dde4 = (s32)(r12 + 1) < (s32)9;
        r12 = r12 + 1;
        if (cnd_41dde4) goto L_41ddd4;
        return r0;
    }
    *G<u32>((r3 + (r12 << 3)) + 0x218) = r1;
    *G<u32>((r3 + (r12 << 3)) + 0x21c) = r2;
    return r0;
}

// 0x41de0c: machine-generated draft
// not decompiled yet: sub_418074
GFUNC(0x41de0c, u32, sub_41DE0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t10{}, t11{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x210);
    r4 = r0 - 0xc;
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
        if (t4 != 0) goto L_41de6c;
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
L_41de6c:
    return r0;
}

// 0x41de70: machine-generated draft
GFUNC(0x41de70, u32, sub_41DE70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x20c);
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

// 0x41de9c: machine-generated draft
GFUNC(0x41de9c, u32, sub_41DE9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0 - 0xc, 4, r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x41df08: machine-generated draft
// not decompiled yet: sub_2CD4D0, sub_31209C
GFUNC(0x41df08, u32, sub_41DF08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = *G<u8>(r0 - 0x38);
    r4 = r0 - 0x44;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x64);
        r0 = t2;
        if (r1 <= t2) {
            if (r0 <= r2) {
                t3 = *G<u8>(r4 + 0xd);
                r0 = t3;
                if (t3 != 0) {
                    t4 = (u32)sub_2CD4D0(0, r1, r2, r3);
                    t6 = (u32)sub_31209C(t4, r4 + 0x50);
                    *G<u8>(r4 + 0xd) = 0;
                    r0 = 0;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x41df54: machine-generated draft
GFUNC(0x41df54, u32, sub_41DF54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0 - 0x44, 5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x41df60: machine-generated draft
// not decompiled yet: sub_27E3DC
GFUNC(0x41df60, u32, sub_41DF60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41dfc4{}, cnd_41dfd4{};
    t1 = *G<u8>(r0 - 0x38);
    r4 = r0 - 0x44;
    r6 = r1;
    r7 = r2;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 != 0) goto L_41df8c;
    return r0;
L_41df84:
    if ((s32)r0 > (s32)0xf) goto L_41dfc4;
L_41df8c:
    t2 = *G<u32>((r4 + (r0 << 2)) + 0x8c);
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 0x1c);
        r1 = t3;
        if (r6 <= t3) {
            if (r1 <= r7) {
                t6 = vcallx(r4, 3, *G<u32>(*G<u32>(r4) + 0xc), r2, r3, f0, f1);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_41dfd0;
            }
        }
    }
L_41dfc4:
    cnd_41dfc4 = (s32)(r0 + 1) < (s32)0x10;
    r0 = r0 + 1;
    if (cnd_41dfc4) goto L_41df84;
L_41dfd0:
    r5 = 0;
L_41dfd4:
    t7 = *G<u32>((r4 + ((r5 + (r5 << 1)) << 2)) + 0x130);
    t8 = (((r6 <= t7) && (t7 <= r7)) ? ((r4 + ((r5 + (r5 << 1)) << 2)) + 0x130) : t7);
    if ((r6 <= t7) && (t7 <= r7)) { t9 = (u32)sub_27E3DC(t8); }
    cnd_41dfd4 = (r5 + 1) < 4;
    r0 = (((r6 <= t7) && (t7 <= r7)) ? t9 : t8);
    r1 = r4 + ((r5 + (r5 << 1)) << 2);
    r5 = r5 + 1;
    if (cnd_41dfd4) goto L_41dfd4;
    return r0;
}

// 0x41e000: machine-generated draft
GFUNC(0x41e000, u32, sub_41E000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0 - 0x50, 5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x41e00c: machine-generated draft
// not decompiled yet: sub_2CD4D0, sub_31209C, sub_3BB534, sub_3BB68C
GFUNC(0x41e00c, u32, sub_41E00C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(r0 - 0x44);
    if (t1 != 0) { t2 = *G<u8>(r0 - 0x43); }
    r4 = r0 - 0x50;
    r0 = ((t1 != 0) ? t2 : t1);
    if ((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) goto L_41e07c;
    t3 = *G<u8>(r4 + 0xe);
    r0 = t3;
    if (t3 != 0) goto L_41e094;
    t4 = *G<u8>(r4 + 0x5c);
    r0 = t4;
    r5 = 0;
    if (t4 == 0) goto L_41e080;
    t5 = *G<u32>(r4 + 0x98);
    r0 = t5;
    if (t5 != 0) goto L_41e094;
    *G<u8>(r4 + 0xf) = 1;
    t6 = *G<u8>(r4 + 0xd);
    r0 = t6;
    if (t6 == 0) goto L_41e07c;
L_41e064:
    t7 = (u32)sub_2CD4D0(0, r1, r2, r3);
    t9 = (u32)sub_31209C(t7, r4 + 0x50);
    *G<u8>(r4 + 0xd) = r5;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_41e07c:
    return r0;
L_41e080:
    t10 = (u32)sub_3BB534(r4);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_41e0a0;
L_41e094:
    return sub_3BB68C(r4);
L_41e0a0:
    t11 = *G<u8>(r4 + 0xd);
    r0 = t11;
    if (t11 != 0) goto L_41e064;
    return r0;
}

// 0x41e0b0: machine-generated draft
GFUNC(0x41e0b0, u32, sub_41E0B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0 - 0x50, 5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}
