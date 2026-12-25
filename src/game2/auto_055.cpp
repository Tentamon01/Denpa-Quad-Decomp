// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2c472c: machine-generated draft
// not decompiled yet: sub_308C28, sub_308CEC
GFUNC(0x2c472c, u32, sub_2C472C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t7{}, t8{};
    t1 = (u32)sub_308C28(r0 + 0x258, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_308CEC(r0 + 0x258, 0);
    t7 = vcall(*G<u32>(r0 + 0x1b8), 3, 1);
    t8 = *G<u32>(r0 + 0x1b8);
    *G<u32>(t8 + 0xc) = *G<u32>(t8 + 0xc) | 0x80;
    return t8;
}

// 0x2c4774: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2E8DB8, sub_2ED210, sub_2ED2A4, sub_2ED7D4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2F3F24, sub_2F4BA4, sub_2F4CF8, sub_2F5220, sub_2F9844, sub_2FD338, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304448, sub_306494, sub_3064A4, sub_307B84, sub_30804C, sub_30845C
GFUNC(0x2c4774, u32, sub_2C4774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(216);   // 216 bytes of locals
    t1 = (u32)sub_307B84(fr + 4, 0, 1);
    t2 = (u32)sub_304448(fr + 4);
    t3 = (u32)sub_2EEA3C(fr + 4, 0, 0, 0);
    t4 = (u32)sub_2E8DB8(fr + 4, 8, 0, 0, 10.0f, 0.10000000149011612f);
    t5 = (u32)sub_303F58(2, 0, 0, 0, 0.800000011920929f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.800000011920929f;
    r0 = t5;
L_2c47cc:
    t6 = (u32)sub_2F3F24();
    r0 = t6;
    r1 = 0;
    r14 = 0;
    if (t6 != 0) {
        t7 = (u32)sub_2ED7D4(fr + 4, 0, 0, r3, 0.0f, f1);
        t8 = (u32)sub_2F4CF8();
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2c47cc;
    }
    t9 = (u32)sub_303FB4(0xb1, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t11 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t12 = (u32)sub_303EEC(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_303F0C();
    t15 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2EE8C4(fr + 4, 3, 0, 0, 1000.0f, f16);
    t19 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_306494();
    t23 = (u32)sub_30845C(fr + 0xa0, t22, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 1;
    t24 = (u32)sub_3064A4(fr + 0xa0, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
    t25 = (u32)sub_2F4BA4(fr + 0xa0);
    t26 = (u32)sub_2EE83C(fr + 0xa0, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    *G<u8>(fr + 0xb8) = 0;
    t27 = (u32)sub_2F9844(fr + 0xa0, 0x1f, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2E6794(fr + 0xa0, 1, 0, 0, 0.0f);
    t29 = (u32)sub_2FD338(r4, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t30 = (u32)sub_2EE83C(fr + 0xa0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t31 = (u32)sub_2EE500(fr + 4, 3, 0, 0, f16);
    t32 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_2EE344(fr + 4);
    t34 = (u32)sub_30804C(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    return t36;
}

// 0x2c49a4: machine-generated draft
// not decompiled yet: sub_3077C0, sub_309A20, sub_30A218
GFUNC(0x2c49a4, u32, sub_2C49A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_30A218(2);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x4d4));
    if (t4 > t1) { *G<u32>(t2 + 0x4dc) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0x4e4) = ((t4 > t1) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0x4d0, ((t4 <= t1) ? 0xffffffff : t1));
    *G<u32>(t2 + 0x4e0) = t5;
    t7 = (u32)sub_3077C0(6, 0);
    t8 = *G<u32>(t5);
    r0 = t7;
    r1 = t8 & 3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2 + 0x4d0;
    r4 = t5;
    if (t7 == (t8 & 3)) {
        t9 = (u32)sub_3077C0(6, 1);
        t10 = *G<u32>(r4);
        r1 = t10 << 0x1c;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == ((t10 << 0x1c) >> 0x1e)) {
            t11 = (u32)sub_3077C0(6, 2);
            t12 = *G<u32>(r4);
            r1 = t12 << 0x1a;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 == ((t12 << 0x1a) >> 0x1e)) {
                t13 = (u32)sub_3077C0(6, 3);
                t14 = *G<u32>(r4);
                r1 = t14 << 0x18;
                r0 = ((t13 == ((t14 << 0x18) >> 0x1e)) ? 1 : t13);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t13 == ((t14 << 0x18) >> 0x1e)) goto L_2c4a64;
            }
        }
    }
    r0 = 0;
L_2c4a64:
    return r0;
}

// 0x2c4a6c: machine-generated draft
// not decompiled yet: sub_3089DC, sub_30A218
GFUNC(0x2c4a6c, u32, sub_2C4A6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = (u32)sub_30A218(2);
    t3 = (u32)sub_3089DC(6, *G<u32>(0x4b86a0 + (t1 << 4)));
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x4b86a0 + (t1 << 4);
    if (t3 == 1) {
        t6 = (u32)sub_3089DC(6, *G<u32>(r4 + 4));
        t7 = xr.r1;
        r1 = t7;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 1) {
            t9 = (u32)sub_3089DC(6, *G<u32>(r4 + 8));
            t10 = xr.r1;
            r1 = t10;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 1) {
                t12 = (u32)sub_3089DC(6, *G<u32>(r4 + 0xc));
                t13 = xr.r1;
                r1 = t13;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 == 1) goto L_2c4ad4;
            }
        }
    }
    r0 = 0;
L_2c4ad4:
    return r0;
}

// 0x2c4adc: machine-generated draft
// not decompiled yet: sub_2C4C20, sub_2F9844, sub_306494, sub_30804C, sub_30845C
GFUNC(0x2c4adc, u32, sub_2C4ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x28);
    t2 = *G<u8>(t1 + 0x81);
    if (t2 == 0) { t3 = *G<u32>(t1 + 0x78); }
    if ((t2 == 0) && (((t2 == 0) ? t3 : t2) == 0)) { t4 = *G<u32>(t1 + 0x7c); }
    t5 = (((t2 == 0) && (((t2 == 0) ? t3 : t2) == 0)) ? t4 : ((t2 == 0) ? t3 : t2));
    r4 = r0;
    r1 = t5;
    r0 = t1;
    if (!(((t2 == 0) && (((t2 == 0) ? t3 : t2) == 0)) && (t5 == 0))) {
        t6 = *G<u8>(r0 + 0x80);
        r0 = t6;
        if (t6 == 0) {
            t7 = (u32)sub_306494();
            t8 = (u32)sub_30845C(fr + 0, t7, 0, 0, f0);
            t9 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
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
    return r0;
}

// 0x2c4b5c: machine-generated draft
// not decompiled yet: sub_2F04F0, sub_3077C0
GFUNC(0x2c4b5c, u32, sub_2C4B5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_3077C0(6, 4);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t1 > 3) ? 0 : t1);
    r0 = t1;
    if (t1 <= 3) {
        if (r4 != 0) {
            if (r4 == 1) goto L_2c4bc0;
            if (r4 == 2) goto L_2c4bdc;
            if (r4 != 3) goto L_2c4c08;
            goto L_2c4bf8;
        }
    }
    t2 = (u32)sub_2F04F0(6, 0, r5);
    r2 = 0;
    r1 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    goto L_2c4c08;
L_2c4bc0:
    t3 = (u32)sub_2F04F0(6, 1, r5);
    r2 = 0;
    r1 = 0;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    goto L_2c4c08;
L_2c4bdc:
    t4 = (u32)sub_2F04F0(6, 2, r5);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    goto L_2c4c08;
L_2c4bf8:
    t5 = (u32)sub_2F04F0(6, 3, r5);
    r2 = 0;
    r1 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
L_2c4c08:
    return sub_2F04F0(6, 4, (r4 + 1) & 0xff);
}

// 0x2c4c20: machine-generated draft
// not decompiled yet: sub_2B5180, sub_2E6808, sub_2F086C, sub_2F4CF8, sub_303FB4, sub_305688, sub_307DD8, sub_3084E0, sub_30921C, sub_3154A4, sub_315620, sub_318C50, sub_31B9F4
GFUNC(0x2c4c20, u32, sub_2C4C20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t25{}, t26{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t21{}, t28{}, t32{}, t9{};
    bool cnd_2c4ec8{};
    const Frame fr(232);   // 232 bytes of locals
    t1 = *G<u32>(r0 + 0x28);
    t2 = *G<u8>(t1 + 0x80);
    r10 = r0;
    r4 = t1;
    r0 = t2;
    if (t2 == 0) {
        t3 = (u32)sub_2F086C(0);
        r0 = t3;
        r1 = 0;
        r14 = 0;
        f17 = 0.0f;
        f16 = 1.0f;
        r11 = 1;
        if (t3 == 0) goto L_2c4ee8;
        t4 = *G<u32>(r0 + 0x10);
        t6 = (u32)sub_3154A4(t4 + 0x14, *G<u32>(r4 + 0x10) + 0x14, fr + 8);
        *G<float>(fr + 0xc) = f17;
        t7 = *G<u32>(fr + 8);
        r0 = t7;
        r1 = fr + 8;
        r2 = 0x3727c5ac;
        r14 = 0;
        if ((s32)t7 < (s32)0x3727c5ac) {
            r3 = r2 | (r2 << 0x1a);
            if (r0 < (r2 | (r2 << 0x1a))) {
                t8 = *G<u32>(fr + 0x10);
                r0 = t8;
                if ((s32)t8 < (s32)r2) {
                    if (r0 < r3) goto L_2c4d08;
                }
            }
        }
        t9 = subf_31548C(r1);
        t10 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t10 * (f16 / (!(t9 <= f17) ? sqrtf(t9) : f17));
        t11 = *G<float>(fr + 0xc);
        *G<float>(fr + 0xc) = t11 * (f16 / (!(t9 <= f17) ? sqrtf(t9) : f17));
        t12 = *G<float>(fr + 0x10);
        *G<float>(fr + 0x10) = t12 * (f16 / (!(t9 <= f17) ? sqrtf(t9) : f17));
        *G<float>(fr + 0x10) = (t12 * (f16 / (!(t9 <= f17) ? sqrtf(t9) : f17))) * 10.0f;
        *G<float>(fr + 8) = (t10 * (f16 / (!(t9 <= f17) ? sqrtf(t9) : f17))) * 10.0f;
        *G<float>(fr + 0xc) = (t11 * (f16 / (!(t9 <= f17) ? sqrtf(t9) : f17))) * 10.0f;
        r0 = fr + 8;
        r14 = 0;
        f0 = (t12 * (f16 / (!(t9 <= f17) ? sqrtf(t9) : f17))) * 10.0f;
        f1 = (t10 * (f16 / (!(t9 <= f17) ? sqrtf(t9) : f17))) * 10.0f;
        f2 = (t11 * (f16 / (!(t9 <= f17) ? sqrtf(t9) : f17))) * 10.0f;
        f18 = (!(t9 <= f17) ? sqrtf(t9) : f17);
        f3 = t12 * (f16 / (!(t9 <= f17) ? sqrtf(t9) : f17));
    L_2c4d08:
        t13 = *G<float>(fr + 8);
        t14 = *G<float>(fr + 0xc);
        t15 = *G<float>(fr + 0x10);
        r0 = fr + 8;
        f21 = t13;
        f22 = t14;
        f23 = t15;
    L_2c4d10:
        t16 = *G<u32>(r10 + 0x28);
        t17 = *G<u32>(t16 + 0x3c);
        r0 = t16;
        r2 = t17;
        if (t17 != 0) {
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = 0x3f800000;
            *G<u32>(fr + 8) = 0;
            *G<float>(fr + 0xc) = f21;
            *G<u32>(fr + 0x10) = 0;
            *G<u32>(fr + 0x14) = 0x3f800000;
            *G<u32>(fr + 0x18) = 0;
            *G<float>(fr + 0x1c) = f22;
            *G<u32>(fr + 0x20) = 0;
            *G<u32>(fr + 0x24) = 0;
            *G<u32>(fr + 0x28) = 0x3f800000;
            *G<float>(fr + 0x2c) = f23;
            t18 = (u32)sub_2E6808(r2, fr + 0);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t19 = (u32)sub_30921C(r10 + 0x10, 0x56, 0, r3, f16, f17, 0, 0, f2, f3);
        t21 = xr.s1;
        t22 = (u32)sub_303FB4(0x70, 0, 0, 0, 0.0f, t21, 0, 0, 0.0f, 0.0f);
        t23 = xr.r1;
        t25 = *G<u32>(*G<u32>(r10 + 0x28) + 0x10);
        *G<u32>(fr + 0xc) = t25;
        r2 = 0;
        r1 = t23;
        r0 = t25;
        r3 = 0;
        r14 = 0;
        r9 = 0x5408b0;
        f26 = 5.0f;
        f24 = 50.0f;
        f25 = 45.0f;
        f18 = 500.0f;
        f19 = -1000.0f;
        f20 = -1.0f;
        r7 = 0;
        r8 = fr + 0x10;
    L_2c4db0:
        t26 = (u32)sub_318C50(r10 + 0x10, 0x3e);
        r1 = 0;
        r0 = t26;
        r14 = 0;
        if (t26 == 0) goto L_2c4ef8;
        t28 = subf_2B52C4(*G<u32>(fr + 0xc), 0, 0, 0, f0);
        t30 = *G<u32>(*G<u32>(r10 + 0x28) + 0x3c);
        r0 = t30;
        r1 = 0;
        r14 = 0;
        f0 = f24 - t28 * f25;
        f1 = t28;
        if (t30 != 0) {
            t31 = (u32)sub_305688(r0, 0, 0, 0, f0);
            t32 = xr.s1;
            t33 = (u32)sub_3084E0();
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t32;
            r6 = t33;
            r4 = 0;
            if ((s32)t33 > (s32)0) {
            L_2c4e08:
                t34 = (u32)sub_2F086C(r4);
                t35 = *G<u32>(t34 + 0x10);
                *G<float>(fr + 0x4c) = f17;
                *G<float>(fr + 0x50) = f18;
                *G<float>(fr + 0x54) = f17;
                t36 = (u32)sub_31B9F4(t35 + 0x14, fr + 0x4c, fr + 0x78);
                *G<float>(fr + 0x58) = f17;
                *G<float>(fr + 0x5c) = f19;
                *G<float>(fr + 0x60) = f17;
                t37 = (u32)sub_31B9F4(fr + 0x78, fr + 0x58, fr + 0x84);
                *G<float>(fr + 0x28) = f20;
                *G<u8>(fr + 0x34) = r7;
                *G<u32>(fr + 0x2c) = r7;
                *G<u16>(fr + 0x30) = r7;
                *G<u8>(fr + 0x35) = r7;
                *G<u16>(fr + 0x32) = r7;
                *G<u8>(fr + 0x37) = r7;
                *G<u32>(fr + 0x38) = r7;
                *G<u32>(fr + 0) = r8;
                *G<u32>(fr + 4) = r7;
                t39 = (u32)sub_315620(*G<u32>(r9), fr + 0x78, fr + 0x84, 0xd, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t39;
                r1 = 0;
                r14 = 0;
                r5 = t34;
                r2 = 0;
                r3 = 0;
                if (t39 != 0) {
                    t40 = *G<u32>(r5 + 0x10);
                    *G<u32>(fr + 0) = *G<u32>(t40 + 0x14);
                    *G<u32>(fr + 4) = *G<u32>(t40 + 0x18);
                    *G<u32>(fr + 8) = *G<u32>(t40 + 0x1c);
                    *G<u32>(fr + 4) = *G<u32>(fr + 0x14);
                    t45 = (u32)sub_307DD8(r5, fr + 0);
                    t46 = xr.r1;
                    r0 = t45;
                    r1 = t46;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_2c4ec8 = (s32)(r4 + 1) < (s32)r6;
                r4 = r4 + 1;
                if (cnd_2c4ec8) goto L_2c4e08;
            }
        }
        t47 = (u32)sub_2F4CF8();
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2c4db0;
    L_2c4ee8:
        f21 = f17;
        f22 = f17;
        f23 = f17;
        goto L_2c4d10;
    L_2c4ef8:
        t48 = (u32)sub_2B5180(r10, 0, 0, 0, f26);
        t49 = *G<u32>(r10 + 0x28);
        t50 = *G<u32>(t49 + 0x3c);
        f0 = -f22;
        r0 = t49;
        r1 = 0;
        r2 = t50;
        r3 = 0;
        r14 = 0;
        f1 = -f21;
        f2 = -f23;
        if (t50 != 0) {
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = 0x3f800000;
            *G<u32>(fr + 8) = 0;
            *G<float>(fr + 0xc) = f1;
            *G<u32>(fr + 0x10) = 0;
            *G<u32>(fr + 0x14) = 0x3f800000;
            *G<u32>(fr + 0x18) = 0;
            *G<float>(fr + 0x1c) = f0;
            *G<u32>(fr + 0x20) = 0;
            *G<u32>(fr + 0x24) = 0;
            *G<u32>(fr + 0x28) = 0x3f800000;
            *G<float>(fr + 0x2c) = f2;
            t51 = (u32)sub_2E6808(r2, fr + 0);
            r0 = t51;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t52 = *G<u32>(r10 + 0x28);
        *G<u8>(t52 + 0x80) = r11;
        r0 = t52;
    }
    return r0;
}

// 0x2c4f9c: machine-generated draft
GFUNC(0x2c4f9c, u32, sub_2C4F9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 0x28) + 0x81);
}

// 0x2c4fa8: machine-generated draft
// not decompiled yet: sub_17CF78, sub_2F9778, sub_2FD050, sub_2FE4A8, sub_303FB4, sub_306494, sub_3077C0, sub_30921C
GFUNC(0x2c4fa8, u32, sub_2C4FA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t19{}, t2{}, t3{}, t7{}, t8{}, t9{};
    float t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_3077C0(4, 0);
    t2 = (u32)sub_17CF78(r0);
    r4 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(0x4b8700);
        t4 = *G<float>(0x4b8710);
        t5 = *G<float>(0x4b8704);
        t6 = *G<float>(0x4b8708);
        t7 = *G<u32>(0x4b870c);
        *G<u32>(fr + 0) = t3;
        *G<float>(fr + 4) = t5;
        *G<float>(fr + 8) = t6;
        *G<u32>(fr + 0xc) = t7;
        *G<float>(fr + 0x10) = t4;
        t8 = (u32)sub_306494();
        t9 = (u32)sub_2FE4A8(t8, 1, 0, 0, 1.0f, 0.0f, 0, 0, t4, f3);
        t10 = (u32)sub_303FB4(0x5e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_30921C(r4 + 0x10, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_2F9778(r4 + 0x10, 0x3e);
        t16 = (u32)sub_303FB4(0x23, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2FD050(*G<u32>((fr + 0) + (r5 << 2)), 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r4 + 8) = 0;
        r2 = 0;
        r1 = 0;
        r0 = 0;
        r3 = 0;
        r14 = 0;
        f17 = 0.0f;
        f16 = 1.0f;
    }
    return r0;
}

// 0x2c4fcc: machine-generated draft
// not decompiled yet: sub_17CF78, sub_2F9778, sub_2FD050, sub_2FE4A8, sub_303FB4, sub_306494, sub_30921C
GFUNC(0x2c4fcc, u32, sub_2C4FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t14{}, t15{}, t18{}, t2{}, t6{}, t7{}, t8{}, t9{};
    float t3{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_17CF78(r0);
    r5 = r1;
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(0x4b8700);
        t3 = *G<float>(0x4b8710);
        t4 = *G<float>(0x4b8704);
        t5 = *G<float>(0x4b8708);
        t6 = *G<u32>(0x4b870c);
        *G<u32>(fr + 0) = t2;
        *G<float>(fr + 4) = t4;
        *G<float>(fr + 8) = t5;
        *G<u32>(fr + 0xc) = t6;
        *G<float>(fr + 0x10) = t3;
        t7 = (u32)sub_306494();
        t8 = (u32)sub_2FE4A8(t7, 1, 0, 0, 1.0f, 0.0f, 0, 0, t3, f3);
        t9 = (u32)sub_303FB4(0x5e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_30921C(r4 + 0x10, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2F9778(r4 + 0x10, 0x3e);
        t15 = (u32)sub_303FB4(0x23, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2FD050(*G<u32>((fr + 0) + (r5 << 2)), 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r4 + 8) = 0;
        r2 = 0;
        r1 = 0;
        r0 = 0;
        r3 = 0;
        r14 = 0;
        f17 = 0.0f;
        f16 = 1.0f;
    }
    return r0;
}

// 0x2c509c: machine-generated draft
// not decompiled yet: sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_3064A4, sub_30804C, sub_30845C
GFUNC(0x2c509c, u32, sub_2C509C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t6{}, t8{}, t9{};
    float t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2c5108{}, cnd_2c5114{}, cnd_2c5120{}, cnd_2c514c{};
    const Frame fr(72);   // 72 bytes of locals
    r12 = r1 - 1;
    r6 = r0;
    r3 = 0;
    if ((s32)(r1 - 1) > (s32)0) {
    L_2c50bc:
        r0 = 0;
        if ((s32)r12 > (s32)0) {
        L_2c50c8:
            t1 = *G<float>((r6 + (r0 << 3)) + 4);
            t2 = *G<float>((r6 + ((r0 + r3) << 3)) + 4);
            r4 = r6 + ((r0 + r3) << 3);
            r2 = r6 + (r0 << 3);
            f0 = t1;
            f1 = t2;
            if (t1 > t2) {
                t3 = *G<float>(r2 + 8);
                t4 = *G<float>(r2);
                t5 = *G<float>(r2 + 0xc);
                *G<float>(r2) = t3;
                *G<float>(r2 + 4) = t5;
                *G<float>(r2 + 8) = t4;
                *G<float>(r2 + 0xc) = f0;
                f3 = f0;
                f1 = t3;
                f2 = t4;
                r2 = r2 + 8;
                f0 = t5;
            }
            cnd_2c5108 = (s32)(r0 + 1) < (s32)r12;
            r0 = r0 + 1;
            if (cnd_2c5108) goto L_2c50c8;
        }
        cnd_2c5114 = (s32)(r3 + 1) < (s32)r12;
        r3 = r3 + 1;
        if (cnd_2c5114) goto L_2c50bc;
    }
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.4000000059604645f);
    cnd_2c5120 = (s32)r1 <= (s32)0;
    r5 = r1;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r1 = 0;
    if (!(cnd_2c5120)) {
        r7 = 1;
        f16 = 0.0f;
        f17 = 1.0f;
        f18 = 0.20000000298023224f;
        f19 = 0.15000000596046448f;
    L_2c514c:
        t8 = (u32)sub_2F086C(*G<u8>(r6 + (r4 << 3)));
        t9 = (u32)sub_30845C(fr + 4, t8, 0, 0, f0);
        t10 = (u32)sub_2F4BA4(fr + 4);
        t11 = (u32)sub_2F9844(fr + 4, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r7;
        t12 = (u32)sub_3064A4(fr + 4, 0, 0, 0, f16, f18, *G<u32>(fr + 0));
        t13 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        t14 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = xr.r1;
        cnd_2c514c = (s32)(r4 + 1) < (s32)r5;
        r0 = t14;
        r1 = t15;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_2c514c) goto L_2c514c;
    }
    return r0;
}

// 0x2c51e8: machine-generated draft
// not decompiled yet: sub_2EE70C, sub_2F4C20
GFUNC(0x2c51e8, u32, sub_2C51E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t5{};
    float t10{}, t11{}, t12{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_2F4C20(r2, r3, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2EE70C(r2, r3, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0));
    t5 = vcallx(r2, 3, *G<u32>(*G<u32>(r2) + 0xc), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t6 = *G<float>(r3);
    t7 = *G<float>(t5);
    t8 = *G<float>(r3 + 4);
    t9 = *G<float>(t5 + 4);
    t10 = *G<float>(r3 + 8);
    t11 = *G<float>(t5 + 8);
    *G<u8>(r0) = r1;
    t12 = (((t7 - t6) * (t7 - t6)) + (t9 - t8) * (t9 - t8)) + (t11 - t10) * (t11 - t10);
    *G<float>(r0 + 4) = sqrtf(t12);
    return t5;
}

// 0x2c5294: machine-generated draft
// not decompiled yet: sub_31C77C, sub_321AB0
GFUNC(0x2c5294, u32, sub_2C5294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t3 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 0x10);
    t5 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t6 = xr.r1;
    *G<u32>(t3 + 0x54) = t5;
    t7 = *G<u32>(r0);
    r4 = r0;
    r1 = t6;
    r5 = t3;
    r2 = 0;
    r14 = 0;
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_321AB0(r0, 0, 0, r3);
        t9 = xr.r1;
        *G<u32>(r4) = 0;
        r0 = 0;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x2c52e8: machine-generated draft
// not decompiled yet: sub_313D0C, sub_313D8C, sub_31C880
GFUNC(0x2c52e8, u32, sub_2C52E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t15{}, t16{}, t19{}, t28{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2c53dc{};
    u32 fl_2c541ca{}, fl_2c541cb{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r2 + 8);
    t4 = *G<float>(r1 + 4);
    t5 = *G<float>(r1 + 8);
    t6 = *G<float>(r2);
    *G<float>(fr + 0) = (t4 * t3) - t5 * t2;
    *G<float>(fr + 4) = (t5 * t6) - t1 * t3;
    *G<float>(fr + 8) = (t1 * t2) - t4 * t6;
    t7 = subf_31548C(fr + 0);
    r7 = r0;
    f4 = t1;
    f7 = t2;
    f8 = t3;
    f5 = t4;
    f6 = t5;
    f3 = t6;
    f0 = t7;
    r4 = r1;
    r5 = r2;
    r6 = r3;
    r14 = 0;
    r0 = f2u(t7);
    r1 = 0x2edbe6fe;
    if ((s32)f2u(t7) > (s32)0x2edbe6fe) {
        t8 = subf_3114F8(r4, r5);
        r1 = fr + 0;
        r0 = r7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8 * 40.7436637878418f;
        f1 = 40.7436637878418f;
    } else {
        t9 = *G<float>(r4);
        t10 = *G<float>(r5);
        t11 = *G<float>(r4 + 4);
        t12 = *G<float>(r5 + 4);
        t13 = *G<float>(r4 + 8);
        t14 = *G<float>(r5 + 8);
        f1 = ((t9 * t10) + t11 * t12) + t13 * t14;
        f6 = t10;
        f3 = t11;
        f4 = t12;
        f2 = t13;
        f5 = t14;
        f0 = 0.0f;
        if ((((t9 * t10) + t11 * t12) + t13 * t14) > 0.0f) {
            t15 = (u32)sub_313D0C(0, r1, r2, r3);
            t16 = (u32)sub_31C880(r7, t15);
            return t16;
        }
        if (r6 != 0) {
            *G<u32>(fr + 0) = *G<u32>(r6);
            *G<u32>(fr + 4) = *G<u32>(r6 + 4);
            t19 = *G<u32>(r6 + 8);
            *G<u32>(fr + 8) = t19;
            r0 = t19;
        } else {
            t20 = *G<float>(r4);
            t21 = *G<float>(r4 + 8);
            cnd_2c53dc = !(fabsf(t20) > fabsf(f3));
            f2 = fabsf(t20);
            f3 = fabsf(f3);
            f4 = fabsf(t21);
            f1 = 1.0f;
            if (!(cnd_2c53dc)) {
                if (!(f2 > f4)) goto L_2c5430;
                *G<float>(fr + 0) = f0;
                *G<float>(fr + 4) = f0;
                *G<float>(fr + 8) = f1;
                r0 = fr + 4;
                goto L_2c5438;
            }
            if (f3 > f4) { *G<float>(fr + 0) = f1; }
            if (f3 > f4) { *G<float>(fr + 4) = f0; }
            fl_2c541ca = f3;
            fl_2c541cb = f4;
            if (f3 > f4) goto L_2c5434;
        L_2c5430:
            *G<float>(fr + 0) = f0;
            *G<float>(fr + 4) = f1;
        L_2c5434:
            *G<float>(fr + 8) = f0;
        }
    L_2c5438:
        t22 = *G<float>(fr + 8);
        t23 = *G<float>(r4 + 8);
        t24 = *G<float>(r4);
        t25 = *G<float>(r4 + 4);
        t26 = *G<float>(fr + 0);
        t27 = *G<float>(fr + 4);
        *G<float>(fr + 0) = (((t23 * t26) - t24 * t22) * t23) - ((t24 * t27) - t25 * t26) * t25;
        *G<float>(fr + 4) = (((t24 * t27) - t25 * t26) * t24) - ((t25 * t22) - t23 * t27) * t23;
        *G<float>(fr + 8) = (((t25 * t22) - t23 * t27) * t25) - ((t23 * t26) - t24 * t22) * t24;
        f7 = t23;
        f8 = t24;
        r1 = fr + 0;
        f5 = (((t25 * t22) - t23 * t27) * t25) - ((t23 * t26) - t24 * t22) * t24;
        f6 = t25;
        r0 = r7;
        f3 = (((t23 * t26) - t24 * t22) * t23) - ((t24 * t27) - t25 * t26) * t25;
        f4 = (((t24 * t27) - t25 * t26) * t24) - ((t25 * t22) - t23 * t27) * t23;
        f2 = (t25 * t22) - t23 * t27;
        f0 = 128.0f;
        f1 = (t24 * t27) - t25 * t26;
    }
    t28 = (u32)sub_313D8C(r0, r1, 0, 0, f0, 0.0f, 0, 0, f2);
    return t28;
}

// 0x2c54b0: machine-generated draft
// not decompiled yet: sub_2E9750, sub_31B9F4
GFUNC(0x2c54b0, u32, sub_2C54B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f16{}, f17{};
    u32 t2{}, t3{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u8>(*G<u32>(r0 + 0xc) + 0xb7);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    f16 = f0;
    f17 = f1;
    r8 = 1;
    r0 = t2;
    if ((t2 & 1) != 0) {
        t3 = (u32)sub_2E9750(fr + 0, r4);
        *G<u32>(r4 + 0x44) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x48) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x4c) = *G<u32>(fr + 8);
        t8 = (u32)sub_31B9F4(r4 + 0x10, r6, fr + 0);
        *G<u32>(r4 + 0x50) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x54) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x58) = *G<u32>(fr + 8);
        if (f16 == 0.0f) { *G<float>(r4 + 0x40) = 1.0f; }
        r5 = r4 + 0x50;
        r1 = r4 + 0x40;
        r0 = r4 + 0x1c;
        r2 = 0;
        r14 = 0;
        f0 = 0.0f;
        f1 = 1.0f;
        if (f16 != 0.0f) {
            *G<float>(r0 + 0x14) = f16;
            *G<float>(r0 + 0x1c) = f17;
            *G<float>(r0 + 8) = f0;
            *G<float>(r0 + 0xc) = f1;
            *G<u8>(r0 + 0x20) = r7;
            *G<u32>(r0 + 4) = r8;
            *G<float>(r0 + 0x18) = f0 - f17;
            *G<u32>(r0 + 0x10) = r1;
            *G<u8>(r0 + 0x21) = r2;
            f2 = f0 - f17;
            r3 = r0 + 8;
        }
    }
    return r0;
}

// 0x2c5598: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_2DA6A4
GFUNC(0x2c5598, u32, sub_2C5598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
        if ((t4 & 0xf) != 4) goto L_2c55ec;
        return sub_26EEA0(*G<u32>(r5), 0x88, r4 - 0x129);
    }
    return sub_26EEA0(r0, 0x88, 0);
L_2c55ec:
    return r0;
}

// 0x2c55f4: machine-generated draft
// not decompiled yet: sub_2A39D0, sub_2A3AC4
GFUNC(0x2c55f4, u32, sub_2C55F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = r1;
    if ((r1 + 1) != 0) {
        t1 = *G<u8>(0x59ea81);
        r4 = r0;
        r0 = t1;
        if (t1 == 0) goto L_2c5640;
        t2 = (u32)sub_2A3AC4(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2c5648;
    }
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
L_2c5640:
    t3 = (u32)sub_2A39D0(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2c5648:
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(0x54cc38) = t4;
    *G<u32>(0x54cc3c) = t5;
    t6 = *G<u32>(fr + 4);
    t7 = *G<u32>(fr + 0);
    r2 = 0x54cc38;
    r0 = t6;
    r1 = t7;
    if ((s32)r5 < (s32)0) {
        t8 = r0;
        t9 = (u32)((s32)(0 - r5) >> 0x1f);
        t10 = ((r1 >= (0 - r5)) ? 0 : 1);
        *G<u32>(r4 + 4) = (t8 - t9) - t10;
        *G<u32>(r4) = r1 - (0 - r5);
        return (t8 - t9) - t10;
    }
    *G<u32>(r4 + 4) = (r0 + (u32)((s32)r5 >> 0x1f)) + (((r1 + r5) < r1) ? 1 : 0);
    *G<u32>(r4) = r1 + r5;
    return (r0 + (u32)((s32)r5 >> 0x1f)) + (((r1 + r5) < r1) ? 1 : 0);
}

// 0x2c56a0: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x2c56a0, u32, sub_2C56A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t13{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{};
    t1 = *G<float>(r2);
    r4 = r0;
    r8 = r1;
    f16 = t1;
    if (r3 == 0) goto L_2c5774;
    t2 = *G<u32>(r4 + 0x14);
    t3 = *G<u32>(r4 + 0x20);
    if (t2 != 0) { t4 = *G<u32>(t2); }
    if (t2 != 0) { *G<u32>(r4 + 0x14) = ((t2 != 0) ? t4 : r1); }
    r0 = t2;
    r7 = t3;
    r1 = ((t2 != 0) ? t4 : r1);
    if (t2 == 0) {
        t5 = *G<u32>(r4 + 0x18);
        t6 = *G<u32>(r4 + 0x1c);
        r0 = t5;
        r1 = t6;
        if (t5 == t6) {
            t7 = *G<u32>(r4 + 0x10);
            r0 = t7;
            r5 = ((t7 == 0) ? 0x20 : r5);
            if (t7 != 0) {
                t8 = *G<u32>(r0 + 4);
                t9 = (((t8 + 0x20) > ((t8 + (t8 >> 1)) + (t8 >> 3))) ? (t8 + 0x20) : ((t8 + (t8 >> 1)) + (t8 >> 3)));
                r0 = t8 + 0x20;
                r1 = t8 + (t8 >> 1);
                r5 = t9;
            }
            t10 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t11 = (u32)sub_2FF77C(r5 << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t10 + 8) = t11;
            *G<u32>(t10) = *G<u32>(r4 + 0x10);
            *G<u32>(t10 + 4) = r5;
            *G<u32>(r4 + 0x10) = t10;
            t13 = *G<u32>(t10 + 8);
            *G<u32>(r4 + 0x18) = t13;
            *G<u32>(r4 + 0x1c) = t13 + (r5 << 4);
            r0 = t13;
            r1 = t13 + (r5 << 4);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t10;
        }
        *G<u32>(r4 + 0x18) = r0 + 0x10;
        r1 = r0 + 0x10;
    }
    r1 = r0 + 8;
    if ((r0 + 8) != 0) goto L_2c5804;
L_2c5748:
    *G<u32>(r0) = r7;
    *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
    *G<u32>(*G<u32>(r7 + 4)) = r0;
    *G<u32>(r7 + 4) = r0;
    t16 = *G<u32>(r4 + 0x24);
    *G<u32>(r4 + 0x24) = t16 + 1;
    return t16 + 1;
L_2c5774:
    t18 = *G<u32>(*G<u32>(r4 + 0x20));
    t19 = *G<u32>(r4 + 0x14);
    if (t19 != 0) { t20 = *G<u32>(t19); }
    if (t19 != 0) { *G<u32>(r4 + 0x14) = ((t19 != 0) ? t20 : r1); }
    r0 = t19;
    r7 = t18;
    r1 = ((t19 != 0) ? t20 : r1);
    if (t19 == 0) {
        t21 = *G<u32>(r4 + 0x18);
        t22 = *G<u32>(r4 + 0x1c);
        r0 = t21;
        r1 = t22;
        if (t21 == t22) {
            t23 = *G<u32>(r4 + 0x10);
            r0 = t23;
            r5 = ((t23 == 0) ? 0x20 : r5);
            if (t23 != 0) {
                t24 = *G<u32>(r0 + 4);
                t25 = (((t24 + 0x20) > ((t24 + (t24 >> 1)) + (t24 >> 3))) ? (t24 + 0x20) : ((t24 + (t24 >> 1)) + (t24 >> 3)));
                r0 = t24 + 0x20;
                r1 = t24 + (t24 >> 1);
                r5 = t25;
            }
            t26 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t27 = (u32)sub_2FF77C(r5 << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t26 + 8) = t27;
            *G<u32>(t26) = *G<u32>(r4 + 0x10);
            *G<u32>(t26 + 4) = r5;
            *G<u32>(r4 + 0x10) = t26;
            t29 = *G<u32>(t26 + 8);
            *G<u32>(r4 + 0x18) = t29;
            *G<u32>(r4 + 0x1c) = t29 + (r5 << 4);
            r0 = t29;
            r1 = t29 + (r5 << 4);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t26;
        }
        *G<u32>(r4 + 0x18) = r0 + 0x10;
        r1 = r0 + 0x10;
    }
    r1 = r0 + 8;
    if ((r0 + 8) == 0) goto L_2c5748;
L_2c5804:
    *G<u32>(r1) = r8;
    *G<float>(r1 + 4) = f16;
    goto L_2c5748;
}

// 0x2c5810: machine-generated draft
// not decompiled yet: sub_2A5688, sub_2A580C, sub_2A7838
GFUNC(0x2c5810, u32, sub_2C5810, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t21{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_2c5880{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 1) {
        if (r0 == 0) goto L_2c5900;
        *G<u32>(fr + 0x14) = 0x80010001;
        t2 = (u32)sub_2A7838(fr + 8, fr + 0x14);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = *G<u32>(t2 + 8);
        t4 = *G<u32>(t2);
        t6 = (u32)sub_2A580C(r4, 0, t4, *G<u32>(t2 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        *G<u32>(r4 + 0x50) = 0;
        *G<u32>(r4 + 0x54) = 0;
        t7 = *G<u32>(r4 + 0x20);
        r0 = *G<u32>(t7);
        r1 = 0;
        r2 = t7;
        r3 = 0;
        r14 = 0;
        r5 = 0;
    L_2c5878:
        if (r0 == r2) goto L_2c58e4;
        t9 = *G<u32>(r4 + 0x20);
        cnd_2c5880 = r0 == t9;
        r3 = t9;
        r1 = r0;
        r0 = ((r0 == t9) ? t9 : r0);
        if (cnd_2c5880) goto L_2c5878;
        t10 = *G<u32>(r1);
        t11 = *G<u32>(r1 + 4);
        *G<u32>(t11) = *G<u32>(r1);
        t13 = *G<u32>(r1);
        t14 = *G<u32>(r1 + 4);
        *G<u32>(t13 + 4) = t14;
        *G<u32>(r4 + 0x24) = *G<u32>(r4 + 0x24) - 1;
        t16 = *G<u32>(r4 + 0x14);
        *G<u32>(r1) = t16;
        *G<u32>(r4 + 0x14) = r1;
        r0 = t10;
        r3 = t16;
        r12 = t14;
        goto L_2c5878;
    }
    t17 = (u32)sub_2A5688(0, 0, 0xe000000e, 0, f0, f1, 0, 0, f2, f3);
    return 0;
L_2c58e4:
    t18 = *G<u32>(r4 + 0x4c);
    r0 = t18;
    if (t18 != 0) {
        t21 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4 + 0x4c) = r5;
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2c5900:
    return 1;
}

// 0x2c597c: machine-generated draft
GFUNC(0x2c597c, u32, sub_2C597C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r1);
    t2 = *G<u8>(r1 + 1);
    t3 = *G<u8>(r1 + 2);
    t4 = *G<u8>(r1 + 3);
    t5 = *G<u8>(r1 + 4);
    t6 = *G<u8>(r1 + 5);
    *G<u8>(r0) = t1;
    *G<u8>(r0 + 1) = t2;
    *G<u8>(r0 + 2) = t3;
    *G<u8>(r0 + 3) = t4;
    *G<u8>(r0 + 4) = t5;
    *G<u8>(r0 + 5) = t6;
    return r0;
}

// 0x2c59b8: machine-generated draft
// not decompiled yet: sub_2F6F8C, sub_2F77C8, sub_2F7A0C, sub_2F7B1C, sub_2F7DC4, sub_3FB130
GFUNC(0x2c59b8, u32, sub_2C59B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t20{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_2c5a24{}, cnd_2c5aa4{};
    t1 = (u32)sub_2F7B1C(r1);
    t3 = *G<u16>(r0 + 2);
    r6 = r0;
    r8 = r1;
    r14 = 0;
    r9 = (((t3 - 0xff00) == 0xff) ? 0x530640 : r9);
    r4 = (((t3 - 0xff00) == 0xff) ? 0 : r4);
    r0 = (((t3 - 0xff00) != 0xff) ? 0 : (t3 - 0xffff));
    r1 = t3;
    if ((t3 - 0xff00) == 0xff) {
    L_2c59e8:
        t4 = *G<u16>((r6 + (r4 << 1)) + 0x812);
        r0 = (r6 + (r4 << 1)) + 0x800;
        r1 = t4;
        if (t4 != 0) {
            t6 = (u32)sub_2F7DC4(0, r1, 0);
            t7 = xr.r1;
            r0 = t6;
            r2 = 0;
            r1 = t7;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) {
                r4 = 0;
                r10 = 0;
                goto L_2c5a54;
            }
        }
        cnd_2c5a24 = (s32)(r4 + 1) < (s32)5;
        r4 = r4 + 1;
        if (cnd_2c5a24) goto L_2c59e8;
        *G<u32>(r8) = *G<u32>(r6 + 0x812);
        t9 = *G<u32>(r6 + 0x816);
        *G<u32>(r8 + 4) = t9;
        *G<u16>(r8 + 8) = *G<u16>(r6 + 0x81a);
        r1 = t9;
        r0 = 0;
    }
    return r0;
L_2c5a54:
    t11 = *G<u16>((r6 + (r4 << 1)) + 0x812);
    r7 = r6 + (r4 << 1);
    r0 = (r6 + (r4 << 1)) + 0x800;
    r5 = t11;
    if (t11 != 0) {
        *G<u16>(r0 + 0x12) = r10;
        t13 = (u32)sub_2F7DC4(0, r5, 0);
        t14 = xr.r1;
        if (t13 == 0) { *G<u16>(((t13 == 0) ? (r8 + (r4 << 1)) : t13)) = r5; }
        r0 = ((t13 == 0) ? (r8 + (r4 << 1)) : t13);
        r2 = 0;
        r1 = t14;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
            *G<u16>(r7 + 0x32) = r5;
            t16 = (u32)sub_3FB130(0, r5);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_2c5aa4 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_2c5aa4) goto L_2c5a54;
    t17 = (u32)sub_2F6F8C(r6);
    t18 = (u32)sub_2F7A0C(r6, 0);
    t20 = (u32)sub_2F77C8(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    return 1;
}

// 0x2c5adc: machine-generated draft
// not decompiled yet: sub_2FCC80
GFUNC(0x2c5adc, u32, sub_2C5ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t5{}, t6{};
    bool cnd_2c5b14{};
    t1 = *G<u8>(r0 + 0xc);
    if (t1 == 0) return r0;
    r1 = t1;
    *G<u16>(r0 + 0x6c) = *G<u16>(r0 + 0x6a);
    *G<u16>(r0 + 0x6a) = *G<u16>(r0 + 0x6e);
    *G<u16>(r0 + 0x5e) = *G<u16>(r0 + 0x5c);
    t5 = *G<u16>(r0 + 0x60);
    *G<u16>(r0 + 0x5c) = t5;
    r5 = r0;
    r1 = t5;
    r4 = 0;
L_2c5b14:
    t6 = (u32)sub_2FCC80(r5, r4);
    cnd_2c5b14 = (s32)(r4 + 1) < (s32)0x5e;
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2c5b14) goto L_2c5b14;
    return r0;
}

// 0x2c5b30: machine-generated draft
// not decompiled yet: sub_31B9F4
GFUNC(0x2c5b30, u32, sub_2C5B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f16{}, f17{};
    u32 t1{}, t13{}, t16{}, t17{}, t21{}, t25{}, t29{}, t32{}, t5{}, t9{};
    bool cnd_2c5b30{};
    const Frame fr(56);   // 56 bytes of locals
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = -200.0f;
    *G<float>(fr + 8) = 0.0f;
    cnd_2c5b30 = r1 == 0;
    f0 = -200.0f;
    r4 = r0;
    f16 = 0.0f;
    f17 = 150.0f;
    r5 = r0 + 0x38;
    r2 = fr + 0xc;
    r1 = fr + 0;
    r0 = r0 + 0x44;
    if (!(cnd_2c5b30)) {
        t1 = (u32)sub_31B9F4(r0, r1, r2);
        *G<u32>(r5) = *G<u32>(fr + 0xc);
        *G<u32>(r5 + 4) = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 8) = *G<u32>(fr + 0x14);
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = 200.0f;
        *G<float>(fr + 0x14) = f16;
        t5 = (u32)sub_31B9F4(r4 + 0x5c, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0x50) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x54) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x58) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = 270.0f;
        *G<float>(fr + 0x14) = f16;
        t9 = (u32)sub_31B9F4(r4 + 0x74, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0x68) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x6c) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x70) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = f17;
        *G<float>(fr + 0x14) = f16;
        t13 = (u32)sub_31B9F4(r4 + 0x8c, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0x80) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x84) = *G<u32>(fr + 4);
        t16 = *G<u32>(fr + 8);
        *G<u32>(r4 + 0x88) = t16;
        return t16;
    }
    t17 = (u32)sub_31B9F4(r0, r1, r2);
    *G<u32>(r5) = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 4) = *G<u32>(fr + 0x10);
    *G<u32>(r5 + 8) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0xc) = -410.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    t21 = (u32)sub_31B9F4(r4 + 0x5c, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x50) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x54) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x58) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = -340.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    t25 = (u32)sub_31B9F4(r4 + 0x74, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x68) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x6c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x70) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f16;
    t29 = (u32)sub_31B9F4(r4 + 0x8c, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x80) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x84) = *G<u32>(fr + 4);
    t32 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x88) = t32;
    return t32;
}

