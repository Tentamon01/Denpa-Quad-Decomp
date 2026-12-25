// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x308bbc: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_307F4C, sub_30A6B4
GFUNC(0x308bbc, u32, sub_308BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{}, t4{}, t5{}, t6{};
    float t1{}, t2{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<float>(fr + 0x18);
    t2 = *G<float>(fr + 0x1c);
    t3 = (u32)sub_307B40(r0, r1);
    *G<u32>(t3) = 0x4cd43c;
    t4 = (u32)sub_30A6B4(t3 + 0x10, 0);
    *G<u32>(t4 + 0x18) = r3;
    *G<float>(t4 + 0x1c) = t1;
    *G<float>(t4 + 0x20) = t2;
    t5 = (u32)sub_307B84(t4 + 0x24, 0, 1);
    t6 = (u32)sub_307F4C(t5 - 0x24, r2);
    return t5 - 0x34;
}

// 0x308c28: machine-generated draft
EXTRA_RESULTS(0x308c28, 2)
GFUNC(0x308c28, u32, sub_308C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(r0 + 4), 3, r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x308c38: machine-generated draft
// not decompiled yet: sub_2F086C, sub_3084E0, sub_308C28, sub_308CEC
GFUNC(0x308c38, u32, sub_308C38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_308c54{};
    t1 = (u32)sub_3084E0();
    r6 = r0;
    r5 = r1;
    r4 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 > 0) {
    L_308c54:
        t2 = (u32)sub_2F086C(r4);
        t5 = vcall(t2, 3, r5, *G<u32>(*G<u32>(t2) + 0xc), r3);
        t6 = (u32)sub_2F086C(r4);
        t7 = *G<u32>(t6 + 0xc);
        t8 = ((r5 == 0) ? (((r5 != 0) ? (t7 | 0x80) : t7) & 0xffffff7f) : ((r5 != 0) ? (t7 | 0x80) : t7));
        *G<u32>(t6 + 0xc) = t8;
        t9 = (u32)sub_3084E0();
        cnd_308c54 = t9 > ((r4 + 1) & 0xff);
        r0 = t9;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_308c54) goto L_308c54;
    }
    t10 = (u32)sub_308C28(r6 + 0x28, r5, 0, r3, f0, f1, 0, 0, f2, f3);
    t12 = (u32)sub_308CEC(r6 + 0x28, r5);
    t13 = (u32)sub_308C28(r6 + 0x44, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_308CEC(r6 + 0x44, r5);
    t16 = (u32)sub_308C28(r6 + 0x60, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = *G<u32>(r6 + 0x64);
    t19 = *G<u32>(t18 + 0xc);
    t20 = ((r5 == 0) ? (((r5 != 0) ? (t19 | 0x80) : t19) & 0xffffff7f) : ((r5 != 0) ? (t19 | 0x80) : t19));
    *G<u32>(t18 + 0xc) = t20;
    return t18;
}

// 0x308cec: machine-generated draft
GFUNC(0x308cec, u32, sub_308CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0xc);
    t3 = ((r1 == 0) ? (((r1 != 0) ? (t2 | 0x80) : t2) & 0xffffff7f) : ((r1 != 0) ? (t2 | 0x80) : t2));
    *G<u32>(t1 + 0xc) = t3;
    return t1;
}

// 0x308d0c: machine-generated draft
// not decompiled yet: sub_2D5D38, sub_2E6CA0
EXTRA_RESULTS(0x308d0c, 2)
GFUNC(0x308d0c, u32, sub_308D0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    bool cnd_308d0c{};
    *G<u32>(r0 + 0x18) = r3;
    t2 = *G<u8>(*G<u32>(0x530640) + 0x405);
    cnd_308d0c = r2 == 0;
    r2 = t2;
    r4 = r0;
    r0 = r1;
    r1 = r3;
    if (!(cnd_308d0c)) {
        r2 = ((r2 != 2) ? 1 : ((r2 == 2) ? 3 : r2));
    }
    t3 = (u32)sub_2D5D38((u32)(u16)r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 4) = t3;
    t4 = *G<u8>(r4 + 9);
    r0 = t4;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) {
        *G<u8>(r4 + 9) = 1;
        return sub_2E6CA0(*G<u32>(*G<u32>(0x534b58) + 0x14), r1);
    }
    return (xr.r1 = r1, r0);
}

// 0x308d84: machine-generated draft
// not decompiled yet: sub_2E619C, sub_2FA264, sub_30424C, sub_3080CC, sub_3082D0, sub_3083BC, sub_3154A4, sub_321AB0
GFUNC(0x308d84, u32, sub_308D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t21{}, t23{}, t24{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t25{};
    const Frame fr(40);   // 40 bytes of locals
    t3 = (u32)sub_2E619C(*G<u32>(*G<u32>(0x5361e4) + 0x14), r0);
    r1 = r0;
    r6 = 0x5361e0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t3;
    if (t3 != 0) {
        t6 = vcall(r4, 3, 0, *G<u32>(*G<u32>(r4) + 0xc), r3);
        t7 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t7 & 0xffffff7f;
        t8 = *G<u32>(r4 + 0x3c);
        r0 = t7 & 0xffffff7f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t8;
        if (t8 != 0) {
            t9 = *G<u8>(r6 + 1);
            r0 = t9;
            r6 = 0x5408b0;
            if (t9 != 0) {
                *G<float>(fr + 0) = 20000.0f;
                *G<float>(fr + 4) = 0.0f;
                *G<float>(fr + 8) = 20000.0f;
                t12 = *G<u8>(*G<u32>(*G<u32>(r5) + 4) + 8);
                f0 = 20000.0f;
                f1 = 0.0f;
                r0 = t12;
                if (t12 == 3) goto L_308e54;
                if (r0 == 4) goto L_308e38;
                goto L_308e74;
            }
            t14 = (u32)sub_3082D0(*G<u32>(r6), r5);
            t15 = (u32)sub_2FA264(r5, 0, 0, 0);
            return sub_321AB0(t15, 0, 0, 0);
        L_308e38:
            t16 = (u32)sub_3083BC(r5, fr + 0, 0);
            r2 = 0;
            r1 = fr + 0;
            r0 = t16;
            r3 = 0;
            r14 = 0;
            goto L_308e74;
        L_308e54:
            t18 = (u32)sub_3154A4(fr + 0, *G<u32>(r4 + 0x10) + 0x14, fr + 0xc);
            t19 = (u32)sub_30424C(r5, fr + 0xc);
            r1 = 0;
            r2 = 0;
            r0 = t19;
            r14 = 0;
        L_308e74:
            t21 = (u32)sub_3082D0(*G<u32>(r6), r5);
            t23 = (u32)sub_3080CC(*G<u32>(r6), r5);
            t24 = xr.r1;
            t25 = xr.s1;
            r0 = t23;
            r1 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t25;
        }
    }
    return r0;
}

// 0x308ea4: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20
EXTRA_RESULTS(0x308ea4, 2)
GFUNC(0x308ea4, u32, sub_308EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = r0;
    r6 = r1;
    if (r0 != 0) {
        t1 = *G<u32>(0x4ec440);
        t3 = *G<u32>(*G<u32>(t1 + 0x2dc));
        if (t3 > r0) { *G<u32>(t1 + 0x2e4) = r0; }
        if (t3 > r0) { *G<u8>(t1 + 0x2ec) = ((t3 > r0) ? 1 : t3); }
        t4 = (u32)sub_309A20(t1 + 0x2d8, ((t3 <= r0) ? 0xffffffff : r0));
        t5 = xr.r1;
        *G<u32>(t1 + 0x2e8) = t4;
        if (r5 < 0x3a) { t6 = *G<u8>(t4 + 0x24); }
        r1 = ((r5 < 0x3a) ? t6 : t5);
        r0 = t4;
        r4 = t1 + 0x2d8;
        r2 = 0;
        r14 = 0;
        if (!((r5 >= 0x3a) || (r6 >= ((r5 < 0x3a) ? t6 : t5)))) {
            t7 = *G<u16>(r0 + 0x22);
            t8 = *G<u32>(0x530640);
            *G<u32>(fr + 0) = 0;
            t9 = (u32)sub_2F1610(t8, 0x92, t7 + r6, fr + 0);
            t10 = xr.r1;
            t11 = *G<u32>(fr + 0);
            r2 = 0;
            r0 = t11;
            r3 = 0;
            r1 = t10;
            r14 = 0;
            if (t11 == 1) goto L_308f30;
        }
    }
    r0 = 0;
L_308f30:
    return (xr.r1 = r1, r0);
}

// 0x308f3c: machine-generated draft
// not decompiled yet: sub_30A6B4
GFUNC(0x308f3c, u32, sub_308F3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_30A6B4(r0, 0);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1) = 0x4c8218;
    *G<u8>(t1 + 0x1c) = 0;
    return t1;
}

// 0x308f64: machine-generated draft
// not decompiled yet: sub_30A6B4
GFUNC(0x308f64, u32, sub_308F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_30A6B4(r0, 0);
    *G<u8>(t1 + 0x18) = 0;
    *G<u32>(t1) = 0x4c8280;
    return t1;
}

// 0x308f88: machine-generated draft
// not decompiled yet: sub_2E6808, sub_30424C, sub_3080CC, sub_3082D0, sub_3083BC, sub_3154A4
EXTRA_RESULTS(0x308f88, 2)
GFUNC(0x308f88, u32, sub_308F88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t28{}, t30{}, t5{}, t6{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x3c);
    r4 = r0;
    r5 = t2;
    r0 = t1;
    if (t2 != 0) {
        t5 = *G<u8>(*G<u32>(*G<u32>(r5) + 4) + 8);
        r1 = t5;
        if (t5 != 2) {
            if (r1 == 3) goto L_30907c;
            if (r1 != 4) goto L_3090cc;
        } else {
            t6 = *G<u32>(r0 + 0x10);
            *G<u32>(fr + 0) = *G<u32>(t6 + 0x14);
            *G<u32>(fr + 4) = *G<u32>(t6 + 0x18);
            *G<u32>(fr + 8) = *G<u32>(t6 + 0x1c);
            t10 = (u32)sub_3154A4(fr + 0, r4 + 0xc, fr + 0xc);
            *G<u32>(fr + 0x20) = 0;
            t11 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0x1c) = 0;
            *G<u32>(fr + 0x24) = t11;
            t12 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x18) = 0x3f800000;
            *G<u32>(fr + 0x28) = 0;
            *G<u32>(fr + 0x2c) = 0x3f800000;
            *G<u32>(fr + 0x30) = 0;
            *G<u32>(fr + 0x38) = 0;
            *G<u32>(fr + 0x34) = t12;
            *G<u32>(fr + 0x3c) = 0;
            *G<u32>(fr + 0x40) = 0x3f800000;
            *G<u32>(fr + 0x44) = *G<u32>(fr + 0x14);
            t14 = (u32)sub_2E6808(r5, fr + 0x18);
            *G<u32>(r4 + 0xc) = *G<u32>(fr + 0);
            *G<u32>(r4 + 0x10) = *G<u32>(fr + 4);
            t17 = *G<u32>(fr + 8);
            *G<u32>(r4 + 0x14) = t17;
            r0 = t17;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_3090cc;
        }
        t18 = *G<u32>(r0 + 0x10);
        t19 = (u32)sub_3083BC(r5, t18 + 0x14, 0);
        r0 = t19;
        r2 = 0;
        r1 = t18 + 0x14;
        r3 = 0;
        r14 = 0;
        goto L_3090cc;
    L_30907c:
        t20 = *G<u32>(r0 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t20 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t20 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t20 + 0x1c);
        t24 = (u32)sub_3154A4(fr + 0, r4 + 0xc, fr + 0xc);
        t25 = (u32)sub_30424C(r5, fr + 0xc);
        *G<u32>(r4 + 0xc) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x10) = *G<u32>(fr + 4);
        t28 = *G<u32>(fr + 8);
        *G<u32>(r4 + 0x14) = t28;
        r0 = t28;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    L_3090cc:
        t30 = (u32)sub_3082D0(*G<u32>(0x5408b0), r5);
        return sub_3080CC(*G<u32>(0x5408b0), r5);
    }
    return (xr.r1 = r1, r0);
}

// 0x3090fc: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_307F4C, sub_30A6B4
GFUNC(0x3090fc, u32, sub_3090FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t5{}, t6{}, t7{}, t8{};
    float t2{}, t3{}, t4{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x3c);
    t2 = *G<float>(fr + 0x30);
    t3 = *G<float>(fr + 0x34);
    t4 = *G<float>(fr + 0x38);
    t5 = (u32)sub_307B40(r0, r1);
    *G<u32>(t5) = 0x4cd43c;
    t6 = (u32)sub_30A6B4(t5 + 0x10, 0);
    *G<u32>(t6 + 0x18) = 0;
    *G<u32>(t6 + 0x1c) = 0;
    *G<u32>(t6 + 0x20) = 0;
    t7 = (u32)sub_307B84(t6 + 0x24, 0, 1);
    t8 = (u32)sub_307F4C(t7 - 0x24, r2);
    *G<u8>(t7 + 0x9c) = 0;
    *G<float>(t7 + 0xa0) = 0.0f;
    *G<u32>(t7 - 0x34) = 0x4cd340;
    *G<u32>(t7 + 0xa4) = r3;
    *G<float>(t7 + 0xa8) = t2;
    *G<float>(t7 + 0xac) = t3;
    *G<float>(t7 + 0xb0) = t4;
    *G<u8>(t7 + 0xb4) = t1;
    *G<u8>(t7 + 0xb5) = 0x1e;
    *G<u8>(t7 + 0xb6) = 0;
    return t7 - 0x34;
}

// 0x3091b4: machine-generated draft
// not decompiled yet: sub_2F2EF8, sub_3150D4
GFUNC(0x3091b4, u32, sub_3091B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t4{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    t3 = *G<u32>(t2 + 0x10);
    r5 = r0;
    f16 = f0;
    r4 = t2;
    r0 = t3;
    if ((t3 & 8) != 0) {
        t4 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x2c);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x30);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x34);
    *G<float>(fr + 4) = f16;
    t9 = (u32)sub_3150D4(*G<u32>(r5 + 4), fr + 0, r2, r3);
    return t9;
}

// 0x30921c: machine-generated draft
// not decompiled yet: sub_305444
EXTRA_RESULTS(0x30921c, 10)
GFUNC(0x30921c, u32, sub_30921C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t5{}, t6{}, t7{};
    float t4{};
    bool cnd_30921c{};
    t2 = (u32)sub_305444(*G<u32>(r0 + 4), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = xr.s1;
    t5 = *G<u32>(r0 + 4);
    t6 = *G<u16>(t5 + 4);
    cnd_30921c = (t6 != 5) || (r1 != 0x53);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t4;
    r0 = t6;
    r1 = t5;
    if (!(cnd_30921c)) {
        t7 = *G<u8>(r1 + 0x80);
        return vcallx(*G<u32>(*G<u32>(0x5361e4) + 0x1c), 4, t7, 0, r3, 0.0f, f1);
    }
    return (xr.r1 = r1, xr.s1 = f1, r0);
}

// 0x30926c: machine-generated draft
// not decompiled yet: sub_2E6444, sub_2E66D4, sub_2E6A4C, sub_2ED068, sub_2FF170
GFUNC(0x30926c, u32, sub_30926C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t21{};
    t1 = (u32)sub_2ED068(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x4c7cfc;
    r4 = r0;
    r1 = 0x4c7cfc;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        *G<u8>(r0 + 0x5b) = *G<u8>(r4 + 0xa);
        t5 = (u32)sub_2E66D4(*G<u32>(r4 + 4));
        r1 = 0;
        r0 = t5;
        r14 = 0;
    }
    t6 = *G<u8>(r4 + 0xb);
    if (t6 != 0xff) { t7 = *G<u32>(r4 + 4); }
    if ((t6 != 0xff) && (((t6 != 0xff) ? t7 : t6) != 0)) { t8 = (u32)sub_2E6444(((t6 != 0xff) ? t7 : t6), 0, 0, r3, f0, f1); }
    if ((t6 != 0xff) && (((t6 != 0xff) ? t7 : t6) != 0)) { t9 = xr.r1; }
    t10 = (((t6 != 0xff) && (((t6 != 0xff) ? t7 : t6) != 0)) ? t8 : ((t6 != 0xff) ? t7 : t6));
    t11 = *G<u8>(r4 + 8);
    r0 = t11;
    r1 = (((t6 != 0xff) && (((t6 != 0xff) ? t7 : t6) != 0)) ? t9 : r1);
    if (t11 == 0) {
        t12 = *G<u32>(r4 + 4);
        r1 = t12;
        if (t12 != 0) {
            t13 = *G<u8>(r4 + 9);
            r0 = t13;
            r5 = 0;
            if (t13 != 0) {
                t14 = *G<u32>(0x534b58);
                r0 = t14;
                if (t14 != 0) {
                    t16 = (u32)sub_2E6A4C(*G<u32>(r0 + 0x14), r1);
                    *G<u8>(r4 + 9) = r5;
                    r0 = t16;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t17 = *G<u32>(r4 + 4);
            t19 = (u32)sub_2FF170(*G<u32>(0x540898), t17, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = xr.r1;
            t21 = xr.s1;
            *G<u32>(r4 + 4) = r5;
            r0 = t19;
            r1 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t21;
        }
    }
    return r4;
}

// 0x309284: machine-generated draft
// not decompiled yet: sub_2E6444, sub_2E66D4, sub_2E6A4C, sub_2FF170
EXTRA_RESULTS(0x309284, 2)
GFUNC(0x309284, u32, sub_309284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t20{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x4c7cfc;
    r4 = r0;
    r1 = 0x4c7cfc;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 0x5b) = *G<u8>(r4 + 0xa);
        t4 = (u32)sub_2E66D4(*G<u32>(r4 + 4));
        r1 = 0;
        r0 = t4;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0xb);
    if (t5 != 0xff) { t6 = *G<u32>(r4 + 4); }
    if ((t5 != 0xff) && (((t5 != 0xff) ? t6 : t5) != 0)) { t7 = (u32)sub_2E6444(((t5 != 0xff) ? t6 : t5), 0, 0, r3, f0, f1); }
    if ((t5 != 0xff) && (((t5 != 0xff) ? t6 : t5) != 0)) { t8 = xr.r1; }
    t9 = (((t5 != 0xff) && (((t5 != 0xff) ? t6 : t5) != 0)) ? t7 : ((t5 != 0xff) ? t6 : t5));
    t10 = *G<u8>(r4 + 8);
    r0 = t10;
    r1 = (((t5 != 0xff) && (((t5 != 0xff) ? t6 : t5) != 0)) ? t8 : r1);
    if (t10 == 0) {
        t11 = *G<u32>(r4 + 4);
        r1 = t11;
        if (t11 != 0) {
            t12 = *G<u8>(r4 + 9);
            r0 = t12;
            r5 = 0;
            if (t12 != 0) {
                t13 = *G<u32>(0x534b58);
                r0 = t13;
                if (t13 != 0) {
                    t15 = (u32)sub_2E6A4C(*G<u32>(r0 + 0x14), r1);
                    *G<u8>(r4 + 9) = r5;
                    r0 = t15;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t16 = *G<u32>(r4 + 4);
            t18 = (u32)sub_2FF170(*G<u32>(0x540898), t16, r2, r3, f0, f1, 0, 0, f2, f3);
            t19 = xr.r1;
            t20 = xr.s1;
            *G<u32>(r4 + 4) = r5;
            r0 = t18;
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t20;
        }
    }
    return (xr.r1 = r1, r4);
}

// 0x309330: machine-generated draft
GFUNC(0x309330, u32, sub_309330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 4) + 0x10) + 0x14;
}

// 0x309340: machine-generated draft
// not decompiled yet: sub_30A6B4
GFUNC(0x309340, u32, sub_309340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_30A6B4(r0, r1);
    *G<u32>(t1) = 0x4c824c;
    return t1;
}

// 0x309358: machine-generated draft
// not decompiled yet: sub_2E619C
GFUNC(0x309358, u32, sub_309358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2E619C(*G<u32>(*G<u32>(0x5361e4) + 0x14), r0);
}

// 0x309370: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_307F4C, sub_30A6B4
GFUNC(0x309370, u32, sub_309370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    float t2{}, t3{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<float>(fr + 0x18);
    t3 = *G<float>(fr + 0x1c);
    t4 = (u32)sub_307B40(r0, r1);
    *G<u32>(t4) = 0x4cd43c;
    t5 = (u32)sub_30A6B4(t4 + 0x10, 0);
    *G<u32>(t5 + 0x18) = r3;
    *G<float>(t5 + 0x1c) = t2;
    *G<float>(t5 + 0x20) = t3;
    t6 = (u32)sub_307B84(t5 + 0x24, 0, 1);
    t7 = (u32)sub_307F4C(t6 - 0x24, r2);
    *G<u32>(t6 - 0x34) = 0x4c8934;
    *G<u8>(t6 + 0x9c) = t1;
    *G<float>(t6 + 0xa0) = 0.0f;
    return t6 - 0x34;
}

// 0x3093fc: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_307F4C, sub_30A6B4
GFUNC(0x3093fc, u32, sub_3093FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t5{}, t6{}, t7{}, t8{};
    float t2{}, t3{}, t4{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x3c);
    t2 = *G<float>(fr + 0x30);
    t3 = *G<float>(fr + 0x34);
    t4 = *G<float>(fr + 0x38);
    t5 = (u32)sub_307B40(r0, r1);
    *G<u32>(t5) = 0x4cd43c;
    t6 = (u32)sub_30A6B4(t5 + 0x10, 0);
    *G<u32>(t6 + 0x18) = 0;
    *G<u32>(t6 + 0x1c) = 0;
    *G<u32>(t6 + 0x20) = 0;
    t7 = (u32)sub_307B84(t6 + 0x24, 0, 1);
    t8 = (u32)sub_307F4C(t7 - 0x24, r2);
    *G<u8>(t7 + 0x9c) = t1;
    *G<float>(t7 + 0xa0) = 0.0f;
    *G<u32>(t7 - 0x34) = 0x4cb8fc;
    *G<u32>(t7 + 0xa4) = r3;
    *G<float>(t7 + 0xa8) = t2;
    *G<float>(t7 + 0xac) = t3;
    *G<float>(t7 + 0xb0) = t4;
    return t7 - 0x34;
}

// 0x30949c: machine-generated draft
// not decompiled yet: sub_132A44, sub_2CF4F8, sub_2E9824, sub_320DD4
GFUNC(0x30949c, u32, sub_30949C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t15{}, t16{}, t18{}, t20{}, t21{}, t24{}, t3{}, t7{}, t9{};
    float t13{}, t14{}, t5{}, t6{};
    r6 = r1;
    r5 = r0;
    if (r1 != 0) {
        t1 = *G<u32>(r5 + 0x35c);
        t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x49a7a8, 0, 0, f0, f1, 0, 0, f2, f3);
        t5 = xr.s2;
        t6 = xr.s3;
        *G<u8>(t3 + 0xb4) = 0xff;
        t7 = *G<u32>(t1 + 4);
        *G<u8>(t7 + 0x1cf) = *G<u8>(t7 + 0x1cf) | 4;
        t9 = *G<u32>(r5 + 0x35c);
        t11 = (u32)sub_2E9824(*G<u32>(t9 + 4), 0x49a798, 0, 0, 0.0f, 0.0f, 0, 0, t5, t6);
        t13 = xr.s2;
        t14 = xr.s3;
        *G<u8>(t11 + 0xb4) = 0xff;
        t15 = *G<u32>(t9 + 4);
        t16 = *G<u8>(t15 + 0x1cf);
        *G<u8>(t15 + 0x1cf) = t16 | 4;
        r4 = t9;
        r1 = t16 | 4;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t13;
        f3 = t14;
    }
    r4 = 0x540910;
    r7 = 0x54090c;
    r8 = 0xf0000ef3;
    r9 = 0x5408e8;
L_30950c:
    t18 = *G<u8>(*G<u32>(r4) + 0x19);
    r0 = t18;
    if (t18 == 0) {
        t20 = *G<u32>(*G<u32>(r7) + 4);
        r0 = t20;
        if ((t20 & r8) == 0) goto L_309554;
    }
    if (r6 != 0) { t21 = (u32)sub_2CF4F8(((r6 != 0) ? r5 : r0), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    return sub_132A44(*G<u32>(0x540d80), 0x33, 0, 0, 1.0f, f1, 0, 0, f2, f3);
L_309554:
    t24 = (u32)sub_320DD4(*G<u32>(r9));
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_30950c;
}

// 0x309588: machine-generated draft
// not decompiled yet: sub_40CD80
GFUNC(0x309588, u32, sub_309588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0x368);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x39b);
        r0 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_40CD80(*G<u32>(0x4e64a0));
            r0 = ((t4 != 0) ? 1 : t4);
            r14 = 0;
            if (t4 != 0) goto L_3095cc;
        }
        r0 = *G<u32>(*G<u32>(r4 + 0x368) + 0x178) & 1;
    }
L_3095cc:
    return r0;
}

// 0x3095d4: machine-generated draft
// not decompiled yet: sub_168C18, sub_1B3C14, sub_1E41E8, sub_309828, sub_309A44, sub_318228, sub_31C0B4, sub_3204C0, sub_320AB0, sub_41D33C
EXTRA_RESULTS(0x3095d4, 2)
GFUNC(0x3095d4, u32, sub_3095D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t19{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t6{}, t8{};
    float t2{}, t3{};
    u32 fl_30967ca{}, fl_30967cb{}, fl_3096b8a{}, fl_3096b8b{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<float>(fr + 0x38);
    t3 = *G<float>(fr + 0x3c);
    t4 = *G<u32>(r0 + 0x368);
    r4 = r0;
    r7 = r1;
    r8 = r2;
    r9 = r3;
    r5 = t1;
    f16 = t2;
    f17 = t3;
    r0 = t4;
    if (t4 == 0) goto L_3097dc;
    *G<u8>(r4 + 0x39a) = 0;
    *G<u32>(r4 + 0x3a0) = 0;
    *G<u32>(r4 + 0x39c) = r7;
    *G<u32>(r0 + 0x114) = 0x14d2f4;
    *G<u32>(r0 + 0x118) = r4 + 0x39c;
    t6 = (u32)sub_1B3C14(*G<u32>(0x4e64a0), 0, r4 + 0x39c, r3, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_309A44(*G<u32>(0x4e64a0), r7, 0);
    t10 = (u32)sub_41D33C(*G<u32>(0x4e64a0), r7);
    r6 = 0;
    r1 = 0;
    r11 = 0x4e64a0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 1;
    if (t10 != 0) {
        *G<u32>(0x540a50) = 0x152e5c;
        *G<u8>(r4 + 0x39a) = r10;
        r1 = 0x540a50;
        r0 = 0x152e5c;
    } else {
        t11 = *G<u8>(r4 + 0x398);
        r0 = t11;
        if (t11 == 0) {
            t12 = (u32)sub_168C18(r7, 0, 0, 0, f0);
            t14 = *G<u8>(*G<u32>(r11) + 6);
            fl_30967ca = t14;
            fl_30967cb = 5;
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 != 5) {
                if ((s32)fl_30967ca <= (s32)fl_30967cb) {
                    switch (r0) {
                        case 0: goto L_3096f8;
                        case 1: goto L_3096f8;
                        case 2: goto L_3096e8;
                        case 3: goto L_3096f0;
                        case 4: goto L_3096f0;
                    }
                    goto L_3096fc;
                }
                fl_3096b8a = r0;
                fl_3096b8b = 0x65;
                if (r0 == 0x65) goto L_3096f0;
                if ((s32)fl_3096b8a <= (s32)fl_3096b8b) {
                    if (r0 == 6) goto L_3096e8;
                    if (r0 != 0x64) goto L_3096fc;
                    goto L_3096f8;
                }
                if ((r0 != 0x66) && (r0 != 0x67)) goto L_3096fc;
                goto L_3096f0;
            L_3096e8:
                r6 = 0x44;
                goto L_3096fc;
            L_3096f0:
                r6 = 0x42;
                goto L_3096fc;
            }
        L_3096f8:
            r6 = 0x43;
        }
    }
L_3096fc:
    t16 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t16 >> 0x1f) != 0) { t17 = (u32)sub_3204C0(t16, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t19 = *G<u32>(fr + 0);
    t21 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x49a788));
    if ((t21 >> 0x1f) != 0) { t22 = (u32)sub_3204C0(t21, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t24 = *G<u32>(fr + 0);
    t25 = (((((t19 != t24) ? 0 : ((t19 == t24) ? 1 : t24)) | r5) == 0) ? r4 : (((t19 != t24) ? 0 : ((t19 == t24) ? 1 : t24)) | r5));
    if ((((t19 != t24) ? 0 : ((t19 == t24) ? 1 : t24)) | r5) == 0) { t26 = (u32)sub_309828(t25); }
    t27 = (((((t19 != t24) ? 0 : ((t19 == t24) ? 1 : t24)) | r5) == 0) ? t26 : t25);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    t29 = (u32)sub_1E41E8(*G<u32>(r4 + 0x368), r7, r8, r9, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t19;
    r5 = t29;
    if (t29 == 0) goto L_3097dc;
    *G<u8>(r5 + 0x2c) = r10;
    t32 = (u32)sub_320AB0(*G<u32>(0x540af8));
    r0 = t32;
    r1 = 0xf0;
    r14 = 0;
    if (t32 == 0x3c) goto L_3097e8;
    t33 = *G<u8>(r4 + 0x399);
    t34 = *G<u8>(r5 + 0x30);
    t35 = (((r1 & ((t33 >> 1) << 4)) | (t34 & 0xffffff0f)) & 0xfffffff0) | (((r1 & ((t33 >> 1) << 4)) | (t34 & 0xffffff0f)) >> 4);
    *G<u8>(r5 + 0x30) = t35;
    r0 = t35;
    r2 = t34 & 0xffffff0f;
    r1 = ((r1 & ((t33 >> 1) << 4)) | (t34 & 0xffffff0f)) & 0xfffffff0;
L_3097b8:
    *G<u8>(r5 + 0x32) = 4;
    if (r6 != 0) { *G<u32>(r5 + 0xf4) = r6; }
    t36 = *G<u8>(r4 + 0x399);
    if (t36 == 0) { t37 = (u32)sub_318228(((t36 == 0) ? r5 : t36), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t36 == 0) { t38 = xr.r1; }
    r0 = 1;
    r1 = ((t36 == 0) ? t38 : r1);
L_3097dc:
    return (xr.r1 = r1, r0);
L_3097e8:
    t39 = *G<u8>(r4 + 0x399);
    t40 = *G<u8>(r5 + 0x30);
    t41 = (((r1 & (t39 << 4)) | (t40 & 0xffffff0f)) & 0xfffffff0) | (((r1 & (t39 << 4)) | (t40 & 0xffffff0f)) >> 4);
    *G<u8>(r5 + 0x30) = t41;
    r0 = t41;
    r2 = t40 & 0xffffff0f;
    r1 = ((r1 & (t39 << 4)) | (t40 & 0xffffff0f)) & 0xfffffff0;
    goto L_3097b8;
}

// 0x309828: machine-generated draft
// not decompiled yet: sub_320DD4
GFUNC(0x309828, u32, sub_309828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r5 = (((t1 & 2) != 0) ? 0x5408e8 : r5);
    r0 = t1;
    if ((t1 & 2) != 0) {
    L_309840:
        t3 = (u32)sub_320DD4(*G<u32>(r5));
        t4 = *G<u32>(r4 + 0xc);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t4 & 2) != 0) goto L_309840;
    }
    return r0;
}

// 0x30985c: machine-generated draft
// not decompiled yet: sub_2D121C
GFUNC(0x30985c, u32, sub_30985C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    bool cnd_3098b4{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x20);
    t3 = *G<float>(fr + 0x24);
    r12 = r1;
    r4 = r0;
    r8 = r3;
    f0 = t3;
    r6 = 0;
    r7 = r2;
    r1 = t1;
    r3 = t2;
    r0 = 0;
    if (t1 > 0) {
    L_30988c:
        t4 = *G<u32>((r4 + (r0 << 2)) + 8);
        t5 = *G<u32>(t4 + 8);
        r2 = t4;
        r5 = t5;
        if (t5 == r12) {
            t6 = *G<u32>((r4 + (r0 << 2)) + 8);
            r0 = r4 + (r0 << 2);
            r5 = t6;
            if (t6 != 0) goto L_309930;
        } else {
            cnd_3098b4 = r1 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_3098b4) goto L_30988c;
        }
    }
    *G<float>(fr + 0) = f0;
    t7 = (u32)sub_2D121C(r12, r7, r8, r3);
    r2 = 0;
    r1 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    if (t7 == 0) goto L_3099b4;
    t8 = *G<u32>(r4);
    if (t8 == 0) { *G<u32>(r5 + 4) = r6; }
    r0 = t8;
    if (t8 == 0) goto L_3099b0;
    if (r0 == r5) goto L_3099b4;
    t9 = *G<u32>(r0 + 4);
    r1 = t9;
    if (t9 != 0) {
    L_309904:
        if (r1 == r5) goto L_3099b4;
        t10 = *G<u32>(r1 + 4);
        r0 = r1;
        r1 = t10;
        if (t10 != 0) goto L_309904;
    }
    *G<u32>(r5 + 4) = r6;
    if (r0 != 0) { *G<u32>(r0 + 4) = r5; }
    if (r0 != 0) goto L_3099b4;
    goto L_3099b0;
L_309930:
    t11 = *G<u32>(r4 + 4);
    if (t11 != 0) { t12 = *G<u32>((r4 + 4) + (t11 << 2)); }
    r1 = t11;
    r0 = ((t11 == 0) ? 0 : ((t11 != 0) ? t12 : (r4 + 4)));
    if (((t11 == 0) ? 0 : ((t11 != 0) ? t12 : (r4 + 4))) != r5) {
        r2 = r4 + 4;
        r0 = ((r1 == 0) ? 0 : r0);
        if (r1 != 0) {
            t13 = *G<u32>(r2 + (r1 << 2));
            *G<u32>(r2 + (r1 << 2)) = r6;
            t14 = *G<u32>(r2);
            *G<u32>(r2) = t14 - 1;
            r0 = t13;
            r1 = t14 - 1;
        }
        t17 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_309930;
    }
    t18 = *G<u32>(r5 + 0x14);
    t19 = *G<u32>(r5 + 0xc);
    if (t18 == 0) { *G<u32>(r5 + 0xc) = ((t18 == 0) ? (t19 | 1) : t19); }
    r0 = ((t18 == 0) ? (t19 | 1) : t19);
    if ((((t18 == 0) ? (t19 | 1) : t19) & 8) != 0) {
        *G<u32>(r5 + 0xc) = (r0 & 0xffffff3f) | 0x310;
        r0 = (r0 & 0xffffff3f) | 0x310;
    }
    return r5;
L_3099b0:
    *G<u32>(r4) = r5;
L_3099b4:
    t20 = *G<u32>(r4 + 4);
    if (t20 != 0) { t21 = *G<u32>((r4 + 4) + (t20 << 2)); }
    r1 = t20;
    r0 = ((t20 != 0) ? t21 : (r4 + 4));
    if (!((t20 == 0) || (((t20 != 0) ? t21 : (r4 + 4)) == 0))) {
        t22 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 0xc) = (t22 & 0xfffffcff) | 0xc8;
        r1 = (t22 & 0xfffffcff) | 0xc8;
    }
    t23 = *G<u32>(r4 + 4);
    r0 = t23;
    r4 = r4 + 4;
    if (t23 < 8) {
        *G<u32>((r4 + (r0 << 2)) + 4) = r5;
        t24 = *G<u32>(r4);
        *G<u32>(r4) = t24 + 1;
        r1 = r4 + (r0 << 2);
        r0 = t24 + 1;
    }
    t27 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) | 0x400;
    return r5;
}

