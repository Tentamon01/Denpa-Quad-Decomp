// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x195c70: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x195c70, u32, sub_195C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2ED2EC(0x13, 3);
}

// 0x195c7c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x195c7c, u32, sub_195C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c7c24;
    t1 = (u32)sub_2EE220(r0 + 0x1ac, 0, r2, r3, f0, f1);
    t2 = (u32)sub_322B24(t1 - 0x100, 0x1b466c, 0x20, 8);
    t3 = (u32)sub_309284(t1 - 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t3 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_30804C(t7 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_30804C(t9 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_30804C(t11 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t13 - 0x10, 0, 0, 0);
}

// 0x195ce8: machine-generated draft
// not decompiled yet: sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F0E84, sub_2F5220, sub_2FD338, sub_303EEC, sub_303F58, sub_307DD0, sub_3084E0, sub_308710, sub_308C28, sub_3091B4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x195ce8, u32, sub_195CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t28{}, t3{}, t30{}, t32{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t23{}, t27{};
    bool cnd_195ddc{};
    const Frame fr(296);   // 296 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.800000011920929f);
    t3 = (u32)sub_2EEFB4(0);
    t5 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xf8) = 3250.0f;
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 3650.0f;
    t6 = (u32)sub_31F1A0(fr + 0, 0x308f64, 0x1c, 8);
    t7 = (u32)sub_3084E0();
    r0 = t7;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 1.0f;
    r4 = 0;
    if (t7 > 0) {
        r7 = 0x530640;
        f18 = 3.1415927410125732f;
        r6 = fr + 0;
    L_195d78:
        t8 = (u32)sub_2F086C(r4);
        t9 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t8, 0, 0, f0);
        t10 = (u32)sub_307DD0(r6 + (((r4 << 3) - r4) << 2), fr + 0xf8);
        t11 = (u32)sub_3091B4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f18);
        r0 = t11;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r3 = 0;
        if (r4 != 0) {
            t13 = (u32)sub_2F0E84(0, r4, 1);
            t14 = (u32)sub_308C28(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t15 = xr.r1;
            r0 = t14;
            r2 = 0;
            r1 = t15;
            r3 = 0;
            r14 = 0;
        }
        t16 = (u32)sub_3084E0();
        cnd_195ddc = t16 > ((r4 + 1) & 0xff);
        r0 = t16;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_195ddc) goto L_195d78;
    }
    t17 = (u32)sub_309358(0xe);
    t18 = (u32)sub_309340(fr + 0xe0, t17);
    t19 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    t20 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_30921C(fr + 0xe0, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t23 = xr.s1;
    t24 = (u32)sub_2FD338(0x2020, 0, 0, 0, 0.20000000298023224f, t23);
    t25 = (u32)sub_30921C(fr + 0xe0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t27 = xr.s1;
    t28 = (u32)sub_2EEFB4(1);
    t30 = (u32)sub_309284(fr + 0xe0, 0, 0, 0, 0.0f, t27, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 8);
    return t32;
}

// 0x195ed8: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x195ed8, u32, sub_195ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(2);
}

// 0x195ee0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x195ee0, u32, sub_195EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x195ee4: machine-generated draft
// not decompiled yet: sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F0E84, sub_2F5220, sub_2FD338, sub_303EEC, sub_303F58, sub_307DD0, sub_3084E0, sub_308710, sub_308C28, sub_3091B4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x195ee4, u32, sub_195EE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t28{}, t3{}, t30{}, t32{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t23{}, t27{};
    bool cnd_195fd8{};
    const Frame fr(296);   // 296 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.800000011920929f);
    t3 = (u32)sub_2EEFB4(0);
    t5 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xf8) = 3250.0f;
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 3650.0f;
    t6 = (u32)sub_31F1A0(fr + 0, 0x308f64, 0x1c, 8);
    t7 = (u32)sub_3084E0();
    r0 = t7;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 1.0f;
    r4 = 0;
    if (t7 > 0) {
        r7 = 0x530640;
        f18 = 3.1415927410125732f;
        r6 = fr + 0;
    L_195f74:
        t8 = (u32)sub_2F086C(r4);
        t9 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t8, 0, 0, f0);
        t10 = (u32)sub_307DD0(r6 + (((r4 << 3) - r4) << 2), fr + 0xf8);
        t11 = (u32)sub_3091B4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f18);
        r0 = t11;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r3 = 0;
        if (r4 != 0) {
            t13 = (u32)sub_2F0E84(0, r4, 1);
            t14 = (u32)sub_308C28(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t15 = xr.r1;
            r0 = t14;
            r2 = 0;
            r1 = t15;
            r3 = 0;
            r14 = 0;
        }
        t16 = (u32)sub_3084E0();
        cnd_195fd8 = t16 > ((r4 + 1) & 0xff);
        r0 = t16;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_195fd8) goto L_195f74;
    }
    t17 = (u32)sub_309358(0xe);
    t18 = (u32)sub_309340(fr + 0xe0, t17);
    t19 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    t20 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_30921C(fr + 0xe0, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t23 = xr.s1;
    t24 = (u32)sub_2FD338(0x2026, 0, 0, 0, 0.20000000298023224f, t23);
    t25 = (u32)sub_30921C(fr + 0xe0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t27 = xr.s1;
    t28 = (u32)sub_2EEFB4(1);
    t30 = (u32)sub_309284(fr + 0xe0, 0, 0, 0, 0.0f, t27, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 8);
    return t32;
}

// 0x1960d4: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x1960d4, u32, sub_1960D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(3);
}

// 0x1960dc: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1960dc, u32, sub_1960DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1960e0: machine-generated draft
// not decompiled yet: sub_2E8678, sub_2E86CC, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_320C24
GFUNC(0x1960e0, u32, sub_1960E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t18{}, t2{}, t20{}, t22{}, t26{}, t27{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t45{}, t46{}, t47{}, t49{}, t5{}, t53{}, t54{}, t57{}, t58{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t68{}, t7{}, t8{}, t9{};
    float t25{}, t52{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 0xfdc50c00;
    *G<u32>(fr + 4) = 0x1964a0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 6);
    *G<u32>(r0 + 0x364) = t1;
    *G<u32>(fr + 0) = 0xfdc50c00;
    *G<u32>(fr + 4) = 0x1964b0;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t2 = (u32)sub_2E88E0(r0, fr + 0, 0, 6);
    *G<u32>(r0 + 0x360) = t2;
    *G<u32>(fr + 0) = 0x21b08c00;
    *G<u32>(fr + 4) = 0x1964c0;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t3 = (u32)sub_2E88E0(r0, fr + 0, 0, 6);
    *G<u32>(r0 + 0x368) = t3;
    t4 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t5 = xr.r1;
    r2 = 0;
    r8 = 0;
    r4 = r0;
    r5 = 1;
    r3 = 0;
    r6 = 0x1964c0;
    r1 = t5;
    r14 = 0;
    r9 = fr + 4;
    r7 = 0;
    r10 = 0;
    r0 = t4;
    if (t4 != 0) {
        t6 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r4 + 0x224);
            if (t7 == 0) { *G<u32>(r0) = r10; }
            r2 = t7;
            if (t7 != 0) {
                if (r2 == r0) goto L_196224;
                t8 = *G<u32>(r2);
                r1 = t8;
                if (t8 != 0) {
                L_1961f8:
                    if (r1 == r0) goto L_196224;
                    t9 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t9;
                    if (t9 != 0) goto L_1961f8;
                }
                *G<u32>(r0) = r10;
                if (r2 != 0) { *G<u32>(r2) = r0; }
                if (r2 != 0) goto L_196224;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_196224:
    *G<u32>(r0 + 8) = 0x19788c;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409e8);
    t11 = *G<u32>(r4 + 0x360);
    *G<u32>(r0 + 0x20) = t11;
    t13 = (u32)sub_2E9824(*G<u32>(t11 + 4), 0x1964d4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t13;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t18 = (u32)sub_320C24(0x4c, 0, 0, 0);
    r1 = 0x4c7610;
    r2 = 0;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r11 = r0;
    r7 = 0x4cc7cc;
    r8 = 0x4c92d8;
    r9 = 0x4c7618;
    r0 = t18;
    if (t18 != 0) {
        t20 = *G<u32>(r4 + 0x360);
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r10;
        *G<u8>(r0 + 0x2c) = r10;
        *G<u32>(r0 + 0x38) = t20;
        *G<u32>(r0 + 0x3c) = r10;
        *G<u32>(r0 + 0x30) = r9;
        t22 = (u32)sub_2E9824(*G<u32>(t20 + 4), 0x1964d4, 0, 0, f0, f1, 0, 0, f2, f3);
        t25 = xr.s3;
        *G<u32>(r0 + 0x3c) = t22;
        t26 = (u32)sub_2E9750(fr + 0x14, r0 + 0x30);
        t27 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x18);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x1c);
        r1 = t27;
        r5 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f3 = t25;
        r6 = r0 + 0x40;
    }
    *G<u32>(r11 + 0x74) = r0;
    t31 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t31 == 0) ? 0 : r5);
    if (t31 != 0) {
        t33 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t33;
        r5 = t33;
        if (t33 != 0) {
            t34 = *G<u32>(r4 + 0x224);
            if (t34 == 0) { *G<u32>(r5) = r10; }
            r1 = t34;
            if (t34 != 0) {
                if (r1 == r5) goto L_196370;
                t35 = *G<u32>(r1);
                r0 = t35;
                if (t35 != 0) {
                L_196344:
                    if (r0 == r5) goto L_196370;
                    t36 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t36;
                    if (t36 != 0) goto L_196344;
                }
                *G<u32>(r5) = r10;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_196370;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_196370:
    *G<u32>(r5 + 8) = 0x1973a4;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x6c) = *G<u32>(0x5409ec);
    t38 = *G<u32>(r4 + 0x360);
    *G<u32>(r5 + 0x20) = t38;
    t40 = (u32)sub_2E9824(*G<u32>(t38 + 4), 0x1964f8, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t40;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 0x70) = 0x36;
    t45 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t46 = xr.r1;
    r0 = t45;
    r1 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = r5;
    r5 = t45;
    if (t45 != 0) {
        t47 = *G<u32>(r4 + 0x360);
        *G<u32>(r5) = r7;
        *G<u32>(r5 + 8) = r8;
        *G<u32>(r5 + 0xc) = r10;
        *G<u8>(r5 + 0x2c) = r10;
        *G<u32>(r5 + 0x38) = t47;
        *G<u32>(r5 + 0x3c) = r10;
        *G<u32>(r5 + 0x30) = r9;
        t49 = (u32)sub_2E9824(*G<u32>(t47 + 4), 0x1964f8, 0, 0, f0, f1, 0, 0, f2, f3);
        t52 = xr.s3;
        *G<u32>(r5 + 0x3c) = t49;
        t53 = (u32)sub_2E9750(fr + 0x14, r5 + 0x30);
        t54 = xr.r1;
        *G<u32>(r5 + 0x40) = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0x18);
        t57 = *G<u32>(fr + 0x1c);
        *G<u32>(r5 + 0x48) = t57;
        r1 = t54;
        r0 = t57;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f3 = t52;
        r6 = r5 + 0x40;
    }
    *G<u32>(r11 + 0x74) = r5;
    t58 = *G<u32>(0x5408f0);
    *G<u32>(r4 + 0x374) = *G<u32>(t58 + 0x48);
    *G<float>(t58 + 0x48) = 0.0f;
    t60 = (u32)sub_320C24(0x84, 0, 0, r3);
    t61 = xr.r1;
    r0 = t60;
    r1 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t60 != 0) {
        t63 = (u32)sub_2E86CC(r0, *G<u32>(r4 + 0x360), 1, 0, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t63;
        r3 = 0;
        r14 = 0;
    }
    t64 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t65 = (u32)sub_320C24(0x84, 0, 0, 0);
    t66 = xr.r1;
    r1 = t66;
    r2 = 0;
    r0 = t65;
    r3 = 0;
    r14 = 0;
    if (t65 != 0) {
        r2 = 0;
        goto L_196514;
    L_196514:
        t68 = (u32)sub_2E86CC(r0, *G<u32>(r4 + 0x360), r2, 0, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t68;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    return r0;
}

// 0x196528: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x196528, u32, sub_196528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if ((t1 & 0x200) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xfffffdff;
        *G<u32>(r5 + 0x33c) = 1;
        t2 = *G<u32>(r5 + 0x334);
        *G<u32>(r5 + 0x340) = t2;
        *G<float>(r5 + 0x344) = 1.0f;
        *G<float>(r5 + 0x34c) = 0.15000000596046448f;
        *G<float>(r5 + 0x350) = 0.0f;
        *G<float>(r5 + 0x354) = 0.0f;
        *G<u8>(r5 + 0x358) = 2;
        *G<u32>(r5 + 0x348) = r5 + 0x334;
        *G<u8>(r5 + 0x359) = 0;
        r0 = r0 & 0xfffffdff;
        f1 = 0.0f;
        r4 = 1;
        r2 = t2;
        f4 = 0.0f;
        f3 = 1.0f;
        f2 = 0.15000000596046448f;
        r1 = 2;
        r3 = r5 + 0x334;
        r12 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f0);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t4 * 255.0f)));
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1965b8:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x364);
        if (t6 != t7) { t8 = (u32)sub_1C0D8C(t6, ((t6 != t7) ? r6 : t7), 0, r3, f0, f1); }
        t9 = *G<u32>(r4);
        r0 = ((t6 != t7) ? t8 : t6);
        r1 = ((t6 != t7) ? r6 : t7);
        r4 = t9;
        if (t9 != 0) goto L_1965b8;
    }
    t10 = *G<u32>(r5 + 0x33c);
    r0 = t10;
    if (t10 == 0) {
        t11 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t11 & 0xfffffeff;
        r0 = t11 & 0xfffffeff;
    }
    return r0;
}

// 0x196604: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x196604, u32, sub_196604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if ((t1 & 0x80) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xffffff7f;
        *G<u32>(r5 + 0x33c) = 1;
        t2 = *G<u32>(r5 + 0x334);
        *G<u32>(r5 + 0x340) = t2;
        *G<float>(r5 + 0x344) = 0.4000000059604645f;
        *G<float>(r5 + 0x34c) = 0.15000000596046448f;
        *G<float>(r5 + 0x350) = 0.0f;
        *G<float>(r5 + 0x354) = 0.0f;
        *G<u8>(r5 + 0x358) = 2;
        *G<u32>(r5 + 0x348) = r5 + 0x334;
        *G<u8>(r5 + 0x359) = 0;
        r0 = r0 & 0xffffff7f;
        f1 = 0.0f;
        r4 = 1;
        r2 = t2;
        f4 = 0.0f;
        f3 = 0.4000000059604645f;
        f2 = 0.15000000596046448f;
        r1 = 2;
        r3 = r5 + 0x334;
        r12 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f0);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t4 * 255.0f)));
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_196694:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x364);
        if (t6 != t7) { t8 = (u32)sub_1C0D8C(t6, ((t6 != t7) ? r6 : t7), 0, r3, f0, f1); }
        t9 = *G<u32>(r4);
        r0 = ((t6 != t7) ? t8 : t6);
        r1 = ((t6 != t7) ? r6 : t7);
        r4 = t9;
        if (t9 != 0) goto L_196694;
    }
    t10 = *G<u32>(r5 + 0x33c);
    r0 = t10;
    if (t10 == 0) {
        t11 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t11 & 0xffffffbf;
        r0 = t11 & 0xffffffbf;
    }
    return r0;
}