// 0x2c5d38: machine-generated draft
// not decompiled yet: sub_2C5B30, sub_2E9750, sub_2E9824
GFUNC(0x2c5d38, u32, sub_2C5D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t12{}, t14{}, t18{}, t23{}, t25{}, t29{}, t3{}, t34{}, t36{}, t40{}, t45{}, t7{};
    float t17{}, t28{}, t6{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    t1 = *G<u32>(fr + 0x40);
    *G<float>(r0 + 4) = f0;
    *G<u8>(r0 + 8) = t1;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x49be84;
    *G<u32>(r0 + 0x34) = r2;
    *G<u8>(r0 + 0x98) = r1;
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = r2;
    *G<u32>(fr + 0x1c) = 0;
    t3 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x49be70, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = xr.s3;
    *G<u32>(fr + 0x1c) = t3;
    t7 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x44) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x48) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 8);
    t12 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t12;
    *G<u32>(fr + 0x1c) = 0;
    t14 = (u32)sub_2E9824(*G<u32>(t12 + 4), 0x49be68, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t6);
    t17 = xr.s3;
    *G<u32>(fr + 0x1c) = t14;
    t18 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x5c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x64) = *G<u32>(fr + 8);
    t23 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t23;
    *G<u32>(fr + 0x1c) = 0;
    t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x49be60, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t17);
    t28 = xr.s3;
    *G<u32>(fr + 0x1c) = t25;
    t29 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x74) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x78) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x7c) = *G<u32>(fr + 8);
    t34 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t34;
    *G<u32>(fr + 0x1c) = 0;
    t36 = (u32)sub_2E9824(*G<u32>(t34 + 4), 0x49be58, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t28);
    *G<u32>(fr + 0x1c) = t36;
    t40 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x8c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x90) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x94) = *G<u32>(fr + 8);
    t45 = (u32)sub_2C5B30(r0, r3);
    return r0;
}