// 0x309a20: machine-generated draft
EXTRA_RESULTS(0x309a20, 2)
GFUNC(0x309a20, u32, sub_309A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        t3 = *G<u32>(r0 + 0x10);
        r2 = t2;
        r0 = (t2 * (((s32)r1 < (s32)0) ? 0 : r1)) + t3;
        r1 = (((s32)r1 < (s32)0) ? 0 : r1);
    }
    return (xr.r1 = r1, r0);
}

// 0x309a44: machine-generated draft
// not decompiled yet: sub_20E010
GFUNC(0x309a44, u32, sub_309A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r5 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (((r1 - 0x1000) != 0xc10) ? ((((r1 - 0x1000) != 0xc10) ? (r1 - 0x1c00) : (r1 - 0x1c10)) - 0x12) : (((r1 - 0x1000) != 0xc10) ? (r1 - 0x1c00) : (r1 - 0x1c10)));
        t3 = ((r1 - 0x1000) != 0xc10) && ((((r1 - 0x1000) != 0xc10) ? (r1 - 0x1c00) : (r1 - 0x1c10)) != 0x12);
        if (t3 != 0) { t4 = *G<u32>(r4); }
        t5 = ((r1 - 0x1000) != 0xc10) && ((((r1 - 0x1000) != 0xc10) ? (r1 - 0x1c00) : (r1 - 0x1c10)) != 0x12);
        if (t5 != 0) { *G<u32>(((t3 != 0) ? t4 : t2) + 0xc) = r1; }
        t6 = ((r1 - 0x1000) != 0xc10) && ((((r1 - 0x1000) != 0xc10) ? (r1 - 0x1c00) : (r1 - 0x1c10)) != 0x12);
        r0 = ((t3 != 0) ? t4 : t2);
        if (t6 == 0) {
            t8 = (u32)sub_20E010();
            t9 = *G<u32>(r4);
            *G<u32>(t9 + 0xc) = t8 + 0x21b0;
            r0 = t8 + 0x21b0;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u32>(r4);
        *G<u32>(t10 + 8) = r5;
        t11 = *G<u32>(r4);
        *G<u32>(t11 + 0x10) = ((r5 != 0) ? 0 : ((r5 == 0) ? 0xa : t10));
        r0 = ((r5 != 0) ? 0 : ((r5 == 0) ? 0xa : t10));
        r1 = t11;
    }
    return r0;
}

// 0x309ac0: machine-generated draft
// not decompiled yet: sub_26D440, sub_2DFBD4, sub_2DFBE8, sub_2E007C, sub_2EC658, sub_309D14
GFUNC(0x309ac0, u32, sub_309AC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_309ac0{};
    const Frame fr(112, 32);   // 80 bytes of locals, 8 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    *G<u32>(fr + 88) = a6;
    *G<u32>(fr + 92) = a7;
    *G<u32>(fr + 96) = a8;
    *G<u32>(fr + 100) = a9;
    *G<u32>(fr + 104) = a10;
    *G<u32>(fr + 108) = a11;
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(fr + 0x50);
    t2 = *G<u32>(fr + 0x54);
    t3 = *G<u32>(fr + 0x58);
    t4 = *G<u32>(fr + 0x5c);
    t6 = (u32)sub_2DFBD4(0, r2);
    *G<u32>(fr + 0x10) = t6;
    *G<u32>(fr + 0x18) = r3;
    *G<u8>(fr + 0x14) = 0;
    if (t1 != 0) { *G<u32>(fr + 0x18) = ((t1 != 0) ? (r3 | 2) : t6); }
    t7 = *G<u32>(fr + 0x18);
    *G<u8>(fr + 0x15) = 2;
    *G<u8>(fr + 0x16) = 0;
    *G<u32>(fr + 0x18) = t7 | 0x100;
    *G<u8>(fr + 0x17) = 0;
    *G<u8>(fr + 0x14) = t2;
    *G<u32>(fr + 0xc) = 0x302996eb;
    *G<u8>(fr + 0x16) = t3;
    *G<u32>(fr + 8) = 0;
    *G<u8>(fr + 0x15) = t4;
    t9 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t10 = *G<u32>(t9 + 0x10);
    t13 = (u32)sub_309D14(t10, *G<u32>(*G<u32>(0x4e953c) + 0x50), 0xffffffff);
    t14 = (u32)sub_2E007C(t10, 0, 0, 0);
    cnd_309ac0 = r1 == 3;
    r8 = r1;
    r11 = r2;
    r0 = t14;
    r4 = t9;
    r5 = t10;
    r6 = t3;
    r7 = t4;
    r9 = r3;
    r14 = 0;
    r10 = 0;
    r1 = 1;
    r2 = 0;
    r3 = 0;
    if (!(cnd_309ac0)) {
        r1 = ((r8 == 4) ? 2 : r1);
        if (r8 != 4) {
            if (r8 != 5) {
                r1 = ((r8 == 6) ? 3 : r1);
                if (r8 == 6) goto L_309ba8;
            }
            r1 = 0;
        }
    }
L_309ba8:
    t16 = (u32)sub_26D440(*G<u32>(fr + 0x1c), r1, r11);
    t17 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 0) = r10;
    t18 = (u32)sub_2DFBE8(t17, t17, r4, r8, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    return r4;
}

// 0x309bf0: machine-generated draft
GFUNC(0x309bf0, u32, sub_309BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = *G<u32>(*G<u32>(0x540948) + 8);
    if (t2 == 4) { t3 = *G<u32>(((t2 != 4) ? 0 : ((t2 == 4) ? 0x530640 : t2))); }
    if (t2 == 4) { t4 = *G<u8>(((t2 == 4) ? t3 : ((t2 != 4) ? 0 : ((t2 == 4) ? 0x530640 : t2))) + 0x405); }
    t5 = ((t2 == 4) ? t4 : ((t2 == 4) ? t3 : ((t2 != 4) ? 0 : ((t2 == 4) ? 0x530640 : t2))));
    return t5;
}

// 0x309c1c: machine-generated draft
// not decompiled yet: sub_26D44C, sub_2FF170, sub_31F37C
GFUNC(0x309c1c, u32, sub_309C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t6{}, t7{}, t9{};
    float t8{};
    bool cnd_309c1c{};
    t3 = (u32)sub_31F37C(*G<u32>(*G<u32>((r0 + (r1 << 2)) + 0x94) + 0x10));
    t4 = *G<u32>((r0 + (r1 << 2)) + 0x94);
    t6 = (u32)sub_2FF170(*G<u32>(0x540898), t4, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t7 = xr.r1;
    t8 = xr.s1;
    *G<u32>((r0 + (r1 << 2)) + 0x94) = 0;
    if (r1 == 3) { *G<u16>(r0 + 0x88) = 0; }
    cnd_309c1c = r1 == 3;
    r6 = r1;
    r4 = r0;
    r5 = r0 + (r1 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t8;
    r0 = 0;
    r1 = t7;
    if (!(cnd_309c1c)) {
        if (r6 == 4) { *G<u16>(r4 + 0x8a) = r0; }
        if (r6 != 4) {
            if (r6 == 5) { *G<u16>(r4 + 0x86) = r0; }
            if (r6 != 5) {
                if (r6 == 6) { *G<u16>(r4 + 0x8c) = r0; }
            }
        }
    }
    t9 = *G<u8>(r4 + 0xdc);
    r0 = t9;
    if ((t9 & 2) != 0) {
        return sub_26D44C(r4, 0);
    }
    return r0;
}

// 0x309ca0: machine-generated draft
// not decompiled yet: sub_17B734, sub_309A20
GFUNC(0x309ca0, u32, sub_309CA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u16>(r0 + 0x8e);
    r5 = r0;
    r1 = t1;
    r6 = 2;
    if (t1 != 0) {
        t2 = *G<u32>(0x4ec440);
        t4 = *G<u32>(*G<u32>(t2 + 0x138));
        if (t4 > r1) { *G<u32>(t2 + 0x140) = r1; }
        if (t4 > r1) { *G<u8>(t2 + 0x148) = ((t4 > r1) ? 1 : t4); }
        t5 = (u32)sub_309A20(t2 + 0x134, ((t4 <= r1) ? 0xffffffff : r1));
        t6 = xr.r1;
        *G<u32>(t2 + 0x144) = t5;
        t7 = *G<u32>(t5 + 8);
        r0 = t7;
        r4 = t2 + 0x134;
        r1 = t6;
        r2 = 0;
        r14 = 0;
        r6 = (((t7 & 0x7800) != 0) ? 0 : r6);
    }
    return sub_17B734(*G<u32>(r5 + 0x10), 0, r6, r6);
}

// 0x309d14: machine-generated draft
// not decompiled yet: sub_30B5B0
GFUNC(0x309d14, u32, sub_309D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_309e24{}, cnd_309e30{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 0x28);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r1 + 0x28) + t1) : (r1 + 0x28)));
    t3 = *G<u32>(r1 + 0x28);
    t4 = *G<u32>(r1 + 0x24);
    t5 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r1 + 0x28) + t3) : (r1 + 0x28)));
    *G<u32>(fr + 4) = ((t5 != 0) ? (t5 + 0x1c) : t5) + (t4 << 4);
    t6 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + 0x1c) : r10)) == (((t5 != 0) ? (t5 + 0x1c) : t5) + (t4 << 4));
    r5 = r2;
    r8 = r0;
    r11 = 0;
    r10 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + 0x1c) : r10));
    r1 = t4;
    r0 = ((t5 != 0) ? (t5 + 0x1c) : t5) + (t4 << 4);
    r2 = t3;
    if (t6 == 0) {
    L_309d78:
        t7 = *G<u32>(r10 + 0xc);
        t8 = ((t7 == 0) ? r11 : ((t7 != 0) ? (t7 + (r10 + 0xc)) : r9)) == 0;
        r1 = t7;
        r0 = r10 + 0xc;
        r9 = ((t7 == 0) ? r11 : ((t7 != 0) ? (t7 + (r10 + 0xc)) : r9));
        if (t8 == 0) {
            t9 = *G<u32>(r9);
            r1 = t9;
            r0 = 0x20000011 & ~t9;
            r9 = (((0x20000011 & ~t9) != 0) ? 0 : r9);
        }
        if (r9 != 0) {
            t10 = *G<u32>(r8 + 0x5c);
            t11 = *G<u32>(t10 + 0x164);
            t12 = *G<u32>(t10 + 0x168);
            r0 = t12 - t11;
            r4 = (((s32)r5 >= (s32)0) ? 0 : r4);
            r1 = t12;
            r7 = (((s32)r5 >= (s32)0) ? 1 : (u32)((s32)(t12 - t11) >> 2));
            if ((s32)r5 < (s32)0) {
                r4 = 0;
                if ((s32)r7 <= (s32)0) goto L_309e30;
            }
        L_309ddc:
            t16 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r8 + 0x5c) + 0x164) + ((((s32)r5 >= (s32)0) ? r5 : r4) << 2)) + 0x3c);
            t17 = *G<u32>(t16 + 0x274);
            t18 = ((t17 == 0) ? r11 : ((t17 != 0) ? ((t16 + 0x274) + t17) : (t16 + 0x274)));
            *G<u32>(fr + 0) = t18;
            r0 = t18;
            r4 = (((s32)r5 >= (s32)0) ? r5 : r4);
            r6 = t16;
            r1 = t17;
            if (t18 != 0) {
                t19 = (u32)sub_30B5B0(fr + 0, r9);
                *G<u32>(r6 + 0x2b0) = r11;
                r1 = 0;
                r0 = t19;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_309e24 = (s32)(r4 + 1) < (s32)r7;
            r4 = r4 + 1;
            if (cnd_309e24) goto L_309ddc;
        }
    L_309e30:
        t20 = *G<u32>(fr + 4);
        cnd_309e30 = (r10 + 0x10) != t20;
        r0 = t20;
        r10 = r10 + 0x10;
        if (cnd_309e30) goto L_309d78;
    }
    return 1;
}

// 0x309e50: machine-generated draft
// not decompiled yet: sub_26D44C, sub_2DFBD4, sub_2EC96C, sub_30E798, sub_31F138
GFUNC(0x309e50, u32, sub_309E50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    float t6{};
    r4 = r0;
    r0 = 0x24d;
    if (r1 > 0x24d) {
        if (r1 <= 0x2b8) goto L_309e74;
    }
    r1 = ((r1 != 0) ? 0 : r1);
L_309e74:
    t1 = *G<u16>(r4 + 0x8e);
    r0 = t1;
    if (t1 != r1) {
        *G<u16>(r4 + 0x8e) = r1;
        t2 = (u32)sub_26D44C(r4, 4);
        t3 = *G<u32>(r4 + 0xbc);
        if (t3 != 0) { t4 = *G<u32>(0x540c78); }
        if (t3 != 0) { t5 = (u32)sub_31F138(((t3 != 0) ? t4 : t2), t3, 0, r3); }
        if (t3 != 0) { t6 = xr.s0; }
        t7 = *G<u16>(r4 + 0x8e);
        if (t7 == 0) { *G<u32>(r4 + 0xbc) = 0; }
        if (t7 == 0) { *G<u32>(r4 + 0xc0) = 0; }
        r1 = t7;
        r0 = ((t3 != 0) ? t5 : ((t3 != 0) ? t4 : t2));
        r2 = 0;
        r14 = 0;
        r5 = 0x540c78;
        f0 = ((t3 != 0) ? t6 : f0);
        r6 = 0;
        if (t7 != 0) {
            t9 = (u32)sub_2DFBD4(0, r1);
            *G<u32>(r4 + 0xbc) = t9;
            if (t9 == 0) { *G<u32>(r4 + 0xc0) = r6; }
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t9 != 0) {
                t11 = (u32)sub_2EC96C(*G<u32>(r5), r0, 0, r3);
                t12 = *G<u32>(r4 + 0xbc);
                t14 = (u32)sub_30E798(*G<u32>(r5), t12, 0, 0);
                *G<u32>(r4 + 0xc0) = t14;
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x309f14: machine-generated draft
GFUNC(0x309f14, u32, sub_309F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 2);
    r2 = t1;
    r3 = t1 - 0xffff;
    if ((t1 - 0xff00) == 0xff) {
        if (r1 < 5) { t2 = *G<u16>(((r1 < 5) ? (r0 + (r1 << 1)) : r0) + 0x32); }
        r0 = ((r1 < 5) ? t2 : ((r1 < 5) ? (r0 + (r1 << 1)) : r0));
        if (r1 < 5) goto L_309f38;
    }
    r0 = 0;
L_309f38:
    return r0;
}

// 0x309f3c: machine-generated draft
// not decompiled yet: sub_243DE0, sub_2F086C, sub_2F0EAC, sub_2FE564
GFUNC(0x309f3c, u32, sub_309F3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t4{}, t6{}, t7{};
    u64 t3{};
    bool cnd_309f88{}, cnd_309fd0{};
    t1 = *G<u32>(0x51b3f0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0x85);
        r1 = t2;
        if (t2 == 0) goto L_309f88;
    L_309f60:
        t3 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r4;
        t4 = (0 - ((u32)((s32)(u32)(t3 >> 32) >> 2) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t3 >> 32) >> 2) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f))) << 3);
        return *G<u32>((r0 + ((r4 + (t4 << 1)) << 2)) + 0x20);
    L_309f88:
        cnd_309f88 = (s32)r4 >= (s32)8;
        r4 = (((s32)r4 >= (s32)8) ? (r4 - 8) : r4);
        if (cnd_309f88) goto L_309f60;
    } else {
        t6 = *G<u32>(0x540058);
        r0 = t6;
        if (t6 == 0) goto L_309fe4;
        t7 = *G<u8>(r0 + 0xbd);
        r1 = t7;
        if (t7 == 0) goto L_309fd0;
    L_309fb4:
        return *G<u32>((r0 + ((r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1b)) & 0xffffffe0)) << 2)) + 0x20);
    L_309fd0:
        cnd_309fd0 = (s32)r4 >= (s32)8;
        r4 = (((s32)r4 >= (s32)8) ? (r4 - 8) : r4);
        if (cnd_309fd0) goto L_309fb4;
    }
    return *G<u32>(r0 + (r4 << 2));
L_309fe4:
    t10 = *G<u32>(0x524d40);
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u8>(r0 + 0xc0);
        r1 = t11;
        if (t11 != 0) {
            return sub_243DE0(r0, r4);
        }
    }
    t13 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x21);
    if (t13 != 0) { t14 = *G<u32>(t13 + 0x3f0); }
    r0 = ((t13 != 0) ? t14 : t13);
    r1 = 0x21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t13 == 0) || (((t13 != 0) ? t14 : t13) == 0))) {
        t15 = (u32)sub_2F0EAC(r0, r4);
        return *G<u32>(t15);
    }
    return sub_2F086C(r4);
}

// 0x30a05c: machine-generated draft
// not decompiled yet: sub_2BC6F4, sub_2BC7C8
GFUNC(0x30a05c, u32, sub_30A05C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x52ef98);
    r4 = r0;
    r6 = r1;
    r8 = 0x52ef98;
    r0 = t1;
    if (t1 != 0) goto L_30a0c4;
    if ((s32)r6 >= (s32)8) goto L_30a0c4;
    t2 = *G<u32>((r4 + (r6 << 2)) + 4);
    t3 = *G<u32>(t2 + 0x58);
    if (((t3 & 0x400) >> 0xa) != 0) { t4 = *G<u8>(t2 + 0xc); }
    t5 = (((t3 & 0x400) >> 0xa) == 0) || (((((t3 & 0x400) >> 0xa) != 0) ? t4 : ((t3 & 0x400) >> 0xa)) == 0);
    r4 = r4 + (r6 << 2);
    r0 = t2;
    r1 = ((((t3 & 0x400) >> 0xa) != 0) ? t4 : ((t3 & 0x400) >> 0xa));
    if (t5 != 0) goto L_30a0a8;
L_30a0a0:
    r0 = *G<u32>(r4 + 4);
L_30a0a4:
    return r0;
L_30a0a8:
    t7 = (u32)sub_2BC7C8(r0, r6, 0, 0, f0, f1, 0, 0, f2, f3);
    t8 = *G<u32>(r4 + 4);
    t9 = *G<u32>(t8 + 0x58);
    *G<u32>(t8 + 0x58) = t9 | 0x400;
    r1 = t9 | 0x400;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_30a0a0;
L_30a0c4:
    t10 = (u32)sub_2BC6F4(r4, r1);
    if ((s32)t10 < (s32)0) { t11 = *G<u32>(r4); }
    r0 = (((s32)t10 < (s32)0) ? t11 : t10);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t10;
    if ((s32)t10 < (s32)0) goto L_30a0a4;
    t12 = *G<u32>((r4 + (r5 << 2)) + 0x24);
    t13 = *G<u16>(t12 + 2);
    if ((t13 - 0xff00) == 0xff) { t14 = *G<u16>(t12); }
    t15 = ((t13 - 0xff00) != 0xff) || ((((t13 - 0xff00) == 0xff) ? t14 : (t13 - 0xffff)) != r6);
    r7 = r4 + (r5 << 2);
    r9 = 0x52ef99;
    r0 = t12;
    r2 = t13;
    r1 = (((t13 - 0xff00) == 0xff) ? t14 : (t13 - 0xffff));
    if (t15 == 0) {
        t16 = *G<u8>(r8);
        t17 = *G<u8>((r4 + r5) + 0xa4);
        r2 = r4 + r5;
        r1 = t16;
        r3 = t17;
        if (t16 == t17) {
            t18 = *G<u8>(r9);
            t19 = *G<u8>(r2 + 0xc4);
            r3 = t18;
            r2 = t19;
            if (t18 == t19) {
                if (r1 != 7) goto L_30a144;
            }
        }
    }
    t20 = (u32)sub_2BC7C8(r0, r6, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>((r4 + r5) + 0xa4) = *G<u8>(r8);
    t22 = *G<u8>(r9);
    *G<u8>((r4 + r5) + 0xc4) = t22;
    r1 = t22;
    r0 = r4 + r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_30a144:
    return *G<u32>(r7 + 0x24);
}

// 0x30a154: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_2D910C, sub_2FE564
GFUNC(0x30a154, u32, sub_30A154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t2{}, t5{};
    t2 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x1b, r0 ^ 1);
    t5 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x1f);
    r2 = 0;
    r0 = t5;
    r1 = 0x1f;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        return sub_2D910C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x30a158: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_2D910C, sub_2FE564
GFUNC(0x30a158, u32, sub_30A158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t2{}, t5{};
    t2 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x1b, r0 ^ 1);
    t5 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x1f);
    r2 = 0;
    r0 = t5;
    r1 = 0x1f;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        return sub_2D910C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x30a19c: machine-generated draft
// not decompiled yet: sub_2FF48C, sub_303BCC
GFUNC(0x30a19c, u32, sub_30A19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_303BCC(r0);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 1;
    t3 = (u32)sub_2FF48C(t2, 0x91, 0x18, fr + 0);
    return t3;
}

// 0x30a1b4: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x30a1b4, u32, sub_30A1B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = r1;
    t2 = (u32)sub_2FF48C(t1, 0x91, r0, fr + 0);
    return t2;
}

// 0x30a1dc: machine-generated draft
GFUNC(0x30a1dc, u32, sub_30A1DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x540970;
}

// 0x30a1e8: machine-generated draft
// not decompiled yet: sub_18902C
GFUNC(0x30a1e8, u32, sub_30A1E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{};
    bool cnd_30a1f4{};
    r5 = r0;
    r4 = 0;
L_30a1f4:
    t2 = (u32)sub_18902C(*G<u32>((r5 + (r4 << 2)) + 0x410));
    cnd_30a1f4 = (s32)(r4 + 1) < (s32)0x10;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_30a1f4) goto L_30a1f4;
    return r0;
}

// 0x30a210: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x30a210, u32, sub_30A210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x91, 0x21, fr + 0);
    return *G<u32>(fr + 0) & 0xff;
}

// 0x30a218: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x30a218, u32, sub_30A218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x91, r0, fr + 0);
    return *G<u32>(fr + 0) & 0xff;
}

// 0x30a24c: machine-generated draft
// not decompiled yet: sub_176380
GFUNC(0x30a24c, u32, sub_30A24C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    if (r1 == 0) return ((r1 == 0) ? 0xffffffff : r0);
    r0 = ((r1 == 0) ? 0xffffffff : r0);
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = ((t1 != 0) ? 0xfffffffe : t1);
    if (t1 == 0) {
        t2 = (u32)sub_176380(r1);
        *G<u32>(r4 + 4) = r5;
        *G<u16>(r5 + 0x2c) = *G<u16>(r5 + 0x2c) + 1;
        *G<u32>(r4 + 0xc) = 0xffffffff;
        *G<u8>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x10) = *G<u32>(*G<u32>(r4 + 4) + 0x10);
        r0 = 0;
        r1 = 0xffffffff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x30a2b0: machine-generated draft
GFUNC(0x30a2b0, u32, sub_30A2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r2 = t1;
    r3 = 0;
    r1 = 0;
    if (t1 != 0) {
        t2 = *G<u16>(r2 + 0x2c);
        r1 = t2;
        if (t2 != 0) {
            *G<u16>(r2 + 0x2c) = (u32)(u16)(r1 - 1);
            r1 = (u32)(u16)(r1 - 1);
        }
        *G<u32>(r0 + 4) = r3;
    }
    *G<u32>(r0 + 0xc) = 0xffffffff;
    *G<u8>(r0 + 0x14) = r3;
    *G<u32>(r0 + 0x10) = r3;
    return r1;
}

// 0x30a2f8: machine-generated draft
// not decompiled yet: sub_31DFD0
GFUNC(0x30a2f8, u32, sub_30A2F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_30a408{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    *G<u32>(fr + 0) = 0;
    t1 = *G<u8>(0x540e17);
    r5 = (r0 ^ 0x5400) ^ 0x12;
    r4 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x540e16);
        r6 = 0x540e16;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r6) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r3 = 0x4b58f8;
    r12 = 0x7fffffff;
    r6 = 0x3c;
L_30a350:
    t5 = *G<u32>(0x4b57f8 + (r4 << 3));
    r0 = t5;
    r7 = 0x4b57f8 + (r4 << 3);
    if (t5 != r5) goto L_30a394;
    t6 = *G<u32>(r7 + 4);
    *G<u8>(*G<u32>(fr + 0x10)) = (t6 << 0x1b) >> 0x1e;
    t8 = *G<u32>(r7 + 4);
    *G<u8>(*G<u32>(fr + 0xc)) = t8 & 7;
    r0 = 1;
    r1 = t8 & 7;
L_30a38c:
    return r0;
L_30a394:
    t10 = *G<u32>(r3 + (((r0 ^ r5) & 0xf) << 2));
    t11 = *G<u32>(r3 + (r6 & ((r0 ^ r5) >> 2)));
    t12 = *G<u32>(r3 + (r6 & ((r0 ^ r5) >> 6)));
    t13 = *G<u32>(r3 + (r6 & ((r0 ^ r5) >> 0xa)));
    t14 = *G<u32>(r3 + (r6 & ((r0 ^ r5) >> 0xe)));
    t15 = *G<u32>(r3 + (r6 & ((r0 ^ r5) >> 0x12)));
    t16 = *G<u32>(r3 + (r6 & ((r0 ^ r5) >> 0x16)));
    t17 = *G<u32>(r3 + (((r0 ^ r5) >> 0x1c) << 2));
    t18 = (s32)r12 <= (s32)((t16 + (t15 + (((t10 + t11) + (t12 + t13)) + t14))) + t17);
    r0 = (t16 + (t15 + (((t10 + t11) + (t12 + t13)) + t14))) + t17;
    r8 = ((t10 + t11) + (t12 + t13)) + t14;
    r9 = t12 + t13;
    r10 = t12;
    r11 = t13;
    r14 = t14;
    r1 = t15 + (((t10 + t11) + (t12 + t13)) + t14);
    r2 = t17;
    if (t18 == 0) {
        t19 = *G<u32>(r7 + 4);
        *G<u32>(fr + 0) = t19;
        r12 = r0;
        r0 = t19;
    }
    cnd_30a408 = (s32)(r4 + 1) < (s32)0x20;
    r4 = r4 + 1;
    if (cnd_30a408) goto L_30a350;
    r0 = (((s32)r12 > (s32)3) ? 0 : r0);
    if ((s32)r12 > (s32)3) goto L_30a38c;
    t20 = *G<u32>(fr + 0);
    *G<u8>(*G<u32>(fr + 0x10)) = (t20 << 0x1b) >> 0x1e;
    *G<u8>(*G<u32>(fr + 0xc)) = t20 & 7;
    return 1;
}

