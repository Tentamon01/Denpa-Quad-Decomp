// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x232e88: machine-generated draft
// not decompiled yet: sub_2B4C70, sub_2B4F28, sub_2C4C20, sub_307ADC
GFUNC(0x232e88, u32, sub_232E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_307ADC(0x3c);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4C20(r4, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B4F28(r4, 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            *G<float>(fr + 0xc) = 8250.0f;
            *G<float>(fr + 0x10) = 50.0f;
            *G<float>(fr + 0x14) = 6000.0f;
            *G<float>(fr + 0) = 8250.0f;
            *G<float>(fr + 4) = 1187.0f;
            *G<float>(fr + 8) = 7250.0f;
            t8 = (u32)sub_2B4C70(0, 0x3c, fr + 0, fr + 0xc, 1.0f);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r14 = 0;
        }
    }
    return r0;
}

// 0x232f24: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x232f24, u32, sub_232F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x232f34: machine-generated draft
// not decompiled yet: sub_2B4C70, sub_2B4F28, sub_2C4C20, sub_307ADC
GFUNC(0x232f34, u32, sub_232F34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_307ADC(0x3c);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4C20(r4, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B4F28(r4, 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            *G<float>(fr + 0xc) = 8250.0f;
            *G<float>(fr + 0x10) = 50.0f;
            *G<float>(fr + 0x14) = 6000.0f;
            *G<float>(fr + 0) = 8250.0f;
            *G<float>(fr + 4) = 1187.0f;
            *G<float>(fr + 8) = 7250.0f;
            t8 = (u32)sub_2B4C70(0, 0x3c, fr + 0, fr + 0xc, 2.0f);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r14 = 0;
        }
    }
    return r0;
}

// 0x232fd0: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x232fd0, u32, sub_232FD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x232fe0: machine-generated draft
// not decompiled yet: sub_2B4C70, sub_2B4F28, sub_2C442C, sub_307ADC
GFUNC(0x232fe0, u32, sub_232FE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_307ADC(1);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B4F28(r4, 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            *G<float>(fr + 0xc) = 8250.0f;
            *G<float>(fr + 0x10) = 50.0f;
            *G<float>(fr + 0x14) = 6000.0f;
            *G<float>(fr + 0) = 8250.0f;
            *G<float>(fr + 4) = 1187.0f;
            *G<float>(fr + 8) = 7250.0f;
            t8 = (u32)sub_2B4C70(0, 1, fr + 0, fr + 0xc, 1.0f);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r14 = 0;
        }
    }
    return r0;
}

// 0x23307c: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x23307c, u32, sub_23307C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23308c: machine-generated draft
// not decompiled yet: sub_2B4C70, sub_2B4F28, sub_2C442C, sub_307ADC
GFUNC(0x23308c, u32, sub_23308C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_307ADC(1);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B4F28(r4, 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            *G<float>(fr + 0xc) = 8250.0f;
            *G<float>(fr + 0x10) = 50.0f;
            *G<float>(fr + 0x14) = 6000.0f;
            *G<float>(fr + 0) = 8250.0f;
            *G<float>(fr + 4) = 1187.0f;
            *G<float>(fr + 8) = 7250.0f;
            t8 = (u32)sub_2B4C70(0, 1, fr + 0, fr + 0xc, 1.0f);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r14 = 0;
        }
    }
    return r0;
}

// 0x233128: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x233128, u32, sub_233128, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x233138: machine-generated draft
// not decompiled yet: sub_2B4974, sub_2B4B80, sub_2B4C70, sub_2B4F28, sub_307ADC
GFUNC(0x233138, u32, sub_233138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_307ADC(3);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2B4B80(r4, 0x18, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_307ADC(2);
        t8 = xr.r1;
        r1 = t8;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) {
            t9 = (u32)sub_2B4F28(r4, 1);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u32)sub_307ADC(3);
                t11 = xr.r1;
                r0 = t10;
                r1 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 == 0) {
                    t12 = (u32)sub_2B4F28(r4, 0);
                    r1 = 0;
                    r0 = t12;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t12 != 0) {
                        return sub_2B4974(0, 0, 0, 0, f0);
                    }
                }
            }
        }
        t13 = (u32)sub_307ADC(2);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 50.0f;
        f17 = 6050.0f;
        f18 = 1187.0f;
        f19 = 7300.0f;
        f20 = 1.0f;
        if (t13 == 0) {
            t15 = (u32)sub_2B4F28(r4, 1);
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 != 0) {
                *G<float>(fr + 0xc) = 7750.0f;
                *G<float>(fr + 0) = 7750.0f;
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = f17;
                *G<float>(fr + 4) = f18;
                *G<float>(fr + 8) = f19;
                t16 = (u32)sub_2B4C70(0, 2, fr + 0, fr + 0xc, f20);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t16;
                r14 = 0;
            }
        }
        t17 = (u32)sub_307ADC(3);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) {
            t19 = (u32)sub_2B4F28(r4, 0);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 != 0) {
                *G<float>(fr + 0xc) = 8250.0f;
                *G<float>(fr + 0) = 8250.0f;
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = f17;
                *G<float>(fr + 4) = f18;
                *G<float>(fr + 8) = f19;
                t20 = (u32)sub_2B4C70(0, 3, fr + 0, fr + 0xc, f20);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t20;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x2332c8: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x2332c8, u32, sub_2332C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x2332d8: machine-generated draft
// not decompiled yet: sub_2B4974, sub_2B4B80, sub_2B4C70, sub_2B4F28, sub_307ADC
GFUNC(0x2332d8, u32, sub_2332D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_307ADC(3);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2B4B80(r4, 0x19, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_307ADC(2);
        t8 = xr.r1;
        r1 = t8;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) {
            t9 = (u32)sub_2B4F28(r4, 1);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u32)sub_307ADC(3);
                t11 = xr.r1;
                r0 = t10;
                r1 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 == 0) {
                    t12 = (u32)sub_2B4F28(r4, 0);
                    r1 = 0;
                    r0 = t12;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t12 != 0) {
                        return sub_2B4974(0, 0, 0, 0, f0);
                    }
                }
            }
        }
        t13 = (u32)sub_307ADC(2);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 50.0f;
        f17 = 6050.0f;
        f18 = 1187.0f;
        f19 = 7300.0f;
        f20 = 1.0f;
        if (t13 == 0) {
            t15 = (u32)sub_2B4F28(r4, 1);
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 != 0) {
                *G<float>(fr + 0xc) = 7750.0f;
                *G<float>(fr + 0) = 7750.0f;
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = f17;
                *G<float>(fr + 4) = f18;
                *G<float>(fr + 8) = f19;
                t16 = (u32)sub_2B4C70(0, 2, fr + 0, fr + 0xc, f20);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t16;
                r14 = 0;
            }
        }
        t17 = (u32)sub_307ADC(3);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) {
            t19 = (u32)sub_2B4F28(r4, 0);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 != 0) {
                *G<float>(fr + 0xc) = 8250.0f;
                *G<float>(fr + 0) = 8250.0f;
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = f17;
                *G<float>(fr + 4) = f18;
                *G<float>(fr + 8) = f19;
                t20 = (u32)sub_2B4C70(0, 3, fr + 0, fr + 0xc, f20);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t20;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x233468: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x233468, u32, sub_233468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x233478: machine-generated draft
// not decompiled yet: sub_2B4974, sub_2B4B80, sub_2B4C70, sub_2B4F28, sub_307ADC
GFUNC(0x233478, u32, sub_233478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_307ADC(3);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2B4B80(r4, 0x1a, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_307ADC(2);
        t8 = xr.r1;
        r1 = t8;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) {
            t9 = (u32)sub_2B4F28(r4, 1);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u32)sub_307ADC(3);
                t11 = xr.r1;
                r0 = t10;
                r1 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 == 0) {
                    t12 = (u32)sub_2B4F28(r4, 0);
                    r1 = 0;
                    r0 = t12;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t12 != 0) {
                        return sub_2B4974(0, 0, 0, 0, f0);
                    }
                }
            }
        }
        t13 = (u32)sub_307ADC(2);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 50.0f;
        f17 = 6050.0f;
        f18 = 1187.0f;
        f19 = 7300.0f;
        f20 = 1.0f;
        if (t13 == 0) {
            t15 = (u32)sub_2B4F28(r4, 1);
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 != 0) {
                *G<float>(fr + 0xc) = 7750.0f;
                *G<float>(fr + 0) = 7750.0f;
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = f17;
                *G<float>(fr + 4) = f18;
                *G<float>(fr + 8) = f19;
                t16 = (u32)sub_2B4C70(0, 2, fr + 0, fr + 0xc, f20);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t16;
                r14 = 0;
            }
        }
        t17 = (u32)sub_307ADC(3);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) {
            t19 = (u32)sub_2B4F28(r4, 0);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 != 0) {
                *G<float>(fr + 0xc) = 8250.0f;
                *G<float>(fr + 0) = 8250.0f;
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = f17;
                *G<float>(fr + 4) = f18;
                *G<float>(fr + 8) = f19;
                t20 = (u32)sub_2B4C70(0, 3, fr + 0, fr + 0xc, f20);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t20;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x233608: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x233608, u32, sub_233608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x233618: machine-generated draft
// not decompiled yet: sub_2B4974, sub_2B4B80, sub_2B4C70, sub_2B4F28, sub_307ADC
GFUNC(0x233618, u32, sub_233618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_307ADC(3);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2B4B80(r4, 0x1b, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_307ADC(2);
        t8 = xr.r1;
        r1 = t8;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) {
            t9 = (u32)sub_2B4F28(r4, 1);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u32)sub_307ADC(3);
                t11 = xr.r1;
                r0 = t10;
                r1 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 == 0) {
                    t12 = (u32)sub_2B4F28(r4, 0);
                    r1 = 0;
                    r0 = t12;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t12 != 0) {
                        return sub_2B4974(0, 0, 0, 0, f0);
                    }
                }
            }
        }
        t13 = (u32)sub_307ADC(2);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 50.0f;
        f17 = 6050.0f;
        f18 = 1187.0f;
        f19 = 7300.0f;
        f20 = 1.0f;
        if (t13 == 0) {
            t15 = (u32)sub_2B4F28(r4, 1);
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 != 0) {
                *G<float>(fr + 0xc) = 7750.0f;
                *G<float>(fr + 0) = 7750.0f;
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = f17;
                *G<float>(fr + 4) = f18;
                *G<float>(fr + 8) = f19;
                t16 = (u32)sub_2B4C70(0, 2, fr + 0, fr + 0xc, f20);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t16;
                r14 = 0;
            }
        }
        t17 = (u32)sub_307ADC(3);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) {
            t19 = (u32)sub_2B4F28(r4, 0);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 != 0) {
                *G<float>(fr + 0xc) = 8250.0f;
                *G<float>(fr + 0) = 8250.0f;
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = f17;
                *G<float>(fr + 4) = f18;
                *G<float>(fr + 8) = f19;
                t20 = (u32)sub_2B4C70(0, 3, fr + 0, fr + 0xc, f20);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t20;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x2337a8: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x2337a8, u32, sub_2337A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x2337b8: machine-generated draft
// not decompiled yet: sub_2B4974, sub_2B4B80, sub_2B4C70, sub_2B4F28, sub_307ADC
GFUNC(0x2337b8, u32, sub_2337B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_307ADC(3);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2B4B80(r4, 0x1c, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_307ADC(2);
        t8 = xr.r1;
        r1 = t8;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) {
            t9 = (u32)sub_2B4F28(r4, 1);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u32)sub_307ADC(3);
                t11 = xr.r1;
                r0 = t10;
                r1 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 == 0) {
                    t12 = (u32)sub_2B4F28(r4, 0);
                    r1 = 0;
                    r0 = t12;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t12 != 0) {
                        return sub_2B4974(0, 0, 0, 0, f0);
                    }
                }
            }
        }
        t13 = (u32)sub_307ADC(2);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 50.0f;
        f17 = 6050.0f;
        f18 = 1187.0f;
        f19 = 7300.0f;
        f20 = 1.0f;
        if (t13 == 0) {
            t15 = (u32)sub_2B4F28(r4, 1);
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 != 0) {
                *G<float>(fr + 0xc) = 7750.0f;
                *G<float>(fr + 0) = 7750.0f;
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = f17;
                *G<float>(fr + 4) = f18;
                *G<float>(fr + 8) = f19;
                t16 = (u32)sub_2B4C70(0, 2, fr + 0, fr + 0xc, f20);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t16;
                r14 = 0;
            }
        }
        t17 = (u32)sub_307ADC(3);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) {
            t19 = (u32)sub_2B4F28(r4, 0);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 != 0) {
                *G<float>(fr + 0xc) = 8250.0f;
                *G<float>(fr + 0) = 8250.0f;
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = f17;
                *G<float>(fr + 4) = f18;
                *G<float>(fr + 8) = f19;
                t20 = (u32)sub_2B4C70(0, 3, fr + 0, fr + 0xc, f20);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t20;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x233948: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x233948, u32, sub_233948, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x233958: machine-generated draft
// not decompiled yet: sub_2C442C, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2EEFB4, sub_2EEFC8, sub_2F9778, sub_303CA0, sub_303FB4, sub_304448, sub_307454, sub_307ADC, sub_307B84, sub_3089DC, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x233958, u32, sub_233958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t16{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_307ADC(0x15);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t4 = (u32)sub_3089DC(5, 0xa);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 1) {
            t6 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, f2, f3);
            t7 = (u32)sub_307B84(fr + 0, 0, 1);
            t8 = (u32)sub_304448(fr + 0);
            t9 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
            *G<float>(fr + 0xc4) = 8250.0f;
            *G<float>(fr + 0xc8) = 50.0f;
            *G<float>(fr + 0xcc) = 7450.0f;
            *G<float>(fr + 0x9c) = 8250.0f;
            *G<float>(fr + 0xa0) = 1187.5f;
            *G<float>(fr + 0xa4) = 8700.0f;
            t10 = (u32)sub_303CA0(fr + 0, fr + 0x9c, fr + 0xc4, 3, 1.0f, 8700.0f, 0, 0, 8250.0f, 50.0f);
            t11 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            t12 = (u32)sub_309358(0x15);
            t13 = (u32)sub_309340(fr + 0xa8, t12);
            t14 = (u32)sub_30921C(fr + 0xa8, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t16 = xr.s1;
            t17 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t16, 0, 0, 0.0f, 0.0f);
            t19 = (u32)sub_2F9778(fr + 0xa8, 0x3e);
            t20 = (u32)sub_307454(0x15);
            t22 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t23 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t25 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 1.0f);
            t26 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            t27 = (u32)sub_2EE344(fr + 0);
            t29 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t30 = (u32)sub_2EEFB4(1);
            t32 = (u32)sub_309284(fr + 0xa8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t34 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            r3 = 0;
            f16 = 0.0f;
            f17 = 1.0f;
            r2 = 0;
            r1 = 0;
            r0 = t34;
            r14 = 0;
            r4 = 0x49f580;
        }
    }
    return r0;
}