// 0x2c5edc: machine-generated draft
// not decompiled yet: sub_2E970C, sub_2E9750, sub_2E9824, sub_320C24
GFUNC(0x2c5edc, u32, sub_2C5EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t14{}, t15{}, t16{}, t18{}, t2{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t21{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t2 = xr.r1;
    r5 = r0;
    r7 = r2;
    r6 = r1;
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
                if (r1 == r4) goto L_2c5f64;
                t5 = *G<u32>(r1);
                r0 = t5;
                if (t5 != 0) {
                L_2c5f38:
                    if (r0 == r4) goto L_2c5f64;
                    t6 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t6;
                    if (t6 != 0) goto L_2c5f38;
                }
                *G<u32>(r4) = r10;
                if (r1 != 0) { *G<u32>(r1) = r4; }
                if (r1 != 0) goto L_2c5f64;
            }
            *G<u32>(r5 + 0x224) = r4;
        }
    }
L_2c5f64:
    *G<u32>(r4 + 0xc) = r5;
    *G<u32>(r4 + 8) = r6;
    t7 = *G<u32>(r5 + 0x35c);
    *G<u32>(r4 + 0x20) = t7;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), r7, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x24) = t9;
    *G<u32>(r4 + 4) = (*G<u32>(r4 + 4) | 2) | 1;
    *G<u32>(r4 + 0x70) = 0x34;
    t14 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t15 = xr.r1;
    r0 = t14;
    r9 = r4;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = r4;
    if (t14 != 0) {
        t16 = *G<u32>(r5 + 0x35c);
        *G<u32>(r0) = 0x4cc7cc;
        *G<u32>(r0 + 8) = 0x4c92d8;
        *G<u32>(r0 + 0xc) = r10;
        *G<u8>(r0 + 0x2c) = r10;
        *G<u32>(r0 + 0x38) = t16;
        *G<u32>(r0 + 0x3c) = r10;
        *G<u32>(r0 + 0x30) = 0x4c7618;
        t18 = (u32)sub_2E9824(*G<u32>(t16 + 4), r7, 0, 0, f0, f1, 0, 0, f2, f3);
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
        r6 = r0 + 0x40;
    }
    *G<u32>(r8 + 0x74) = r0;
    return r9;
}