// 0x30a460: machine-generated draft
GFUNC(0x30a460, u32, sub_30A460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_30a49c{}, cnd_30a4ac{}, cnd_30a4c0{}, cnd_30a4d8{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    r6 = r1 + r3;
    r12 = t1;
    if ((s32)(r1 + r3) > (s32)r1) {
        r3 = (r2 + r12) - r2;
        r7 = 0xff;
        r4 = ((r2 + r12) - r2) + 1;
    L_30a484:
        r3 = r2;
        r12 = 1;
        if ((s32)r4 > (s32)1) {
        L_30a494:
            if (r0 != 0) {
                if ((s32)r3 >= (s32)0) { t2 = *G<u32>(r0 + 4); }
                cnd_30a49c = ((s32)r3 < (s32)0) || ((s32)(((s32)r3 >= (s32)0) ? t2 : r5) < (s32)r3);
                r5 = (((s32)r3 >= (s32)0) ? t2 : r5);
                if (!(cnd_30a49c)) {
                    cnd_30a4ac = ((s32)r1 >= (s32)0) && ((s32)r5 >= (s32)r1);
                    r5 = ((((s32)r1 >= (s32)0) && ((s32)r5 >= (s32)r1)) ? ((r1 * r5) + r3) : r5);
                    if (cnd_30a4ac) goto L_30a4c0;
                }
            }
            r5 = 0;
        L_30a4c0:
            t3 = *G<u32>(r0 + 8);
            *G<u8>(t3 + r5) = r7;
            cnd_30a4c0 = (s32)r4 > (s32)(r12 + 1);
            r9 = t3;
            r12 = r12 + 1;
            r3 = r3 + 1;
            if (cnd_30a4c0) goto L_30a494;
        }
        cnd_30a4d8 = (s32)r6 > (s32)(r1 + 1);
        r1 = r1 + 1;
        if (cnd_30a4d8) goto L_30a484;
    }
    return r0;
}

// 0x30a4ec: machine-generated draft
GFUNC(0x30a4ec, u32, sub_30A4EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_30a558{};
    t1 = *G<u32>(0x540e18);
    r4 = 0x540e14;
    r6 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        r1 = 1;
        r12 = 0x5d1c10;
        r5 = 1;
        r2 = (r0 + 0x1f) & 0xffffffe0;
        r0 = t2;
        if (t2 > 1) {
        L_30a520:
            t3 = *G<u8>((r12 + ((r1 + (r1 << 1)) << 2)) + 8);
            r3 = r1 + (r1 << 1);
            r7 = t3;
            if (t3 == 0) {
                t4 = *G<u32>(r12 + (r3 << 2));
                r3 = t4;
                if (t4 >= r2) {
                    t5 = *G<u32>((r12 + ((r1 + (r1 << 1)) << 2)) + 4);
                    *G<u8>((r12 + ((r1 + (r1 << 1)) << 2)) + 8) = r5;
                    return t5;
                }
            }
            cnd_30a558 = (r1 + 1) < r0;
            r1 = r1 + 1;
            if (cnd_30a558) goto L_30a520;
        }
        t6 = *G<u32>(r4 + 0xc);
        t7 = *G<u32>(r4 + 8);
        r1 = t6;
        r3 = t7 - t6;
        if (((r2 <= (t7 - t6)) ? (r0 < 0x400) : (r2 < (t7 - t6)))) goto L_30a588;
    }
    return 0;
L_30a588:
    *G<u8>((r12 + ((r0 + (r0 << 1)) << 2)) + 8) = r5;
    *G<u32>(r12 + ((r0 + (r0 << 1)) << 2)) = r2;
    *G<u32>((r12 + ((r0 + (r0 << 1)) << 2)) + 4) = r6 + r1;
    *G<u32>(r4 + 0xc) = r1 + r2;
    *G<u32>(r4 + 0x10) = r0 + 1;
    return r6 + r1;
}

// 0x30a5c0: machine-generated draft
// not decompiled yet: sub_30A4EC, sub_30A60C
GFUNC(0x30a5c0, u32, sub_30A5C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    if (r0 == 0) return r0;
    t1 = (u32)sub_30A4EC(0x80);
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        *G<u32>(r5) = r6;
        *G<u32>(r4 + 4) = 1;
        *G<u32>(r4 + 8) = 0x20;
        t2 = *G<u32>(r4);
        if (t2 != 0) { t3 = (u32)sub_30A60C(t2, 0, 0, r3); }
        *G<u32>(r4) = r5;
        r1 = 0x20;
        r0 = 1;
    }
    return r0;
}

// 0x30a60c: machine-generated draft
GFUNC(0x30a60c, u32, sub_30A60C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_30a64c{};
    t1 = *G<u32>(0x540e24);
    r1 = 1;
    r2 = t1;
    r3 = ((t1 > 1) ? 0x5d1c10 : r3);
    if (t1 <= 1) goto L_30a648;
L_30a624:
    t2 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4);
    r12 = t2;
    if (t2 != r0) goto L_30a64c;
    *G<u8>((r3 + ((r1 + (r1 << 1)) << 2)) + 8) = 0;
    r1 = r3 + ((r1 + (r1 << 1)) << 2);
    r0 = 0;
L_30a648:
    return r0;
L_30a64c:
    cnd_30a64c = r2 > (r1 + 1);
    r1 = r1 + 1;
    if (cnd_30a64c) goto L_30a624;
    return r0;
}

// 0x30a664: machine-generated draft
// not decompiled yet: sub_31DFD0
GFUNC(0x30a664, u32, sub_30A664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(0x540e17);
    if (t1 != 0) return t1;
    r0 = t1;
    t2 = *G<u8>(0x540e16);
    r4 = 0x540e16;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
        t4 = xr.r1;
        *G<u8>(r4) = 0;
        r0 = 0;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x30a6ac: machine-generated draft
GFUNC(0x30a6ac, u32, sub_30A6AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t2{}, t3{}, t5{}, t7{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4c7cfc;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0xa) = 0;
    *G<u8>(r0 + 0xb) = 0xff;
    *G<u32>(r0 + 0xc) = *G<u32>(0x5b8c38);
    t2 = *G<u32>(0x5b8c3c);
    *G<u32>(r0 + 0x10) = t2;
    t3 = *G<u32>(0x5b8c40);
    *G<u32>(r0 + 0x14) = t3;
    r1 = 0;
    r12 = t2;
    r2 = 0;
    r3 = t3;
    if (0 != 0) {
        *G<u32>(r0 + 4) = r1;
        *G<u8>(r0 + 0xa) = *G<u8>(r1 + 0x5b);
        t5 = *G<u32>(r1 + 0x10);
        *G<u32>(r0 + 0xc) = *G<u32>(t5 + 0x14);
        t7 = *G<u32>(t5 + 0x18);
        *G<u32>(r0 + 0x10) = t7;
        *G<u32>(r0 + 0x14) = *G<u32>(t5 + 0x1c);
        *G<u8>(r0 + 8) = 1;
        r3 = t7;
        r2 = 1;
    }
    return r0;
}

// 0x30a6b4: machine-generated draft
GFUNC(0x30a6b4, u32, sub_30A6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t2{}, t3{}, t5{}, t7{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4c7cfc;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0xa) = 0;
    *G<u8>(r0 + 0xb) = 0xff;
    *G<u32>(r0 + 0xc) = *G<u32>(0x5b8c38);
    t2 = *G<u32>(0x5b8c3c);
    *G<u32>(r0 + 0x10) = t2;
    t3 = *G<u32>(0x5b8c40);
    *G<u32>(r0 + 0x14) = t3;
    r12 = t2;
    r2 = 0;
    r3 = t3;
    if (r1 != 0) {
        *G<u32>(r0 + 4) = r1;
        *G<u8>(r0 + 0xa) = *G<u8>(r1 + 0x5b);
        t5 = *G<u32>(r1 + 0x10);
        *G<u32>(r0 + 0xc) = *G<u32>(t5 + 0x14);
        t7 = *G<u32>(t5 + 0x18);
        *G<u32>(r0 + 0x10) = t7;
        *G<u32>(r0 + 0x14) = *G<u32>(t5 + 0x1c);
        *G<u8>(r0 + 8) = 1;
        r3 = t7;
        r2 = 1;
    }
    return r0;
}

// 0x30a738: machine-generated draft
// not decompiled yet: sub_345294
GFUNC(0x30a738, u32, sub_30A738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce448;
    t1 = (u32)sub_345294(r0 + 0x10);
    return t1 - 0x10;
}

// 0x30a754: machine-generated draft
GFUNC(0x30a754, u32, sub_30A754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t4{}, t7{};
    t1 = *G<u32>(0x59eab8);
    if (t1 == 0) { *G<u32>(0x59eab8) = r1; }
    r5 = r1;
    r6 = 0x59eab8;
    r4 = t1;
    r0 = ((t1 == 0) ? 1 : r0);
    if (t1 != 0) {
        t4 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3, f0);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
        L_30a78c:
            t7 = vcall(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3);
            t10 = vcall(t7, 5);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t7;
            if (t10 != 0) goto L_30a78c;
        }
        t13 = vcall(r4, 6, r5, *G<u32>(*G<u32>(r4) + 0x18), r3);
        r0 = *G<u32>(r6 + 4) + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6 + 4) = r0;
    return r0;
}

// 0x30a7e0: machine-generated draft
GFUNC(0x30a7e0, u32, sub_30A7E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cf45c;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x30a7f4: machine-generated draft
// not decompiled yet: sub_345238
GFUNC(0x30a7f4, u32, sub_30A7F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce448;
    t1 = (u32)sub_345238(r0 + 0x10);
    *G<u8>(t1 - 0xc) = 0;
    *G<u32>(t1 - 8) = 0;
    *G<u32>(t1 + 0x50) = 0x14;
    *G<u32>(t1 + 0x58) = 0x2710;
    *G<u32>(t1 - 4) = 0;
    *G<u32>(t1 + 0x54) = 0x7d0;
    *G<float>(t1 + 0x64) = 1.25f;
    *G<float>(t1 + 0x68) = 1.0f;
    *G<u32>(t1 + 0x78) = 0x7d0;
    *G<u32>(t1 + 0x5c) = 0x20;
    *G<u32>(t1 + 0x6c) = 0x32;
    *G<u32>(t1 + 0x70) = 0xfa;
    *G<u32>(t1 + 0x74) = 2;
    *G<u8>(t1 + 0x7d) = 1;
    *G<u8>(t1 + 0x7e) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u32>(t1 + 0x60) = 0x80;
    *G<u8>(t1 + 0x84) = 0;
    return t1 - 0x10;
}

// 0x30a96c: machine-generated draft
GFUNC(0x30a96c, u32, sub_30A96C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = t2 * (t2 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t6 = t1 * (t1 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t7 = t3 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t8 = t2 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t9 = t4 * (t1 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t10 = t4 * (t2 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t11 = t1 * (t2 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t12 = t4 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t13 = t1 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    f0 = 1.0f - (t5 + t7);
    f1 = t10;
    f3 = t11 - t12;
    f2 = t11 + t12;
    f5 = t13 - t10;
    f7 = t8 + t9;
    f6 = 1.0f - (t6 + t5);
    f4 = t13 + t10;
    f9 = t6 + t5;
    f8 = t8 - t9;
    f10 = 1.0f - (t6 + t7);
    f11 = t5 + t7;
    f12 = t6 + t7;
    if (r2 != 0) {
        *G<float>(r0 + 0xc) = 0.0f;
        *G<float>(r0 + 0x1c) = 0.0f;
        *G<float>(r0 + 0x2c) = 0.0f;
        f1 = 0.0f;
    }
    *G<float>(r0) = f0;
    *G<float>(r0 + 0x10) = f2;
    *G<float>(r0 + 0x14) = f10;
    *G<float>(r0 + 0x18) = f8;
    *G<float>(r0 + 0x20) = f5;
    *G<float>(r0 + 0x24) = f7;
    *G<float>(r0 + 0x28) = f6;
    *G<float>(r0 + 4) = f3;
    *G<float>(r0 + 8) = f4;
    return r0;
}

// 0x30aa40: machine-generated draft
// not decompiled yet: sub_30AB88
GFUNC(0x30aa40, float, sub_30AA40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t3{}, t4{}, t5{}, t6{};
    float t14{}, t16{}, t18{}, t2{}, t7{}, t8{}, t9{};
    bool cnd_30ab18{};
    t1 = (u32)sub_30AB88(r0, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = xr.s0;
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t2;
    f16 = t2;
    r5 = 0;
    r0 = t3;
    if ((t3 & 1) == 0) goto L_30aaac;
    t4 = *G<u32>(r4 + 0x10);
    t5 = *G<u32>(r4 + 0x14);
    t6 = ((t4 == 0) ? r5 : ((t4 != 0) ? ((r4 + 0x10) + t4) : (r4 + 0x10)));
    t7 = subf_30AA40(t6, 0, r2, r3, f16, 0.0f, 0, 0, 0.0f, f3);
    t8 = subf_30AA40(((t5 != 0) ? (t5 + (r4 + 0x14)) : r5), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = 0;
    f0 = t7 + t8;
    r5 = ((t5 != 0) ? (t5 + (r4 + 0x14)) : r5);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t8;
    f17 = t7;
    r4 = r4 + 0x14;
L_30aaa4:
    return f0;
L_30aaac:
    if ((r0 & 2) != 0) { t9 = *G<float>(r4 + 0x10); }
    f0 = (((r0 & 2) != 0) ? t9 : f0);
    if ((r0 & 2) != 0) goto L_30aaa4;
    f0 = f16;
    if ((r0 & 4) != 0) {
        t10 = *G<u32>(r4 + 0x14);
        r0 = t10;
        r5 = ((t10 != 0) ? (t10 + (r4 + 0x14)) : r5);
        r4 = r4 + 0x14;
    } else {
        t11 = *G<u32>(r4 + 0x10);
        t12 = ((((r4 + 0x14) + (t11 << 2)) > (r4 + 0x14)) ? ((r4 + 0x14) + (t11 << 2)) : r12);
        r3 = t11;
        r1 = r4 + 0x14;
        r0 = r4 + 0x14;
        r2 = (r4 + 0x14) + (t11 << 2);
        r12 = t12;
        if (((r4 + 0x14) + (t11 << 2)) > (r4 + 0x14)) {
        L_30aaf0:
            t13 = *G<u32>(r0);
            t14 = *G<float>(((t13 == 0) ? r5 : ((t13 != 0) ? (t13 + r0) : t13)) + 4);
            r2 = ((t13 == 0) ? r5 : ((t13 != 0) ? (t13 + r0) : t13));
            f1 = t14;
            if (t14 > f0) {
                r5 = r2;
                goto L_30ab34;
            }
            cnd_30ab18 = r12 > (r0 + 4);
            r0 = r0 + 4;
            if (cnd_30ab18) goto L_30aaf0;
        }
        t15 = *G<u32>((r1 + (r3 << 2)) - 4);
        r0 = (r1 + (r3 << 2)) - 4;
        r5 = ((t15 != 0) ? (t15 + ((r1 + (r3 << 2)) - 4)) : r5);
        r1 = t15;
    }
L_30ab34:
    t16 = *G<float>(r5);
    t17 = *G<u32>(r5 + 8);
    if ((t17 & 1) != 0) { t18 = *G<float>(r5 + 0xc); }
    f0 = (((t17 & 1) != 0) ? t18 : t16);
    r0 = t17;
    f16 = fselect((t16 > f16), t16, f16);
    if ((t17 & 1) != 0) goto L_30aaa4;
    return (fcallx(*G<u32>((0x5ab6e8 + (((r0 & 0x1c) >> 2) << 5)) + (((r0 & 0xe0) >> 5) << 2)), r5 + 0xc, 0, 0x5ab6e8, r3, f16 - f0), xr.s0);
}

// 0x30ab88: machine-generated draft
EXTRA_RESULTS(0x30ab88, 4)
GFUNC(0x30ab88, u32, sub_30AB88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t4{}, t6{};
    float t1{}, t2{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    f1 = t1;
    f2 = t2;
    if (t1 > f0) {
        t4 = *G<u32>(0x4b7ab4 + ((u32)*G<u8>(r0 + 8) << 2));
        return fcallx(t4, t4, 0x4b7ab4, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    if (f2 <= f0) {
        t6 = *G<u32>(0x4b7ac0 + ((u32)*G<u8>(r0 + 9) << 2));
        return fcallx(t6, t6, 0x4b7ac0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return (xr.s0 = f0, r0);
}

// 0x30abd0: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x30abd0, u32, sub_30ABD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(fr + 0x20);
    t4 = ((t2 + 0x1f) & 0xffffffe0) + (((t3 + 8) * r3) * (((r2 - 0x1400) == 6) ? 4 : 1));
    *G<u32>(t1) = t4 + (((t3 + 8) * r3) * (((r2 - 0x1400) == 6) ? 4 : 1));
    t5 = (u32)sub_31F33C((t2 + 0x1f) & 0xffffffe0, ((t3 + 8) * r3) * (((r2 - 0x1400) == 6) ? 4 : 1));
    t6 = (u32)sub_31F33C(t4, ((t3 + 8) * r3) * (((r2 - 0x1400) == 6) ? 4 : 1));
    t7 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t7 << 3) - t7) << 2)) + 0x38) = r1;
    t8 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t8 << 3) - t8) << 2)) + 0x3c) = r2;
    t9 = *G<u32>(r0 + 0x34);
    *G<u8>((r0 + (((t9 << 3) - t9) << 2)) + 0x40) = r3;
    t10 = *G<u32>(r0 + 0x34);
    *G<u8>((r0 + (((t10 << 3) - t10) << 2)) + 0x41) = 1;
    t11 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t11 << 3) - t11) << 2)) + 0x44) = (t2 + 0x1f) & 0xffffffe0;
    t12 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t12 << 3) - t12) << 2)) + 0x48) = t4;
    t13 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t13 << 3) - t13) << 2)) + 0x4c) = 0;
    t14 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t14 << 3) - t14) << 2)) + 0x50) = 0;
    t15 = *G<u32>(r0 + 0x34);
    *G<u32>(r0 + 0x34) = t15 + 1;
    return (r0 + ((((t15 + 1) << 3) - (t15 + 1)) << 2)) + 0x1c;
}

// 0x30acdc: machine-generated draft
// not decompiled yet: sub_30BEF8
GFUNC(0x30acdc, u32, sub_30ACDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(t2);
    *G<u32>(t2) = ((t3 + 0x1f) & 0xffffffe0) + (r3 * (((r2 - 0x1400) == 6) ? 4 : 1));
    t4 = (u32)sub_30BEF8((t3 + 0x1f) & 0xffffffe0, t1, r3 * (((r2 - 0x1400) == 6) ? 4 : 1), t2);
    t5 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t5 << 3) - t5) << 2)) + 0x38) = r1;
    t6 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t6 << 3) - t6) << 2)) + 0x3c) = r2;
    t7 = *G<u32>(r0 + 0x34);
    *G<u8>((r0 + (((t7 << 3) - t7) << 2)) + 0x40) = r3;
    t8 = *G<u32>(r0 + 0x34);
    *G<u8>((r0 + (((t8 << 3) - t8) << 2)) + 0x41) = 0;
    t9 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t9 << 3) - t9) << 2)) + 0x44) = (t3 + 0x1f) & 0xffffffe0;
    t10 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t10 << 3) - t10) << 2)) + 0x48) = 0;
    t11 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t11 << 3) - t11) << 2)) + 0x4c) = 0;
    t12 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t12 << 3) - t12) << 2)) + 0x50) = 0;
    t13 = *G<u32>(r0 + 0x34);
    *G<u32>(r0 + 0x34) = t13 + 1;
    return (r0 + ((((t13 + 1) << 3) - (t13 + 1)) << 2)) + 0x1c;
}

// 0x30adcc: machine-generated draft
GFUNC(0x30adcc, u32, sub_30ADCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = ((r3 + 0x1f) & 0xffffffe0) + (((r2 + 8) * r1) * (((r0 - 0x1400) == 6) ? 4 : 1));
    t2 = ((t1 + 0x1f) & 0xffffffe0) + (((r2 + 8) * r1) * (((r0 - 0x1400) == 6) ? 4 : 1));
    return (((r2 + 8) * r1) * (((r0 - 0x1400) == 6) ? 4 : 1)) + t2;
}

// 0x30ae08: machine-generated draft
GFUNC(0x30ae08, u32, sub_30AE08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r1 * (((r0 - 0x1400) == 6) ? 4 : 1)) + ((r2 + 0x1f) & 0xffffffe0);
}

// 0x30ae2c: machine-generated draft
// not decompiled yet: sub_3175E4
EXTRA_RESULTS(0x30ae2c, 24)
GFUNC(0x30ae2c, float, sub_30AE2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t2{}, t4{}, t6{}, t9{};
    float t10{}, t11{}, t12{}, t14{}, t15{}, t8{};
    t2 = (u32)sub_3175E4(0, 0);
    t4 = *G<u8>(*G<u32>(r0 + 4) + 0x1ce);
    r6 = r0;
    r4 = r1;
    r8 = 0x540af8;
    r2 = (u32)(s32)(s16)t2;
    r14 = 0;
    r7 = (u32)((s32)t2 >> 0x10);
    r5 = (u32)((s32)(u32)(s32)(s16)t2 >> 1);
    r1 = t4;
    r0 = (u32)((s32)(u32)((s32)t2 >> 0x10) >> 1);
    if (t4 == 0) goto L_30aebc;
    t6 = (u32)sub_3175E4(0, 1);
    *G<float>(r4) = *G<float>(r4) - (float)(s32)r5;
    t8 = *G<float>(r4 + 4);
    *G<float>(r4 + 4) = -t8 + (float)(s32)(r7 + (u32)((s32)t6 >> 0x11));
    t9 = *G<u32>(r6 + 4);
    t10 = *G<float>(t9 + 0xdc);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f0 = (-t8 + (float)(s32)(r7 + (u32)((s32)t6 >> 0x11))) + t10;
    f1 = t10;
    f2 = t8;
L_30aeb0:
    *G<float>(r4 + 4) = f0;
    t11 = *G<float>(r4);
    t12 = *G<float>(r4 + 4);
    return (xr.s1 = t12, xr.s2 = *G<float>(r4 + 8), t11);
L_30aebc:
    t14 = *G<float>(r4);
    t15 = *G<float>(r4 + 4);
    *G<float>(r4) = t14 - (float)(s32)r5;
    f0 = -t15 + (float)(s32)r0;
    f1 = (float)(s32)r0;
    f2 = t14 - (float)(s32)r5;
    f3 = t15;
    f4 = (float)(s32)r5;
    goto L_30aeb0;
}

// 0x30af88: machine-generated draft
GFUNC(0x30af88, u32, sub_30AF88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    float f1{}, f2{}, f3{};
    u32 t27{}, t28{}, t29{}, t4{}, t5{}, t6{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t7{}, t8{}, t9{};
    bool cnd_30aff8{}, cnd_30b014{}, cnd_30b030{};
    t1 = *G<float>(r1 + 8);
    t2 = *G<float>(r1);
    t3 = *G<float>(r1 + 4);
    t4 = (!((t2 * 40.7436637878418f) < 0.0f) ? 0 : (((t2 * 40.7436637878418f) < 0.0f) ? 1 : r4));
    t5 = (!((t3 * 40.7436637878418f) < 0.0f) ? 0 : (((t3 * 40.7436637878418f) < 0.0f) ? 1 : r5));
    t6 = (!((t1 * 40.7436637878418f) < 0.0f) ? 0 : (((t1 * 40.7436637878418f) < 0.0f) ? 1 : r6));
    f2 = fabsf((t1 * 40.7436637878418f));
    f3 = 65536.0f;
    f0 = fabsf((t2 * 40.7436637878418f));
    f1 = fabsf((t3 * 40.7436637878418f));
    r1 = 0x47800000;
    r4 = t4;
    r3 = f2u(fabsf((t2 * 40.7436637878418f)));
    r5 = t5;
    r6 = t6;
    if ((s32)f2u(fabsf((t2 * 40.7436637878418f))) >= (s32)0x47800000) {
    L_30aff8:
        cnd_30aff8 = (s32)f2u((f0 - f3)) >= (s32)r1;
        r3 = f2u((f0 - f3));
        f0 = f0 - f3;
        if (cnd_30aff8) goto L_30aff8;
    }
    r3 = f2u(f1);
    if ((s32)f2u(f1) >= (s32)r1) {
    L_30b014:
        cnd_30b014 = (s32)f2u((f1 - f3)) >= (s32)r1;
        r3 = f2u((f1 - f3));
        f1 = f1 - f3;
        if (cnd_30b014) goto L_30b014;
    }
    r3 = f2u(f2);
    if ((s32)f2u(f2) >= (s32)r1) {
    L_30b030:
        cnd_30b030 = (s32)f2u((f2 - f3)) >= (s32)r1;
        r3 = f2u((f2 - f3));
        f2 = f2 - f3;
        if (cnd_30b030) goto L_30b030;
    }
    t7 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
    t8 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
    t9 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4));
    t10 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
    t11 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4));
    t12 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4));
    t13 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
    t14 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
    t15 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
    t16 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
    t17 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
    t18 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
    t19 = ((r4 != 0) ? -(t11 + (f0 - (float)(u32)(u16)ftou(f0)) * t13) : (t11 + (f0 - (float)(u32)(u16)ftou(f0)) * t13));
    t20 = ((r5 != 0) ? -(t12 + (f1 - (float)(u32)(u16)ftou(f1)) * t15) : (t12 + (f1 - (float)(u32)(u16)ftou(f1)) * t15));
    t21 = ((r6 != 0) ? -(t9 + (f2 - (float)(u32)(u16)ftou(f2)) * t17) : (t9 + (f2 - (float)(u32)(u16)ftou(f2)) * t17));
    t22 = (t8 + (f0 - (float)(u32)(u16)ftou(f0)) * t14) * (t10 + (f2 - (float)(u32)(u16)ftou(f2)) * t18);
    t23 = (t10 + (f2 - (float)(u32)(u16)ftou(f2)) * t18) * (t7 + (f1 - (float)(u32)(u16)ftou(f1)) * t16);
    *G<float>(r0 + 0x20) = -t20;
    t24 = (t8 + (f0 - (float)(u32)(u16)ftou(f0)) * t14) * (t7 + (f1 - (float)(u32)(u16)ftou(f1)) * t16);
    *G<float>(r0) = t23;
    *G<float>(r0 + 0x10) = t21 * (t7 + (f1 - (float)(u32)(u16)ftou(f1)) * t16);
    t25 = (t19 * (t10 + (f2 - (float)(u32)(u16)ftou(f2)) * t18)) * t20 - ((t8 + (f0 - (float)(u32)(u16)ftou(f0)) * t14) * t21);
    t26 = ((t8 + (f0 - (float)(u32)(u16)ftou(f0)) * t14) * t21) * t20 - (t19 * (t10 + (f2 - (float)(u32)(u16)ftou(f2)) * t18));
    *G<float>(r0 + 4) = t25;
    *G<float>(r0 + 0x18) = t26;
    *G<float>(r0 + 8) = (t19 * t21) + t22 * t20;
    *G<float>(r0 + 0x14) = t22 + (t19 * t21) * t20;
    *G<float>(r0 + 0x24) = t19 * (t7 + (f1 - (float)(u32)(u16)ftou(f1)) * t16);
    *G<float>(r0 + 0x28) = t24;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    t27 = *G<u32>(r2);
    t28 = *G<u32>(r2 + 4);
    t29 = *G<u32>(r2 + 8);
    *G<u32>(r0 + 0xc) = t27;
    *G<u32>(r0 + 0x2c) = t29;
    *G<u32>(r0 + 0x1c) = t28;
    *G<u32>(r0 + 0x3c) = *G<u32>(r0 + 0x3c) | 0x800;
    return r0;
}

// 0x30b1b0: machine-generated draft
GFUNC(0x30b1b0, u32, sub_30B1B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t9{};
    float t4{};
    t1 = *G<u32>(r1);
    r5 = r0;
    r2 = 0x3727c5ac;
    r4 = r1;
    r0 = t1;
    if ((s32)t1 < (s32)0x3727c5ac) {
        r3 = r2 | (r2 << 0x1a);
        if (r0 < (r2 | (r2 << 0x1a))) {
            t2 = *G<u32>(r4 + 4);
            r1 = t2;
            if ((s32)t2 < (s32)r2) {
                if (r1 < r3) {
                    t3 = *G<u32>(r4 + 8);
                    r1 = t3;
                    if ((s32)t3 < (s32)r2) {
                        if (r1 < r3) goto L_30b248;
                    }
                }
            }
        }
    }
    t4 = subf_31548C(r4);
    *G<float>(r5) = *G<float>(r4) * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r5 + 4) = *G<float>(r4 + 4) * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r5 + 8) = *G<float>(r4 + 8) * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    return 0;
L_30b248:
    *G<u32>(r5) = r0;
    *G<u32>(r5 + 4) = *G<u32>(r4 + 4);
    t9 = *G<u32>(r4 + 8);
    *G<u32>(r5 + 8) = t9;
    return t9;
}

// 0x30b26c: machine-generated draft
GFUNC(0x30b26c, u32, sub_30B26C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_30b2f0{}, cnd_30b368{};
    if (r1 == 0xf) return ((r1 == 0xf) ? 0 : r0);
    r0 = ((r1 == 0xf) ? 0 : r0);
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
    L_30b28c:
        t2 = *G<u16>(r0);
        if (t2 <= r1) { t3 = *G<u16>(r0 + 2); }
        r3 = ((t2 <= r1) ? t3 : t2);
        if (!((t2 > r1) || (r1 > ((t2 <= r1) ? t3 : t2)))) {
            t4 = *G<u16>(r0 + 4);
            r3 = t4;
            r5 = 0xffff;
            if (t4 != 0) {
                if (r3 == 1) goto L_30b2dc;
                if (r3 != 2) goto L_30b374;
                goto L_30b2f0;
            }
            t5 = *G<u16>(r0);
            t6 = *G<u16>(r0 + 0xc);
            r3 = t5;
            r0 = (u32)(u16)(t6 + (r1 - t5));
            r1 = r1 - t5;
            goto L_30b334;
        L_30b2dc:
            t7 = *G<u16>(r0);
            t8 = *G<u16>((r0 + ((r1 - t7) << 1)) + 0xc);
            r3 = t7;
            r1 = r1 - t7;
            r0 = t8;
            goto L_30b334;
        L_30b2f0:
            t9 = *G<u16>(r0 + 0xc);
            cnd_30b2f0 = (r0 + 0xe) > (((r0 + 0xc) + (t9 << 2)) - 2);
            r12 = t9;
            r3 = r0 + 0xe;
            r0 = ((r0 + 0xc) + (t9 << 2)) - 2;
            if (cnd_30b2f0) goto L_30b374;
        L_30b308:
            t10 = r3 + ((u32)((s32)((u32)((s32)(r0 - r3) >> 2) + ((u32)((s32)(r0 - r3) >> 2) >> 0x1f)) >> 1) << 2);
            t11 = *G<u16>(t10);
            r12 = t10;
            r6 = t11;
            r0 = ((t11 > r1) ? (t10 - 4) : r0);
            r3 = ((t11 < r1) ? (t10 + 4) : r3);
            if (t11 != r1) goto L_30b350;
            r0 = *G<u16>(r12 + 2);
        L_30b334:
            if (r0 == r5) goto L_30b374;
            if (r2 != 0) { *G<u8>(r2) = ((r2 != 0) ? 1 : r1); }
            return r0;
        L_30b350:
            if (r3 <= r0) goto L_30b308;
        } else {
            t13 = *G<u32>(r0 + 8);
            r0 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r4);
                cnd_30b368 = (r0 + t14) != 0;
                r3 = t14;
                r0 = r0 + t14;
                if (cnd_30b368) goto L_30b28c;
            }
        }
    }
L_30b374:
    if (r2 != 0) { *G<u8>(r2) = ((r2 != 0) ? 0 : r0); }
    return *G<u16>(*G<u32>(r4 + 8) + 2);
}