// 0x233aec: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x233aec, u32, sub_233AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x233b0c: machine-generated draft
// not decompiled yet: sub_2C442C, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2EEFB4, sub_2EEFC8, sub_2F9778, sub_303CA0, sub_303FB4, sub_304448, sub_307454, sub_307ADC, sub_307B84, sub_3089DC, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x233b0c, u32, sub_233B0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t16{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_307ADC(0x15);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t4 = (u32)sub_3089DC(5, 9);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 1) {
            t6 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, f2, f3);
            t7 = (u32)sub_307B84(fr + 0, 0, 1);
            t8 = (u32)sub_304448(fr + 0);
            t9 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
            *G<float>(fr + 0xc4) = 8250.0f;
            *G<float>(fr + 0xc8) = 50.0f;
            *G<float>(fr + 0xcc) = 7450.0f;
            *G<float>(fr + 0x9c) = 8250.0f;
            *G<float>(fr + 0xa0) = 1187.5f;
            *G<float>(fr + 0xa4) = 8700.0f;
            t10 = (u32)sub_303CA0(fr + 0, fr + 0x9c, fr + 0xc4, 3, 1.0f, 8700.0f, 0, 0, 8250.0f, 50.0f);
            t11 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            t12 = (u32)sub_309358(0x15);
            t13 = (u32)sub_309340(fr + 0xa8, t12);
            t14 = (u32)sub_30921C(fr + 0xa8, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t16 = xr.s1;
            t17 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t16, 0, 0, 0.0f, 0.0f);
            t19 = (u32)sub_2F9778(fr + 0xa8, 0x3e);
            t20 = (u32)sub_307454(0x15);
            t22 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t23 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t25 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 1.0f);
            t26 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            t27 = (u32)sub_2EE344(fr + 0);
            t29 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t30 = (u32)sub_2EEFB4(1);
            t32 = (u32)sub_309284(fr + 0xa8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t34 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            r3 = 0;
            f16 = 0.0f;
            f17 = 1.0f;
            r2 = 0;
            r1 = 0;
            r0 = t34;
            r14 = 0;
            r4 = 0x49f580;
        }
    }
    return r0;
}

// 0x233ca0: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x233ca0, u32, sub_233CA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x233cc0: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x233cc0, u32, sub_233CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4caa84;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x233ce0: machine-generated draft
// not decompiled yet: sub_2B46A0, sub_2F04F0
GFUNC(0x233ce0, u32, sub_233CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B46A0(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    return sub_2F04F0(5, 0, 3);
}

// 0x233cfc: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x233cfc, u32, sub_233CFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4caa84;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x233d1c: machine-generated draft
// not decompiled yet: sub_2B46A0, sub_2F04F0
GFUNC(0x233d1c, u32, sub_233D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B46A0(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    return sub_2F04F0(5, 0, 2);
}

// 0x233d38: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x233d38, u32, sub_233D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4caa84;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x233d58: machine-generated draft
// not decompiled yet: sub_2B46A0, sub_2F04F0
GFUNC(0x233d58, u32, sub_233D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B46A0(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    return sub_2F04F0(5, 0, 1);
}

// 0x233d74: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x233d74, u32, sub_233D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4caa84;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x233d94: machine-generated draft
// not decompiled yet: sub_2160C8, sub_2C4774, sub_2C4ADC, sub_2F8238, sub_3058D0
GFUNC(0x233d94, u32, sub_233D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = (u32)sub_3058D0(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t3 = (u32)sub_2C4774(0x1fc1);
        t6 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), 0x3c, 0, 0, 0.0f, 0.0f);
        return sub_2160C8(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x233de0: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x233de0, u32, sub_233DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x233e00: machine-generated draft
// not decompiled yet: sub_216250, sub_2C4774, sub_2C4ADC, sub_2F8238, sub_3058D0, sub_3089DC
GFUNC(0x233e00, u32, sub_233E00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    t1 = (u32)sub_3058D0(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t3 = (u32)sub_3089DC(6, 0x37);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_2C4774(0x1fc2);
            t8 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), 0x3b, 0, 0, 0.0f, 0.0f);
            return sub_216250(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        }
    }
    return r0;
}

// 0x233e60: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x233e60, u32, sub_233E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x233e80: machine-generated draft
// not decompiled yet: sub_216250, sub_2C4774, sub_2C4ADC, sub_2F8238, sub_3058D0, sub_3089DC
GFUNC(0x233e80, u32, sub_233E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    t1 = (u32)sub_3058D0(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t3 = (u32)sub_3089DC(6, 0x36);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_2C4774(0x1fc2);
            t8 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), 0x3b, 0, 0, 0.0f, 0.0f);
            return sub_216250(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        }
    }
    return r0;
}

// 0x233ee0: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x233ee0, u32, sub_233EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x233f00: machine-generated draft
// not decompiled yet: sub_216578, sub_2C4774, sub_2C4ADC, sub_2F8238, sub_3058D0
GFUNC(0x233f00, u32, sub_233F00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = (u32)sub_3058D0(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t3 = (u32)sub_2C4774(0x1fc0);
        t6 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), 0x33, 0, 0, 0.0f, 0.0f);
        return sub_216578(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x233f48: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x233f48, u32, sub_233F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x233f68: machine-generated draft
// not decompiled yet: sub_2F086C, sub_3084E0, sub_308D0C
GFUNC(0x233f68, u32, sub_233F68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_233f80{};
    t1 = (u32)sub_3084E0();
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_233f80:
        t2 = (u32)sub_2F086C(r4);
        t3 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0x2c, 0x84, 0, t2, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_3084E0();
        cnd_233f80 = t5 > ((r4 + 1) & 0xff);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_233f80) goto L_233f80;
    }
    return r0;
}