// 0x2c6040: machine-generated draft
// not decompiled yet: sub_2C63F4, sub_2C6890, sub_320DD4, sub_321E1C
GFUNC(0x2c6040, u32, sub_2C6040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2c60c0{}, cnd_2c6130{};
    t1 = *G<u8>(r0 + 0x3d8);
    r6 = r0;
    r4 = r0 + 0x384;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x54) = r0 - 1;
        t2 = (u32)sub_2C6890(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t3 = *G<u8>(r4 + 0x54);
        t4 = *G<u32>((r4 + (t3 << 2)) + 0x48);
        r0 = r4 + (t3 << 2);
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = *G<u32>(r6 + 0x378);
            t6 = *G<u32>(t5 + 4);
            r2 = t5;
            r0 = 0;
            r3 = t6;
            if ((s32)t6 > (s32)0) {
            L_2c6094:
                t7 = *G<u16>((r2 + (r0 << 2)) + 8);
                r12 = t7;
                if (t7 == r1) {
                    t8 = *G<u16>((r2 + (r0 << 2)) + 0xa);
                    *G<u16>((r2 + (r0 << 2)) + 0xa) = ror32((0x20000 + ror32(t8, 0xf)), 0x11);
                    r0 = r2 + (r0 << 2);
                    r1 = ror32((0x20000 + ror32(t8, 0xf)), 0x11);
                    r2 = t8;
                } else {
                    cnd_2c60c0 = (s32)r3 > (s32)(r0 + 1);
                    r0 = r0 + 1;
                    if (cnd_2c60c0) goto L_2c6094;
                }
            }
            t9 = *G<u32>(r6 + 0x37c);
            t10 = *G<u32>(t9 + 0xf0);
            t11 = *G<u32>(t9 + 0xf4);
            t12 = *G<u16>(t9 + 0xc0);
            t13 = *G<u16>(t9 + 0xc2);
            r4 = t9;
            r5 = 0;
            r0 = ((t12 < t13) ? t12 : t13);
            r1 = t12;
            r8 = t10 - t11;
            if ((s32)((t12 < t13) ? t12 : t13) > (s32)0) {
            L_2c60f4:
                t14 = *G<u32>(r4 + 0x110);
                t17 = vcall(t14, 2, *G<u32>(*G<u32>(t14) + 8), r2, r3);
                r0 = t17;
                r7 = r8 + r5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t17 > (r8 + r5)) {
                    t19 = (u32)sub_321E1C(r7, *G<u16>(r4 + 0xc0));
                    t20 = xr.r1;
                    t23 = vcall(r4, 4, t20, r7);
                    r1 = 0;
                    r0 = t23;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t24 = *G<u16>(r4 + 0xc0);
                t25 = *G<u16>(r4 + 0xc2);
                cnd_2c6130 = (s32)((t24 >= t25) ? t25 : t24) > (s32)(r5 + 1);
                r0 = ((t24 >= t25) ? t25 : t24);
                r1 = t25;
                r5 = r5 + 1;
                if (cnd_2c6130) goto L_2c60f4;
            }
            t26 = *G<u8>(r6 + 0x3d8);
            t27 = *G<u32>(r6 + 0x380);
            r4 = t26;
            r0 = t27;
            f16 = 0.0f;
            if (t26 < 3) {
                t28 = (u32)sub_2C63F4((r0 + ((((r4 << 3) - r4) + (r4 << 4)) << 2)) + 0xc, (r0 + ((r4 + (r4 << 1)) << 2)) + 0x234, 1, 0, 0.20000000298023224f, f16);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t28;
                r14 = 0;
            }
            if (r4 == 0) {
                t30 = (u32)sub_2C63F4(*G<u32>(r6 + 0x380) + 0x120, 0x5b8c38, 2, 0, 0.30000001192092896f, f16);
                r0 = t30;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = 0x540948;
                r5 = 0x5408e8;
            L_2c61b8:
                t32 = *G<u32>(*G<u32>(r6 + 0x380) + 0x140);
                r0 = t32;
                if (t32 != 0) {
                    t34 = *G<u32>(*G<u32>(r4) + 0x18);
                    r0 = t34;
                    if ((t34 + 1) != 0) goto L_2c620c;
                    t36 = (u32)sub_320DD4(*G<u32>(r5));
                    r0 = t36;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_2c61b8;
                }
                t37 = *G<u32>(r6 + 0x374);
                *G<u32>(t37 + 4) = *G<u32>(t37 + 4) | 8;
                t39 = *G<u32>(r6 + 0x370);
                t40 = *G<u32>(t39 + 4);
                *G<u32>(t39 + 4) = t40 & 0xfffffff7;
                r0 = t39;
                r1 = t40 & 0xfffffff7;
            }
        }
    }
L_2c620c:
    return r0;
}

// 0x2c622c: machine-generated draft
// not decompiled yet: sub_2C6240
GFUNC(0x2c622c, u32, sub_2C622C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 1;
    t1 = (u32)sub_2C6240(r0, r1, r2, 1, f0, f1, *G<u32>(fr + 0));
    return t1;
}

// 0x2c6240: machine-generated draft
// not decompiled yet: sub_2D7314, sub_303094, sub_303E90, sub_304688, sub_30949C, sub_309588, sub_3095D4, sub_320DD4
GFUNC(0x2c6240, u32, sub_2C6240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    t3 = (u32)sub_303094(*G<u32>(0x540a10), 8);
    r6 = r1;
    r9 = r0;
    r7 = r2;
    r11 = 0x540a10;
    r5 = t1;
    r8 = r3;
    r14 = 0;
    r4 = t3;
    r10 = 0;
    r1 = 8;
    r0 = t3;
    r2 = 0;
    if (t3 == 0) {
        t5 = (u32)sub_303E90(*G<u32>(r11), 8);
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        t7 = (u32)sub_304688(*G<u32>(r11), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t7;
    }
    t9 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
    *G<u8>(r4 + 0x399) = r7;
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t10 = (u32)sub_3095D4(r4, r9, r6, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((r8 != 0) ? 0x540948 : r6);
    r7 = ((r8 != 0) ? 0x5408e8 : r7);
    if (r8 != 0) {
    L_2c62e0:
        t12 = (u32)sub_309588(r4);
        r0 = t12;
        r14 = 0;
        if (t12 != 0) {
            t14 = *G<u32>(*G<u32>(r6) + 0x18);
            r0 = t14;
            if ((t14 + 1) != 0) goto L_2c6334;
            t16 = (u32)sub_320DD4(*G<u32>(r7));
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2c62e0;
        }
    }
    if (r5 != 0) {
        return sub_30949C(r4, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    }
L_2c6334:
    return r0;
}

// 0x2c6348: machine-generated draft
// not decompiled yet: sub_320DD4
GFUNC(0x2c6348, u32, sub_2C6348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t4{}, t6{}, t8{};
    float t2{};
    r4 = r1;
    f16 = f0;
    f17 = 0.0f;
    if (f0 > 0.0f) {
        r5 = 0x5408d4;
        r7 = 0x54090c;
        r8 = 0xe01;
        r6 = 0x540948;
        r9 = 0x5408e8;
    L_2c637c:
        t1 = *G<u32>(r5);
        t2 = *G<float>(t1);
        r0 = t1;
        f0 = t2;
        f16 = f16 - t2;
        if (r4 != 0) {
            t4 = *G<u32>(*G<u32>(r7) + 4);
            r0 = t4;
            if ((t4 & r8) != 0) goto L_2c63b0;
        }
        t6 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t6;
        if ((t6 + 1) == 0) goto L_2c63bc;
    L_2c63b0:
        return 1;
    L_2c63bc:
        t8 = (u32)sub_320DD4(*G<u32>(r9));
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (f16 > f17) goto L_2c637c;
    }
    return 0;
}

// 0x2c63f4: machine-generated draft
// not decompiled yet: sub_2E9750, sub_31B9F4
GFUNC(0x2c63f4, u32, sub_2C63F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f16{}, f17{};
    u32 t2{}, t3{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u8>(*G<u32>(r0 + 0xc) + 0xb7);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    f16 = f0;
    f17 = f1;
    r8 = 1;
    r0 = t2;
    if ((t2 & 1) != 0) {
        t3 = (u32)sub_2E9750(fr + 0, r4);
        *G<u32>(r4 + 0x44) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x48) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x4c) = *G<u32>(fr + 8);
        t8 = (u32)sub_31B9F4(r4 + 0x10, r6, fr + 0);
        *G<u32>(r4 + 0x50) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x54) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x58) = *G<u32>(fr + 8);
        if (f16 == 0.0f) { *G<float>(r4 + 0x40) = 1.0f; }
        r5 = r4 + 0x50;
        r1 = r4 + 0x40;
        r0 = r4 + 0x1c;
        r2 = 0;
        r14 = 0;
        f0 = 0.0f;
        f1 = 1.0f;
        if (f16 != 0.0f) {
            *G<float>(r0 + 0x14) = f16;
            *G<float>(r0 + 0x1c) = f17;
            *G<float>(r0 + 8) = f0;
            *G<float>(r0 + 0xc) = f1;
            *G<u8>(r0 + 0x20) = r7;
            *G<u32>(r0 + 4) = r8;
            *G<float>(r0 + 0x18) = f0 - f17;
            *G<u32>(r0 + 0x10) = r1;
            *G<u8>(r0 + 0x21) = r2;
            f2 = f0 - f17;
            r3 = r0 + 8;
        }
    }
    return r0;
}