// 0x1966e0: machine-generated draft
// not decompiled yet: sub_132A44, sub_190194, sub_1A6334, sub_1EECC0, sub_1EED0C, sub_1EEEB0, sub_1F9470, sub_2C29AC, sub_2C2E84, sub_2E8124, sub_2E8178, sub_2E830C, sub_2E8488, sub_2E84F8, sub_2E858C, sub_2E85C0, sub_2F1734, sub_2F613C, sub_2F67FC, sub_2FD2E8, sub_2FD2FC, sub_2FDFAC, sub_2FE420, sub_2FE4A8, sub_2FE658, sub_2FE854, sub_2FF170, sub_300C74, sub_300DA8, sub_303084, sub_303DFC, sub_303E90, sub_304050, sub_304688, sub_304730, sub_305444, sub_307DD8, sub_309A20, sub_3150D4, sub_3154A4, sub_318A78, sub_31B9F4, sub_31C77C, sub_31F1A0, sub_31F494, sub_3209F0, sub_320DD4, sub_3CBC20, sub_40DF28
GFUNC(0x1966e0, u32, sub_1966E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t100{}, t102{}, t105{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t122{}, t123{}, t124{}, t126{}, t128{}, t129{}, t13{}, t130{}, t131{}, t134{}, t136{}, t137{}, t138{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t149{}, t15{}, t151{}, t152{}, t154{}, t155{}, t159{}, t160{}, t162{}, t163{}, t165{}, t166{}, t168{}, t17{}, t171{}, t173{}, t174{}, t176{}, t178{}, t179{}, t18{}, t180{}, t182{}, t183{}, t184{}, t186{}, t191{}, t193{}, t195{}, t197{}, t198{}, t199{}, t2{}, t20{}, t201{}, t205{}, t207{}, t209{}, t210{}, t212{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t223{}, t225{}, t227{}, t229{}, t230{}, t231{}, t233{}, t237{}, t239{}, t241{}, t244{}, t246{}, t25{}, t28{}, t3{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t51{}, t53{}, t54{}, t57{}, t59{}, t6{}, t62{}, t65{}, t67{}, t69{}, t7{}, t70{}, t75{}, t77{}, t78{}, t79{}, t80{}, t88{}, t9{}, t90{}, t93{}, t97{};
    float t188{}, t214{}, t24{}, t247{}, t248{}, t30{}, t31{}, t56{}, t60{}, t61{}, t63{}, t81{}, t82{}, t84{}, t95{};
    bool cnd_1969d0{}, cnd_19705c{}, cnd_1970a4{}, cnd_1970b4{};
    u32 fl_197120a{}, fl_197120b{};
    const Frame fr(2400);   // 2400 bytes of locals
    *G<u32>(fr + 2352) = r0;
    *G<u32>(fr + 2356) = r1;
    t2 = (u32)sub_40DF28(*G<u32>(r0 + 0x36c));
    *G<u32>(fr + 0x8f0) = t2;
    t3 = (u32)sub_31F1A0(fr + 0xf8, 0x235368, 0x14, 0x5e);
    t4 = (u32)sub_2F613C(t3 - 0xb0);
    *G<u32>(t3 + 0x76c) = 0xffffffff;
    *G<u8>(t3 + 0x770) = 0;
    *G<u8>(t3 + 0x771) = 0;
    t6 = (u32)sub_2FD2FC(t3 + 0x778);
    t7 = (u32)sub_2FD2E8(t6 + 0x28);
    t9 = *G<u8>(*G<u32>(fr + 0x934));
    r5 = r0;
    r14 = 0;
    r1 = 0;
    r6 = fr + 0x48;
    r3 = 0;
    r2 = 0;
    r4 = t3 + 0x76c;
    r10 = 0;
    r0 = t9;
    if (t9 != 0) {
        if (r0 == 1) goto L_196780;
        if (r0 != 2) goto L_1967a4;
        goto L_196798;
    }
    t11 = (u32)sub_1EED0C(r6, *G<u32>(fr + 0x8f0));
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1967a4;
L_196780:
    t13 = (u32)sub_1EEEB0(r6, *G<u32>(fr + 0x8f0));
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1967a4;
L_196798:
    t15 = (u32)sub_1EECC0(r6, *G<u32>(fr + 0x8f0), 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1967a4:
    *G<u32>(fr + 0x8e4) = fr + 0x86c;
    t17 = (u32)sub_2E85C0(*G<u32>(0x530640), fr + 0x86c, 0);
    r4 = 0x530640;
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = 1.0f;
    if ((s32)t17 <= (s32)0) {
        t18 = *G<u32>(fr + 0x8e4);
        t20 = (u32)sub_3CBC20(*G<u32>(r4), t18, 0);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t20 <= (s32)0) goto L_19685c;
    }
    t22 = (u32)sub_132A44(*G<u32>(0x540d80), 0x35, 0, 0, f21, f1, 0, 0, f2, f3);
    t24 = xr.s1;
    t25 = (u32)sub_303DFC(2, 0x2b04, 0, 0, 0.0f, t24);
    t28 = vcall(t25, 7, 0, 0);
    t31 = xr.s1;
    t30 = xr.s0;
    t32 = (u32)sub_304050(*G<u32>(0x540a10), t25, 1, 0, t30, t31);
    t33 = *G<u32>(t25 + 8);
    t35 = (u32)sub_303E90(*G<u32>(0x540a10), t33);
    r0 = t35;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t25;
    r5 = 0x540a10;
L_19684c:
    return r0;
L_19685c:
    t36 = (u32)sub_1F9470(fr + 0x48);
    t37 = *G<u32>(r5 + 0x364);
    t38 = *G<u32>(t37 + 8);
    r0 = t38;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 != 0) {
        t39 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t39 & 0xfffffffe;
        r2 = t39 & 0xfffffffe;
    }
    t40 = *G<u32>(r1 + 0xc);
    r0 = t40;
    if (t40 != 0) {
        t41 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t41 & 0xfffffffe;
        r1 = t41 & 0xfffffffe;
    }
    t42 = *G<u32>(fr + 0x8e4);
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = r10;
    t43 = (u32)sub_2FE854(t42, 0x21f, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x28) = -50.0f;
    *G<float>(fr + 0x2c) = 20.0f;
    t44 = (u32)sub_307DD8(t43, fr + 0x24);
    *G<float>(fr + 0x24) = 0.3499999940395355f;
    *G<float>(fr + 0x28) = 0.0f;
    *G<float>(fr + 0x2c) = 0.0f;
    t46 = (u32)sub_3150D4(t43, fr + 0x24, 0, 0);
    t47 = (u32)sub_2FE4A8(t43, 1, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_300DA8(t43, 0, 0, 0, 0.0f);
    t51 = vcallx(t43, 3, 1, *G<u32>(*G<u32>(t43) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0x24) = -0.39269909262657166f;
    *G<float>(fr + 0x28) = 0.0f;
    *G<float>(fr + 0x2c) = 0.0f;
    t53 = (u32)sub_3150D4(*G<u32>(t43 + 0xcc), fr + 0x24, 0, 0);
    t54 = *G<u32>(t43 + 0xcc);
    t56 = *G<float>(*G<u32>(t54 + 0x10) + 0x20);
    t57 = (u32)sub_2FE658(t54, 0, 0, 0, t56 * 1.399999976158142f);
    t59 = (u32)sub_2E858C(*G<u32>(0x540af8), 1);
    t60 = *G<float>(r5 + 0x374);
    r0 = 0 | 2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t56 * 1.399999976158142f;
    f18 = 0.0f;
    f23 = 20.0f;
    r4 = 1;
    r7 = t43;
    f20 = 0.0f;
    f26 = 0.699999988079071f;
    f25 = 0.0f;
    f19 = 0.699999988079071f;
    f16 = 0.0f;
    r11 = 0x5408f0;
    r10 = 0x540948;
    r9 = 1;
    f17 = t60;
    f22 = 0.01666666753590107f;
    f24 = 0.5f;
    r8 = fr + 0x44;
    r6 = 0 | 2;
    r2 = 0;
L_1969c8:
    if (r4 != 0) {
        cnd_1969d0 = f20 > (f16 + f22);
        f1 = f16 + f22;
        f0 = ((f20 > (f16 + f22)) ? f20 : f0);
        f16 = f16 + f22;
        if (!(cnd_1969d0)) {
            f0 = f1 / f19;
            r0 = f2u((f1 / f19));
            if ((s32)f2u((f1 / f19)) >= (s32)0x3f800000) {
                if ((u32)((s32)(r6 << 0x10) >> 0x18) == 0) { *G<float>(r8) = f17; }
                r0 = (u32)((s32)(r6 << 0x10) >> 0x18);
                r4 = (((u32)((s32)(r6 << 0x10) >> 0x18) == 0) ? 0 : r4);
                if ((u32)((s32)(r6 << 0x10) >> 0x18) == 0) goto L_196bb0;
                f2 = f19 - f25;
                f0 = f0 - f21;
                f16 = f1 - (f19 - f25);
            }
        }
        r0 = r6 & 0xff;
        switch (r6 & 0xff) {
            case 0: goto L_196b9c;
            case 1: goto L_196a54;
            case 2: goto L_196a64;
            case 3: goto L_196a90;
            case 4: goto L_196a5c;
            case 5: goto L_196a78;
            case 6: goto L_196b1c;
            case 7: goto L_196b64;
            case 8: goto L_196b6c;
            case 9: goto L_196b84;
        }
        goto L_196bb0;
    L_196a54:
        f0 = f0 * f0;
        goto L_196b9c;
    L_196a5c:
        f1 = f0 * f0;
        goto L_196b38;
    L_196a64:
        f1 = f0 - f21;
        f0 = f21 - (f0 - f21) * (f0 - f21);
        goto L_196b9c;
    L_196a78:
        f1 = f0 - f21;
        f2 = (f0 - f21) * (f0 - f21);
        f0 = f21 + ((f0 - f21) * (f0 - f21)) * (f0 - f21);
        goto L_196b9c;
    L_196a90:
        r0 = f2u(f0);
        if ((s32)f2u(f0) < (s32)0x3f000000) {
            f1 = (f0 * 2.0f) * f24;
            f0 = f0 * 2.0f;
            goto L_196b38;
        }
        f2 = f21 - ((f0 - f21) * 2.0f) * ((f0 - f21) * 2.0f);
        f1 = (f0 - f21) * 2.0f;
        f0 = f24 + (f21 - ((f0 - f21) * 2.0f) * ((f0 - f21) * 2.0f)) * f24;
        goto L_196b9c;
    L_196b1c:
        r0 = f2u(f0);
        if ((s32)f2u(f0) >= (s32)0x3f000000) goto L_196b40;
        f1 = (f0 * 2.0f) * f24;
        f0 = f0 * 2.0f;
    L_196b34:
        f1 = f1 * f0;
    L_196b38:
        f0 = f1 * f0;
        goto L_196b9c;
    L_196b40:
        t61 = f21 + (((f0 - f21) * 2.0f) * ((f0 - f21) * 2.0f)) * ((f0 - f21) * 2.0f);
        f2 = t61;
        f1 = (f0 - f21) * 2.0f;
        f0 = f24 + t61 * f24;
        goto L_196b9c;
    L_196b64:
        f1 = f0 * f0;
        goto L_196b34;
    L_196b6c:
        f1 = f21 - (((f0 - f21) * (f0 - f21)) * (f0 - f21)) * (f0 - f21);
        f2 = ((f0 - f21) * (f0 - f21)) * (f0 - f21);
        f0 = f0 - f21;
        goto L_196b98;
    L_196b84:
        f1 = ((f0 - 0.3333333432674408f) * 3.0f) * (f0 - 0.3333333432674408f) - 0.3333333432674408f;
        f2 = (f0 - 0.3333333432674408f) * 3.0f;
        f0 = f0 - 0.3333333432674408f;
    L_196b98:
        f0 = f1;
    L_196b9c:
        *G<float>(r8) = f18 + ((f17 - f18) * f0);
        f1 = f17 - f18;
        r4 = r9;
        f0 = f18 + ((f17 - f18) * f0);
    L_196bb0:
        t62 = *G<u32>(r11);
        t63 = *G<float>(fr + 0x44);
        *G<float>(t62 + 0x48) = t63;
        t65 = *G<u32>(*G<u32>(r10) + 0x18);
        r0 = t65;
        f0 = t63;
        if ((t65 + 1) != 0) goto L_19684c;
        t67 = (u32)sub_320DD4(*G<u32>(0x5408e8));
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1969c8;
    }
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t69 = (u32)sub_304730(*G<u32>(0x540898), 0, 0x74db5400, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0x44) = t69;
    t70 = *G<u32>(r7 + 0x10);
    *G<u32>(fr + 0xc) = *G<u32>(t70 + 0x14);
    *G<u32>(fr + 0x10) = *G<u32>(t70 + 0x18);
    *G<u32>(fr + 0x14) = *G<u32>(t70 + 0x1c);
    t75 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t77 = (u32)sub_3154A4(t75 + 0x1c, fr + 0xc, fr + 0x30);
    t78 = *G<u32>(fr + 0x30);
    r4 = 0;
    r0 = t77;
    r2 = 0x3727c5ac;
    r3 = 0;
    r1 = t78;
    r14 = 0;
    r6 = fr + 0xc;
    r8 = fr + 0x30;
    if ((s32)t78 < (s32)0x3727c5ac) {
        r0 = r2 | (r2 << 0x1a);
        if (r1 < (r2 | (r2 << 0x1a))) {
            t79 = *G<u32>(fr + 0x34);
            r1 = t79;
            if ((s32)t79 < (s32)r2) {
                if (r1 < r0) {
                    t80 = *G<u32>(fr + 0x38);
                    r1 = t80;
                    if ((s32)t80 < (s32)r2) {
                        if (r1 < r0) goto L_196cd8;
                    }
                }
            }
        }
    }
    t81 = subf_31548C(r8);
    t82 = *G<float>(fr + 0x30);
    *G<float>(fr + 0x30) = t82 * (f21 / ((t81 <= f20) ? f20 : sqrtf(t81)));
    *G<float>(fr + 0x34) = *G<float>(fr + 0x34) * (f21 / ((t81 <= f20) ? f20 : sqrtf(t81)));
    t84 = *G<float>(fr + 0x38);
    *G<float>(fr + 0x38) = t84 * (f21 / ((t81 <= f20) ? f20 : sqrtf(t81)));
    r0 = 0;
    r14 = 0;
    f0 = t84 * (f21 / ((t81 <= f20) ? f20 : sqrtf(t81)));
    f1 = t84;
    f2 = t82;
L_196cd8:
    *G<float>(fr + 0x18) = *G<float>(fr + 0x30) * f23;
    *G<float>(fr + 0x1c) = *G<float>(fr + 0x34) * f23;
    *G<float>(fr + 0x20) = *G<float>(fr + 0x38) * f23;
    t88 = (u32)sub_31B9F4(r6, fr + 0x18, r6);
    t90 = (u32)sub_307DD8(*G<u32>(fr + 0x44), r6);
    t93 = (u32)sub_318A78(*G<u32>(fr + 0x44), 0, 0, 0, f21, f20, 0, 0, 0.0f, f3);
    t95 = xr.s1;
    t97 = (u32)sub_132A44(*G<u32>(0x540d80), 0x47, 0, 0, f21, t95, 0, 0, 0.0f, 0.0f);
    t100 = (u32)sub_2E84F8(1, 0, 0, 0, f24);
    r2 = 0;
    r1 = 0;
    r0 = t100;
    r14 = 0;
    r3 = 0;
    f16 = 0.20000000298023224f;
    if (t100 == 0) {
        t102 = (u32)sub_132A44(*G<u32>(0x540d80), 0x26, 0, 0, f21, f1, 0, 0, f2, f3);
        t105 = (u32)sub_305444(r7, 9, 2, 0, 1.5f, f20, 0, 0, 0.0f, 0.0f);
        t108 = (u32)sub_300C74(r7, 0, 0, 0, f21, f24, 0, 0, f20);
        t109 = (u32)sub_2E84F8(1, 0, 0, 0, 0.4000000059604645f);
        r0 = t109;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t109 == 0) {
            t110 = (u32)sub_2FE4A8(r7, 5, 0, 0, f21, f20, 0, 0, f2, f3);
            t111 = (u32)sub_2E84F8(1, 0, 0, 0, 1.2000000476837158f);
            r2 = 0;
            r1 = 0;
            r0 = t111;
            r3 = 0;
            r14 = 0;
            if (t111 == 0) {
                t112 = (u32)sub_2E8488(r7, 1, 0, 0, f16, 0.0f, 0, 0, f2);
                t113 = (u32)sub_2E84F8(1, 0, 0, 0, f16);
                r2 = 0;
                r1 = 0;
                r0 = t113;
                r3 = 0;
                r14 = 0;
                if (t113 == 0) {
                    t114 = (u32)sub_2FE4A8(r7, 0x19, 1, 0, f21, f20, 0, 0, f2, f3);
                    t115 = (u32)sub_2FE420(r7, 4, 0, 0, f20);
                    t116 = (u32)sub_2E84F8(1, 0, 0, 0, f21);
                    r2 = 0;
                    r1 = 0;
                    r0 = t116;
                    r3 = 0;
                    r14 = 0;
                    if (t116 == 0) goto L_197040;
                }
            }
        }
    }
    t117 = (u32)sub_2FE4A8(r7, 1, 0, 0, f21, f20, 0, 0, f2, f3);
    t118 = (u32)sub_2FE420(r7, 6, 0, 0, f20);
    t119 = (u32)sub_2E8488(r7, 1, 0, 0, f20, 0.0f, 0, 0, 0.0f);
    r2 = 0;
    r1 = 0;
    r0 = t119;
    r3 = 0;
    r14 = 0;
L_196ea0:
    t122 = vcallx(r7, 3, 1, *G<u32>(*G<u32>(r7) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t123 = (u32)sub_300C74(r7, 0, 0, 0, f21, 0.10000000149011612f, 0, 0, f20);
    t124 = (u32)sub_303DFC(0, 0x2b02, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 8) = t124;
    t126 = (u32)sub_2C2E84(0, 7, 0);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = r4;
    t128 = (u32)sub_304688(*G<u32>(0x540a10), 0x10, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t129 = xr.r1;
    r0 = t128;
    r1 = t129;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x530640;
    goto L_196f60;
L_196f60:
    t130 = *G<u32>(r6);
    *G<u32>(fr + 0x8ec) = r0;
    t131 = (u32)sub_2C29AC(t130 + 0xba8);
    t134 = *G<u32>(*G<u32>(*G<u32>(fr + 8)) + 0x1c);
    t136 = fcallx(t134, *G<u32>(fr + 8), 0, 0, t134, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t248 = xr.s3;
    t247 = xr.s2;
    t137 = *G<u32>(r5 + 0x35c);
    t138 = *G<u32>(0x4ec440);
    r1 = 0;
    r0 = t138;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f2 = t247;
    f3 = t248;
    r6 = t137;
    if (t136 == 0) goto L_197120;
    t140 = *G<u32>(*G<u32>(r0 + 0xa68));
    if (t140 > 0xf) { *G<u32>(r0 + 0xa70) = 0xf; }
    if (t140 > 0xf) { *G<u8>(r0 + 0xa78) = r9; }
    t141 = (u32)sub_309A20(r0 + 0xa64, ((t140 <= 0xf) ? 0xffffffff : 0xf));
    *G<u32>(r0 + 0xa74) = t141;
    *G<u32>(r6 + 4) = t141;
    *G<u32>(r6) = r7;
    t143 = *G<u16>(t141 + 0xc);
    t145 = (u32)sub_2FE4A8(r7, t143, 0, 0, *G<float>(t141 + 8), f20, 0, 0, f2, f3);
    t146 = *G<u32>(r6 + 4);
    t147 = *G<u8>(t146 + 0xe);
    r8 = r0 + 0xa64;
    r1 = t147;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r0 = t146;
    if (t147 != 6) {
        t149 = (u32)sub_2FE420(*G<u32>(r6), r1, 0, 0, f20);
        r0 = t149;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(r6 + 8) = f20;
    t151 = (u32)sub_2F67FC(*G<u32>(fr + 0x8e4), fr + 0x24, 0);
    t152 = xr.r1;
    t154 = *G<u8>(*G<u32>(fr + 0x934));
    r6 = fr + 0x24;
    r0 = t154;
    r2 = 0;
    r1 = t152;
    r3 = 0;
    r14 = 0;
    r4 = t151;
    if (t154 == 1) goto L_19705c;
    goto L_1970d0;
L_197040:
    t155 = (u32)sub_2FE420(r7, 6, 0, 0, f20);
    r1 = 0;
    r0 = t155;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_196ea0;
L_19705c:
    t159 = (u32)sub_1A6334(0, *G<u8>(*G<u32>(fr + 0x8f0) + 0x6e));
    cnd_19705c = r4 == 0;
    r0 = t159;
    r8 = 0x530640;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((r4 != 0) ? 0 : r4);
    if (!(cnd_19705c)) {
    L_197080:
        t160 = *G<u16>(r6 + (r4 << 1));
        r0 = r6 + (r4 << 1);
        r1 = t160;
        if (t160 != 0) {
            t162 = (u32)sub_2FDFAC(0, r1, 1, 0);
            t163 = xr.r1;
            r0 = t162;
            r3 = 0;
            r2 = 0;
            r1 = t163;
            r14 = 0;
        }
        cnd_1970a4 = (s32)(r4 + 1) < (s32)5;
        r4 = r4 + 1;
        if (cnd_1970a4) goto L_197080;
    } else {
    L_1970b4:
        t165 = (u32)sub_2E830C(*G<u32>(fr + 0x8e4), r4 & 0xff, 0);
        cnd_1970b4 = (s32)(r4 + 1) < (s32)5;
        r0 = t165;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1970b4) goto L_1970b4;
    }
L_1970d0:
    t166 = (u32)sub_2F1734(fr + 0x48, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t168 = (u32)sub_132A44(*G<u32>(0x540d80), 0x4b, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t171 = (u32)sub_300C74(r7, 0, 0, 0, f20, f26, 0, 0, f20);
    r1 = 0;
    r0 = t171;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1971b0;
L_197120:
    t173 = *G<u32>(*G<u32>(r0 + 0xa68));
    if (t173 > 6) { *G<u32>(r0 + 0xa70) = 6; }
    if (t173 > 6) { *G<u8>(r0 + 0xa78) = r9; }
    t174 = (u32)sub_309A20(r0 + 0xa64, ((t173 <= 6) ? 0xffffffff : 6));
    *G<u32>(r0 + 0xa74) = t174;
    *G<u32>(r6 + 4) = t174;
    *G<u32>(r6) = r7;
    t176 = *G<u16>(t174 + 0xc);
    t178 = (u32)sub_2FE4A8(r7, t176, 0, 0, *G<float>(t174 + 8), f20, 0, 0, f2, f3);
    t179 = *G<u32>(r6 + 4);
    t180 = *G<u8>(t179 + 0xe);
    fl_197120a = t180;
    fl_197120b = 6;
    r8 = r0 + 0xa64;
    r1 = t180;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r0 = t179;
    if (t180 != 6) {
        t182 = (u32)sub_2FE420(*G<u32>(r6), r1, 0, 0, f20);
        r0 = t182;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(r6 + 8) = f20;
    t183 = (u32)sub_300C74(r7, 0, 0, 0, f20, f24, 0, 0, f20);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t183;
    r14 = 0;
L_1971b0:
    t184 = (u32)sub_2E84F8(0, 0, 0, 0, 0.800000011920929f);
    t186 = (u32)sub_2FF170(*G<u32>(0x540898), r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t188 = xr.s1;
    t191 = (u32)sub_303084(0, *G<u32>(fr + 0x8ec), 0, 0, 0.0f, t188, 0, 0, 0.0f, 0.0f);
    t193 = *G<u32>(fr + 8);
    t195 = (u32)sub_304050(*G<u32>(0x540a10), t193, 1, 0, 0.0f, 0.0f);
    t197 = (u32)sub_2E8178(*G<u32>(r5 + 0x368), 0x197390, 0x197380, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t198 = xr.r1;
    r0 = t197;
    r1 = t198;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x540898;
    r4 = 0x540a10;
    r6 = 0x5408e8;
    r8 = t197;
L_197204:
    t199 = (u32)sub_2E8124(r8);
    r0 = t199;
    r14 = 0;
    if (t199 != 0) {
        t201 = *G<u32>(*G<u32>(r5 + 0x368) + 4);
        *G<u8>(t201 + 0x1cf) = *G<u8>(t201 + 0x1cf) | 4;
        t205 = (u32)sub_31F494(r8, 0, 0, 0, *G<float>(*G<u32>(r4) + 0x9b4));
        t207 = *G<u32>(*G<u32>(r10) + 0x18);
        r0 = t207;
        r1 = 0;
        r14 = 0;
        if ((t207 + 1) != 0) goto L_19684c;
        t209 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t209;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_197204;
    }
    t210 = *G<u32>(fr + 0x44);
    t212 = (u32)sub_2FF170(*G<u32>(r7), t210, r2, r3, f0, f1, 0, 0, f2, f3);
    t214 = xr.s1;
    t216 = (u32)sub_3209F0(*G<u32>(r5 + 0x368), r8, 0);
    t217 = *G<u32>(r5 + 0x364);
    t218 = *G<u32>(t217 + 8);
    r1 = t217;
    r0 = t218;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t214;
    if (t218 != 0) {
        t219 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t219 | 1;
        r2 = t219 | 1;
    }
    t220 = *G<u32>(r1 + 0xc);
    r0 = t220;
    if (t220 != 0) {
        t221 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t221 | 1;
        r1 = t221 | 1;
    }
    t223 = (u32)sub_2E858C(*G<u32>(0x540af8), 0);
    t225 = (u32)sub_190194(*G<u32>(r11));
    *G<float>(*G<u32>(r11) + 0x48) = f20;
    t227 = (u32)sub_2E84F8(0, 0, 0, 0, f16);
    t229 = (u32)sub_2E8178(*G<u32>(r5 + 0x368), 0x197398, 0x197380, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t230 = xr.r1;
    r0 = t229;
    r1 = t230;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t229;
L_1972f4:
    t231 = (u32)sub_2E8124(r7);
    r0 = t231;
    r14 = 0;
    if (t231 != 0) {
        t233 = *G<u32>(*G<u32>(r5 + 0x368) + 4);
        *G<u8>(t233 + 0x1cf) = *G<u8>(t233 + 0x1cf) | 4;
        t237 = (u32)sub_31F494(r7, 0, 0, 0, *G<float>(*G<u32>(r4) + 0x9b4));
        t239 = *G<u32>(*G<u32>(r10) + 0x18);
        r0 = t239;
        r1 = 0;
        r14 = 0;
        if ((t239 + 1) != 0) goto L_19684c;
        t241 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t241;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1972f4;
    }
    t244 = (u32)sub_31F494(r7, 0, 0, 0, *G<float>(*G<u32>(r4) + 0x9b4));
    t246 = (u32)sub_3209F0(*G<u32>(r5 + 0x368), r7, r2);
    r0 = t246;
    r1 = r7;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    goto L_19684c;
}

// 0x1973a4: machine-generated draft
GFUNC(0x1973a4, u32, sub_1973A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 2;
    return r0;
}

// 0x1973b0: machine-generated draft
// not decompiled yet: sub_132A44, sub_190194, sub_190774, sub_1966E0, sub_1C9A58, sub_212990, sub_2E80D4, sub_303084, sub_303DFC, sub_303E90, sub_304050, sub_304688, sub_309828, sub_320DD4, sub_40DF28, sub_40E050, sub_40E078, sub_40E310, sub_40E338
GFUNC(0x1973b0, u32, sub_1973B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t100{}, t101{}, t102{}, t104{}, t106{}, t108{}, t11{}, t112{}, t113{}, t114{}, t117{}, t121{}, t123{}, t124{}, t13{}, t15{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t29{}, t31{}, t32{}, t34{}, t36{}, t37{}, t39{}, t41{}, t43{}, t45{}, t46{}, t48{}, t5{}, t50{}, t55{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t65{}, t67{}, t68{}, t69{}, t70{}, t72{}, t74{}, t75{}, t77{}, t79{}, t80{}, t81{}, t83{}, t87{}, t9{}, t90{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t119{}, t120{}, t27{}, t28{}, t52{}, t53{}, t54{}, t7{}, t8{}, t85{}, t92{}, t93{};
    bool cnd_197664{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_309828(r0);
    t2 = (u32)sub_303DFC(2, 0x2afd, 0, 0, 0.0f, 0.0f);
    t5 = vcall(t2, 7, 0, 0);
    t8 = xr.s1;
    t7 = xr.s0;
    t9 = (u32)sub_304050(*G<u32>(0x540a10), t2, 1, 0, t7, t8);
    t11 = (u32)sub_303E90(*G<u32>(0x540a10), 2);
    t13 = (u32)sub_2E80D4();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r6 = 0x540a10;
    r7 = 0x530640;
    r0 = t13;
    if (t13 == 0) goto L_19749c;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t15 = (u32)sub_304688(*G<u32>(r6), 7, 0x2afe, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t19 = vcallx(t15, 7, 0, 0, *G<u32>(*G<u32>(t15) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t20 = *G<u8>(r5 + 0x370);
    r11 = 0;
    r2 = 0;
    r0 = t20;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t15;
    if (t20 == 3) goto L_197528;
    r8 = 0x540948;
    r9 = 0x5408e8;
    r10 = 0x540d80;
    r7 = 0x5408f0;
    f16 = 1.0f;
L_19747c:
    t21 = *G<u8>(r5 + 0x370);
    r0 = t21;
    if (t21 == 0) goto L_1974ec;
    if (r0 == 1) goto L_197534;
    if (r0 != 2) goto L_19751c;
    goto L_197878;
L_19749c:
    t22 = (u32)sub_303DFC(2, 0x2b03, 0, 0, 0.0f, f1);
    t25 = vcallx(t22, 7, 0, 0, *G<u32>(*G<u32>(t22) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t28 = xr.s1;
    t27 = xr.s0;
    t29 = (u32)sub_304050(*G<u32>(r6), t22, 1, 0, t27, t28);
    return sub_303E90(*G<u32>(r6), 2);
L_1974ec:
    t31 = *G<u32>(r5 + 0x14);
    r0 = t31;
    if (t31 == 0) {
        t32 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t32 | 1;
        r0 = t32 | 1;
    }
    t34 = *G<u32>(*G<u32>(r8) + 0x18);
    r0 = t34;
    if ((t34 + 1) != 0) goto L_197528;
    t36 = (u32)sub_320DD4(*G<u32>(r9));
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_19751c:
    t37 = *G<u8>(r5 + 0x370);
    r0 = t37;
    if (t37 != 3) goto L_19747c;
L_197528:
    return r0;
L_197534:
    t39 = (u32)sub_190774(*G<u32>(r7), fr + 0x24);
    t41 = (u32)sub_303084(0, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = *G<u32>(r4 + 8);
    t45 = (u32)sub_303E90(*G<u32>(r6), t43);
    t46 = (u32)sub_303DFC(4, 0x2aff, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x10) = t46;
    t48 = *G<u32>(*G<u32>(t46) + 0x1c);
    t50 = fcallx(t48, *G<u32>(fr + 0x10), 0, 0, t48, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t54 = xr.s3;
    t53 = xr.s2;
    t52 = xr.s1;
    t55 = (u32)sub_132A44(*G<u32>(r10), 0x9d, 0, 0, f16, t52, 0, 0, t53, t54);
    t58 = (u32)(s32)*G<s16>(fr + 0x28);
    t59 = *G<u16>(fr + 0x2c);
    t60 = *G<u16>(fr + 0x2e);
    t61 = (u32)(s32)*G<s16>(fr + 0x2a);
    *G<u32>(fr + 0) = (u32)(s32)(s16)((t59 + (u32)((s32)(t58 + (t58 >> 0x1f)) >> 1)) - 0x64);
    *G<u32>(fr + 0xc) = (u32)(s32)(s16)((u32)(s32)(s16)((t60 + (u32)((s32)(t61 + (t61 >> 0x1f)) >> 1)) - 0x64) + 0xc8);
    *G<u32>(fr + 4) = (u32)(s32)(s16)((t60 + (u32)((s32)(t61 + (t61 >> 0x1f)) >> 1)) - 0x64);
    *G<u32>(fr + 8) = (u32)(s32)(s16)((u32)(s32)(s16)((t59 + (u32)((s32)(t58 + (t58 >> 0x1f)) >> 1)) - 0x64) + 0xc8);
    t62 = (u32)(s32)*G<s16>(fr + 0x26);
    t63 = (u32)(s32)*G<s16>(fr + 0x24);
    t65 = (u32)sub_1C9A58(*G<u32>(r5 + 0x36c), t39, t63, t62, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = ((t65 == 0) ? 4 : t65);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t39;
    if (t65 != 0) {
        t67 = (u32)sub_40DF28(*G<u32>(r5 + 0x36c));
        t68 = *G<u32>(t67);
        r0 = 0x44325f31;
        r14 = 0;
        r1 = t68;
        r4 = t67;
        if (t68 != 0x44325f31) goto L_197718;
        t69 = (u32)sub_40E050(r4);
        r0 = t69;
        r1 = 0;
        r14 = 0;
        if (t69 == 0) goto L_197718;
        t70 = (u32)sub_40E078(r4);
        r0 = ((t70 != 0) ? 0 : t70);
        r1 = 0;
        r14 = 0;
        if (t70 == 0) goto L_197718;
    }
L_19764c:
    *G<u8>(fr + 0x30) = r0;
    r4 = 0;
L_197654:
    t72 = *G<u32>(*G<u32>(r8) + 0x18);
    r0 = t72;
    if ((t72 + 1) != 0) goto L_197528;
    t74 = (u32)sub_320DD4(*G<u32>(r9));
    cnd_197664 = (s32)(r4 + 1) < (s32)0x3c;
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_197664) goto L_197654;
    t75 = *G<u32>(fr + 0x10);
    t77 = (u32)sub_304050(*G<u32>(r6), t75, 0, 0, f0, f1);
    t79 = (u32)sub_303E90(*G<u32>(r6), 4);
    t80 = *G<u8>(fr + 0x30);
    t81 = (((t80 != 0) && (t80 != 1)) ? (t80 == 2) : ((t80 == 0) || (t80 == 1)));
    r1 = 0;
    r0 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t81 != 0) goto L_19779c;
    t83 = (u32)sub_132A44(*G<u32>(r10), 0x35, 0, 0, f16, f1, 0, 0, f2, f3);
    t85 = xr.s1;
    t87 = (u32)sub_303DFC(2, ((*G<u8>(fr + 0x30) == 5) ? (0x2b00 | (u32)((s32)0x2b00 >> 0xd)) : 0x2b00), 0, 0, 0.0f, t85);
    t90 = vcallx(t87, 7, 0, 0, *G<u32>(*G<u32>(t87) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t93 = xr.s1;
    t92 = xr.s0;
    t94 = (u32)sub_304050(*G<u32>(r6), t87, 1, 0, t92, t93);
    t95 = *G<u32>(t87 + 8);
    t97 = (u32)sub_303E90(*G<u32>(r6), t95);
    r0 = t97;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t87;
    goto L_1977a8;
L_197718:
    t98 = *G<u32>(r4);
    r1 = t98;
    r0 = 0x44325350;
    if (t98 == 0x44325350) {
        t99 = (u32)sub_40E310(r4);
        r0 = t99;
        r1 = 0;
        r14 = 0;
        if (t99 != 0) {
            t100 = (u32)sub_40E338(r4);
            r0 = ((t100 != 0) ? 1 : t100);
            r1 = 0;
            r14 = 0;
            if (t100 != 0) goto L_19764c;
        }
    }
    t101 = (u32)sub_212990(r4);
    r0 = ((t101 == 0) ? 5 : ((t101 != 0) ? 2 : t101));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_19764c;
L_19779c:
    t102 = (u32)sub_1966E0(r5, fr + 0x30);
    r1 = 0;
    r0 = t102;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1977a8:
    t104 = (u32)sub_190194(*G<u32>(r7));
    t106 = (u32)sub_2E80D4();
    r0 = t106;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t106 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t108 = (u32)sub_304688(*G<u32>(r6), 6, 0x2afe, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t112 = vcallx(t108, 7, 0, 0, *G<u32>(*G<u32>(t108) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t113 = *G<u32>(r5 + 0x14);
        r11 = 0;
        r2 = 0;
        r0 = t113;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r4 = t108;
        if (t113 == 0) goto L_197864;
        goto L_197870;
    }
    t114 = (u32)sub_303DFC(2, 0x2b03, 0, 0, 0.0f, f1);
    t117 = vcallx(t114, 7, 0, 0, *G<u32>(*G<u32>(t114) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t120 = xr.s1;
    t119 = xr.s0;
    t121 = (u32)sub_304050(*G<u32>(r6), t114, 1, 0, t119, t120);
    t123 = (u32)sub_303E90(*G<u32>(r6), 2);
    return t123;
L_197864:
    t124 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t124 | 1;
    r0 = t124 | 1;
L_197870:
    *G<u8>(r5 + 0x370) = r11;
    goto L_19747c;
L_197878:
    *G<u8>(r5 + 0x370) = 3;
    return 3;
}

// 0x19788c: machine-generated draft
// not decompiled yet: sub_40CC18
GFUNC(0x19788c, u32, sub_19788C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_40CC18(*G<u32>(0x5408f0));
    if (t2 != 0) { *G<u8>(r0 + 0x370) = ((t2 != 0) ? 1 : t2); }
    r4 = r0;
    r14 = 0;
    r0 = ((t2 != 0) ? 1 : t2);
    if (t2 == 0) {
        *G<u8>(r4 + 0x370) = 0;
        t3 = *G<u32>(r4 + 0x14);
        r0 = t3;
        if (t3 == 0) {
            t4 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t4 | 1;
            r0 = t4 | 1;
        }
    }
    return r0;
}

// 0x1978d8: machine-generated draft
// not decompiled yet: sub_1C99DC, sub_1CA07C, sub_2E804C, sub_320C24
GFUNC(0x1978d8, u32, sub_1978D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4c7c84;
    t2 = (u32)sub_320C24(0xc, 0, 0, 0);
    if (t2 != 0) { *G<u32>(t2) = 0; }
    if (t2 != 0) { *G<u32>(t2 + 4) = 0; }
    *G<u32>(t1 + 0x35c) = ((t2 == 0) ? 0 : t2);
    t4 = (u32)sub_320C24(4, 0, 0, 0);
    if (t4 != 0) { t6 = (u32)sub_1CA07C(t4); }
    *G<u32>(t1 + 0x36c) = ((t4 != 0) ? t6 : t4);
    *G<u8>(t1 + 0x370) = 0;
    t7 = (u32)sub_320C24(0x14, 0, 0, 0);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r6 = 0;
    if (t7 != 0) {
        t9 = *G<u8>(r0 + 8);
        t10 = *G<u32>(r4 + 0x35c);
        *G<u8>(r0 + 8) = t9 & 0xfffffffc;
        *G<u32>(r0 + 0xc) = t10;
        *G<u32>(r0) = 0x4c8920;
        *G<u8>(r0 + 0x10) = r6;
        t11 = *G<u32>(r4 + 0x318);
        if (t11 == 0) { *G<u32>(r0 + 4) = r6; }
        r2 = 0x4c8920;
        r1 = t11;
        if (t11 != 0) {
            if (r1 == r0) goto L_1979b4;
            t12 = *G<u32>(r1 + 4);
            r2 = t12;
            if (t12 != 0) {
            L_197988:
                if (r2 == r0) goto L_1979b4;
                t13 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t13;
                if (t13 != 0) goto L_197988;
            }
            *G<u32>(r0 + 4) = r6;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_1979b4;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_1979b4:
    t15 = (u32)sub_1C99DC(*G<u32>(r4 + 0x36c), 0, 0, r3);
    return r4;
}

// 0x1979d0: machine-generated draft
// not decompiled yet: sub_1C9FF4, sub_2E7E9C, sub_321AB0
GFUNC(0x1979d0, u32, sub_1979D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c7c84;
    t2 = (u32)sub_1C9FF4(*G<u32>(r0 + 0x36c));
    t3 = *G<u32>(r0 + 0x36c);
    r1 = 0;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_321AB0(r0, 0, 0, r3);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = (u32)sub_321AB0(*G<u32>(r4 + 0x35c), 0, 0, r3);
    t9 = (u32)sub_2E7E9C(r4, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t9, 0, 0, 0);
}

// 0x197a20: machine-generated draft
// not decompiled yet: sub_320260
GFUNC(0x197a20, u32, sub_197A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r1 != 0) {
        return sub_320260(r0 + 8, r1);
    }
    return r0;
}

// 0x197a34: machine-generated draft
// not decompiled yet: sub_320194
GFUNC(0x197a34, u32, sub_197A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_320194(r0 + 8, r1, r2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x197a70: machine-generated draft
// not decompiled yet: sub_2E7E74, sub_30C748
GFUNC(0x197a70, u32, sub_197A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4c7ca8;
    *G<u32>(r0 + 8) = 0x4cdb3c;
    t1 = (u32)sub_2E7E74(r0 + 8);
    t2 = (u32)sub_30C748(r0 + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t2 - 8;
}

// 0x197aa4: machine-generated draft
GFUNC(0x197aa4, u32, sub_197AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xffffffff;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<u8>(r0 + 7) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 2;
    *G<u8>(r0 + 0xa) = 5;
    *G<u8>(r0 + 0xb) = 1;
    return r0;
}

// 0x197ae8: machine-generated draft
GFUNC(0x197ae8, u32, sub_197AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x197aec: machine-generated draft
// not decompiled yet: sub_198078, sub_2E79D8, sub_2E7A20, sub_2E7C84, sub_2F5220, sub_2F9844, sub_2FD050, sub_303FB4, sub_306494, sub_30804C, sub_30845C
GFUNC(0x197aec, u32, sub_197AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0x14);
    r4 = r0;
    r5 = 0x197;
    r0 = t1;
    if (t1 == 2) goto L_197b30;
    t2 = (u32)sub_303FB4(r5, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_197b14:
    t5 = (u32)sub_2E7C84(*G<u32>(r4 + 0x10), 0, 0, 0, 0.0f, f1);
    return sub_2E7A20(r4, 0, 0, 0, 0.0f);
L_197b30:
    t6 = (u32)sub_306494();
    t7 = (u32)sub_30845C(fr + 0x1c, t6, 0, 0, f0);
    t8 = (u32)sub_2F9844(fr + 0x1c, 0x2e, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t9 = (u32)sub_2F5220(0, 0, 0, 0, 1.2000000476837158f);
    t10 = (u32)sub_2F9844(fr + 0x1c, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_303FB4(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_30804C(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2E79D8(*G<u32>(r4 + 0x10));
    t17 = (u32)sub_198078(r4, 0, 0, 0, 0.0f);
    t18 = (u32)sub_2FD050(t16, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_306494();
    t20 = (u32)sub_30845C(fr + 0, t19, 0, 0, 0.0f);
    t21 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r5 = t16;
    goto L_197b14;
}

// 0x197c20: machine-generated draft
// not decompiled yet: sub_2E6EF0, sub_2E6F30, sub_2E7230, sub_2E7A20, sub_2E9CC4, sub_2F5220, sub_2F9844, sub_303FB4, sub_306494, sub_30788C, sub_3078A0, sub_30804C, sub_30845C, sub_308D0C, sub_308F3C, sub_309284
GFUNC(0x197c20, u32, sub_197C20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(104);   // 104 bytes of locals
    t2 = *G<u8>(*G<u32>(0x530640) + 0x405);
    t3 = (u32)sub_306494();
    t4 = (u32)sub_30845C(fr + 0x28, t3, 0, 0, f0);
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_2E7230(t3, 0x50b5a9df, 0x25798000, t2, 0.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
    t6 = (u32)sub_2F9844(fr + 0x28, 0x2d, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_308F3C(fr + 8);
    t8 = (u32)sub_308D0C(fr + 8, 0x2de, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2E9CC4(fr + 0x44, *G<u32>(r0 + 0x10));
    t12 = (u32)sub_3078A0(fr + 8, fr + 0x44);
    t13 = (u32)sub_30788C(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_303FB4(0x19a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t18 = (u32)sub_2E6F30(*G<u32>(r0 + 0x10), 0, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2E7A20(r0, 0, 0, 0, 0.0f);
    t20 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t21 = (u32)sub_2E6EF0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_30804C(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t24;
}

// 0x197d34: machine-generated draft
// not decompiled yet: sub_2E79D8, sub_2E7A20, sub_2E9CC4, sub_2F2464, sub_2F5220, sub_2F97E8, sub_2F9844, sub_2FDFAC, sub_303FB4, sub_306494, sub_30788C, sub_3078A0, sub_30804C, sub_30845C, sub_308D0C, sub_308F3C, sub_309284, sub_31B9F4, sub_40796C
GFUNC(0x197d34, u32, sub_197D34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0x20, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 0x20, 0x2c, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t5 = (u32)sub_308F3C(fr + 0);
    t6 = (u32)sub_308D0C(fr + 0, 0x2e1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2E9CC4(fr + 0x48, *G<u32>(r0 + 0x10));
    t10 = (u32)sub_31B9F4(fr + 0x48, 0x5ff928, fr + 0x3c);
    t11 = (u32)sub_3078A0(fr + 0, fr + 0x3c);
    t12 = (u32)sub_30788C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_303FB4(0x19b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t17 = (u32)sub_2FDFAC(0, r1, 0xffffffff, 0);
    t20 = (u32)sub_40796C(*G<u32>(r0 + 0x10), r1, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2E7A20(r0, 0, 0, 0, 0.0f);
    t23 = *G<u32>(*G<u32>(r0 + 0x10));
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x530640;
    f16 = 0.20000000298023224f;
    r0 = t23 << 2;
    r1 = 0x2ff;
    if (0x2ff != ((t23 << 2) >> 0x16)) {
        t25 = (u32)sub_2F2464(*G<u32>(r6), 0x83, r0 >> 0x16, fr + 0x54);
        t26 = *G<u8>(fr + 0x54);
        r2 = 0;
        r0 = t26;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t26 == 2) goto L_197e5c;
    }
    f0 = f16;
    r0 = 0x29f0;
    r3 = 0;
    r2 = 0x18;
    r1 = r5;
    goto L_197e78;
L_197e5c:
    t28 = (u32)sub_2E79D8(*G<u32>(r4 + 0x10));
    r0 = 0x29f1;
    r1 = r5;
    r2 = t28;
    r3 = 0;
    r14 = 0;
    f0 = f16;
L_197e78:
    t29 = (u32)sub_2F97E8(r0, r1, r2, r3, f0, f1);
    t30 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_30804C(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t32;
}

// 0x197ec4: machine-generated draft
// not decompiled yet: sub_2E7A20, sub_2E9CC4, sub_2F5220, sub_2F97E8, sub_2F9844, sub_2FDFAC, sub_303FB4, sub_306494, sub_30788C, sub_3078A0, sub_30804C, sub_30845C, sub_308D0C, sub_308F3C, sub_309284, sub_31B9F4, sub_407A2C
GFUNC(0x197ec4, u32, sub_197EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    t2 = (u32)sub_407A2C(*G<u32>(r0 + 0x10), r1);
    t3 = xr.r1;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.20000000298023224f;
    r0 = t2;
    r1 = t3;
    if (t2 != 0) {
        t4 = (u32)sub_306494();
        t5 = (u32)sub_30845C(fr + 0x20, t4, 0, 0, f0);
        t6 = (u32)sub_2F9844(fr + 0x20, 0x2c, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t7 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
        t8 = (u32)sub_308F3C(fr + 0);
        t9 = (u32)sub_308D0C(fr + 0, 0x2e1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_2E9CC4(fr + 0x48, *G<u32>(r5 + 0x10));
        t13 = (u32)sub_31B9F4(fr + 0x48, 0x5ff928, fr + 0x3c);
        t14 = (u32)sub_3078A0(fr + 0, fr + 0x3c);
        t15 = (u32)sub_30788C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_303FB4(0x19b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t20 = (u32)sub_2FDFAC(0, r4, 0xffffffff, 0);
        t22 = (u32)sub_2E7A20(r5, 0, 0, 0, 0.0f);
        r0 = 0x29ed;
        r1 = r4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0x3c;
        if (r4 != 0x63) {
            if (r1 == 0x64) goto L_197fe0;
            if (r4 != 0x65) goto L_198008;
            goto L_197ff0;
        }
        t23 = (u32)sub_2F97E8(r0, r1, 7, 0, f16, f1);
        r3 = 0;
        r2 = 0;
        r0 = t23;
        r1 = 0;
        r14 = 0;
        goto L_198008;
    L_197fe0:
        f0 = f16;
        r3 = 0;
        r2 = 0x1f;
        goto L_198004;
    L_197ff0:
        f0 = f16;
        r3 = 0;
        r0 = 0x29ef;
        r2 = 0;
        r1 = 0;
    L_198004:
        t24 = (u32)sub_2F97E8(r0, r1, r2, r3, f0, f1);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_198008:
        t25 = (u32)sub_309284(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t27 = (u32)sub_30804C(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t27;
    }
    return sub_2F97E8(0x29ee, r4, 0, 0, f16, f1);
}

// 0x198078: machine-generated draft
// not decompiled yet: sub_198AE8, sub_2E66CC, sub_2F5220, sub_2F9778, sub_2F9844, sub_303FB4, sub_306494, sub_3064A4, sub_30788C, sub_3078A0, sub_307DD8, sub_30804C, sub_30845C, sub_308D0C, sub_308F3C, sub_309284, sub_31B9F4, sub_408EA4
GFUNC(0x198078, u32, sub_198078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t6{}, t7{};
    float t15{}, t16{}, t31{}, t53{};
    bool cnd_19819c{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(0x5361e4);
    t3 = *G<u32>(t1);
    t6 = (u32)sub_408EA4(*G<u32>(*G<u32>(t2 + 0x14) + 0x1a80), t3 & 0x7f, (t3 << 0x12) >> 0x19);
    r1 = t3 & 0x7f;
    r0 = t6;
    r4 = 0;
    r2 = (t3 << 0x12) >> 0x19;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    r6 = 1;
    if (t6 != 0) {
        t7 = *G<u32>(r5 + 0xc);
        r4 = t7;
        if (t7 != 0) {
            t10 = vcall(r4, 3, 0, *G<u32>(*G<u32>(r4) + 0xc), r3);
            t53 = xr.s0;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t53;
        }
        *G<u8>(r5 + 4) = r6;
    }
    t11 = (u32)sub_306494();
    t12 = (u32)sub_30845C(fr + 0x14, t11, 0, 0, f0);
    t13 = (u32)sub_198AE8(fr + 0x14, 0, 0, 0);
    t15 = 0.0f - (((float)(s32)(u32)(s32)(s16)ftos(((*G<float>(t13 + 4) * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f);
    r0 = f2u((!(t15 > 0.0f) ? -t15 : t15));
    r1 = 0x40490fdb;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t15;
    f1 = (!(t15 > 0.0f) ? -t15 : t15);
    f2 = 6.2831854820251465f;
    f3 = 0.15915493667125702f;
    f4 = 65536.0f;
    f16 = 0.0f;
    if ((s32)f2u((!(t15 > 0.0f) ? -t15 : t15)) > (s32)0x40490fdb) {
        t16 = f0 + (float)(s32)(!(-f0 >= f16) ? 0xffffffff : ((-f0 >= f16) ? 1 : r0)) * f2;
        f1 = (float)(s32)(!(-f0 >= f16) ? 0xffffffff : ((-f0 >= f16) ? 1 : r0));
        r0 = (!(-f0 >= f16) ? 0xffffffff : ((-f0 >= f16) ? 1 : r0));
        f0 = t16;
    }
    f1 = f16;
    r1 = 0x3727c5ac;
    r0 = f2u(f0);
    if ((s32)f2u(f0) < (s32)0x3727c5ac) {
        cnd_19819c = f2u(f0) < (r1 | (r1 << 0x1a));
        r0 = f2u(f0);
        r1 = r1 | (r1 << 0x1a);
        if (cnd_19819c) goto L_1981b8;
    }
    f1 = fabsf((f0 * 0.2203683853149414f));
    f0 = f0 * 0.2203683853149414f;
L_1981b8:
    *G<u32>(fr + 0) = r6;
    t17 = (u32)sub_3064A4(fr + 0x14, 2, 0, 0, f16, f1, *G<u32>(fr + 0));
    t18 = (u32)sub_2E66CC(fr + 0x14);
    t19 = (u32)sub_2F9844(fr + 0x14, 0x25, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t20;
    r14 = 0;
    if (r4 != 0) {
        t21 = (u32)sub_306494();
        t24 = *G<u32>(*G<u32>(*G<u32>(t21 + 0x94) + 0x10) + 0x48);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 50.0f;
        if (t24 != 0) {
            t25 = *G<u32>(r0 + 0xc);
            t26 = *G<u32>(r0 + 0x1c);
            t27 = *G<u32>(r0 + 0x2c);
            *G<u32>(fr + 0x10) = t27;
            *G<u32>(fr + 8) = t25;
            *G<u32>(fr + 0xc) = t26;
            r1 = t25;
            r2 = t26;
            r0 = t27;
            r3 = fr + 8;
        } else {
            t28 = (u32)sub_306494();
            t29 = *G<u32>(t28 + 0x10);
            t30 = *G<u32>(t29 + 0x14);
            *G<u32>(fr + 8) = t30;
            t31 = *G<float>(t29 + 0x18);
            *G<float>(fr + 0xc) = t31;
            t32 = *G<u32>(t29 + 0x1c);
            *G<u32>(fr + 0x10) = t32;
            *G<float>(fr + 0xc) = t31 + f16;
            r0 = t32;
            r1 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t31 + f16;
        }
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) - 6.0f;
        *G<float>(fr + 8) = u2f(r1) - f16;
        *G<float>(fr + 0x10) = u2f(r0) + 5.0f;
        t34 = (u32)sub_307DD8(r4, fr + 8);
        t38 = vcallx(r4, 3, 1, *G<u32>(*G<u32>(r4) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t39 = (u32)sub_308F3C(fr + 0x30);
        t40 = (u32)sub_308D0C(fr + 0x30, 0x2df, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t42 = (u32)sub_31B9F4(fr + 8, 0x5ff928, fr + 0x50);
        t43 = (u32)sub_3078A0(fr + 0x30, fr + 0x50);
        t44 = (u32)sub_30788C(fr + 0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t45 = (u32)sub_303FB4(0x62, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_2F5220(0, 0, 0, 0, 0.800000011920929f);
        t48 = (u32)sub_309284(fr + 0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t49 = xr.r1;
        r1 = t49;
        r0 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t50 = (u32)sub_2F9778(fr + 0x14, 0x3e);
    t51 = (u32)sub_30804C(fr + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t51;
}

// 0x198390: machine-generated draft
// not decompiled yet: sub_2E7A20, sub_2E9CC4, sub_2F5220, sub_2F97E8, sub_2F9844, sub_2FDFAC, sub_303FB4, sub_306494, sub_30788C, sub_3078A0, sub_30804C, sub_30845C, sub_308D0C, sub_308F3C, sub_309284, sub_31B9F4, sub_407BE4
GFUNC(0x198390, u32, sub_198390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t3{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0x20, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 0x20, 0x2c, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t5 = (u32)sub_308F3C(fr + 0);
    t6 = (u32)sub_308D0C(fr + 0, 0x2e1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2E9CC4(fr + 0x48, *G<u32>(r0 + 0x10));
    t10 = (u32)sub_31B9F4(fr + 0x48, 0x5ff928, fr + 0x3c);
    t11 = (u32)sub_3078A0(fr + 0, fr + 0x3c);
    t12 = (u32)sub_30788C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_303FB4(0x19c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t17 = (u32)sub_2FDFAC(0, r1, 0xffffffff, 0);
    t20 = (u32)sub_407BE4(*G<u32>(r0 + 0x10), r1);
    t21 = (u32)sub_2E7A20(r0, 0, 0, 0, 0.0f);
    t22 = (u32)sub_2F97E8(r1 + 0x298d, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t23 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_30804C(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t25;
}

// 0x1984b0: machine-generated draft
// not decompiled yet: sub_2E6EA4, sub_2E9CC4, sub_2F5220, sub_2F9778, sub_2F9844, sub_303FB4, sub_306494, sub_30788C, sub_3078A0, sub_30804C, sub_30845C, sub_308D0C, sub_308F3C, sub_309284, sub_309330, sub_3154A4, sub_31B9F4
GFUNC(0x1984b0, u32, sub_1984B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t34{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t6{}, t9{};
    float t15{}, t16{}, t18{}, t29{}, t36{}, t38{};
    bool cnd_1984b0{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0x24, t1, 0, 0, f0);
    cnd_1984b0 = r1 == 0;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t2;
    r1 = 0;
    if (!(cnd_1984b0)) {
        t3 = (u32)sub_2F9844(fr + 0x24, 0x2e, 0, r3, f17, f16, 0, 0, f2, f3);
        t4 = (u32)sub_2F5220(0, 0, 0, 0, 1.2000000476837158f);
        t5 = (u32)sub_2F9844(fr + 0x24, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_30804C(fr + 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t6;
    }
    t9 = (u32)sub_2E9CC4(fr + 0x18, *G<u32>(r4 + 0x10));
    t10 = (u32)sub_309330(fr + 0x24);
    t11 = (u32)sub_3154A4(fr + 0x18, t10, fr + 0);
    t12 = *G<u32>(fr + 0);
    r1 = t12;
    r5 = fr + 0;
    r0 = fr + 0;
    r2 = 0x3727c5ac;
    r14 = 0;
    r4 = fr + 0x18;
    if ((s32)t12 < (s32)0x3727c5ac) {
        r3 = r2 | (r2 << 0x1a);
        if (r1 < (r2 | (r2 << 0x1a))) {
            t13 = *G<u32>(fr + 4);
            r1 = t13;
            if ((s32)t13 < (s32)r2) {
                if (r1 < r3) {
                    t14 = *G<u32>(fr + 8);
                    r1 = t14;
                    if ((s32)t14 < (s32)r2) {
                        if (r1 < r3) goto L_1985e4;
                    }
                }
            }
        }
    }
    t15 = subf_31548C(r0);
    t16 = *G<float>(fr + 0);
    *G<float>(fr + 0) = t16 * (f17 / ((t15 <= f16) ? f16 : sqrtf(t15)));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (f17 / ((t15 <= f16) ? f16 : sqrtf(t15)));
    t18 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t18 * (f17 / ((t15 <= f16) ? f16 : sqrtf(t15)));
    r0 = 0;
    r14 = 0;
    f0 = t18 * (f17 / ((t15 <= f16) ? f16 : sqrtf(t15)));
    f1 = t18;
    f2 = t16;
L_1985e4:
    t19 = (u32)sub_306494();
    t22 = *G<u32>(*G<u32>(*G<u32>(t19 + 0x94) + 0x10) + 0x48);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) {
        t23 = *G<u32>(r0 + 0xc);
        t24 = *G<u32>(r0 + 0x1c);
        t25 = *G<u32>(r0 + 0x2c);
        *G<u32>(fr + 0x14) = t25;
        *G<u32>(fr + 0xc) = t23;
        *G<u32>(fr + 0x10) = t24;
        r1 = t23;
        r2 = t24;
        r0 = t25;
        r3 = fr + 0xc;
    } else {
        t26 = (u32)sub_306494();
        t27 = *G<u32>(t26 + 0x10);
        t28 = *G<u32>(t27 + 0x14);
        *G<u32>(fr + 0xc) = t28;
        t29 = *G<float>(t27 + 0x18);
        *G<float>(fr + 0x10) = t29;
        t30 = *G<u32>(t27 + 0x1c);
        *G<u32>(fr + 0x14) = t30;
        *G<float>(fr + 0x10) = t29 + 50.0f;
        r0 = t30;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = 50.0f;
        f0 = t29 + 50.0f;
    }
    *G<float>(fr + 0x18) = *G<float>(fr + 0) * 30.0f;
    *G<float>(fr + 0x1c) = *G<float>(fr + 4) * 30.0f;
    *G<float>(fr + 0x20) = *G<float>(fr + 8) * 30.0f;
    t34 = (u32)sub_31B9F4(fr + 0xc, fr + 0x18, fr + 0xc);
    *G<float>(fr + 0x10) = *G<float>(fr + 0x10) - 10.0f;
    t36 = *G<float>(fr + 0);
    t38 = subf_30F248(0, 0, 0, 0, t36, *G<float>(fr + 8), 0, 0, 0.0f, f3);
    *G<float>(fr + 0x60) = f16;
    *G<float>(fr + 0x64) = t38 * 0.02454369328916073f;
    *G<float>(fr + 0x68) = f16;
    t39 = (u32)sub_308F3C(fr + 0x40);
    t40 = (u32)sub_308D0C(fr + 0x40, 0x2dd, 1, 0, t38 * 0.02454369328916073f, 0.02454369328916073f, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_3078A0(fr + 0x40, fr + 0xc);
    t44 = (u32)sub_2E6EA4(*G<u32>(fr + 0x44), fr + 0x60);
    t45 = (u32)sub_2F9844(fr + 0x24, 0x2c, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t47 = (u32)sub_30788C(fr + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_303FB4(0x196, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_2F9778(fr + 0x24, 0x3e);
    t51 = (u32)sub_309284(fr + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t53 = (u32)sub_30804C(fr + 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t53;
}

// 0x198788: machine-generated draft
// not decompiled yet: sub_307B40
GFUNC(0x198788, u32, sub_198788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_307B40(r0, r1);
    *G<u32>(t1) = 0x4c7cc0;
    *G<u32>(t1 + 0x10) = r2;
    *G<u8>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    return t1;
}

// 0x1987b4: machine-generated draft
// not decompiled yet: sub_307B40
GFUNC(0x1987b4, u32, sub_1987B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_307B40(r0, 0x1100008);
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1) = 0x4c7cc0;
    *G<u8>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    return t1;
}

// 0x1987ec: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1987ec, u32, sub_1987EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1987f0: machine-generated draft
// not decompiled yet: sub_314BF4, sub_314CF4, sub_314F10, sub_314F84
GFUNC(0x1987f0, u32, sub_1987F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t6{}, t7{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r2 + 0xf84);
    r6 = r1;
    r9 = r0;
    r4 = r2;
    r5 = r2 + 0xf00;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0xc);
        t3 = *G<u32>(r4);
        t4 = *G<u32>(r4 + 4);
        t5 = (u32)(s32)*G<s16>(r5 + 0x7a);
        t6 = *G<float>(r4 + 0xf7c);
        t7 = *G<float>(r4 + 0xf80);
        t8 = (u32)(s32)*G<s16>(r5 + 0x78);
        *G<float>(fr + 0x18) = (float)(s32)t8;
        *G<float>(fr + 0x1c) = (float)(s32)t5;
        *G<float>(fr + 0x20) = (float)((u32)(s32)(s16)ftos(t6) * t3);
        *G<float>(fr + 0x24) = (float)((u32)(s32)(s16)ftos(t7) * t4);
        t9 = *G<u8>(r4 + 0xf85);
        *G<u8>(fr + 0x14) = 0xff;
        *G<u8>(fr + 0x15) = 0xff;
        *G<u8>(fr + 0x16) = 0xff;
        *G<u8>(fr + 0x17) = t9;
        *G<u32>(fr + 0) = fr + 0x14;
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 8) = 0;
        t10 = (u32)sub_314F84(r4 + 0x18, r9, r6 + 0x40, r6 + 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0xc) = 2;
        *G<u32>(fr + 0x10) = 2;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = 0;
        t11 = (u32)sub_314F10(r4 + 0x18, t2, (u32)(u16)t3, (u32)(u16)t4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t12 = (u32)sub_314CF4(r4 + 0x18, fr + 0x18, fr + 0x20, 0);
        t13 = (u32)sub_314BF4(r4 + 0x18, 1);
        r0 = t13;
        r10 = t2;
        r7 = t3;
        r8 = t4;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r5 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x198934: machine-generated draft
GFUNC(0x198934, u32, sub_198934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x534b58) = r0;
    return r0;
}

// 0x198944: machine-generated draft
GFUNC(0x198944, u32, sub_198944, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x534b58) = 0;
    return 0;
}

// 0x198958: machine-generated draft
// not decompiled yet: sub_12C898, sub_2F4A60, sub_3151A8, sub_315300
GFUNC(0x198958, u32, sub_198958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{}, t4{}, t5{}, t6{}, t7{};
    float t1{}, t2{};
    const Frame fr(152, 32);   // 120 bytes of locals, 8 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    t1 = *G<float>(fr + 0x7c);
    t2 = *G<float>(fr + 0x80);
    t3 = *G<u32>(fr + 0x78);
    t4 = (u32)sub_315300(fr + 8, r1, r2, 0);
    t5 = (u32)sub_12C898(fr + 0x38, fr + 8);
    t6 = (u32)sub_3151A8(fr + 0x48, fr + 0x38, 0, 0);
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    t7 = (u32)sub_2F4A60(r0, fr + 0x48, r3, t3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t7;
}

// 0x1989c8: machine-generated draft
// not decompiled yet: sub_2FA264, sub_30424C, sub_3080CC, sub_3082D0, sub_3083BC, sub_3154A4, sub_321AB0
GFUNC(0x1989c8, u32, sub_1989C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t1{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t4{}, t5{}, t8{}, t9{};
    float t19{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x3c);
    r2 = t1;
    r4 = t2;
    if (t2 != 0) {
        r5 = 0x5408b0;
        if (r1 != 0) {
            t4 = (u32)sub_3082D0(*G<u32>(r5), r4);
            t5 = (u32)sub_2FA264(r4, 0, 0, 0);
            return sub_321AB0(t5, 0, 0, 0);
        }
        *G<float>(fr + 0) = 20000.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 20000.0f;
        t8 = *G<u8>(*G<u32>(*G<u32>(r4) + 4) + 8);
        f0 = 20000.0f;
        f1 = 0.0f;
        r1 = t8;
        if (t8 != 3) {
            if (r1 != 4) goto L_198a78;
            t9 = (u32)sub_3083BC(r4, fr + 0, 0);
            r2 = 0;
            r1 = fr + 0;
            r0 = t9;
            r3 = 0;
            r14 = 0;
        } else {
            t12 = (u32)sub_3154A4(fr + 0, *G<u32>(*G<u32>(r0 + 4) + 0x10) + 0x14, fr + 0xc);
            t13 = (u32)sub_30424C(r4, fr + 0xc);
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    L_198a78:
        t15 = (u32)sub_3082D0(*G<u32>(r5), r4);
        t17 = (u32)sub_3080CC(*G<u32>(r5), r4);
        t18 = xr.r1;
        t19 = xr.s1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t19;
    }
    return r0;
}

// 0x198aa4: machine-generated draft
// not decompiled yet: sub_2E6650, sub_318C5C
GFUNC(0x198aa4, u32, sub_198AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t5{};
    t3 = (u32)sub_318C5C(*G<u32>(*G<u32>(r0 + 4) + 0x10), 0x3e);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_2E6650(*G<u32>(r4 + 4), r5);
        r0 = ((t5 != 0) ? 1 : t5);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t5 != 0) goto L_198ae4;
    }
    r0 = 0;
L_198ae4:
    return r0;
}

// 0x198ae8: machine-generated draft
// not decompiled yet: sub_2F2EF8
GFUNC(0x198ae8, u32, sub_198AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    t3 = *G<u32>(t2 + 0x10);
    r0 = t3;
    r4 = t2;
    if ((t3 & 8) != 0) {
        t4 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 + 0x2c;
}

// 0x198b14: machine-generated draft
GFUNC(0x198b14, u32, sub_198B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(*G<u32>(*G<u32>(r0 + 4) + 0x10) + 4) & 1;
}

// 0x198b28: machine-generated draft
// not decompiled yet: sub_2E6234, sub_30A210
GFUNC(0x198b28, u32, sub_198B28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u8>(0x5361e1) = 0;
    *G<u8>(0x5361e2) = 0;
    *G<u32>(0x5361e4) = r0;
    t1 = (u32)sub_30A210();
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_30A210();
        t3 = *G<u32>(r4 + 0x1c);
        return sub_2E6234(t3, t2, t3, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    }
    return r0;
}

// 0x198b70: machine-generated draft
// not decompiled yet: sub_305E74, sub_30A210
GFUNC(0x198b70, u32, sub_198B70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = (u32)sub_30A210();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x5361e0;
    if (t1 != 0) {
        t4 = (u32)sub_305E74(*G<u32>(*G<u32>(r4 + 4) + 0x1c), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 2) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = 0;
    return 0;
}

// 0x198ba8: machine-generated draft
// not decompiled yet: sub_40C738
GFUNC(0x198ba8, u32, sub_198BA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(0x5361e4);
    r1 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x14);
        t3 = *G<float>(r0 + 0x68);
        t4 = *G<u32>(t2 + 0x1a84);
        r3 = t2 + 0x1a84;
        r2 = r0 + 0x5c;
        f0 = t3;
        r0 = t4;
        if (t4 != 0) {
            return sub_40C738(r0, r1, r2, 0, f0, 0.0f, 0, 0, f2);
        }
    }
    return r0;
}

// 0x198be8: machine-generated draft
GFUNC(0x198be8, u32, sub_198BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x5361e1) = 1;
    return 1;
}

// 0x198bfc: machine-generated draft
GFUNC(0x198bfc, u32, sub_198BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x198c00: machine-generated draft
GFUNC(0x198c00, u32, sub_198C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x5361e4);
    r0 = t1;
    if (t1 != 0) {
        r0 = *G<u32>(*G<u32>(r0 + 0x14) + 0x1a84);
    }
    return r0;
}

// 0x198c28: machine-generated draft
// not decompiled yet: sub_2F0614
GFUNC(0x198c28, u32, sub_198C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t5{};
    t2 = *G<u32>(*G<u32>(0x5361e4) + 0x14);
    t5 = vcallx(t2, 5, *G<u32>(*G<u32>(t2) + 0x14), r2, r3, f0);
    r5 = r0;
    r4 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t5 != 2) ? 0 : t5);
    if (t5 == 2) {
        return sub_2F0614(r4, r5);
    }
    return r0;
}

// 0x198c70: machine-generated draft
GFUNC(0x198c70, u32, sub_198C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x5361e4);
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(*G<u32>(r0 + 0x14) + 0x1a84);
        r0 = ((t3 != 0) ? 1 : t3);
    }
    return r0;
}

// 0x198ca0: machine-generated draft
GFUNC(0x198ca0, u32, sub_198CA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x4fbd20) = r0;
    return r0;
}

// 0x198cb0: machine-generated draft
// not decompiled yet: sub_2F0EAC, sub_2F2EF8, sub_3084E0
GFUNC(0x198cb0, u32, sub_198CB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_198d1c{};
    t1 = (u32)sub_3084E0();
    *G<u8>(0x5361e0) = t1;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x5361e0;
    r8 = ((t1 > 0) ? 0x5b88d0 : r8);
    r4 = 0;
    if (t1 > 0) {
    L_198cd0:
        t3 = (u32)sub_2F0EAC(*G<u32>(r7 + 4), r4);
        t4 = *G<u32>(t3);
        t5 = *G<u32>(t4 + 0x10);
        *G<u32>(r8 + (r4 << 4)) = *G<u32>(t5 + 0x14);
        t7 = *G<u32>(t5 + 0x18);
        *G<u32>((r8 + (r4 << 4)) + 4) = t7;
        *G<u32>((r8 + (r4 << 4)) + 8) = *G<u32>(t5 + 0x1c);
        t9 = *G<u32>(t4 + 0x10);
        t10 = *G<u32>(t9 + 0x10);
        r0 = t10;
        r1 = t4;
        r14 = 0;
        r6 = r8 + (r4 << 4);
        r2 = t7;
        r5 = t9;
        if ((t10 & 8) != 0) {
            t11 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r6 + 0xc) = *G<u32>(r5 + 0x30);
        t13 = *G<u8>(r7);
        cnd_198d1c = ((r4 + 1) & 0xff) < t13;
        r0 = t13;
        r1 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_198d1c) goto L_198cd0;
    }
    return r0;
}

// 0x198d44: machine-generated draft
// not decompiled yet: sub_2E57A0, sub_2E5840, sub_2E587C, sub_31C1A4
GFUNC(0x198d44, u32, sub_198D44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t3{}, t5{}, t6{}, t9{};
    t1 = (u32)sub_2E587C(r0, 0, 0, r3);
    t3 = (u32)sub_2E587C(r1, 0, 0, 0);
    t5 = (u32)sub_2E5840((u32)(u16)t1);
    t6 = (u32)sub_2E5840((u32)(u16)t3);
    r6 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    r5 = t6;
    r0 = t6;
    r1 = 0;
    if (t6 < 0x10) {
        if ((s32)r4 >= (s32)0) {
            if ((s32)r4 < (s32)0x10) {
                t9 = (u32)sub_2E57A0(*G<u32>((*G<u32>(0x530640) + 0x410) + (r4 << 2)), r6);
                t12 = (u32)sub_2E57A0(*G<u32>((*G<u32>(0x530640) + 0x410) + (r5 << 2)), r7);
                t13 = (u32)sub_31C1A4(t9, t12, 0x9c, 0);
                *G<u32>(t9) = r6;
                r8 = 0x530640;
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t9;
            }
        }
    }
    return r0;
}

// 0x198de0: machine-generated draft
GFUNC(0x198de0, u32, sub_198DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(0x5361e4) + 0x2e);
    return t2;
}

// 0x198df4: machine-generated draft
GFUNC(0x198df4, u32, sub_198DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x5361e4);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        *G<float>(t2 + 0x84) = 1.0f;
        r0 = t2;
        f0 = 1.0f;
    }
    return r0;
}

// 0x198e1c: machine-generated draft
// not decompiled yet: sub_2E6124, sub_2E7708, sub_2F4060
GFUNC(0x198e1c, u32, sub_198E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_198e1c{};
    t2 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t3 = *G<u32>(t2);
    cnd_198e1c = r0 == 0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = ((t3 == 0) ? (t2 + 0x360) : t3);
    r6 = 0x5361e0;
    r0 = t2;
    if (!(cnd_198e1c)) {
        t5 = (u32)sub_2E6124(*G<u32>(r6 + 4));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t7 = (u32)sub_2E7708(*G<u32>(r6 + 4), 0);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 8) = r0;
    t8 = *G<u32>(r6 + 4);
    *G<u8>(t8 + 0x2f) = r4;
    return t8;
}

// 0x198e7c: machine-generated draft
GFUNC(0x198e7c, u32, sub_198E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x5361e4);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0x10); }
    if (t1 != 0) { *G<float>(((t1 != 0) ? t2 : t1) + 0x84) = f0; }
    return ((t1 != 0) ? t2 : t1);
}

// 0x198e98: machine-generated draft
// not decompiled yet: sub_2E5FC4, sub_2F0EAC, sub_307DD8, sub_3084E0, sub_3150D4
GFUNC(0x198e98, u32, sub_198E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_198ed8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(0x5361e0);
    r7 = 0x5361e0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2E5FC4(*G<u32>(r7 + 4));
        t4 = (u32)sub_3084E0();
        *G<u8>(r7) = t4;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = ((t4 > 0) ? 0x5b88d0 : r8);
        f16 = ((t4 > 0) ? 0.0f : f16);
        r4 = 0;
        if (t4 > 0) {
        L_198ed8:
            t6 = (u32)sub_2F0EAC(*G<u32>(r7 + 4), r4);
            t7 = *G<u32>(t6);
            t8 = (u32)sub_307DD8(t7, r8 + (r4 << 4));
            t10 = *G<u32>((r8 + (r4 << 4)) + 0xc);
            *G<float>(fr + 0) = f16;
            *G<u32>(fr + 4) = t10;
            *G<float>(fr + 8) = f16;
            t11 = (u32)sub_3150D4(t7, fr + 0, 0, 0);
            t12 = *G<u8>(r7);
            cnd_198ed8 = t12 > ((r4 + 1) & 0xff);
            r0 = t12;
            r1 = r4 + 1;
            r14 = 0;
            r6 = t7;
            r5 = r8 + (r4 << 4);
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_198ed8) goto L_198ed8;
        }
        *G<u8>(r7) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x198f48: machine-generated draft
// not decompiled yet: sub_169F2C, sub_2E61E8, sub_2E6224, sub_2EDFAC, sub_2F0248, sub_2F4CF8, sub_2F5F28
GFUNC(0x198f48, u32, sub_198F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t12{}, t13{}, t2{}, t7{}, t8{};
    t2 = (u32)sub_169F2C(*G<u32>(0x530640) + 0x54, 0);
    *G<u16>(*G<u32>(0x530640) + 0x400) = 0x32;
    *G<u8>(*G<u32>(*G<u32>(0x5361e4) + 0xc) + 2) = 1;
    t7 = (u32)sub_2F5F28(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t8 = (u32)sub_2E6224(1);
    t10 = (u32)sub_2F0248(0x20, 0, 0, 0, *G<float>(0x49f580), 1.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2E61E8(*G<u32>(0x5361e4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_2F4CF8();
    return sub_2EDFAC(5, 0);
}

// 0x198fe4: machine-generated draft
// not decompiled yet: sub_3D16BC
GFUNC(0x198fe4, u32, sub_198FE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(0x5361e4);
    r1 = r0;
    r0 = t1;
    if (t1 != 0) {
        return sub_3D16BC(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x199004: machine-generated draft
// not decompiled yet: sub_304628
GFUNC(0x199004, u32, sub_199004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_304628(*G<u32>(0x540d30), 0, 0, 0, f0, f1);
}

// 0x199014: machine-generated draft
// not decompiled yet: sub_2F5A7C
GFUNC(0x199014, u32, sub_199014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2F5A7C(*G<u32>(0x540d30), 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x199024: machine-generated draft
GFUNC(0x199024, u32, sub_199024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(0x53bc1a);
}

// 0x199034: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x199034, u32, sub_199034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(*G<u32>(0x540d80) + 0x55c) = 0x1600a8;
    *G<u8>(0x5b8a90) = 0xff;
    return sub_322234(0x5b8a10, 0x80);
}

// 0x199064: machine-generated draft
// not decompiled yet: sub_3F272C
GFUNC(0x199064, u32, sub_199064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u16>(0x53bc14);
    return sub_3F272C(*G<u32>(0x540d80), t1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x199080: machine-generated draft
// not decompiled yet: sub_1572A8, sub_1572E8, sub_15775C, sub_1579B0, sub_157BD8, sub_2F82F4, sub_305BAC, sub_320C24
GFUNC(0x199080, u32, sub_199080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t2{}, t3{}, t6{}, t7{}, t8{};
    u32 fl_1990cca{}, fl_1990ccb{};
    r4 = r0;
    r5 = r2;
    if (r1 != 0) {
        if (r1 != 0x11) {
            if (r1 != 0x24) goto L_199114;
        } else {
            t1 = (u32)sub_320C24(0x1b8, 0, 0, r3);
            t2 = xr.r1;
            r0 = t1;
            r1 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t1 == 0) goto L_199118;
            t3 = *G<u32>(r4 + 4);
            return sub_305BAC(r0, t3, *G<u32>(r4 + 0x18));
        }
        t6 = (u32)sub_2F82F4();
        t7 = xr.r1;
        fl_1990cca = t6 & 0xff;
        fl_1990ccb = 0x12;
        r0 = t6 & 0xff;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t6 & 0xff) == 0x12) goto L_199158;
        if ((s32)fl_1990cca <= (s32)fl_1990ccb) {
            if (r0 == 4) goto L_199130;
            if (r0 != 6) goto L_199114;
            goto L_199144;
        }
        if (r0 == 0x17) goto L_19916c;
        if (r0 == 0x34) goto L_19911c;
    }
L_199114:
    r0 = 0;
L_199118:
    return r0;
L_19911c:
    t8 = *G<u32>(r4 + 4);
    return sub_157BD8(t8, *G<u32>(r4 + 0x18), 0, r3);
L_199130:
    t10 = *G<u32>(r4 + 4);
    return sub_1572A8(t10, *G<u32>(r4 + 0x18), 0, r3);
L_199144:
    t12 = *G<u32>(r4 + 4);
    return sub_1572E8(t12, *G<u32>(r4 + 0x18), 0, r3);
L_199158:
    t14 = *G<u32>(r4 + 4);
    return sub_15775C(t14, *G<u32>(r4 + 0x18), 0, r3);
L_19916c:
    t16 = *G<u32>(r4 + 4);
    return sub_1579B0(t16, *G<u32>(r4 + 0x18), 0, r3);
}

// 0x199184: machine-generated draft
// not decompiled yet: sub_216D80
GFUNC(0x199184, u32, sub_199184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    if ((t1 - 0x1100000) == 1) { t2 = *G<u32>(r0 + 0xc); }
    r1 = t1;
    r2 = t1 - 0x1100001;
    r0 = (((t1 - 0x1100000) == 1) ? t2 : r0);
    if ((t1 - 0x1100000) != 1) {
        return sub_216D80(r0);
    }
    return r0;
}

// 0x1991a0: machine-generated draft
// not decompiled yet: sub_2F60BC
GFUNC(0x1991a0, u32, sub_1991A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4c7d30;
    *G<u32>(t1 + 0x18) = r2;
    return t1;
}

// 0x1991c0: machine-generated draft
// not decompiled yet: sub_1B5270, sub_2F60BC, sub_320C24
GFUNC(0x1991c0, u32, sub_1991C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_2F60BC(r0, 0x1100001);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1) = 0x4c7d30;
    t2 = (u32)sub_320C24(0x1b8, 0, 0, 0);
    if (t2 != 0) { t4 = (u32)sub_1B5270(t2); }
    *G<u32>(t1 + 0xc) = ((t2 != 0) ? t4 : t2);
    return t1;
}

// 0x199208: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x199208, u32, sub_199208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x199218: machine-generated draft
// not decompiled yet: sub_157664, sub_15779C, sub_2F82F4
GFUNC(0x199218, u32, sub_199218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{};
    r4 = r0;
    r5 = r2;
    if (r1 != 0) {
        if (r1 == 0x24) {
            t2 = (u32)sub_2F82F4();
            t3 = xr.r1;
            r0 = t2 & 0xff;
            r1 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t2 & 0xff) == 7) goto L_199274;
            if (r0 == 0x13) goto L_199264;
        }
    }
    return 0;
L_199264:
    return sub_15779C(*G<u32>(r4 + 4));
L_199274:
    return sub_157664(*G<u32>(r4 + 4), 0, 0, r3);
}

// 0x199288: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x199288, u32, sub_199288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x199298: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2F4A60, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD338, sub_303EEC, sub_303F0C, sub_303F58, sub_304448, sub_306494, sub_307B84, sub_30804C, sub_30845C
GFUNC(0x199298, u32, sub_199298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_303F0C();
    t5 = (u32)sub_307B84(fr + 8, 0, 1);
    t6 = (u32)sub_2EEA3C(fr + 8, 0, 0, 0);
    t7 = (u32)sub_304448(fr + 8);
    t8 = (u32)sub_2EE8C4(fr + 8, 0, 0, 0, 1700.0f, 0.699999988079071f);
    t9 = (u32)sub_2EE858(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_306494();
    t11 = (u32)sub_30845C(fr + 0xa4, t10, 0, 0, 0.0f);
    t12 = (u32)sub_2E6794(fr + 0xa4, 1, 0, 0, 0.0f);
    *G<float>(fr + 0xc0) = 0.0f;
    *G<float>(fr + 0xc4) = 0.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t13 = (u32)sub_2F4A60(fr + 0xa4, fr + 0xc0, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t14 = (u32)sub_2F4BA4(fr + 0xa4);
    t15 = (u32)sub_2EE83C(fr + 0xa4, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t16 = (u32)sub_2F9844(fr + 0xa4, 0x1f, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2FD338(0x1df1, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t18 = (u32)sub_2EE83C(fr + 0xa4, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t19 = (u32)sub_2EE500(fr + 8, 2, 0, 0, 1.0f);
    t20 = (u32)sub_2EE858(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2EE344(fr + 8);
    t22 = (u32)sub_30804C(fr + 0xa4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2EE220(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    return t24;
}

// 0x199420: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x199420, u32, sub_199420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c7d68;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x199440: machine-generated draft
// not decompiled yet: sub_2ED210, sub_2ED2A4, sub_2ED878, sub_2EDFAC, sub_2EDFBC, sub_2EDFC8, sub_2EE220, sub_2EEF20, sub_2EEFA0, sub_2F5220, sub_2F5714, sub_2F58AC, sub_2F97E8, sub_303EEC, sub_303F58, sub_303F78, sub_303FB4, sub_304448, sub_305D18, sub_306494, sub_307B84, sub_30804C, sub_30845C, sub_308C28, sub_308CEC, sub_309284, sub_309330, sub_309340, sub_309358, sub_31B9F4
GFUNC(0x199440, u32, sub_199440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t47{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t4 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_307B84(fr + 0, 0, 1);
    t6 = (u32)sub_304448(fr + 0);
    t7 = (u32)sub_306494();
    t8 = (u32)sub_30845C(fr + 0x9c, t7, 0, 0, 0.0f);
    t9 = (u32)sub_308CEC(fr + 0x9c, 0);
    t10 = (u32)sub_308C28(fr + 0x9c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2EDFBC(fr + 0x9c, 0);
    t13 = (u32)sub_309330(fr + 0x9c);
    *G<float>(fr + 0xb8) = 0.0f;
    *G<float>(fr + 0xbc) = -400.0f;
    *G<float>(fr + 0xc0) = 0.0f;
    t14 = (u32)sub_31B9F4(t13, fr + 0xb8, fr + 0xe4);
    t15 = (u32)sub_2EDFC8(fr + 0xe4, 3, 1, 1, 100.0f);
    t16 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t17 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t20 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t21 = (u32)sub_303F58(2, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_2ED878(0, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_305D18(2, 1);
    t24 = (u32)sub_309358(0x10);
    t25 = (u32)sub_309340(fr + 0xc8, t24);
    t26 = (u32)sub_308CEC(fr + 0xc8, 1);
    t27 = (u32)sub_308C28(fr + 0xc8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t30 = (u32)sub_303EEC(2, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_2EEF20(0, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t34 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_2F97E8(0x1bf6, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t39 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0xc2da5115, 0xc9f93c95, 0);
    t42 = (u32)sub_2EDFAC(4, 0);
    t44 = (u32)sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_309284(fr + 0xc8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_30804C(fr + 0x9c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    return t49;
}

// 0x199694: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x199694, u32, sub_199694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x199698: machine-generated draft
// not decompiled yet: sub_2EE70C, sub_2EEFA0, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2FD338, sub_306494, sub_307DD0, sub_30804C, sub_30845C, sub_308C28, sub_3091B4, sub_30921C, sub_309330, sub_3154A4
GFUNC(0x199698, u32, sub_199698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t24{}, t25{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t6{}, t7{}, t8{}, t9{};
    float t23{}, t5{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_2EEFA0(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t3 = (u32)sub_306494();
    t4 = *G<u32>(t3 + 0x10);
    t5 = *G<float>(t4 + 0x1c);
    t6 = *G<u32>(t4 + 0x14);
    t7 = *G<u32>(t4 + 0x18);
    *G<u32>(fr + 0x20) = t6;
    *G<u32>(fr + 0x24) = t7;
    *G<float>(fr + 0x28) = t5 + 650.0f;
    *G<u32>(fr + 0x30) = t7;
    *G<u32>(fr + 0x2c) = t6;
    *G<float>(fr + 0x34) = t5 + 150.0f;
    t8 = (u32)sub_307DD0(r0 + 0x10, fr + 0x20);
    t9 = (u32)sub_3091B4(r0 + 0x10, 0, 0, 0, 3.1415927410125732f);
    t10 = (u32)sub_308C28(r0 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_30921C(r0 + 0x10, 0x5a, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t15 = (u32)sub_2F4C20(r0 + 0x10, fr + 0x2c, 0, 0, 2.0f, 0.0f, *G<u32>(fr + 0));
    t16 = (u32)sub_2F4BA4(r0 + 0x10);
    t17 = (u32)sub_30921C(r0 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t21 = (u32)sub_30921C(r0 + 0x10, 0x5b, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = xr.s1;
    t24 = (u32)sub_2FD338(0x1cb1, 0, 0, 0, 0.20000000298023224f, t23);
    t25 = (u32)sub_30921C(r0 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_309330(r0 + 0x10);
    *G<float>(fr + 0x14) = 600.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 0x1c) = 0.0f;
    t29 = (u32)sub_3154A4(t28, fr + 0x14, fr + 4);
    t30 = (u32)sub_30921C(r0 + 0x10, 0x5a, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t33 = (u32)sub_2EE70C(r0 + 0x10, fr + 4, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t34 = (u32)sub_2F4BA4(r0 + 0x10);
    t35 = (u32)sub_306494();
    t36 = (u32)sub_30845C(fr + 0x38, t35, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0;
    t37 = (u32)sub_2EE70C(fr + 0x38, fr + 4, 0, 0, 2.4000000953674316f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t38 = (u32)sub_2F4C20(r0 + 0x10, fr + 4, 0, 0, 2.4000000953674316f, 0.0f, *G<u32>(fr + 0));
    t39 = (u32)sub_2F4BA4(r0 + 0x10);
    *G<float>(fr + 0xc) = *G<float>(fr + 0xc) - 1000.0f;
    *G<u32>(fr + 0) = 0;
    t41 = (u32)sub_2EE70C(r0 + 0x10, fr + 4, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t42 = (u32)sub_2F4BA4(r0 + 0x10);
    *G<u32>(fr + 0) = 0;
    t43 = (u32)sub_2F4C20(r0 + 0x10, fr + 4, 0, 0, 4.0f, 0.0f, *G<u32>(fr + 0));
    t44 = (u32)sub_2F4BA4(r0 + 0x10);
    t45 = (u32)sub_308C28(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_30804C(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t47;
}

// 0x19993c: machine-generated draft
// not decompiled yet: sub_305D18
GFUNC(0x19993c, u32, sub_19993C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_305D18(0, 1);
}

// 0x199948: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x199948, u32, sub_199948, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c7da8;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x199968: machine-generated draft
// not decompiled yet: sub_2E3754, sub_2E3BD4, sub_2E3FBC, sub_2E4E38, sub_2FE564, sub_303094
GFUNC(0x199968, u32, sub_199968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    t2 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x21);
    r4 = r0;
    r5 = 0x540a10;
    r1 = 0x21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_2E4E38(r0, r4, 1, 1, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r14 = 0;
    }
    t5 = (u32)sub_303094(*G<u32>(r5), 0x10);
    if (t5 != 0) { t6 = (u32)sub_2E3FBC(t5, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t8 = (u32)sub_303094(*G<u32>(r5), 0x11);
    if (t8 != 0) { t9 = (u32)sub_2E3BD4(t8, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t11 = (u32)sub_303094(*G<u32>(r5), 0x12);
    r0 = t11;
    r1 = 0x12;
    r2 = 0;
    r14 = 0;
    if (t11 != 0) {
        return sub_2E3754(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1999f0: machine-generated draft
// not decompiled yet: sub_300C74, sub_300DA8, sub_309F3C
GFUNC(0x1999f0, u32, sub_1999F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t3{};
    float t2{};
    t1 = (u32)sub_309F3C(r0);
    f16 = f0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t1 != 0) {
        t2 = subf_2E6588(r0, 0, 0, 0, f0);
        r0 = f2u(t2);
        r14 = 0;
        f0 = t2;
        if (f2u(t2) == 0x3f800000) {
            t3 = (u32)sub_300DA8(r4, 0, 0, 0, 1.0f);
            return sub_300C74(r4, 2, 0, 0, 0.0f, f16, 0, 0, 0.0f);
        }
    }
    return r0;
}

// 0x199a5c: machine-generated draft
// not decompiled yet: sub_2E32E4, sub_304050, sub_30985C
GFUNC(0x199a5c, u32, sub_199A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_30985C(*G<u32>(0x540a10), 0x2d, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t3 = (u32)sub_2E32E4(t2, r0);
    r5 = r0;
    r6 = 0x540a10;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t2;
    r0 = ((t3 != 0) ? 1 : t3);
    if (t3 == 0) {
        t5 = (u32)sub_304050(*G<u32>(r6), r4, 1, 0, f0, f1);
        r0 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x199ac4: machine-generated draft
// not decompiled yet: sub_307B84, sub_320C24
GFUNC(0x199ac4, u32, sub_199AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{};
    bool cnd_199b4c{};
    t1 = (u32)sub_320C24(0x9c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_307B84(r0, 0, 0);
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(0x51be00) = r0;
    *G<float>(0x5b8644) = 0.0f;
    *G<float>(0x5b8648) = 100.0f;
    *G<float>(0x5b864c) = 0.0f;
    *G<float>(0x5b8650) = 0.0f;
    *G<float>(0x5b8654) = 150.0f;
    *G<float>(0x5b8658) = 800.0f;
    *G<float>(0x5b865c) = 0.0f;
    *G<float>(0x5b8660) = 100.0f;
    *G<float>(0x5b8664) = 550.0f;
    *G<u32>(0x51be04) = 0;
    r1 = 0;
    f0 = 0.0f;
    f1 = 100.0f;
    f3 = 150.0f;
    r0 = 0x5b865c;
    f2 = 550.0f;
    r3 = 0;
    r2 = 0x28;
    r12 = 0x5b8668;
L_199b38:
    r0 = (((s32)r1 < (s32)0) ? 0 : r1);
    if ((s32)r1 >= (s32)0) {
        r0 = ((r0 >= 0x28) ? 0x27 : r0);
    }
    *G<u32>(r12 + (r0 << 2)) = r3;
    cnd_199b4c = r2 != 1;
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_199b4c) goto L_199b38;
    return r0;
}

// 0x199b7c: machine-generated draft
// not decompiled yet: sub_2F1C54
GFUNC(0x199b7c, u32, sub_199B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F1C54(3);
    return 0x49a70c + (t1 << 3);
}

// 0x199b98: machine-generated draft
// not decompiled yet: sub_30A05C
GFUNC(0x199b98, u32, sub_199B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{};
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    t2 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t3 = *G<u8>(t2 + 0x25);
    f0 = -20.0f;
    r4 = r0;
    r1 = t3 - 0xf;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if ((t3 - 0xf) > 4) {
        r1 = r0 - 0x14;
        f0 = (((r0 - 0x14) <= 4) ? -30.0f : f0);
        if ((r0 - 0x14) > 4) goto L_199bf0;
    }
    *G<float>(r4 + 4) = f0;
    return r0;
L_199bf0:
    if ((r0 - 0x19) <= 4) { *G<float>(r4 + 4) = (((r0 - 0x19) <= 4) ? -40.0f : f0); }
    return r0 - 0x19;
}

// 0x199c18: machine-generated draft
// not decompiled yet: sub_2F1C54
GFUNC(0x199c18, u32, sub_199C18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F1C54(3);
    return 0x49a73c + (t1 << 3);
}

// 0x199c34: machine-generated draft
// not decompiled yet: sub_2E1704, sub_2E19FC
GFUNC(0x199c34, u32, sub_199C34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2E19FC(r2, (u32)(u16)r0, r3, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_2E1704(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    return t2;
}

// 0x199c88: machine-generated draft
GFUNC(0x199c88, u32, sub_199C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x199c94: machine-generated draft
// not decompiled yet: sub_105A50
GFUNC(0x199c94, u32, sub_199C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_105A50(*G<u32>(0x5408f0));
}

// 0x199ca4: machine-generated draft
// not decompiled yet: sub_3EB4F8
GFUNC(0x199ca4, u32, sub_199CA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_3EB4F8(*G<u32>(0x540908));
}

// 0x199cb4: machine-generated draft
// not decompiled yet: sub_2FE420, sub_309A20
GFUNC(0x199cb4, u32, sub_199CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r5 = t1;
    if (t1 != 0) {
        if (r2 != 0) {
            t2 = *G<u32>(0x4e6768);
            if (t2 != 0) { t3 = *G<u32>(t2 + 4); }
            r2 = ((t2 != 0) ? t3 : t2);
            if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 6))) {
                t5 = *G<u32>(*G<u32>(r0 + 0x2f0) + 0x58);
                r0 = t5 >> 0x18;
                if ((t5 >> 0x18) != 0) {
                    t6 = *G<u32>(0x4ec440);
                    t8 = *G<u32>(*G<u32>(t6 + 0x1e0));
                    if (t8 > r0) { *G<u32>(t6 + 0x1e8) = r0; }
                    if (t8 > r0) { *G<u8>(t6 + 0x1f0) = ((t8 > r0) ? 1 : r0); }
                    t9 = (u32)sub_309A20(t6 + 0x1dc, ((t8 <= r0) ? 0xffffffff : r0));
                    *G<u32>(t6 + 0x1ec) = t9;
                    r1 = *G<u8>(t9 + 0x3a);
                    r4 = t6 + 0x1dc;
                    r2 = 0;
                    r0 = t9;
                    r14 = 0;
                }
            }
        }
        return sub_2FE420(r5, r1, 0, 0, 0.0f);
    }
    return r0;
}

// 0x199d50: machine-generated draft
// not decompiled yet: sub_227544
GFUNC(0x199d50, u32, sub_199D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    *G<u8>(r0 + 0x18b) = 1;
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x18a); }
    r1 = t1;
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : 1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : 1) == 0))) {
        t3 = (u32)sub_227544(r0);
        t4 = fcall(t3, r4, t3, r2, r3);
        if (t4 == 0) { *G<u8>(r4 + 0x18b) = 0; }
        if (t4 != 0) { *G<u8>(r4 + 0x18a) = 0; }
        r0 = 0;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x199d98: machine-generated draft
// not decompiled yet: sub_2EB52C
GFUNC(0x199d98, u32, sub_199D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_2EB52C(r0);
    }
    return r0;
}

// 0x199dac: machine-generated draft
// not decompiled yet: sub_2E049C, sub_2E05E0, sub_2E0604, sub_2E0674, sub_2E06C8, sub_2E0778, sub_2E08EC, sub_2E0A18, sub_2E0A5C, sub_305444, sub_307DD8, sub_309A20, sub_30A1DC, sub_31B9F4
GFUNC(0x199dac, u32, sub_199DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t11{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t40{}, t41{}, t42{}, t46{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t57{}, t59{}, t6{}, t61{}, t63{}, t64{}, t65{}, t70{}, t71{}, t74{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t96{}, t97{}, t98{}, t99{};
    u64 t82{}, t87{};
    float t30{}, t35{}, t66{}, t67{}, t68{}, t69{}, t72{}, t73{}, t75{}, t78{}, t93{}, t94{};
    bool cnd_199f88{}, cnd_19a2d0{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0xe4));
        if (t5 > ((t2 << 9) >> 0x15)) { *G<u32>(t3 + 0xec) = (t2 << 9) >> 0x15; }
        if (t5 > ((t2 << 9) >> 0x15)) { *G<u8>(t3 + 0xf4) = 1; }
        t6 = (u32)sub_309A20(t3 + 0xe0, ((t5 <= ((t2 << 9) >> 0x15)) ? 0xffffffff : ((t2 << 9) >> 0x15)));
        *G<u32>(t3 + 0xf0) = t6;
        t8 = *G<u32>(r5 + 0x2f0);
        t9 = *G<u32>(t6);
        t10 = *G<u16>(t8 + 2);
        t11 = (((t10 - 0xfff0) >= 8) ? 0 : (((t10 - 0xfff0) < 8) ? 1 : (t10 - 0xfff0)));
        r0 = t9 << 0x17;
        r10 = 1;
        r1 = t9;
        r4 = (t9 << 0x17) >> 0x1e;
        r2 = 0;
        r14 = 0;
        r6 = t6;
        r7 = 1;
        if (t11 != 0) {
            r0 = 1 - r4;
            r7 = 0;
            r4 = (1 - r4) & 0xff;
        }
        t13 = *G<u32>(*G<u32>(r5 + 0x190));
        t15 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r4, (u32)((s32)(t13 << 5) >> 0x1c));
        *G<u32>(fr + 0x1c) = t15;
        t17 = *G<u32>(*G<u32>(r5 + 0x190));
        t18 = (0xeb != ((t17 << 9) >> 0x15)) && (((0xeb != ((t17 << 9) >> 0x15)) ? 0xec : 0xeb) != ((t17 << 9) >> 0x15));
        r0 = t17 << 9;
        r9 = 0x4e6768;
        r1 = ((0xeb != ((t17 << 9) >> 0x15)) ? 0xec : 0xeb);
        r8 = (u32)((s32)(t13 << 5) >> 0x1c);
        r2 = (u32)((s32)(t13 << 5) >> 0x1c);
        r3 = 0;
        r14 = 0;
        r11 = 0x4e676c;
        f18 = 0.0f;
        f19 = 2.0f;
        if (t18 == 0) {
            t20 = *G<u8>(*G<u32>(r9) + 0xbdad);
            r0 = t20;
            r4 = 0;
            if ((s32)t20 <= (s32)0) goto L_199fd0;
            r10 = r9;
            f17 = 2000.0f;
            f20 = 1.0f;
        L_199ec8:
            t22 = (u32)sub_2E0A18(*G<u32>(r10), r4);
            t24 = (u32)(s32)*G<s16>(*G<u32>(t22 + 0x2f0) + 0x5c);
            r0 = t24;
            r1 = r4;
            r2 = 0;
            r14 = 0;
            r6 = t22;
            if ((s32)t24 > (s32)0) {
                t26 = *G<u32>(*G<u32>(r5 + 4) + 0x10);
                *G<float>(fr + 0x14) = f17;
                *G<float>(fr + 0x18) = f18;
                *G<float>(fr + 0x1c) = f18;
                t27 = (u32)sub_31B9F4(t26 + 0x14, fr + 0x14, fr + 0x24);
                t28 = *G<u32>(r11);
                t29 = *G<u32>(r6 + 4);
                t30 = *G<float>(t28 + 0xa0);
                r0 = t29;
                r1 = t28;
                r2 = fr + 0x24;
                r14 = 0;
                f0 = t30;
                r8 = fr + 0x24;
                r9 = 2;
                r7 = 0;
                f16 = t30 * f19;
                if (t29 != 0) {
                    t31 = (u32)sub_2E08EC(r6, r8, 0, 0, f18);
                    if (t31 != 0) { *G<float>(r6 + 0x1c0) = f16; }
                    t32 = *G<u32>(r6 + 4);
                    r1 = 0;
                    r0 = t32;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t31 != 0) {
                        t33 = (u32)sub_305444(r0, r9, 0, r3, f20, f18, 0, 0, f2, f3);
                        t34 = xr.r1;
                        t35 = xr.s1;
                        *G<u8>(r6 + 0x1d0) = r7;
                        f1 = t35;
                        r2 = 0;
                        r1 = t34;
                        r0 = t33;
                        r3 = 0;
                        r14 = 0;
                    } else {
                        t36 = (u32)sub_307DD8(r0, r8);
                        t38 = (u32)sub_2E0778(r6, r7, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, f3);
                        r1 = 0;
                        r0 = t38;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            t40 = *G<u8>(*G<u32>(r10) + 0xbdad);
            cnd_199f88 = (s32)t40 > (s32)(r4 + 1);
            r0 = t40;
            r4 = r4 + 1;
            if (cnd_199f88) goto L_199ec8;
        } else {
            t41 = *G<u32>(r6);
            r0 = t41;
            r1 = t41 << 0x1d;
            if ((r10 == ((t41 << 0x1d) >> 0x1e)) && ((t41 & 0x78) == 0)) goto L_199fec;
            t42 = (u32)sub_2E06C8(r5, 0, 1, 0);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t42;
            r14 = 0;
        }
    L_199fd0:
        return vcall(r5, 8, 0, r2, r3);
    L_199fec:
        *G<u32>(fr + 0x28) = 0;
        *G<u32>(fr + 0x40) = 0;
        t46 = (u32)sub_2E0A5C(*G<u32>(r9), r4, r8);
        *G<u32>(fr + 0x2c) = t46;
        t48 = (u32)sub_2E0674(*G<u32>(r9), r4, r8);
        *G<u32>(fr + 0x30) = t48;
        t50 = (u32)sub_2E0604(*G<u32>(r9), r4, r8);
        t51 = *G<u32>(r5 + 0x190);
        t52 = (u32)(s32)*G<s16>(t50 + 0x5c);
        t53 = *G<u32>((t51 + (((r4 << 3) - r4) << 5)) + (4 + (((r8 << 3) - r8) << 2)));
        *G<u32>(fr + 0x38) = t52 + t53;
        t55 = *G<u8>((*G<u32>(r9) + r7) + 0xbdac);
        r0 = t55;
        r2 = 4 + (((r8 << 3) - r8) << 2);
        r1 = t53;
        r3 = (r4 << 3) - r4;
        r14 = 0;
        r12 = (r8 << 3) - r8;
        r4 = 0;
        if ((s32)t55 <= (s32)0) goto L_199fd0;
        *G<u32>(fr + 0x3c) = (r7 << 3) - r7;
        r0 = (r7 << 3) - r7;
        f20 = 0.5f;
        f17 = 10.0f;
    L_19a088:
        t57 = (u32)sub_2E05E0(*G<u32>(r9), r7, r4 & 0xff);
        r0 = t57;
        r2 = r4 & 0xff;
        r1 = r7;
        r3 = 0;
        r14 = 0;
        r6 = t57;
        if ((s32)t57 >= (s32)0) {
            t59 = (u32)sub_2E0A5C(*G<u32>(r9), r7, r0);
            *G<u32>(fr + 0x18) = t59;
            t61 = *G<u32>(*G<u32>(r5 + 0x190));
            r2 = *G<u32>(t59 + 4);
            r0 = t59;
            r1 = r7;
            r3 = lslr(1, r6);
            r14 = 0;
            r12 = t61 << 0x14;
            if ((lslr(1, r6) & ((t61 << 0x14) >> 0x18)) != 0) {
                t63 = *G<u32>(fr + 0x30);
                t64 = *G<u32>(r2 + 0x10);
                t65 = *G<u32>(t63 + 0x10);
                t66 = *G<float>(t64 + 0x14);
                t67 = *G<float>(t65 + 0x14);
                t68 = *G<float>(t64 + 0x1c);
                t69 = *G<float>(t65 + 0x1c);
                t70 = *G<u32>(fr + 0x2c);
                t71 = *G<u32>(fr + 0x18);
                t72 = *G<float>(t70 + 0x180);
                t73 = *G<float>(t71 + 0x180);
                t74 = *G<u32>(0x4e676c);
                t75 = *G<float>(t74 + 0x98);
                t76 = *G<u8>(t74 + 0xb0);
                t77 = *G<u8>(t74 + 0xb1);
                *G<u32>(fr + 8) = 8;
                t78 = (((t66 - t67) * (t66 - t67)) + f18 * f18) + (t68 - t69) * (t68 - t69);
                *G<float>(fr + 0x24) = u2f(ftos(((sqrtf(t78) - ((t72 + t73) + f17)) / (t75 * f19))));
                t79 = (u32)sub_30A1DC();
                t80 = *G<u32>(t79);
                t81 = *G<u32>(t79 + 4);
                *G<u32>(fr + 0x20) = (((t77 < t76) ? t76 : t77) - ((t77 < t76) ? t77 : t76)) + 1;
                t82 = (u64)t80 * (u64)0x6c078965;
                t83 = *G<u32>(fr + 0x38);
                t84 = (((t80 * 0x5d588b65) + ((t81 * 0x6c078965) + (u32)(t82 >> 32))) + 0) + ((((u32)t82 + 0x269ec3) < (u32)t82) ? 1 : 0);
                *G<u32>(t79 + 4) = t84;
                *G<u32>(t79) = (u32)t82 + 0x269ec3;
                t85 = *G<u32>(fr + 0x20);
                t86 = *G<u32>(fr + 0x28);
                t87 = (u64)t84 * (u64)t85;
                if ((s32)t83 <= (s32)0) { *G<u32>(fr + 8) = (((s32)t83 <= (s32)0) ? 0 : ((u32)(t87 >> 32) + ((t77 < t76) ? t77 : t76))); }
                t88 = *G<u32>(fr + 0x24);
                t89 = *G<u32>(fr + 8);
                t90 = *G<u32>(fr + 0x40);
                *G<u32>(fr + 0x28) = (t90 - (t88 + t89)) + t86;
                t91 = (((s32)((t90 - (t88 + t89)) + t86) < (s32)0) ? 0 : ((t90 - (t88 + t89)) + t86));
                if ((s32)((t90 - (t88 + t89)) + t86) < (s32)0) { *G<u32>(fr + 0x28) = t91; }
                r0 = 0;
                r2 = t91;
                r3 = t86;
                f0 = u2f(ftos(((float)((u32)(t87 >> 32) + ((t77 < t76) ? t77 : t76)) * f20)));
                f1 = (sqrtf(t78) - ((t72 + t73) + f17)) / (t75 * f19);
                r1 = (u32)(u16)(t91 + 1);
                f5 = t68;
                f6 = t69;
                f3 = t72 + t73;
                f4 = t73;
                f2 = (t72 + t73) + f17;
                r8 = ftos(((float)((u32)(t87 >> 32) + ((t77 < t76) ? t77 : t76)) * f20));
                f16 = t75 * f19;
                r10 = t88 + t89;
                r14 = 0x269ec3;
                r12 = 0x5d588b65;
                r11 = (u32)(t82 >> 32);
                goto L_19a244;
            L_19a244:
                *G<u32>(fr + 4) = r0;
                *G<u32>(fr + 8) = r0;
                t92 = *G<u32>(fr + 0x1c);
                *G<u32>(fr + 0) = r1;
                t93 = *G<float>(r5 + 0x180);
                t94 = *G<float>(t92 + 0x180);
                t96 = (u32)sub_2E049C(*G<u32>(fr + 0x18), t92, 2, 0, (t94 + t93) + f17, f16, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t97 = *G<u32>(r5 + 0x190);
                t98 = *G<u32>(fr + 0x3c);
                t99 = *G<u32>(r9);
                t100 = *G<u32>(t97);
                t101 = (t99 + (t98 << 8)) + (((((t100 << 0x1c) >> 0x1d) << 3) - ((t100 << 0x1c) >> 0x1d)) << 5);
                t102 = *G<u32>((t101 + ((((r6 & 0xff) << 3) - (r6 & 0xff)) << 2)) + 0x2d10);
                *G<u32>(fr + 0x40) = r10 + r8;
                t103 = *G<u32>(fr + 0x38);
                *G<u32>(fr + 0x38) = t103 - (u32)(u16)t102;
                r0 = t103 - (u32)(u16)t102;
                r1 = t103;
                r3 = (((t100 << 0x1c) >> 0x1d) << 3) - ((t100 << 0x1c) >> 0x1d);
                r2 = ((r6 & 0xff) << 3) - (r6 & 0xff);
                r12 = t99 + (t98 << 8);
                r14 = 0;
                r11 = t98;
            }
        }
        t105 = *G<u8>((*G<u32>(r9) + r7) + 0xbdac);
        cnd_19a2d0 = (s32)t105 > (s32)(r4 + 1);
        r0 = t105;
        r4 = r4 + 1;
        if (cnd_19a2d0) goto L_19a088;
        goto L_199fd0;
    }
    return r0;
}

// 0x19a300: machine-generated draft
GFUNC(0x19a300, u32, sub_19A300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{};
    t1 = *G<float>(r0 + 0x198);
    t2 = *G<float>(r0 + 0x1a4);
    *G<float>(r0 + 0x198) = 3.1415927410125732f - t1;
    *G<float>(r0 + 0x1a4) = 3.1415927410125732f - t2;
    return r0;
}

// 0x19a324: machine-generated draft
GFUNC(0x19a324, u32, sub_19A324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 3, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x19a340: machine-generated draft
// not decompiled yet: sub_1736DC, sub_2E03E8, sub_2E0428, sub_2E05E0, sub_2E0604, sub_2E0A5C, sub_2FCA80, sub_305370, sub_309A20
GFUNC(0x19a340, u32, sub_19A340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t106{}, t107{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t129{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t54{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t70{}, t72{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t92{}, t93{}, t94{}, t95{}, t96{}, t99{};
    bool cnd_19a6cc{}, cnd_19a904{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    r8 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0xe4));
        if (t5 > ((t2 << 9) >> 0x15)) { *G<u32>(t3 + 0xec) = (t2 << 9) >> 0x15; }
        if (t5 > ((t2 << 9) >> 0x15)) { *G<u8>(t3 + 0xf4) = 1; }
        t6 = (u32)sub_309A20(t3 + 0xe0, ((t5 <= ((t2 << 9) >> 0x15)) ? 0xffffffff : ((t2 << 9) >> 0x15)));
        *G<u32>(t3 + 0xf0) = t6;
        t8 = *G<u32>(r8 + 0x2f0);
        t9 = *G<u32>(t6);
        t10 = *G<u16>(t8 + 2);
        t11 = (((t10 - 0xfff0) >= 8) ? 0 : (((t10 - 0xfff0) < 8) ? 1 : (t10 - 0xfff0)));
        *G<u8>(fr + 0xc) = (t9 << 0x17) >> 0x1e;
        r0 = t11;
        r6 = 1;
        r1 = t9;
        r4 = t3 + 0xe0;
        r2 = (t9 << 0x17) >> 0x1e;
        r14 = 0;
        r5 = t6;
        r7 = 1;
        if (t11 != 0) {
            *G<u8>(fr + 0xc) = 1 - r2;
            r2 = 1 - r2;
            r7 = 0;
        }
        t12 = *G<u32>(r8 + 0x190);
        t13 = *G<u32>(0x530640);
        *G<u32>(fr + 0x18) = *G<u16>(r5 + 0x1e);
        *G<u32>(fr + 0x24) = *G<u16>(r5 + 0x20);
        t16 = *G<u16>(r5 + 0x26);
        t17 = *G<u16>(r5 + 0x22);
        *G<u32>(fr + 0x28) = t16;
        t18 = *G<u32>(t12);
        t19 = (u32)(s32)*G<s8>(0x3ff + t13);
        *G<u32>(fr + 8) = (u32)((s32)(t18 << 5) >> 0x1c);
        r2 = t19;
        r3 = (u32)((s32)(t18 << 5) >> 0x1c);
        r12 = t13;
        r10 = t17;
        if (t19 != 0) {
            if (r0 != 0) {
                *G<u32>(fr + 0x18) = *G<u16>(r5 + 0x2c);
                t21 = *G<u16>(r5 + 0x2e);
                *G<u32>(fr + 0x24) = t21;
                t22 = *G<u16>(r5 + 0x30);
                r0 = t21;
                r10 = t22;
            } else {
                t23 = *G<u16>(r5 + 0x28);
                *G<u32>(fr + 0x24) = t23;
                t24 = *G<u16>(r5 + 0x2a);
                r0 = t23;
                r10 = t24;
            }
        }
        r0 = r1 << 0x1d;
        r11 = 0x4e6768;
        r2 = 1;
        if ((1 == ((r1 << 0x1d) >> 0x1e)) && ((r1 & 0x78) == 0)) goto L_19a5e8;
        t26 = (u32)sub_2E0428(r8, 0, *G<u32>(fr + 0x18), 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t26;
        r3 = 0;
        r14 = 0;
    L_19a47c:
        t27 = *G<u32>(fr + 8);
        t28 = *G<u8>(fr + 0xc);
        t30 = (u32)sub_2E0A5C(*G<u32>(r11), t28, t27);
        t31 = (u32)sub_2E0428(t30, 2, r10, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t32 = *G<u32>(r8 + 0x2f0);
        t33 = *G<u32>(r5);
        t34 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x30) = 0;
        t35 = *G<u16>(t32);
        *G<u32>(fr + 0x18) = (t33 << 0x13) >> 0x1c;
        *G<u32>(fr + 0x2c) = t34;
        r2 = t34;
        r1 = t35;
        r0 = (t33 << 0x13) >> 0x1c;
        r3 = t33;
        r14 = 0;
        r4 = 0;
        r6 = t35 & 0xff;
    L_19a4c8:
        *G<u32>(fr + 4) = fr + 0xc;
        *G<u32>(fr + 8) = fr + 0x2c;
        *G<u32>(fr + 0) = r6;
        t36 = *G<u32>(fr + 0x18);
        t38 = (u32)sub_305370(*G<u32>(r11), r4 & 0xff, t36, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = r4 & 0xff;
        r0 = t38;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t38 == 0) goto L_19a904;
        t39 = *G<u8>(fr + 0xc);
        t41 = (u32)sub_2E0A5C(*G<u32>(r11), t39, r4);
        r1 = t39;
        r0 = t41;
        r2 = r4;
        r3 = 0;
        r14 = 0;
        r9 = t41;
        if (t41 == 0) goto L_19a904;
        t42 = *G<u8>(fr + 0xc);
        t43 = *G<u32>(r9 + 0x2f0);
        r0 = t42;
        r10 = t43;
        if (t42 == 1) goto L_19a820;
        t44 = *G<u16>(r10 + 2);
        r0 = t44 - 0xfff0;
        if ((t44 - 0xfff0) < 8) goto L_19a820;
        t46 = (u32)sub_2E03E8(*G<u32>(r11), r4);
        t47 = *G<u16>(r10 + 2);
        t48 = *G<u32>(0x4ec440);
        *G<u32>(fr + 0) = t48 + 0x914;
        t50 = *G<u32>(*G<u32>(t48 + 0x918));
        r0 = t50;
        r1 = ((t50 <= t47) ? 0xffffffff : t47);
        r2 = 0;
        r14 = 0;
        if (t50 > t47) {
            *G<u32>(*G<u32>(fr + 0) + 0xc) = r1;
            t52 = *G<u32>(fr + 0);
            *G<u8>(t52 + 0x14) = 1;
            r2 = t52;
            r0 = 1;
        }
        t54 = (u32)sub_309A20(*G<u32>(fr + 0), r1);
        *G<u32>(*G<u32>(fr + 0) + 0x10) = t54;
        t57 = *G<u32>(r5);
        *G<u32>(fr + 0) = t54;
        r0 = t57 << 0x1d;
        r1 = t57;
        r2 = 1;
        r14 = 0;
        if ((1 == ((t57 << 0x1d) >> 0x1e)) && ((t57 & 0x78) == 0)) goto L_19a6f0;
        t58 = (u32)sub_2FCA80(r10, 0x17);
        t59 = xr.r1;
        r1 = t59;
        r0 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t58 == 0) goto L_19a798;
        t61 = (u32)sub_2FCA80(*G<u32>(r8 + 0x2f0), 0x1a);
        t62 = xr.r1;
        r0 = t61;
        r1 = t62;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t61 == 0) goto L_19a740;
        goto L_19a798;
    L_19a5e8:
        t63 = *G<u8>(fr + 0xc);
        t65 = (u32)sub_2E0604(*G<u32>(r11), t63, r3);
        t66 = (u32)(s32)*G<s16>(t65 + 0x5c);
        t68 = *G<u8>((*G<u32>(r11) + r7) + 0xbdac);
        if ((s32)t68 > (s32)0) { *G<u32>(fr + 4) = (((s32)t68 > (s32)0) ? ((r7 << 3) - r7) : t68); }
        r1 = 0;
        r0 = (((s32)t68 > (s32)0) ? ((r7 << 3) - r7) : t68);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t66;
        r4 = 0;
        if ((s32)t68 <= (s32)0) goto L_19a47c;
    L_19a624:
        t70 = (u32)sub_2E05E0(*G<u32>(r11), r7, r4 & 0xff);
        r0 = t70;
        r2 = r4 & 0xff;
        r1 = r7;
        r3 = 0;
        r14 = 0;
        r6 = t70;
        if ((s32)t70 >= (s32)0) {
            t72 = (u32)sub_2E0A5C(*G<u32>(r11), r7, r0);
            t74 = *G<u32>(*G<u32>(r8 + 0x190));
            r2 = r0;
            r1 = t74 << 0x14;
            r3 = t72;
            r14 = 0;
            r0 = lslr(1, r6);
            if ((lslr(1, r6) & ((t74 << 0x14) >> 0x18)) != 0) {
                if ((s32)r9 > (s32)0) {
                    t76 = (u32)sub_2E0428(r3, 0, *G<u32>(fr + 0x18), 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t76;
                    r3 = 0;
                    r14 = 0;
                }
                t77 = *G<u32>(r8 + 0x190);
                t78 = *G<u32>(fr + 4);
                t79 = *G<u32>(r11);
                t80 = *G<u32>(t77);
                t81 = (t79 + (t78 << 8)) + (((((t80 << 0x1c) >> 0x1d) << 3) - ((t80 << 0x1c) >> 0x1d)) << 5);
                t82 = *G<u32>((t81 + ((((r6 & 0xff) << 3) - (r6 & 0xff)) << 2)) + 0x2d10);
                r0 = (u32)(u16)t82;
                r3 = t78;
                r1 = t79 + (t78 << 8);
                r2 = ((r6 & 0xff) << 3) - (r6 & 0xff);
                r9 = r9 - (u32)(u16)t82;
            }
        }
        t84 = *G<u8>((*G<u32>(r11) + r7) + 0xbdac);
        cnd_19a6cc = (s32)t84 > (s32)(r4 + 1);
        r0 = t84;
        r4 = r4 + 1;
        if (cnd_19a6cc) goto L_19a624;
        goto L_19a47c;
    L_19a6f0:
        t85 = (u32)sub_2FCA80(r10, 0x16);
        t86 = xr.r1;
        r1 = t86;
        r0 = t85;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t85 == 0) goto L_19a798;
        t88 = (u32)sub_2FCA80(*G<u32>(r8 + 0x2f0), 0x1a);
        t89 = xr.r1;
        r0 = t88;
        r1 = t89;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t88 != 0) goto L_19a798;
        t92 = (u32)sub_2E0428(r9, 1, *G<u16>(*G<u32>(fr + 0) + 0x38), 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t92;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_19a904;
    L_19a740:
        t93 = *G<u32>(r8 + 0x2f0);
        t94 = *G<u16>(r10 + 2);
        t95 = *G<u16>(t93 + 2);
        t96 = ((t94 != 0xffff) ? 0 : ((t94 == 0xffff) ? 1 : t94)) == ((t95 != 0xffff) ? 0 : ((t95 == 0xffff) ? 1 : 0xffff));
        r2 = t95;
        r1 = ((t94 != 0xffff) ? 0 : ((t94 == 0xffff) ? 1 : t94));
        r0 = ((t95 != 0xffff) ? 0 : ((t95 == 0xffff) ? 1 : 0xffff));
        if (t96 == 0) {
            *G<u32>(fr + 0x30) = 1;
            t99 = (u32)sub_2E0428(r9, 1, *G<u16>(*G<u32>(fr + 0) + 0x3a), 0, 0.0f, 0.0f, 0, 0, f2, f3);
            r0 = t99;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_19a904;
        }
    L_19a798:
        t100 = (u32)sub_1736DC(r10);
        r0 = t100;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t100 == 0) goto L_19a8f4;
        t101 = *G<u32>(r8 + 0x190);
        t102 = *G<u8>(t101 + (0x1e + (((r4 << 3) - r4) << 2)));
        r1 = t101;
        r2 = (r4 << 3) - r4;
        r0 = t102;
        if ((t102 & 2) == 0) goto L_19a8f4;
        t103 = *G<u16>(r10);
        t104 = *G<u32>(0x4ec440);
        t106 = *G<u32>(*G<u32>(t104 + 0x950));
        if (t106 > t103) { *G<u32>(t104 + 0x958) = t103; }
        if (t106 > t103) { *G<u8>(t104 + 0x960) = ((t106 > t103) ? 1 : t106); }
        t107 = (u32)sub_309A20(t104 + 0x94c, ((t106 <= t103) ? 0xffffffff : t103));
        *G<u32>(t104 + 0x95c) = t107;
        t110 = (u32)sub_2E0428(r9, 0, *G<u16>(t107 + 0x36), 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t110;
        r1 = 0;
        r10 = t104 + 0x94c;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_19a8f4;
    L_19a820:
        t111 = *G<u32>(r5);
        r0 = t111;
        r1 = 1;
        r2 = t111 << 0x1d;
        if (!((1 == ((t111 << 0x1d) >> 0x1e)) && ((t111 & 0x78) == 0))) {
            t112 = (u32)sub_2FCA80(r10, 0x17);
            t113 = xr.r1;
            r1 = t113;
            r0 = t112;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t112 == 0) goto L_19a8f4;
            t115 = (u32)sub_2FCA80(*G<u32>(r8 + 0x2f0), 0x1a);
            t116 = xr.r1;
            r0 = t115;
            r1 = t116;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t115 == 0) goto L_19a8a0;
            goto L_19a8f4;
        }
        t117 = (u32)sub_2FCA80(r10, 0x32);
        t118 = xr.r1;
        r1 = t118;
        r0 = t117;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t117 == 0) goto L_19a8f4;
        t119 = (u32)sub_2E0428(r9, 3, 0x19, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t119;
        r3 = 0;
        r14 = 0;
        goto L_19a8f4;
    L_19a8a0:
        t120 = *G<u32>(r8 + 0x2f0);
        t121 = *G<u16>(r10 + 2);
        t122 = *G<u16>(t120 + 2);
        t123 = ((t121 != 0xffff) ? 0 : ((t121 == 0xffff) ? 1 : t121)) == ((t122 != 0xffff) ? 0 : ((t122 == 0xffff) ? 1 : t122));
        r0 = ((t122 != 0xffff) ? 0 : ((t122 == 0xffff) ? 1 : t122));
        r2 = ((t121 != 0xffff) ? 0 : ((t121 == 0xffff) ? 1 : t121));
        r1 = 0xffff;
        if (t123 == 0) {
            *G<u32>(fr + 0x30) = 1;
            t124 = (u32)sub_2E0428(r9, 1, 0x1a, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            r0 = t124;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_19a904;
        }
    L_19a8f4:
        t126 = (u32)sub_2E0428(r9, 1, *G<u32>(fr + 0x24), 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t126;
        r3 = 0;
        r14 = 0;
    L_19a904:
        cnd_19a904 = (r4 + 1) < 8;
        r4 = r4 + 1;
        if (cnd_19a904) goto L_19a4c8;
        t127 = *G<u32>(fr + 0x30);
        r0 = t127;
        if (t127 != 0) {
            t129 = (u32)sub_2E0428(r8, 1, *G<u32>(fr + 0x28), 0, 0.0f, 0.0f, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t129;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x19a948: machine-generated draft
// not decompiled yet: sub_2E0428, sub_2F1E08, sub_309A20, sub_30A05C
GFUNC(0x19a948, u32, sub_19A948, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0 + 0x2f4) = r1;
    t2 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x2f0) = t2;
    *G<u32>(fr + 0) = 2;
    t3 = (u32)sub_2F1E08(r1, 0x607, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 4) = t3;
    *G<u32>(r0 + 8) = *G<u32>(t3 + 0xcc);
    *G<float>(t3 + 0xd0) = 1.0f;
    t5 = *G<u32>(r0 + 0x2f0);
    t6 = *G<u32>(0x4ec440);
    t7 = *G<u8>(t5 + 0x25);
    t9 = *G<u32>(*G<u32>(t6 + 0x170));
    if (t9 > t7) { *G<u32>(t6 + 0x178) = t7; }
    if (t9 > t7) { *G<u8>(t6 + 0x180) = ((t9 > t7) ? 1 : t9); }
    t10 = (u32)sub_309A20(t6 + 0x16c, ((t9 <= t7) ? 0xffffffff : t7));
    *G<u32>(t6 + 0x17c) = t10;
    *G<float>(r0 + 0x180) = (float)*G<u16>(t10 + 0xe);
    *G<float>(r0 + 0x184) = (float)*G<u16>(t10 + 0xc);
    return sub_2E0428(r0, 4, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x19aa20: machine-generated draft
// not decompiled yet: sub_300C74, sub_300DA8, sub_3FE2D4
GFUNC(0x19aa20, u32, sub_19AA20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f2{}, f16{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r12 = r2;
    r4 = t1;
    if (t1 != 0) {
        f2 = 0.0f;
        f16 = ((r1 == 0) ? 0.0f : ((r1 != 0) ? 1.0f : f16));
        if (f0 == 0.0f) {
            t2 = (u32)sub_3FE2D4(r4);
            return sub_300DA8(r4, 0, 0, 0, f16);
        }
        return sub_300C74(r4, r12, 0, 0, f16, f0, 0, 0, f2);
    }
    return r0;
}

// 0x19aaa4: machine-generated draft
// not decompiled yet: sub_2E0240
GFUNC(0x19aaa4, u32, sub_19AAA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E0240(r0);
    *G<u32>(t1 + 0x2f4) = 0;
    *G<u32>(t1) = 0x4c7dc8;
    *G<float>(t1 + 0x194) = 0.0f;
    *G<float>(t1 + 0x198) = 3.1415927410125732f;
    *G<float>(t1 + 0x19c) = 0.0f;
    *G<float>(t1 + 0x1a0) = 0.0f;
    *G<float>(t1 + 0x1a4) = 3.1415927410125732f;
    *G<float>(t1 + 0x1a8) = 0.0f;
    *G<u8>(t1 + 0x1d7) = 1;
    return t1;
}

// 0x19aaf4: machine-generated draft
// not decompiled yet: sub_322B24, sub_322B4C
GFUNC(0x19aaf4, u32, sub_19AAF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    *G<u32>(r0) = 0x4c91ec;
    t2 = (u32)sub_322B4C(*G<u32>(r0 + 0x2cc), 0, 0, r3);
    t3 = (u32)sub_322B24(r0 + 0xc, 0x234dbc, 0x48, 5);
    return r0;
}

// 0x19ab30: machine-generated draft
// not decompiled yet: sub_26D234, sub_2DFBE8, sub_2E007C, sub_2E0AA8, sub_2EC658, sub_309D14
GFUNC(0x19ab30, u32, sub_19AB30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_19ab30{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0xf) = 0;
    *G<u32>(fr + 4) = 0x302996eb;
    *G<u8>(fr + 0xc) = r3;
    *G<u8>(fr + 0xe) = t1;
    *G<u32>(fr + 0x10) = 0;
    t3 = ((r2 != 0) ? (((r1 == 0) ? 0x300 : ((r1 != 0) ? 0x500 : r5)) | 2) : r2);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0x10) = ((r1 == 0) ? 0x300 : ((r1 != 0) ? 0x500 : r5));
    *G<u8>(fr + 0xd) = t2;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = ((r1 == 0) ? 0x3e2a8800 : ((r1 != 0) ? 0xdd0aa400 : 0x302996eb));
    if (r2 != 0) { *G<u32>(fr + 0x10) = t3; }
    t5 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_2E007C(*G<u32>(t5 + 0x10), 0, 0, 0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t8 = (u32)sub_2DFBE8(r0, r0, t5, 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    t9 = *G<u32>(t5 + 0x10);
    cnd_19ab30 = r1 == 0;
    r7 = 0;
    r4 = r1;
    r6 = r0;
    r5 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t9;
    r1 = 0;
    if (!(cnd_19ab30)) {
        t11 = (u32)sub_309D14(r0, *G<u32>(r6 + 0xb8), 0);
        return sub_2E0AA8(r6, 6);
    }
    return sub_26D234(r6, r0);
}

// 0x19ac28: machine-generated draft
// not decompiled yet: sub_16DEE0, sub_2E8AA4, sub_2EC658, sub_2F9A7C, sub_309A20
GFUNC(0x19ac28, u32, sub_19AC28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t18{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t4{}, t6{}, t8{}, t9{};
    float t20{}, t21{}, t22{}, t23{};
    bool cnd_19adb0{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x934));
    if (t3 > r1) { *G<u32>(t1 + 0x93c) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x944) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x930, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0x940) = t4;
    *G<u8>(fr + 0x34) = 0;
    *G<u8>(fr + 0x35) = 2;
    *G<u8>(fr + 0x37) = 0;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x2c) = 0x470d2848;
    *G<u8>(fr + 0x36) = r3;
    if (r2 != 0) { *G<u32>(fr + 0x38) = 2; }
    t6 = *G<u32>(t4 + 0x30);
    r8 = r0;
    r5 = r2;
    r7 = r3;
    r4 = t1 + 0x930;
    r1 = 0x470d2848;
    r14 = 0;
    r9 = 0;
    r6 = t4;
    r10 = 0x540898;
    r0 = t6;
    r2 = 0;
    if (t6 != 0) {
        *G<u32>(fr + 0x30) = r0;
        t8 = (u32)sub_2EC658(*G<u32>(r10), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r8 + 0x80) = t8;
        r0 = r8;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
L_19acd8:
    t9 = *G<u32>(r6 + (r4 << 4));
    r5 = r6 + (r4 << 4);
    r0 = t9;
    if (t9 != 0) {
        *G<u32>(fr + 0x30) = r0;
        t11 = (u32)sub_2EC658(*G<u32>(r10), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = (u32)sub_2F9A7C(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = vcall(t11, 3, 0);
        t23 = xr.s3;
        t22 = xr.s2;
        t21 = xr.s1;
        t20 = xr.s0;
        t16 = *G<u32>(t11 + 0x10);
        *G<u32>(t16 + 0x4c) = *G<u32>(t16 + 0x4c) | 0x200;
        *G<u16>(fr + 0x14) = r9;
        t18 = *G<u32>(r5 + 4);
        t24 = (u32)sub_2E8AA4(*G<u32>(r8 + 0x10), t18, fr + 0x14, 0, t20, t21, 0, 0, t22, t23);
        t25 = xr.r1;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t11;
        if (t24 != 0) {
            t26 = (u32)(s32)*G<s16>(r5 + 8);
            t27 = (u32)(s32)*G<s16>(r5 + 0xa);
            t28 = (u32)(s32)*G<s16>(r5 + 0xc);
            *G<float>(fr + 0x1c) = (float)(s32)t26;
            *G<float>(fr + 0x20) = (float)(s32)t27;
            *G<float>(fr + 0x24) = (float)(s32)t28;
            t29 = *G<u8>(r5 + 0xf);
            t30 = *G<u8>(r5 + 0xe);
            *G<u32>(fr + 8) = ((t29 != 1) ? 0 : t29);
            *G<u32>(fr + 0) = fr + 0x1c;
            *G<u32>(fr + 4) = ((t30 != 1) ? 0 : t30);
            t32 = (u32)sub_16DEE0(r8, r4, r7, *G<u16>(fr + 0x14), 0.0f, (float)(s32)t26, *G<u32>(fr + 0), *G<u32>(fr + 4), (float)(s32)t28, u2f(t27), *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t32;
            r14 = 0;
        }
    }
    cnd_19adb0 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_19adb0) goto L_19acd8;
    return r0;
}

// 0x19add0: machine-generated draft
GFUNC(0x19add0, u32, sub_19ADD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x5b2c84);
}

// 0x19ade0: machine-generated draft
// not decompiled yet: sub_17782C, sub_2EC880, sub_2EC96C, sub_3048B0, sub_30E798, sub_318E1C, sub_31F9B4, sub_320C24
GFUNC(0x19ade0, u32, sub_19ADE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_19ae20{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x48fb48);
    t2 = *G<u32>(0x48fb4c);
    t3 = *G<u32>(0x48fb50);
    t4 = *G<u32>(0x48fb54);
    t5 = *G<u32>(0x48fb58);
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 0x14) = t5;
    *G<u32>(fr + 8) = t2;
    *G<u32>(fr + 0xc) = t3;
    *G<u32>(fr + 0x10) = t4;
    r5 = 0x540c78;
    r1 = t5;
    r8 = 0xf216f48b;
    r7 = 0x5b2c74;
    r0 = t2;
    r2 = t1;
    r3 = t3;
    r12 = t4;
    r4 = 0;
    r6 = fr + 4;
L_19ae20:
    t8 = (u32)sub_3048B0(0, r8, *G<u32>(r6 + (r4 << 2)));
    t9 = *G<u32>(r6 + (r4 << 2));
    t11 = (u32)sub_30E798(*G<u32>(r5), t9, 0, 0);
    *G<u32>(r7 + (r4 << 2)) = t11;
    cnd_19ae20 = (s32)(r4 + 1) < (s32)5;
    r2 = 0;
    r1 = 0;
    r0 = t11;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_19ae20) goto L_19ae20;
    t13 = (u32)sub_2EC96C(*G<u32>(r5), 0xc0975800, 0, r3);
    *G<u32>(0x4e9538) = t13;
    t14 = (u32)sub_17782C(t13, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(0x540ca8) = *G<u32>(0x4e9538);
    *G<u32>(fr + 0x18) = 0;
    t17 = (u32)sub_2EC96C(*G<u32>(r5), 0xbfabc400, fr + 0x18, 0);
    *G<u32>(fr + 0) = 0;
    t18 = (u32)sub_31F9B4(t17, 0, 0, 0x20000, 0.0f, 0.0f, *G<u32>(fr + 0));
    t20 = (u32)sub_320C24(0xf0, 0, 0, 0);
    if (t20 != 0) { t22 = (u32)sub_2EC880(t20); }
    *G<u32>(0x4e953c) = ((t20 != 0) ? t22 : t20);
    t23 = (u32)sub_318E1C(((t20 != 0) ? t22 : t20), t17, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t23;
}

// 0x19af04: machine-generated draft
// not decompiled yet: sub_16DAE8, sub_16E118, sub_181554, sub_1B8068, sub_2FA708, sub_320C24, sub_3EAF04, sub_3F1578, sub_3FDECC, sub_3FE050, sub_3FEE64, sub_3FF090, sub_3FF36C
GFUNC(0x19af04, u32, sub_19AF04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r4 = r1;
    r5 = r2;
    switch (r1) {
        case 0: goto L_19af50;
        case 1: goto L_19af74;
        case 2: goto L_19af98;
        case 3: goto L_19afbc;
        case 4: goto L_19afe0;
        case 5: goto L_19b004;
        case 6: goto L_19b028;
        case 7: goto L_19b04c;
        case 8: goto L_19b090;
        case 9: goto L_19b0b4;
        case 10: goto L_19b0d8;
        case 11: goto L_19b0fc;
        case 12: goto L_19b120;
    }
    goto L_19b144;
L_19af50:
    t1 = (u32)sub_320C24(0x50, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_19b08c;
    return sub_3F1578(r0, 0, r5);
L_19af74:
    t3 = (u32)sub_320C24(0x78, 0, 0, r3);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_19b08c;
    return sub_2FA708(r0, r4, r5);
L_19af98:
    t5 = (u32)sub_320C24(0xf8, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_19b08c;
    return sub_3FEE64(r0, 2, r5);
L_19afbc:
    t7 = (u32)sub_320C24(0xb4, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_19b08c;
    return sub_16E118(r0, 3, r5);
L_19afe0:
    t9 = (u32)sub_320C24(0x94, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_19b08c;
    return sub_3FF36C(r0, 4, r5);
L_19b004:
    t11 = (u32)sub_320C24(0x94, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_19b08c;
    return sub_181554(r0, 5, r5);
L_19b028:
    t13 = (u32)sub_320C24(0x84, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_19b08c;
    return sub_3FF090(r0, 6, r5);
L_19b04c:
    t15 = (u32)sub_320C24(0x88, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        t17 = (u32)sub_2FA708(r0, 7, r5);
        *G<u8>(t17 + 0x78) = 1;
        *G<u32>(t17) = 0x4ccfac;
        *G<u8>(t17 + 0x79) = 0;
        *G<float>(t17 + 0x84) = -1.0f;
        r2 = 0x4ccfac;
        r1 = 0;
        r3 = 1;
        r14 = 0;
        r0 = t17;
        f0 = -1.0f;
    }
L_19b08c:
    return r0;
L_19b090:
    t18 = (u32)sub_320C24(0x80, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_19b08c;
    return sub_3FE050(r0, 8, r5);
L_19b0b4:
    t20 = (u32)sub_320C24(0x84, 0, 0, r3);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_19b08c;
    return sub_3EAF04(r0, 9, r5);
L_19b0d8:
    t22 = (u32)sub_320C24(0xa8, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_19b08c;
    return sub_3FDECC(r0, 0xa, r5);
L_19b0fc:
    t24 = (u32)sub_320C24(0x84, 0, 0, r3);
    t25 = xr.r1;
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 == 0) goto L_19b08c;
    return sub_16DAE8(r0, 0xb, r5);
L_19b120:
    t26 = (u32)sub_320C24(0x88, 0, 0, r3);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 0) goto L_19b08c;
    return sub_1B8068(r0, 0xc, r5);
L_19b144:
    return 0;
}

// 0x19b154: machine-generated draft
GFUNC(0x19b154, u32, sub_19B154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c7df8;
    return r0;
}

// 0x19b164: machine-generated draft
// not decompiled yet: sub_311638
GFUNC(0x19b164, u32, sub_19B164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t6{};
    float t3{};
    t1 = *G<u32>(r0 + 0x20);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_311638(r4 + 0x1c, 0, 0, 0, f0);
        t3 = *G<float>(r4 + 0x18);
        t6 = vcallx(r4, 2, ftos(t3), 0, *G<u32>(*G<u32>(r4) + 8), u2f(ftos(t3)));
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x19b1a8: machine-generated draft
// not decompiled yet: sub_3218DC, sub_321AB0, sub_322B4C
GFUNC(0x19b1a8, u32, sub_19B1A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c7e0c;
    t2 = (u32)sub_321AB0(*G<u32>(r0 + 0x44), 0, 0, r3);
    *G<u32>(r0) = 0x4ccd18;
    t5 = (u32)sub_322B4C(*G<u32>(r0 + 0x10), 0, 0, 0);
    t7 = (u32)sub_322B4C(*G<u32>(r0 + 0xc), 0, 0, 0);
    t9 = (u32)sub_3218DC(*G<u32>(r0 + 8), 0x17768c, 0, 0);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x19b1fc: machine-generated draft
// not decompiled yet: sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EE344, sub_2EEEC4, sub_2EEF20, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2FD338, sub_2FE4F4, sub_303EEC, sub_303F58, sub_303FB4, sub_304228, sub_304378, sub_304448, sub_3049F8, sub_307DD0, sub_30804C, sub_3083BC, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_308EA4, sub_308F88, sub_30921C, sub_309284, sub_309330, sub_309358, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x19b1fc, u32, sub_19B1FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t106{}, t107{}, t108{}, t109{}, t111{}, t112{}, t113{}, t114{}, t116{}, t118{}, t119{}, t120{}, t121{}, t122{}, t124{}, t125{}, t126{}, t127{}, t129{}, t130{}, t131{}, t132{}, t134{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t145{}, t146{}, t149{}, t150{}, t153{}, t154{}, t156{}, t158{}, t159{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t168{}, t2{}, t22{}, t24{}, t25{}, t26{}, t3{}, t35{}, t37{}, t38{}, t4{}, t47{}, t49{}, t5{}, t50{}, t59{}, t6{}, t61{}, t62{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t72{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t91{}, t92{}, t93{}, t96{}, t97{}, t98{};
    bool cnd_19b268{}, cnd_19b578{}, cnd_19b900{};
    const Frame fr(400);   // 400 bytes of locals
    t1 = (u32)sub_308EA4(4, 1);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t4 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t5 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t7 = (u32)sub_3084E0();
        r0 = t7;
        f16 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f25 = 0.5f;
        r5 = 0;
        r6 = fr + 8;
        if (t7 > 0) {
        L_19b268:
            t8 = (u32)sub_2F086C(r5);
            t9 = (u32)sub_308710(r6 + (((r5 << 3) - r5) << 2), t8, 0, 0, f0);
            t10 = (u32)sub_3084E0();
            cnd_19b268 = t10 > ((r5 + 1) & 0xff);
            r0 = t10;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r5 = (r5 + 1) & 0xff;
            r3 = 0;
            if (cnd_19b268) goto L_19b268;
        }
        *G<u32>(fr + 0xec) = *G<u32>(fr + 0xc);
        *G<u8>(fr + 0xf0) = *G<u8>(fr + 0x10);
        *G<u8>(fr + 0xf1) = *G<u8>(fr + 0x11);
        *G<u8>(fr + 0xf2) = *G<u8>(fr + 0x12);
        *G<u8>(fr + 0xf3) = *G<u8>(fr + 0x13);
        *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0xe8) = 0x4c8280;
        *G<u8>(fr + 0x100) = *G<u8>(fr + 0x20);
        *G<u16>(fr + 0x101) = *G<u16>(fr + 0x21);
        *G<u8>(fr + 0x103) = *G<u8>(fr + 0x23);
        t22 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x114) = 7750.0f;
        *G<float>(fr + 0x118) = f16;
        *G<float>(fr + 0x11c) = 5550.0f;
        t24 = (u32)sub_2EF1FC(fr + 0x114, 3, 1);
        t25 = (u32)sub_309358(0x3f);
        t26 = (u32)sub_304228(fr + 0x120, t25);
        *G<u32>(r4 + 0xdc) = *G<u32>(t26 + 4);
        *G<u8>(r4 + 0xe0) = *G<u8>(t26 + 8);
        *G<u8>(r4 + 0xe1) = *G<u8>(t26 + 9);
        *G<u8>(r4 + 0xe2) = *G<u8>(t26 + 0xa);
        *G<u8>(r4 + 0xe3) = *G<u8>(t26 + 0xb);
        *G<u32>(r4 + 0xe4) = *G<u32>(t26 + 0xc);
        *G<u32>(r4 + 0xe8) = *G<u32>(t26 + 0x10);
        *G<u32>(r4 + 0xec) = *G<u32>(t26 + 0x14);
        t35 = (u32)sub_309284(fr + 0x120, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = (u32)sub_309358(0x40);
        t38 = (u32)sub_304228(fr + 0x120, t37);
        *G<u32>(r4 + 0xf4) = *G<u32>(t38 + 4);
        *G<u8>(r4 + 0xf8) = *G<u8>(t38 + 8);
        *G<u8>(r4 + 0xf9) = *G<u8>(t38 + 9);
        *G<u8>(r4 + 0xfa) = *G<u8>(t38 + 0xa);
        *G<u8>(r4 + 0xfb) = *G<u8>(t38 + 0xb);
        *G<u32>(r4 + 0xfc) = *G<u32>(t38 + 0xc);
        *G<u32>(r4 + 0x100) = *G<u32>(t38 + 0x10);
        *G<u32>(r4 + 0x104) = *G<u32>(t38 + 0x14);
        t47 = (u32)sub_309284(fr + 0x120, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t49 = (u32)sub_309358(0x41);
        t50 = (u32)sub_304228(fr + 0x120, t49);
        *G<u32>(r4 + 0x10c) = *G<u32>(t50 + 4);
        *G<u8>(r4 + 0x110) = *G<u8>(t50 + 8);
        *G<u8>(r4 + 0x111) = *G<u8>(t50 + 9);
        *G<u8>(r4 + 0x112) = *G<u8>(t50 + 0xa);
        *G<u8>(r4 + 0x113) = *G<u8>(t50 + 0xb);
        *G<u32>(r4 + 0x114) = *G<u32>(t50 + 0xc);
        *G<u32>(r4 + 0x118) = *G<u32>(t50 + 0x10);
        *G<u32>(r4 + 0x11c) = *G<u32>(t50 + 0x14);
        t59 = (u32)sub_309284(fr + 0x120, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x114) = 7750.0f;
        *G<float>(fr + 0x118) = f16;
        *G<float>(fr + 0x11c) = 4850.0f;
        t61 = (u32)sub_307DD0(r4 + 0xd8, fr + 0x114);
        t62 = (u32)sub_30921C(r4 + 0xd8, 0x41, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        t65 = (u32)sub_309330(r4 + 0xd8);
        *G<float>(fr + 0x104) = f16;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = 400.0f;
        t66 = (u32)sub_31B9F4(t65, fr + 0x104, fr + 0x114);
        t67 = (u32)sub_307DD0(r4 + 0xf0, fr + 0x114);
        t68 = (u32)sub_30921C(r4 + 0xf0, 0x41, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x104) = 7450.0f;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = 4850.0f;
        t71 = (u32)sub_307DD0(r4 + 0x108, fr + 0x104);
        t72 = (u32)sub_30921C(r4 + 0x108, 0x41, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        t75 = (u32)sub_2EDE0C(r4 + 0x120, 1, 0);
        t76 = (u32)sub_304448(r4 + 0x120);
        *G<float>(fr + 0x10c) = 6100.0f;
        *G<float>(fr + 0x104) = 7750.0f;
        *G<float>(fr + 0x108) = 300.0f;
        *G<float>(fr + 0x114) = 7750.0f;
        *G<float>(fr + 0x118) = 185.0f;
        *G<float>(fr + 0x11c) = 5300.0f;
        t77 = (u32)sub_304378(r4 + 0x120, fr + 0x104, fr + 0x114, 0x5b8c20);
        t79 = (u32)sub_3084E0();
        r0 = t79;
        r7 = 0;
        r1 = 0;
        r14 = 0;
        f17 = 7750.0f;
        r2 = 0;
        r3 = 0;
        r5 = 0;
        f24 = 4850.0f;
        f18 = 300.0f;
        f21 = 6100.0f;
        f19 = 185.0f;
        f20 = 5300.0f;
        f23 = 1.0f;
        f22 = 400.0f;
        if (t79 > 0) {
        L_19b578:
            t80 = (u32)sub_2F086C(r5);
            t83 = vcall(t80, 3, 0, *G<u32>(*G<u32>(t80) + 0xc), r3);
            t84 = (u32)sub_3084E0();
            cnd_19b578 = t84 > ((r5 + 1) & 0xff);
            r0 = t84;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_19b578) goto L_19b578;
        }
        t85 = (u32)sub_2EDDE8(r4 + 0x120, 0, 0, 0, 660.0f);
        t86 = (u32)sub_2EDDB4(r4 + 0x120, 0x32);
        t87 = (u32)sub_308CEC(r4 + 0xd8, 1);
        t88 = (u32)sub_308C28(r4 + 0xd8, 1, 0, r3, 660.0f, f1, 0, 0, f2, f3);
        t91 = (u32)sub_2EEF84(*G<u32>(r4 + 0xdc), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = r4 + 0xf0;
        r1 = 1;
        r14 = 0;
        r2 = 0;
        r5 = 1;
        r3 = 0;
        goto L_19b640;
    L_19b640:
        t92 = (u32)sub_308CEC(r0, r1);
        t93 = (u32)sub_308C28(r4 + 0xf0, r5, 0, r3, f0, f1, 0, 0, f2, f3);
        t96 = (u32)sub_2EEF84(*G<u32>(r4 + 0xf4), r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t97 = (u32)sub_308CEC(r4 + 0x108, r5);
        t98 = (u32)sub_308C28(r4 + 0x108, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t101 = (u32)sub_2EEF84(*G<u32>(r4 + 0x10c), r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t102 = (u32)sub_303EEC(2, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t103 = (u32)sub_2EEF20(0, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t104 = (u32)sub_303FB4(0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t106 = (u32)sub_2FE4F4(r4 + 0xf0, 0, 0, 0, f16, f23, 0, 0, f16);
        *G<u32>(fr + 0) = r7;
        t107 = (u32)sub_2EEEC4(r4 + 0xf0, 0x5b8c38, 0, 0, f23, 0.0f, *G<u32>(fr + 0));
        t108 = (u32)sub_2F4BA4(r4 + 0xf0);
        t109 = (u32)sub_308C28(r4 + 0xf0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t111 = (u32)sub_309330(r4 + 0xd8);
        *G<float>(fr + 0x114) = f18;
        *G<float>(fr + 0x118) = f16;
        *G<float>(fr + 0x11c) = f16;
        t112 = (u32)sub_31B9F4(t111, fr + 0x114, fr + 0x104);
        t113 = (u32)sub_307DD0(r4 + 0xf0, fr + 0x104);
        t114 = (u32)sub_308C28(r4 + 0xf0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t116 = (u32)sub_303FB4(0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t118 = (u32)sub_2FE4F4(r4 + 0xf0, 0, 0, 0, f23, f23, 0, 0, f16);
        *G<float>(fr + 0x104) = 8.0f;
        *G<float>(fr + 0x108) = 8.0f;
        *G<float>(fr + 0x10c) = 8.0f;
        *G<u32>(fr + 0) = r7;
        t119 = (u32)sub_2EEEC4(r4 + 0xf0, fr + 0x104, 0, 0, f23, 0.0f, *G<u32>(fr + 0));
        t120 = (u32)sub_2F4BA4(r4 + 0xf0);
        t121 = (u32)sub_2F5220(0, 0, 0, 0, f25);
        t122 = (u32)sub_303FB4(0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t124 = (u32)sub_2FE4F4(r4 + 0xd8, 0, 0, 0, f16, f23, 0, 0, f16);
        *G<u32>(fr + 0) = r7;
        t125 = (u32)sub_2EEEC4(r4 + 0xd8, 0x5b8c38, 0, 0, f23, 0.0f, *G<u32>(fr + 0));
        t126 = (u32)sub_2F4BA4(r4 + 0xd8);
        t127 = (u32)sub_308C28(r4 + 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t129 = (u32)sub_309330(r4 + 0xd8);
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x118) = f16;
        *G<float>(fr + 0x11c) = f22;
        t130 = (u32)sub_31B9F4(t129, fr + 0x114, fr + 0x104);
        t131 = (u32)sub_307DD0(r4 + 0xd8, fr + 0x104);
        t132 = (u32)sub_308C28(r4 + 0xd8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t134 = (u32)sub_303FB4(0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t136 = (u32)sub_2FE4F4(r4 + 0xd8, 0, 0, 0, f23, f23, 0, 0, f16);
        *G<float>(fr + 0x104) = 8.0f;
        *G<float>(fr + 0x108) = 8.0f;
        *G<float>(fr + 0x10c) = 8.0f;
        *G<u32>(fr + 0) = r7;
        t137 = (u32)sub_2EEEC4(r4 + 0xd8, fr + 0x104, 0, 0, f23, 0.0f, *G<u32>(fr + 0));
        t138 = (u32)sub_2F4BA4(r4 + 0xd8);
        t139 = (u32)sub_2FD338(0x2179, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t140 = (u32)sub_303F58(2, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t141 = (u32)sub_2F5220(0, 0, 0, 0, f25);
        t142 = (u32)sub_3084E0();
        r0 = t142;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = 0;
        f17 = 8.0f;
        if (t142 > 0) {
        L_19b900:
            t143 = (u32)sub_308C28(r6 + (((r5 << 3) - r5) << 2), 1, 0, r3, f0, f1, 0, 0, f2, f3);
            t145 = (u32)sub_3084E0();
            cnd_19b900 = t145 > ((r5 + 1) & 0xff);
            r0 = t145;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_19b900) goto L_19b900;
        }
        t146 = (u32)sub_309330(r4 + 0xd8);
        t149 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xdc) + 0x3c), t146, 0);
        t150 = (u32)sub_309330(r4 + 0xf0);
        t153 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xf4) + 0x3c), t150, 0);
        t154 = (u32)sub_308F88(r4 + 0xd8);
        t156 = (u32)sub_308F88(r4 + 0xf0);
        t158 = (u32)sub_2EE344(r4 + 0x120);
        t159 = (u32)sub_2EEFB4(1);
        t161 = (u32)sub_2EDE0C(r4 + 0x120, 0, 0);
        t162 = (u32)sub_303EEC(2, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t163 = (u32)sub_2EEF20(0, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t164 = (u32)sub_3049F8(8, 0);
        t165 = (u32)sub_3049F8(7, 1);
        t166 = (u32)sub_30804C(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t168 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        r0 = t168;
        r14 = 0;
        r5 = t150;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x19ba24: machine-generated draft
// not decompiled yet: sub_2F132C, sub_3049F8, sub_305D18, sub_308EA4
GFUNC(0x19ba24, u32, sub_19BA24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_308EA4(4, 1);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t3 = (u32)sub_2F132C(4, 1, 1);
        t4 = (u32)sub_305D18(4, 0);
        return sub_3049F8(8, 0);
    }
    return r0;
}

// 0x19ba6c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x19ba6c, u32, sub_19BA6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4c7e24;
    t1 = (u32)sub_2EE220(r0 + 0x120, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2F9694(t6 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t8, 0, 0, 0);
}