// 0x30b394: machine-generated draft
GFUNC(0x30b394, u32, sub_30B394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t9{};
    u64 t3{};
    bool cnd_30b3d4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(t2 - t1);
    t4 = ((t2 > t1) ? (((u32)((s32)(u32)(t3 >> 32) >> 3) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) & 1) : (u32)(t3 >> 32));
    t5 = (s32)(((u32)((s32)(u32)(t3 >> 32) >> 3) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + 1) <= (s32)(((t2 <= t1) ? 0 : t4) + 1);
    r1 = t1;
    r2 = ((u32)((s32)(u32)(t3 >> 32) >> 3) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + 1;
    r4 = r0;
    r3 = 0x2aaaaaab;
    r0 = ((t2 <= t1) ? 0 : t4) + 1;
    if (t5 == 0) {
    L_30b3d4:
        cnd_30b3d4 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_30b3d4) goto L_30b3d4;
    }
    *G<u32>(r4 + 8) = r1;
    t6 = *G<u32>(r4);
    r0 = t6;
    if (!((t6 == 0) || (r1 == 0))) {
        t9 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t9;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x30b40c: machine-generated draft
// not decompiled yet: sub_3154A4, sub_317A5C
GFUNC(0x30b40c, u32, sub_30B40C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t16{}, t17{}, t19{}, t24{}, t25{}, t27{}, t28{}, t30{}, t4{}, t5{}, t6{}, t7{};
    float t20{}, t21{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x110);
    t4 = vcallx(t1, 4, *G<u32>(*G<u32>(t1) + 0x10), r2, r3, f0, f1);
    *G<u32>(r0 + 0x178) = 0;
    *G<u32>(r0 + 0x17c) = 0;
    *G<u32>(r0 + 0x180) = 0;
    *G<u32>(r0 + 0x184) = 0;
    *G<u8>(r0 + 0x18a) = 0;
    *G<u8>(r0 + 0x18b) = 0;
    *G<u8>(r0 + 0x18c) = 0;
    t5 = *G<u32>(r0 + 0x110);
    t6 = *G<u16>(t5 + 0x1c);
    t7 = *G<u16>(t5 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r9 = (((s32)0 >= (s32)t6) ? (0 - t6) : 0);
    r6 = t6;
    r8 = t7;
    r7 = t6;
    r0 = t5;
    if ((s32)0 < (s32)t6) {
        *G<u32>(fr + 0) = (u32)(u16)(*G<u8>(r4 + 0x18d) + (r6 - r5));
        t11 = vcallx(r0, 5, 0, r5 + r6, (u32)(u16)r8, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r7 = r5;
        r2 = 0;
        r0 = t11;
        r14 = 0;
    }
    *G<u32>(fr + 0) = (u32)(u16)(*G<u8>(r4 + 0x18d) + r7);
    t16 = vcallx(*G<u32>(r4 + 0x110), 5, 0, r9, (u32)(u16)r8, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = (float)(s32)r5;
    *G<float>(fr + 0x14) = 0.0f;
    t17 = (u32)sub_3154A4(r4 + 0x16c, fr + 0xc, fr + 0);
    t19 = *G<u32>(*G<u32>(r4 + 0x108) + 0xc);
    t20 = *G<float>(t19 + 0x48);
    t21 = *G<float>(t19 + 0x4c);
    *G<float>(fr + 4) = (float)(s32)(u32)((s32)((u32)(u16)ftos(t20) | (ftos(t21) << 0x10)) >> 0x10) + *G<float>(fr + 4);
    t24 = (u32)sub_317A5C(*G<u32>(r4 + 0x10c), fr + 0);
    t25 = xr.r1;
    r0 = t24;
    r3 = 0;
    r2 = 0;
    r1 = t25;
    r14 = 0;
    f16 = 0.0f;
    if ((s32)r5 > (s32)r6) {
        t27 = *G<u16>(*G<u32>(r4 + 0x110) + 0xe);
        r0 = t27;
        r5 = r5 - t27;
    }
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = (float)(s32)r5;
    *G<float>(fr + 8) = f16;
    t28 = (u32)sub_3154A4(r4 + 0x16c, fr + 0, fr + 0xc);
    t30 = (u32)sub_317A5C(*G<u32>(r4 + 0x108), fr + 0xc);
    return t30;
}

// 0x30b454: machine-generated draft
// not decompiled yet: sub_3154A4, sub_317A5C
EXTRA_RESULTS(0x30b454, 2)
GFUNC(0x30b454, u32, sub_30B454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t13{}, t15{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t3{}, t7{};
    float t16{}, t17{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x110);
    t2 = *G<u16>(t1 + 0x1c);
    t3 = *G<u16>(t1 + 0xc);
    r4 = r0;
    r5 = r1;
    r9 = (((s32)r1 >= (s32)t2) ? (r1 - t2) : 0);
    r6 = t2;
    r8 = t3;
    r7 = t2;
    r0 = t1;
    if ((s32)r1 < (s32)t2) {
        *G<u32>(fr + 0) = (u32)(u16)(*G<u8>(r4 + 0x18d) + (r6 - r5));
        t7 = vcallx(r0, 5, 0, r5 + r6, (u32)(u16)r8, f0, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r7 = r5;
        r2 = 0;
        r0 = t7;
        r14 = 0;
    }
    *G<u32>(fr + 0) = (u32)(u16)(*G<u8>(r4 + 0x18d) + r7);
    t12 = vcallx(*G<u32>(r4 + 0x110), 5, 0, r9, (u32)(u16)r8, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = (float)(s32)r5;
    *G<float>(fr + 0x14) = 0.0f;
    t13 = (u32)sub_3154A4(r4 + 0x16c, fr + 0xc, fr + 0);
    t15 = *G<u32>(*G<u32>(r4 + 0x108) + 0xc);
    t16 = *G<float>(t15 + 0x48);
    t17 = *G<float>(t15 + 0x4c);
    *G<float>(fr + 4) = (float)(s32)(u32)((s32)((u32)(u16)ftos(t16) | (ftos(t17) << 0x10)) >> 0x10) + *G<float>(fr + 4);
    t20 = (u32)sub_317A5C(*G<u32>(r4 + 0x10c), fr + 0);
    t21 = xr.r1;
    r0 = t20;
    r3 = 0;
    r2 = 0;
    r1 = t21;
    r14 = 0;
    f16 = 0.0f;
    if ((s32)r5 > (s32)r6) {
        t23 = *G<u16>(*G<u32>(r4 + 0x110) + 0xe);
        r0 = t23;
        r5 = r5 - t23;
    }
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = (float)(s32)r5;
    *G<float>(fr + 8) = f16;
    t24 = (u32)sub_3154A4(r4 + 0x16c, fr + 0, fr + 0xc);
    t26 = (u32)sub_317A5C(*G<u32>(r4 + 0x108), fr + 0xc);
    t27 = xr.r1;
    return (xr.r1 = t27, t26);
}

// 0x30b5b0: machine-generated draft
// not decompiled yet: sub_147644, sub_147828, sub_147984
GFUNC(0x30b5b0, u32, sub_30B5B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    u32 sv_30b628_r1{}, t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_30b644{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(r1);
    t4 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 8) + t2) : (t1 + 8)));
    r2 = t4 + 0x1c;
    r3 = 0;
    r12 = ((t3 != 0x20000004) ? r1 : t3);
    if (t3 == 0x20000004) goto L_30b610;
L_30b5e0:
    if (r12 == 0) { *G<u32>(r2) = r3; }
    if (r12 != 0) { *G<u32>(r2) = ((r12 != 0) ? (r12 - r2) : r12); }
    t5 = *G<u32>(r0);
    t6 = *G<u32>(t5);
    r12 = ((r12 != 0) ? (r12 - r2) : r12);
    r0 = t5;
    r2 = t6;
    if (t6 != 0x80000000) goto L_30b670;
    t7 = *G<u32>(r1);
    r2 = t7;
    if (t7 != 0x20000004) goto L_30b638;
    goto L_30b628;
L_30b610:
    t8 = *G<u32>(r1 + 0x1c);
    t9 = ((t8 == 0) ? r3 : ((t8 != 0) ? ((r1 + 0x1c) + t8) : (r1 + 0x1c)));
    r14 = t8;
    r12 = t9;
    goto L_30b5e0;
L_30b628:
    t10 = *G<u32>(r1 + 0x1c);
    r2 = t10;
    sv_30b628_r1 = ((t10 != 0) ? (t10 + (r1 + 0x1c)) : r3);
    r3 = ((t10 != 0) ? (t10 + (r1 + 0x1c)) : r3);
    r1 = sv_30b628_r1;
L_30b638:
    t11 = *G<u32>(r1);
    r2 = t11;
    if (t11 != 0x20000009) {
        cnd_30b644 = (r2 - 0x10) == 0x20000001;
        r2 = r2 - 0x20000011;
        if (!(cnd_30b644)) {
            if (r2 != 0x10) goto L_30b670;
            return sub_147984(r0, r1);
        }
        return sub_147828(r0, r1);
    }
    return sub_147644(r0, r1);
L_30b670:
    return r0;
}

// 0x30b674: machine-generated draft
GFUNC(0x30b674, u32, sub_30B674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1 + 4);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 4) + t2) : (t1 + 4)));
    t4 = *G<u32>(t3 + 0x48);
    *G<u32>(r0 + 4) = t3 + 0x10;
    *G<u32>(r0) = t4;
    return r0;
}

// 0x30b69c: machine-generated draft
// not decompiled yet: sub_30B7A0, sub_30B7FC
GFUNC(0x30b69c, u32, sub_30B69C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t9{};
    t1 = *G<u32>(r1 + 0x3c);
    *G<u32>(r1 + 0x3c) = t1 & 0xbfffffff;
    t2 = *G<u8>(r0 + 0x5b);
    t3 = ((t2 == 0) ? (((t2 != 0) ? ((t1 & 0xbfffffff) | 8) : (t1 & 0xbfffffff)) & 0xfffffff7) : ((t2 != 0) ? ((t1 & 0xbfffffff) | 8) : (t1 & 0xbfffffff)));
    *G<u32>(r1 + 0x3c) = t3;
    t4 = *G<u8>(r0 + 0x5c);
    t5 = *G<u32>(r1 + 0x3c);
    t6 = ((t4 == 0) ? (((t4 != 0) ? (t5 | 0x10) : t5) & 0xffffffef) : ((t4 != 0) ? (t5 | 0x10) : t5));
    *G<u32>(r1 + 0x3c) = t6;
    t7 = *G<u8>(r0 + 0x5d);
    *G<u32>(r1 + 0x3c) = ((t7 == 0) ? (t6 & 0xfffffffb) : ((t7 != 0) ? (t6 | 4) : t7));
    t8 = *G<u32>(r1 + 0x3c);
    r4 = r1;
    r2 = t2;
    r0 = 8 & ~t8;
    r1 = t8;
    if ((8 & ~t8) != 0) {
        *G<u32>(r4 + 0x3c) = r1 & 0xfffff9ff;
        t9 = *G<float>(r4 + 0x34);
        t10 = *G<float>(r4 + 0x30);
        r1 = r1 & 0xfffff9ff;
        f1 = t9;
        f0 = t10;
        r0 = r4 + 0x30;
        if (t10 == t9) {
            t11 = *G<float>(r0 + 8);
            f1 = t11;
            if (f0 == t11) {
                *G<u32>(r4 + 0x3c) = r1 | 0x400;
                t12 = *G<u32>(r0);
                if (t12 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t12 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t12); }
                r0 = ((t12 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t12);
                r2 = r4;
                r1 = r1 | 0x400;
            }
        }
    }
    t13 = (u32)sub_30B7FC(r4);
    t14 = (u32)sub_30B7A0(r4);
    t15 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x3c) = t15 & 0xffffff9f;
    r0 = r4;
    r1 = t15 & 0xffffff9f;
    r2 = 0x180 & ~(t15 & 0xffffff9f);
    r14 = 0;
    if ((0x180 & ~(t15 & 0xffffff9f)) == 0) {
        *G<u32>(r0 + 0x3c) = r1 | 0x40;
        t16 = (((0x200 & ~(r1 | 0x40)) == 0) ? ((r1 | 0x40) | 0x20) : (r1 | 0x40));
        if ((0x200 & ~(r1 | 0x40)) == 0) { *G<u32>(r0 + 0x3c) = t16; }
        r2 = 0x200 & ~(r1 | 0x40);
        r1 = t16;
    }
    return r0;
}

// 0x30b76c: machine-generated draft
GFUNC(0x30b76c, u32, sub_30B76C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x3c);
    *G<u32>(r0 + 0x3c) = t1 & 0xffffff9f;
    r1 = t1 & 0xffffff9f;
    r2 = 0x180 & ~(t1 & 0xffffff9f);
    if ((0x180 & ~(t1 & 0xffffff9f)) == 0) {
        *G<u32>(r0 + 0x3c) = r1 | 0x40;
        t2 = (((0x200 & ~(r1 | 0x40)) == 0) ? ((r1 | 0x40) | 0x20) : (r1 | 0x40));
        if ((0x200 & ~(r1 | 0x40)) == 0) { *G<u32>(r0 + 0x3c) = t2; }
        r2 = 0x200 & ~(r1 | 0x40);
        r1 = t2;
    }
    return r0;
}

// 0x30b7a0: machine-generated draft
GFUNC(0x30b7a0, u32, sub_30B7A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t5{};
    float t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x3c);
    r1 = t1;
    r2 = 4 & ~t1;
    if ((4 & ~t1) != 0) {
        t2 = *G<float>(r0 + 0xc);
        f1 = t2;
        f0 = 0.0f;
        if (t2 == 0.0f) {
            t3 = *G<float>(r0 + 0x1c);
            if (t3 == f0) { t4 = *G<float>(r0 + 0x2c); }
            t5 = (((t3 == f0) && ((t3 == f0) && (((t3 == f0) ? t4 : t3) == f0))) ? (r1 | 0x100) : r1);
            if ((t3 == f0) && ((t3 == f0) && (((t3 == f0) ? t4 : t3) == f0))) { *G<u32>(r0 + 0x3c) = t5; }
            f1 = ((t3 == f0) ? t4 : t3);
            r2 = r0;
            r1 = t5;
            if ((t3 == f0) && ((t3 == f0) && (((t3 == f0) ? t4 : t3) == f0))) goto L_30b7f4;
        }
        *G<u32>(r0 + 0x3c) = r1 & 0xfffffeff;
        r1 = r1 & 0xfffffeff;
    }
L_30b7f4:
    return r0;
}

// 0x30b7fc: machine-generated draft
GFUNC(0x30b7fc, u32, sub_30B7FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x3c);
    r1 = t1;
    r2 = 0x10 & ~t1;
    if ((0x10 & ~t1) != 0) {
        t2 = *G<u32>(r0);
        r2 = t2;
        if (t2 == 0x3f800000) {
            t3 = *G<u32>(r0 + 0x14);
            r2 = t3;
            r1 = ((t3 == 0x3f800000) ? (r1 | 0x80) : r1);
            if (t3 == 0x3f800000) goto L_30b82c;
        }
        r1 = r1 & 0xffffff7f;
    L_30b82c:
        *G<u32>(r0 + 0x3c) = r1;
    }
    return r0;
}

// 0x30b834: machine-generated draft
// not decompiled yet: sub_30B454, sub_311638, sub_321E1C
EXTRA_RESULTS(0x30b834, 2)
GFUNC(0x30b834, u32, sub_30B834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t11{}, t12{};
    t1 = *G<u8>(r0 + 0x18c);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        if (r0 != 1) goto L_30b938;
    } else {
        t2 = *G<u8>(r4 + 0x18a);
        t3 = *G<u8>(r4 + 0x189);
        r0 = t2 + 1;
        r1 = t3;
        if ((t2 + 1) < t3) {
            t4 = *G<u32>(r4 + 0x180);
            *G<u8>(r4 + 0x18a) = r0;
            *G<u32>(r4 + 0x180) = t4 - 1;
            r1 = t4 - 1;
            goto L_30b950;
        }
        t5 = *G<u8>(r4 + 0x188);
        t6 = *G<u32>(r4 + 0x17c);
        *G<u8>(r4 + 0x168) = t5;
        *G<u32>(r4 + 0x164) = t6;
        *G<float>(r4 + 0x148) = 0.0f;
        *G<float>(r4 + 0x14c) = 1.0f;
        *G<float>(r4 + 0x154) = 0.10000000149011612f;
        *G<float>(r4 + 0x15c) = 0.0f;
        *G<u8>(r4 + 0x160) = 0;
        *G<float>(r4 + 0x158) = 0.0f;
        *G<u32>(r4 + 0x150) = r4 + 0x13c;
        *G<u32>(r4 + 0x144) = 1;
        *G<u8>(r4 + 0x161) = 0;
        *G<u8>(r4 + 0x18c) = 1;
        f0 = 0.0f;
        r0 = t5;
        r1 = r4 + 0x13c;
        f3 = 0.0f;
        f2 = 1.0f;
        f1 = 0.10000000149011612f;
        f4 = 0.0f;
        r2 = 0;
        r12 = 1;
    }
    t9 = (u32)sub_311638(r4 + 0x140, 0, 0, 0, *G<float>(*G<u32>(0x5408d4)));
    t10 = *G<u8>(r4 + 0x168);
    t11 = *G<float>(r4 + 0x164);
    t12 = *G<float>(r4 + 0x13c);
    *G<u32>(r4 + 0x17c) = ftos(((float)(s32)f2u(t11) + (float)t10 * t12));
    t15 = (u32)sub_321E1C(ftos(((float)(s32)f2u(t11) + (float)t10 * t12)), *G<u16>(*G<u32>(r4 + 0x110) + 0xe));
    t16 = xr.r1;
    *G<u32>(r4 + 0x17c) = t16;
    t17 = (u32)sub_30B454(r4, t16, 0, 0, u2f(ftos(((float)(s32)f2u(t11) + (float)t10 * t12))));
    t18 = xr.r1;
    t19 = *G<u32>(r4 + 0x144);
    r0 = t19;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_30b940;
L_30b938:
    return (xr.r1 = r1, 0);
L_30b940:
    t20 = *G<u32>(r4 + 0x180);
    *G<u8>(r4 + 0x18c) = r5;
    *G<u32>(r4 + 0x180) = t20 - 1;
    r0 = t20 - 1;
L_30b950:
    return (xr.r1 = r1, 1);
}

// 0x30b968: machine-generated draft
// not decompiled yet: sub_30EF8C
GFUNC(0x30b968, u32, sub_30B968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(r0 + 0x3d);
    t2 = *G<u16>(r0 + 0x3a);
    t3 = *G<u16>((r0 + (t1 << 1)) + 0x48);
    *G<u16>(r0 + 0x3a) = t2 + t3;
    t4 = *G<u32>(r0 + 0x88);
    r4 = r0;
    r2 = t4;
    r1 = r0 + (t1 << 1);
    r3 = t3;
    r0 = t1;
    if ((t4 & 2) == 0) {
        t5 = *G<u8>(r4 + 0xe7);
        r2 = t5 - 1;
        if ((t5 - 1) >= 2) {
            t6 = *G<u16>(r4 + 0x44);
            t7 = *G<u16>(r1 + 0x48);
            *G<u16>(r4 + 0x44) = t7 + t6;
            r2 = t6;
            r1 = t7 + t6;
        }
    }
    *G<u8>(r4 + 0x41) = *G<u8>(r4 + 0x41) & 0xffffffef;
    *G<u8>(r4 + 0x3d) = r0 + 1;
    t9 = (u32)sub_30EF8C(r4);
    t10 = *G<u8>(r4 + 0x41);
    *G<u16>(r4 + 0x38) = t9;
    *G<u8>(r4 + 0x41) = t10 & 0xffffffbf;
    return t10 & 0xffffffbf;
}

// 0x30b9e4: machine-generated draft
// not decompiled yet: sub_30B26C
GFUNC(0x30b9e4, u32, sub_30B9E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_30ba48{};
    if (r1 == 0xf) return ((r1 == 0xf) ? 0 : r0);
    r0 = ((r1 == 0xf) ? 0 : r0);
    t1 = (u32)sub_30B26C(r0, r1, 0);
    t2 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r2 = 0;
    r1 = t2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
    L_30ba0c:
        t3 = *G<u16>(r1);
        if (t3 <= r0) { t4 = *G<u16>(r1 + 2); }
        r2 = ((t3 <= r0) ? t4 : t3);
        if (!((t3 > r0) || (r0 > ((t3 <= r0) ? t4 : t3)))) {
            t5 = *G<u16>(r1);
            r2 = t5;
            r0 = (((u32)(u16)(r0 - t5) + ((u32)(u16)(r0 - t5) << 1)) + r1) + 8;
            goto L_30ba58;
        }
        t6 = *G<u32>(r1 + 4);
        r1 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r4);
            cnd_30ba48 = (r1 + t7) != 0;
            r2 = t7;
            r1 = r1 + t7;
            if (cnd_30ba48) goto L_30ba0c;
        }
    }
    r0 = 0;
L_30ba58:
    t8 = (u32)(s32)*G<s8>(r0 + 2);
    return t8;
}

// 0x30ba60: machine-generated draft
// not decompiled yet: sub_30B26C
GFUNC(0x30ba60, u32, sub_30BA60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t25{}, t26{}, t3{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t58{}, t59{}, t6{}, t61{}, t7{}, t8{}, t9{};
    float t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{};
    bool cnd_30bb08{}, cnd_30bb80{}, cnd_30bbd0{}, cnd_30bbdc{}, cnd_30bc44{}, cnd_30bca8{}, cnd_30bcb4{}, cnd_30bd04{}, cnd_30bd54{}, cnd_30bd60{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    t1 = *G<u32>(fr + 0x50);
    r5 = r0;
    r10 = r1;
    r4 = r3;
    r0 = ((r2 == 0xf) ? 0 : t1);
    r1 = r2;
    if (r2 != 0xf) {
        t2 = (u32)(s32)*G<s8>(r5 + 0x14);
        *G<u32>(fr + 0x50) = r0 + t2;
        t3 = (u32)sub_30B26C(r5, r1, 0);
        t4 = *G<u32>(r5 + 0xc);
        t5 = *G<u8>(t4 + 1);
        t6 = *G<u8>(t4);
        *G<u32>(fr + 0) = t5;
        t7 = *G<u16>(t4 + 2);
        t8 = *G<u32>(r5 + 0x10);
        r2 = t4;
        r0 = t8;
        r1 = t3;
        r3 = 0;
        r14 = 0;
        r6 = t6;
        r7 = ((t7 * t3) + t4) + 8;
        if (t8 != 0) {
        L_30bacc:
            t9 = *G<u16>(r0);
            if (t9 <= r1) { t10 = *G<u16>(r0 + 2); }
            r3 = ((t9 <= r1) ? t10 : t9);
            if (!((t9 > r1) || (r1 > ((t9 <= r1) ? t10 : t9)))) {
                t11 = *G<u16>(r0);
                r3 = t11;
                r0 = (r0 + ((u32)(u16)(r1 - t11) + ((u32)(u16)(r1 - t11) << 1))) + 8;
                r1 = (u32)(u16)(r1 - t11) + ((u32)(u16)(r1 - t11) << 1);
                goto L_30bb18;
            }
            t12 = *G<u32>(r0 + 4);
            r0 = t12;
            if (t12 != 0) {
                t13 = *G<u32>(r5);
                cnd_30bb08 = (r0 + t13) != 0;
                r3 = t13;
                r0 = r0 + t13;
                if (cnd_30bb08) goto L_30bacc;
            }
        }
        r0 = 0;
    L_30bb18:
        *G<u32>(fr + 4) = r0;
        t14 = (u32)(s32)*G<s8>(r0);
        t15 = *G<u8>(r2 + 6);
        r1 = t14;
        r0 = t15;
        r8 = t14 + r4;
        if (t15 != 2) {
            if (r0 == 3) goto L_30bbf0;
            if (r0 != 4) goto L_30bd70;
            goto L_30bcc8;
        }
        *G<u32>(fr + 8) = *G<u32>(0x30bd80);
        t17 = *G<u32>(fr + 0);
        t18 = *G<u8>(r7);
        r0 = t17;
        r4 = 0;
        r11 = 0;
        r9 = t18;
        if ((s32)t17 <= (s32)0) goto L_30bd70;
    L_30bb68:
        r5 = 0;
        if ((s32)r6 > (s32)0) {
            t19 = *G<u32>(fr + 0x50);
            *G<u32>(fr + 0xc) = t19 + r11;
            r0 = t19 + r11;
        L_30bb80:
            t20 = *G<u8>((fr + 8) + r4);
            cnd_30bb80 = ((r4 + 1) & 0xff) != 4;
            r0 = t20 & r9;
            r1 = (3 - r4) << 1;
            r2 = r4 + 1;
            r3 = lsrr((t20 & r9), ((3 - r4) << 1));
            r4 = (r4 + 1) & 0xff;
            if (!(cnd_30bb80)) {
                r9 = *G<u8>(r7 + 1);
                r7 = r7 + 1;
                r4 = 0;
            }
            if (r3 != 0) {
                t25 = vcallx(r10, 2, r8 + r5, *G<u32>(fr + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t25;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_30bbd0 = (s32)(r5 + 1) < (s32)r6;
            r5 = r5 + 1;
            if (cnd_30bbd0) goto L_30bb80;
        }
        t26 = *G<u32>(fr + 0);
        cnd_30bbdc = (s32)(r11 + 1) < (s32)t26;
        r0 = t26;
        r11 = r11 + 1;
        if (cnd_30bbdc) goto L_30bb68;
        goto L_30bd70;
    L_30bbf0:
        t27 = *G<float>(0x4a118c);
        t28 = *G<float>(0x4a1190);
        t29 = *G<float>(0x4a1194);
        t30 = *G<float>(0x4a1198);
        t31 = *G<float>(0x4a119c);
        t32 = *G<float>(0x4a11a0);
        t33 = *G<float>(0x4a11a4);
        t34 = *G<float>(0x4a11a8);
        *G<float>(fr + 8) = t27;
        *G<float>(fr + 0xc) = t28;
        *G<float>(fr + 0x10) = t29;
        *G<float>(fr + 0x14) = t30;
        *G<float>(fr + 0x18) = t31;
        *G<float>(fr + 0x1c) = t32;
        *G<float>(fr + 0x20) = t33;
        *G<float>(fr + 0x24) = t34;
        t35 = *G<u8>(r7);
        t36 = *G<u8>(r7 + 1);
        t37 = *G<u8>(r7 + 2);
        t38 = *G<u32>(fr + 0);
        r0 = t38;
        r4 = 0;
        r11 = 0;
        f0 = t27;
        f1 = t28;
        f2 = t29;
        f3 = t30;
        f4 = t31;
        f5 = t32;
        f6 = t33;
        f7 = t34;
        r1 = t36;
        r2 = t37;
        r9 = ((t35 << 0x10) | (t36 << 8)) | t37;
        if ((s32)t38 <= (s32)0) goto L_30bd70;
    L_30bc2c:
        r5 = 0;
        if ((s32)r6 > (s32)0) {
            t39 = *G<u32>(fr + 0x50);
            *G<u32>(fr + 0x28) = t39 + r11;
            r0 = t39 + r11;
        L_30bc44:
            t40 = *G<u32>((fr + 8) + (r4 << 2));
            cnd_30bc44 = ((r4 + 1) & 0xff) != 8;
            r0 = t40 & r9;
            r1 = (7 - r4) + ((7 - r4) << 1);
            r2 = r4 + 1;
            r3 = lsrr((t40 & r9), ((7 - r4) + ((7 - r4) << 1)));
            r4 = (r4 + 1) & 0xff;
            if (!(cnd_30bc44)) {
                t41 = *G<u8>(r7 + 3);
                t42 = *G<u8>(r7 + 4);
                t43 = *G<u8>(r7 + 5);
                r0 = (t41 << 0x10) | (t42 << 8);
                r7 = r7 + 3;
                r4 = 0;
                r1 = t42;
                r2 = t43;
                r9 = ((t41 << 0x10) | (t42 << 8)) | t43;
            }
            if (r3 != 0) {
                t47 = vcallx(r10, 2, r8 + r5, *G<u32>(fr + 0x28), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t47;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_30bca8 = (s32)(r5 + 1) < (s32)r6;
            r5 = r5 + 1;
            if (cnd_30bca8) goto L_30bc44;
        }
        t48 = *G<u32>(fr + 0);
        cnd_30bcb4 = (s32)(r11 + 1) < (s32)t48;
        r0 = t48;
        r11 = r11 + 1;
        if (cnd_30bcb4) goto L_30bc2c;
        goto L_30bd70;
    L_30bcc8:
        *G<u32>(fr + 8) = *G<u32>(0x30bd88);
        t50 = *G<u32>(fr + 0);
        t51 = *G<u8>(r7);
        r0 = t50;
        r4 = 0;
        r11 = 0;
        r9 = t51;
        if ((s32)t50 > (s32)0) {
        L_30bcec:
            r5 = 0;
            if ((s32)r6 > (s32)0) {
                t52 = *G<u32>(fr + 0x50);
                *G<u32>(fr + 0xc) = t52 + r11;
                r0 = t52 + r11;
            L_30bd04:
                t53 = *G<u8>((fr + 8) + r4);
                cnd_30bd04 = ((r4 + 1) & 0xff) != 2;
                r0 = t53 & r9;
                r1 = (1 - r4) << 2;
                r2 = r4 + 1;
                r3 = lsrr((t53 & r9), ((1 - r4) << 2));
                r4 = (r4 + 1) & 0xff;
                if (!(cnd_30bd04)) {
                    r9 = *G<u8>(r7 + 1);
                    r7 = r7 + 1;
                    r4 = 0;
                }
                if (r3 != 0) {
                    t58 = vcallx(r10, 2, r8 + r5, *G<u32>(fr + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    r0 = t58;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_30bd54 = (s32)(r5 + 1) < (s32)r6;
                r5 = r5 + 1;
                if (cnd_30bd54) goto L_30bd04;
            }
            t59 = *G<u32>(fr + 0);
            cnd_30bd60 = (s32)(r11 + 1) < (s32)t59;
            r0 = t59;
            r11 = r11 + 1;
            if (cnd_30bd60) goto L_30bcec;
        }
    L_30bd70:
        t61 = (u32)(s32)*G<s8>(*G<u32>(fr + 4) + 2);
        r0 = t61;
    }
    return r0;
}

// 0x30bd8c: machine-generated draft
GFUNC(0x30bd8c, u32, sub_30BD8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0 + 8) + 0x14);
    return t2;
}

// 0x30bd98: machine-generated draft
GFUNC(0x30bd98, u32, sub_30BD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    return ((*G<u32>(t1 + (((r1 << 3) - r1) << 2)) == 0) ? 0 : (t1 + (((r1 << 3) - r1) << 2)));
}

// 0x30bdb0: machine-generated draft
// not decompiled yet: sub_1495F0
EXTRA_RESULTS(0x30bdb0, 8)
GFUNC(0x30bdb0, u32, sub_30BDB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t8{};
    bool cnd_30be14{};
    t1 = *G<u32>(r0 + 0x55c);
    r4 = r1;
    r5 = r0;
    r1 = t1;
    if (t1 != 0) {
        t2 = fcallx(r1, r4, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.s1;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t8;
        r4 = t2;
    }
    t3 = (u32)sub_1495F0(r5);
    r0 = t3;
    r1 = (u32)(u16)r4;
    r14 = 0;
    if (t3 > (u32)(u16)r4) {
        t4 = *G<u32>(r5 + 0x534);
        if ((s32)t4 > (s32)0) { t5 = *G<u32>(r5 + 0x4c4); }
        r1 = t4;
        r0 = 0;
        r3 = (((s32)t4 > (s32)0) ? t5 : r3);
        if ((s32)t4 > (s32)0) {
        L_30bdfc:
            t6 = *G<u32>(r3 + (r0 << 2));
            if (t6 != 0) { t7 = *G<u32>(t6 + 0x9c); }
            r2 = ((t6 == 0) ? 0xffffffff : ((t6 != 0) ? t7 : t6));
            if (((t6 == 0) ? 0xffffffff : ((t6 != 0) ? t7 : t6)) == r4) goto L_30be24;
            cnd_30be14 = (s32)r1 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_30be14) goto L_30bdfc;
        }
    }
    r0 = 0xffffffff;
L_30be24:
    return (xr.s1 = f1, r0);
}

// 0x30be28: machine-generated draft
GFUNC(0x30be28, u32, sub_30BE28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(0x5413d0), 2, r0, r1, 0, f0, f1, 0, 0, f2, f3);
}

// 0x30be4c: machine-generated draft
GFUNC(0x30be4c, u32, sub_30BE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r1 == (r0 + 4)) return r0 + 4;
    r0 = r0 + 4;
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r1 + 0x30);
    t14 = *G<float>(r1 + 0x34);
    t15 = *G<float>(r1 + 0x38);
    t16 = *G<float>(r1 + 0x3c);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    *G<float>(r0 + 0x30) = t13;
    *G<float>(r0 + 0x34) = t14;
    *G<float>(r0 + 0x38) = t15;
    *G<float>(r0 + 0x3c) = t16;
    return r0;
}

// 0x30be54: machine-generated draft
GFUNC(0x30be54, u32, sub_30BE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r1 == r0) return r0;
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r1 + 0x30);
    t14 = *G<float>(r1 + 0x34);
    t15 = *G<float>(r1 + 0x38);
    t16 = *G<float>(r1 + 0x3c);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    *G<float>(r0 + 0x30) = t13;
    *G<float>(r0 + 0x34) = t14;
    *G<float>(r0 + 0x38) = t15;
    *G<float>(r0 + 0x3c) = t16;
    return r0;
}

// 0x30be68: machine-generated draft
// not decompiled yet: sub_321408
GFUNC(0x30be68, u32, sub_30BE68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5b1e70);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e70, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60aebc) = 1.0f;
            *G<float>(0x60aec0) = 0.0f;
            *G<float>(0x60aec4) = 0.0f;
            *G<float>(0x60aec8) = 0.0f;
            *G<float>(0x60aecc) = 0.0f;
            *G<float>(0x60aed0) = 1.0f;
            *G<float>(0x60aed4) = 0.0f;
            *G<float>(0x60aed8) = 0.0f;
            *G<float>(0x60aedc) = 0.0f;
            *G<float>(0x60aee0) = 0.0f;
            *G<float>(0x60aee4) = 1.0f;
            *G<float>(0x60aee8) = 0.0f;
            *G<float>(0x60aeec) = 0.0f;
            *G<float>(0x60aef0) = 0.0f;
            *G<float>(0x60aef4) = 0.0f;
            *G<float>(0x60aef8) = 1.0f;
            r0 = 0x5b1e70;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x60aee0;
        }
    }
    return 0x60aebc;
}