// 0x2c64dc: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x2c64dc, u32, sub_2C64DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t13{}, t17{}, t19{}, t2{}, t23{}, t28{}, t32{}, t34{}, t38{}, t4{}, t43{}, t47{}, t48{}, t49{}, t51{}, t55{}, t60{}, t64{}, t8{};
    float t22{}, t37{}, t54{}, t7{};
    bool cnd_2c66cc{};
    const Frame fr(144, 8);   // 136 bytes of locals, 2 stack arguments
    *G<u32>(fr + 136) = a4;
    *G<u32>(fr + 140) = a5;
    t1 = *G<u32>(fr + 0x8c);
    t2 = *G<u32>(fr + 0x88);
    *G<float>(r0 + 4) = f0;
    *G<u8>(r0 + 8) = t1;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x49be38;
    *G<u32>(r0 + 0x34) = r2;
    *G<u32>(r0 + 0x38) = r3;
    *G<u32>(r0 + 0x3c) = t2;
    *G<u8>(r0 + 0xd0) = r1;
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = r3;
    *G<u32>(fr + 0x24) = 0;
    t4 = (u32)sub_2E9824(*G<u32>(r3 + 4), 0x2c6794, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = xr.s3;
    *G<u32>(fr + 0x24) = t4;
    t8 = (u32)sub_2E9750(fr + 0xc, fr + 0x18);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x54) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0) = 320.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t13 = (u32)sub_31B9F4(r0 + 0x4c, fr + 0, fr + 0xc);
    *G<u32>(r0 + 0x40) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x14);
    t17 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t17;
    *G<u32>(fr + 0x24) = 0;
    t19 = (u32)sub_2E9824(*G<u32>(t17 + 4), 0x2c67ac, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t7);
    t22 = xr.s3;
    *G<u32>(fr + 0x24) = t19;
    t23 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x7c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x80) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x84) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 150.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t28 = (u32)sub_31B9F4(r0 + 0x7c, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0x70) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x74) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x78) = *G<u32>(fr + 8);
    t32 = *G<u32>(r0 + 0x3c);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t32;
    *G<u32>(fr + 0x24) = 0;
    t34 = (u32)sub_2E9824(*G<u32>(t32 + 4), 0x2c67b8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t22);
    t37 = xr.s3;
    *G<u32>(fr + 0x24) = t34;
    t38 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x64) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x68) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x6c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = -150.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t43 = (u32)sub_31B9F4(r0 + 0x64, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0x58) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x5c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 8);
    t47 = *G<u32>(0x2c67c4);
    t48 = *G<u32>(0x2c67c8);
    *G<u32>(fr + 0x34) = t47;
    *G<u32>(fr + 0x38) = t48;
    r5 = r0;
    r10 = 0;
    r4 = 0;
    r9 = 0x4c7618;
    r7 = fr + 0x20;
    r6 = fr + 0x18;
    r1 = t48;
    r2 = fr + 0;
    r3 = 0;
    r14 = 0;
    f3 = t37;
    f16 = 0.0f;
    f17 = 100.0f;
    r0 = t47;
L_2c66cc:
    t49 = *G<u32>(r5 + 0x3c);
    *G<u32>(fr + 0x40) = r9;
    *G<u32>(fr + 0x48) = t49;
    *G<u32>(fr + 0x4c) = r10;
    t51 = (u32)sub_2E9824(*G<u32>(t49 + 4), fr + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
    t54 = xr.s3;
    *G<u32>(fr + 0x4c) = t51;
    t55 = (u32)sub_2E9750(fr + 0x28, fr + 0x40);
    *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xac) = *G<u32>(fr + 0x28);
    *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xb0) = *G<u32>(fr + 0x2c);
    *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xb4) = *G<u32>(fr + 0x30);
    *G<float>(fr + 0x50) = f17 + (float)(s32)r4 * f17;
    *G<float>(fr + 0x54) = f16;
    *G<float>(fr + 0x58) = f16;
    t60 = (u32)sub_31B9F4((r5 + ((r4 + (r4 << 1)) << 2)) + 0xac, fr + 0x50, fr + 0x28);
    *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x88) = *G<u32>(fr + 0x28);
    *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x8c) = *G<u32>(fr + 0x2c);
    *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x90) = *G<u32>(fr + 0x30);
    t64 = *G<u8>(fr + 0x39);
    *G<u8>(fr + 0x39) = t64 + 1;
    cnd_2c66cc = (s32)(r4 + 1) < (s32)3;
    r0 = t64 + 1;
    r2 = fr + 0x28;
    r7 = r5 + ((r4 + (r4 << 1)) << 2);
    r6 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0xac;
    r8 = fr + 0x40;
    r1 = fr + 0x50;
    r3 = 0;
    r14 = 0;
    f3 = t54;
    r4 = r4 + 1;
    if (cnd_2c66cc) goto L_2c66cc;
    return r5;
}

// 0x2c67d0: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2FB70C, sub_317FC8
GFUNC(0x2c67d0, u32, sub_2C67D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t14{}, t15{}, t17{}, t20{}, t22{}, t3{}, t4{}, t8{};
    float t10{}, t11{}, t12{}, t13{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t3 = (u32)sub_2FB70C();
    t4 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t8 = vcall(*G<u32>(t1 + 0x14), 4);
    t13 = xr.s3;
    t12 = xr.s2;
    t11 = xr.s1;
    t10 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t14 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0xe, t3, t10, t11, *G<u32>(fr + 0), *G<u32>(fr + 4), t12, t13, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t15 = *G<u8>(t1 + 0x11c);
    r5 = r0;
    r9 = 0xe;
    r4 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r10 = t3;
    r7 = 0;
    r8 = 0;
    r0 = t15;
    if (t15 != 0) {
        t17 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r5 + 0x36c) + 0x44) = 3;
    t20 = (u32)sub_2D95BC(*G<u32>(r5 + 0x36c), 0x13);
    t22 = (u32)sub_2D9480(*G<u32>(r5 + 0x36c), 1);
    return sub_2D8698(*G<u32>(r5 + 0x36c), 1);
}