// 0x233fc0: machine-generated draft
// not decompiled yet: sub_2B4678, sub_2ED0EC, sub_2EEFB4, sub_2EEFC8, sub_2F9844, sub_2FD338, sub_303FB4, sub_3041FC, sub_306494, sub_30788C, sub_30804C, sub_30845C, sub_3084E0
GFUNC(0x233fc0, u32, sub_233FC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_234050{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2ED0EC(4, 0x78, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2B4678(4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_303FB4(0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2EEFC8(0x18, 1, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_3084E0();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    r4 = 0;
    r0 = t9;
    if (t9 > 0) {
    L_234050:
        t10 = (u32)sub_3041FC((r6 + (r4 << 5)) + 0x2c, 0, 0, 0, f16);
        t11 = (u32)sub_30788C((r6 + (r4 << 5)) + 0x2c, 0, r2, r3, f16, f1, 0, 0, f2, f3);
        t12 = (u32)sub_3084E0();
        cnd_234050 = t12 > ((r4 + 1) & 0xff);
        r5 = r6 + (r4 << 5);
        r0 = t12;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_234050) goto L_234050;
    }
    t13 = (u32)sub_2FD338(0x1be9, 0, 0, 0, 0.20000000298023224f, f1);
    t14 = (u32)sub_2EEFB4(1);
    t16 = (u32)sub_2B4678(4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t17;
}

// 0x2340dc: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0, sub_322B24

// 0x234124: machine-generated draft
// not decompiled yet: sub_2F086C, sub_3084E0, sub_308D0C
GFUNC(0x234124, u32, sub_234124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_23413c{};
    t1 = (u32)sub_3084E0();
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_23413c:
        t2 = (u32)sub_2F086C(r4);
        t3 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0x2c, 0x84, 0, t2, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_3084E0();
        cnd_23413c = t5 > ((r4 + 1) & 0xff);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_23413c) goto L_23413c;
    }
    return r0;
}

// 0x23417c: machine-generated draft
// not decompiled yet: sub_2B4678, sub_2ED0EC, sub_2EEFB4, sub_2EEFC8, sub_2F9844, sub_2FD338, sub_303FB4, sub_3041FC, sub_306494, sub_30788C, sub_30804C, sub_30845C, sub_3084E0
GFUNC(0x23417c, u32, sub_23417C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_23420c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2ED0EC(4, 0x78, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2B4678(4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_303FB4(0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2EEFC8(0x18, 1, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_3084E0();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    r4 = 0;
    r0 = t9;
    if (t9 > 0) {
    L_23420c:
        t10 = (u32)sub_3041FC((r6 + (r4 << 5)) + 0x2c, 0, 0, 0, f16);
        t11 = (u32)sub_30788C((r6 + (r4 << 5)) + 0x2c, 0, r2, r3, f16, f1, 0, 0, f2, f3);
        t12 = (u32)sub_3084E0();
        cnd_23420c = t12 > ((r4 + 1) & 0xff);
        r5 = r6 + (r4 << 5);
        r0 = t12;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_23420c) goto L_23420c;
    }
    t13 = (u32)sub_2FD338(0x1be9, 0, 0, 0, 0.20000000298023224f, f1);
    t14 = (u32)sub_2EEFB4(1);
    t16 = (u32)sub_2B4678(4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t17;
}

// 0x234298: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0, sub_322B24

// 0x2342e0: machine-generated draft
// not decompiled yet: sub_2F086C, sub_3084E0, sub_308D0C
GFUNC(0x2342e0, u32, sub_2342E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_2342f8{};
    t1 = (u32)sub_3084E0();
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_2342f8:
        t2 = (u32)sub_2F086C(r4);
        t3 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0x2c, 0x84, 0, t2, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_3084E0();
        cnd_2342f8 = t5 > ((r4 + 1) & 0xff);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2342f8) goto L_2342f8;
    }
    return r0;
}

// 0x234338: machine-generated draft
// not decompiled yet: sub_2B4678, sub_2ED0EC, sub_2EEFB4, sub_2EEFC8, sub_2F9844, sub_2FD338, sub_303FB4, sub_3041FC, sub_306494, sub_30788C, sub_30804C, sub_30845C, sub_3084E0
GFUNC(0x234338, u32, sub_234338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2343c8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2ED0EC(4, 0x78, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2B4678(4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_303FB4(0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2EEFC8(0x18, 1, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_3084E0();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    r4 = 0;
    r0 = t9;
    if (t9 > 0) {
    L_2343c8:
        t10 = (u32)sub_3041FC((r6 + (r4 << 5)) + 0x2c, 0, 0, 0, f16);
        t11 = (u32)sub_30788C((r6 + (r4 << 5)) + 0x2c, 0, r2, r3, f16, f1, 0, 0, f2, f3);
        t12 = (u32)sub_3084E0();
        cnd_2343c8 = t12 > ((r4 + 1) & 0xff);
        r5 = r6 + (r4 << 5);
        r0 = t12;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2343c8) goto L_2343c8;
    }
    t13 = (u32)sub_2FD338(0x1be9, 0, 0, 0, 0.20000000298023224f, f1);
    t14 = (u32)sub_2EEFB4(1);
    t16 = (u32)sub_2B4678(4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t17;
}

// 0x234454: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0, sub_322B24

// 0x23449c: machine-generated draft
// not decompiled yet: sub_2C442C, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F9778, sub_303CA0, sub_303FB4, sub_304448, sub_307454, sub_307ADC, sub_307B84, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x23449c, u32, sub_23449C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_307ADC(0x44);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t4 = (u32)sub_307ADC(0x2d);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_307B84(fr + 0, 0, 1);
            t7 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
            t8 = (u32)sub_304448(fr + 0);
            *G<float>(fr + 0xc4) = 10250.0f;
            *G<float>(fr + 0xc8) = 50.0f;
            *G<float>(fr + 0xcc) = 4150.0f;
            *G<float>(fr + 0x9c) = 10250.0f;
            *G<float>(fr + 0xa0) = 1187.5f;
            *G<float>(fr + 0xa4) = 5400.0f;
            t9 = (u32)sub_303CA0(fr + 0, fr + 0x9c, fr + 0xc4, 3, 1.0f, 1187.5f, 0, 0, 5400.0f, 0.0f);
            t10 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            t11 = (u32)sub_309358(0x44);
            t12 = (u32)sub_309340(fr + 0xa8, t11);
            t13 = (u32)sub_30921C(fr + 0xa8, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t15 = xr.s1;
            t16 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t15, 0, 0, 0.0f, 0.0f);
            t18 = (u32)sub_2F9778(fr + 0xa8, 0x3e);
            t19 = (u32)sub_307454(0x44);
            t21 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t24 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 1.0f);
            t25 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            t26 = (u32)sub_2EE344(fr + 0);
            t28 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = (u32)sub_309284(fr + 0xa8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r1 = 0;
            r0 = t31;
            r3 = 0;
            r14 = 0;
            f16 = 1.0f;
            r4 = 0x49f580;
        }
    }
    return r0;
}

// 0x2345fc: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x2345fc, u32, sub_2345FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23461c: machine-generated draft
// not decompiled yet: sub_2C442C, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F9778, sub_303CA0, sub_303FB4, sub_304448, sub_307454, sub_307ADC, sub_307B84, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x23461c, u32, sub_23461C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_307ADC(0x44);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t4 = (u32)sub_307ADC(0x2c);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_307B84(fr + 0, 0, 1);
            t7 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
            t8 = (u32)sub_304448(fr + 0);
            *G<float>(fr + 0xc4) = 10250.0f;
            *G<float>(fr + 0xc8) = 50.0f;
            *G<float>(fr + 0xcc) = 4150.0f;
            *G<float>(fr + 0x9c) = 10250.0f;
            *G<float>(fr + 0xa0) = 1187.5f;
            *G<float>(fr + 0xa4) = 5400.0f;
            t9 = (u32)sub_303CA0(fr + 0, fr + 0x9c, fr + 0xc4, 3, 1.0f, 1187.5f, 0, 0, 5400.0f, 0.0f);
            t10 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            t11 = (u32)sub_309358(0x44);
            t12 = (u32)sub_309340(fr + 0xa8, t11);
            t13 = (u32)sub_30921C(fr + 0xa8, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t15 = xr.s1;
            t16 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t15, 0, 0, 0.0f, 0.0f);
            t18 = (u32)sub_2F9778(fr + 0xa8, 0x3e);
            t19 = (u32)sub_307454(0x44);
            t21 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t24 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 1.0f);
            t25 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            t26 = (u32)sub_2EE344(fr + 0);
            t28 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = (u32)sub_309284(fr + 0xa8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r1 = 0;
            r0 = t31;
            r3 = 0;
            r14 = 0;
            f16 = 1.0f;
            r4 = 0x49f580;
        }
    }
    return r0;
}

// 0x23477c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23477c, u32, sub_23477C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23479c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23479c, u32, sub_23479C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cb8dc;
    t1 = (u32)sub_309284(r0 + 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x2347c4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x2347c4, u32, sub_2347C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x234800: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x234800, u32, sub_234800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x23483c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x23483c, u32, sub_23483C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x234878: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x234878, u32, sub_234878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x2348b4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x2348b4, u32, sub_2348B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x2348f0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x2348f0, u32, sub_2348F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9bec;
    t1 = (u32)sub_30804C(r0 + 0xd4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0xa8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x2c) = 0x4cc964;
    t4 = (u32)sub_309284(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x23492c: machine-generated draft
// not decompiled yet: sub_320F2C
GFUNC(0x23492c, u32, sub_23492C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_320F2C(*G<u32>(0x540988), r1, 0, r3);
}

// 0x23493c: machine-generated draft
// not decompiled yet: sub_31FF38
GFUNC(0x23493c, u32, sub_23493C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31FF38(*G<u32>(0x540988), r1, r2, r3);
}

// 0x23494c: machine-generated draft
GFUNC(0x23494c, u32, sub_23494C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x234950: machine-generated draft
GFUNC(0x234950, u32, sub_234950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t1{};
    t1 = *G<float>(r0 + 0x2c);
    t2 = *G<u16>(r0 + 0x30);
    t3 = *G<u16>(r0 + 0x32);
    t4 = *G<u16>(r0 + 0x34);
    t5 = *G<u16>(r0 + 0x36);
    t6 = *G<u16>(r0 + 0x38);
    t7 = *G<u16>(r0 + 0x3a);
    *G<u16>(r0 + 0x30) = t2 + r1;
    *G<u16>(r0 + 0x32) = t3 + r1;
    *G<u16>(r0 + 0x34) = t4 + r1;
    *G<u16>(r0 + 0x36) = t5 + r1;
    *G<u16>(r0 + 0x38) = t6 + r1;
    *G<u16>(r0 + 0x3a) = r1 + t7;
    *G<float>(r0 + 0x2c) = t1 + (float)r1;
    return r0;
}

// 0x2349b8: machine-generated draft
// not decompiled yet: sub_1E3000, sub_2C8A4C, sub_2C8A6C, sub_2D616C, sub_2E679C, sub_2F984C, sub_2FE420, sub_303FB4
GFUNC(0x2349b8, u32, sub_2349B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t6{}, t7{}, t9{};
    float t18{}, t2{}, t3{}, t32{}, t40{}, t48{}, t53{};
    bool cnd_234a74{}, cnd_234afc{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x28);
        t3 = *G<float>(r4 + 0x2c);
        if (t3 <= t2) { *G<u8>(r4 + 4) = ((t3 <= t2) ? 0 : (r4 + 0x28)); }
        r0 = ((t3 <= t2) ? 0 : (r4 + 0x28));
        f1 = t2;
        f2 = t3;
        if (!(t3 <= t2)) {
            t4 = *G<u8>(r4 + 0x42);
            *G<float>(r4 + 0x28) = f1 + f0 * 60.0f;
            r0 = t4;
            f2 = 60.0f;
            r8 = 0x540898;
            f1 = f1 + f0 * 60.0f;
            r7 = 1;
            if (t4 != 0) {
                t5 = *G<u8>(r4 + 0x3c);
                r0 = t5;
                if (t5 == 0) {
                    t6 = *G<u16>(r4 + 0x30);
                    r0 = t6;
                    f0 = (float)t6;
                    r5 = ((f1 >= (float)t6) ? 0 : r5);
                    if (f1 >= (float)t6) {
                    L_234a34:
                        t7 = *G<u32>((r4 + (r5 << 2)) + 0xc);
                        r6 = r4 + (r5 << 2);
                        r1 = t7;
                        if ((t7 + 1) != 0) {
                            t9 = (u32)sub_2C8A6C(*G<u32>(r8), r1);
                            r0 = t9;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t9 != 0) {
                                *G<u8>(r4 + 0x3c) = r7;
                                t10 = *G<u32>(r6 + 0xc);
                                t12 = (u32)sub_2C8A4C(*G<u32>(r8), t10);
                                t13 = (u32)sub_2D616C(t12, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                                r1 = 0;
                                r0 = t13;
                                r2 = 0;
                                r14 = 0;
                                r3 = 0;
                            }
                        }
                        cnd_234a74 = (s32)(r5 + 1) < (s32)4;
                        r5 = r5 + 1;
                        if (cnd_234a74) goto L_234a34;
                    }
                }
            }
            t14 = *G<u8>(r4 + 0x43);
            if (t14 != 0) { t15 = *G<u32>(r4 + 0x1c); }
            r0 = ((t14 != 0) ? t15 : t14);
            if (!((t14 == 0) || (((t14 != 0) ? t15 : t14) == 0))) {
                t16 = *G<u8>(r4 + 0x3d);
                r1 = t16;
                if (t16 == 0) {
                    t17 = *G<u16>(r4 + 0x32);
                    t18 = *G<float>(r4 + 0x28);
                    r1 = t17;
                    f1 = t18;
                    f0 = (float)t17;
                    if (t18 >= (float)t17) {
                        *G<u8>(r4 + 0x3d) = r7;
                        t19 = (u32)sub_303FB4((u32)(u16)r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                        t20 = xr.r1;
                        r0 = t19;
                        r1 = t20;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            t21 = *G<u32>(r4 + 8);
            t23 = (u32)sub_2C8A6C(*G<u32>(r8), t21);
            if (t23 != 0) { t24 = *G<u8>(r4 + 5); }
            r1 = 0;
            r0 = ((t23 != 0) ? t24 : t23);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = 0.0f;
            if (t23 != 0) {
                t25 = *G<u32>(r4 + 8);
                t27 = (u32)sub_2C8A4C(*G<u32>(r8), t25);
                r1 = t25;
                r0 = t27;
                r2 = 0;
                r14 = 0;
                r5 = t27;
                if (t27 != 0) {
                    t28 = *G<u8>(r4 + 0x44);
                    if (t28 != 0) { t29 = *G<u8>(r4 + 0x20); }
                    cnd_234afc = (t28 == 0) || (((t28 != 0) ? t29 : r1) == 0);
                    r0 = t28;
                    r1 = ((t28 != 0) ? t29 : r1);
                    if (!(cnd_234afc)) {
                        t30 = *G<u8>(r4 + 0x3e);
                        r0 = t30;
                        if (t30 == 0) {
                            t31 = *G<u16>(r4 + 0x34);
                            t32 = *G<float>(r4 + 0x28);
                            r0 = t31;
                            f1 = t32;
                            f0 = (float)t31;
                            if ((float)t31 <= t32) {
                                *G<u8>(r4 + 0x3e) = r7;
                                t33 = (u32)sub_2F984C(r5, r1, 0, r3, 1.0f, f16, 0, 0, f2, f3);
                                t34 = *G<u8>(r4 + 0x21);
                                if (t34 != 0) { t35 = (u32)sub_2E679C(((t34 != 0) ? r5 : t33), t34, 0, 0, 0.0f); }
                                r2 = 0;
                                r0 = ((t34 != 0) ? t35 : ((t34 != 0) ? r5 : t33));
                                r1 = t34;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                    t36 = *G<u8>(r4 + 0x45);
                    if (t36 != 0) { t37 = (u32)(s32)*G<s8>(r4 + 0x22); }
                    r0 = ((t36 != 0) ? t37 : t36);
                    if (!((t36 == 0) || ((((t36 != 0) ? t37 : t36) + 1) == 0))) {
                        t38 = *G<u8>(r4 + 0x3f);
                        r0 = t38;
                        if (t38 == 0) {
                            t39 = *G<u16>(r4 + 0x36);
                            t40 = *G<float>(r4 + 0x28);
                            if ((float)t39 <= t40) { t41 = *G<u8>(r4 + 5); }
                            t42 = (((float)t39 <= t40) ? ((((float)t39 <= t40) ? t41 : t39) != 1) : ((float)t39 != t40));
                            r0 = (((float)t39 <= t40) ? t41 : t39);
                            f1 = t40;
                            f0 = (float)t39;
                            if (t42 == 0) {
                                *G<u8>(r4 + 0x3f) = r7;
                                t44 = (u32)sub_2FE420(r5, *G<u8>(r4 + 0x22), 0, 0, f16);
                                r1 = 0;
                                r0 = t44;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                }
            }
            t45 = *G<u8>(r4 + 0x46);
            r0 = t45;
            if (t45 != 0) {
                t46 = *G<u8>(r4 + 0x40);
                r0 = t46;
                if (t46 == 0) {
                    t47 = *G<u16>(r4 + 0x38);
                    t48 = *G<float>(r4 + 0x28);
                    if (t48 >= (float)t47) { *G<u8>(r4 + 0x40) = r7; }
                    r0 = t47;
                    f1 = t48;
                    f0 = (float)t47;
                }
            }
            t49 = *G<u8>(r4 + 0x47);
            if (t49 != 0) { t50 = *G<u8>(r4 + 0x23); }
            r0 = ((t49 != 0) ? t50 : t49);
            if (!((t49 == 0) || (((t49 != 0) ? t50 : t49) == 0))) {
                t51 = *G<u8>(r4 + 0x41);
                r1 = t51;
                if (t51 == 0) {
                    t52 = *G<u16>(r4 + 0x3a);
                    t53 = *G<float>(r4 + 0x28);
                    r1 = t52;
                    f1 = t53;
                    f0 = (float)t52;
                    if (t53 >= (float)t52) {
                        *G<u8>(r4 + 0x41) = r7;
                        t54 = *G<u8>(r4 + 0x25);
                        t55 = *G<u8>(r4 + 0x24);
                        return sub_1E3000(*G<u32>(0x540ce8), t55, 0, 0, (float)r0, ((float)t54 / (float)t55) * 0.01666666753590107f, 0, 0, f16);
                    }
                }
            }
        }
    }
    return r0;
}

// 0x234c98: machine-generated draft
// not decompiled yet: sub_2C8A4C, sub_2C8A6C
GFUNC(0x234c98, u32, sub_234C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t9{};
    bool cnd_234d00{};
    r6 = (r0 + ((r1 + (r1 << 3)) << 3)) + 0xc;
    r7 = r2;
    r8 = 0x540898;
    r4 = 0;
    r0 = (r0 + ((r1 + (r1 << 3)) << 3)) + 0xc;
    r1 = r2;
L_234cc0:
    t1 = *G<u32>((r6 + (r4 << 2)) + 0xc);
    r5 = r6 + (r4 << 2);
    r1 = t1;
    if ((t1 + 1) != 0) {
        t3 = (u32)sub_2C8A6C(*G<u32>(r8), r1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r5 + 0xc);
            t6 = (u32)sub_2C8A4C(*G<u32>(r8), t4);
            t9 = vcall(t6, 3, r7, *G<u32>(*G<u32>(t6) + 0xc), r3);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
    cnd_234d00 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_234d00) goto L_234cc0;
    return r0;
}

// 0x234d14: machine-generated draft
// not decompiled yet: sub_2C8A4C, sub_2C8A6C
GFUNC(0x234d14, u32, sub_234D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    if (r1 >= 4) return ((r1 >= 4) ? 0 : r0);
    r0 = ((r1 >= 4) ? 0 : r0);
    t1 = *G<u32>((r0 + (r1 << 2)) + 0xc);
    t3 = (u32)sub_2C8A6C(*G<u32>(0x540898), t1);
    r4 = r0 + (r1 << 2);
    r5 = 0x540898;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 0xc);
        return sub_2C8A4C(*G<u32>(r5), t4);
    }
    return r0;
}

// 0x234d58: machine-generated draft
GFUNC(0x234d58, u32, sub_234D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0xff;
    *G<u32>(r0) = 0x4cb67c;
    *G<u16>(r0 + 6) = 0xffffffff;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 8) = 0xffffffff;
    *G<u8>(r0 + 0x20) = 0;
    *G<u8>(r0 + 0x22) = 0xffffffff;
    *G<u8>(r0 + 0x23) = 0;
    *G<u8>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x25) = 0;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    return r0;
}

// 0x234dbc: machine-generated draft
// not decompiled yet: sub_2B45D8, sub_2C8A6C, sub_2F05D0
GFUNC(0x234dbc, u32, sub_234DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_234e24{}, cnd_234e30{};
    *G<u32>(r0) = 0x4cb67c;
    *G<u8>(r0 + 4) = 0;
    *G<float>(r0 + 0x28) = -1.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    r5 = r0;
    r8 = 0xffffffff;
    f0 = -1.0f;
    f1 = 0.0f;
    r4 = 0;
    r7 = 0x540898;
    r0 = r0 + 0x28;
L_234df0:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0xc);
    r6 = r5 + (r4 << 2);
    r1 = t1;
    if ((t1 + 1) != 0) {
        t3 = (u32)sub_2C8A6C(*G<u32>(r7), r1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r6 + 0xc);
            t6 = (u32)sub_2B45D8(*G<u32>(r7), t4, r2, r3, f0, f1);
            *G<u32>(r6 + 0xc) = r8;
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_234e24 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_234e24) goto L_234df0;
    t7 = *G<u32>(r5 + 0x1c);
    if (t7 != 0) { t8 = *G<u8>(r5 + 0x3d); }
    cnd_234e30 = (t7 == 0) || (((t7 != 0) ? t8 : r1) == 0);
    r0 = t7;
    r1 = ((t7 != 0) ? t8 : r1);
    if (!(cnd_234e30)) {
        t10 = (u32)sub_2F05D0((u32)(u16)r0, 0, 0, r3, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x234e70: machine-generated draft
// not decompiled yet: sub_198FE4, sub_206C00, sub_2F2ACC, sub_2F4C20, sub_2F9728, sub_2F9778, sub_2F97C0, sub_2F97E8, sub_2F9844, sub_2F984C, sub_303F0C, sub_303F58, sub_303FB4, sub_305B7C, sub_306494, sub_30804C, sub_30845C, sub_30921C, sub_309284, sub_30A6B4
GFUNC(0x234e70, u32, sub_234E70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t25{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t55{}, t6{}, t7{}, t8{}, t9{};
    float t39{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u8>(*G<u32>(r0 + 0x18) + 0x86);
    r4 = r0;
    f16 = 1.0f;
    f17 = 0.0f;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r4 + 0x1c);
        r0 = t3;
        f18 = 0.20000000298023224f;
        if (t3 != 0) {
            t4 = *G<u8>(r4 + 0x21);
            r1 = t4;
            if (t4 == 0) {
                t5 = (u32)sub_305B7C(r0, 1);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 == 0) goto L_234ed4;
            }
        }
        t6 = *G<u8>(r4 + 0x21);
        r0 = t6;
        if (t6 != 0) goto L_234fec;
        goto L_234f20;
    L_234ed4:
        t7 = (u32)sub_306494();
        t8 = (u32)sub_2F984C(t7, 1, 0, 0, f16, f17, 0, 0, f2, f3);
        t9 = (u32)sub_303FB4(0x5a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return sub_2F97E8(0x1be5, 0, 0, 0, f18, 0.0f);
    L_234f20:
        t11 = (u32)sub_306494();
        t12 = (u32)sub_30845C(fr + 0x18, t11, 0, 0, f0);
        t13 = (u32)sub_2F9844(fr + 0x18, 1, 0, 0, f16, f17, 0, 0, f2, f3);
        t14 = *G<u32>(r4 + 0x1c);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            t15 = *G<u8>(r4 + 0x20);
            if (t15 != 0) { t16 = (u32)sub_2F97C0(r0, ((t15 != 0) ? 0xffffffff : t15)); }
            t17 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t20 = (u32)sub_2F97E8(0x1be6, *G<u32>(r4 + 0x1c), 0, 0, f18, 0.0f);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t22 = (u32)sub_30A6B4(fr + 0, *G<u32>(r4 + 0x18));
        t23 = (u32)sub_303FB4(0x6e, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t25 = (u32)sub_30921C(fr + 0, 0x53, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_2F9778(fr + 0, 2);
        t30 = (u32)sub_2F9728(*G<u32>(r4 + 0x18), 1);
        t31 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t33 = (u32)sub_30804C(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = xr.r1;
        r1 = t34;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_234fec:
    t36 = *G<u32>(*G<u32>(r4 + 0x18) + 0x10);
    *G<u32>(fr + 0x20) = *G<u32>(t36 + 0x14);
    *G<u32>(fr + 0x24) = *G<u32>(t36 + 0x18);
    t39 = *G<float>(t36 + 0x1c);
    *G<float>(fr + 0x28) = t39 - 30.0f;
    t40 = (u32)sub_306494();
    t41 = (u32)sub_30845C(fr + 4, t40, 0, 0, t39 - 30.0f);
    t42 = (u32)sub_2F2ACC(fr + 4);
    r0 = t42;
    f1 = f17;
    r1 = 0;
    f0 = f16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        t43 = (u32)sub_2F9844(fr + 4, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t44 = (u32)sub_2F9844(fr + 4, 3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0;
    t45 = (u32)sub_2F4C20(fr + 4, fr + 0x20, 0, 0, 3.0f, f17, *G<u32>(fr + 0));
    t46 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_198FE4(((*G<u32>(r4 + 0x10) == 0xc) ? 0xc : 0xffffffff), 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_303F0C();
    t50 = (u32)sub_303FB4(0x57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t54 = *G<u32>(r4 + 0x18);
    t55 = *G<u32>(0x530640);
    *G<u32>(t55 + 0xa40) = *G<u32>(t54 + 0x80);
    return sub_206C00(r4);
}

// 0x235124: machine-generated draft
// not decompiled yet: sub_307AA8, sub_309A20
GFUNC(0x235124, u32, sub_235124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t2 = *G<u8>(*G<u32>(r0 + 0x18) + 0x86);
    r4 = r0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 4);
        r1 = t3;
        r0 = 0xffffff;
        if (0xffffff > t3) {
            t4 = *G<u32>(0x4ec440);
            t6 = *G<u32>(*G<u32>(t4 + 0x42c));
            if (t6 > r1) { *G<u32>(t4 + 0x434) = r1; }
            if (t6 > r1) { *G<u8>(t4 + 0x43c) = ((t6 > r1) ? 1 : t6); }
            t7 = (u32)sub_309A20(t4 + 0x428, ((t6 <= r1) ? 0xffffffff : r1));
            *G<u32>(t4 + 0x438) = t7;
            t9 = *G<u8>(t7 + 0x4f);
            r0 = t7;
            r5 = t4 + 0x428;
            r1 = t9;
            r2 = 0;
            r14 = 0;
            if (t9 != 0) {
                return sub_307AA8(*G<u32>(r4 + 4), 3);
            }
            t11 = *G<u8>(r0 + 0x4e);
            r1 = t11;
            if (t11 != 0) {
                return sub_307AA8(*G<u32>(r4 + 4), 2);
            }
            t13 = *G<u8>(r0 + 0x4d);
            r0 = t13;
            if (t13 != 0) {
                return sub_307AA8(*G<u32>(r4 + 4), 1);
            }
        }
    }
    return r0;
}

// 0x2351e0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x2351e0, u32, sub_2351E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2351e4: machine-generated draft
GFUNC(0x2351e4, u32, sub_2351E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x13);
    r2 = ((t1 == 3) ? 1 : t1);
    if (t1 != 3) {
        r2 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r2));
    }
    *G<u16>((r0 + (r1 << 1)) + 6) = r2;
    return r0 + (r1 << 1);
}

// 0x23520c: machine-generated draft
GFUNC(0x23520c, u32, sub_23520C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_23521c{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x12);
    r1 = t1;
    if (!(((t1 + 1) == 0) || (t1 == 0))) {
        *G<u8>(r0 + 0x12) = (u32)(s32)(s8)(r1 - 1);
        cnd_23521c = (u32)(s32)(s8)(r1 - 1) == 0;
        r1 = (u32)(s32)(s8)(r1 - 1);
        if (cnd_23521c) goto L_235238;
    }
    return 0;
L_235238:
    t2 = *G<u8>(r0 + 0x13);
    r1 = ((t2 == 3) ? 1 : t2);
    if (t2 != 3) {
        r1 = ((r1 == 4) ? 0x64 : ((r1 != 4) ? 0 : r1));
    }
    *G<u16>(r0 + 0x10) = r1;
    return 1;
}

// 0x235260: machine-generated draft
// not decompiled yet: sub_2F7B1C
GFUNC(0x235260, u32, sub_235260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2352f4{};
    t1 = *G<u8>(r0 + 0x13);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r8 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u16>(r4) = r8;
        t2 = (u32)sub_2F7B1C(r4 + 6);
        t3 = xr.r1;
        *G<u16>(r4 + 0x10) = r8;
        *G<u8>(r4 + 0x12) = r8;
        *G<u16>(r4 + 2) = r8;
        *G<u16>(r4 + 4) = r8;
        *G<u8>(r4 + 0x13) = r8;
        r0 = t2;
        r1 = t3;
        r14 = 0;
    }
    *G<u16>(r4 + 2) = r6;
    *G<u16>(r4 + 4) = r5;
    *G<u8>(r4 + 0x13) = r7;
    r0 = r7 & 0xff;
    r1 = (((r7 & 0xff) == 3) ? 1 : r1);
    if ((r7 & 0xff) != 3) {
        r1 = ((r0 == 4) ? 0x64 : ((r0 != 4) ? 0 : r1));
    }
    *G<u16>(r4) = r1;
    r0 = 0;
L_2352d4:
    t4 = *G<u8>(r4 + 0x13);
    r2 = t4;
    r1 = r0 & 0xff;
    r3 = ((t4 == 3) ? 1 : r3);
    if (t4 != 3) {
        r3 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r3));
    }
    *G<u16>((r4 + (r1 << 1)) + 6) = r3;
    cnd_2352f4 = (s32)(r0 + 1) < (s32)5;
    r1 = r4 + (r1 << 1);
    r0 = r0 + 1;
    r2 = r4;
    if (cnd_2352f4) goto L_2352d4;
    *G<u8>(r4 + 0x12) = r8;
    t5 = *G<u8>(r4 + 0x13);
    r0 = ((t5 == 3) ? 1 : t5);
    if (t5 != 3) {
        r0 = ((r0 == 4) ? 0x64 : ((r0 != 4) ? 0 : r0));
    }
    *G<u16>(r2 + 0x10) = r0;
    return r0;
}

// 0x235334: machine-generated draft
GFUNC(0x235334, u32, sub_235334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r1 <= 5) { *G<u16>(((r1 <= 5) ? (r0 + (r1 << 1)) : r0) + 6) = r2; }
    return ((r1 <= 5) ? (r0 + (r1 << 1)) : r0);
}

// 0x235344: machine-generated draft
GFUNC(0x235344, u32, sub_235344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x13);
    r1 = ((t1 == 3) ? 1 : t1);
    if (t1 != 3) {
        r1 = ((r1 == 4) ? 0x64 : ((r1 != 4) ? 0 : r1));
    }
    *G<u16>(r0) = r1;
    return r0;
}

// 0x235368: machine-generated draft
// not decompiled yet: sub_2B45AC
GFUNC(0x235368, u32, sub_235368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2B45AC(r0);
    return r0;
}

// 0x23537c: machine-generated draft
GFUNC(0x23537c, u32, sub_23537C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t14{}, t18{}, t19{}, t2{}, t20{}, t24{}, t6{}, t7{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u16>(r0 + 0x1c);
    r4 = r0;
    r8 = r1;
    r5 = t1;
    r9 = r3;
    r7 = r2 + t1;
    r0 = t2;
    if (!(((s32)t2 <= (s32)r2) || ((s32)t2 <= (s32)(r2 + t1)))) {
        *G<u32>(fr + 0) = r5;
        t6 = vcallx(*G<u32>(r4 + 0x14), 5, r8, r2, r3, f0, f1, *G<u32>(fr + 0));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if ((s32)r0 <= (s32)r2) {
            *G<u32>(fr + 0) = r5;
            t7 = *G<u32>(r4 + 0x18);
            t9 = *G<u32>(*G<u32>(t7) + 0x14);
            t10 = vcallx(t7, 5, r1, r2 - r0, r3, f0, f1, *G<u32>(fr + 0));
            r2 = 0;
            r0 = t10;
            r5 = t9;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0) = (u32)(u16)(r0 - r2);
            t14 = vcallx(*G<u32>(r4 + 0x14), 5, r8, r2, r3, f0, f1, *G<u32>(fr + 0));
            *G<u32>(fr + 0) = (u32)(u16)(r5 - (r0 - r2));
            t18 = vcallx(*G<u32>(r4 + 0x18), 5, r8, 0, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
            r6 = r0 - r2;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t18;
            r2 = 0;
        }
    }
    t19 = *G<u16>(r4 + 0x1c);
    r2 = t19;
    r0 = 0xffffffff + (t19 << 1);
    if ((s32)(0xffffffff + (t19 << 1)) <= (s32)r7) {
        t20 = *G<u8>(r4 + 0x1e);
        r0 = t20;
        if (t20 != 0) {
            *G<u32>(fr + 0) = 1;
            t24 = vcallx(*G<u32>(r4 + 0x18), 5, r8, r2, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t24;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x235474: machine-generated draft
GFUNC(0x235474, u32, sub_235474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x14);
    t4 = vcallx(t1, 4, *G<u32>(*G<u32>(t1) + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
    return vcall(*G<u32>(r0 + 0x18), 4, 0, 0, 0);
}

// 0x2354a0: machine-generated draft
// not decompiled yet: sub_321E1C
GFUNC(0x2354a0, u32, sub_2354A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t9{};
    t1 = *G<u16>(r0 + 0xe);
    t2 = (u32)sub_321E1C(r2, t1);
    t3 = xr.r1;
    r5 = r0;
    r9 = r1;
    r6 = 0;
    r8 = r3;
    r7 = 0;
    r2 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t1 - 1;
    r1 = t3;
    r3 = 0;
    if ((t1 - 1) == t3) {
        t4 = *G<u8>(r5 + 0x1e);
        r0 = t4;
        r6 = ((t4 != 0) ? 1 : r6);
    }
    t5 = *G<u16>(r5 + 0x1c);
    t9 = vcall(*G<u32>((r5 + ((((s32)t5 <= (s32)r4) ? 1 : r7) << 2)) + 0x14), 2, r9, (((s32)t5 <= (s32)r4) ? (r1 - t5) : r4), r8);
    r0 = t9;
    r3 = 0;
    r5 = r5 + ((((s32)t5 <= (s32)r4) ? 1 : r7) << 2);
    r2 = 0;
    r14 = 0;
    r7 = (((s32)t5 <= (s32)r4) ? 1 : r7);
    r4 = (((s32)t5 <= (s32)r4) ? (r1 - t5) : r4);
    r1 = 0;
    if (r6 != 0) {
        return vcall(*G<u32>(r5 + 0x14), 2, r9, r4 + 1, r8);
    }
    return r0;
}

// 0x235540: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x235540, u32, sub_235540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cce64;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x235550: machine-generated draft
// not decompiled yet: sub_2F369C
GFUNC(0x235550, u32, sub_235550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    if (r1 != 0) return ((r1 != 0) ? 0 : r0);
    r0 = ((r1 != 0) ? 0 : r0);
    t1 = (u32)sub_2F369C(r0, 0, 0, r3, f0, f1);
    return 1;
}

// 0x235570: machine-generated draft
// not decompiled yet: sub_2F3560, sub_321AB0
GFUNC(0x235570, u32, sub_235570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F3560(r0, 0, 0, r3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x235580: machine-generated draft
// not decompiled yet: sub_21C4BC, sub_2D2654, sub_2D5C7C, sub_2E6794, sub_2E8EFC, sub_2E8F8C, sub_2EDBA8, sub_2EDFAC, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EEFB4, sub_2F05B8, sub_2F086C, sub_2F0E84, sub_2F484C, sub_2F5220, sub_2F58AC, sub_2F9778, sub_2F9844, sub_2FD338, sub_300C6C, sub_303F0C, sub_303F58, sub_306494, sub_307DC4, sub_307DD0, sub_30804C, sub_30845C, sub_308710, sub_308C28, sub_308CEC, sub_308F64, sub_3091B4, sub_30921C, sub_309330, sub_3154A4, sub_31B9F4
GFUNC(0x235580, u32, sub_235580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t114{}, t115{}, t117{}, t118{}, t12{}, t120{}, t121{}, t122{}, t124{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t62{}, t63{}, t64{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t99{};
    bool cnd_235794{}, cnd_2358f8{}, cnd_2359e4{}, cnd_235a4c{};
    const Frame fr(392);   // 392 bytes of locals
    t1 = (u32)sub_21C4BC(r0 + 0x10, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x530640;
    f19 = 3700.0f;
    f20 = 3800.0f;
    f21 = 3650.0f;
    f18 = 4450.0f;
    f22 = 3850.0f;
    f17 = 4500.0f;
    f24 = 3750.0f;
    f16 = 0.0f;
    f23 = 1.0f;
    r5 = 0;
    r8 = fr + 0x38;
    r0 = t1;
L_2355c8:
    t2 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = t2;
    r6 = (r5 + (r5 << 1)) + r4;
    if (t2 != 0) {
        t4 = (u32)sub_2F086C(*G<u8>(r6 + 0x14));
        t5 = (u32)sub_30845C(fr + 0xe4, t4, 0, 0, f0);
        t7 = (u32)sub_2F0E84(0, r5, 1);
        t8 = (u32)sub_308C28(fr + 0xe4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = *G<u8>(r6 + 0x15);
        r0 = t10;
        r1 = t9;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t10 != 0) {
            t11 = *G<u8>(r6 + 0x14);
            *G<float>(fr + 0x38) = f19;
            *G<float>(fr + 0x44) = f20;
            *G<float>(fr + 0x3c) = f16;
            *G<float>(fr + 0x40) = f17;
            *G<float>(fr + 0x50) = f21;
            *G<float>(fr + 0x48) = f16;
            *G<float>(fr + 0x4c) = f17;
            *G<float>(fr + 0x54) = f16;
            *G<float>(fr + 0x58) = f18;
            *G<float>(fr + 0x5c) = f22;
            *G<float>(fr + 0x60) = f16;
            *G<float>(fr + 0x64) = f18;
            t12 = (u32)sub_2F086C(t11);
            t13 = (u32)sub_30845C(fr + 0, t12, 0, 0, f0);
            t14 = *G<u8>(r4 + 0x15);
            t15 = *G<u8>(r4 + 0x18);
            t16 = *G<u8>(r4 + 0x1b);
            t17 = ((t15 != 0) ? (((t14 != 0) ? 1 : 0) + 1) : ((t14 != 0) ? 1 : 0));
            t18 = *G<u8>(r4 + 0x1e);
            t19 = ((t18 != 0) ? (((t16 != 0) ? (t17 + 1) : t17) + 1) : ((t16 != 0) ? (t17 + 1) : t17));
            r0 = t19;
            r1 = t18;
            r6 = r4 + 0x10;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            if (t19 == 1) goto L_235730;
            t20 = *G<u32>(r6 + 0xc4);
            r0 = fr + 0;
            r1 = r8 + ((t20 + (t20 << 1)) << 2);
        L_2356b4:
            t21 = (u32)sub_307DD0(r0, r1);
            t22 = (u32)sub_308C28(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            t24 = (u32)sub_308CEC(fr + 0, 0);
            t25 = (u32)sub_2D5C7C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t26 = (u32)sub_2E8F8C(fr + 0, 0, 0, 0, f16, 0.0f);
            t27 = (u32)sub_3091B4(fr + 0, 0, 0, 0, f16);
            t28 = (u32)sub_2E6794(fr + 0, 1, 0, 0, 0.0f);
            t29 = (u32)sub_2F9844(fr + 0, 7, 0, 0, f23, f16, 0, 0, 0.0f, 0.0f);
            *G<u32>(r6 + 0xc4) = *G<u32>(r6 + 0xc4) + 1;
            t31 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t32 = xr.r1;
            r0 = t31;
            r1 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_23578c;
        L_235730:
            *G<float>(fr + 0x100) = f24;
            *G<float>(fr + 0x104) = f16;
            *G<float>(fr + 0x108) = f17;
            r2 = fr + 0x104;
            r1 = fr + 0x100;
            r0 = fr + 0;
            goto L_2356b4;
        }
        t33 = (u32)sub_306494();
        t34 = *G<u32>(t33 + 0x10);
        t35 = (u32)sub_306494();
        t37 = *G<u32>(*G<u32>(t35 + 0x10) + 0x18);
        *G<float>(fr + 0x128) = f16;
        *G<u32>(fr + 0x12c) = t37;
        *G<float>(fr + 0x130) = f16;
        t38 = (u32)sub_3154A4(t34 + 0x14, fr + 0x128, fr + 0x134);
        t39 = (u32)sub_307DD0(fr + 0xe4, fr + 0x134);
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t34;
    L_23578c:
        t40 = (u32)sub_30804C(fr + 0xe4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t41 = xr.r1;
        r0 = t40;
        r1 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_235794 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_235794) goto L_2355c8;
    t42 = *G<u32>(0x4d1894);
    t43 = *G<u32>(0x4d1898);
    t44 = *G<u32>(0x4d189c);
    t45 = *G<u32>(0x4d18a0);
    *G<u32>(fr + 0x88) = t42;
    *G<u32>(fr + 0x8c) = t43;
    *G<u32>(fr + 0x90) = t44;
    *G<u32>(fr + 0x94) = t45;
    r3 = t45;
    r6 = fr + 0x88;
    f18 = 20.0f;
    f17 = 0.05000000074505806f;
    r0 = t42;
    r1 = t43;
    r2 = t44;
    r5 = 0;
    f19 = 0.4000000059604645f;
L_2357c0:
    t46 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = (r5 + (r5 << 1)) + r4;
    r1 = t46;
    if (t46 != 0) {
        t48 = (u32)sub_2F086C(*G<u8>(r0 + 0x14));
        t49 = (u32)sub_30845C(fr + 0x1c, t48, 0, 0, f0);
        t50 = (u32)sub_308C28(fr + 0x1c, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t52 = (u32)sub_308CEC(fr + 0x1c, 0);
        t53 = (u32)sub_2D5C7C(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t54 = (u32)sub_307DC4(r4 + 0x20);
        t55 = (u32)sub_309330(fr + 0x1c);
        t56 = (u32)sub_3154A4(t54, t55, fr + 0x74);
        t57 = (u32)sub_309330(fr + 0x1c);
        *G<float>(fr + 0x98) = f16;
        *G<float>(fr + 0x9c) = f18;
        *G<float>(fr + 0xa0) = f16;
        t58 = (u32)sub_31B9F4(t57, fr + 0x98, fr + 0xcc);
        *G<float>(fr + 0xa4) = *G<float>(fr + 0x74) * f17;
        *G<float>(fr + 0xa8) = *G<float>(fr + 0x78) * f17;
        *G<float>(fr + 0xac) = *G<float>(fr + 0x7c) * f17;
        t62 = (u32)sub_31B9F4(fr + 0xcc, fr + 0xa4, fr + 0xd8);
        t63 = (u32)sub_307DD0(r4 + 0xbc, fr + 0xd8);
        t64 = (u32)sub_30921C(r4 + 0xbc, 0, 0, 0, f23, f16, 0, 0, 0.0f, 0.0f);
        t67 = (u32)sub_2F484C(0x4b, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t68 = (u32)sub_300C6C(fr + 0x1c, 0, 0, 0, f23, f23, 0, 0, f16);
        t69 = (u32)sub_30804C(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t71 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        r0 = t71;
        r6 = r4 + 0x10;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r8 = fr + 0xcc;
        r10 = t54;
    }
    cnd_2358f8 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_2358f8) goto L_2357c0;
    t72 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t73 = (u32)sub_308F64(fr + 0xb0);
    r0 = t73;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r5 = 1;
L_235920:
    t74 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = (r5 + (r5 << 1)) + r4;
    r1 = t74;
    if (t74 != 0) {
        t76 = (u32)sub_2F086C(*G<u8>(r0 + 0x14));
        t77 = (u32)sub_30845C(fr + 0xe4, t76, 0, 0, f0);
        t78 = (u32)sub_2F9844(fr + 0xe4, 0xf, 0, 0, f23, f16, 0, 0, f2, f3);
        t79 = (u32)sub_308CEC(fr + 0xe4, 1);
        r0 = fr + 0xe4;
        r1 = 1;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        goto L_2359b4;
    L_2359b4:
        t80 = (u32)sub_2D5C7C(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t80;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 == 0) {
            t82 = (u32)sub_308710(fr + 0xb0, *G<u32>(fr + 0xe8), 0, 0, f0);
            r0 = t82;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r6 = 1;
        }
        t83 = (u32)sub_30804C(fr + 0xe4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t84 = xr.r1;
        r0 = t83;
        r1 = t84;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_2359e4 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_2359e4) goto L_235920;
    t85 = (u32)sub_2F9778(fr + 0xb0, 0x3e);
    r1 = 0;
    r0 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 1;
L_235a00:
    t86 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = (r5 + (r5 << 1)) + r4;
    r1 = t86;
    if (t86 != 0) {
        t88 = (u32)sub_2F086C(*G<u8>(r0 + 0x14));
        t89 = (u32)sub_30845C(fr + 0xe4, t88, 0, 0, f0);
        t90 = (u32)sub_2F9844(fr + 0xe4, 1, 0, 0, f23, f16, 0, 0, f2, f3);
        t91 = (u32)sub_30804C(fr + 0xe4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t92 = xr.r1;
        r0 = t91;
        r1 = t92;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    cnd_235a4c = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_235a4c) goto L_235a00;
    t93 = *G<u8>(r4 + 0x21);
    t94 = *G<u8>(r4 + 0x1e);
    t95 = *G<u8>(r4 + 0x1b);
    t97 = ((*G<u8>(r4 + 0x18) != 0) ? 1 : ((t95 != 0) ? 2 : ((t94 != 0) ? 3 : ((t93 != 0) ? 4 : r7))));
    t99 = (u32)sub_2F086C(*G<u8>(((t97 + (t97 << 1)) + r4) + 0x14));
    t100 = (u32)sub_30845C(fr + 0x10c, t99, 0, 0, f0);
    t101 = (u32)sub_2EE83C(fr + 0x10c, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
    *G<u8>(fr + 0x124) = 0;
    t102 = (u32)sub_2F9844(fr + 0x10c, 0x1f, 1, 0, f23, f16, 0, 0, 0.0f, 0.0f);
    t104 = (u32)sub_2FD338(*G<u32>((fr + 0x88) + (t97 << 2)), 0, 0, 0, 0.20000000298023224f, 0.0f);
    t105 = (u32)sub_303F58(2, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
    t106 = (u32)sub_303F0C();
    t107 = (u32)sub_2E8EFC(r4 + 0x20, 0);
    t108 = (u32)sub_2EDBA8(r4 + 0x20, 2, 0, 0, f16);
    t109 = (u32)sub_2EE858(r4 + 0x20, 0, 0, 0, 0.0f, 0.0f);
    t110 = (u32)sub_2EE344(r4 + 0x20);
    t111 = (u32)sub_2EEFB4(1);
    t114 = (u32)sub_2D2654(*G<u32>(r9) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t115 = *G<u32>(r9);
    t117 = (u32)sub_2F58AC(t115 + 0x404, *G<u32>(t115 + 0xa3c), 0, 0);
    t118 = (u32)(s32)*G<s8>(0x537869);
    t120 = (u32)sub_2F05B8(0, t118);
    t121 = (u32)sub_2EDFAC(4, 0);
    t122 = (u32)sub_30804C(fr + 0x10c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t124 = (u32)sub_30804C(fr + 0xb0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t124;
}

// 0x235bd0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x235bd0, u32, sub_235BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cb708;
    *G<u32>(r0 + 0x10) = 0x4caec0;
    t1 = (u32)sub_309284(r0 + 0xbc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x20, 0, 0, 0);
}

// 0x235c04: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F97E8, sub_2F9844, sub_306494, sub_30804C, sub_30845C
GFUNC(0x235c04, u32, sub_235C04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2EE7A0(fr + 4, r0 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_2F97E8(0x1c5f, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t6 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t6;
}

// 0x235c94: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x235c94, u32, sub_235C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x235cb4: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F97E8, sub_2F9844, sub_306494, sub_30804C, sub_30845C, sub_308494
GFUNC(0x235cb4, u32, sub_235CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_308494(1);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 >= 2) {
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 4, t3, 0, 0, f0);
        t5 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        t6 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
        t7 = (u32)sub_2F97E8(0x1c60, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t8 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x235d54: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x235d54, u32, sub_235D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x235d74: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F97E8, sub_2F9844, sub_306494, sub_307C54, sub_30804C, sub_30845C
GFUNC(0x235d74, u32, sub_235D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_307C54(0x117);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 4, t3, 0, 0, f0);
        t5 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        t6 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
        t7 = (u32)sub_2F97E8(0x1c64, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t8 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x235e18: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x235e18, u32, sub_235E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x235e38: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F97E8, sub_2F9844, sub_306494, sub_30804C, sub_30845C, sub_308EA4
GFUNC(0x235e38, u32, sub_235E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_308EA4(0x15, 0);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 4, t3, 0, 0, f0);
        t5 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        t6 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
        t7 = (u32)sub_2F97E8(0x1c65, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t8 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x235edc: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x235edc, u32, sub_235EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x235efc: machine-generated draft
// not decompiled yet: sub_1D2878, sub_2FD338
GFUNC(0x235efc, u32, sub_235EFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_1D2878(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    return sub_2FD338(0x1d25, 0, 0, 0, 0.20000000298023224f, 0.0f);
}

// 0x235f28: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x235f28, u32, sub_235F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x235f2c: machine-generated draft
// not decompiled yet: sub_1D2878, sub_2FD338, sub_308494, sub_30A218
GFUNC(0x235f2c, u32, sub_235F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1D2878(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_30A218(0x18);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.20000000298023224f;
    if (t2 == 2) {
        t3 = (u32)sub_30A218(0x1c);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 2) {
            t4 = (u32)sub_30A218(0x1d);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 2) {
                t5 = (u32)sub_30A218(0x19);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 == 2) goto L_235fd4;
            }
        }
    }
    t6 = (u32)sub_308494(0xa);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 2) goto L_235ff4;
    t8 = (u32)sub_308494(9);
    t9 = xr.r1;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 3) goto L_236014;
    t10 = (u32)sub_308494(2);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f16;
    if (t10 < 3) goto L_236034;
    return sub_2FD338(0x1d2b, r1, r2, r3, f0, f1);
L_235fd4:
    return sub_2FD338(0x1d2e, 0, 0, 0, f16, f1);
L_235ff4:
    return sub_2FD338(0x1d2d, 0, 0, 0, f16, f1);
L_236014:
    return sub_2FD338(0x1d2c, 0, 0, 0, f16, f1);
L_236034:
    return sub_2FD338(0x1d2a, r1, r2, r3, f0, f1);
}

// 0x23605c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23605c, u32, sub_23605C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x236060: machine-generated draft
GFUNC(0x236060, u32, sub_236060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x236064: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x236064, u32, sub_236064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x236068: machine-generated draft
GFUNC(0x236068, u32, sub_236068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23606c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23606c, u32, sub_23606C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x236070: machine-generated draft
// not decompiled yet: sub_2B436C, sub_2B4594, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_2F22D0, sub_2F767C, sub_30A05C, sub_30B9E4, sub_30BD98, sub_3175E4, sub_317FC8, sub_320C24
GFUNC(0x236070, u32, sub_236070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t100{}, t101{}, t104{}, t105{}, t111{}, t112{}, t114{}, t115{}, t117{}, t118{}, t119{}, t120{}, t125{}, t127{}, t129{}, t130{}, t133{}, t134{}, t140{}, t143{}, t146{}, t147{}, t148{}, t149{}, t15{}, t152{}, t153{}, t154{}, t16{}, t160{}, t161{}, t163{}, t164{}, t166{}, t167{}, t169{}, t17{}, t170{}, t172{}, t173{}, t176{}, t177{}, t18{}, t183{}, t184{}, t186{}, t187{}, t189{}, t19{}, t190{}, t191{}, t192{}, t197{}, t199{}, t20{}, t201{}, t202{}, t205{}, t206{}, t21{}, t212{}, t215{}, t218{}, t219{}, t22{}, t220{}, t222{}, t223{}, t224{}, t225{}, t226{}, t229{}, t23{}, t230{}, t236{}, t237{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t25{}, t250{}, t251{}, t252{}, t253{}, t254{}, t256{}, t257{}, t258{}, t259{}, t26{}, t260{}, t261{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t272{}, t273{}, t275{}, t276{}, t277{}, t279{}, t28{}, t29{}, t3{}, t31{}, t33{}, t35{}, t37{}, t39{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t63{}, t64{}, t7{}, t70{}, t71{}, t73{}, t74{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t85{}, t86{}, t87{}, t89{}, t90{}, t92{}, t93{}, t95{}, t96{}, t98{}, t99{};
    u64 t51{}, t52{};
    float t107{}, t108{}, t109{}, t110{}, t12{}, t121{}, t122{}, t123{}, t13{}, t131{}, t137{}, t138{}, t139{}, t156{}, t157{}, t158{}, t159{}, t179{}, t180{}, t181{}, t182{}, t193{}, t194{}, t195{}, t203{}, t209{}, t210{}, t211{}, t232{}, t233{}, t234{}, t235{}, t280{}, t281{}, t282{}, t283{}, t66{}, t67{}, t68{}, t69{};
    bool cnd_236110{}, cnd_236278{}, cnd_2369a0{};
    const Frame fr(216);   // 216 bytes of locals
    *G<u32>(fr + 0xc) = 0x3562d000;
    *G<u32>(fr + 0x10) = 0x236428;
    *G<u32>(fr + 0x14) = 0x6000;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1b) = 6;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 0x3562d000);
    *G<u32>(r0 + 0x35c) = t1;
    t3 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x28) = 3 - (u32)((s32)((t3 - 1) + ((t3 - 1) >> 0x1f)) >> 1);
    t5 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x2c) = t6 + t5;
    r6 = 0x236428;
    r8 = 0x6000;
    r7 = 0x51b5a8;
    r3 = 0;
    r4 = r0;
    r1 = t5;
    r2 = 0;
    r14 = 0;
    r10 = 0x530640;
    r5 = 0;
    r0 = t6 + t5;
L_236110:
    t7 = *G<u32>(r4 + 0x35c);
    t8 = *G<u32>(r7 + (r5 << 2));
    t10 = (u32)sub_2E9824(*G<u32>(t7 + 4), t8, 0, 0, f0, f1, 0, 0, f2, f3);
    t12 = xr.s2;
    t13 = xr.s3;
    *G<u8>(t10 + 0xb7) = *G<u8>(t10 + 0xb7) & 0xfe;
    t15 = *G<u32>(t7 + 4);
    t16 = *G<u8>(t15 + 0x1cf);
    *G<u8>(t15 + 0x1cf) = t16 | 4;
    cnd_236110 = (s32)(r5 + 1) < (s32)8;
    r6 = t7;
    r1 = t16 | 4;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t12;
    f3 = t13;
    r5 = r5 + 1;
    if (cnd_236110) goto L_236110;
    t17 = *G<u32>(0x236444);
    t18 = *G<u32>(0x236448);
    *G<u32>(fr + 0x40) = t17;
    *G<u32>(fr + 0x44) = t18;
    t19 = *G<u32>(0x23644c);
    t20 = *G<u32>(0x236450);
    *G<u32>(fr + 0x78) = t19;
    *G<u32>(fr + 0x7c) = t20;
    t21 = *G<u32>(0x236454);
    t22 = *G<u32>(0x236458);
    *G<u32>(fr + 0x70) = t21;
    *G<u32>(fr + 0x74) = t22;
    t23 = *G<u32>(0x23645c);
    t24 = *G<u32>(0x236460);
    *G<u32>(fr + 0x68) = t23;
    *G<u32>(fr + 0x6c) = t24;
    t25 = *G<u32>(0x236464);
    t26 = *G<u32>(0x236468);
    *G<u32>(fr + 0x60) = t25;
    *G<u32>(fr + 0x64) = t26;
    t27 = *G<u32>(0x23646c);
    t28 = *G<u32>(0x236470);
    *G<u32>(fr + 0x58) = t27;
    *G<u32>(fr + 0x5c) = t28;
    t29 = *G<u8>(fr + 0x46);
    *G<u8>(fr + 0x46) = *G<u32>(fr + 0x28) + t29;
    t31 = *G<u8>(fr + 0x7c);
    *G<u8>(fr + 0x7c) = *G<u32>(fr + 0x28) + t31;
    t33 = *G<u8>(fr + 0x75);
    *G<u8>(fr + 0x75) = *G<u32>(fr + 0x28) + t33;
    t35 = *G<u8>(fr + 0x6d);
    *G<u8>(fr + 0x6d) = *G<u32>(fr + 0x28) + t35;
    t37 = *G<u8>(fr + 0x66);
    *G<u8>(fr + 0x66) = *G<u32>(fr + 0x28) + t37;
    t39 = *G<u8>(fr + 0x5e);
    *G<u8>(fr + 0x5e) = *G<u32>(fr + 0x28) + t39;
    t42 = (u32)sub_2F22D0(*G<u32>(r10) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r5 = 1;
    r11 = fr + 0x40;
    r7 = t20;
    r9 = 0;
    r0 = (((s32)t42 <= (s32)0) ? 0 : t42);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r8 = 0;
    r6 = 1;
    r14 = 0;
    if ((s32)t42 > (s32)0) {
    L_236228:
        t44 = (u32)sub_30A05C(*G<u32>(r10) + 0xba8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
        t45 = (u32)sub_2B4594(t44);
        t46 = (u32)(s32)*G<s8>(t44 + 0xc);
        r0 = ((r5 > t45) ? r5 : t45);
        r1 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t44;
        r6 = (((s32)t46 >= (s32)0x63) ? 0x186a0 : r6);
        r5 = ((r5 > t45) ? r5 : t45);
        if ((s32)t46 < (s32)0x63) {
            t47 = (u32)sub_2F767C(r7);
            t48 = xr.r1;
            r0 = ((r6 > t47) ? r6 : t47);
            r1 = t48;
            r2 = 0;
            r14 = 0;
            r6 = ((r6 > t47) ? r6 : t47);
        }
        t50 = (u32)sub_2F22D0(*G<u32>(r10) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_236278 = (s32)t50 > (s32)(r9 + 1);
        r0 = t50;
        r9 = r9 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_236278) goto L_236228;
        r1 = 0;
        r0 = 0;
        if (r5 == 0) goto L_2362bc;
    }
    r2 = 0xcccccccd;
L_2362ac:
    t51 = (u64)r2 * (u64)r5;
    r1 = r1 + 1;
    r12 = (u32)t51;
    r3 = (u32)(t51 >> 32);
    r5 = (u32)(t51 >> 32) >> 3;
    if (((u32)(t51 >> 32) >> 3) != 0) goto L_2362ac;
L_2362bc:
    r2 = ((r6 != 0) ? 0xcccccccd : r2);
    if (r6 != 0) {
    L_2362c8:
        t52 = (u64)r2 * (u64)r6;
        r0 = r0 + 1;
        r12 = (u32)t52;
        r3 = (u32)(t52 >> 32);
        r6 = (u32)(t52 >> 32) >> 3;
        if (((u32)(t52 >> 32) >> 3) != 0) goto L_2362c8;
    }
    t53 = *G<u32>(fr + 0x2c);
    t54 = *G<u32>(fr + 0x28);
    r2 = t53;
    r7 = t54;
    if ((s32)t54 >= (s32)t53) goto L_236a1c;
    *G<u32>(fr + 0x9c) = 7 - r0;
    *G<u32>(fr + 0x98) = 7 - r1;
    r1 = 7 - r1;
    r0 = 7 - r0;
L_2362f8:
    t56 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r8, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 1;
    t58 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x40, 0x23647c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x38) = 7;
    t59 = (u32)sub_317FC8(t58 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t60 = *G<u32>(t58 + 0x14);
    t63 = vcallx(t60, 4, *G<u32>(*G<u32>(t60) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t69 = xr.s3;
    t68 = xr.s2;
    t67 = xr.s1;
    t66 = xr.s0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t64 = *G<u32>(t58 + 0x14);
    t70 = (u32)sub_2D97B8(t58 + 0x18, t64, *G<u32>(fr + 0x38), r8, t66, t67, *G<u32>(fr + 0), *G<u32>(fr + 4), t68, t69, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t71 = *G<u8>(t58 + 0x11c);
    r0 = t71;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 1;
    r6 = t56;
    r5 = t58;
    r10 = 0;
    r11 = 0;
    if (t71 != 0) {
        t73 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r5 + 0x44) = 3;
    t74 = (u32)sub_2D8698(r5, 0);
    t76 = (u32)sub_2D9480(r5, 1);
    t77 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = 1;
    t79 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x78, 0x23647c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x3c) = 0x2980;
    t80 = (u32)(s32)*G<s8>(r6 + 0xd);
    *G<u32>(fr + 0x20) = t80;
    t81 = (u32)sub_317FC8(t79 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t82 = *G<u32>(t79 + 0x14);
    t85 = vcallx(t82, 4, *G<u32>(*G<u32>(t82) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t283 = xr.s3;
    t282 = xr.s2;
    t281 = xr.s1;
    t280 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t86 = *G<u32>(t79 + 0x14);
    r0 = t79 + 0x18;
    r1 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t280;
    f1 = t281;
    f2 = t282;
    f3 = t283;
    r5 = t79;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    goto L_236480;
L_236480:
    t87 = *G<u32>(fr + 0x3c);
    t89 = (u32)sub_2D97B8(r0, r1, t87, *G<u32>(fr + 0x20), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t90 = *G<u8>(r5 + 0x11c);
    r2 = 0;
    r3 = 0;
    r0 = t90;
    r1 = 0;
    r14 = 0;
    if (t90 != 0) {
        t92 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = t92;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r5 + 0x44) = 3;
    t93 = (u32)sub_2D8698(r5, 1);
    t95 = (u32)sub_2D9480(r5, 1);
    t96 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = 1;
    t98 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x70, 0x23647c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t99 = (u32)sub_2B4594(r6);
    *G<u32>(fr + 0x48) = t99;
    t100 = (u32)sub_317FC8(t98 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t101 = *G<u32>(t98 + 0x14);
    t104 = vcallx(t101, 4, *G<u32>(*G<u32>(t101) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t110 = xr.s3;
    t109 = xr.s2;
    t108 = xr.s1;
    t107 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t105 = *G<u32>(t98 + 0x14);
    t111 = (u32)sub_2D97B8(t98 + 0x18, t105, 0x2ae8, *G<u32>(fr + 0x48), t107, t108, *G<u32>(fr + 0), *G<u32>(fr + 4), t109, t110, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t112 = *G<u8>(t98 + 0x11c);
    r0 = t112;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t98;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    if (t112 != 0) {
        t114 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r5 + 0x44) = 3;
    t115 = (u32)sub_2D8698(r5, 1);
    t117 = (u32)sub_2D9480(r5, 1);
    t118 = (u32)sub_2D95BC(r5, 0x13);
    t119 = *G<u32>(r5 + 0xc);
    t120 = *G<u32>(r5 + 8);
    t121 = *G<float>(t119 + 0x28);
    t122 = *G<float>(t119 + 0x2c);
    t123 = *G<float>(t119 + 0x30);
    t125 = (u32)sub_3175E4(0, 0);
    t127 = *G<u8>(*G<u32>(t120 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t125 >> 0x10) >> 1);
    r1 = t127;
    r2 = t125;
    r3 = 0;
    r14 = 0;
    r9 = t120;
    f16 = t121;
    f17 = t122;
    f18 = t123;
    r11 = (u32)((s32)t125 >> 0x10);
    r10 = (u32)((s32)(u32)(s32)(s16)t125 >> 1);
    if (t127 == 0) goto L_236b08;
    t129 = (u32)sub_3175E4(0, 1);
    t130 = *G<u32>(r9 + 4);
    t131 = *G<float>(t130 + 0xdc);
    r0 = r11 + (u32)((s32)t129 >> 0x11);
    r1 = t130;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t131) - (float)(s32)(r11 + (u32)((s32)t129 >> 0x11));
    f1 = f17 - t131;
    f16 = f16 + (float)(s32)r10;
L_236608:
    t133 = (u32)sub_30BD98(*G<u32>(0x540ad8), 3);
    t134 = (u32)sub_30B9E4(t133, 0x30);
    *G<float>(fr + 0x80) = (float)(s32)(t134 * *G<u32>(fr + 0x98)) + f16;
    *G<float>(fr + 0x84) = -f0;
    *G<float>(fr + 0x88) = f18;
    t137 = subf_30AE2C(*G<u32>(r5 + 8), fr + 0x80);
    t138 = xr.s1;
    t139 = xr.s2;
    t140 = *G<u32>(r5 + 0xc);
    *G<float>(t140 + 0x28) = t137;
    *G<float>(t140 + 0x2c) = t138;
    *G<float>(t140 + 0x30) = t139;
    *G<u8>(t140 + 0xb7) = *G<u8>(t140 + 0xb7) & 0xcf;
    t143 = *G<u32>(*G<u32>(r5 + 8) + 4);
    *G<u8>(t143 + 0x1cf) = *G<u8>(t143 + 0x1cf) | 4;
    *G<u32>(fr + 0) = 1;
    t146 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x68, 0x23647c, 1, t137, t138, *G<u32>(fr + 0), 0, t139, 0.0f);
    *G<u32>(fr + 0x38) = 4;
    t147 = (u32)sub_2B4594(r6);
    *G<u32>(fr + 0x3c) = t147;
    t148 = (u32)sub_317FC8(t146 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t149 = *G<u32>(t146 + 0x14);
    t152 = vcallx(t149, 4, *G<u32>(*G<u32>(t149) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t159 = xr.s3;
    t158 = xr.s2;
    t157 = xr.s1;
    t156 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t153 = *G<u32>(t146 + 0x14);
    t154 = *G<u32>(fr + 0x38);
    t160 = (u32)sub_2D97B8(t146 + 0x18, t153, t154, *G<u32>(fr + 0x3c), t156, t157, *G<u32>(fr + 0), *G<u32>(fr + 4), t158, t159, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t161 = *G<u8>(t146 + 0x11c);
    r0 = t161;
    r1 = 0;
    f17 = -f0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t146;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    if (t161 != 0) {
        t163 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r5 + 0x44) = 3;
    t164 = (u32)sub_2D8698(r5, 2);
    t166 = (u32)sub_2D9480(r5, 1);
    t167 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = 1;
    t169 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x60, 0x23647c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t170 = (u32)sub_2F767C(r6);
    *G<u32>(fr + 0x48) = t170;
    t172 = (u32)sub_317FC8(t169 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t173 = *G<u32>(t169 + 0x14);
    t176 = vcallx(t173, 4, *G<u32>(*G<u32>(t173) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t182 = xr.s3;
    t181 = xr.s2;
    t180 = xr.s1;
    t179 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t177 = *G<u32>(t169 + 0x14);
    t183 = (u32)sub_2D97B8(t169 + 0x18, t177, 0x2ae9, *G<u32>(fr + 0x48), t179, t180, *G<u32>(fr + 0), *G<u32>(fr + 4), t181, t182, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t184 = *G<u8>(t169 + 0x11c);
    r0 = t184;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t169;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    if (t184 != 0) {
        t186 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t187 = (u32)sub_2D8698(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t189 = (u32)sub_2D9480(r5, 1);
    t190 = (u32)sub_2D95BC(r5, 0x13);
    t191 = *G<u32>(r5 + 0xc);
    t192 = *G<u32>(r5 + 8);
    t193 = *G<float>(t191 + 0x28);
    t194 = *G<float>(t191 + 0x2c);
    t195 = *G<float>(t191 + 0x30);
    t197 = (u32)sub_3175E4(0, 0);
    t199 = *G<u8>(*G<u32>(t192 + 4) + 0x1ce);
    r1 = t199;
    r0 = (u32)((s32)(u32)((s32)t197 >> 0x10) >> 1);
    r2 = t197;
    r3 = 0;
    r14 = 0;
    r9 = t192;
    f16 = t193;
    f17 = t194;
    f18 = t195;
    r11 = (u32)((s32)t197 >> 0x10);
    r10 = (u32)((s32)(u32)(s32)(s16)t197 >> 1);
    if (t199 == 0) goto L_236b24;
    t201 = (u32)sub_3175E4(0, 1);
    t202 = *G<u32>(r9 + 4);
    t203 = *G<float>(t202 + 0xdc);
    r0 = r11 + (u32)((s32)t201 >> 0x11);
    r1 = t202;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t203) - (float)(s32)(r11 + (u32)((s32)t201 >> 0x11));
    f1 = f17 - t203;
    f16 = f16 + (float)(s32)r10;
L_236864:
    t205 = (u32)sub_30BD98(*G<u32>(0x540ad8), 3);
    t206 = (u32)sub_30B9E4(t205, 0x30);
    *G<float>(fr + 0x8c) = (float)(s32)(t206 * *G<u32>(fr + 0x9c)) + f16;
    *G<float>(fr + 0x90) = -f0;
    *G<float>(fr + 0x94) = f18;
    t209 = subf_30AE2C(*G<u32>(r5 + 8), fr + 0x8c);
    t210 = xr.s1;
    t211 = xr.s2;
    t212 = *G<u32>(r5 + 0xc);
    *G<float>(t212 + 0x28) = t209;
    *G<float>(t212 + 0x2c) = t210;
    *G<float>(t212 + 0x30) = t211;
    *G<u8>(t212 + 0xb7) = *G<u8>(t212 + 0xb7) & 0xcf;
    t215 = *G<u32>(*G<u32>(r5 + 8) + 4);
    *G<u8>(t215 + 0x1cf) = *G<u8>(t215 + 0x1cf) | 4;
    *G<u32>(fr + 0) = 1;
    t218 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x58, 0x236bf0, 1, t209, t210, *G<u32>(fr + 0), 0, t211, 0.0f);
    t219 = *G<u8>(r6 + 0xc);
    r0 = t218;
    r1 = t219;
    f17 = -f0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t218;
    if (t219 == 0x63) goto L_236b40;
    t220 = (u32)sub_2F767C(r6);
    t222 = (u32)(s32)*G<s8>(r6 + 0xc);
    t223 = (u32)(s32)*G<s8>(r6 + 0xd);
    r0 = t222;
    r1 = t223;
    r2 = 0;
    r14 = 0;
    r9 = t220;
    r11 = ((t222 != t223) ? 0 : r11);
    if (t222 == t223) {
        t224 = (u32)sub_2B4594(r6);
        r0 = t224;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r11 = r9 - t224;
    }
    *G<u32>(fr + 0x38) = 4;
    t225 = (u32)sub_317FC8(r5 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t226 = *G<u32>(r5 + 0x14);
    t229 = vcallx(t226, 4, *G<u32>(*G<u32>(t226) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t235 = xr.s3;
    t234 = xr.s2;
    t233 = xr.s1;
    t232 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t230 = *G<u32>(r5 + 0x14);
    t236 = (u32)sub_2D97B8(r5 + 0x18, t230, *G<u32>(fr + 0x38), r11, t232, t233, *G<u32>(fr + 0), *G<u32>(fr + 4), t234, t235, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t237 = *G<u8>(r5 + 0x11c);
    r0 = t237;
    r6 = 0;
    r9 = 0;
    r10 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t237 != 0) {
        t239 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t240 = (u32)sub_2D8698(r5, 2);
    t241 = xr.r1;
    r1 = t241;
    r0 = t240;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2369a0:
    *G<u8>(r5 + 0x44) = 3;
    t242 = (u32)sub_2D9480(r5, 1);
    t243 = (u32)sub_2D95BC(r5, 0x13);
    *G<u8>(fr + 0x46) = *G<u8>(fr + 0x46) + 1;
    *G<u8>(fr + 0x7c) = *G<u8>(fr + 0x7c) + 1;
    *G<u8>(fr + 0x75) = *G<u8>(fr + 0x75) + 1;
    *G<u8>(fr + 0x66) = *G<u8>(fr + 0x66) + 1;
    *G<u8>(fr + 0x6d) = *G<u8>(fr + 0x6d) + 1;
    *G<u8>(fr + 0x5e) = *G<u8>(fr + 0x5e) + 1;
    t250 = *G<u32>(fr + 0x2c);
    cnd_2369a0 = (s32)(r7 + 1) < (s32)t250;
    r0 = t250;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r7 + 1;
    r8 = r8 + 1;
    if (cnd_2369a0) goto L_2362f8;
L_236a1c:
    t251 = (u32)sub_320C24(0x2d4, 0, 0, r3);
    t252 = xr.r1;
    r1 = t252;
    r0 = t251;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t251 != 0) {
        *G<u32>(fr + 0) = 1;
        t253 = *G<u32>(r4 + 0x35c);
        t254 = *G<u32>(fr + 0x28);
        t256 = (u32)sub_2B436C(r0, t253, t254, *G<u32>(fr + 0x2c), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t256;
        r14 = 0;
    }
    *G<u32>(r4 + 0x360) = r0;
    t257 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t258 = (u32)sub_320C24(0x2d4, 0, 0, 0);
    t259 = xr.r1;
    r1 = t259;
    r2 = 0;
    r0 = t258;
    r3 = 0;
    r14 = 0;
    if (t258 != 0) {
        *G<u32>(fr + 0) = 0;
        t260 = *G<u32>(r4 + 0x35c);
        t261 = *G<u32>(fr + 0x28);
        t263 = (u32)sub_2B436C(r0, t260, t261, *G<u32>(fr + 0x2c), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t263;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t264 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t265 = xr.r1;
    r0 = t264;
    r1 = ((t264 == 0) ? 0 : t265);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t264 == 0) goto L_236ba8;
    t266 = (u32)sub_2E970C(r0);
    r1 = t266;
    r3 = 0;
    r14 = 0;
    r0 = t266;
    if (t266 == 0) goto L_236ba8;
    t267 = *G<u32>(r4 + 0x224);
    if (t267 == 0) { *G<u32>(r1) = ((t267 == 0) ? 0 : r0); }
    r2 = t267;
    r0 = ((t267 == 0) ? 0 : r0);
    if (t267 == 0) goto L_236ba4;
    if (r2 == r1) goto L_236ba8;
    t268 = *G<u32>(r2);
    r0 = t268;
    if (t268 != 0) {
    L_236ad8:
        if (r0 == r1) goto L_236ba8;
        t269 = *G<u32>(r0);
        r2 = r0;
        r0 = t269;
        if (t269 != 0) goto L_236ad8;
    }
    *G<u32>(r1) = 0;
    if (r2 != 0) { *G<u32>(r2) = r1; }
    r0 = 0;
    if (r2 != 0) goto L_236ba8;
    goto L_236ba4;
L_236b08:
    f0 = f17 - (float)(s32)r0;
    f1 = (float)(s32)r10;
    f16 = f16 + (float)(s32)r10;
    goto L_236608;
L_236b24:
    f0 = f17 - (float)(s32)r0;
    f1 = (float)(s32)r10;
    f16 = f16 + (float)(s32)r10;
    goto L_236864;
L_236b40:
    t270 = (u32)sub_317FC8(r5 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t272 = (u32)sub_2D97B8(r5 + 0x18, *G<u32>(r5 + 0x14), 0x297f, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t273 = *G<u8>(r5 + 0x11c);
    r9 = 0x297f;
    r0 = t273;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t273 != 0) {
        t275 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t275;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t276 = (u32)sub_2D8698(r5, 1);
    t277 = xr.r1;
    r1 = t277;
    r0 = t276;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2369a0;
L_236ba4:
    *G<u32>(r4 + 0x224) = r1;
L_236ba8:
    *G<u32>(r1 + 0x6c) = *G<u32>(0x5409e8);
    *G<u32>(r1 + 8) = 0x236c00;
    *G<u32>(r1 + 0xc) = r4;
    *G<u8>(r4 + 0x364) = 0;
    t279 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t279 | 0x800;
    return t279 | 0x800;
}

// 0x236c00: machine-generated draft
GFUNC(0x236c00, u32, sub_236C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x364) = 1;
    return r0;
}

// 0x236c0c: machine-generated draft
// not decompiled yet: sub_320DD4
GFUNC(0x236c0c, u32, sub_236C0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x360);
    t2 = *G<u32>(t1 + 0x2c8);
    t3 = *G<u32>(t1 + 0x2cc);
    t4 = (u32)((s32)((t2 + t3) + ((t2 + t3) >> 0x1f)) >> 1) + ((u32)((s32)((t2 + t3) + ((t2 + t3) >> 0x1f)) >> 1) << 1);
    t5 = t1 + ((t4 + ((u32)((s32)((t2 + t3) + ((t2 + t3) >> 0x1f)) >> 1) << 3)) << 3);
    r5 = r0;
    r6 = 0x540948;
    r7 = 0x5408e8;
    r1 = t4 + ((u32)((s32)((t2 + t3) + ((t2 + t3) >> 0x1f)) >> 1) << 3);
    r2 = t4;
    r4 = t5;
    r0 = t1;
L_236c40:
    t6 = *G<u32>(r4 + 0x30);
    r0 = t6;
    if ((s32)t6 < (s32)0x3f400000) {
        t8 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t8;
        if ((t8 + 1) == 0) goto L_236c90;
    }
    t9 = *G<u8>(r5 + 0x364);
    r0 = t9;
    if (t9 != 1) {
    L_236c68:
        t11 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t11;
        if ((t11 + 1) == 0) {
            t13 = (u32)sub_320DD4(*G<u32>(r7));
            t14 = *G<u8>(r5 + 0x364);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 != 1) goto L_236c68;
        }
    }
    return r0;
L_236c90:
    t16 = (u32)sub_320DD4(*G<u32>(r7));
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_236c40;
}

// 0x236cac: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x236cac, u32, sub_236CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cb828;
    return t1;
}

// 0x236cc4: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x236cc4, u32, sub_236CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x236cd4: machine-generated draft
GFUNC(0x236cd4, u32, sub_236CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 8;
    return r0;
}

// 0x236ce0: machine-generated draft
GFUNC(0x236ce0, u32, sub_236CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 4;
    return r0;
}

// 0x236cec: machine-generated draft
// not decompiled yet: sub_2B42C0, sub_2C6F90, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_2F7DC4, sub_2F7DE4, sub_2FC3B4, sub_317FC8, sub_31F1A0, sub_320C24

// 0x2374e4: machine-generated draft
GFUNC(0x2374e4, u32, sub_2374E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 1;
    return r0;
}

// 0x2374f0: machine-generated draft
GFUNC(0x2374f0, u32, sub_2374F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 3;
    return r0;
}

// 0x2374fc: machine-generated draft
GFUNC(0x2374fc, u32, sub_2374FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 6;
    return r0;
}