// 0x30bef8: machine-generated draft
GFUNC(0x30bef8, u32, sub_30BEF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_30bff0{}, cnd_30bffc{}, cnd_30c068{}, cnd_30c080{}, cnd_30c0dc{}, cnd_30c104{}, cnd_30c11c{}, cnd_30c178{}, cnd_30c1a0{}, cnd_30c1b8{}, cnd_30c214{}, fc_30c080_ge{}, fc_30c0dc_ge{}, fc_30c11c_ge{}, fc_30c178_ge{}, fc_30c1b8_ge{}, fc_30c214_ge{}, nfc_30c080_ge{}, nfc_30c0dc_ge{}, nfc_30c11c_ge{}, nfc_30c178_ge{}, nfc_30c1b8_ge{}, nfc_30c214_ge{};
    u32 fl_30bef8a{}, fl_30bef8b{}, fl_30bf04a{}, fl_30bf04b{}, fl_30bf10a{}, fl_30bf10b{}, fl_30bf44a{}, fl_30bf44b{}, fl_30c058a{}, fl_30c058b{}, fl_30c068a{}, fl_30c068b{}, fl_30c104a{}, fl_30c104b{}, fl_30c1a0a{}, fl_30c1a0b{};
    fl_30bef8a = r2;
    fl_30bef8b = 8;
    if (r2 <= 8) {
        if (fl_30bef8a != fl_30bef8b) {
            fl_30bf04a = r2;
            fl_30bf04b = 4;
            if (r2 <= 4) {
                if (fl_30bf04a == fl_30bf04b) goto L_30bf78;
                fl_30bf10a = r2;
                fl_30bf10b = 2;
                if (r2 >= 2) {
                    if (fl_30bf10a == fl_30bf10b) goto L_30bf6c;
                    t1 = *G<u16>(r1);
                    t2 = *G<u8>(r1 + 2);
                    *G<u16>(r0) = t1;
                    *G<u8>(r0 + 2) = t2;
                    return r0 + 3;
                }
                if (r2 >= 1) {
                    t3 = *G<u8>(r1);
                    *G<u8>(r0) = t3;
                    r3 = t3;
                    r1 = r1 + 1;
                    r0 = r0 + 1;
                }
                return r0;
            }
            fl_30bf44a = r2;
            fl_30bf44b = 6;
            if (r2 == 6) goto L_30bf98;
            if (fl_30bf44a < fl_30bf44b) goto L_30bf84;
            t4 = *G<u32>(r1);
            t5 = *G<u16>(r1 + 4);
            *G<u32>(r0) = t4;
            t6 = *G<u8>(r1 + 6);
            *G<u16>(r0 + 4) = t5;
            *G<u8>(r0 + 6) = t6;
            return r0 + 7;
        L_30bf6c:
            *G<u16>(r0) = *G<u16>(r1);
            return r0 + 2;
        L_30bf78:
            *G<u32>(r0) = *G<u32>(r1);
            return r0 + 4;
        L_30bf84:
            t9 = *G<u32>(r1);
            t10 = *G<u8>(r1 + 4);
            *G<u32>(r0) = t9;
            *G<u8>(r0 + 4) = t10;
            return r0 + 5;
        L_30bf98:
            t11 = *G<u32>(r1);
            t12 = *G<u16>(r1 + 4);
            *G<u32>(r0) = t11;
            *G<u16>(r0 + 4) = t12;
            return r0 + 6;
        }
        t13 = *G<u32>(r1);
        t14 = *G<u32>(r1 + 4);
        *G<u32>(r0) = t13;
        *G<u32>(r0 + 4) = t14;
        return r0 + 8;
    }
    if ((r1 & 1) != 0) { t15 = *G<u8>(r1); }
    if ((r1 & 1) != 0) { *G<u8>(r0) = (((r1 & 1) != 0) ? t15 : r3); }
    t16 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? ((((r1 & 1) != 0) ? (r2 - 1) : r2) - 2) : (((r1 & 1) != 0) ? (r2 - 1) : r2));
    if (((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) { t17 = *G<u8>((((r1 & 1) != 0) ? (r1 + 1) : r1)); }
    t18 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? t17 : (((r1 & 1) != 0) ? t15 : r3));
    t19 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? ((((r1 & 1) != 0) ? (r1 + 1) : r1) + 1) : (((r1 & 1) != 0) ? (r1 + 1) : r1));
    if (((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) { t20 = *G<u8>(t19); }
    t21 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? (t19 + 1) : t19);
    t22 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? t20 : r12);
    if (((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) { *G<u8>((((r1 & 1) != 0) ? (r0 + 1) : r0)) = t18; }
    t23 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? ((((r1 & 1) != 0) ? (r0 + 1) : r0) + 1) : (((r1 & 1) != 0) ? (r0 + 1) : r0));
    if (((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) { *G<u8>(t23) = t22; }
    t24 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? (t23 + 1) : t23);
    r2 = t16;
    r3 = t24 & 3;
    r1 = t21;
    r0 = t24;
    r12 = t22;
    if ((t24 & 3) == 0) {
        cnd_30bff0 = r2 < 0x20;
        r2 = r2 - 0x20;
        if (!(cnd_30bff0)) {
        L_30bffc:
            t25 = *G<u32>(r1);
            t26 = *G<u32>(r1 + 4);
            t27 = *G<u32>(r1 + 8);
            t28 = *G<u32>(r1 + 0xc);
            t29 = *G<u32>(r1 + 0x10);
            t30 = *G<u32>(r1 + 0x14);
            t31 = *G<u32>(r1 + 0x18);
            t32 = *G<u32>(r1 + 0x1c);
            *G<u32>(r0) = t25;
            *G<u32>(r0 + 4) = t26;
            *G<u32>(r0 + 8) = t27;
            *G<u32>(r0 + 0xc) = t28;
            *G<u32>(r0 + 0x10) = t29;
            *G<u32>(r0 + 0x14) = t30;
            *G<u32>(r0 + 0x18) = t31;
            *G<u32>(r0 + 0x1c) = t32;
            cnd_30bffc = r2 >= 0x20;
            r4 = t25;
            r5 = t26;
            r6 = t27;
            r7 = t28;
            r1 = r1 + 0x20;
            r8 = t29;
            r9 = t30;
            r10 = t31;
            r14 = t32;
            r2 = r2 - 0x20;
            r0 = r0 + 0x20;
            if (cnd_30bffc) goto L_30bffc;
        }
        if (((r2 >> 4) & 1) != 0) { t33 = *G<u32>(r1); }
        if (((r2 >> 4) & 1) != 0) { t34 = *G<u32>(r1 + 4); }
        if (((r2 >> 4) & 1) != 0) { t35 = *G<u32>(r1 + 8); }
        if (((r2 >> 4) & 1) != 0) { t36 = *G<u32>(r1 + 0xc); }
        if (((r2 >> 4) & 1) != 0) { *G<u32>(r0) = ((((r2 >> 4) & 1) != 0) ? t33 : r3); }
        if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 4) = ((((r2 >> 4) & 1) != 0) ? t34 : r4); }
        if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 8) = ((((r2 >> 4) & 1) != 0) ? t35 : (r2 << 0x1c)); }
        if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 0xc) = ((((r2 >> 4) & 1) != 0) ? t36 : r14); }
        if (((s32)(r2 << 0x1c) < 0)) { t37 = *G<u32>(((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1)); }
        if (((s32)(r2 << 0x1c) < 0)) { t38 = *G<u32>(((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1) + 4); }
        t39 = (((s32)(r2 << 0x1c) < 0) ? (((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1) + 8) : ((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1));
        if (((s32)(r2 << 0x1c) < 0)) { *G<u32>(((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0)) = (((s32)(r2 << 0x1c) < 0) ? t37 : ((((r2 >> 4) & 1) != 0) ? t33 : r3)); }
        if (((s32)(r2 << 0x1c) < 0)) { *G<u32>(((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0) + 4) = (((s32)(r2 << 0x1c) < 0) ? t38 : ((((r2 >> 4) & 1) != 0) ? t34 : r4)); }
        t40 = (((s32)(r2 << 0x1c) < 0) ? (((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0) + 8) : ((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0));
        if (((r2 >> 2) & 1) != 0) { t41 = *G<u32>(t39); }
        t42 = ((((r2 >> 2) & 1) != 0) ? t41 : (((s32)(r2 << 0x1c) < 0) ? t37 : ((((r2 >> 4) & 1) != 0) ? t33 : r3)));
        if (((r2 >> 2) & 1) != 0) { *G<u32>(t40) = t42; }
        if ((r2 << 0x1e) == 0) return ((((r2 >> 2) & 1) != 0) ? (t40 + 4) : t40);
        r12 = r2 << 0x1e;
        r3 = t42;
        r4 = (((s32)(r2 << 0x1c) < 0) ? t38 : ((((r2 >> 4) & 1) != 0) ? t34 : r4));
        r14 = ((((r2 >> 4) & 1) != 0) ? t36 : r14);
        r1 = ((((r2 >> 2) & 1) != 0) ? (t39 + 4) : t39);
        r0 = ((((r2 >> 2) & 1) != 0) ? (t40 + 4) : t40);
        if (((r2 >> 1) & 1) != 0) { t43 = *G<u16>(r1); }
        if (((s32)(r2 << 0x1f) < 0)) { t44 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1)); }
        t45 = (((s32)(r2 << 0x1f) < 0) ? (((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1) + 1) : ((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1));
        if (((r2 >> 1) & 1) != 0) { *G<u16>(r0) = ((((r2 >> 1) & 1) != 0) ? t43 : r3); }
        if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0)) = (((s32)(r2 << 0x1f) < 0) ? t44 : (r2 << 0x1f)); }
        t46 = (((s32)(r2 << 0x1f) < 0) ? (((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0) + 1) : ((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0));
        return t46;
    }
    fl_30c058a = r3;
    fl_30c058b = 2;
    r0 = r0 & 0xfffffffc;
    if (r3 != 2) {
        if (fl_30c058a > fl_30c058b) goto L_30c1a0;
        t47 = *G<u32>(r0);
        cnd_30c068 = (s32)r2 < (s32)0x20;
        fl_30c068a = r2;
        fl_30c068b = 0x20;
        r12 = (t47 << 0x18) >> 0x18;
        r2 = r2 - 0x20;
        if (!(cnd_30c068)) {
            fc_30c080_ge = (s32)fl_30c068a >= (s32)fl_30c068b;
        L_30c080:
            if (fc_30c080_ge) { t48 = *G<u32>(r1); }
            if (fc_30c080_ge) { t49 = *G<u32>(r1 + 4); }
            if (fc_30c080_ge) { t50 = *G<u32>(r1 + 8); }
            if (fc_30c080_ge) { t51 = *G<u32>(r1 + 0xc); }
            if (fc_30c080_ge) { t52 = *G<u32>(r1 + 0x10); }
            if (fc_30c080_ge) { t53 = *G<u32>(r1 + 0x14); }
            if (fc_30c080_ge) { t54 = *G<u32>(r1 + 0x18); }
            if (fc_30c080_ge) { t55 = *G<u32>(r1 + 0x1c); }
            t56 = (fc_30c080_ge ? ((fc_30c080_ge ? ((fc_30c080_ge ? t48 : r4) >> 0x18) : r3) | ((fc_30c080_ge ? t49 : r5) << 8)) : (fc_30c080_ge ? t49 : r5));
            t57 = (fc_30c080_ge ? ((fc_30c080_ge ? t50 : r6) >> 0x18) : (fc_30c080_ge ? ((fc_30c080_ge ? t48 : r4) >> 0x18) : r3));
            t58 = (fc_30c080_ge ? ((fc_30c080_ge ? ((fc_30c080_ge ? t49 : r5) >> 0x18) : r12) | ((fc_30c080_ge ? t50 : r6) << 8)) : (fc_30c080_ge ? t50 : r6));
            t59 = (fc_30c080_ge ? ((fc_30c080_ge ? t51 : r7) >> 0x18) : (fc_30c080_ge ? ((fc_30c080_ge ? t49 : r5) >> 0x18) : r12));
            t60 = (fc_30c080_ge ? ((fc_30c080_ge ? ((fc_30c080_ge ? t52 : r8) >> 0x18) : t57) | ((fc_30c080_ge ? t53 : r9) << 8)) : (fc_30c080_ge ? t53 : r9));
            t61 = (fc_30c080_ge ? ((fc_30c080_ge ? t54 : r10) >> 0x18) : (fc_30c080_ge ? ((fc_30c080_ge ? t52 : r8) >> 0x18) : t57));
            t62 = (fc_30c080_ge ? ((fc_30c080_ge ? ((fc_30c080_ge ? t53 : r9) >> 0x18) : t59) | ((fc_30c080_ge ? t54 : r10) << 8)) : (fc_30c080_ge ? t54 : r10));
            t63 = (fc_30c080_ge ? ((fc_30c080_ge ? t55 : r14) >> 0x18) : (fc_30c080_ge ? ((fc_30c080_ge ? t53 : r9) >> 0x18) : t59));
            if (fc_30c080_ge) { *G<u32>(r0) = (fc_30c080_ge ? (r12 | ((fc_30c080_ge ? t48 : r4) << 8)) : (fc_30c080_ge ? t48 : r4)); }
            if (fc_30c080_ge) { *G<u32>(r0 + 4) = t56; }
            if (fc_30c080_ge) { *G<u32>(r0 + 8) = t58; }
            if (fc_30c080_ge) { *G<u32>(r0 + 0xc) = (fc_30c080_ge ? (t57 | ((fc_30c080_ge ? t51 : r7) << 8)) : (fc_30c080_ge ? t51 : r7)); }
            if (fc_30c080_ge) { *G<u32>(r0 + 0x10) = (fc_30c080_ge ? (t59 | ((fc_30c080_ge ? t52 : r8) << 8)) : (fc_30c080_ge ? t52 : r8)); }
            if (fc_30c080_ge) { *G<u32>(r0 + 0x14) = t60; }
            if (fc_30c080_ge) { *G<u32>(r0 + 0x18) = t62; }
            if (fc_30c080_ge) { *G<u32>(r0 + 0x1c) = (fc_30c080_ge ? (t61 | ((fc_30c080_ge ? t55 : r14) << 8)) : (fc_30c080_ge ? t55 : r14)); }
            cnd_30c080 = fc_30c080_ge && ((s32)r2 >= (s32)0x20);
            nfc_30c080_ge = fc_30c080_ge && ((s32)r2 >= (s32)0x20);
            r4 = (fc_30c080_ge ? (r12 | ((fc_30c080_ge ? t48 : r4) << 8)) : (fc_30c080_ge ? t48 : r4));
            r5 = t56;
            r6 = t58;
            r7 = (fc_30c080_ge ? (t57 | ((fc_30c080_ge ? t51 : r7) << 8)) : (fc_30c080_ge ? t51 : r7));
            r8 = (fc_30c080_ge ? (t59 | ((fc_30c080_ge ? t52 : r8) << 8)) : (fc_30c080_ge ? t52 : r8));
            r9 = t60;
            r10 = t62;
            r14 = (fc_30c080_ge ? (t61 | ((fc_30c080_ge ? t55 : r14) << 8)) : (fc_30c080_ge ? t55 : r14));
            r1 = (fc_30c080_ge ? (r1 + 0x20) : r1);
            r3 = t61;
            r0 = (fc_30c080_ge ? (r0 + 0x20) : r0);
            r2 = (fc_30c080_ge ? (r2 - 0x20) : r2);
            r12 = t63;
            fc_30c080_ge = nfc_30c080_ge;
            if (cnd_30c080) goto L_30c080;
        }
        fc_30c0dc_ge = (s32)(r2 + 0x20) >= (s32)4;
        r2 = r2 + 0x1c;
    L_30c0dc:
        if (fc_30c0dc_ge) { t64 = *G<u32>(r1); }
        if (fc_30c0dc_ge) { *G<u32>(r0) = (fc_30c0dc_ge ? (r12 | ((fc_30c0dc_ge ? t64 : r3) << 8)) : r12); }
        t65 = (fc_30c0dc_ge ? ((fc_30c0dc_ge ? t64 : r3) >> 0x18) : (fc_30c0dc_ge ? (r12 | ((fc_30c0dc_ge ? t64 : r3) << 8)) : r12));
        cnd_30c0dc = fc_30c0dc_ge && ((s32)r2 >= (s32)4);
        nfc_30c0dc_ge = fc_30c0dc_ge && ((s32)r2 >= (s32)4);
        r3 = (fc_30c0dc_ge ? t64 : r3);
        r1 = (fc_30c0dc_ge ? (r1 + 4) : r1);
        r12 = t65;
        r0 = (fc_30c0dc_ge ? (r0 + 4) : r0);
        r2 = (fc_30c0dc_ge ? (r2 - 4) : r2);
        fc_30c0dc_ge = nfc_30c0dc_ge;
        if (cnd_30c0dc) goto L_30c0dc;
        r2 = r2 + 5;
        r1 = r1 - 1;
        goto L_30c238;
    }
    t66 = *G<u32>(r0);
    cnd_30c104 = (s32)r2 < (s32)0x20;
    fl_30c104a = r2;
    fl_30c104b = 0x20;
    r12 = (t66 << 0x10) >> 0x10;
    r2 = r2 - 0x20;
    if (!(cnd_30c104)) {
        fc_30c11c_ge = (s32)fl_30c104a >= (s32)fl_30c104b;
    L_30c11c:
        if (fc_30c11c_ge) { t67 = *G<u32>(r1); }
        if (fc_30c11c_ge) { t68 = *G<u32>(r1 + 4); }
        if (fc_30c11c_ge) { t69 = *G<u32>(r1 + 8); }
        if (fc_30c11c_ge) { t70 = *G<u32>(r1 + 0xc); }
        if (fc_30c11c_ge) { t71 = *G<u32>(r1 + 0x10); }
        if (fc_30c11c_ge) { t72 = *G<u32>(r1 + 0x14); }
        if (fc_30c11c_ge) { t73 = *G<u32>(r1 + 0x18); }
        if (fc_30c11c_ge) { t74 = *G<u32>(r1 + 0x1c); }
        t75 = (fc_30c11c_ge ? ((fc_30c11c_ge ? ((fc_30c11c_ge ? t67 : r4) >> 0x10) : r3) | ((fc_30c11c_ge ? t68 : r5) << 0x10)) : (fc_30c11c_ge ? t68 : r5));
        t76 = (fc_30c11c_ge ? ((fc_30c11c_ge ? t69 : r6) >> 0x10) : (fc_30c11c_ge ? ((fc_30c11c_ge ? t67 : r4) >> 0x10) : r3));
        t77 = (fc_30c11c_ge ? ((fc_30c11c_ge ? ((fc_30c11c_ge ? t68 : r5) >> 0x10) : r12) | ((fc_30c11c_ge ? t69 : r6) << 0x10)) : (fc_30c11c_ge ? t69 : r6));
        t78 = (fc_30c11c_ge ? ((fc_30c11c_ge ? t70 : r7) >> 0x10) : (fc_30c11c_ge ? ((fc_30c11c_ge ? t68 : r5) >> 0x10) : r12));
        t79 = (fc_30c11c_ge ? ((fc_30c11c_ge ? ((fc_30c11c_ge ? t71 : r8) >> 0x10) : t76) | ((fc_30c11c_ge ? t72 : r9) << 0x10)) : (fc_30c11c_ge ? t72 : r9));
        t80 = (fc_30c11c_ge ? ((fc_30c11c_ge ? t73 : r10) >> 0x10) : (fc_30c11c_ge ? ((fc_30c11c_ge ? t71 : r8) >> 0x10) : t76));
        t81 = (fc_30c11c_ge ? ((fc_30c11c_ge ? ((fc_30c11c_ge ? t72 : r9) >> 0x10) : t78) | ((fc_30c11c_ge ? t73 : r10) << 0x10)) : (fc_30c11c_ge ? t73 : r10));
        t82 = (fc_30c11c_ge ? ((fc_30c11c_ge ? t74 : r14) >> 0x10) : (fc_30c11c_ge ? ((fc_30c11c_ge ? t72 : r9) >> 0x10) : t78));
        if (fc_30c11c_ge) { *G<u32>(r0) = (fc_30c11c_ge ? (r12 | ((fc_30c11c_ge ? t67 : r4) << 0x10)) : (fc_30c11c_ge ? t67 : r4)); }
        if (fc_30c11c_ge) { *G<u32>(r0 + 4) = t75; }
        if (fc_30c11c_ge) { *G<u32>(r0 + 8) = t77; }
        if (fc_30c11c_ge) { *G<u32>(r0 + 0xc) = (fc_30c11c_ge ? (t76 | ((fc_30c11c_ge ? t70 : r7) << 0x10)) : (fc_30c11c_ge ? t70 : r7)); }
        if (fc_30c11c_ge) { *G<u32>(r0 + 0x10) = (fc_30c11c_ge ? (t78 | ((fc_30c11c_ge ? t71 : r8) << 0x10)) : (fc_30c11c_ge ? t71 : r8)); }
        if (fc_30c11c_ge) { *G<u32>(r0 + 0x14) = t79; }
        if (fc_30c11c_ge) { *G<u32>(r0 + 0x18) = t81; }
        if (fc_30c11c_ge) { *G<u32>(r0 + 0x1c) = (fc_30c11c_ge ? (t80 | ((fc_30c11c_ge ? t74 : r14) << 0x10)) : (fc_30c11c_ge ? t74 : r14)); }
        cnd_30c11c = fc_30c11c_ge && ((s32)r2 >= (s32)0x20);
        nfc_30c11c_ge = fc_30c11c_ge && ((s32)r2 >= (s32)0x20);
        r4 = (fc_30c11c_ge ? (r12 | ((fc_30c11c_ge ? t67 : r4) << 0x10)) : (fc_30c11c_ge ? t67 : r4));
        r5 = t75;
        r6 = t77;
        r7 = (fc_30c11c_ge ? (t76 | ((fc_30c11c_ge ? t70 : r7) << 0x10)) : (fc_30c11c_ge ? t70 : r7));
        r8 = (fc_30c11c_ge ? (t78 | ((fc_30c11c_ge ? t71 : r8) << 0x10)) : (fc_30c11c_ge ? t71 : r8));
        r9 = t79;
        r10 = t81;
        r14 = (fc_30c11c_ge ? (t80 | ((fc_30c11c_ge ? t74 : r14) << 0x10)) : (fc_30c11c_ge ? t74 : r14));
        r1 = (fc_30c11c_ge ? (r1 + 0x20) : r1);
        r3 = t80;
        r0 = (fc_30c11c_ge ? (r0 + 0x20) : r0);
        r2 = (fc_30c11c_ge ? (r2 - 0x20) : r2);
        r12 = t82;
        fc_30c11c_ge = nfc_30c11c_ge;
        if (cnd_30c11c) goto L_30c11c;
    }
    fc_30c178_ge = (s32)(r2 + 0x20) >= (s32)4;
    r2 = r2 + 0x1c;
L_30c178:
    if (fc_30c178_ge) { t83 = *G<u32>(r1); }
    if (fc_30c178_ge) { *G<u32>(r0) = (fc_30c178_ge ? (r12 | ((fc_30c178_ge ? t83 : r3) << 0x10)) : r12); }
    t84 = (fc_30c178_ge ? ((fc_30c178_ge ? t83 : r3) >> 0x10) : (fc_30c178_ge ? (r12 | ((fc_30c178_ge ? t83 : r3) << 0x10)) : r12));
    cnd_30c178 = fc_30c178_ge && ((s32)r2 >= (s32)4);
    nfc_30c178_ge = fc_30c178_ge && ((s32)r2 >= (s32)4);
    r3 = (fc_30c178_ge ? t83 : r3);
    r1 = (fc_30c178_ge ? (r1 + 4) : r1);
    r12 = t84;
    r0 = (fc_30c178_ge ? (r0 + 4) : r0);
    r2 = (fc_30c178_ge ? (r2 - 4) : r2);
    fc_30c178_ge = nfc_30c178_ge;
    if (cnd_30c178) goto L_30c178;
    r2 = r2 + 6;
    r1 = r1 - 2;
    goto L_30c238;
L_30c1a0:
    t85 = *G<u32>(r0);
    cnd_30c1a0 = (s32)r2 < (s32)0x20;
    fl_30c1a0a = r2;
    fl_30c1a0b = 0x20;
    r12 = (t85 << 8) >> 8;
    r2 = r2 - 0x20;
    if (!(cnd_30c1a0)) {
        fc_30c1b8_ge = (s32)fl_30c1a0a >= (s32)fl_30c1a0b;
    L_30c1b8:
        if (fc_30c1b8_ge) { t86 = *G<u32>(r1); }
        if (fc_30c1b8_ge) { t87 = *G<u32>(r1 + 4); }
        if (fc_30c1b8_ge) { t88 = *G<u32>(r1 + 8); }
        if (fc_30c1b8_ge) { t89 = *G<u32>(r1 + 0xc); }
        if (fc_30c1b8_ge) { t90 = *G<u32>(r1 + 0x10); }
        if (fc_30c1b8_ge) { t91 = *G<u32>(r1 + 0x14); }
        if (fc_30c1b8_ge) { t92 = *G<u32>(r1 + 0x18); }
        if (fc_30c1b8_ge) { t93 = *G<u32>(r1 + 0x1c); }
        t94 = (fc_30c1b8_ge ? ((fc_30c1b8_ge ? ((fc_30c1b8_ge ? t86 : r4) >> 8) : r3) | ((fc_30c1b8_ge ? t87 : r5) << 0x18)) : (fc_30c1b8_ge ? t87 : r5));
        t95 = (fc_30c1b8_ge ? ((fc_30c1b8_ge ? t88 : r6) >> 8) : (fc_30c1b8_ge ? ((fc_30c1b8_ge ? t86 : r4) >> 8) : r3));
        t96 = (fc_30c1b8_ge ? ((fc_30c1b8_ge ? ((fc_30c1b8_ge ? t87 : r5) >> 8) : r12) | ((fc_30c1b8_ge ? t88 : r6) << 0x18)) : (fc_30c1b8_ge ? t88 : r6));
        t97 = (fc_30c1b8_ge ? ((fc_30c1b8_ge ? t89 : r7) >> 8) : (fc_30c1b8_ge ? ((fc_30c1b8_ge ? t87 : r5) >> 8) : r12));
        t98 = (fc_30c1b8_ge ? ((fc_30c1b8_ge ? ((fc_30c1b8_ge ? t90 : r8) >> 8) : t95) | ((fc_30c1b8_ge ? t91 : r9) << 0x18)) : (fc_30c1b8_ge ? t91 : r9));
        t99 = (fc_30c1b8_ge ? ((fc_30c1b8_ge ? t92 : r10) >> 8) : (fc_30c1b8_ge ? ((fc_30c1b8_ge ? t90 : r8) >> 8) : t95));
        t100 = (fc_30c1b8_ge ? ((fc_30c1b8_ge ? ((fc_30c1b8_ge ? t91 : r9) >> 8) : t97) | ((fc_30c1b8_ge ? t92 : r10) << 0x18)) : (fc_30c1b8_ge ? t92 : r10));
        t101 = (fc_30c1b8_ge ? ((fc_30c1b8_ge ? t93 : r14) >> 8) : (fc_30c1b8_ge ? ((fc_30c1b8_ge ? t91 : r9) >> 8) : t97));
        if (fc_30c1b8_ge) { *G<u32>(r0) = (fc_30c1b8_ge ? (r12 | ((fc_30c1b8_ge ? t86 : r4) << 0x18)) : (fc_30c1b8_ge ? t86 : r4)); }
        if (fc_30c1b8_ge) { *G<u32>(r0 + 4) = t94; }
        if (fc_30c1b8_ge) { *G<u32>(r0 + 8) = t96; }
        if (fc_30c1b8_ge) { *G<u32>(r0 + 0xc) = (fc_30c1b8_ge ? (t95 | ((fc_30c1b8_ge ? t89 : r7) << 0x18)) : (fc_30c1b8_ge ? t89 : r7)); }
        if (fc_30c1b8_ge) { *G<u32>(r0 + 0x10) = (fc_30c1b8_ge ? (t97 | ((fc_30c1b8_ge ? t90 : r8) << 0x18)) : (fc_30c1b8_ge ? t90 : r8)); }
        if (fc_30c1b8_ge) { *G<u32>(r0 + 0x14) = t98; }
        if (fc_30c1b8_ge) { *G<u32>(r0 + 0x18) = t100; }
        if (fc_30c1b8_ge) { *G<u32>(r0 + 0x1c) = (fc_30c1b8_ge ? (t99 | ((fc_30c1b8_ge ? t93 : r14) << 0x18)) : (fc_30c1b8_ge ? t93 : r14)); }
        cnd_30c1b8 = fc_30c1b8_ge && ((s32)r2 >= (s32)0x20);
        nfc_30c1b8_ge = fc_30c1b8_ge && ((s32)r2 >= (s32)0x20);
        r4 = (fc_30c1b8_ge ? (r12 | ((fc_30c1b8_ge ? t86 : r4) << 0x18)) : (fc_30c1b8_ge ? t86 : r4));
        r5 = t94;
        r6 = t96;
        r7 = (fc_30c1b8_ge ? (t95 | ((fc_30c1b8_ge ? t89 : r7) << 0x18)) : (fc_30c1b8_ge ? t89 : r7));
        r8 = (fc_30c1b8_ge ? (t97 | ((fc_30c1b8_ge ? t90 : r8) << 0x18)) : (fc_30c1b8_ge ? t90 : r8));
        r9 = t98;
        r10 = t100;
        r14 = (fc_30c1b8_ge ? (t99 | ((fc_30c1b8_ge ? t93 : r14) << 0x18)) : (fc_30c1b8_ge ? t93 : r14));
        r1 = (fc_30c1b8_ge ? (r1 + 0x20) : r1);
        r3 = t99;
        r0 = (fc_30c1b8_ge ? (r0 + 0x20) : r0);
        r2 = (fc_30c1b8_ge ? (r2 - 0x20) : r2);
        r12 = t101;
        fc_30c1b8_ge = nfc_30c1b8_ge;
        if (cnd_30c1b8) goto L_30c1b8;
    }
    fc_30c214_ge = (s32)(r2 + 0x20) >= (s32)4;
    r2 = r2 + 0x1c;
L_30c214:
    if (fc_30c214_ge) { t102 = *G<u32>(r1); }
    if (fc_30c214_ge) { *G<u32>(r0) = (fc_30c214_ge ? (r12 | ((fc_30c214_ge ? t102 : r3) << 0x18)) : r12); }
    t103 = (fc_30c214_ge ? ((fc_30c214_ge ? t102 : r3) >> 8) : (fc_30c214_ge ? (r12 | ((fc_30c214_ge ? t102 : r3) << 0x18)) : r12));
    cnd_30c214 = fc_30c214_ge && ((s32)r2 >= (s32)4);
    nfc_30c214_ge = fc_30c214_ge && ((s32)r2 >= (s32)4);
    r3 = (fc_30c214_ge ? t102 : r3);
    r1 = (fc_30c214_ge ? (r1 + 4) : r1);
    r12 = t103;
    r0 = (fc_30c214_ge ? (r0 + 4) : r0);
    r2 = (fc_30c214_ge ? (r2 - 4) : r2);
    fc_30c214_ge = nfc_30c214_ge;
    if (cnd_30c214) goto L_30c214;
    r2 = r2 + 7;
    r1 = r1 - 3;
L_30c238:
    if ((r2 & 4) != 0) { t104 = *G<u8>(r1); }
    if ((r2 & 4) != 0) { t105 = *G<u8>((((r2 & 4) != 0) ? (r1 + 1) : r1)); }
    t106 = (((r2 & 4) != 0) ? ((((r2 & 4) != 0) ? (r1 + 1) : r1) + 1) : (((r2 & 4) != 0) ? (r1 + 1) : r1));
    if ((r2 & 4) != 0) { *G<u8>(r0) = (((r2 & 4) != 0) ? t104 : r3); }
    if ((r2 & 4) != 0) { *G<u8>((((r2 & 4) != 0) ? (r0 + 1) : r0)) = (((r2 & 4) != 0) ? t105 : r12); }
    t107 = (((r2 & 4) != 0) ? ((((r2 & 4) != 0) ? (r0 + 1) : r0) + 1) : (((r2 & 4) != 0) ? (r0 + 1) : r0));
    if ((r2 & 4) != 0) { t108 = *G<u8>(t106); }
    if ((r2 & 4) != 0) { t109 = *G<u8>((((r2 & 4) != 0) ? (t106 + 1) : t106)); }
    t110 = (((r2 & 4) != 0) ? ((((r2 & 4) != 0) ? (t106 + 1) : t106) + 1) : (((r2 & 4) != 0) ? (t106 + 1) : t106));
    if ((r2 & 4) != 0) { *G<u8>(t107) = (((r2 & 4) != 0) ? t108 : (((r2 & 4) != 0) ? t104 : r3)); }
    if ((r2 & 4) != 0) { *G<u8>((((r2 & 4) != 0) ? (t107 + 1) : t107)) = (((r2 & 4) != 0) ? t109 : (((r2 & 4) != 0) ? t105 : r12)); }
    t111 = (((r2 & 4) != 0) ? ((((r2 & 4) != 0) ? (t107 + 1) : t107) + 1) : (((r2 & 4) != 0) ? (t107 + 1) : t107));
    if ((r2 & 2) != 0) { t112 = *G<u8>(t110); }
    t113 = (((r2 & 2) != 0) ? t112 : (((r2 & 4) != 0) ? t108 : (((r2 & 4) != 0) ? t104 : r3)));
    if ((r2 & 2) != 0) { t114 = *G<u8>((((r2 & 2) != 0) ? (t110 + 1) : t110)); }
    t115 = (((r2 & 2) != 0) ? ((((r2 & 2) != 0) ? (t110 + 1) : t110) + 1) : (((r2 & 2) != 0) ? (t110 + 1) : t110));
    t116 = (((r2 & 2) != 0) ? t114 : (((r2 & 4) != 0) ? t109 : (((r2 & 4) != 0) ? t105 : r12)));
    if ((r2 & 2) != 0) { *G<u8>(t111) = t113; }
    if ((r2 & 2) != 0) { *G<u8>((((r2 & 2) != 0) ? (t111 + 1) : t111)) = t116; }
    t117 = (((r2 & 2) != 0) ? ((((r2 & 2) != 0) ? (t111 + 1) : t111) + 1) : (((r2 & 2) != 0) ? (t111 + 1) : t111));
    if ((r2 & 1) != 0) { t118 = *G<u8>(t115); }
    if ((r2 & 1) != 0) { *G<u8>(t117) = (((r2 & 1) != 0) ? t118 : t113); }
    return (((r2 & 1) != 0) ? (t117 + 1) : t117);
}

// 0x30c61c: machine-generated draft
GFUNC(0x30c61c, u32, sub_30C61C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r0 + 0x24);
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r0 + 0x14);
    t5 = *G<float>(r0 + 0x28);
    t6 = *G<float>(r0 + 0x2c);
    t7 = *G<float>(r0 + 0x20);
    t8 = *G<float>(r0 + 8);
    t9 = *G<float>(r0 + 0xc);
    t10 = *G<float>(r0);
    t11 = *G<float>(r0 + 0x18);
    t12 = *G<float>(r0 + 0x1c);
    t13 = *G<float>(r0 + 0x10);
    t14 = *G<float>(r1 + 4);
    t15 = *G<float>(r1 + 8);
    *G<float>(r2) = ((t3 * t14) + t8 * t15) + (t9 + t10 * t1);
    *G<float>(r2 + 4) = ((t4 * t14) + t11 * t15) + (t12 + t13 * t1);
    *G<float>(r2 + 8) = ((t2 * t14) + t5 * t15) + (t6 + t7 * t1);
    return r0;
}

// 0x30c68c: machine-generated draft
GFUNC(0x30c68c, u32, sub_30C68C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (!((r1 == 0) || (r1 == 4))) {
        if (r1 == 2) goto L_30c6d4;
        if (r1 == 3) goto L_30c700;
        t1 = *G<float>(r0 + 0xc);
        t2 = *G<float>(r0);
        t3 = *G<float>(r0 + 4);
        t4 = *G<float>(r0 + 8);
        t5 = *G<float>(r0 + 0x10);
        t6 = *G<float>(r0 + 0x14);
        t7 = *G<float>(r0 + 0x18);
        t8 = *G<float>(r0 + 0x1c);
        *G<float>(r0 + 0x1c) = -t1;
        *G<float>(r0) = t5;
        *G<float>(r0 + 4) = t6;
        *G<float>(r0 + 8) = t7;
        *G<float>(r0 + 0xc) = t8;
        *G<float>(r0 + 0x10) = -t2;
        *G<float>(r0 + 0x14) = -t3;
        *G<float>(r0 + 0x18) = -t4;
        f0 = -t1;
        r1 = r0 + 0x10;
        f5 = -t2;
        f6 = -t3;
        f7 = -t4;
        f1 = t5;
        f2 = t6;
        f3 = t7;
        f4 = t8;
    }
    return r0;
L_30c6d4:
    t9 = *G<float>(r0);
    t10 = *G<float>(r0 + 4);
    t11 = *G<float>(r0 + 8);
    t12 = *G<float>(r0 + 0xc);
    t13 = *G<float>(r0 + 0x10);
    t14 = *G<float>(r0 + 0x14);
    t15 = *G<float>(r0 + 0x18);
    t16 = *G<float>(r0 + 0x1c);
    *G<float>(r0) = -t9;
    *G<float>(r0 + 4) = -t10;
    *G<float>(r0 + 8) = -t11;
    *G<float>(r0 + 0xc) = -t12;
    *G<float>(r0 + 0x10) = -t13;
    *G<float>(r0 + 0x14) = -t14;
    *G<float>(r0 + 0x18) = -t15;
    *G<float>(r0 + 0x1c) = -t16;
    return r0;
L_30c700:
    t17 = *G<float>(r0 + 0x1c);
    t18 = *G<float>(r0 + 4);
    t19 = *G<float>(r0);
    t20 = *G<float>(r0 + 0x10);
    t21 = *G<float>(r0 + 0x14);
    t22 = *G<float>(r0 + 0x18);
    t23 = *G<float>(r0 + 8);
    t24 = *G<float>(r0 + 0xc);
    *G<float>(r0 + 0x14) = t18;
    *G<float>(r0) = -t20;
    *G<float>(r0 + 4) = -t21;
    *G<float>(r0 + 8) = -t22;
    *G<float>(r0 + 0xc) = -t17;
    *G<float>(r0 + 0x10) = t19;
    *G<float>(r0 + 0x18) = t23;
    *G<float>(r0 + 0x1c) = t24;
    return r0;
}

// 0x30c748: machine-generated draft
// not decompiled yet: sub_12F5F8
GFUNC(0x30c748, u32, sub_30C748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t10{}, t2{}, t5{}, t6{}, t9{};
    float t4{}, t8{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0) = 0x4cdc08;
    if (t1 != 0) { t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
    if (t1 != 0) { t4 = xr.s0; }
    t5 = *G<u32>(r0 + 0x10);
    if (t5 != 0) { t6 = (u32)sub_12F5F8(0, 0, r2, 0, ((t1 != 0) ? t4 : f0), f1, 0, 0, f2, f3); }
    if (t5 != 0) { t8 = xr.s0; }
    t9 = *G<u32>(r0 + 0x10);
    r1 = t9;
    r4 = r0 + 0x10;
    f0 = ((t5 != 0) ? t8 : ((t1 != 0) ? t4 : f0));
    r0 = ((t9 != 0) ? 0 : ((t5 != 0) ? t6 : t5));
    if (t9 != 0) {
    L_30c780:
        t10 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = r0;
        *G<u32>(r1) = r0;
        r2 = r1;
        r1 = t10;
        if (t10 != 0) goto L_30c780;
        *G<u32>(r4) = r0;
    }
    return r4 - 0x10;
}

// 0x30c7a8: machine-generated draft
GFUNC(0x30c7a8, u32, sub_30C7A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t68{}, t7{}, t70{}, t72{}, t73{}, t75{}, t76{}, t9{};
    bool cnd_30c80c{}, cnd_30c85c{}, cnd_30c8f8{}, cnd_30c918{}, cnd_30c928{}, cnd_30c96c{}, cnd_30c9dc{}, cnd_30cb4c{}, cnd_30cb74{}, cnd_30cc18{}, cnd_30cc30{}, fc_30caf0_le{};
    const Frame fr(208, 8);   // 200 bytes of locals, 2 stack arguments
    *G<u32>(fr + 200) = a4;
    *G<u32>(fr + 204) = a5;
    *G<u32>(fr + 148) = r0;
    *G<u32>(fr + 152) = r1;
    *G<u32>(fr + 156) = r2;
    *G<u32>(fr + 160) = r3;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x54) = 0;
    *G<u32>(fr + 0x58) = 0;
    *G<u32>(fr + 0x5c) = 0;
    *G<u32>(fr + 0x60) = 0;
    *G<u32>(fr + 0x64) = 0;
    *G<u32>(fr + 0x68) = 0;
    *G<u32>(fr + 0x6c) = 0;
    r5 = fr + 0x50;
    r9 = 0;
    if (r2 != 0) {
        r0 = *G<u32>(fr + 0x98) - 2;
        if ((r2 & 1) != 0) {
            t2 = *G<u16>(r0 + 2);
            t3 = *G<u16>(r5 + (t2 << 1));
            *G<u16>(r5 + (t2 << 1)) = t3 + 1;
            r1 = r5 + (t2 << 1);
            r0 = r0 + 2;
            r3 = t3 + 1;
        }
        r1 = r2 >> 1;
        if ((r2 >> 1) != 0) {
        L_30c80c:
            t4 = *G<u16>(r0 + 2);
            *G<u16>(r5 + (t4 << 1)) = *G<u16>(r5 + (t4 << 1)) + 1;
            t6 = *G<u16>(r0 + 4);
            t7 = *G<u16>(r5 + (t6 << 1));
            *G<u16>(r5 + (t6 << 1)) = t7 + 1;
            cnd_30c80c = r1 != 1;
            r3 = t7 + 1;
            r1 = r1 - 1;
            r12 = r5 + (t6 << 1);
            r0 = r0 + 4;
            if (cnd_30c80c) goto L_30c80c;
        }
    }
    t9 = *G<u32>(*G<u32>(fr + 0xc8));
    *G<u32>(fr + 0x10) = t9;
    r0 = t9;
    r1 = 0xf;
L_30c84c:
    t10 = *G<u16>(r5 + (r1 << 1));
    r0 = t10;
    if (t10 == 0) {
        cnd_30c85c = r1 != 1;
        r1 = r1 - 1;
        if (cnd_30c85c) goto L_30c84c;
    }
    t11 = *G<u32>(fr + 0x10);
    if (t11 > r1) { *G<u32>(fr + 0x10) = r1; }
    r0 = t11;
    r10 = 1;
    if (r1 == 0) goto L_30c89c;
    r0 = 1;
    if (r1 <= 1) goto L_30c904;
L_30c888:
    t12 = *G<u16>(r5 + (r0 << 1));
    r3 = t12;
    if (t12 != 0) goto L_30c904;
    goto L_30c8f8;
L_30c89c:
    t14 = *G<u32>(*G<u32>(fr + 0xa0));
    *G<u32>(*G<u32>(fr + 0xa0)) = t14 + 4;
    *G<u32>(t14) = (u32)(u16)((((r4 >> 0x10) << 0x10) | 0x40) | ((r10 << 8) & 0xff00)) | (r9 << 0x10);
    t16 = *G<u32>(fr + 0xa0);
    t17 = *G<u32>(fr + 0xa0);
    t18 = *G<u32>(t16);
    *G<u32>(t17) = t18 + 4;
    *G<u32>(t18) = (u32)(u16)((((r4 >> 0x10) << 0x10) | 0x40) | ((r10 << 8) & 0xff00)) | (r9 << 0x10);
    t19 = *G<u32>(fr + 0xc8);
    *G<u32>(t19) = r10;
    r0 = t19;
    r1 = t18;
    r2 = t17;
    r3 = t18 + 4;
    goto L_30cd34;
L_30c8f8:
    cnd_30c8f8 = (r0 + 1) < r1;
    r0 = r0 + 1;
    if (cnd_30c8f8) goto L_30c888;
L_30c904:
    if (*G<u32>(fr + 0x10) < r0) { *G<u32>(fr + 0x10) = r0; }
    r3 = 1;
    r12 = 1;
L_30c918:
    t21 = *G<u16>(r5 + (r12 << 1));
    cnd_30c918 = ((s32)((r3 << 1) - t21) < 0);
    r6 = t21;
    r3 = (r3 << 1) - t21;
    if (!(cnd_30c918)) {
        cnd_30c928 = (r12 + 1) < 0x10;
        r12 = r12 + 1;
        if (cnd_30c928) goto L_30c918;
        if ((s32)r3 <= (s32)0) goto L_30c95c;
        t22 = *G<u32>(fr + 0x94);
        r3 = t22;
        if (t22 != 0) {
            if (r1 == 1) goto L_30c95c;
        }
    }
    return 0xffffffff;
L_30c95c:
    *G<u16>(fr + 0x32) = r9;
    r3 = fr + 0x30;
    r12 = r5;
    r6 = 7;
L_30c96c:
    t23 = *G<u16>(r3 + 2);
    t24 = *G<u16>(r12 + 2);
    *G<u16>(r3 + 4) = t24 + t23;
    t25 = *G<u16>(r12 + 4);
    *G<u16>(r3 + 6) = (t24 + t23) + t25;
    cnd_30c96c = r6 != 1;
    r8 = t25;
    r7 = (t24 + t23) + t25;
    r6 = r6 - 1;
    r12 = r12 + 4;
    r3 = r3 + 4;
    if (cnd_30c96c) goto L_30c96c;
    if (r2 != 0) {
        r3 = *G<u32>(fr + 0x98);
        r12 = 0;
        r6 = fr + 0x30;
    L_30c9a8:
        t27 = *G<u16>(r3);
        r7 = t27;
        if (t27 != 0) {
            t28 = *G<u16>(r6 + (r7 << 1));
            *G<u16>(*G<u32>(fr + 0xcc) + (t28 << 1)) = r12;
            t30 = *G<u16>(r3);
            t31 = *G<u16>(r6 + (t30 << 1));
            *G<u16>(r6 + (t30 << 1)) = t31 + 1;
            r7 = r6 + (t30 << 1);
            r8 = t31 + 1;
        }
        cnd_30c9dc = r2 != 1;
        r2 = r2 - 1;
        r3 = r3 + 2;
        r12 = r12 + 1;
        if (cnd_30c9dc) goto L_30c9a8;
    }
    t32 = *G<u32>(fr + 0x94);
    r2 = t32;
    if (t32 == 0) goto L_30ca60;
    if (r2 == 1) goto L_30ca78;
    *G<u32>(fr + 0x24) = 0x4bad58;
    *G<u32>(fr + 0x20) = 0x4bad98;
    *G<u32>(fr + 0x74) = 0xffffffff;
    r2 = 0x4bad58;
    r12 = 0xffffffff;
    r3 = 0x4bad98;
L_30ca18:
    t33 = *G<u32>(fr + 0x94);
    t34 = *G<u32>(fr + 0x10);
    t35 = *G<u32>(fr + 0xa0);
    *G<u32>(fr + 0x84) = lslr(r10, t34);
    t36 = *G<u32>(t35);
    *G<u32>(fr + 0x88) = lslr(r10, t34) - 1;
    r3 = 0;
    r2 = t34;
    r7 = t36;
    r12 = 0;
    r11 = lslr(r10, t34) - 1;
    r8 = 0;
    r6 = 0xffffffff;
    if (t33 == 1) goto L_30ca94;
    t37 = *G<u32>(fr + 0x94);
    r11 = t37;
    if (t37 == 2) goto L_30caa4;
    goto L_30cab0;
L_30ca60:
    t38 = *G<u32>(fr + 0xcc);
    *G<u32>(fr + 0x20) = t38;
    *G<u32>(fr + 0x24) = t38;
    *G<u32>(fr + 0x74) = 0x13;
    r2 = 0x13;
    goto L_30ca18;
L_30ca78:
    *G<u32>(fr + 0x24) = 0x4baada;
    *G<u32>(fr + 0x20) = 0x4bab18;
    *G<u32>(fr + 0x74) = 0x100;
    r2 = 0x4bab18;
    r12 = 0x100;
    goto L_30ca18;
L_30ca94:
    t39 = *G<u32>(fr + 0x84);
    r11 = t39;
    if (t39 >= 0x354) goto L_30cc84;
    goto L_30cab0;
L_30caa4:
    t40 = *G<u32>(fr + 0x84);
    r11 = t40;
    if (t40 >= 0x250) goto L_30cc84;
L_30cab0:
    *G<u32>(fr + 0x7c) = r2 & 0xff;
    r5 = r2 & 0xff;
L_30cab8:
    t41 = *G<u32>(fr + 0xcc);
    t42 = *G<u32>(fr + 0x74);
    t43 = *G<u16>(t41 + (r8 << 1));
    fc_30caf0_le = (s32)t43 <= (s32)t42;
    r5 = t43;
    r9 = r0 - r3;
    r11 = t42;
    r10 = ((r0 - r3) << 8) & 0xff00;
    r4 = (r4 & 0xffff00ff) | (((r0 - r3) << 8) & 0xff00);
    if ((s32)t43 < (s32)t42) {
        r4 = (r4 & 0xff00) | (r5 << 0x10);
    } else {
        if (!fc_30caf0_le) {
            t44 = *G<u32>(fr + 0x20);
            t45 = *G<u32>(fr + 0x24);
            t46 = *G<u16>(t44 + (r5 << 1));
            t47 = *G<u16>(t45 + (r5 << 1));
            r10 = r4 & 0xffffff00;
            r11 = t46;
            r5 = t47;
            r4 = (u32)(u16)((t46 & 0xff) | (r4 & 0xffffff00)) | (t47 << 0x10);
        } else {
            r10 = 0;
            r4 = (r4 & 0xff00) | 0x60;
        }
    }
    *G<u32>(fr + 4) = lslr(1, r2);
    r10 = lslr(1, r9);
    r5 = lslr(1, r2);
    r9 = lsrr(r12, r3);
L_30cb4c:
    *G<u32>(r7 + ((r9 + (r5 - r10)) << 2)) = r4;
    cnd_30cb4c = r5 != r10;
    r11 = r7 + ((r9 + (r5 - r10)) << 2);
    r5 = r5 - r10;
    if (cnd_30cb4c) goto L_30cb4c;
    r9 = lslr(1, (r0 - 1));
    r5 = 1;
    if ((r12 & lslr(1, (r0 - 1))) != 0) {
    L_30cb74:
        cnd_30cb74 = (r12 & (r9 >> 1)) != 0;
        r9 = r9 >> 1;
        if (cnd_30cb74) goto L_30cb74;
    }
    t48 = ((r9 != 0) ? (((r9 != 0) ? (r12 & ((r9 != 0) ? (r9 - 1) : r10)) : r12) + r9) : ((r9 != 0) ? (r12 & ((r9 != 0) ? (r9 - 1) : r10)) : r12));
    t49 = *G<u16>((fr + 0x50) + (r0 << 1));
    *G<u16>((fr + 0x50) + (r0 << 1)) = ((t49 - 1) << 0x10) >> 0x10;
    r10 = (fr + 0x50) + (r0 << 1);
    r12 = ((r9 == 0) ? 0 : t48);
    r11 = ((t49 - 1) << 0x10) >> 0x10;
    r8 = r8 + 1;
    r9 = fr + 0x50;
    if ((((t49 - 1) << 0x10) >> 0x10) == 0) {
        if (r0 == r1) goto L_30ccd8;
        t51 = *G<u16>(*G<u32>(fr + 0xcc) + (r8 << 1));
        r0 = *G<u16>(*G<u32>(fr + 0x98) + (t51 << 1));
        r10 = t51;
    }
    t54 = *G<u32>(fr + 0x10);
    r10 = t54;
    if (r0 <= t54) goto L_30cab8;
    t55 = *G<u32>(fr + 0x88);
    r10 = t55;
    r14 = r12 & t55;
    if ((r12 & t55) == r6) goto L_30cab8;
    if (r3 == 0) { t56 = *G<u32>(fr + 0x10); }
    t57 = *G<u32>(fr + 4);
    t58 = ((r0 - ((r3 == 0) ? t56 : r3)) + ((r3 == 0) ? t56 : r3)) >= r1;
    r6 = lslr(r5, (r0 - ((r3 == 0) ? t56 : r3)));
    r2 = r0 - ((r3 == 0) ? t56 : r3);
    r10 = (r0 - ((r3 == 0) ? t56 : r3)) + ((r3 == 0) ? t56 : r3);
    r7 = r7 + (t57 << 2);
    r3 = ((r3 == 0) ? t56 : r3);
    if (t58 == 0) {
    L_30cc18:
        t59 = *G<u16>(r9 + ((r2 + r3) << 1));
        cnd_30cc18 = (s32)(r6 - t59) <= (s32)0;
        r10 = t59;
        r6 = r6 - t59;
        if (!(cnd_30cc18)) {
            cnd_30cc30 = ((r2 + 1) + r3) < r1;
            r10 = (r2 + 1) + r3;
            r6 = r6 << 1;
            r2 = r2 + 1;
            if (cnd_30cc30) goto L_30cc18;
        }
    }
    t60 = *G<u32>(fr + 0x94);
    t61 = *G<u32>(fr + 0x84);
    *G<u32>(fr + 0x84) = t61 + lslr(r5, r2);
    r6 = t61 + lslr(r5, r2);
    r9 = t61;
    if (t60 != 1) {
        t62 = *G<u32>(fr + 0x94);
        r6 = t62;
        if (t62 == 2) goto L_30cc78;
        goto L_30cc90;
    }
    if (r6 >= 0x354) goto L_30cc84;
    goto L_30cc90;
L_30cc78:
    t63 = *G<u32>(fr + 0x84);
    r6 = t63;
    if (t63 < 0x250) goto L_30cc90;
L_30cc84:
    return 1;
L_30cc90:
    t64 = *G<u32>(fr + 0xa0);
    t65 = *G<u32>(fr + 0x7c);
    *G<u8>(*G<u32>(t64) + (r14 << 2)) = r2;
    t68 = *G<u32>(*G<u32>(fr + 0xa0));
    *G<u8>(t68 + (r5 + (r14 << 2))) = t65;
    t70 = *G<u32>(*G<u32>(fr + 0xa0));
    *G<u16>(t70 + (2 + (r14 << 2))) = ((r7 - t70) << 0xe) >> 0x10;
    r6 = r14;
    r9 = ((r7 - t70) << 0xe) >> 0x10;
    r10 = 2 + (r14 << 2);
    r11 = t68;
    r5 = t70;
    goto L_30cab8;
L_30ccd8:
    if (r12 != 0) {
        *G<u32>(r7 + (r12 << 2)) = (u32)(u16)((((r4 >> 0x10) << 0x10) | 0x40) | (((r0 - r3) << 8) & 0xff00));
        r1 = 0;
        r0 = (u32)(u16)((((r4 >> 0x10) << 0x10) | 0x40) | (((r0 - r3) << 8) & 0xff00));
        r2 = r7 + (r12 << 2);
    }
    t72 = *G<u32>(*G<u32>(fr + 0xa0));
    t73 = *G<u32>(fr + 0x84);
    *G<u32>(*G<u32>(fr + 0xa0)) = t72 + (t73 << 2);
    t75 = *G<u32>(fr + 0xc8);
    t76 = *G<u32>(fr + 0x10);
    *G<u32>(t75) = t76;
    r0 = t76;
    r1 = t75;
L_30cd34:
    return 0;
}

// 0x30cd48: machine-generated draft
GFUNC(0x30cd48, u32, sub_30CD48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t8{}, t9{};
    u64 t36{}, t38{}, t6{}, t69{}, t71{};
    bool cnd_30cdac{}, cnd_30ce60{}, cnd_30cf74{}, cnd_30d078{};
    r3 = r0 >> 0x10;
    r7 = 0xfff1;
    r0 = (u32)(u16)r0;
    if (r2 != 1) {
        r0 = ((r1 == 0) ? 1 : r0);
        if (r1 != 0) {
            r6 = 0x80078071;
            if (r2 >= 0x10) goto L_30ce44;
            r8 = r2 - 1;
            if ((s32)(r2 - 1) > (s32)0) {
                r2 = r1 - 1;
                if ((r8 & 1) != 0) {
                    t1 = *G<u8>(r2 + 1);
                    r12 = t1;
                    r2 = r2 + 1;
                    r3 = r3 + (r0 + t1);
                    r0 = r0 + t1;
                }
                r5 = *G<u8>(r2 + 1);
                r12 = (u32)((s32)r8 >> 1);
                r4 = 0;
                if ((u32)((s32)r8 >> 1) != 0) {
                L_30cdac:
                    t3 = *G<u8>(r2 + 2);
                    t4 = *G<u8>(r2 + 3);
                    cnd_30cdac = r12 != 1;
                    r9 = t3;
                    r2 = r2 + 2;
                    r3 = r3 + (r0 + r5);
                    r12 = r12 - 1;
                    r4 = r4 + ((r0 + r5) + t3);
                    r0 = (r0 + r5) + t3;
                    r5 = t4;
                    if (cnd_30cdac) goto L_30cdac;
                }
                r3 = r3 + r4;
            }
            if ((s32)r8 >= (s32)0) {
                t5 = *G<u8>(r1 + r8);
                r1 = t5;
                r3 = r3 + (r0 + t5);
                r0 = r0 + t5;
            }
            t6 = (u64)r6 * (u64)r3;
            t7 = ((r0 >= r7) ? (((r0 >= r7) ? (r0 - 0xff00) : r0) - 0xf1) : ((r0 >= r7) ? (r0 - 0xff00) : r0));
            t8 = ((0 - ((u32)(t6 >> 32) >> 0xf)) + ((0 - ((u32)(t6 >> 32) >> 0xf)) << 0x10)) + (((u32)(t6 >> 32) >> 0xf) << 4);
            r2 = (0 - ((u32)(t6 >> 32) >> 0xf)) + ((0 - ((u32)(t6 >> 32) >> 0xf)) << 0x10);
            r1 = t8 + r3;
            r0 = t7 | ((t8 + r3) << 0x10);
        }
        return r0;
    }
    t9 = *G<u8>(r1);
    t10 = (((r0 + t9) >= r7) ? ((((r0 + t9) >= r7) ? ((r0 + t9) - 0xff00) : (r0 + t9)) - 0xf1) : (((r0 + t9) >= r7) ? ((r0 + t9) - 0xff00) : (r0 + t9)));
    t11 = (((r3 + t10) >= r7) ? ((((r3 + t10) >= r7) ? ((r3 + t10) - 0xff00) : (r3 + t10)) - 0xf1) : (((r3 + t10) >= r7) ? ((r3 + t10) - 0xff00) : (r3 + t10)));
    return t10 | (t11 << 0x10);
L_30ce44:
    r7 = 0x15b0;
    r8 = ((0x15b0 <= r2) ? (u32)((s32)0x15b0 >> 4) : r8);
    if (0x15b0 <= r2) {
    L_30ce54:
        r2 = r2 - 0x15b0;
        r12 = r8;
    L_30ce60:
        t12 = *G<u8>(r1);
        t13 = *G<u8>(r1 + 1);
        t14 = *G<u8>(r1 + 2);
        t15 = *G<u8>(r1 + 3);
        t16 = ((r3 + (r0 + t12)) + ((r0 + t12) + t13)) + (((r0 + t12) + t13) + t14);
        t17 = *G<u8>(r1 + 4);
        t18 = *G<u8>(r1 + 5);
        t19 = (t16 + ((((r0 + t12) + t13) + t14) + t15)) + (((((r0 + t12) + t13) + t14) + t15) + t17);
        t20 = *G<u8>(r1 + 6);
        t21 = *G<u8>(r1 + 7);
        t22 = (t19 + ((((((r0 + t12) + t13) + t14) + t15) + t17) + t18)) + (((((((r0 + t12) + t13) + t14) + t15) + t17) + t18) + t20);
        t23 = *G<u8>(r1 + 8);
        t24 = (((((((r0 + t12) + t13) + t14) + t15) + t17) + t18) + t20) + t21;
        t25 = *G<u8>(r1 + 9);
        t26 = *G<u8>(r1 + 0xa);
        t27 = *G<u8>(r1 + 0xb);
        t28 = (((t22 + t24) + (t24 + t23)) + ((t24 + t23) + t25)) + (((t24 + t23) + t25) + t26);
        t29 = *G<u8>(r1 + 0xc);
        t30 = *G<u8>(r1 + 0xd);
        t31 = *G<u8>(r1 + 0xe);
        t32 = (t28 + ((((t24 + t23) + t25) + t26) + t27)) + (((((t24 + t23) + t25) + t26) + t27) + t29);
        t33 = *G<u8>(r1 + 0xf);
        t34 = (t32 + ((((((t24 + t23) + t25) + t26) + t27) + t29) + t30)) + (((((((t24 + t23) + t25) + t26) + t27) + t29) + t30) + t31);
        t35 = (((((((t24 + t23) + t25) + t26) + t27) + t29) + t30) + t31) + t33;
        cnd_30ce60 = r12 != 1;
        r5 = t33;
        r9 = t30;
        r4 = t31;
        r0 = t35;
        r3 = t34 + t35;
        r12 = r12 - 1;
        r1 = r1 + 0x10;
        if (cnd_30ce60) goto L_30ce60;
        t36 = (u64)r6 * (u64)r0;
        t37 = ((0 - ((u32)(t36 >> 32) >> 0xf)) + ((0 - ((u32)(t36 >> 32) >> 0xf)) << 0x10)) + (((u32)(t36 >> 32) >> 0xf) << 4);
        t38 = (u64)r6 * (u64)r3;
        t39 = ((0 - ((u32)(t38 >> 32) >> 0xf)) + ((0 - ((u32)(t38 >> 32) >> 0xf)) << 0x10)) + (((u32)(t38 >> 32) >> 0xf) << 4);
        r4 = (0 - ((u32)(t38 >> 32) >> 0xf)) + ((0 - ((u32)(t38 >> 32) >> 0xf)) << 0x10);
        r12 = t39;
        r0 = r0 + t37;
        r3 = r3 + t39;
        if (r2 >= r7) goto L_30ce54;
    }
    if (r2 != 0) {
        if (r2 >= 0x10) {
        L_30cf74:
            t40 = *G<u8>(r1);
            t41 = *G<u8>(r1 + 1);
            t42 = *G<u8>(r1 + 2);
            t43 = *G<u8>(r1 + 3);
            t44 = ((r3 + (r0 + t40)) + ((r0 + t40) + t41)) + (((r0 + t40) + t41) + t42);
            t45 = *G<u8>(r1 + 4);
            t46 = *G<u8>(r1 + 5);
            t47 = (t44 + ((((r0 + t40) + t41) + t42) + t43)) + (((((r0 + t40) + t41) + t42) + t43) + t45);
            t48 = *G<u8>(r1 + 6);
            t49 = *G<u8>(r1 + 7);
            t50 = (t47 + ((((((r0 + t40) + t41) + t42) + t43) + t45) + t46)) + (((((((r0 + t40) + t41) + t42) + t43) + t45) + t46) + t48);
            t51 = *G<u8>(r1 + 8);
            t52 = (((((((r0 + t40) + t41) + t42) + t43) + t45) + t46) + t48) + t49;
            t53 = *G<u8>(r1 + 9);
            t54 = *G<u8>(r1 + 0xa);
            t55 = *G<u8>(r1 + 0xb);
            t56 = (((t50 + t52) + (t52 + t51)) + ((t52 + t51) + t53)) + (((t52 + t51) + t53) + t54);
            t57 = *G<u8>(r1 + 0xc);
            t58 = *G<u8>(r1 + 0xd);
            t59 = *G<u8>(r1 + 0xe);
            t60 = (t56 + ((((t52 + t51) + t53) + t54) + t55)) + (((((t52 + t51) + t53) + t54) + t55) + t57);
            t61 = *G<u8>(r1 + 0xf);
            t62 = (t60 + ((((((t52 + t51) + t53) + t54) + t55) + t57) + t58)) + (((((((t52 + t51) + t53) + t54) + t55) + t57) + t58) + t59);
            t63 = (((((((t52 + t51) + t53) + t54) + t55) + t57) + t58) + t59) + t61;
            cnd_30cf74 = (r2 - 0x10) >= 0x10;
            r4 = t61;
            r5 = t58;
            r12 = t59;
            r0 = t63;
            r3 = t62 + t63;
            r2 = r2 - 0x10;
            r1 = r1 + 0x10;
            if (cnd_30cf74) goto L_30cf74;
        }
        r7 = r2 - 1;
        if ((s32)(r2 - 1) > (s32)0) {
            r2 = r1 - 1;
            if ((r7 & 1) != 0) {
                t64 = *G<u8>(r2 + 1);
                r12 = t64;
                r2 = r2 + 1;
                r3 = r3 + (r0 + t64);
                r0 = r0 + t64;
            }
            r5 = *G<u8>(r2 + 1);
            r12 = (u32)((s32)r7 >> 1);
            r4 = 0;
            if ((u32)((s32)r7 >> 1) != 0) {
            L_30d078:
                t66 = *G<u8>(r2 + 2);
                t67 = *G<u8>(r2 + 3);
                cnd_30d078 = r12 != 1;
                r8 = t66;
                r2 = r2 + 2;
                r3 = r3 + (r0 + r5);
                r12 = r12 - 1;
                r4 = r4 + ((r0 + r5) + t66);
                r0 = (r0 + r5) + t66;
                r5 = t67;
                if (cnd_30d078) goto L_30d078;
            }
            r3 = r3 + r4;
        }
        if ((s32)r7 >= (s32)0) {
            t68 = *G<u8>(r1 + r7);
            r1 = t68;
            r3 = r3 + (r0 + t68);
            r0 = r0 + t68;
        }
        t69 = (u64)r6 * (u64)r0;
        t70 = ((0 - ((u32)(t69 >> 32) >> 0xf)) + ((0 - ((u32)(t69 >> 32) >> 0xf)) << 0x10)) + (((u32)(t69 >> 32) >> 0xf) << 4);
        t71 = (u64)r6 * (u64)r3;
        t72 = ((0 - ((u32)(t71 >> 32) >> 0xf)) + ((0 - ((u32)(t71 >> 32) >> 0xf)) << 0x10)) + (((u32)(t71 >> 32) >> 0xf) << 4);
        r2 = (0 - ((u32)(t71 >> 32) >> 0xf)) + ((0 - ((u32)(t71 >> 32) >> 0xf)) << 0x10);
        r1 = t72;
        r0 = r0 + t70;
        r3 = r3 + t72;
    }
    return r0 | (r3 << 0x10);
}

// 0x30d0f8: machine-generated draft
// not decompiled yet: sub_144BEC
GFUNC(0x30d0f8, u32, sub_30D0F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{};
    bool cnd_30d158{}, cnd_30d39c{}, cnd_30d410{}, cnd_30d464{}, cnd_30d46c{}, cnd_30d530{}, cnd_30d550{}, cnd_30d584{}, cnd_30d58c{};
    const Frame fr(32);   // 32 bytes of locals
    if (r1 == 0) return ((r1 == 0) ? 0 : r0);
    r0 = ((r1 == 0) ? 0 : r0);
    *G<u32>(fr + 0) = 1;
    t1 = *G<u8>(fr + 0);
    r3 = ((t1 != 0) ? 0x4b8cdc : t1);
    r0 = ((t1 != 0) ? ~r0 : r0);
    if (t1 != 0) {
        goto L_30d140;
    L_30d128:
        t3 = *G<u32>(r3 + (((*G<u8>(r1) ^ r0) & 0xff) << 2));
        r12 = t3;
        r1 = r1 + 1;
        r2 = r2 - 1;
        r0 = t3 ^ (r0 >> 8);
    L_30d140:
        if (r2 != 0) {
            if ((r1 & 3) != 0) goto L_30d128;
            if (r2 >= 0x20) {
            L_30d158:
                t4 = *G<u32>(r1);
                t5 = *G<u32>(r1 + 4);
                t6 = *G<u32>((r3 + ((((r0 ^ t4) << 0x10) >> 0x18) << 2)) + 0x800);
                t7 = *G<u32>((r3 + ((((r0 ^ t4) << 8) >> 0x18) << 2)) + 0x400);
                t8 = *G<u32>((r3 + (((r0 ^ t4) & 0xff) << 2)) + 0xc00);
                t9 = *G<u32>(r3 + (((r0 ^ t4) >> 0x18) << 2));
                t10 = *G<u32>(r1 + 8);
                t11 = *G<u32>(r1 + 0xc);
                t12 = *G<u32>(r1 + 0x10);
                t13 = r3 + ((((((t7 ^ t9) ^ (t6 ^ t8)) ^ t5) << 0x10) >> 0x18) << 2);
                t14 = r3 + ((((((t7 ^ t9) ^ (t6 ^ t8)) ^ t5) << 8) >> 0x18) << 2);
                t15 = *G<u32>((r3 + (((((t7 ^ t9) ^ (t6 ^ t8)) ^ t5) & 0xff) << 2)) + 0xc00);
                t16 = *G<u32>(t13 + 0x800);
                t17 = *G<u32>(t14 + 0x400);
                t18 = *G<u32>(r3 + (((((t7 ^ t9) ^ (t6 ^ t8)) ^ t5) >> 0x18) << 2));
                t19 = r3 + ((((t10 ^ ((t17 ^ t18) ^ (t16 ^ t15))) << 0x10) >> 0x18) << 2);
                t20 = r3 + ((((t10 ^ ((t17 ^ t18) ^ (t16 ^ t15))) << 8) >> 0x18) << 2);
                t21 = *G<u32>((r3 + (((t10 ^ ((t17 ^ t18) ^ (t16 ^ t15))) & 0xff) << 2)) + 0xc00);
                t22 = *G<u32>(t19 + 0x800);
                t23 = *G<u32>(t20 + 0x400);
                t24 = *G<u32>(r3 + (((t10 ^ ((t17 ^ t18) ^ (t16 ^ t15))) >> 0x18) << 2));
                t25 = *G<u32>(r1 + 0x14);
                t26 = *G<u32>(r1 + 0x18);
                t27 = *G<u32>(r1 + 0x1c);
                t28 = r3 + ((((((t24 ^ t23) ^ (t21 ^ t22)) ^ t11) << 0x10) >> 0x18) << 2);
                t29 = r3 + ((((((t24 ^ t23) ^ (t21 ^ t22)) ^ t11) << 8) >> 0x18) << 2);
                t30 = *G<u32>((r3 + (((((t24 ^ t23) ^ (t21 ^ t22)) ^ t11) & 0xff) << 2)) + 0xc00);
                t31 = *G<u32>(t28 + 0x800);
                t32 = *G<u32>(t29 + 0x400);
                t33 = *G<u32>(r3 + (((((t24 ^ t23) ^ (t21 ^ t22)) ^ t11) >> 0x18) << 2));
                t34 = r3 + ((((((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) << 0x10) >> 0x18) << 2);
                t35 = r3 + ((((((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) << 8) >> 0x18) << 2);
                t36 = *G<u32>((r3 + (((((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) & 0xff) << 2)) + 0xc00);
                t37 = *G<u32>(t34 + 0x800);
                t38 = *G<u32>(t35 + 0x400);
                t39 = *G<u32>(r3 + (((((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) >> 0x18) << 2));
                t40 = r3 + ((((((t39 ^ t38) ^ (t36 ^ t37)) ^ t25) << 0x10) >> 0x18) << 2);
                t41 = r3 + ((((((t39 ^ t38) ^ (t36 ^ t37)) ^ t25) << 8) >> 0x18) << 2);
                t42 = *G<u32>((r3 + (((((t39 ^ t38) ^ (t36 ^ t37)) ^ t25) & 0xff) << 2)) + 0xc00);
                t43 = *G<u32>(t40 + 0x800);
                t44 = *G<u32>(t41 + 0x400);
                t45 = *G<u32>(r3 + (((((t39 ^ t38) ^ (t36 ^ t37)) ^ t25) >> 0x18) << 2));
                t46 = r3 + ((((((t45 ^ t44) ^ (t43 ^ t42)) ^ t26) << 0x10) >> 0x18) << 2);
                t47 = r3 + ((((((t45 ^ t44) ^ (t43 ^ t42)) ^ t26) << 8) >> 0x18) << 2);
                t48 = *G<u32>((r3 + (((((t45 ^ t44) ^ (t43 ^ t42)) ^ t26) & 0xff) << 2)) + 0xc00);
                t49 = *G<u32>(t46 + 0x800);
                t50 = *G<u32>(t47 + 0x400);
                t51 = *G<u32>(r3 + (((((t45 ^ t44) ^ (t43 ^ t42)) ^ t26) >> 0x18) << 2));
                t52 = r3 + ((((((t51 ^ t50) ^ (t49 ^ t48)) ^ t27) << 0x10) >> 0x18) << 2);
                t53 = r3 + ((((((t51 ^ t50) ^ (t49 ^ t48)) ^ t27) << 8) >> 0x18) << 2);
                t54 = *G<u32>((r3 + (((((t51 ^ t50) ^ (t49 ^ t48)) ^ t27) & 0xff) << 2)) + 0xc00);
                t55 = *G<u32>(t52 + 0x800);
                t56 = *G<u32>(t53 + 0x400);
                t57 = *G<u32>(r3 + (((((t51 ^ t50) ^ (t49 ^ t48)) ^ t27) >> 0x18) << 2));
                cnd_30d158 = (r2 - 0x20) >= 0x20;
                r12 = t56;
                r1 = r1 + 0x20;
                r2 = r2 - 0x20;
                r14 = t55 ^ t54;
                r0 = (t57 ^ t56) ^ (t55 ^ t54);
                r5 = t26;
                r4 = t54;
                r6 = t27;
                r7 = t37;
                r8 = (((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) << 8;
                r9 = t23;
                if (cnd_30d158) goto L_30d158;
            }
        }
        if (!(((r2 + 0x80000001) >= r2) || ((r2 + 0x80000001) == 0))) {
        L_30d39c:
            t58 = *G<u32>(r1);
            t59 = *G<u32>((r3 + (((r0 ^ t58) & 0xff) << 2)) + 0xc00);
            t60 = *G<u32>((r3 + ((((r0 ^ t58) << 0x10) >> 0x18) << 2)) + 0x800);
            t61 = *G<u32>((r3 + ((((r0 ^ t58) << 8) >> 0x18) << 2)) + 0x400);
            t62 = *G<u32>(r3 + (((r0 ^ t58) >> 0x18) << 2));
            cnd_30d39c = (r2 - 4) >= 4;
            r12 = t61 ^ t62;
            r1 = r1 + 4;
            r2 = r2 - 4;
            r14 = t61;
            r5 = (r0 ^ t58) >> 0x18;
            r4 = t62;
            r0 = (t59 ^ t60) ^ (t61 ^ t62);
            if (cnd_30d39c) goto L_30d39c;
        } else {
            t63 = (s32)(0 - (u32)((s32)((0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e)) >> 2)) <= (s32)0;
            r12 = (u32)((s32)((0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e)) >> 2);
            r14 = 0 - (u32)((s32)((0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e)) >> 2);
            r4 = (0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e);
            if (t63 == 0) {
                cnd_30d410 = !((s32)(r4 << 0x1d) < 0);
                r4 = r4 << 0x1d;
                r12 = r1 - 4;
                if (!(cnd_30d410)) {
                    t64 = *G<u32>(r12 + 4);
                    t65 = *G<u32>((r3 + (((r0 ^ t64) & 0xff) << 2)) + 0xc00);
                    t66 = *G<u32>((r3 + ((((r0 ^ t64) << 0x10) >> 0x18) << 2)) + 0x800);
                    t67 = *G<u32>((r3 + ((((r0 ^ t64) << 8) >> 0x18) << 2)) + 0x400);
                    t68 = *G<u32>(r3 + (((r0 ^ t64) >> 0x18) << 2));
                    r4 = t65 ^ t66;
                    r12 = r12 + 4;
                    r5 = t67;
                    r7 = (r0 ^ t64) << 8;
                    r6 = t66;
                    r0 = (t68 ^ t67) ^ (t65 ^ t66);
                }
                cnd_30d464 = (u32)((s32)r14 >> 1) == 0;
                r14 = (u32)((s32)r14 >> 1);
                if (!(cnd_30d464)) {
                L_30d46c:
                    t69 = *G<u32>(r12 + 4);
                    t70 = *G<u32>((r3 + (((r0 ^ t69) & 0xff) << 2)) + 0xc00);
                    t71 = *G<u32>((r3 + ((((r0 ^ t69) << 0x10) >> 0x18) << 2)) + 0x800);
                    t72 = *G<u32>((r3 + ((((r0 ^ t69) << 8) >> 0x18) << 2)) + 0x400);
                    t73 = *G<u32>(r3 + (((r0 ^ t69) >> 0x18) << 2));
                    t74 = *G<u32>(r12 + 8);
                    t75 = r3 + ((((((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) << 0x10) >> 0x18) << 2);
                    t76 = r3 + ((((((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) << 8) >> 0x18) << 2);
                    t77 = *G<u32>((r3 + (((((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) & 0xff) << 2)) + 0xc00);
                    t78 = *G<u32>(t75 + 0x800);
                    t79 = *G<u32>(t76 + 0x400);
                    t80 = *G<u32>(r3 + (((((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) >> 0x18) << 2));
                    cnd_30d46c = r14 != 1;
                    r4 = t77 ^ t78;
                    r14 = r14 - 1;
                    r0 = (t80 ^ t79) ^ (t77 ^ t78);
                    r6 = t78;
                    r5 = t79;
                    r7 = (((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) << 8;
                    r12 = r12 + 8;
                    if (cnd_30d46c) goto L_30d46c;
                }
                r14 = (r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) & 0xfffffffc;
                r12 = 0 - (u32)((s32)(r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) >> 2);
                r1 = r1 + ((r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) & 0xfffffffc);
                r2 = r2 + ((0 - (u32)((s32)(r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) >> 2)) << 2);
            }
        }
        if (r2 != 0) {
            if (!(((r2 + 0x80000001) >= r2) || ((r2 + 0x80000001) == 0))) {
            L_30d530:
                t82 = *G<u32>(r3 + (((*G<u8>(r1) ^ r0) & 0xff) << 2));
                cnd_30d530 = r2 != 1;
                r12 = t82;
                r1 = r1 + 1;
                r2 = r2 - 1;
                r0 = t82 ^ (r0 >> 8);
                if (cnd_30d530) goto L_30d530;
            } else {
                cnd_30d550 = (s32)r2 <= (s32)1;
                r2 = (((s32)r2 <= (s32)1) ? 1 : r2);
                if (!(cnd_30d550)) {
                    if ((s32)r2 <= (s32)0) goto L_30d5bc;
                }
                r1 = r1 - 1;
                if ((r2 & 1) != 0) {
                    t84 = *G<u32>(r3 + (((*G<u8>(r1 + 1) ^ r0) & 0xff) << 2));
                    r12 = t84;
                    r1 = r1 + 1;
                    r0 = t84 ^ (r0 >> 8);
                }
                cnd_30d584 = (u32)((s32)r2 >> 1) == 0;
                r2 = (u32)((s32)r2 >> 1);
                if (!(cnd_30d584)) {
                L_30d58c:
                    t85 = *G<u8>(r1 + 1);
                    t86 = *G<u8>(r1 + 2);
                    t87 = *G<u32>(r3 + (((t85 ^ r0) & 0xff) << 2));
                    t88 = *G<u32>(r3 + (((t86 ^ (t87 ^ (r0 >> 8))) & 0xff) << 2));
                    cnd_30d58c = r2 != 1;
                    r12 = t88;
                    r2 = r2 - 1;
                    r14 = t87;
                    r1 = r1 + 2;
                    r0 = t88 ^ ((t87 ^ (r0 >> 8)) >> 8);
                    if (cnd_30d58c) goto L_30d58c;
                }
            }
        }
    L_30d5bc:
        return ~r0;
    }
    return sub_144BEC(r0, r1, r2);
}

// 0x30d5d0: machine-generated draft
GFUNC(0x30d5d0, u32, sub_30D5D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_30d5d0{}, cnd_30d608{}, cnd_30d630{}, cnd_30d67c{}, cnd_30d6b0{}, cnd_30d6dc{}, cnd_30d708{};
    t1 = *G<u32>(0x54cca8);
    t2 = *G<u32>(r0 + 0x20);
    t3 = *G<u32>(t1 + 0x1008);
    cnd_30d5d0 = t3 != r0;
    r1 = t1 + 0x1000;
    r4 = r0;
    r2 = t3;
    r0 = t2;
    if (cnd_30d5d0) goto L_30d75c;
    *G<u32>(r1 + 8) = r0;
    r1 = ((r0 != 0) ? 0 : r1);
    if (r0 == 0) goto L_30d608;
L_30d604:
    *G<u32>(r0 + 0x1c) = r1;
L_30d608:
    t4 = *G<u32>(r4);
    if (t4 != 0) { t5 = *G<u32>(0x541178); }
    cnd_30d608 = (t4 == 0) || (((t4 != 0) ? t5 : r12) == 0);
    r7 = 0x541178;
    r3 = t4;
    r12 = ((t4 != 0) ? t5 : r12);
    if (!(cnd_30d608)) {
        t6 = fcallx(r12, 0x10000, 0x100, 0, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 + 8);
    if (t7 != 0) { t8 = *G<u32>(r7); }
    cnd_30d630 = (t7 == 0) || (((t7 != 0) ? t8 : r12) == 0);
    r3 = t7;
    r12 = ((t7 != 0) ? t8 : r12);
    if (!(cnd_30d630)) {
        t9 = fcall(r12, 0x10000, 0x100, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 + 0x10);
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r4 + 0x14);
        r0 = t11;
        r5 = 0;
        if (t11 > 0) {
            r8 = 0x30;
            r9 = 0x58;
            r10 = 0xe0;
        L_30d67c:
            t12 = *G<u32>(r4 + 0x10);
            t13 = *G<u32>(t12 + (r8 + (((r5 << 5) - (r5 + (r5 << 1))) << 3)));
            if (t13 != 0) { t14 = *G<u32>(r7); }
            cnd_30d67c = (t13 == 0) || (((t13 != 0) ? t14 : r12) == 0);
            r0 = r8 + (((r5 << 5) - (r5 + (r5 << 1))) << 3);
            r1 = t12;
            r6 = (r5 << 5) - (r5 + (r5 << 1));
            r3 = t13;
            r12 = ((t13 != 0) ? t14 : r12);
            if (!(cnd_30d67c)) {
                t15 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t15;
                r3 = 0;
                r14 = 0;
            }
            t16 = *G<u32>(r4 + 0x10);
            t17 = *G<u32>(t16 + (r9 + (r6 << 3)));
            if (t17 != 0) { t18 = *G<u32>(r7); }
            cnd_30d6b0 = (t17 == 0) || (((t17 != 0) ? t18 : r12) == 0);
            r0 = t16;
            r1 = r9 + (r6 << 3);
            r3 = t17;
            r12 = ((t17 != 0) ? t18 : r12);
            if (!(cnd_30d6b0)) {
                t19 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t19;
                r3 = 0;
                r14 = 0;
            }
            t20 = *G<u32>(r4 + 0x10);
            t21 = *G<u32>(t20 + (r10 + (r6 << 3)));
            if (t21 != 0) { t22 = *G<u32>(r7); }
            cnd_30d6dc = (t21 == 0) || (((t21 != 0) ? t22 : r12) == 0);
            r0 = t20;
            r1 = r10 + (r6 << 3);
            r3 = t21;
            r12 = ((t21 != 0) ? t22 : r12);
            if (!(cnd_30d6dc)) {
                t23 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t23;
                r3 = 0;
                r14 = 0;
            }
            t24 = *G<u32>(r4 + 0x14);
            cnd_30d708 = t24 > (r5 + 1);
            r0 = t24;
            r5 = r5 + 1;
            if (cnd_30d708) goto L_30d67c;
        }
        t25 = *G<u32>(r7);
        r12 = t25;
        if (t25 == 0) goto L_30d778;
        t27 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r4 + 0x10));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t27;
        r14 = 0;
    }
    t28 = *G<u32>(r7);
    r12 = t28;
    if (t28 == 0) goto L_30d778;
    return fcall(r12, 0x10000, 0x100, 0, r4);
L_30d75c:
    t29 = *G<u32>(r4 + 0x1c);
    *G<u32>(t29 + 0x20) = r0;
    t30 = *G<u32>(r4 + 0x20);
    if (t30 != 0) { t31 = *G<u32>(r4 + 0x1c); }
    r1 = ((t30 != 0) ? t31 : t29);
    r0 = t30;
    if (t30 == 0) goto L_30d608;
    goto L_30d604;
L_30d778:
    return r0;
}

// 0x30d784: machine-generated draft
EXTRA_RESULTS(0x30d784, 2)
GFUNC(0x30d784, u32, sub_30D784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r1 + 0x18);
    t4 = *G<u32>(r0 + 4);
    t5 = *G<u32>(r0 + 4);
    t6 = (((((t2 + t4) - 1) & ~(t4 - 1)) + (t3 << 2)) + t5) - 1;
    t7 = *G<u32>(r0 + 4);
    t8 = ((((t6 & ~(t5 - 1)) + (t1 << 2)) + t7) - 1) & ~(t7 - 1);
    t9 = *G<u32>(r0 + 4);
    t10 = ((((t8 + (t1 << 2)) + t9) - 1) & ~(t9 - 1)) + (t1 << 2);
    *G<u32>(r0) = t10;
    r12 = t9 - 1;
    r1 = t1 << 2;
    r4 = (t2 + t4) - 1;
    r3 = t10;
    if (r2 != 0) {
        t11 = *G<u32>(r0 + 4);
        *G<u32>(r0) = r1 + (((r3 + t11) - 1) & ~(t11 - 1));
        r2 = ((r3 + t11) - 1) & ~(t11 - 1);
        r1 = r1 + (((r3 + t11) - 1) & ~(t11 - 1));
        r3 = (r3 + t11) - 1;
    }
    return (xr.r1 = r1, r0);
}

// 0x30d828: machine-generated draft
GFUNC(0x30d828, u32, sub_30D828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 sv_30d9b4_r7{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(28, 8);   // 20 bytes of locals, 2 stack arguments
    *G<u32>(fr + 20) = a4;
    *G<u32>(fr + 24) = a5;
    t1 = *G<u32>(fr + 0x14);
    t2 = (((r5 & 0xffffff00) | (r2 & 0xff)) & 0xffff00ff) | (((u32)((s32)(r2 << 0x10) >> 0x18) << 8) & 0xff00);
    t3 = *G<u32>(fr + 0x18);
    t4 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = 0x20;
    t5 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t5 < 0x20) ? 0x20 : t5);
    t6 = *G<u32>(r0);
    *G<u32>(r0 + 4) = t4;
    *G<u32>(r0) = (t1 << 2) + ((t6 + 0x1f) & 0xffffffe0);
    t7 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t7 >= t4) ? t7 : t4);
    t8 = *G<u32>(r0 + 4);
    t9 = *G<u32>(r0);
    r6 = t8;
    r7 = t9;
    r5 = t2;
    r12 = r3 << 2;
    r2 = r0;
    r4 = t3;
    if (r3 == 0) goto L_30d9b4;
    *G<u32>(r2) = (((r7 + r6) - 1) & ~(r6 - 1)) + 0x14;
    t10 = *G<u32>(r2 + 4);
    t11 = ((((((r7 + r6) - 1) & ~(r6 - 1)) + 0x14) + t10) - 1) & ~(r6 - 1);
    r8 = t10;
    r7 = r6 - 1;
    r6 = t11 + r12;
L_30d8e4:
    *G<u32>(r0) = r6;
    if (((u32)((s32)(r5 << 0x10) >> 0x18) != 0) && (r1 != 0)) { t12 = *G<u32>(r1 + 0x28); }
    t13 = ((((u32)((s32)(r5 << 0x10) >> 0x18) != 0) && (r1 != 0)) ? t12 : (u32)((s32)(r5 << 0x10) >> 0x18));
    t14 = ((((u32)((s32)(r5 << 0x10) >> 0x18) != 0) && (r1 != 0)) ? (t13 == 0) : (((u32)((s32)(r5 << 0x10) >> 0x18) == 0) || (r1 == 0)));
    r2 = t13;
    if (t14 == 0) {
        t15 = *G<u32>(r0 + 4);
        t16 = *G<u32>(r0);
        *G<u32>(r0) = (((t16 + t15) - 1) & ~(t15 - 1)) + 0x2c;
        t17 = *G<u32>(r0 + 4);
        t18 = ((((((t16 + t15) - 1) & ~(t15 - 1)) + 0x2c) + t17) - 1) & ~(t17 - 1);
        *G<u32>(r0) = t18 + (r2 << 2);
        t19 = *G<u32>(r0 + 4);
        t20 = ((((t18 + (r2 << 2)) + t19) - 1) & ~(t19 - 1)) + ((r2 * r4) << 2);
        *G<u32>(r0) = t20;
        r5 = (r2 * r4) << 2;
        r6 = r2 << 2;
        r1 = r0;
        r4 = t19 - 1;
        r2 = t20;
    }
    t21 = *G<u32>(r0 + 4);
    t22 = *G<u32>(r0);
    r1 = (((t22 + t21) - 1) & ~(t21 - 1)) + 0x14;
    r2 = (t22 + t21) - 1;
    if (r3 != 0) {
        *G<u32>(r0) = r1;
        t23 = *G<u32>(r0 + 4);
        r2 = t23 - 1;
        r1 = (((r1 + t23) - 1) & ~(t23 - 1)) + r12;
    }
    *G<u32>(r0) = r1;
    return r0;
L_30d9b4:
    sv_30d9b4_r7 = (r7 + r6) - 1;
    r6 = (((r7 + r6) - 1) & ~(r6 - 1)) + 0x14;
    r7 = sv_30d9b4_r7;
    goto L_30d8e4;
}

// 0x30d9cc: machine-generated draft
// not decompiled yet: sub_31C1A4
GFUNC(0x30d9cc, u32, sub_30D9CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    r6 = r2;
    r7 = (r2 | 0x7000000) | 0xff0000;
    r5 = t1;
    r8 = 0xead0fead;
L_30d9e4:
    r0 = *G<u32>(r3);
    if (r5 <= 0x80) {
        *G<u32>(r1) = r0;
        *G<u32>(r1 + 4) = ((0xfff00000 + (r5 << 0x14)) | r6) | 0xf0000;
        t3 = (u32)sub_31C1A4(r1 + 8, r3 + 4, (r5 << 2) - 4, r3);
        if ((r5 & 1) == 0) { *G<u32>(((r1 + 8) + (r5 << 2)) - 4) = r8; }
        t4 = (((r5 & 1) == 0) ? ((r1 + 8) + (r5 << 2)) : (((r1 + 8) + (r5 << 2)) - 4));
        return t4;
    }
    *G<u32>(r1) = r0;
    *G<u32>(r1 + 4) = r7;
    t5 = (u32)sub_31C1A4(r1 + 8, r3 + 4, 0x1fc, r3);
    *G<u32>(r1 + 0x204) = r8;
    r4 = r1 + 0x204;
    r9 = r3 + 4;
    r2 = 0;
    r0 = t5;
    r14 = 0;
    r5 = r5 - 0x80;
    r1 = r1 + 0x208;
    r3 = r3 + 0x200;
    goto L_30d9e4;
}

// 0x30da6c: machine-generated draft
GFUNC(0x30da6c, u32, sub_30DA6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    if (r2 != 0) {
        *G<u32>(r1) = 1;
        *G<u32>(r1 + 4) = 0xf0111;
        *G<u32>(r1 + 8) = 1;
        *G<u32>(r1 + 0xc) = 0xf0110;
        r12 = 0xf0111;
        r2 = 1;
        r1 = r1 + 0x10;
        r3 = 0xf0110;
    }
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x18);
    r2 = t1;
    r5 = 0x10112;
    r6 = t2;
    r4 = 0x10112 | (u32)((s32)0x10112 >> 8);
    r12 = (0x10112 | (u32)((s32)0x10112 >> 8)) + 1;
    r3 = (0x10112 | (u32)((s32)0x10112 >> 8)) + 2;
    if (t2 != 0) {
        *G<u32>(r1) = 0xf;
        *G<u32>(r1 + 4) = r5;
        *G<u32>(r1 + 8) = 0xf;
        *G<u32>(r1 + 0xc) = r4;
        *G<u32>(r1 + 0x10) = 0;
        *G<u32>(r1 + 0x14) = r12;
        *G<u32>(r1 + 0x18) = 0;
        *G<u32>(r1 + 0x1c) = r3;
        return r1 + 0x20;
    }
    t3 = *G<u8>(r2 + 0x50);
    r6 = t3;
    if (t3 != 0) {
        if (r6 == 0xf) { t4 = *G<u8>(r2); }
        if ((r6 == 0xf) && (((r6 == 0xf) ? t4 : r6) == 0)) { t5 = *G<u8>(r2 + 0x10); }
        t6 = (((r6 == 0xf) && (((r6 == 0xf) ? t4 : r6) == 0)) ? ((((r6 == 0xf) && (((r6 == 0xf) ? t4 : r6) == 0)) ? t5 : r2) != 0) : ((r6 != 0xf) || (((r6 == 0xf) ? t4 : r6) != 0)));
        t7 = ((t6 != 0) ? 0xf : (((r6 == 0xf) && (((r6 == 0xf) ? t4 : r6) == 0)) ? t5 : r2));
        t8 = (((r6 == 0xf) && (((r6 == 0xf) ? t4 : r6) == 0)) ? ((((r6 == 0xf) && (((r6 == 0xf) ? t4 : r6) == 0)) ? t5 : r2) != 0) : ((r6 != 0xf) || (((r6 == 0xf) ? t4 : r6) != 0)));
        r6 = ((r6 == 0xf) ? t4 : r6);
        r2 = t7;
        if (t8 != 0) goto L_30dafc;
    }
    r2 = 0;
L_30dafc:
    *G<u32>(r1) = r2;
    *G<u32>(r1 + 4) = r5;
    t10 = *G<u8>(*G<u32>(r0) + 0x50);
    *G<u32>(r1 + 8) = ((t10 != 0) ? 0xf : t10);
    *G<u32>(r1 + 0xc) = r4;
    t11 = *G<u32>(r0);
    t12 = *G<u8>(t11 + 0x54);
    r1 = r1 + 0x10;
    r2 = 0;
    r0 = t11;
    r4 = 0;
    r5 = t12;
    if (t12 != 0) {
        t13 = *G<u8>(r0 + 0x55);
        r5 = t13;
        r4 = ((t13 != 0) ? ((t13 != 0) ? 2 : r2) : r4);
        r2 = ((t13 != 0) ? 2 : r2);
        if (t13 == 0) {
            t14 = *G<u8>(r0 + 0x50);
            r5 = t14;
            r2 = ((t14 != 0) ? 2 : r2);
        }
    }
    t15 = *G<u8>(r0 + 0x38);
    r5 = t15;
    if (t15 != 0) {
        t16 = *G<u8>(r0 + 0x39);
        r5 = t16;
        r2 = ((t16 != 0) ? (r2 | 1) : r2);
        r4 = ((t16 != 0) ? (r4 | 1) : r4);
        if (t16 == 0) {
            t17 = *G<u8>(r0 + 0x50);
            r0 = t17;
            r2 = ((t17 != 0) ? (r2 | 1) : r2);
        }
    }
    *G<u32>(r1) = r2;
    *G<u32>(r1 + 4) = r12;
    *G<u32>(r1 + 8) = r4;
    *G<u32>(r1 + 0xc) = r3;
    return r1 + 0x10;
}

// 0x30db9c: machine-generated draft
// not decompiled yet: sub_144868, sub_30B1B0, sub_30C61C, sub_311454, sub_3154A4, sub_3154D8, sub_31B9F4
GFUNC(0x30db9c, u32, sub_30DB9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t100{}, t101{}, t108{}, t109{}, t113{}, t114{}, t115{}, t118{}, t119{}, t132{}, t135{}, t136{}, t137{}, t141{}, t144{}, t145{}, t146{}, t147{}, t15{}, t154{}, t155{}, t157{}, t158{}, t161{}, t165{}, t168{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t30{}, t33{}, t34{}, t35{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t56{}, t6{}, t60{}, t7{}, t73{}, t75{}, t78{}, t79{}, t8{}, t80{}, t84{}, t85{}, t92{}, t93{}, t94{}, t99{};
    float t1{}, t10{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t11{}, t110{}, t111{}, t112{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t14{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t156{}, t169{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t39{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t74{}, t77{}, t81{}, t82{}, t83{}, t9{}, t95{}, t96{};
    bool cnd_30dd78{}, cnd_30df80{}, cnd_30e3b0{};
    const Frame fr(448, 8);   // 440 bytes of locals, 2 stack arguments
    *G<u32>(fr + 440) = a4;
    *G<u32>(fr + 444) = a5;
    *G<u32>(fr + 388) = r0;
    *G<u32>(fr + 392) = r1;
    *G<u32>(fr + 396) = r2;
    *G<u32>(fr + 400) = r3;
    *G<float>(fr + 380) = f0;
    *G<float>(fr + 384) = f1;
    t1 = *G<float>(r0 + 4);
    *G<float>(fr + 0x14) = t1;
    t2 = *G<float>(r0 + 8);
    *G<float>(fr + 0x18) = t2;
    t3 = *G<float>(r0 + 0xc);
    *G<float>(fr + 0x1c) = t3;
    t4 = *G<u32>(fr + 0x1bc);
    r4 = r2;
    r5 = r0;
    r7 = r3;
    f24 = f0;
    f1 = t2;
    f2 = t3;
    f0 = t1;
    r0 = t4;
    if (t4 == 1) {
        *G<float>(fr + 0x14) = -f0;
        *G<float>(fr + 0x18) = -f1;
        *G<float>(fr + 0x1c) = -f2;
        f2 = -f2;
        f0 = -f0;
        f1 = -f1;
        r0 = fr + 0x14;
    }
    if (r7 != 0) {
        t5 = (u32)sub_3154D8(r3, fr + 0x14, fr + 0x14);
        t6 = (u32)sub_311454(fr + 0x14);
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r14 = 0;
    }
    t7 = *G<u32>(fr + 0x188);
    t8 = (u32)sub_3154A4(r4, t7, fr + 0x2c);
    t9 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x10c) = t9 * f24;
    t10 = *G<float>(fr + 0x18);
    *G<float>(fr + 0x110) = t10 * f24;
    t11 = *G<float>(fr + 0x1c);
    *G<float>(fr + 0x114) = t11 * f24;
    t12 = *G<float>(fr + 0x2c);
    t13 = *G<float>(fr + 0x30);
    t14 = *G<float>(fr + 0x34);
    r1 = t7;
    r2 = fr + 0x2c;
    r0 = f2u((((t12 * t9) + t13 * t10) + t14 * t11));
    r14 = 0;
    f0 = t9;
    f1 = t11;
    r4 = 0xb727c5ac;
    f2 = t10;
    f3 = t12;
    f4 = t13;
    f5 = t14;
    f23 = ((t12 * t9) + t13 * t10) + t14 * t11;
    if (0xb727c5ac <= f2u((((t12 * t9) + t13 * t10) + t14 * t11))) {
        t15 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0xa0) = *G<u32>(t15);
        t17 = *G<u32>(t15 + 4);
        *G<u32>(fr + 0xa4) = t17;
        t18 = *G<u32>(t15 + 8);
        *G<u32>(fr + 0xa8) = t18;
        r0 = t18;
        r1 = t17;
        if (r7 != 0) {
            t19 = (u32)sub_30C61C(r7, fr + 0xa0, fr + 0xa0);
            r2 = fr + 0xa0;
            r1 = 0;
            r0 = t19;
            r14 = 0;
        }
        t20 = (u32)sub_31B9F4(fr + 0xa0, fr + 0x10c, fr + 0xa0);
        t21 = *G<u32>(fr + 0x188);
        t22 = (u32)sub_3154A4(fr + 0xa0, t21, fr + 0x90);
        t23 = *G<float>(fr + 0x90);
        t24 = *G<float>(fr + 0x14);
        t25 = *G<float>(fr + 0x94);
        t26 = *G<float>(fr + 0x18);
        t27 = *G<float>(fr + 0x98);
        t28 = *G<float>(fr + 0x1c);
        r2 = fr + 0x90;
        r1 = t21;
        r0 = f2u((f23 - (((t23 * t24) + t25 * t26) + t27 * t28)));
        r14 = 0;
        f0 = ((t23 * t24) + t25 * t26) + t27 * t28;
        f1 = f23 - (((t23 * t24) + t25 * t26) + t27 * t28);
        f5 = t24;
        f3 = t25;
        f4 = t26;
        f2 = t28;
        if (f2u((f23 - (((t23 * t24) + t25 * t26) + t27 * t28))) >= r4) {
            r1 = 0x3727c5ac;
            r0 = f2u(f0);
            f21 = 0.0f;
            if ((s32)f2u(f0) < (s32)0x3727c5ac) {
                r0 = f2u(f0);
                f22 = ((f2u(f0) < r4) ? f21 : f22);
                if (f2u(f0) < r4) goto L_30dd20;
            }
            f22 = f0 / f23;
        L_30dd20:
            t29 = *G<float>(fr + 0x2c);
            t30 = *G<u32>(fr + 0x188);
            *G<float>(fr + 0x50) = t29 * f22;
            *G<float>(fr + 0x54) = *G<float>(fr + 0x30) * f22;
            *G<float>(fr + 0x58) = *G<float>(fr + 0x34) * f22;
            t33 = (u32)sub_31B9F4(t30, fr + 0x50, fr + 0x124);
            if (r7 == 0) { t34 = *G<u32>(r5 + 0x10); }
            r0 = t33;
            r2 = fr + 0x124;
            r1 = fr + 0x50;
            r14 = 0;
            r10 = ((r7 == 0) ? t34 : r10);
            if (r7 != 0) {
                t35 = *G<u16>(r5);
                r0 = t35;
                r10 = fr + 0xb0;
                r4 = 0;
                r8 = (((s32)t35 > (s32)0) ? (fr + 0xb0) : r8);
                if ((s32)t35 > (s32)0) {
                L_30dd78:
                    t37 = (u32)sub_30C61C(r7, *G<u32>(r5 + 0x10) + ((r4 + (r4 << 1)) << 2), fr + 4);
                    *G<u32>(r8 + ((r4 + (r4 << 1)) << 2)) = *G<u32>(fr + 4);
                    t39 = *G<float>(fr + 8);
                    *G<float>((r8 + ((r4 + (r4 << 1)) << 2)) + 4) = t39;
                    t40 = *G<u32>(fr + 0xc);
                    *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8) = t40;
                    t41 = *G<u16>(r5);
                    cnd_30dd78 = (s32)t41 > (s32)(r4 + 1);
                    r1 = t40;
                    r6 = r4 + (r4 << 1);
                    r2 = fr + 4;
                    r0 = t41;
                    r14 = 0;
                    f0 = t39;
                    r4 = r4 + 1;
                    if (cnd_30dd78) goto L_30dd78;
                }
            }
            t42 = (u32)sub_3154A4(fr + 0x124, fr + 0x10c, fr + 0x50);
            t43 = *G<u16>(r5);
            *G<u32>(fr + 0x8c) = 0;
            r2 = fr + 0x50;
            r0 = t43;
            r1 = 0;
            r14 = 0;
            r8 = fr + 0x50;
            if (r10 != 0) {
                if ((s32)r0 >= (s32)3) {
                    *G<u32>(fr + 0x10) = r1;
                    r11 = r0 - 2;
                    f20 = -1.0f;
                    r7 = r1;
                    if ((s32)(r0 - 2) > (s32)0) {
                    L_30de04:
                        t44 = (u32)sub_3154A4((r10 + ((r7 + (r7 << 1)) << 2)) + 0xc, r10, fr + 0x38);
                        t45 = (u32)sub_3154A4((r10 + ((r7 + (r7 << 1)) << 2)) + 0x18, r10, fr + 0x44);
                        t46 = (u32)sub_3154A4(r8, r10, fr + 0x7c);
                        t47 = *G<float>(fr + 0x38);
                        t48 = *G<float>(fr + 0x7c);
                        t49 = *G<float>(fr + 0x44);
                        t50 = *G<float>(fr + 0x80);
                        t51 = *G<float>(fr + 0x84);
                        t52 = *G<float>(fr + 0x3c);
                        t53 = *G<float>(fr + 0x40);
                        t54 = *G<float>(fr + 0x48);
                        t55 = *G<float>(fr + 0x4c);
                        t56 = !((((t47 * t48) + t52 * t50) + t53 * t51) <= f21) || (!((((t47 * t48) + t52 * t50) + t53 * t51) <= f21) || !((((t49 * t48) + t54 * t50) + t55 * t51) <= f21));
                        r2 = fr + 0x7c;
                        r4 = r10;
                        r1 = r10;
                        r6 = (r10 + ((r7 + (r7 << 1)) << 2)) + 0xc;
                        r9 = (r10 + ((r7 + (r7 << 1)) << 2)) + 0x18;
                        r0 = fr + 0x3c;
                        r14 = 0;
                        f0 = t50;
                        f1 = t51;
                        f8 = t47;
                        f2 = t48;
                        f7 = t49;
                        f17 = ((t47 * t48) + t52 * t50) + t53 * t51;
                        f18 = ((t49 * t48) + t54 * t50) + t55 * t51;
                        f4 = t52;
                        f5 = t53;
                        f6 = t54;
                        f3 = t55;
                        if (t56 == 0) {
                            *G<u32>(fr + 0x5c) = *G<u32>(r4);
                            *G<u32>(fr + 0x60) = *G<u32>(r4 + 4);
                            r0 = *G<u32>(r4 + 8);
                        } else {
                            t60 = (u32)sub_3154A4(r8, r6, fr + 0x100);
                            t61 = *G<float>(fr + 0x100);
                            t62 = *G<float>(fr + 0x44);
                            t63 = *G<float>(fr + 0x104);
                            t64 = *G<float>(fr + 0x48);
                            t65 = *G<float>(fr + 0x38);
                            t66 = *G<float>(fr + 0x3c);
                            t67 = *G<float>(fr + 0x40);
                            t68 = *G<float>(fr + 0x108);
                            t69 = *G<float>(fr + 0x4c);
                            r2 = fr + 0x100;
                            r0 = fr + 0x38;
                            r1 = r6;
                            r14 = 0;
                            f0 = t65;
                            f1 = t66;
                            f5 = t61;
                            f8 = t62;
                            f4 = t63;
                            f7 = t64;
                            f19 = ((t62 * t61) + t64 * t63) + t69 * t68;
                            f2 = t67;
                            f3 = t68;
                            f6 = t69;
                            f16 = ((t65 * t61) + t66 * t63) + t67 * t68;
                            if (!((((t65 * t61) + t66 * t63) + t67 * t68) >= f21)) goto L_30e170;
                            if (!(f19 <= f16)) goto L_30e170;
                            *G<u32>(fr + 0x5c) = *G<u32>(r6);
                            *G<u32>(fr + 0x60) = *G<u32>(r6 + 4);
                            r0 = *G<u32>(r6 + 8);
                        }
                    L_30df24:
                        *G<u32>(fr + 0x64) = r0;
                        t73 = (u32)sub_3154A4(r8, fr + 0x5c, fr + 0x38);
                        t74 = subf_31548C(fr + 0x38);
                        r2 = fr + 0x38;
                        r1 = fr + 0x5c;
                        r0 = 0;
                        r14 = 0;
                        f0 = t74;
                        if (!(t74 < f20)) {
                            if (!(f21 > f20)) goto L_30df80;
                        }
                        t75 = *G<u32>(fr + 0x5c);
                        *G<u32>(fr + 0x8c) = 1;
                        *G<u32>(fr + 0x10) = 1;
                        *G<u32>(fr + 0x20) = t75;
                        *G<float>(fr + 0x24) = *G<float>(fr + 0x60);
                        t77 = *G<float>(fr + 0x64);
                        *G<float>(fr + 0x28) = t77;
                        r1 = t75;
                        r0 = 1;
                        f20 = f0;
                        f0 = t77;
                    L_30df80:
                        cnd_30df80 = (s32)r11 > (s32)(r7 + 1);
                        r7 = r7 + 1;
                        if (cnd_30df80) goto L_30de04;
                        t78 = *G<u32>(fr + 0x10);
                        r0 = t78;
                        if (t78 == 0) goto L_30e408;
                    L_30df98:
                        t79 = *G<u32>(fr + 0x8c);
                        r0 = (u32)(s32)(s8)t79;
                        if ((u32)(s32)(s8)t79 == 0) goto L_30e3f0;
                        r4 = 0x3727c5ac;
                        r0 = f2u(f24);
                        if ((s32)0x3727c5ac > (s32)f2u(f24)) goto L_30e408;
                        *G<float>(fr + 0x88) = f21;
                        t80 = (u32)sub_30B1B0(fr + 0x5c, fr + 0x2c);
                        t81 = *G<float>(fr + 0x5c);
                        *G<float>(fr + 0x7c) = t81;
                        t82 = *G<float>(fr + 0x60);
                        *G<float>(fr + 0x80) = t82;
                        t83 = *G<float>(fr + 0x64);
                        *G<float>(fr + 0x84) = t83;
                        t84 = *G<u32>(fr + 0x188);
                        *G<float>(fr + 0) = t81 * f24;
                        *G<float>(fr + 4) = t82 * f24;
                        *G<float>(fr + 8) = t83 * f24;
                        t85 = (u32)sub_3154A4(t84, fr + 0, fr + 0x5c);
                        *G<u32>(fr + 0x70) = *G<u32>(fr + 0x5c);
                        *G<u32>(fr + 0x74) = *G<u32>(fr + 0x60);
                        *G<u32>(fr + 0x78) = *G<u32>(fr + 0x64);
                        *G<float>(fr + 0x88) = f21;
                        *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x20);
                        *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x24);
                        *G<u32>(fr + 0x100) = *G<u32>(fr + 0x28);
                        *G<float>(fr + 0x104) = f24;
                        t92 = (u32)sub_144868(fr + 0xf8, fr + 0x70, fr + 0x3c, fr + 0xe0);
                        r1 = 0;
                        r0 = t92;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t92 == 0) goto L_30e40c;
                        if (r0 > 1) {
                            t93 = (u32)sub_3154A4(fr + 0x3c, fr + 0x70, fr + 0);
                            t94 = (u32)sub_3154A4(fr + 0xe0, fr + 0x70, fr + 0x5c);
                            t95 = subf_31548C(fr + 0);
                            t96 = subf_31548C(fr + 0x5c);
                            r2 = fr + 0x5c;
                            r0 = 0;
                            r1 = fr + 0x70;
                            r14 = 0;
                            f0 = t96;
                            r7 = fr + 0;
                            r6 = fr + 0x5c;
                            f16 = t95;
                            if (t95 > t96) {
                                goto L_30e0bc;
                            L_30e0bc:
                                *G<u32>(fr + 0x3c) = *G<u32>(fr + 0xe0);
                                *G<u32>(fr + 0x40) = *G<u32>(fr + 0xe4);
                                t99 = *G<u32>(fr + 0xe8);
                                *G<u32>(fr + 0x44) = t99;
                                r0 = t99;
                            }
                        }
                        t100 = *G<u32>(fr + 0x188);
                        t101 = (u32)sub_3154A4(fr + 0x3c, t100, fr + 0);
                        t102 = *G<float>(fr + 0);
                        t103 = *G<float>(fr + 0x14);
                        t104 = *G<float>(fr + 4);
                        t105 = *G<float>(fr + 0x18);
                        t106 = *G<float>(fr + 8);
                        t107 = *G<float>(fr + 0x1c);
                        r1 = t100;
                        r2 = fr + 0;
                        r0 = f2u(((((t102 * t103) + t104 * t105) + t106 * t107) / f23));
                        r14 = 0;
                        f0 = ((t102 * t103) + t104 * t105) + t106 * t107;
                        f1 = t106;
                        f5 = t103;
                        f3 = t104;
                        f4 = t105;
                        f2 = t107;
                        f22 = (((t102 * t103) + t104 * t105) + t106 * t107) / f23;
                        if ((s32)f2u(((((t102 * t103) + t104 * t105) + t106 * t107) / f23)) > (s32)0x3f800000) goto L_30e408;
                        t108 = (u32)sub_3154A4(fr + 0x3c, fr + 0x20, fr + 0x5c);
                        t109 = (u32)sub_30B1B0(fr + 0, fr + 0x5c);
                        t110 = *G<float>(fr + 0);
                        *G<float>(fr + 0x14) = t110;
                        t111 = *G<float>(fr + 4);
                        *G<float>(fr + 0x18) = t111;
                        t112 = *G<float>(fr + 8);
                        *G<float>(fr + 0x1c) = t112;
                        t113 = *G<u16>(r5 + 2);
                        r2 = 0;
                        r0 = t113;
                        r1 = 0;
                        r14 = 0;
                        r3 = 0;
                        f3 = t111;
                        f5 = t110;
                        f4 = t112;
                        if ((t113 & 4) == 0) goto L_30e3e0;
                        t114 = *G<u32>(fr + 0x1bc);
                        r0 = t114;
                        if (t114 == 0) goto L_30e388;
                        if (r0 == 1) goto L_30e3b0;
                        goto L_30e3e0;
                    L_30e170:
                        f3 = (f17 * f19) - f16 * f18;
                        if (((f17 * f19) - f16 * f18) <= f21) {
                            if (f17 >= f21) {
                                if (f16 <= f21) {
                                    *G<float>(fr + 0x13c) = f0 * (f17 / (f17 - f16));
                                    *G<float>(fr + 0x140) = f1 * (f17 / (f17 - f16));
                                    *G<float>(fr + 0x144) = f2 * (f17 / (f17 - f16));
                                    t115 = (u32)sub_31B9F4(r4, fr + 0x13c, fr + 0x130);
                                    *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x130);
                                    *G<u32>(fr + 0x60) = *G<u32>(fr + 0x134);
                                    t118 = *G<u32>(fr + 0x138);
                                    f4 = f17 - f16;
                                    r3 = fr + 0x13c;
                                    r2 = fr + 0x130;
                                    r1 = fr + 0x13c;
                                    r0 = t118;
                                    f3 = f17 / (f17 - f16);
                                    f2 = f2 * (f17 / (f17 - f16));
                                    r14 = 0;
                                    goto L_30df24;
                                }
                            }
                        }
                        t119 = (u32)sub_3154A4(r8, r9, fr + 0xf4);
                        t120 = *G<float>(fr + 0x44);
                        t121 = *G<float>(fr + 0x48);
                        t122 = *G<float>(fr + 0x4c);
                        t123 = *G<float>(fr + 0xfc);
                        t124 = *G<float>(fr + 0xf4);
                        t125 = *G<float>(fr + 0xf8);
                        t126 = *G<float>(fr + 0x38);
                        t127 = *G<float>(fr + 0x3c);
                        t128 = *G<float>(fr + 0x40);
                        r2 = fr + 0xf4;
                        r0 = fr + 0x38;
                        r1 = r9;
                        r14 = 0;
                        f0 = ((t120 * t124) + t121 * t125) + t122 * t123;
                        f1 = ((t126 * t124) + t127 * t125) + t128 * t123;
                        f6 = t120;
                        f5 = t121;
                        f3 = t122;
                        f4 = t123;
                        f2 = t125;
                        f7 = t126;
                        f8 = t127;
                        f9 = t128;
                        if ((((t120 * t124) + t121 * t125) + t122 * t123) >= f21) {
                            if (f1 <= f0) {
                                *G<u32>(fr + 0x5c) = *G<u32>(r9);
                                *G<u32>(fr + 0x60) = *G<u32>(r9 + 4);
                                r0 = *G<u32>(r9 + 8);
                                goto L_30df24;
                            }
                        }
                        f2 = (f1 * f18) - f17 * f0;
                        if (((f1 * f18) - f17 * f0) <= f21) {
                            if (f18 >= f21) {
                                if (f0 <= f21) {
                                    *G<float>(fr + 0x144) = f3 * (f18 / (f18 - f0));
                                    *G<float>(fr + 0x13c) = f6 * (f18 / (f18 - f0));
                                    *G<float>(fr + 0x140) = f5 * (f18 / (f18 - f0));
                                    t132 = (u32)sub_31B9F4(r4, fr + 0x13c, fr + 0x130);
                                    *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x130);
                                    *G<u32>(fr + 0x60) = *G<u32>(fr + 0x134);
                                    t135 = *G<u32>(fr + 0x138);
                                    r3 = fr + 0x13c;
                                    r2 = fr + 0x130;
                                    r1 = fr + 0x13c;
                                    r0 = t135;
                                    f2 = f5 * (f18 / (f18 - f0));
                                    r14 = 0;
                                    goto L_30df24;
                                }
                            }
                        }
                        f2 = (f16 * f0) - f1 * f19;
                        if (((f16 * f0) - f1 * f19) <= f21) {
                            t136 = !((f19 - f16) >= f21) || (!((f19 - f16) >= f21) || !((((f19 - f16) >= f21) ? (f1 - f0) : f0) >= f21));
                            f2 = f19 - f16;
                            f0 = (((f19 - f16) >= f21) ? (f1 - f0) : f0);
                            if (t136 == 0) {
                                t137 = (u32)sub_3154A4(r9, r6, fr + 4);
                                *G<float>(fr + 0x144) = *G<float>(fr + 4) * (f2 / (f2 + f0));
                                *G<float>(fr + 0x148) = *G<float>(fr + 8) * (f2 / (f2 + f0));
                                *G<float>(fr + 0x14c) = *G<float>(fr + 0xc) * (f2 / (f2 + f0));
                                t141 = (u32)sub_31B9F4(r6, fr + 0x144, fr + 0x138);
                                *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x138);
                                *G<u32>(fr + 0x60) = *G<u32>(fr + 0x13c);
                                t144 = *G<u32>(fr + 0x140);
                                r4 = fr + 0x138;
                                r2 = fr + 0x138;
                                r1 = fr + 0x144;
                                r0 = t144;
                                f16 = f2 / (f2 + f0);
                                r14 = 0;
                                goto L_30df24;
                            }
                        }
                        t145 = *G<u32>(fr + 0x50);
                        *G<u32>(fr + 0x8c) = 0;
                        t146 = *G<u32>(fr + 0x54);
                        *G<u32>(fr + 0x20) = t145;
                        *G<u32>(fr + 0x24) = t146;
                        t147 = *G<u32>(fr + 0x58);
                        *G<u32>(fr + 0x28) = t147;
                        r1 = t145;
                        r0 = t147;
                        goto L_30df98;
                    L_30e388:
                        t148 = *G<float>(r5 + 4);
                        t149 = *G<float>(r5 + 8);
                        t150 = *G<float>(r5 + 0xc);
                        f0 = ((t148 * f5) + t149 * f3) + t150 * f4;
                        f2 = t149;
                        f1 = t150;
                        r0 = f2u((((t148 * f5) + t149 * f3) + t150 * f4));
                        if ((s32)f2u((((t148 * f5) + t149 * f3) + t150 * f4)) < (s32)r4) goto L_30e408;
                        goto L_30e3e0;
                    L_30e3b0:
                        t151 = *G<float>(r5 + 4);
                        t152 = *G<float>(r5 + 8);
                        t153 = *G<float>(r5 + 0xc);
                        cnd_30e3b0 = (((-t151 * f5) + -t152 * f3) + -t153 * f4) != f21;
                        r5 = r5 + 4;
                        f0 = ((-t151 * f5) + -t152 * f3) + -t153 * f4;
                        f1 = -t152;
                        f2 = -t153;
                        f5 = f21;
                        if (cnd_30e3b0) goto L_30e408;
                    L_30e3e0:
                        t154 = *G<u32>(fr + 0x1b8);
                        *G<u8>(t154 + 0x25) = 5;
                        r0 = t154;
                        r1 = 5;
                        goto L_30e3fc;
                    L_30e3f0:
                        t155 = *G<u32>(fr + 0x1b8);
                        *G<u8>(t155 + 0x25) = 1;
                        r1 = t155;
                        r0 = 1;
                    L_30e3fc:
                        if (!(f22 <= f21)) goto L_30e41c;
                    }
                }
            }
        }
    }
L_30e408:
    r0 = 0;
L_30e40c:
    return r0;
L_30e41c:
    t156 = *G<float>(fr + 0x2c);
    t157 = *G<u32>(fr + 0x1b8);
    t158 = *G<u32>(fr + 0x188);
    *G<float>(fr + 0x118) = t156 * f22;
    *G<float>(fr + 0x11c) = *G<float>(fr + 0x30) * f22;
    *G<float>(fr + 0x120) = *G<float>(fr + 0x34) * f22;
    t161 = (u32)sub_31B9F4(t158, fr + 0x118, fr + 0x50);
    *G<u32>(t157) = *G<u32>(fr + 0x50);
    *G<u32>(t157 + 4) = *G<u32>(fr + 0x54);
    *G<u32>(t157 + 8) = *G<u32>(fr + 0x58);
    t165 = *G<u32>(fr + 0x1b8);
    *G<u32>(t165 + 0xc) = *G<u32>(fr + 0x14);
    *G<u32>(t165 + 0x10) = *G<u32>(fr + 0x18);
    t168 = *G<u32>(fr + 0x1c);
    *G<u32>(t165 + 0x14) = t168;
    t169 = subf_31548C(fr + 0x2c);
    *G<float>(*G<u32>(fr + 0x1b8) + 0x18) = t169 * (f22 * f22);
    f0 = t169 * (f22 * f22);
    r4 = t157;
    r0 = 1;
    r2 = fr + 0x50;
    r1 = t168;
    r14 = 0;
    f1 = f22 * f22;
    goto L_30e40c;
}

// 0x30e4a8: machine-generated draft
// not decompiled yet: sub_1451A4, sub_30ECD0
EXTRA_RESULTS(0x30e4a8, 2)
GFUNC(0x30e4a8, float, sub_30E4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t2{};
    r1 = 0x7f800000;
    f17 = f0;
    f16 = f1;
    r0 = (0x7f800000 - (f2u(f0) & 0x7fffffff)) >> 0x1f;
    if (((0x7f800000 - (f2u(f0) & 0x7fffffff)) >> 0x1f) == 0) {
        r0 = (r1 - (f2u(f16) & 0x7fffffff)) >> 0x1f;
        if (((r1 - (f2u(f16) & 0x7fffffff)) >> 0x1f) == 0) {
            r0 = f2u(f17);
            r1 = 0xff000000;
            f18 = 0.0f;
            if (0xff000000 == (f2u(f17) << 1)) goto L_30e568;
            r0 = f2u(f16) << 1;
            if ((f2u(f16) << 1) == 0) goto L_30e568;
        }
    }
    t1 = (u32)sub_1451A4(f2u(f17), f2u(f16), r2, 0, f0, f1, 0, 0, f2, f3);
    if ((~(t1 >> 0x17) & 0xff) == 0) return u2f(t1);
    r1 = 0;
    r0 = ~(t1 >> 0x17);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(t1);
    if ((f2u(f17) & 0x80000000) == (f2u(f0) & 0x80000000)) return (xr.r1 = f2u(f17) & 0x80000000, f0);
    r0 = f2u(f0) & 0x80000000;
    r1 = f2u(f17) & 0x80000000;
    return (xr.r1 = f2u(f16) & 0x7fffffff, f0 - u2f(((f2u(f0) & 0x80000000) | (f2u(f16) & 0x7fffffff))));
L_30e568:
    t2 = (u32)sub_30ECD0(1, r1, r2, r3);
    return f18 / f18;
}

// 0x30e584: machine-generated draft
// not decompiled yet: sub_31977C
GFUNC(0x30e584, u32, sub_30E584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = (u32)sub_31977C(t1 + 0x10, t1 + 0x14, r1 + 4);
    *G<u32>(r1 + 0xc) = t1;
    return t2;
}

// 0x30e58c: machine-generated draft
// not decompiled yet: sub_31977C
GFUNC(0x30e58c, u32, sub_30E58C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31977C(r0 + 0x10, r0 + 0x14, r1 + 4);
    *G<u32>(r1 + 0xc) = r0;
    return t1;
}

// 0x30e5b0: machine-generated draft
// not decompiled yet: sub_321604
GFUNC(0x30e5b0, u32, sub_30E5B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_30e5ec{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 0x10);
    t3 = *G<u32>(t1 + 0xc);
    t4 = *G<u32>((t1 + (t2 << 4)) + 0xc);
    r5 = r1;
    r0 = t1;
    r3 = t4;
    r4 = (t1 + (t2 << 4)) + 0xc;
    r1 = t3;
    if (t3 > t4) {
    L_30e5d4:
        t5 = *G<u32>(r4);
        r1 = t5 & 7;
        r3 = r4;
        r12 = t5 >> 3;
        if ((t5 >> 3) < r2) {
            t6 = (u32)(s32)*G<s8>(r5 + r12);
            cnd_30e5ec = (asrr(t6, r1) & 1) == 0;
            r12 = t6;
            r1 = asrr(t6, r1);
            if (!(cnd_30e5ec)) {
                t7 = *G<u16>(r3 + 6);
                r1 = r0 + (t7 << 4);
                r4 = (r0 + (t7 << 4)) + 0xc;
                goto L_30e618;
            }
        }
        t8 = *G<u16>(r3 + 4);
        r1 = r0 + (t8 << 4);
        r4 = (r0 + (t8 << 4)) + 0xc;
    L_30e618:
        t9 = *G<u32>(r3);
        t10 = *G<u32>(r4);
        r1 = t9;
        r3 = t10;
        if (t9 > t10) goto L_30e5d4;
    }
    t11 = *G<u32>(r4 + 8);
    r1 = ((t11 != 0) ? (t11 + ((t11 != 0) ? (r4 + 8) : r0)) : t11);
    r0 = ((t11 != 0) ? (r4 + 8) : r0);
    if (t11 != 0) {
        t12 = (u32)sub_321604(r5, r1);
        r0 = ((t12 == 0) ? r4 : t12);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_30e654;
    }
    r0 = 0;
L_30e654:
    return r0;
}

// 0x30e658: machine-generated draft
GFUNC(0x30e658, u32, sub_30E658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = t2;
    if (t2 != 0x80000000) {
        if (r1 == 0x40000000) {
            t3 = *G<u32>(r0 + 0xc);
            r1 = t3;
            r0 = ((t3 != 0) ? ((r0 + 0xc) + t3) : (r0 + 0xc));
            if (t3 != 0) goto L_30e684;
        }
        r0 = 0;
    }
L_30e684:
    return r0;
}

// 0x30e688: machine-generated draft
GFUNC(0x30e688, u32, sub_30E688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = *G<u32>(r1);
    *G<u8>(r0 + 4) = *G<u8>(r1 + 4);
    return r0;
}