// 0x2c6890: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_309A20, sub_317FC8
GFUNC(0x2c6890, u32, sub_2C6890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t16{}, t17{}, t19{}, t2{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t4{}, t44{}, t45{}, t47{}, t50{}, t52{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t40{}, t41{}, t42{}, t43{};
    bool cnd_2c6a14{};
    const Frame fr(56);   // 56 bytes of locals
    r7 = r0;
    r4 = 0;
L_2c68a0:
    t1 = *G<u8>(r7 + 0x54);
    r0 = t1;
    if ((s32)t1 > (s32)r4) {
        *G<u32>(fr + 0xc) = 0xa;
        t2 = *G<u32>((r7 + (r4 << 2)) + 0x48);
        t3 = *G<u32>((r7 + (r4 << 3)) + 0x30);
        *G<u32>(fr + 0x10) = t2;
        t4 = (u32)sub_317FC8(t3 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t8 = vcall(*G<u32>(t3 + 0x14), 4);
        t15 = xr.s3;
        t14 = xr.s2;
        t13 = xr.s1;
        t12 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t9 = *G<u32>(t3 + 0x14);
        t10 = *G<u32>(fr + 0xc);
        t16 = (u32)sub_2D97B8(t3 + 0x18, t9, t10, *G<u32>(fr + 0x10), t12, t13, *G<u32>(fr + 0), *G<u32>(fr + 4), t14, t15, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t17 = *G<u8>(t3 + 0x11c);
        r11 = r7 + (r4 << 2);
        r0 = t17;
        r5 = r7 + (r4 << 3);
        r6 = t3;
        r8 = 0;
        r9 = 0;
        r10 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 != 0) {
            t19 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
            *G<u8>(r6 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(*G<u32>(r5 + 0x30) + 0x44) = 3;
        t22 = (u32)sub_2D95BC(*G<u32>(r5 + 0x30), 0x13);
        t24 = (u32)sub_2D9480(*G<u32>(r5 + 0x30), 1);
        t25 = *G<u32>(r11 + 0x48);
        t26 = *G<u32>(0x4ec440);
        t28 = *G<u32>(*G<u32>(t26 + 0x138));
        if (t28 > t25) { *G<u32>(t26 + 0x140) = t25; }
        if (t28 > t25) { *G<u8>(t26 + 0x148) = ((t28 > t25) ? 1 : t28); }
        t29 = (u32)sub_309A20(t26 + 0x134, ((t28 <= t25) ? 0xffffffff : t25));
        *G<u32>(t26 + 0x144) = t29;
        t31 = *G<u32>(t29 + 8);
        *G<u32>(fr + 0xc) = 0xbb;
        t32 = *G<u32>(r5 + 0x34);
        t33 = (u32)sub_317FC8(t32 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = *G<u32>(t32 + 0x14);
        t37 = vcallx(t34, 4, *G<u32>(*G<u32>(t34) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t43 = xr.s3;
        t42 = xr.s2;
        t41 = xr.s1;
        t40 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t38 = *G<u32>(t32 + 0x14);
        t44 = (u32)sub_2D97B8(t32 + 0x18, t38, *G<u32>(fr + 0xc), (t31 << 0x18) >> 0x1d, t40, t41, *G<u32>(fr + 0), *G<u32>(fr + 4), t42, t43, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t45 = *G<u8>(t32 + 0x11c);
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t32;
        r8 = 0;
        r11 = (t31 << 0x18) >> 0x1d;
        r9 = 0;
        r10 = 0;
        if (t45 != 0) {
            t47 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
            *G<u8>(r6 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(*G<u32>(r5 + 0x34) + 0x44) = 3;
        t50 = (u32)sub_2D95BC(*G<u32>(r5 + 0x34), 0x13);
        t52 = (u32)sub_2D9480(*G<u32>(r5 + 0x34), 1);
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_2c6a14 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_2c6a14) goto L_2c68a0;
    return r0;
}

// 0x2c6a2c: machine-generated draft
// not decompiled yet: sub_2D7314, sub_303094, sub_303E90, sub_304688, sub_30949C, sub_309588, sub_3095D4, sub_320DD4
GFUNC(0x2c6a2c, u32, sub_2C6A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(fr + 0x40);
    t3 = (u32)sub_303094(*G<u32>(0x540a10), 8);
    r5 = r0;
    r7 = r1;
    r8 = r2;
    r10 = 0x540a10;
    r6 = t1;
    r14 = 0;
    r11 = 0x524910;
    r4 = t3;
    r9 = 0;
    r1 = 8;
    r0 = t3;
    r2 = 0;
    if (t3 == 0) {
        t5 = (u32)sub_303E90(*G<u32>(r10), 8);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t7 = (u32)sub_304688(*G<u32>(r10), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t8 = xr.r1;
        *G<u32>(r11) = r9;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t7;
    }
    t9 = *G<u32>(r11);
    r0 = t9;
    if (t9 != r5) {
        *G<u32>(r11) = r5;
        t10 = (u32)sub_2D7314(r4, 0, r2, r3, f0, f1);
        *G<u8>(r4 + 0x399) = r8;
        *G<u32>(fr + 8) = r9;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t11 = (u32)sub_3095D4(r4, r5, r7, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t12 = xr.r1;
        t13 = *G<u32>(fr + 0x18);
        r0 = t13;
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t13 != 0) ? 0x540948 : r5);
        r7 = ((t13 != 0) ? 0x5408e8 : r7);
        if (t13 != 0) {
        L_2c6ae4:
            t14 = (u32)sub_309588(r4);
            r0 = t14;
            r14 = 0;
            if (t14 != 0) {
                t16 = *G<u32>(*G<u32>(r5) + 0x18);
                r0 = t16;
                if ((t16 + 1) != 0) goto L_2c6b38;
                t18 = (u32)sub_320DD4(*G<u32>(r7));
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_2c6ae4;
            }
        }
        if (r6 != 0) {
            return sub_30949C(r4, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        }
    }
L_2c6b38:
    return r0;
}

// 0x2c6b50: machine-generated draft
GFUNC(0x2c6b50, u32, sub_2C6B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r5{}, r12{};
    float f4{};
    u32 t1{}, t2{};
    float t3{};
    if (r1 < 0x3e8) {
        t1 = *G<u32>(r0 + 0x48);
        r3 = t1;
        if (t1 != r1) {
            *G<u32>(r0 + 0x48) = r1;
            if (r2 == 0) goto L_2c6bd0;
            t2 = *G<u32>(r0 + 0x10);
            t3 = *G<float>(t2 + 0x14);
            *G<float>(t2 + 0x24) = (float)(s32)f2u(t3);
            *G<float>(t2 + 0x28) = (float)(s32)r1;
            *G<float>(t2 + 0x30) = 0.4000000059604645f;
            *G<float>(t2 + 0x38) = 0.0f;
            *G<u8>(t2 + 0x3c) = 0;
            *G<u32>(t2 + 0x20) = 1;
            *G<float>(t2 + 0x34) = 0.0f;
            *G<u32>(t2 + 0x2c) = t2 + 0x18;
            *G<u8>(t2 + 0x3d) = 0;
            *G<u32>(t2 + 0x14) = r1;
            r3 = t2;
            f0 = 0.4000000059604645f;
            r12 = 0;
            r5 = 1;
            f1 = 0.0f;
            r2 = t2 + 0x18;
            f2 = (float)(s32)f2u(t3);
            f3 = (float)(s32)r1;
            f4 = 0.0f;
        }
    }
    return r0;
L_2c6bd0:
    return vcallx(*G<u32>(r0 + 0x10), 2, r1, 1, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2c6bf0: machine-generated draft
// not decompiled yet: sub_2B56CC
GFUNC(0x2c6bf0, u32, sub_2C6BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{}, t4{}, t7{};
    float t10{}, t11{}, t3{}, t8{}, t9{};
    if (r1 >= 0x3e8) return r0;
    t1 = *G<u32>(r0 + 0x40);
    r4 = r0;
    r0 = t1;
    if (t1 != r1) {
        *G<u32>(r4 + 0x40) = r1;
        if (r2 == 0) goto L_2c6c70;
        t2 = *G<u32>(r4 + 8);
        t3 = *G<float>(t2 + 0x14);
        *G<float>(t2 + 0x30) = 0.4000000059604645f;
        *G<float>(t2 + 0x38) = 0.0f;
        *G<float>(t2 + 0x24) = (float)(s32)f2u(t3);
        *G<float>(t2 + 0x28) = (float)(s32)r1;
        *G<u8>(t2 + 0x3c) = 0;
        *G<u32>(t2 + 0x20) = 1;
        *G<float>(t2 + 0x34) = 0.0f;
        *G<u32>(t2 + 0x2c) = t2 + 0x18;
        *G<u8>(t2 + 0x3d) = 0;
        *G<u32>(t2 + 0x14) = r1;
        r3 = t2;
        f0 = 0.4000000059604645f;
        r12 = 0;
        r6 = t2 + 0x24;
        f1 = 0.0f;
        r5 = 1;
        r2 = t2 + 0x18;
        f3 = (float)(s32)r1;
        f2 = (float)(s32)f2u(t3);
        f4 = 0.0f;
    }
    return r0;
L_2c6c70:
    t4 = *G<u32>(r4 + 8);
    t7 = vcallx(t4, 2, r1, 1, *G<u32>(*G<u32>(t4) + 8), f0);
    t11 = xr.s3;
    t10 = xr.s2;
    t9 = xr.s1;
    t8 = xr.s0;
    return sub_2B56CC(r4, 0xffffffff, 0, 0, t8, t9, 0, 0, t10, t11);
}

// 0x2c6c9c: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2c6c9c, u32, sub_2C6C9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t12{}, t13{}, t14{}, t19{}, t23{}, t24{}, t30{}, t31{}, t33{}, t36{}, t38{}, t41{}, t5{}, t6{}, t9{};
    u64 t1{}, t2{}, t3{}, t4{};
    float t15{}, t16{}, t17{}, t18{}, t26{}, t27{}, t28{}, t29{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (((u64)r1 << 32) | 0) + (u64)((s64)(s32)0x91a2b3c5 * (s32)r1);
    t2 = (((u64)r1 << 32) | 0) + (u64)((s64)(s32)0x91a2b3c5 * (s32)r1);
    *G<u8>(fr + 0xc) = ((u32)((s32)(u32)(t1 >> 32) >> 0xb) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) & 0xff;
    t3 = (((u64)(r1 + ((((u32)((s32)(u32)(t2 >> 32) >> 0xb) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f)) * 0xffffff1f) << 4)) << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)(r1 + ((((u32)((s32)(u32)(t2 >> 32) >> 0xb) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f)) * 0xffffff1f) << 4)));
    t4 = (((u64)r1 << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)r1);
    t5 = ((u32)((s32)(u32)(t4 >> 32) >> 5) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t4 >> 32) >> 5) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 4);
    *G<u8>(fr + 0) = 0x63;
    t6 = (((((u32)((s32)(u32)(t1 >> 32) >> 0xb) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) & 0xff) > 0x63) ? (fr + 0) : (fr + 0xc));
    *G<u8>(fr + 0xc) = *G<u8>(t6);
    t9 = *G<u32>(*G<u32>(r0 + 0x360) + 0x14);
    t12 = vcallx(t9, 4, *G<u32>(*G<u32>(t9) + 0x10), (u32)((s32)(u32)(t4 >> 32) >> 5), t6, f0, f1);
    t18 = xr.s3;
    t17 = xr.s2;
    t16 = xr.s1;
    t15 = xr.s0;
    t13 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0x10) = 0x14;
    t14 = *G<u8>(fr + 0xc);
    t19 = (u32)sub_317FC8(t13 + 0x18, 0, 0, 0, t15, t16, 0, 0, t17, t18);
    t23 = vcall(*G<u32>(t13 + 0x14), 4);
    t29 = xr.s3;
    t28 = xr.s2;
    t27 = xr.s1;
    t26 = xr.s0;
    *G<u32>(fr + 0) = (((u32)((s32)(u32)(t3 >> 32) >> 5) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) & 0xff) & 0xff;
    *G<u32>(fr + 4) = ((r1 + (t5 << 2)) & 0xff) & 0xff;
    *G<u32>(fr + 8) = 0;
    t24 = *G<u32>(t13 + 0x14);
    t30 = (u32)sub_2D97B8(t13 + 0x18, t24, *G<u32>(fr + 0x10), t14, t26, t27, *G<u32>(fr + 0), *G<u32>(fr + 4), t28, t29, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t31 = *G<u8>(t13 + 0x11c);
    r4 = r0;
    r10 = 0;
    r2 = 0;
    r5 = t13;
    r8 = (r1 + (t5 << 2)) & 0xff;
    r3 = 0;
    r7 = (((u32)((s32)(u32)(t3 >> 32) >> 5) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) & 0xff) & 0xff;
    r6 = ((r1 + (t5 << 2)) & 0xff) & 0xff;
    r14 = 0;
    r11 = t14;
    r9 = 0;
    r0 = t31;
    r1 = 0;
    if (t31 != 0) {
        t33 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r10;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r4 + 0x360) + 0x44) = 3;
    t36 = (u32)sub_2D95BC(*G<u32>(r4 + 0x360), 0x13);
    t38 = (u32)sub_2D8698(*G<u32>(r4 + 0x360), 1);
    t41 = (u32)sub_2D9480(*G<u32>(r4 + 0x360), 1);
    return t41;
}

// 0x2c6e08: machine-generated draft
// not decompiled yet: sub_26F318, sub_318364
GFUNC(0x2c6e08, float, sub_2C6E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_26F318(r0, r1);
    r0 = t1;
    r2 = 0;
    r14 = 0;
    r1 = t1;
    f0 = ((t1 == 0) ? 0.0f : f0);
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x10);
        t4 = (u32)sub_318364(t2, *G<u32>(r1 + 0x14));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(t4) * 9.999999717180685e-10f;
        f1 = 9.999999717180685e-10f;
    }
    return f0;
}

// 0x2c6e3c: machine-generated draft
// not decompiled yet: sub_2E32E4, sub_304050, sub_30985C, sub_309A20, sub_325644
GFUNC(0x2c6e3c, u32, sub_2C6E3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t20{}, t22{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    r5 = r1;
    r7 = r0;
    r6 = r2;
    r8 = 0;
    if ((s32)r1 <= (s32)0) goto L_2c6f28;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = 1; }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    t6 = *G<u32>(t4);
    t7 = (6 != ((t6 << 0x13) >> 0x1c)) && (((6 != ((t6 << 0x13) >> 0x1c)) ? 8 : 6) != ((t6 << 0x13) >> 0x1c));
    t8 = ((t7 != 0) ? (1 == ((t6 << 0x13) >> 0x1c)) : ((6 == ((t6 << 0x13) >> 0x1c)) || (((6 != ((t6 << 0x13) >> 0x1c)) ? 8 : 6) == ((t6 << 0x13) >> 0x1c))));
    r10 = 0x4ec440;
    r9 = 1;
    r0 = t6 << 0x13;
    r4 = t1 + 0xe0;
    r1 = ((6 != ((t6 << 0x13) >> 0x1c)) ? 8 : 6);
    r2 = 0;
    r14 = 0;
    if (t8 != 0) goto L_2c6f28;
    t9 = *G<u32>(r10);
    t11 = *G<u32>(*G<u32>(t9 + 0xe4));
    if (t11 > r5) { *G<u32>(t9 + 0xec) = r5; }
    if (t11 > r5) { *G<u8>(t9 + 0xf4) = r9; }
    t12 = (u32)sub_309A20(t9 + 0xe0, ((t11 <= r5) ? 0xffffffff : r5));
    t13 = xr.r1;
    *G<u32>(t9 + 0xf0) = t12;
    t14 = *G<u32>(t12);
    r0 = t14;
    r1 = t13;
    r4 = t9 + 0xe0;
    r2 = 0;
    r14 = 0;
    r7 = 0x540a10;
    if ((t14 & 0x180) == 0) goto L_2c6f38;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t16 = (u32)sub_30985C(*G<u32>(r7), 0x1a, r5, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t17 = (u32)sub_325644(t16, r6);
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t16;
    if (t17 == 0) goto L_2c6f6c;
L_2c6f1c:
    return r9;
L_2c6f28:
    *G<u8>(r6) = r7;
    return 1;
L_2c6f38:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t19 = (u32)sub_30985C(*G<u32>(r7), 0x2d, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t20 = (u32)sub_2E32E4(t19, r6);
    r3 = 0;
    r0 = t20;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t19;
    if (t20 != 0) goto L_2c6f1c;
L_2c6f6c:
    t22 = (u32)sub_304050(*G<u32>(r7), r4, 1, 0, f0, f1);
    return r8;
}

// 0x2c6f90: machine-generated draft
// not decompiled yet: sub_1C055C, sub_3175E4, sub_31C880
GFUNC(0x2c6f90, u32, sub_2C6F90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t11{}, t13{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{};
    float t10{}, t17{}, t7{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t2 = (u32)sub_1C055C(*G<u32>(0x540a10), r1, r2);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0x32c); }
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t2 != 0) ? t3 : t2);
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
        t4 = *G<u32>(r0 + 0x24);
        r1 = t4;
        r4 = ((t4 != 0) ? (r0 + 0x18) : r4);
        if (!((t4 == 0) || ((r0 + 0x18) == 0))) {
            t5 = (u32)sub_31C880(fr + 0, r1 + 0x80);
            t6 = *G<u32>(r4 + 8);
            t7 = *G<float>(fr + 0xc);
            t9 = *G<float>(fr + 0x1c);
            t10 = *G<float>(fr + 0x2c);
            t11 = (u32)sub_3175E4(0, 0);
            t13 = *G<u8>(*G<u32>(t6 + 4) + 0x1ce);
            r0 = (u32)((s32)(u32)((s32)t11 >> 0x10) >> 1);
            r1 = t13;
            r2 = (u32)(s32)(s16)t11;
            r14 = 0;
            r8 = 0x540af8;
            r6 = r5;
            f17 = t7;
            f18 = t9;
            f16 = t10;
            r7 = (u32)((s32)t11 >> 0x10);
            r4 = (u32)((s32)(u32)(s32)(s16)t11 >> 1);
            r5 = t6;
            if (t13 == 0) goto L_2c7068;
            t15 = (u32)sub_3175E4(0, 1);
            t16 = *G<u32>(r5 + 4);
            t17 = *G<float>(t16 + 0xdc);
            r0 = r7 + (u32)((s32)t15 >> 0x11);
            r1 = t16;
            r2 = 0;
            r14 = 0;
            f0 = f17 + (float)(s32)r4;
            f1 = (f18 - t17) - (float)(s32)(r7 + (u32)((s32)t15 >> 0x11));
            f2 = f18 - t17;
        L_2c7050:
            *G<float>(r6 + 8) = f16;
            *G<float>(r6) = f0;
            *G<float>(r6 + 4) = -f1;
            return r0;
        L_2c7068:
            f0 = f17 + (float)(s32)r4;
            f1 = f18 - (float)(s32)r0;
            f2 = (float)(s32)r4;
            goto L_2c7050;
        }
    }
    *G<float>(r5) = 200.0f;
    *G<float>(r5 + 4) = 360.0f;
    *G<float>(r5 + 8) = 0.0f;
    return r0;
}

// 0x2c70b4: machine-generated draft
GFUNC(0x2c70b4, u32, sub_2C70B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    u64 t3{};
    bool cnd_2c70dc{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(t2 - t1);
    r0 = t1;
    r4 = t2;
    r2 = (u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f);
    r3 = (u32)((s32)(u32)(t3 >> 32) >> 1);
    if ((s32)((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) > (s32)0) {
    L_2c70dc:
        t4 = (u32)((s32)(r2 + (r2 >> 0x1f)) >> 1) + ((u32)((s32)(r2 + (r2 >> 0x1f)) >> 1) << 1);
        t5 = *G<u32>(r0 + (t4 << 2));
        t6 = ((t5 < r1) ? (((t5 < r1) ? (r2 - (u32)((s32)(r2 + (r2 >> 0x1f)) >> 1)) : r2) - 1) : ((t5 < r1) ? (r2 - (u32)((s32)(r2 + (r2 >> 0x1f)) >> 1)) : r2));
        cnd_2c70dc = (s32)((t5 >= r1) ? (u32)((s32)(r2 + (r2 >> 0x1f)) >> 1) : t6) > (s32)0;
        r3 = (u32)((s32)(r2 + (r2 >> 0x1f)) >> 1);
        r12 = r0 + (t4 << 2);
        r5 = t5;
        r2 = ((t5 >= r1) ? (u32)((s32)(r2 + (r2 >> 0x1f)) >> 1) : t6);
        r0 = ((t5 < r1) ? ((r0 + (t4 << 2)) + 0xc) : r0);
        if (cnd_2c70dc) goto L_2c70dc;
    }
    if (r4 != r0) { t7 = *G<u32>(r0 + 8); }
    return ((r4 == r0) ? 0 : ((r4 != r0) ? t7 : r0));
}

// 0x2c7124: machine-generated draft
GFUNC(0x2c7124, u32, sub_2C7124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t3{};
    bool cnd_2c714c{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(t2 - t1);
    r2 = t1;
    r5 = t2;
    r3 = (u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f);
    r12 = (u32)((s32)(u32)(t3 >> 32) >> 1);
    if ((s32)((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) > (s32)0) {
    L_2c714c:
        t4 = (u32)((s32)(r3 + (r3 >> 0x1f)) >> 1) + ((u32)((s32)(r3 + (r3 >> 0x1f)) >> 1) << 1);
        t5 = *G<u32>(r2 + (t4 << 2));
        t6 = ((t5 < r1) ? (((t5 < r1) ? (r3 - (u32)((s32)(r3 + (r3 >> 0x1f)) >> 1)) : r3) - 1) : ((t5 < r1) ? (r3 - (u32)((s32)(r3 + (r3 >> 0x1f)) >> 1)) : r3));
        cnd_2c714c = (s32)((t5 >= r1) ? (u32)((s32)(r3 + (r3 >> 0x1f)) >> 1) : t6) > (s32)0;
        r12 = (u32)((s32)(r3 + (r3 >> 0x1f)) >> 1);
        r4 = r2 + (t4 << 2);
        r6 = t5;
        r3 = ((t5 >= r1) ? (u32)((s32)(r3 + (r3 >> 0x1f)) >> 1) : t6);
        r2 = ((t5 < r1) ? ((r2 + (t4 << 2)) + 0xc) : r2);
        if (cnd_2c714c) goto L_2c714c;
    }
    if (r5 != r2) { t7 = *G<u32>(r0 + 0xc); }
    if (r5 != r2) { t8 = *G<u32>(r2 + 4); }
    t9 = ((r5 != r2) ? (((r5 == r2) ? 0 : ((r5 != r2) ? t7 : r0)) + ((r5 != r2) ? t8 : r1)) : ((r5 == r2) ? 0 : ((r5 != r2) ? t7 : r0)));
    return t9;
}

// 0x2c719c: machine-generated draft
GFUNC(0x2c719c, u32, sub_2C719C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_2c719c{}, cnd_2c71ac{}, cnd_2c71bc{};
    cnd_2c719c = r0 == 0xa8654391;
    r1 = 0xa8654391;
    r0 = ((r0 == 0xa8654391) ? 0 : r0);
    if (!(cnd_2c719c)) {
        cnd_2c71ac = r0 == 0x9a1da1b;
        r1 = 0x9a1da1b;
        r0 = ((r0 == 0x9a1da1b) ? 1 : r0);
        if (!(cnd_2c71ac)) {
            cnd_2c71bc = r0 == 0xe1e102f7;
            r1 = 0xe1e102f7;
            r0 = ((r0 == 0xe1e102f7) ? 2 : r0);
            if (!(cnd_2c71bc)) {
                r1 = 0xa7835bbd;
                r0 = ((r0 != 0xa7835bbd) ? 0xffffffff : ((r0 == 0xa7835bbd) ? 3 : r0));
            }
        }
    }
    return r0;
}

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
    u32 t10{}, t12{}, t14{}, t2{}, t3{}, t6{}, t8{};
    t2 = (u32)sub_4012C4(0, 1);
    t3 = (u32)sub_303DFC(4, ((r0 == 0) ? 0x23 : 0x30), 0, 0, 0.0f, f1);
    t6 = vcall(t3, 7, 0, 0);
    t8 = (u32)sub_2F0A10(*G<u32>(0x5334bc), 0, 0x1000);
    t10 = (u32)sub_2F088C(*G<u32>(0x4e7eb4));
    t12 = (u32)sub_304050(*G<u32>(0x540a10), t3, 1, 0, 0.0f, 0.0f);
    t14 = (u32)sub_303E90(*G<u32>(0x540a10), 4);
    r4 = 0x540a10;
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t8;
    if (t8 == 0) {
        return sub_2F97E8(0x2e, 0, 0, 0, 0.20000000298023224f, f1);
    }
    return r0;
}

// 0x2c7428: machine-generated draft
// not decompiled yet: sub_1EEC28, sub_2F1734, sub_2F53CC, sub_2F5608, sub_2F613C, sub_2FD2E8, sub_2FD2FC, sub_308790, sub_31F1A0, sub_3C49CC
GFUNC(0x2c7428, u32, sub_2C7428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t13{}, t15{}, t16{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(2232);   // 2232 bytes of locals
    t2 = (u32)sub_308790(0, r0 & 0xff, 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r8 = r1;
    r6 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    if ((t2 + 1) == 0) {
        t4 = (u32)sub_2F5608(*G<u32>(r6) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_31F1A0(fr + 0xb0, 0x235368, 0x14, 0x5e);
        t6 = (u32)sub_2F613C(t5 - 0xb0);
        *G<u32>(t5 + 0x76c) = 0xffffffff;
        *G<u8>(t5 + 0x770) = 0;
        *G<u8>(t5 + 0x771) = 0;
        t8 = (u32)sub_2FD2FC(t5 + 0x778);
        t9 = (u32)sub_2FD2E8(t8 + 0x28);
        t10 = (u32)sub_1EEC28(fr + 0, r4);
        t11 = (u32)sub_2F1734(fr + 0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_2F53CC(*G<u32>(r6) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_308790(0, r4 & 0xff, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_3C49CC(r8, t15, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = fr + 0;
        r5 = t5 + 0x76c;
    }
    return r0;
}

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
                            t51 = (u32)sub_12C770(fr + 0x88, 0x59, 0, r3, 0.39269909262657166f);
                            t52 = (u32)sub_314FE8(fr + 0x30, fr + 0x88, fr + 0x30);
                            t53 = (u32)sub_190908(fr + 0x60);
                            t54 = (u32)sub_41BA7C(fr + 0x30, fr + 0x60);
                            t55 = (u32)sub_3D302C(fr + 0x30, fr + 0x60, 0, 0);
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
        t113 = (u32)sub_2DA204(r4, fr + 0x40, fr + 0x58, 0);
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
        t121 = (u32)sub_2DA204(r4, fr + 0x18, fr + 0xc, 0);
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
        t133 = (u32)sub_2DA204(r4, fr + 0x1c, fr + 0x10, r3);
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
                        t28 = *G<u32>(t26 + ((u32)*G<u8>(r4 + 0xa) << 2));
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
GFUNC(0x2c8de0, u32, sub_2C8DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t19{}, t2{}, t22{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t23{}, t24{}, t25{};
    bool cnd_2c8fb4{}, cnd_2c8fec{};
    const Frame fr(128, 32);   // 96 bytes of locals, 8 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 100) = a5;
    *G<u32>(fr + 104) = a6;
    *G<u32>(fr + 108) = a7;
    *G<u32>(fr + 112) = a8;
    *G<u32>(fr + 116) = a9;
    *G<u32>(fr + 120) = a10;
    *G<u32>(fr + 124) = a11;
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    *G<float>(fr + 36) = f0;
    *G<float>(fr + 40) = f1;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x6c);
    t3 = *G<u32>(fr + 0x64);
    t4 = *G<u32>(fr + 0x60);
    r5 = r0;
    r8 = r2;
    f16 = f0;
    r4 = t1;
    r10 = t2;
    r6 = t3;
    r11 = t4;
    r0 = ((r2 == 0) ? 0xffffffff : (fr + 0x68));
    if (r2 != 0) {
        *G<u16>(r5) = r8;
        t5 = (u32)sub_31F940(8 + (r8 << 4), 0, 0, r3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            *G<u32>(r0) = 0x10;
            *G<u32>(r0 + 4) = r8;
            t6 = (u32)sub_31F1A0(r0 + 8, 0x17e31c, 0x10, r8);
            r7 = r0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t6;
        }
        *G<u32>(r5 + 0x30) = r0;
        t8 = (u32)sub_3F7E24(*G<u32>(fr + 0x30), r4);
        r0 = 0x9a1da1b;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t8;
        r6 = (((s32)t8 >= (s32)0) ? (r6 | 0x20000) : r6);
        if (r4 == 0x9a1da1b) {
            r6 = (((s32)r7 >= (s32)0) ? (r6 | 0x200) : r6);
        }
        r4 = 0;
        if (r8 > 0) {
            r9 = r6 | 2;
            f19 = 1.0f;
            f0 = f16 - 1.0f;
            f17 = fabsf((f16 - 1.0f));
        L_2c8e94:
            t9 = *G<u32>(r5 + 0x30);
            t10 = *G<u32>(fr + 0x38);
            *G<u16>(t9 + (r4 << 4)) = r4;
            *G<u32>((t9 + (r4 << 4)) + 0xc) = r5;
            *G<u8>(fr + 0xd) = 2;
            *G<u8>(fr + 0xe) = 0;
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u8>(fr + 0xf) = 0;
            *G<u32>(fr + 8) = t10;
            *G<u8>(fr + 0xc) = r10;
            *G<u32>(fr + 0x10) = r9;
            t12 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>((t9 + (r4 << 4)) + 8) = t12;
            t14 = (u32)sub_2FA37C(*G<u32>(t12 + 0x10), r11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t15 = *G<u32>(r5 + 0x30);
            t16 = *G<u32>(fr + 0x30);
            t19 = (u32)sub_3149F8(*G<u32>(*G<u32>((t15 + (r4 << 4)) + 8) + 0x10), (u32)(u16)t16);
            r0 = f2u(f17);
            r3 = 0;
            r1 = (u32)(u16)t16;
            r6 = t9 + (r4 << 4);
            r2 = 0x3727c5ac;
            r14 = 0;
            f18 = f19;
            if ((s32)f2u(f17) > (s32)0x3727c5ac) {
                t22 = *G<u32>(*G<u32>((*G<u32>(r5 + 0x30) + (r4 << 4)) + 8) + 0x10);
                t23 = *G<float>(t22 + 0x20);
                r0 = t22;
                r1 = t22 + 0x20;
                f0 = t23 - f16;
                r12 = f2u((t23 - f16));
                if ((s32)f2u((t23 - f16)) < (s32)r2) {
                    r3 = r2 | (r2 << 0x1a);
                    if (r12 < (r2 | (r2 << 0x1a))) {
                        t24 = *G<float>(r1 + 4);
                        f0 = t24 - f18;
                        f1 = t24;
                        r12 = f2u((t24 - f18));
                        if ((s32)f2u((t24 - f18)) < (s32)r2) {
                            if (r12 < r3) {
                                t25 = *G<float>(r1 + 8);
                                f0 = t25 - f16;
                                f1 = t25;
                                r1 = f2u((t25 - f16));
                                if ((s32)f2u((t25 - f16)) < (s32)r2) {
                                    if (r1 < r3) goto L_2c8fb4;
                                }
                            }
                        }
                    }
                }
                *G<float>(r0 + 0x20) = f16;
                *G<float>(r0 + 0x24) = f18;
                *G<float>(r0 + 0x28) = f16;
                t26 = *G<u32>(r0 + 0x10);
                *G<u32>(r0 + 0x10) = t26 | 4;
                f0 = f16;
                r1 = t26 | 4;
            }
        L_2c8fb4:
            t27 = *G<u32>(r5 + 0x30);
            *G<u16>((t27 + (r4 << 4)) + 6) = (u32)(s32)(s8)r7;
            cnd_2c8fb4 = (u32)(u16)(r4 + 1) < r8;
            r1 = t27 + (r4 << 4);
            r0 = r4 + 1;
            r4 = (u32)(u16)(r4 + 1);
            if (cnd_2c8fb4) goto L_2c8e94;
        }
        if ((s32)r7 >= (s32)0) {
            t28 = *G<u16>(r5);
            r0 = t28;
            r4 = 0;
            if (t28 > 0) {
            L_2c8fec:
                t31 = (u32)sub_2DF97C(*G<u32>((*G<u32>(r5 + 0x30) + (r4 << 4)) + 8), r7 & 0xff, ((r4 != 0) ? 0 : ((r4 == 0) ? 1 : r2)), 0, f0, f1, 0, 0, f2, f3);
                t32 = *G<u16>(r5);
                cnd_2c8fec = t32 > (u32)(u16)(r4 + 1);
                r0 = t32;
                r2 = 0;
                r1 = r4 + 1;
                r3 = 0;
                r14 = 0;
                r4 = (u32)(u16)(r4 + 1);
                if (cnd_2c8fec) goto L_2c8fec;
            }
        }
        r0 = r7;
    }
    return r0;
}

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
GFUNC(0x2c9728, float, sub_2C9728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t2{}, t21{}, t3{}, t38{}, t4{}, t41{}, t42{}, t44{}, t46{}, t5{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t43{}, t45{}, t8{}, t9{};
    double t6{}, t7{};
    bool cnd_2c97a8{}, cnd_2c97f4{}, cnd_2c9820{}, cnd_2c98fc{}, cnd_2c991c{};
    r0 = f2u(f1);
    r2 = 0;
    r3 = 0x2000000;
    r1 = 0xff000000;
    f17 = f0;
    f18 = 1.0f;
    f19 = 0.0f;
    r4 = f2u(f0);
    f16 = 1.0f;
    r12 = 0x2000000 + (f2u(f1) << 1);
    if ((f2u(f0) - 0x800000) < 0x7f000000) {
        if (r12 >= 0x40000000) goto L_2c9a58;
        goto L_2c9820;
    }
    if (r12 < 0x40000000) goto L_2c9820;
L_2c9778:
    r3 = r4 + 0x7f800000;
    if ((r4 + 0x7f800000) >= 0x7f000000) goto L_2c97e0;
L_2c9788:
    r3 = (r0 << 1) >> 0x18;
    r4 = f2u(fabsf(f17));
    f17 = fabsf(f17);
    if ((s32)((r0 << 1) >> 0x18) >= (s32)0x7f) {
        if ((s32)r3 >= (s32)0x97) goto L_2c9a58;
        cnd_2c97a8 = ((lslr(1, (0x96 - r3)) - 1) & r0) == 0;
        r12 = lslr(1, (0x96 - r3)) - 1;
        r3 = lslr(1, (0x96 - r3));
        if (cnd_2c97a8) goto L_2c97d4;
    }
    t1 = (u32)sub_30ECD0(1, r1, r2, r3);
    return f19 / f19;
L_2c97d4:
    f16 = (((r0 & r3) != 0) ? -1.0f : f16);
    goto L_2c9a58;
L_2c97e0:
    t2 = (((r4 << 1) != 0) ? ((((r4 << 1) != 0) ? 0x1000000 : (r4 << 1)) <= (r4 << 1)) : ((r4 << 1) <= 0));
    r3 = (((r4 << 1) != 0) ? 0x1000000 : (r4 << 1));
    if (t2 == 0) {
        cnd_2c97f4 = (f2u((f17 * 134217728.0f)) & 0x80000000) != 0;
        r2 = 0xffffffe5;
        f0 = 134217728.0f;
        r4 = f2u((f17 * 134217728.0f));
        f17 = f17 * 134217728.0f;
        if (cnd_2c97f4) goto L_2c9788;
        goto L_2c9a58;
    }
    r3 = r4 - 0x800000;
    if ((r4 - 0x800000) < 0x7f000000) goto L_2c9a58;
    goto L_2c9874;
L_2c9820:
    cnd_2c9820 = (r3 + (r0 << 1)) < 0x2000000;
    r3 = r3 + (r0 << 1);
    if (!(cnd_2c9820)) {
        if (f1 == f19) {
            r3 = r4 << 1;
            if ((((r4 << 1) != 0) ? (r1 <= (r4 << 1)) : ((r4 << 1) <= 0))) goto L_2c9778;
            goto L_2c9950;
        }
        f1 = u2f(((r0 & 0x80000000) | 0x1f800000));
        r0 = (r0 & 0x80000000) | 0x1f800000;
        goto L_2c9778;
    }
    if (r3 < 0x1000000) {
        r3 = f2u(f1) - 0x800000;
        f1 = u2f((f2u(f1) - 0x800000));
        goto L_2c9778;
    }
L_2c9874:
    r2 = 0x3fffff;
    r3 = r4 & 0x7fffffff;
    r1 = (r4 & 0x7fffffff) - 0x7f800001;
    if (((r4 & 0x7fffffff) - 0x7f800001) >= 0x3fffff) {
        r1 = r0 & 0x7fffffff;
        r12 = (r0 & 0x7fffffff) - 0x7f800001;
        if (r2 <= ((r0 & 0x7fffffff) - 0x7f800001)) {
            if (r4 == 0x3f800000) goto L_2c9950;
            r2 = r0 << 1;
            if ((r0 << 1) == 0) goto L_2c9950;
            r2 = 0x7f800000;
            if (r3 <= 0x7f800000) {
                if (r1 <= r2) goto L_2c98d0;
            }
        }
    }
    return (xr.r1 = r1, f17 + f1);
L_2c98d0:
    if (r4 == r2) {
        if ((r0 & 0x80000000) != 0) goto L_2c99f0;
        goto L_2c9a28;
    }
    r1 = (r0 << 1) >> 0x18;
    if ((s32)((r0 << 1) >> 0x18) >= (s32)0x7f) {
        if ((s32)r1 >= (s32)0x97) goto L_2c9928;
        cnd_2c98fc = ((lslr(1, (0x96 - r1)) - 1) & r0) == 0;
        r3 = lslr(1, (0x96 - r1)) - 1;
        r1 = lslr(1, (0x96 - r1));
        if (cnd_2c98fc) goto L_2c991c;
    }
    r1 = 0;
    goto L_2c992c;
L_2c991c:
    cnd_2c991c = (r1 & r0) != 0;
    r1 = (((r1 & r0) != 0) ? 1 : r1);
    if (cnd_2c991c) goto L_2c992c;
L_2c9928:
    r1 = 2;
L_2c992c:
    if ((r4 + 0x800000) == 0) goto L_2c995c;
    if (r4 == 0) goto L_2c9984;
    if (r4 == 0x80000000) goto L_2c9990;
    r1 = r4 + 0x40800000;
    if (((r4 + 0x40000000) + 0x800000) != 0) goto L_2c9a08;
L_2c9950:
    return (xr.r1 = r1, f18);
L_2c995c:
    if ((r0 & 0x80000000) != 0) {
        if (r1 == 1) goto L_2c99fc;
        goto L_2c99f0;
    }
    if (r1 == 1) return (xr.r1 = r1, ((r1 == 1) ? u2f(0xff800000) : f0));
    f0 = ((r1 == 1) ? u2f(0xff800000) : f0);
    goto L_2c9a28;
L_2c9984:
    if ((r0 & 0x80000000) != 0) goto L_2c99b8;
    goto L_2c99f0;
L_2c9990:
    if (r0 == r2) goto L_2c99f0;
    if ((r0 + 0x800000) != 0) {
        if ((r0 & 0x80000000) == 0) goto L_2c99e0;
        if (r1 != 0) {
            if (r1 == 1) goto L_2c99cc;
        }
    }
L_2c99b8:
    t3 = (u32)sub_30ECD0(2, r1, r2, r3);
    return f18 / f19;
L_2c99cc:
    t4 = (u32)sub_30ECD0(2, r1, r2, r3);
    return f18 / f17;
L_2c99e0:
    if (r1 != 0) {
        if (r1 == 1) goto L_2c99fc;
    }
L_2c99f0:
    return (xr.r1 = r1, f19);
L_2c99fc:
    return (xr.r1 = r1, -0.0f);
L_2c9a08:
    t5 = ((0x7f000000 > (r4 << 1)) ? 0 : ((0x7f000000 <= (r4 << 1)) ? 1 : 0x7f000000)) != (1 + (u32)((s32)r0 >> 0x1f));
    r1 = ((0x7f000000 > (r4 << 1)) ? 0 : ((0x7f000000 <= (r4 << 1)) ? 1 : 0x7f000000));
    r2 = 1;
    r0 = 1 + (u32)((s32)r0 >> 0x1f);
    if (t5 != 0) goto L_2c99f0;
L_2c9a28:
    return (xr.r1 = r1, u2f(0x7f800000));
L_2c9a58:
    r0 = 0xc0801000 + r4;
    f4 = 0.3333333432674408f;
    f3 = 0.5f;
    if ((0xc0801000 + r4) <= 0x2000) {
        t6 = (double)f17;
        t7 = t6 - 1.0;
        t8 = ((float)t7 * -0.0028168456628918648f) + -(((float)t7 * (float)t7) * (f3 - (float)t7 * (f4 - (float)t7 * 0.25f))) * 23.083120346069336f;
        t9 = ((float)t7 * 23.0859375f) - u2f((((f2u((((float)t7 * 23.0859375f) + t8)) + 0x800) >> 0xc) << 0xc));
        f6 = u2f(lo32(t7));
        f7 = u2f(hi32(t7));
        f8 = u2f(0);
        f9 = u2f(0x3ff00000);
        f2 = t8;
        f0 = u2f((((f2u((((float)t7 * 23.0859375f) + t8)) + 0x800) >> 0xc) << 0xc));
        f5 = -(((float)t7 * (float)t7) * (f3 - (float)t7 * (f4 - (float)t7 * 0.25f)));
        r0 = ((f2u((((float)t7 * 23.0859375f) + t8)) + 0x800) >> 0xc) << 0xc;
        f4 = t9 + t8;
    } else {
        t10 = u2f((r4 - ((((((r4 + 0x40000) >> 0x13) << 0x14) >> 0x18) - 0x7f) << 0x17))) + (f18 + (float)(s32)(((r4 + 0x40000) >> 0x13) & 0xf) * 0.0625f);
        t11 = u2f((r4 - ((((((r4 + 0x40000) >> 0x13) << 0x14) >> 0x18) - 0x7f) << 0x17))) - (f18 + (float)(s32)(((r4 + 0x40000) >> 0x13) & 0xf) * 0.0625f);
        t12 = (f18 + (float)(s32)(((r4 + 0x40000) >> 0x13) & 0xf) * 0.0625f) - u2f((((f2u(t10) + 0x800) >> 0xc) << 0xc));
        t13 = t12 + u2f((r4 - ((((((r4 + 0x40000) >> 0x13) << 0x14) >> 0x18) - 0x7f) << 0x17)));
        t14 = t11 - u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) * u2f((((f2u(t10) + 0x800) >> 0xc) << 0xc));
        t15 = (t14 - u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) * t13) * (f18 / t10);
        t16 = (u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) + t15) * (u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) + t15);
        t17 = (t15 * f18) + ((f4 + t16 * 0.20008274912834167f) * t16) * (u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) + t15);
        t18 = (u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) * f18) + t17;
        t19 = (u2f((((f2u((t11 * (f18 / t10))) + 0x800) >> 0xc) << 0xc)) * f18) - u2f((((f2u(t18) + 0x800) >> 0xc) << 0xc));
        t20 = (u2f((((f2u(t18) + 0x800) >> 0xc) << 0xc)) * -0.0056336913257837296f) + (t19 + t17) * 46.16624069213867f;
        t21 = (f2u(((u2f((((f2u(t18) + 0x800) >> 0xc) << 0xc)) * 46.171875f) + t20)) + 0x800) >> 0xc;
        t22 = ((u2f((((f2u(t18) + 0x800) >> 0xc) << 0xc)) * 46.171875f) - u2f((t21 << 0xc))) + t20;
        t23 = *G<float>(0x4c7058 + ((((r4 + 0x40000) >> 0x13) & 0xf) << 3));
        t24 = *G<float>((0x4c7058 + ((((r4 + 0x40000) >> 0x13) & 0xf) << 3)) + 4);
        t25 = (((t22 + t24) + u2f((t21 << 0xc))) + t23) + (float)(s32)(((((((r4 + 0x40000) >> 0x13) << 0x14) >> 0x18) - 0x7f) + r2) << 4);
        t26 = u2f((((f2u(t25) + 0x800) >> 0xc) << 0xc)) - (float)(s32)(((((((r4 + 0x40000) >> 0x13) << 0x14) >> 0x18) - 0x7f) + r2) << 4);
        r0 = ((f2u(t25) + 0x800) >> 0xc) << 0xc;
        f6 = t24;
        r3 = ((r4 + 0x40000) >> 0x13) & 0xf;
        f2 = ((t26 - t23) - u2f((t21 << 0xc))) - t24;
        r12 = (((((r4 + 0x40000) >> 0x13) << 0x14) >> 0x18) - 0x7f) + r2;
        f5 = t22;
        f0 = u2f((((f2u(t25) + 0x800) >> 0xc) << 0xc));
        f7 = t23;
        f8 = t13;
        f4 = t22 - (((t26 - t23) - u2f((t21 << 0xc))) - t24);
        r2 = ((f2u(t10) + 0x800) >> 0xc) << 0xc;
    }
    t27 = u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc)) + (f1 - u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc)));
    t28 = (f0 * u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc))) + ((f0 * (f1 - u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc)))) + f4 * t27);
    t29 = (f0 * u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc))) - u2f((((f2u(t28) + 0x800) >> 0xc) << 0xc));
    t30 = t29 + ((f0 * (f1 - u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc)))) + f4 * t27);
    t31 = (((u2f((((f2u(t28) + 0x800) >> 0xc) << 0xc)) + t30) < f19) ? -0.5f : f3) + (u2f((((f2u(t28) + 0x800) >> 0xc) << 0xc)) + t30);
    t32 = 0.0009384123259223998f + ((u2f((((f2u(t28) + 0x800) >> 0xc) << 0xc)) - (float)(s32)ftos(t31)) + t30) * 1.3551205483963713e-05f;
    t33 = *G<float>(0x4c7118 + ((ftos(t31) & 0xf) << 2));
    t34 = 0.043321698904037476f + ((u2f((((f2u(t28) + 0x800) >> 0xc) << 0xc)) - (float)(s32)ftos(t31)) + t30) * t32;
    t35 = *G<float>(0x4c7158 + ((ftos(t31) & 0xf) << 2));
    t36 = t34 * ((u2f((((f2u(t28) + 0x800) >> 0xc) << 0xc)) - (float)(s32)ftos(t31)) + t30);
    t37 = *G<float>(0x4c70d8 + ((ftos(t31) & 0xf) << 2));
    r0 = 0x4c70d8 + ((ftos(t31) & 0xf) << 2);
    f2 = (float)(s32)(u32)((s32)ftos(t31) >> 4);
    f6 = f1 - u2f((((f2u(f1) + 0x800) >> 0xc) << 0xc));
    f5 = t35;
    f0 = fabsf((float)(s32)(u32)((s32)ftos(t31) >> 4));
    f4 = 126.0f;
    f3 = t37;
    r2 = 0x4c70d8;
    f17 = (t33 + t35 * t36) + t37;
    f1 = t33 + t35 * t36;
    if (fabsf((float)(s32)(u32)((s32)ftos(t31) >> 4)) < 126.0f) {
        t38 = (u32)sub_48ED70(f2u(((f2 + 127.0f) * 8388608.0f)));
        return (xr.r1 = r1, u2f(t38) * (f16 * f17));
    }
    f1 = 192.0f;
    f18 = 1.5845632502852868e+29f;
    if (f0 < 192.0f) {
        t39 = u2f((((u32)((s32)(ftos(f2) + (ftos(f2) >> 0x1f)) >> 1) << 0x17) + 0x3f800000)) * (f16 * f17);
        t40 = u2f((((ftos(f2) - (u32)((s32)(ftos(f2) + (ftos(f2) >> 0x1f)) >> 1)) << 0x17) + 0x3f800000));
        f0 = t40;
        f1 = t39;
        r0 = f2u((t39 * t40));
        r3 = ftos(f2) + (ftos(f2) >> 0x1f);
        r2 = ((u32)((s32)(ftos(f2) + (ftos(f2) >> 0x1f)) >> 1) << 0x17) + 0x3f800000;
        f17 = t39 * t40;
        if (r1 == (f2u((t39 * t40)) << 1)) goto L_2c9e68;
        r0 = f2u(f17) << 1;
        if ((f2u(f17) << 1) == 0) goto L_2c9e3c;
        t41 = (u32)sub_30ECF0(f2u(f17));
        t42 = xr.r1;
        if (t41 == 4) { t43 = subf_30ECE0(); }
        return (xr.r1 = t42, f17);
    }
    if (!(f2 < f19)) goto L_2c9e68;
L_2c9e3c:
    t44 = (u32)sub_30ECD0(2, r1, r2, r3);
    t45 = subf_30ECE0();
    return (xr.r1 = f2u(t45) & 0x7fffffff, u2f(((f2u(f16) & 0x80000000) | (f2u(t45) & 0x7fffffff))));
L_2c9e68:
    t46 = (u32)sub_30ECD0(2, r1, r2, r3);
    return (xr.r1 = f2u((f18 * f18)) & 0x7fffffff, u2f(((f2u(f16) & 0x80000000) | (f2u((f18 * f18)) & 0x7fffffff))));
}

// 0x2c9db4: machine-generated draft
// not decompiled yet: sub_30ECD0, sub_30ECF0
EXTRA_RESULTS(0x2c9db4, 2)
GFUNC(0x2c9db4, float, sub_2C9DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float f16{}, f17{}, f18{}, f19{};
    u32 t3{}, t4{}, t6{}, t8{};
    float t1{}, t2{}, t5{}, t7{};
    f18 = 1.5845632502852868e+29f;
    if (f0 < f1) {
        t1 = u2f((((u32)((s32)(ftos(f2) + (ftos(f2) >> 0x1f)) >> 1) << 0x17) + 0x3f800000)) * (f16 * f17);
        t2 = u2f((((ftos(f2) - (u32)((s32)(ftos(f2) + (ftos(f2) >> 0x1f)) >> 1)) << 0x17) + 0x3f800000));
        f0 = t2;
        f1 = t1;
        r0 = f2u((t1 * t2));
        r3 = ftos(f2) + (ftos(f2) >> 0x1f);
        r2 = ((u32)((s32)(ftos(f2) + (ftos(f2) >> 0x1f)) >> 1) << 0x17) + 0x3f800000;
        f17 = t1 * t2;
        if (r1 == (f2u((t1 * t2)) << 1)) goto L_2c9e68;
        r0 = f2u(f17) << 1;
        if ((f2u(f17) << 1) == 0) goto L_2c9e3c;
        t3 = (u32)sub_30ECF0(f2u(f17));
        t4 = xr.r1;
        if (t3 == 4) { t5 = subf_30ECE0(); }
        return (xr.r1 = t4, f17);
    }
    if (!(f2 < f19)) goto L_2c9e68;
L_2c9e3c:
    t6 = (u32)sub_30ECD0(2, r1, r2, r3);
    t7 = subf_30ECE0();
    return (xr.r1 = f2u(t7) & 0x7fffffff, u2f(((f2u(f16) & 0x80000000) | (f2u(t7) & 0x7fffffff))));
L_2c9e68:
    t8 = (u32)sub_30ECD0(2, r1, r2, r3);
    return (xr.r1 = f2u((f18 * f18)) & 0x7fffffff, u2f(((f2u(f16) & 0x80000000) | (f2u((f18 * f18)) & 0x7fffffff))));
}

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
            *G<u32>((r12 + ((u32)*G<u8>(r12) << 3)) + 8) = r1;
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
            *G<u32>((r1 + ((u32)*G<u8>(r1) << 3)) + 8) = r0;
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
                *G<u32>((r0 + ((u32)*G<u8>(r0) << 3)) + 8) = r6;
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
