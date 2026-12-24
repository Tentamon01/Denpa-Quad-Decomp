// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x18ee9c: machine-generated draft
// not decompiled yet: sub_1DC608, sub_2F5714, sub_2F5870, sub_2F58AC, sub_30985C
GFUNC(0x18ee9c, u32, sub_18EE9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0x28);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = *G<u32>(r4 + 0xc);
        t4 = (u32)sub_30985C(*G<u32>(0x540a10), 0x3c, t2, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t5 = (u32)sub_1DC608(t4, 0, 0, 0, 0.0f, 0.0f);
        t6 = *G<u32>(0x530640);
        t7 = *G<u32>(t6 + 0xa3c);
        t9 = (u32)sub_2F58AC(t6 + 0x404, t7, *G<u32>(t6 + 0xa40), 0);
        t11 = (u32)sub_2F5870(*G<u32>(0x540948), 4, 0);
        t13 = (u32)sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = *G<u8>(r4 + 0x28);
        *G<u8>(r4 + 0x28) = t14 + 1;
        r0 = t14 + 1;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x18ef48: machine-generated draft
GFUNC(0x18ef48, u32, sub_18EF48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    t4 = vcallx(t1, 2, *G<u32>(*G<u32>(t1) + 8), r2, r3, 0.0f, f1);
    return 0;
}

// 0x18ef6c: machine-generated draft
// not decompiled yet: sub_15FEC0, sub_19D174, sub_1A75FC, sub_2C2E84, sub_2E9DA8, sub_2E9E88, sub_2F4060, sub_2F4070, sub_2F4108, sub_2F4290, sub_2F5608, sub_2F5CA4, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_2FE4A8, sub_30454C, sub_3045C8, sub_304628, sub_304730, sub_304794, sub_305C60, sub_305C8C, sub_307C6C, sub_307DD8, sub_308EA4, sub_318A78, sub_31F940, sub_320C24, sub_321408, sub_3CC66C, sub_3CCAFC

// 0x18f4ac: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2C2DD0, sub_2F4034, sub_2F4060, sub_2F53CC, sub_2F54EC, sub_2F5530, sub_2F5B28, sub_3033E0, sub_305C8C, sub_320D48, sub_321AB0, sub_322B4C
GFUNC(0x18f4ac, u32, sub_18F4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{};
    u32 t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t6{}, t8{};
    float t31{}, t32{}, t33{};
    bool cnd_18f584{};
    *G<u32>(r0) = 0x4c7ab0;
    *G<u32>(0x524bb0) = 0;
    t2 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x1e);
    t3 = *G<u32>(r0 + 0xc);
    r1 = 0;
    r4 = r0;
    r2 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t33 = xr.s2;
        t32 = xr.s1;
        t31 = xr.s0;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t31;
        f1 = t32;
        f2 = t33;
    }
    t8 = (u32)sub_3033E0(*G<u32>(0x540d30));
    t10 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t11 = (u32)sub_2F4034(t10, 0, 0, 0, f0, f1, 0, 0, f2);
    t13 = (u32)sub_2C2DD0(*G<u32>(0x530640) + 0xba8);
    t15 = (u32)sub_2F53CC(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2F5530(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t20 = (u32)sub_320D48(*G<u32>(0x540898), 0, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_2F5B28(*G<u32>(0x4ec3a8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = *G<u16>(r4 + 0xa);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 4;
    r6 = (((s32)t23 > (s32)0) ? 0x540c78 : r6);
    r4 = 0;
    if ((s32)t23 > (s32)0) {
    L_18f584:
        t25 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        t27 = (u32)sub_10D9F8(*G<u32>(r6), t25, 0, r3);
        t28 = *G<u16>(r5 + 6);
        cnd_18f584 = (s32)t28 > (s32)(r4 + 1);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_18f584) goto L_18f584;
    }
    t30 = (u32)sub_322B4C(*G<u32>(r5), 0, 0, r3);
    return sub_321AB0(r5 - 4, 0, 0, 0);
}

// 0x18f5e0: machine-generated draft
// not decompiled yet: sub_2F1B04, sub_2F1B9C, sub_2FE658, sub_307DD8
GFUNC(0x18f5e0, u32, sub_18F5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t22{}, t25{}, t3{}, t4{}, t7{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x28);
    t3 = *G<u8>(r0 + 3);
    t4 = *G<u32>(fr + 0x20);
    *G<u8>(r0) = r1;
    *G<u8>(r0 + 1) = r2;
    *G<u8>(r0 + 2) = r3;
    r12 = t3;
    r4 = r0;
    r5 = t2;
    r6 = t4;
    r0 = t1;
    if (t3 != t1) {
        *G<u8>(r4 + 3) = r0;
        *G<float>(fr + 8) = (float)(r0 >> 3) * 0.125f;
        *G<float>(fr + 0xc) = (float)(s32)(0 - (r0 & 7)) * 0.125f;
        t7 = (u32)sub_2F1B04(*G<u32>(*G<u32>(r4 + 0xc) + 0x10), 0, fr + 8, 0);
        t10 = (u32)sub_2F1B04(*G<u32>(*G<u32>(r4 + 0xc) + 0x10), 0, fr + 8, 1);
        r1 = 0;
        r0 = t10;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t11 = *G<u8>(r4 + 4);
    r0 = t11;
    if (t11 == 0) {
        t13 = (u32)sub_307DD8(*G<u32>(r4 + 0xc), r6);
        t14 = xr.r1;
        t15 = *G<u8>(r4 + 3);
        r0 = t15;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 1.0f;
        if (t15 == 0x3f) {
            t16 = *G<u8>(r4 + 0x10);
            r0 = t16;
            f2 = 0.003921568859368563f;
            f0 = 0.5f + (float)t16 * 0.003921568859368563f;
            f1 = (float)t16;
        }
        t18 = (u32)sub_2FE658(*G<u32>(r4 + 0xc), 0, 0, 0, f0);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 + 0xc);
    t22 = vcall(t19, 3, 1, *G<u32>(*G<u32>(t19) + 0xc), r3);
    *G<u8>(fr + 0) = r5;
    *G<u8>(fr + 1) = r5;
    *G<u8>(fr + 2) = r5;
    *G<u8>(fr + 3) = 0xff;
    t25 = (u32)sub_2F1B9C(*G<u32>(*G<u32>(r4 + 0xc) + 0x10), 0, fr + 0, 0xffffffff);
    return t25;
}

// 0x18f714: machine-generated draft
GFUNC(0x18f714, u32, sub_18F714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 2) = 0xff;
    *G<u8>(r0 + 3) = 0xff;
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x10) = 0;
    return r0;
}

// 0x18f734: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_308710, sub_309284, sub_321AB0
GFUNC(0x18f734, u32, sub_18F734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0) = 0x4c7ad8;
    t1 = (u32)sub_308710(r0 + 0xd8, 0, 0, 0, f0);
    t2 = (u32)sub_30804C(r0 + 0xd8, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2EE220(t2 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5 - 0x24, 0, 0, 0);
}

// 0x18f774: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x18f774, u32, sub_18F774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{};
    float t8{};
    bool cnd_18f7d8{};
    t1 = *G<u16>(r0 + 4);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r5 + 6);
        r0 = t2;
        r4 = 0;
        r7 = ((t2 > 0) ? 0x540898 : r7);
        r6 = ((t2 > 0) ? 0 : r6);
        if (t2 > 0) {
        L_18f7a0:
            t3 = *G<u32>(r5);
            t4 = *G<u32>(t3 + (r4 << 2));
            r0 = t3;
            r1 = t4;
            if (t4 != 0) {
                t6 = (u32)sub_2FF170(*G<u32>(r7), r1, r2, r3, f0, f1, 0, 0, f2, f3);
                t7 = xr.r1;
                t8 = xr.s1;
                *G<u32>(*G<u32>(r5) + (r4 << 2)) = r6;
                t10 = *G<u16>(r5 + 4);
                *G<u16>(r5 + 4) = ((t10 - 1) << 0x10) >> 0x10;
                r0 = ((t10 - 1) << 0x10) >> 0x10;
                r1 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t8;
                if ((((t10 - 1) << 0x10) >> 0x10) == 0) goto L_18f7ec;
            }
            t11 = *G<u16>(r5 + 6);
            cnd_18f7d8 = t11 > (u32)(u16)(r4 + 1);
            r0 = t11;
            r1 = r4 + 1;
            r4 = (u32)(u16)(r4 + 1);
            if (cnd_18f7d8) goto L_18f7a0;
        }
    }
L_18f7ec:
    return r0;
}

// 0x18f7f4: machine-generated draft
// not decompiled yet: sub_304730, sub_318A78
GFUNC(0x18f7f4, u32, sub_18F7F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t9{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x2c);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 0) = t4;
    t6 = (u32)sub_304730(*G<u32>(0x540898), r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r4 = r0;
    r14 = 0;
    r5 = t6;
    r6 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t6;
    if (t3 != 0) {
        t7 = (u32)sub_318A78(r0, 0, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
        t8 = xr.r1;
        t9 = xr.s1;
        r2 = 0;
        f1 = t9;
        r1 = t8;
        r0 = t7;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4);
    *G<u32>(t10 + (*G<u16>(r4 + 4) << 2)) = r5;
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    return r5;
}

// 0x18f878: machine-generated draft
// not decompiled yet: sub_31F33C, sub_31F940
GFUNC(0x18f878, u32, sub_18F878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{};
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 6) = r1;
    *G<u16>(r0 + 4) = 0;
    r4 = r0;
    r5 = ((r1 != 0) ? r1 : r5);
    r0 = 0;
    if (r1 != 0) {
        t1 = (u32)sub_31F940(r5 << 2, 0, 0, r3);
        *G<u32>(r4) = t1;
        *G<u16>(r4 + 6) = r5;
        t2 = (u32)sub_31F33C(t1, r5 << 2);
        r6 = r5 << 2;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x18f8c0: machine-generated draft
// not decompiled yet: sub_322B4C
GFUNC(0x18f8c0, u32, sub_18F8C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = (u32)sub_322B4C(t1, 0, 0, r3); }
    return r0;
}

// 0x18f8dc: machine-generated draft
// not decompiled yet: sub_2E9B80, sub_2E9C8C, sub_311204, sub_320C24
GFUNC(0x18f8dc, u32, sub_18F8DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r6 = r2;
    r7 = r3;
    r8 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r8);
        r0 = t2;
        r5 = 0;
        if ((t2 & 4) != 0) {
            t3 = (u32)sub_320C24(0x80, 0, 0, r3);
            t4 = xr.r1;
            if (t3 != 0) { t5 = (u32)sub_2E9C8C(t3, ((t3 != 0) ? r8 : t4)); }
            t6 = *G<u8>(((t3 != 0) ? t5 : t3) + 9);
            r0 = ((t3 != 0) ? t5 : t3);
            r1 = r7 & 0xff;
            r2 = t6;
            r3 = r6 & 0xff;
            r14 = 0;
            r5 = ((t3 != 0) ? t5 : t3);
            if (t6 < 9) {
                *G<u8>((r0 + ((r2 + (r2 << 1)) << 2)) + 0x14) = r3;
                t7 = *G<u8>(r0 + 9);
                *G<u8>((r0 + ((t7 + (t7 << 1)) << 2)) + 0x15) = r1;
                t8 = *G<u8>(r0 + 9);
                *G<u8>(r5 + 9) = t8 + 1;
                r2 = r0 + ((t7 + (t7 << 1)) << 2);
                r1 = t8 + 1;
            }
            t9 = *G<u16>(r4 + 4);
            t10 = *G<u32>(r4);
            t11 = (((t9 * r6) + r7) + (((t9 * r6) + r7) << 3)) + ((((t9 * r6) + r7) + (((t9 * r6) + r7) << 3)) << 1);
            t12 = *G<u32>((t10 + (t11 << 2)) + 8);
            if (t12 == 0) { *G<u32>((t10 + (t11 << 2)) + 8) = r5; }
            r1 = t11;
            r0 = t10;
            r6 = t10 + (t11 << 2);
            r4 = t12;
            if (t12 != 0) {
            L_18f988:
                t13 = (u32)sub_311204(r4, r6);
                r1 = r6;
                r0 = t13;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = ((t13 != 0) ? t13 : r4);
                if (t13 != 0) goto L_18f988;
                t14 = (u32)sub_2E9B80(r4, r5, r6);
                t15 = xr.r1;
                r2 = 0;
                r1 = t15;
                r0 = t14;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = r5;
    }
    return r0;
}

// 0x18f9b8: machine-generated draft
// not decompiled yet: sub_176468, sub_176AD8, sub_176B28, sub_176B80, sub_2E9904, sub_41D2B4
GFUNC(0x18f9b8, u32, sub_18F9B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 sv_18f9b8_r0{}, t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_18fa44{};
    u32 fl_18facca{}, fl_18faccb{};
    const Frame fr(24);   // 24 bytes of locals
    if (r0 != 0) return r2;
    r3 = r0;
    sv_18f9b8_r0 = r2;
    r2 = r1;
    r1 = r0;
    r0 = sv_18f9b8_r0;
    t1 = *G<u8>(r0 + 0x30);
    if (t1 == 0) { t2 = *G<u8>(r0 + 0x31); }
    if ((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) { t3 = *G<u8>(r0 + 0x32); }
    t4 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : ((t1 == 0) ? t2 : t1));
    r4 = r0;
    r5 = r1;
    r0 = t4;
    if (!(((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) && (t4 == 0))) {
        t5 = *G<u32>(r4 + 0x28);
        if (t5 != 0) { t6 = *G<u32>(r4); }
        r0 = ((t5 != 0) ? t6 : t5);
        if (!((t5 == 0) || (((t5 != 0) ? t6 : t5) == 0))) {
            *G<u8>(fr + 0) = 0xff;
            *G<u8>(fr + 1) = 0xff;
            *G<u8>(fr + 2) = 0xff;
            *G<u8>(fr + 3) = 0x80;
            t7 = *G<u8>(r2 + 0x350);
            r1 = t7;
            r12 = 0x80;
            r0 = ((t7 == 1) ? (r2 + 0x290) : r0);
            if (t7 != 1) {
                r0 = ((r1 == 2) ? (r2 + 0x2c0) : ((r1 != 2) ? (r2 + 0x80) : r0));
            }
            cnd_18fa44 = r1 == 1;
            r1 = ((r1 == 1) ? (r2 + 0x110) : r1);
            if (!(cnd_18fa44)) {
                r1 = ((r1 == 2) ? (r2 + 0x150) : ((r1 != 2) ? (r2 + 0x40) : r1));
            }
            t9 = (u32)sub_176B80(*G<u32>(r4 + 0x28), r1, r0, fr + 0);
            t11 = *G<u8>(*G<u32>(0x540af8) + 0xd0);
            r2 = 0;
            r3 = 0;
            r0 = t11;
            r1 = 0;
            r14 = 0;
            r6 = 0x540af8;
            if (t11 != 1) {
                t13 = (u32)sub_176AD8(*G<u32>(r4 + 0x28), 0, r2, 0, f0);
                t14 = *G<u8>(r4 + 0x30);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 != 0) {
                    t15 = (u32)sub_2E9904(r4, 1, 0, 0);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t15;
                    r14 = 0;
                }
                t16 = *G<u8>(r4 + 0x31);
                r0 = t16;
                if (t16 != 0) {
                    t17 = (u32)sub_2E9904(r4, 0, 1, 0);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t17;
                    r14 = 0;
                }
                t18 = *G<u8>(r4 + 0x32);
                fl_18facca = t18;
                fl_18faccb = 0;
                r0 = t18;
                if (t18 != 0) {
                    t19 = (u32)sub_2E9904(r4, 0, 0, 1);
                    r2 = 0;
                    r3 = 0;
                    r1 = 0;
                    r0 = t19;
                    r14 = 0;
                }
                t21 = (u32)sub_176468(*G<u32>(r4 + 0x28));
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t23 = (u32)sub_41D2B4(*G<u32>(r6), r5);
            t25 = (u32)sub_176B28(*G<u32>(r4 + 0x28), t23);
            r0 = t25;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x18fb18: machine-generated draft
GFUNC(0x18fb18, u32, sub_18FB18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t8{};
    t1 = *G<u32>(r1);
    r12 = t1;
    if (t1 == 0) goto L_18fb54;
    t2 = *G<u16>(r1 + 4);
    t3 = (((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) + ((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) << 1);
    *G<u32>(r0) = *G<u32>((r12 + (t3 << 2)) + 0x24);
    t5 = *G<u32>((r12 + (t3 << 2)) + 0x28);
    *G<u32>(r0 + 4) = t5;
    r1 = *G<u32>((r12 + (t3 << 2)) + 0x2c);
    r2 = t5;
L_18fb4c:
    *G<u32>(r0 + 8) = r1;
    return r0;
L_18fb54:
    *G<u32>(r0) = *G<u32>(0x5b8c38);
    t8 = *G<u32>(0x5b8c3c);
    *G<u32>(r0 + 4) = t8;
    r1 = *G<u32>(0x5b8c40);
    r2 = t8;
    goto L_18fb4c;
}

// 0x18fb74: machine-generated draft
// not decompiled yet: sub_176F70, sub_2F3178, sub_31C880, sub_31CC80, sub_31F1A0, sub_31F940, sub_320C24, sub_321408

// 0x18fec0: machine-generated draft
GFUNC(0x18fec0, u32, sub_18FEC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    *G<u32>(r1) = *G<u32>(r2 + 0xc);
    *G<u32>(r1 + 4) = *G<u32>(r2 + 0x10);
    *G<u32>(r1 + 8) = *G<u32>(r2 + 0x14);
    t5 = *G<u16>(r0 + 6);
    t6 = *G<u16>(r0 + 4);
    t7 = *G<u32>(r0);
    *G<u32>(r1 + 0xc) = *G<u32>((((t5 * t6) * 0x6c) - 0x54) + t7);
    *G<u32>(r1 + 0x10) = *G<u32>(((((t5 * t6) * 0x6c) - 0x54) + t7) + 4);
    *G<u32>(r1 + 0x14) = *G<u32>(((((t5 * t6) * 0x6c) - 0x54) + t7) + 8);
    t11 = *G<u16>(r0 + 6);
    t12 = *G<u16>(r0 + 4);
    r12 = t11 >> 1;
    r3 = 1;
    r6 = 0;
    r2 = t12;
    r5 = t6;
    r4 = t12 >> 1;
    goto L_18ff90;
L_18ff3c:
    t13 = *G<u16>(r0 + 4);
    t14 = *G<u32>(r0);
    t15 = (((t13 * r6) + r5) + (((t13 * r6) + r5) << 3)) + ((((t13 * r6) + r5) + (((t13 * r6) + r5) << 3)) << 1);
    t16 = *G<u32>(t14 + (t15 << 2));
    if (t16 == 0) { t17 = *G<u32>((t14 + (t15 << 2)) + 4); }
    if ((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0)) { t18 = *G<u32>((t14 + (t15 << 2)) + 8); }
    t19 = (((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0)) ? t18 : ((t16 == 0) ? t17 : t16));
    r7 = t19;
    r2 = t14 + (t15 << 2);
    if (!(((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0)) && (t19 == 0))) {
        t20 = *G<u32>(r2 + 0xc);
        *G<u32>(r1) = t20;
        r2 = t20;
        r3 = 0;
    }
    r5 = r5 + 1;
L_18ff7c:
    if ((s32)r4 > (s32)r5) {
        if (r3 != 0) goto L_18ff3c;
    }
    r6 = r6 + 1;
L_18ff90:
    if ((s32)r6 < (s32)r12) {
        r5 = ((r3 != 0) ? 0 : r5);
        if (r3 != 0) goto L_18ff7c;
    }
    t21 = *G<u16>(r0 + 6);
    r2 = t21;
    r3 = 1;
    r6 = t21 - 1;
    goto L_19000c;
L_18ffb4:
    t22 = *G<u16>(r0 + 4);
    t23 = *G<u32>(r0);
    t24 = (((t22 * r6) + r5) + (((t22 * r6) + r5) << 3)) + ((((t22 * r6) + r5) + (((t22 * r6) + r5) << 3)) << 1);
    t25 = *G<u32>(t23 + (t24 << 2));
    if (t25 == 0) { t26 = *G<u32>((t23 + (t24 << 2)) + 4); }
    if ((t25 == 0) && (((t25 == 0) ? t26 : t25) == 0)) { t27 = *G<u32>((t23 + (t24 << 2)) + 8); }
    t28 = (((t25 == 0) && (((t25 == 0) ? t26 : t25) == 0)) ? t27 : ((t25 == 0) ? t26 : t25));
    r2 = t23 + (t24 << 2);
    r7 = t28;
    if (!(((t25 == 0) && (((t25 == 0) ? t26 : t25) == 0)) && (t28 == 0))) {
        t29 = *G<u32>(r2 + 0x18);
        *G<u32>(r1 + 0xc) = t29;
        r2 = t29;
        r3 = 0;
    }
    r5 = r5 + 1;
L_18fff8:
    if ((s32)r4 > (s32)r5) {
        if (r3 != 0) goto L_18ffb4;
    }
    r6 = r6 - 1;
L_19000c:
    if ((s32)r12 <= (s32)r6) {
        r5 = ((r3 != 0) ? 0 : r5);
        if (r3 != 0) goto L_18fff8;
    }
    r3 = 1;
    r6 = 0;
    goto L_190084;
L_19002c:
    t30 = *G<u16>(r0 + 4);
    t31 = *G<u32>(r0);
    t32 = (((t30 * r5) + r6) + (((t30 * r5) + r6) << 3)) + ((((t30 * r5) + r6) + (((t30 * r5) + r6) << 3)) << 1);
    t33 = *G<u32>(t31 + (t32 << 2));
    if (t33 == 0) { t34 = *G<u32>((t31 + (t32 << 2)) + 4); }
    if ((t33 == 0) && (((t33 == 0) ? t34 : t33) == 0)) { t35 = *G<u32>((t31 + (t32 << 2)) + 8); }
    t36 = (((t33 == 0) && (((t33 == 0) ? t34 : t33) == 0)) ? t35 : ((t33 == 0) ? t34 : t33));
    r2 = t31 + (t32 << 2);
    r7 = t36;
    if (!(((t33 == 0) && (((t33 == 0) ? t34 : t33) == 0)) && (t36 == 0))) {
        t37 = *G<u32>(r2 + 0x14);
        *G<u32>(r1 + 8) = t37;
        r2 = t37;
        r3 = 0;
    }
    r5 = r5 + 1;
L_190070:
    if ((s32)r12 > (s32)r5) {
        if (r3 != 0) goto L_19002c;
    }
    r6 = r6 + 1;
L_190084:
    if ((s32)r6 < (s32)r4) {
        r5 = ((r3 != 0) ? 0 : r5);
        if (r3 != 0) goto L_190070;
    }
    t38 = *G<u16>(r0 + 4);
    r2 = t38;
    r3 = 1;
    r6 = t38 - 1;
    goto L_1900fc;
L_1900a8:
    t39 = *G<u16>(r0 + 4);
    t40 = *G<u32>(r0);
    t41 = (((t39 * r5) + r6) + (((t39 * r5) + r6) << 3)) + ((((t39 * r5) + r6) + (((t39 * r5) + r6) << 3)) << 1);
    t42 = *G<u32>(t40 + (t41 << 2));
    if (t42 == 0) { t43 = *G<u32>((t40 + (t41 << 2)) + 4); }
    if ((t42 == 0) && (((t42 == 0) ? t43 : t42) == 0)) { t44 = *G<u32>((t40 + (t41 << 2)) + 8); }
    t45 = (((t42 == 0) && (((t42 == 0) ? t43 : t42) == 0)) ? t44 : ((t42 == 0) ? t43 : t42));
    r7 = t45;
    r2 = t40 + (t41 << 2);
    if (!(((t42 == 0) && (((t42 == 0) ? t43 : t42) == 0)) && (t45 == 0))) {
        t46 = *G<u32>(r2 + 0x20);
        *G<u32>(r1 + 0x14) = t46;
        r2 = t46;
        r3 = 0;
    }
    r5 = r5 + 1;
L_1900e8:
    if ((s32)r12 > (s32)r5) {
        if (r3 != 0) goto L_1900a8;
    }
    r6 = r6 - 1;
L_1900fc:
    if ((s32)r4 <= (s32)r6) {
        r5 = ((r3 != 0) ? 0 : r5);
        if (r3 != 0) goto L_1900e8;
    }
    return 1;
}

// 0x19011c: machine-generated draft
GFUNC(0x19011c, u32, sub_19011C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) + ((((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) << 1);
    *G<u32>((t2 + (t3 << 2)) + 0x68) = *G<u32>((t2 + (t3 << 2)) + 0x68) | 1;
    return t2 + (t3 << 2);
}

// 0x190144: machine-generated draft
GFUNC(0x190144, u32, sub_190144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) + ((((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) << 1);
    t4 = *G<u16>(r0 + 4);
    t5 = *G<u32>(r0);
    t6 = (((t4 * r1) + r2) + (((t4 * r1) + r2) << 3)) + ((((t4 * r1) + r2) + (((t4 * r1) + r2) << 3)) << 1);
    t7 = *G<u32>((t5 + (t6 << 2)) + 0x68);
    t8 = ((r3 == 0) ? (((r3 != 0) ? (t7 | 2) : t7) & 0xfffffffd) : ((r3 != 0) ? (t7 | 2) : t7));
    *G<u32>((t2 + (t3 << 2)) + 0x68) = t8;
    return t8;
}

// 0x190194: machine-generated draft
GFUNC(0x190194, u32, sub_190194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x32) = 0;
    return r0;
}

// 0x1901a0: machine-generated draft
// not decompiled yet: sub_218770, sub_31F71C, sub_406458
GFUNC(0x1901a0, u32, sub_1901A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0x31);
    r4 = r0;
    r5 = r1;
    r0 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        t3 = (u32)sub_406458(*G<u32>(r4 + 0xc), 0, 0, r3);
        t4 = *G<u8>(r4 + 2);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            r1 = ((r0 == 1) ? 8 : r1);
            if (r0 == 1) goto L_1901e0;
        }
        r1 = 6;
    L_1901e0:
        t5 = *G<u8>(r4 + 1);
        r0 = t5;
        switch (t5) {
            case 0: goto L_190210;
            case 1: goto L_190218;
            case 2: goto L_190220;
            case 3: goto L_190228;
            case 4: goto L_190230;
            case 5: goto L_190238;
            case 6: goto L_190248;
            case 7: goto L_190240;
        }
        goto L_190248;
    L_190210:
        r3 = 0;
        goto L_19024c;
    L_190218:
        r3 = 1;
        goto L_19024c;
    L_190220:
        r3 = 2;
        goto L_19024c;
    L_190228:
        r3 = 3;
        goto L_19024c;
    L_190230:
        r3 = 4;
        goto L_19024c;
    L_190238:
        r3 = 5;
        goto L_19024c;
    L_190240:
        r3 = 7;
        goto L_19024c;
    L_190248:
        r3 = 6;
    L_19024c:
        t6 = *G<u8>(r4);
        r0 = t6;
        r2 = ((t6 == 0) ? 1 : r2);
        if (t6 != 0) {
            r2 = ((r0 == 1) ? 4 : r2);
            if (r0 != 1) {
                r2 = ((r0 == 2) ? 2 : ((r0 != 2) ? 5 : r2));
            }
        }
        *G<u32>(fr + 0) = r1;
        t8 = (u32)sub_218770(*G<u32>(r4 + 0x10), 0x54099c, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u8>(r4 + 0x33) = r5;
        *G<u8>(r4 + 0x4d) = 0;
        t10 = (u32)sub_31F71C(*G<u32>(r4 + 0x10));
        t11 = *G<u8>(r4 + 0x35);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
            t13 = *G<u32>(r4 + 0x28);
            t14 = *G<u32>(r4 + 0x2c);
            r1 = t13;
            r0 = 1;
            r2 = t14;
            if (1 == 0) goto L_1902d0;
            r0 = *G<u32>(r4 + 0x14);
        }
        *G<u8>(r4 + 0x36) = 1;
        r0 = 1;
    }
L_1902d0:
    return r0;
}

// 0x1902d8: machine-generated draft
// not decompiled yet: sub_219160, sub_252C88, sub_31ABC8, sub_31CC80, sub_320C24, sub_332350
GFUNC(0x1902d8, u32, sub_1902D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r10{}, r14{};
    u32 t1{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_190410{};
    t1 = (u32)sub_332350(0, 0, 0, r3);
    *G<u8>(r0 + 0x31) = ((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1));
    *G<float>(r0 + 0x40) = 0.0f;
    *G<u8>(r0) = r1;
    *G<u8>(r0 + 1) = r2;
    t2 = ((((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1)) == 0) ? 1 : ((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1)));
    *G<u8>(r0 + 2) = r3;
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r7 = r3;
    r14 = 0;
    f0 = 0.0f;
    r10 = 0;
    r9 = 1;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1)) != 0) {
        switch (r4) {
            case 0: goto L_190354;
            case 1: goto L_19035c;
            case 2: goto L_190364;
            case 3: goto L_19036c;
            case 4: goto L_190374;
            case 5: goto L_19037c;
            case 6: goto L_19038c;
            case 7: goto L_190384;
        }
        goto L_19038c;
    L_190354:
        r0 = 0;
        goto L_190390;
    L_19035c:
        r0 = 1;
        goto L_190390;
    L_190364:
        r0 = 2;
        goto L_190390;
    L_19036c:
        r0 = 3;
        goto L_190390;
    L_190374:
        r0 = 4;
        goto L_190390;
    L_19037c:
        r0 = 5;
        goto L_190390;
    L_190384:
        r0 = 7;
        goto L_190390;
    L_19038c:
        r0 = 6;
    L_190390:
        t3 = (u32)sub_219160(r0, r5 + 0x28, r5 + 0x2c);
        t4 = (u32)sub_320C24(0xf60, 0, 0, 0);
        t5 = xr.r1;
        if (t4 != 0) { t6 = (u32)sub_31ABC8(t4, ((t4 != 0) ? 2 : t5)); }
        *G<u32>(r5 + 8) = ((t4 != 0) ? t6 : t4);
        t7 = (u32)sub_320C24(0x20, 0, 0, 0);
        t8 = xr.r1;
        r2 = 0;
        r1 = t8;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        r4 = ((t7 == 0) ? 0 : r4);
        if (t7 != 0) {
            t9 = (u32)sub_31CC80(r0, 1);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t9;
            r4 = t9;
        }
        t15 = vcall(*G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 4), 4, r4, 0);
        *G<u32>(r4 + 0x14) = 0x152e48;
        *G<u32>(r4 + 0x1c) = r10;
        r0 = 0x152e48;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    L_190410:
        t16 = (u32)sub_252C88(0, 0xc0000, 0x80, r3);
        *G<u32>((r5 + (r4 << 2)) + 0x18) = t16;
        cnd_190410 = (r4 + 1) < 2;
        r0 = t16;
        r2 = 0;
        r1 = r5 + (r4 << 2);
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_190410) goto L_190410;
        *G<u8>(r5 + 0x30) = r9;
        r0 = 1;
    }
    return r0;
}

// 0x190450: machine-generated draft
GFUNC(0x190450, u32, sub_190450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x31);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0x4c);
        if (t2 == 0) { *G<u8>(r0 + 0x4c) = ((t2 == 0) ? 1 : t2); }
        r1 = ((t2 == 0) ? 1 : t2);
    }
    return r0;
}

// 0x190470: machine-generated draft
// not decompiled yet: sub_252C44
GFUNC(0x190470, u32, sub_190470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t5{}, t6{}, t9{};
    bool cnd_1904e8{};
    u32 fl_1904aca{}, fl_1904acb{};
    t1 = *G<u8>(r0 + 0x31);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 8);
        r0 = t2;
        if (t2 != 0) {
            t5 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r5 + 4);
        r1 = t6;
        r6 = 0;
        if (t6 != 0) {
            t9 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 4);
            t12 = vcall(t9, 5, r1, *G<u32>(*G<u32>(t9) + 0x14), r3);
            t13 = *G<u32>(r5 + 4);
            fl_1904aca = t13;
            fl_1904acb = 0;
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) {
                t16 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r5 + 4) = r6;
        }
        r4 = 0;
    L_1904e8:
        t17 = *G<u32>((r5 + (r4 << 2)) + 0x18);
        if (t17 != 0) { t18 = (u32)sub_252C44(0, t17, 0, r3); }
        cnd_1904e8 = (r4 + 1) < 2;
        r0 = ((t17 != 0) ? t18 : ((t17 != 0) ? 0x54099c : (r5 + (r4 << 2))));
        r1 = t17;
        r4 = r4 + 1;
        if (cnd_1904e8) goto L_1904e8;
        *G<u8>(r5 + 0x30) = r6;
    }
    return r0;
}

// 0x190518: machine-generated draft
// not decompiled yet: sub_1BFCA8, sub_1BFCC0, sub_314BF4, sub_314CF4, sub_314F10, sub_314F84, sub_31C77C, sub_41D2B4
GFUNC(0x190518, u32, sub_190518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t38{}, t4{}, t7{}, t8{};
    float t14{}, t15{}, t5{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x34);
    r4 = r0;
    r8 = r1;
    r0 = t1;
    if (t1 != 0) goto L_190730;
    t2 = *G<u8>(r4 + 0x31);
    r0 = t2;
    if (t2 == 0) goto L_190730;
    t3 = *G<u8>(r4 + 0x36);
    if (t3 != 0) { t4 = *G<u8>(r4 + 0x30); }
    r0 = ((t3 != 0) ? t4 : t3);
    if ((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0)) goto L_190730;
    t5 = *G<float>(r4 + 0x40);
    f1 = t5;
    f0 = 0.0f;
    if (t5 > 0.0f) goto L_190730;
    t7 = *G<u8>(*G<u32>(0x540af8) + 0xd0);
    t8 = *G<u8>(r4 + 0x33);
    t10 = (u32)sub_31C77C(*G<u32>(0x540ce8), 2);
    t11 = xr.r1;
    t12 = *G<u8>(r4 + 0x33);
    r9 = 0x540af8;
    r1 = t11;
    r0 = t12;
    r5 = ((t8 == 0) ? 1 : ((t7 == 2) ? 1 : ((t7 != 2) ? 0 : r5)));
    r2 = 0;
    r14 = 0;
    r6 = t10;
    if (t12 != 0) {
        t13 = *G<u32>(0x540ae0);
        t14 = subf_1D1AA4(t13 + 0x4c0c);
        t15 = *G<float>(r4 + 0x48);
        r0 = t13 + 0x4c0c;
        r14 = 0;
        f0 = t14;
        f1 = t14 * t15;
    } else {
        t16 = *G<u32>(r4 + 0x28);
        r0 = (u32)((s32)((0x190 - t16) + ((0x190 - t16) >> 0x1f)) >> 1);
        f0 = u2f((u32)((s32)((0x190 - t16) + ((0x190 - t16) >> 0x1f)) >> 1));
        f1 = (float)(s32)(u32)((s32)((0x190 - t16) + ((0x190 - t16) >> 0x1f)) >> 1);
    }
    *G<float>(r4 + 0x44) = f1;
    t17 = *G<u32>(r9);
    t18 = *G<u8>(t17 + 0xcc);
    f2 = 512.0f;
    f4 = 240.0f;
    f0 = 512.0f;
    r0 = t17;
    f1 = ((r5 == 1) ? -f1 : f1);
    r1 = t18;
    if (t18 == 0) goto L_1906f0;
L_19060c:
    t19 = *G<u32>(r4 + 0x28);
    *G<float>(fr + 0x18) = (float)(s32)(0 - t19) * 0.5f - f1;
    *G<float>(fr + 0x1c) = f4 * 0.5f - f0;
    *G<float>(fr + 0x20) = f2;
    *G<float>(fr + 0x24) = f0;
    *G<u8>(fr + 0x14) = 0xff;
    *G<u8>(fr + 0x15) = 0xff;
    *G<u8>(fr + 0x16) = 0xff;
    *G<u8>(fr + 0x17) = 0xff;
    t21 = (u32)sub_1BFCA8(*G<u32>(r4 + 8));
    r0 = t21;
    f3 = f4 * 0.5f - f0;
    f5 = 0.5f;
    f6 = u2f((0 - t19));
    r3 = 0xff;
    r7 = r6 + 0x40;
    r5 = r6 + 0x80;
    f1 = (float)(s32)(0 - t19) * 0.5f - f1;
    r1 = 0;
    r14 = 0;
    f4 = (float)(s32)(0 - t19);
    if (t21 == 0) goto L_190740;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = fr + 0x14;
    *G<u32>(fr + 4) = 1;
    t23 = (u32)sub_314F84(*G<u32>(r4 + 8), r8, r7, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0xc) = 2;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0x10) = 2;
    *G<u32>(fr + 0) = 1;
    t24 = *G<u32>(r4 + 8);
    t26 = (u32)sub_314F10(t24, *G<u32>(r4 + 0x1c), 0x200, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t28 = (u32)sub_314CF4(*G<u32>(r4 + 8), fr + 0x18, fr + 0x20, 0);
    t30 = (u32)sub_41D2B4(*G<u32>(r9), r8);
    r6 = 0;
    r10 = 1;
    r0 = t30;
    r3 = 0;
    r2 = 0;
    r1 = r8;
    r14 = 0;
    if (t30 != 0) goto L_190738;
    goto L_190708;
L_1906f0:
    t31 = *G<u32>(r0 + 4);
    r0 = (t31 & 4) >> 2;
    f0 = ((((t31 & 4) >> 2) != 0) ? 1024.0f : f0);
    f4 = ((((t31 & 4) >> 2) != 0) ? 480.0f : f4);
    goto L_19060c;
L_190708:
    t32 = *G<u8>(r4 + 0x33);
    r0 = t32;
    if (t32 == 0) goto L_190738;
    t34 = *G<u8>(*G<u32>(r9) + 0xd1);
    r0 = t34;
    r1 = ((t34 != 0) ? 0 : r1);
    if (t34 == 0) goto L_190738;
L_190728:
    t36 = (u32)sub_314BF4(*G<u32>(r4 + 8), r1);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_190730:
    return r0;
L_190738:
    r1 = 1;
    goto L_190728;
L_190740:
    t38 = (u32)sub_1BFCC0(*G<u32>(r4 + 8));
    return t38;
}

// 0x190774: machine-generated draft
// not decompiled yet: sub_31F884, sub_38C5F8
GFUNC(0x190774, u32, sub_190774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t3{}, t5{}, t7{}, t8{};
    u64 t17{};
    float t12{}, t6{};
    t1 = *G<u8>(r0 + 0x31);
    r4 = r0;
    r5 = r1;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u8>(*G<u32>(r4 + 0x14) + 0x34);
        r0 = t3;
        r7 = 1;
        if (t3 == 0) {
            t5 = (u32)sub_31F884(*G<u32>(r4 + 0x10));
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) goto L_1907d0;
        }
        t6 = *G<float>(r4 + 0x40);
        if (!(t6 > 0.0f)) { t7 = *G<u8>(r4 + 0x4e); }
        t8 = (!(t6 > 0.0f) ? ((!(t6 > 0.0f) ? t7 : r0) == 0) : (t6 == 0.0f));
        f0 = t6;
        f1 = 0.0f;
        r0 = (!(t6 > 0.0f) ? t7 : r0);
        if (t8 != 0) goto L_1907d8;
    }
L_1907d0:
    return 0;
L_1907d8:
    *G<u8>(r4 + 0x32) = r7;
    if (r5 != 0) {
        *G<u16>(r5) = *G<u32>(r4 + 0x28);
        *G<u16>(r5 + 2) = *G<u32>(r4 + 0x2c);
        *G<u16>(r5 + 4) = 0x190;
        *G<u16>(r5 + 6) = 0xf0;
        t11 = *G<u32>(r4 + 0x28);
        t12 = *G<float>(r4 + 0x44);
        *G<u16>(r5 + 8) = ftos(((float)(s32)(t11 - 0x190) * 0.5f - t12));
        *G<u16>(r5 + 0xa) = r6;
        r0 = ftos(((float)(s32)(t11 - 0x190) * 0.5f - t12));
        r2 = 0x190;
        r1 = 0xf0;
        f2 = 0.5f;
        f0 = u2f(ftos(((float)(s32)(t11 - 0x190) * 0.5f - t12)));
        f1 = (float)(s32)(t11 - 0x190);
    }
    t13 = (u32)sub_38C5F8(0);
    t14 = *G<u32>(r4 + 0x10);
    t15 = *G<u32>(t14 + 4);
    t16 = *G<u32>((t14 + ((t15 - 1) << 2)) + 0x58);
    t17 = (u64)(s64)(s32)0x55555556 * (s64)(s32)t16;
    t18 = ((u32)(t17 >> 32) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) - (((u32)(t17 >> 32) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) << 2);
    t19 = (t14 + (((t15 - 1) + ((t15 - 1) << 1)) << 2)) + ((t16 + t18) << 2);
    return *G<u32>(t19 + 0x14);
}

// 0x190880: machine-generated draft
// not decompiled yet: sub_132A44
EXTRA_RESULTS(0x190880, 2)
GFUNC(0x190880, u32, sub_190880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t6{}, t9{};
    float t5{};
    t1 = *G<u32>(r0 + 0x70);
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)sub_132A44(*G<u32>(0x540d80), r1, 0, 0, 1.0f, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        r0 = t3;
        r2 = 0;
        r1 = t4;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = *G<u32>(r4 + 0x74);
    r0 = t6;
    if (t6 != 0) {
        t9 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, f1);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 + 8);
    if (t10 != 0) { t11 = *G<u32>(r4 + 0xc); }
    if (t10 != 0) { t12 = fcall(t10, ((t10 != 0) ? t11 : r0), t10, r2, r3); }
    return (xr.r1 = 1, 1 & ~(*G<u32>(r4 + 4) >> 2));
}

// 0x1908e8: machine-generated draft
GFUNC(0x1908e8, u32, sub_1908E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x14);
        return fcallx(r2, t2, r0, 0, t2, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x190908: machine-generated draft
GFUNC(0x190908, u32, sub_190908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c7b14;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 1.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 1.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    return r0;
}

// 0x190940: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190940, u32, sub_190940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_19099c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a1398), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a1398;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(r6 + 0x10); }
    cnd_19099c = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0)) == 0;
    r0 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0));
    if (!(cnd_19099c)) {
    L_1909b0:
        t15 = *G<u32>(r0);
        r1 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_190a2c;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            r4 = t16;
            r0 = t18;
            r1 = t18 >> 0x1f;
            r14 = 0;
            if ((t18 >> 0x1f) == 0) goto L_190a2c;
            goto L_190a24;
        }
        t19 = *G<u32>(r0 + 0x1c);
        r0 = t19;
        if (t19 != 0) goto L_1909b0;
    }
    r0 = r5;
    if ((s32)r5 < (s32)0x11) goto L_190a2c;
    t20 = *G<u32>(r8);
    t21 = (u32)sub_31EAA4(r0);
    t22 = os_set_priority(t20, t21);
    r4 = t20;
    r0 = t22;
    r1 = t22 >> 0x1f;
    r14 = 0;
    if ((t22 >> 0x1f) == 0) goto L_190a2c;
L_190a24:
    t23 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_190a2c:
    return 1;
}

// 0x190a3c: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x190a3c, u32, sub_190A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x190940;
    t1 = *G<u32>(0x540988);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x190a40: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x190a40, u32, sub_190A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x190940;
    t1 = *G<u32>(0x540988);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x190a80: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190a80, u32, sub_190A80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_190ae0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a1398), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a1398;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_190ae0 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r7 = 0;
    if (!(cnd_190ae0)) {
    L_190af8:
        t15 = *G<u32>(r6);
        r0 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_190b78;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r4 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_190b78;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_190af8;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r8);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r4 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r7;
L_190b78:
    *G<u8>(r6 + 8) = r7;
    return r0;
}

// 0x190a84: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190a84, u32, sub_190A84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_190ae0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a1398), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a1398;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_190ae0 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r7 = 0;
    if (!(cnd_190ae0)) {
    L_190af8:
        t15 = *G<u32>(r6);
        r0 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_190b78;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r4 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_190b78;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_190af8;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r8);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r4 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r7;
L_190b78:
    *G<u8>(r6 + 8) = r7;
    return r0;
}

// 0x190b88: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190b88, u32, sub_190B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_190be4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a139c), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a139c;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(r6 + 0x10); }
    cnd_190be4 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0)) == 0;
    r0 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0));
    if (!(cnd_190be4)) {
    L_190bf8:
        t15 = *G<u32>(r0);
        r1 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_190c74;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            r4 = t16;
            r0 = t18;
            r1 = t18 >> 0x1f;
            r14 = 0;
            if ((t18 >> 0x1f) == 0) goto L_190c74;
            goto L_190c6c;
        }
        t19 = *G<u32>(r0 + 0x1c);
        r0 = t19;
        if (t19 != 0) goto L_190bf8;
    }
    r0 = r5;
    if ((s32)r5 < (s32)0x11) goto L_190c74;
    t20 = *G<u32>(r8);
    t21 = (u32)sub_31EAA4(r0);
    t22 = os_set_priority(t20, t21);
    r4 = t20;
    r0 = t22;
    r1 = t22 >> 0x1f;
    r14 = 0;
    if ((t22 >> 0x1f) == 0) goto L_190c74;
L_190c6c:
    t23 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_190c74:
    return 1;
}

// 0x190c84: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x190c84, u32, sub_190C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x190b88;
    t1 = *G<u32>(0x540988);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x190cc8: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190cc8, u32, sub_190CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_190d28{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a139c), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a139c;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_190d28 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r7 = 0;
    if (!(cnd_190d28)) {
    L_190d40:
        t15 = *G<u32>(r6);
        r0 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_190dc0;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r4 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_190dc0;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_190d40;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r8);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r4 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r7;
L_190dc0:
    *G<u8>(r6 + 8) = r7;
    return r0;
}

// 0x190dd0: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190dd0, u32, sub_190DD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_190e2c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a13ac), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a13ac;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(r6 + 0x10); }
    cnd_190e2c = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0)) == 0;
    r0 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0));
    if (!(cnd_190e2c)) {
    L_190e40:
        t15 = *G<u32>(r0);
        r1 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_190ebc;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            r4 = t16;
            r0 = t18;
            r1 = t18 >> 0x1f;
            r14 = 0;
            if ((t18 >> 0x1f) == 0) goto L_190ebc;
            goto L_190eb4;
        }
        t19 = *G<u32>(r0 + 0x1c);
        r0 = t19;
        if (t19 != 0) goto L_190e40;
    }
    r0 = r5;
    if ((s32)r5 < (s32)0x11) goto L_190ebc;
    t20 = *G<u32>(r8);
    t21 = (u32)sub_31EAA4(r0);
    t22 = os_set_priority(t20, t21);
    r4 = t20;
    r0 = t22;
    r1 = t22 >> 0x1f;
    r14 = 0;
    if ((t22 >> 0x1f) == 0) goto L_190ebc;
L_190eb4:
    t23 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_190ebc:
    return 1;
}

// 0x190ecc: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x190ecc, u32, sub_190ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x190dd0;
    t1 = *G<u32>(0x54097c);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x190f10: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190f10, u32, sub_190F10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_190f70{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a13ac), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a13ac;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_190f70 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r7 = 0;
    if (!(cnd_190f70)) {
    L_190f88:
        t15 = *G<u32>(r6);
        r0 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_191008;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r4 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_191008;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_190f88;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r8);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r4 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r7;
L_191008:
    *G<u8>(r6 + 8) = r7;
    return r0;
}

// 0x191018: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x191018, u32, sub_191018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_191074{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a13b0), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a13b0;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(r6 + 0x10); }
    cnd_191074 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0)) == 0;
    r0 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0));
    if (!(cnd_191074)) {
    L_191088:
        t15 = *G<u32>(r0);
        r1 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_191104;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            r4 = t16;
            r0 = t18;
            r1 = t18 >> 0x1f;
            r14 = 0;
            if ((t18 >> 0x1f) == 0) goto L_191104;
            goto L_1910fc;
        }
        t19 = *G<u32>(r0 + 0x1c);
        r0 = t19;
        if (t19 != 0) goto L_191088;
    }
    r0 = r5;
    if ((s32)r5 < (s32)0x11) goto L_191104;
    t20 = *G<u32>(r8);
    t21 = (u32)sub_31EAA4(r0);
    t22 = os_set_priority(t20, t21);
    r4 = t20;
    r0 = t22;
    r1 = t22 >> 0x1f;
    r14 = 0;
    if ((t22 >> 0x1f) == 0) goto L_191104;
L_1910fc:
    t23 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_191104:
    return 1;
}

// 0x191114: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x191114, u32, sub_191114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x191018;
    t1 = *G<u32>(0x54097c);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x191158: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x191158, u32, sub_191158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1911b8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a13b0), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a13b0;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_1911b8 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r7 = 0;
    if (!(cnd_1911b8)) {
    L_1911d0:
        t15 = *G<u32>(r6);
        r0 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_191250;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r4 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_191250;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_1911d0;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r8);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r4 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r7;
L_191250:
    *G<u8>(r6 + 8) = r7;
    return r0;
}

// 0x191260: machine-generated draft
// not decompiled yet: sub_2E9838
GFUNC(0x191260, u32, sub_191260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_191310{}, cnd_191364{}, cnd_191384{}, cnd_1913a0{};
    r4 = r1;
    r5 = r0;
    if (r1 != 0) {
        t1 = *G<u32>(r5 + 0x14);
        if (t1 != 0) { *G<u32>(r5 + 0x14) = ((t1 != 0) ? (t1 + r4) : t1); }
        t2 = *G<u32>(r5 + 0x18);
        if (t2 != 0) { *G<u32>(r5 + 0x18) = ((t2 != 0) ? (t2 + r4) : t2); }
        r0 = ((t2 != 0) ? (t2 + r4) : t2);
    }
    if (r4 != 0) {
        t3 = *G<u32>(r5 + 0x1c);
        if (t3 != 0) { *G<u32>(r5 + 0x1c) = ((t3 != 0) ? (t3 + r4) : t3); }
        t4 = *G<u32>(r5 + 0x20);
        if (t4 != 0) { *G<u32>(r5 + 0x20) = ((t4 != 0) ? (t4 + r4) : t4); }
        r0 = ((t4 != 0) ? (t4 + r4) : t4);
    }
    if (r4 != 0) { t5 = *G<u32>(r5 + 0x24); }
    t6 = (((r4 != 0) && (((r4 != 0) ? t5 : r0) != 0)) ? (((r4 != 0) ? t5 : r0) + r4) : ((r4 != 0) ? t5 : r0));
    if ((r4 != 0) && (((r4 != 0) ? t5 : r0) != 0)) { *G<u32>(r5 + 0x24) = t6; }
    t7 = *G<u16>(r5 + 0xc);
    r0 = 0;
    if ((s32)t7 > (s32)0) {
    L_1912dc:
        t8 = *G<u32>(r5 + 0x14);
        r2 = t8;
        r1 = t8 + ((r0 + (r0 << 3)) << 2);
        if (r4 != 0) {
            t9 = *G<u32>(r1 + 8);
            if (t9 != 0) { *G<u32>(r1 + 8) = ((t9 != 0) ? (t9 + r4) : t9); }
            t10 = *G<u32>(r1 + 0x10);
            if (t10 != 0) { *G<u32>(r1 + 0x10) = ((t10 != 0) ? (t10 + r4) : t10); }
            r2 = ((t10 != 0) ? (t10 + r4) : t10);
        }
        t11 = *G<u16>(r5 + 0xc);
        cnd_191310 = (s32)t11 > (s32)(r0 + 1);
        r1 = t11;
        r0 = r0 + 1;
        if (cnd_191310) goto L_1912dc;
    }
    t12 = *G<u16>(r5 + 0xe);
    r0 = t12;
    r6 = 0;
    if ((s32)t12 > (s32)0) {
    L_191330:
        r0 = *G<u32>(r5 + 0x18) + (((r6 << 3) - r6) << 3);
        r2 = (r6 << 3) - r6;
        r1 = r4;
        if (r4 != 0) {
            t14 = *G<u32>(r0 + 0x30);
            if (t14 != 0) { *G<u32>(r0 + 0x30) = ((t14 != 0) ? (t14 + r1) : t14); }
            r2 = ((t14 != 0) ? (t14 + r1) : t14);
            if (t14 == 0) goto L_191364;
        }
        t15 = *G<u32>(r0 + 0x30);
        if (t15 != 0) { t16 = (u32)sub_2E9838(t15, r1, r2); }
        r0 = ((t15 != 0) ? t16 : t15);
    L_191364:
        t17 = *G<u16>(r5 + 0xe);
        cnd_191364 = (s32)t17 > (s32)(r6 + 1);
        r0 = t17;
        r6 = r6 + 1;
        if (cnd_191364) goto L_191330;
    }
    t18 = *G<u16>(r5 + 0x10);
    r1 = t18;
    r0 = 0;
    if ((s32)t18 > (s32)0) {
    L_191384:
        cnd_191384 = (s32)r1 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_191384) goto L_191384;
    }
    t19 = *G<u16>(r5 + 0x12);
    r1 = t19;
    r0 = 0;
    if ((s32)t19 > (s32)0) {
    L_1913a0:
        cnd_1913a0 = (s32)r1 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_1913a0) goto L_1913a0;
    }
    return 1;
}

// 0x1913b4: machine-generated draft
// not decompiled yet: sub_1A79BC, sub_2E95E4, sub_2E970C, sub_2E9750, sub_2E9808, sub_2E9824, sub_317A5C, sub_320C24
GFUNC(0x1913b4, u32, sub_1913B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t100{}, t102{}, t105{}, t106{}, t109{}, t110{}, t14{}, t15{}, t16{}, t18{}, t2{}, t21{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t35{}, t36{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t9{}, t92{}, t93{}, t96{}, t97{}, t98{}, t99{};
    float t101{}, t103{}, t104{}, t108{}, t11{}, t12{}, t19{}, t20{}, t31{}, t32{}, t34{}, t38{}, t39{}, t41{}, t54{}, t55{}, t71{}, t72{}, t89{}, t90{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(r0 + 0xc) = 0;
    t1 = *G<u8>(r1 + 0x20);
    if (t1 != 0) { *G<u32>(r0 + 0xc) = ((t1 != 0) ? 1 : t1); }
    t2 = *G<u32>(r1);
    t3 = *G<u32>(r1 + 4);
    t5 = (u32)sub_1A79BC(r0 + 0x10, t2, t3, *G<u32>(r1 + 0x10), f0, f1, 0, 0, f2, f3);
    t6 = *G<u32>(r1 + 4);
    t7 = *G<u32>(r1 + 0x14);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t6;
    *G<u32>(fr + 0x1c) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t6 + 4), t7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = xr.s2;
    t12 = xr.s3;
    *G<u32>(fr + 0x1c) = t9;
    t14 = *G<u32>(*G<u32>(r1 + 4) + 4);
    t15 = (u32)sub_2E9808(t14, t14 + 0x30, 0, 0, 0.0f, 0.0f, 0, 0, t11, t12);
    t16 = (u32)sub_2E9750(fr + 0x20, r0 + 0x2c);
    t18 = *G<u32>(fr + 0x1c);
    t19 = *G<float>(t18 + 0x48);
    t20 = *G<float>(t18 + 0x4c);
    t21 = (u32)sub_2E9750(fr + 0x2c, fr + 0x10);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x30);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 0x28);
    t25 = *G<u32>(r0 + 0xc);
    t26 = *G<u32>(r1 + 0x14);
    t27 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x24) = t27;
    t28 = *G<u32>(t27 + 4);
    r7 = 0;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (u32)(u16)ftos(t19) | (ftos(t20) << 0x10);
    r0 = t28;
    r1 = t26;
    if ((t25 & 1) != 0) {
        t29 = (u32)sub_2E9824(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t31 = xr.s2;
        t32 = xr.s3;
        *G<u32>(r4 + 0x28) = t29;
        *G<float>(r4 + 0x5c) = u2f(ftos(*G<float>(fr + 0x20)));
        t34 = *G<float>(fr + 0x24);
        t35 = (u32)((s32)r6 >> 0x10) + ftos((t34 - (float)(s32)(u32)((s32)((u32)((s32)r6 >> 0x10) + ((u32)((s32)r6 >> 0x10) >> 0x1f)) >> 1)));
        *G<u32>(r4 + 0x54) = ftos((t34 - (float)(s32)(u32)((s32)((u32)((s32)r6 >> 0x10) + ((u32)((s32)r6 >> 0x10) >> 0x1f)) >> 1)));
        *G<u32>(r4 + 0x58) = t35;
        r0 = t35;
        r1 = ftos((t34 - (float)(s32)(u32)((s32)((u32)((s32)r6 >> 0x10) + ((u32)((s32)r6 >> 0x10) >> 0x1f)) >> 1)));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos((t34 - (float)(s32)(u32)((s32)((u32)((s32)r6 >> 0x10) + ((u32)((s32)r6 >> 0x10) >> 0x1f)) >> 1))));
        f1 = t34;
        f2 = t31;
        f3 = t32;
    } else {
        t36 = (u32)sub_2E9824(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t38 = xr.s2;
        t39 = xr.s3;
        *G<u32>(r4 + 0x28) = t36;
        *G<float>(r4 + 0x5c) = u2f(ftos(*G<float>(fr + 0x24)));
        t41 = *G<float>(fr + 0x20);
        *G<u32>(r4 + 0x54) = ftos((t41 - (float)(s32)(u32)((s32)((u32)(s32)(s16)r6 + ((u32)(s32)(s16)r6 >> 0x1f)) >> 1)));
        *G<u32>(r4 + 0x58) = (u32)(s32)(s16)r6 + ftos((t41 - (float)(s32)(u32)((s32)((u32)(s32)(s16)r6 + ((u32)(s32)(s16)r6 >> 0x1f)) >> 1)));
        r0 = (u32)(s32)(s16)r6 + ftos((t41 - (float)(s32)(u32)((s32)((u32)(s32)(s16)r6 + ((u32)(s32)(s16)r6 >> 0x1f)) >> 1)));
        r1 = ftos((t41 - (float)(s32)(u32)((s32)((u32)(s32)(s16)r6 + ((u32)(s32)(s16)r6 >> 0x1f)) >> 1)));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos((t41 - (float)(s32)(u32)((s32)((u32)(s32)(s16)r6 + ((u32)(s32)(s16)r6 >> 0x1f)) >> 1))));
        f1 = t41;
        f2 = t38;
        f3 = t39;
    }
    t42 = *G<u32>(r5);
    t43 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t44 = xr.r1;
    r8 = t42;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 != 0) {
        t45 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t45;
        if (t45 != 0) {
            t46 = *G<u32>(r8 + 0x224);
            if (t46 == 0) { *G<u32>(r0) = r7; }
            r1 = t46;
            if (t46 != 0) {
                if (r1 == r0) goto L_191590;
                t47 = *G<u32>(r1);
                r2 = t47;
                if (t47 != 0) {
                L_191564:
                    if (r2 == r0) goto L_191590;
                    t48 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t48;
                    if (t48 != 0) goto L_191564;
                }
                *G<u32>(r0) = r7;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_191590;
            }
            *G<u32>(r8 + 0x224) = r0;
        }
    }
L_191590:
    *G<u32>(r4 + 0xa8) = r0;
    t49 = *G<u32>(r5 + 4);
    t50 = *G<u32>(r5 + 0x14);
    *G<u32>(r0 + 0x20) = t49;
    t52 = (u32)sub_2E9824(*G<u32>(t49 + 4), t50, 0, 0, f0, f1, 0, 0, f2, f3);
    t54 = xr.s2;
    t55 = xr.s3;
    *G<u32>(r0 + 0x24) = t52;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 8) = 0x191eb8;
    *G<u32>(r0 + 0xc) = r4;
    t57 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = (t57 | 4) | 2;
    t58 = *G<u32>(r5 + 0x18);
    r1 = (t57 | 4) | 2;
    r2 = r0 + 8;
    r6 = r0;
    r3 = 0;
    r14 = 0;
    f2 = t54;
    f3 = t55;
    r0 = t58;
    if (t58 != 0) {
        t59 = *G<u32>(r5);
        t60 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t61 = xr.r1;
        r8 = t59;
        r0 = t60;
        r1 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t60 == 0) ? 0 : r6);
        if (t60 != 0) {
            t62 = (u32)sub_2E970C(r0);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t62;
            r6 = t62;
            if (t62 != 0) {
                t63 = *G<u32>(r8 + 0x224);
                if (t63 == 0) { *G<u32>(r6) = r7; }
                r0 = t63;
                if (t63 != 0) {
                    if (r0 == r6) goto L_191664;
                    t64 = *G<u32>(r0);
                    r1 = t64;
                    if (t64 != 0) {
                    L_191638:
                        if (r1 == r6) goto L_191664;
                        t65 = *G<u32>(r1);
                        r0 = r1;
                        r1 = t65;
                        if (t65 != 0) goto L_191638;
                    }
                    *G<u32>(r6) = r7;
                    if (r0 != 0) { *G<u32>(r0) = r6; }
                    if (r0 != 0) goto L_191664;
                }
                *G<u32>(r8 + 0x224) = r6;
            }
        }
    L_191664:
        t66 = *G<u32>(r5 + 4);
        t67 = *G<u32>(r5 + 0x18);
        *G<u32>(r6 + 0x20) = t66;
        t69 = (u32)sub_2E9824(*G<u32>(t66 + 4), t67, 0, 0, f0, f1, 0, 0, f2, f3);
        t71 = xr.s2;
        t72 = xr.s3;
        *G<u32>(r6 + 0x24) = t69;
        *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 2;
        *G<u32>(r6 + 8) = 0x1919dc;
        *G<u32>(r6 + 0xc) = r4;
        t74 = *G<u32>(r6 + 4);
        *G<u32>(r6 + 4) = (t74 | 4) | 2;
        t75 = *G<u32>(r4 + 0xc);
        *G<u32>(r6 + 0x6c) = (((t75 & 1) == 0) ? 0x20 : (((t75 & 1) != 0) ? 0x40 : t75));
        *G<u32>(r4 + 0xa4) = r6;
        r0 = (((t75 & 1) == 0) ? 0x20 : (((t75 & 1) != 0) ? 0x40 : t75));
        r1 = (t74 | 4) | 2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t71;
        f3 = t72;
    }
    t76 = *G<u32>(r5 + 0x1c);
    r0 = t76;
    if (t76 != 0) {
        t77 = *G<u32>(r5);
        t78 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t79 = xr.r1;
        r8 = t77;
        r0 = t78;
        r1 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t78 == 0) ? 0 : r6);
        if (t78 != 0) {
            t80 = (u32)sub_2E970C(r0);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t80;
            r6 = t80;
            if (t80 != 0) {
                t81 = *G<u32>(r8 + 0x224);
                if (t81 == 0) { *G<u32>(r6) = r7; }
                r1 = t81;
                if (t81 != 0) {
                    if (r1 == r6) goto L_191740;
                    t82 = *G<u32>(r1);
                    r0 = t82;
                    if (t82 != 0) {
                    L_191714:
                        if (r0 == r6) goto L_191740;
                        t83 = *G<u32>(r0);
                        r1 = r0;
                        r0 = t83;
                        if (t83 != 0) goto L_191714;
                    }
                    *G<u32>(r6) = r7;
                    if (r1 != 0) { *G<u32>(r1) = r6; }
                    if (r1 != 0) goto L_191740;
                }
                *G<u32>(r8 + 0x224) = r6;
            }
        }
    L_191740:
        t84 = *G<u32>(r5 + 4);
        t85 = *G<u32>(r5 + 0x1c);
        *G<u32>(r6 + 0x20) = t84;
        t87 = (u32)sub_2E9824(*G<u32>(t84 + 4), t85, 0, 0, f0, f1, 0, 0, f2, f3);
        t89 = xr.s2;
        t90 = xr.s3;
        *G<u32>(r6 + 0x24) = t87;
        *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 2;
        *G<u32>(r6 + 8) = 0x1919c0;
        *G<u32>(r6 + 0xc) = r4;
        t92 = *G<u32>(r6 + 4);
        *G<u32>(r6 + 4) = (t92 | 4) | 2;
        t93 = *G<u32>(r4 + 0xc);
        *G<u32>(r6 + 0x6c) = (((t93 & 1) == 0) ? 0x10 : (((t93 & 1) != 0) ? 0x80 : t93));
        *G<u32>(r4 + 0xa0) = r6;
        r0 = (((t93 & 1) == 0) ? 0x10 : (((t93 & 1) != 0) ? 0x80 : t93));
        r1 = (t92 | 4) | 2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t89;
        f3 = t90;
    }
    *G<u32>(r4 + 0x64) = *G<u32>(r5 + 8);
    *G<u32>(r4 + 0x68) = *G<u32>(r5 + 0xc);
    *G<u32>(r4 + 0x6c) = r7;
    t96 = (u32)sub_2E95E4(r4, r7, 1, 1, f0);
    t97 = *G<u32>(r4 + 0x64);
    t98 = *G<u32>(r4 + 0x68);
    t99 = *G<u32>(r4 + 0x54);
    t100 = *G<u32>(r4 + 0x58);
    t101 = *G<float>(r4 + 0x6c);
    t102 = *G<u32>(r4 + 0xc);
    t103 = (((float)(s32)(t100 - t99) * ((float)(s32)f2u(t101) - (float)(s32)t97)) / (float)(s32)(t98 - t97)) + (float)(s32)t99;
    r0 = t102;
    r1 = t98 - t97;
    r3 = t98;
    r2 = t100;
    r14 = 0;
    f0 = u2f(ftos(t103));
    f1 = (float)(s32)(t100 - t99) * ((float)(s32)f2u(t101) - (float)(s32)t97);
    f2 = ((float)(s32)(t100 - t99) * ((float)(s32)f2u(t101) - (float)(s32)t97)) / (float)(s32)(t98 - t97);
    f3 = (float)(s32)t99;
    if ((t102 & 1) != 0) {
        t104 = *G<float>(r4 + 0x5c);
        t105 = *G<u32>(r4 + 0x60);
        *G<float>(fr + 4) = (float)(s32)f2u(t104);
        *G<float>(fr + 8) = (float)(s32)f2u(f0);
        *G<u32>(fr + 0xc) = t105;
        t106 = (u32)sub_317A5C(r4 + 0x2c, fr + 4);
        return t106;
    }
    t108 = *G<float>(r4 + 0x5c);
    t109 = *G<u32>(r4 + 0x60);
    *G<float>(fr + 4) = (float)(s32)f2u(f0);
    *G<float>(fr + 8) = (float)(s32)f2u(t108);
    *G<u32>(fr + 0xc) = t109;
    t110 = (u32)sub_317A5C(r4 + 0x2c, fr + 4);
    return t110;
}

// 0x19188c: machine-generated draft
// not decompiled yet: sub_2E9750
GFUNC(0x19188c, u32, sub_19188C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f16{};
    u32 t1{}, t12{}, t16{}, t2{}, t6{}, t9{};
    float t11{}, t14{}, t15{}, t18{}, t3{}, t4{}, t5{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x19);
    r4 = r0;
    r5 = r1;
    f16 = 0.0f;
    r0 = t1;
    if (t1 != 1) {
        t2 = *G<u32>(r4 + 0xc);
        r0 = t2;
        if ((t2 & 2) == 0) goto L_191970;
        t3 = *G<float>(r4 + 0x74);
        t4 = *G<float>(r4 + 0x70);
        t5 = *G<float>(r4 + 0x78);
        t6 = *G<u32>(r4 + 0x64);
        t8 = ((float)(s32)r1 * ((t4 + (t3 - t4) * t5) - (float)(s32)t6)) / (float)(s32)(*G<u32>(r4 + 0x68) - t6);
        return ftos((t8 + f16));
    }
    t9 = (u32)sub_2E9750(fr + 0, r4 + 0x2c);
    t11 = *G<float>(fr + 4);
    t12 = *G<u32>(r4 + 0x54);
    t14 = u2f(ftos(((((float)(s32)r5 * ((float)(s32)ftos(t11) - (float)(s32)t12)) / (float)(s32)(*G<u32>(r4 + 0x58) - t12)) + f16)));
    return f2u(t14);
L_191970:
    t15 = *G<float>(r4 + 0x6c);
    t16 = *G<u32>(r4 + 0x64);
    t18 = u2f(ftos(((((float)(s32)r1 * ((float)(s32)f2u(t15) - (float)(s32)t16)) / (float)(s32)(*G<u32>(r4 + 0x68) - t16)) + f16)));
    return f2u(t18);
}

// 0x1919c0: machine-generated draft
// not decompiled yet: sub_2E95E4
GFUNC(0x1919c0, u32, sub_1919C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2E95E4(r0, *G<u32>(r0 + 0x6c) + 1, 0, 0, f0);
    return t2;
}

// 0x1919dc: machine-generated draft
// not decompiled yet: sub_2E95E4
GFUNC(0x1919dc, u32, sub_1919DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2E95E4(r0, *G<u32>(r0 + 0x6c) - 1, 0, 0, f0);
    return t2;
}

// 0x1919f8: machine-generated draft
// not decompiled yet: sub_132A44, sub_1A7AD4, sub_2E95E4, sub_2E9750, sub_317A5C
GFUNC(0x1919f8, u32, sub_1919F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    float f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t11{}, t14{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t28{}, t30{}, t31{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t58{}, t6{}, t61{}, t62{}, t64{}, t65{}, t7{}, t9{};
    float sv_191cb0_f0{}, sv_191cb0_f16{}, t12{}, t13{}, t15{}, t20{}, t25{}, t26{}, t27{}, t32{}, t35{}, t40{}, t44{}, t45{}, t46{}, t47{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t60{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(r0 + 0xc) = *G<u32>(r0 + 0xc) & 0xfffffff3;
    t2 = (u32)sub_2E9750(fr + 0x10, r0 + 0x2c);
    t4 = (u32)sub_1A7AD4(r0 + 0x10, 0, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t5 = *G<u8>(r0 + 0x19);
    r4 = r0;
    f19 = f0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f18 = 0.5f;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t5;
    if (t5 == 1) goto L_191b18;
    t6 = *G<u8>(r4 + 0x3c);
    if (t6 == 0) { t7 = *G<u32>(r4 + 0xc); }
    r0 = ((t6 == 0) ? t7 : t6);
    if (t6 == 0) goto L_191a78;
    t9 = (u32)sub_2E95E4(r4, *G<u32>(r4 + 0x6c), 1, 0, f0);
    t10 = *G<u32>(r4 + 0xc);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t10 | 0xc;
    r14 = 0;
L_191a74:
    *G<u32>(r4 + 0xc) = r0;
L_191a78:
    if ((r0 & 2) == 0) goto L_191ea4;
    t11 = *G<u32>(r4 + 0x80);
    r0 = t11;
    r2 = 0;
    if (t11 == 0) goto L_191d80;
    t12 = *G<float>(r4 + 0x94);
    *G<float>(r4 + 0x94) = t12 + f19;
    f0 = t12 + f19;
    r0 = 1;
    if (!(f16 > (t12 + f19))) {
        t13 = *G<float>(r4 + 0x90);
        f1 = t13;
        f16 = f0 / t13;
        r1 = f2u((f0 / t13));
        if ((s32)f2u((f0 / t13)) >= (s32)0x3f800000) {
            t14 = *G<u8>(r4 + 0x9d);
            r1 = t14;
            if (t14 == 0) goto L_191c54;
            t15 = *G<float>(r4 + 0x98);
            *G<float>(r4 + 0x94) = f0 - (f1 - t15);
            f2 = t15;
            f16 = f16 - f17;
            f0 = f0 - (f1 - t15);
            f1 = f1 - t15;
        }
    }
    t16 = *G<u8>(r4 + 0x9c);
    r1 = t16;
    switch (t16) {
        case 0: goto L_191d60;
        case 1: goto L_191c64;
        case 2: goto L_191c74;
        case 3: goto L_191c98;
        case 4: goto L_191c6c;
        case 5: goto L_191c84;
        case 6: goto L_191cc8;
        case 7: goto L_191d08;
        case 8: goto L_191d30;
        case 9: goto L_191d48;
    }
    goto L_191d80;
L_191b18:
    t17 = *G<u32>(r4 + 0xc);
    r0 = fr + 0x1c;
    r1 = r4 + 0x2c;
    if ((t17 & 1) != 0) {
        t18 = (u32)sub_2E9750(r0, r1);
        t20 = *G<float>(fr + 0x20);
        t21 = *G<u32>(r4 + 0x54);
        t22 = *G<u32>(r4 + 0x58);
        t23 = *G<u32>(r4 + 0x64);
        t24 = *G<u32>(r4 + 0x68);
        t25 = (((float)(s32)(t24 - t23) * ((float)(s32)ftos(t20) - (float)(s32)t21)) / (float)(s32)(t22 - t21)) + (float)(s32)t23;
        *G<float>(r4 + 0x6c) = u2f(ftos((t25 + f18)));
        t26 = *G<float>(fr + 0x14);
        t27 = (!((t26 - (float)(s32)ftos(t20)) > f16) ? -(t26 - (float)(s32)ftos(t20)) : (t26 - (float)(s32)ftos(t20)));
        r0 = f2u(t27);
        r1 = t24 - t23;
        r2 = t24;
        r14 = 0;
        f0 = t27;
        f1 = (float)(s32)ftos(t20);
        f2 = (float)(s32)(t24 - t23) * ((float)(s32)ftos(t20) - (float)(s32)t21);
        r3 = t22;
        f3 = ((float)(s32)(t24 - t23) * ((float)(s32)ftos(t20) - (float)(s32)t21)) / (float)(s32)(t22 - t21);
        f4 = (float)(s32)t23;
        if ((s32)f2u(t27) <= (s32)0x40000000) goto L_191c44;
        t28 = *G<u32>(0x540a68);
        t30 = (u32)sub_132A44(*G<u32>(0x540d80), t28, 0, 0, f17, f1, 0, 0, f2, f3);
        t31 = xr.r1;
        t32 = xr.s1;
        r0 = t30;
        r2 = 0;
        r1 = t31;
        r3 = 0;
        r14 = 0;
        f1 = t32;
    } else {
        t33 = (u32)sub_2E9750(r0, r1);
        t35 = *G<float>(fr + 0x1c);
        t36 = *G<u32>(r4 + 0x54);
        t37 = *G<u32>(r4 + 0x58);
        t38 = *G<u32>(r4 + 0x64);
        t39 = *G<u32>(r4 + 0x68);
        t40 = (((float)(s32)(t39 - t38) * ((float)(s32)ftos(t35) - (float)(s32)t36)) / (float)(s32)(t37 - t36)) + (float)(s32)t38;
        *G<float>(r4 + 0x6c) = u2f(ftos((t40 + f18)));
        r0 = t37 - t36;
        r1 = t39 - t38;
        r2 = t39;
        r14 = 0;
        f0 = u2f(ftos((t40 + f18)));
        f1 = (float)(s32)(t39 - t38) * ((float)(s32)ftos(t35) - (float)(s32)t36);
        f2 = ((float)(s32)(t39 - t38) * ((float)(s32)ftos(t35) - (float)(s32)t36)) / (float)(s32)(t37 - t36);
        r3 = t37;
        f3 = (float)(s32)t38;
    }
L_191c44:
    r0 = (*G<u32>(r4 + 0xc) & 0xfffffffd) | 4;
    goto L_191a74;
L_191c54:
    t42 = *G<u32>(r4 + 0x88);
    t43 = *G<u32>(r4 + 0x8c);
    *G<u32>(t43) = t42;
    *G<u32>(r4 + 0x80) = r2;
    r0 = t42;
    r1 = t43;
    goto L_191d80;
L_191c64:
    f16 = f16 * f16;
    goto L_191d60;
L_191c6c:
    f0 = f16 * f16;
    goto L_191d10;
L_191c74:
    f0 = f16 - f17;
    f16 = f17 - (f16 - f17) * (f16 - f17);
    goto L_191d60;
L_191c84:
    f0 = f16 - f17;
    f1 = (f16 - f17) * (f16 - f17);
    f16 = f17 + ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    goto L_191d60;
L_191c98:
    t44 = (((s32)f2u(f16) < (s32)0x3f000000) ? ((((s32)f2u(f16) < (s32)0x3f000000) ? (f16 * 2.0f) : 2.0f) * f18) : f1);
    r1 = f2u(f16);
    f0 = (((s32)f2u(f16) < (s32)0x3f000000) ? (f16 * 2.0f) : 2.0f);
    f1 = t44;
    if ((s32)f2u(f16) < (s32)0x3f000000) goto L_191ce4;
    f1 = f16 - f17;
    sv_191cb0_f16 = f18 + (f17 - ((f16 - f17) * f0) * ((f16 - f17) * f0)) * f18;
    sv_191cb0_f0 = (f16 - f17) * f0;
    f17 = f17 - ((f16 - f17) * f0) * ((f16 - f17) * f0);
    f16 = sv_191cb0_f16;
    f0 = sv_191cb0_f0;
    goto L_191d60;
L_191cc8:
    r1 = f2u(f16);
    f0 = 2.0f;
    if ((s32)f2u(f16) >= (s32)0x3f000000) goto L_191cec;
    f1 = ((f16 * f0) * f18) * (f16 * f0);
    f0 = f16 * f0;
L_191ce4:
    f16 = f1 * f0;
    goto L_191d60;
L_191cec:
    t45 = f17 + (((f16 - f17) * f0) * ((f16 - f17) * f0)) * ((f16 - f17) * f0);
    f1 = ((f16 - f17) * f0) * ((f16 - f17) * f0);
    f0 = (f16 - f17) * f0;
    f16 = f18 + t45 * f18;
    f17 = t45;
    goto L_191d60;
L_191d08:
    f0 = (f16 * f16) * f16;
L_191d10:
    f16 = f0 * f16;
    goto L_191d60;
L_191d30:
    f0 = f16 - f17;
    f1 = ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    f16 = f17 - (((f16 - f17) * (f16 - f17)) * (f16 - f17)) * (f16 - f17);
    goto L_191d60;
L_191d48:
    f1 = ((f16 - 0.3333333432674408f) * 3.0f) * (f16 - 0.3333333432674408f) - 0.3333333432674408f;
    f2 = (f16 - 0.3333333432674408f) * 3.0f;
    f0 = f16 - 0.3333333432674408f;
    f16 = ((f16 - 0.3333333432674408f) * 3.0f) * (f16 - 0.3333333432674408f) - 0.3333333432674408f;
L_191d60:
    t46 = *G<float>(r4 + 0x84);
    t47 = *G<float>(r4 + 0x88);
    t48 = *G<u32>(r4 + 0x8c);
    *G<float>(t48) = t46 + ((t47 - t46) * f16);
    *G<u32>(r4 + 0x80) = r0;
    r1 = t48;
    f0 = t46 + ((t47 - t46) * f16);
    f1 = (t47 - t46) * f16;
L_191d80:
    t49 = *G<u32>(r4 + 0x64);
    t50 = *G<u32>(r4 + 0x68);
    t51 = *G<u32>(r4 + 0x54);
    t52 = *G<u32>(r4 + 0x58);
    t53 = *G<float>(r4 + 0x70);
    t54 = *G<float>(r4 + 0x74);
    t55 = (((float)(s32)(t52 - t51) * (t53 - (float)(s32)t49)) / (float)(s32)(t50 - t49)) + (float)(s32)t51;
    t56 = (((float)(s32)(t52 - t51) * (t54 - (float)(s32)t49)) / (float)(s32)(t50 - t49)) + (float)(s32)t51;
    t57 = *G<float>(r4 + 0x78);
    t58 = *G<u32>(r4 + 0xc);
    t59 = *G<float>(r4 + 0x5c);
    r1 = ftos(t56);
    r0 = t58;
    r2 = ftos(t55);
    r3 = t52 - t51;
    f1 = (float)(s32)(ftos(t56) - ftos(t55));
    f0 = u2f(ftos(((float)(s32)ftos(t55) + (float)(s32)(ftos(t56) - ftos(t55)) * t57)));
    f2 = t59;
    r12 = t50 - t49;
    f4 = (float)(s32)(t52 - t51);
    f3 = (float)(s32)(t50 - t49);
    if ((t58 & 1) != 0) {
        t60 = *G<float>(r4 + 0x60);
        *G<float>(fr + 4) = (float)(s32)f2u(f2);
        *G<float>(fr + 8) = (float)(s32)f2u(f0);
        *G<float>(fr + 0xc) = t60;
        f2 = (float)(s32)f2u(f2);
        f1 = t60;
        r2 = fr + 8;
        r1 = fr + 4;
        r0 = r4 + 0x2c;
        f0 = (float)(s32)f2u(f0);
    } else {
        t61 = *G<u32>(r4 + 0x60);
        *G<float>(fr + 4) = (float)(s32)f2u(f0);
        *G<float>(fr + 8) = (float)(s32)f2u(f2);
        *G<u32>(fr + 0xc) = t61;
        f1 = (float)(s32)f2u(f0);
        r0 = r4 + 0x2c;
        r1 = fr + 4;
        f0 = (float)(s32)f2u(f2);
    }
    t62 = (u32)sub_317A5C(r0, r1);
    t64 = *G<u32>(r4 + 0xc);
    t65 = *G<u32>(r4 + 0x80);
    *G<u32>(r4 + 0xc) = t64 | 4;
    if (t65 == 0) { *G<u32>(r4 + 0xc) = ((t65 == 0) ? ((t64 | 4) & 0xfffffffd) : (t64 | 4)); }
    r0 = ((t65 == 0) ? ((t64 | 4) & 0xfffffffd) : (t64 | 4));
    r1 = t65;
    r2 = 0;
    r14 = 0;
L_191ea4:
    return r0;
}

// 0x191eb8: machine-generated draft
GFUNC(0x191eb8, u32, sub_191EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x19) = 1;
    return r0;
}

// 0x191ec4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x191ec4, u32, sub_191EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c7b24;
    *G<u32>(r0 + 0x10) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x191ee0: machine-generated draft
// not decompiled yet: sub_3175E4, sub_31B9F4
GFUNC(0x191ee0, u32, sub_191EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t10{}, t12{}, t13{}, t16{}, t18{}, t22{}, t24{}, t26{}, t28{}, t29{}, t31{}, t34{}, t36{}, t38{}, t41{}, t43{}, t44{}, t45{}, t49{}, t51{}, t52{}, t55{}, t56{};
    float sv_191f7c_f0{}, sv_191f7c_f3{}, t1{}, t11{}, t19{}, t2{}, t20{}, t21{}, t3{}, t30{}, t37{}, t39{}, t4{}, t40{}, t42{}, t46{}, t47{}, t48{}, t5{}, t50{}, t53{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1923c8{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    *G<float>(r1) = t1 - 200.0f;
    *G<float>(r1 + 4) = t2 - 120.0f;
    t3 = subf_30F248(0, 0, 0, 0, t2 - 120.0f, -(t1 - 200.0f), 0, 0, 0.0f, f3);
    t4 = *G<float>(r1);
    t5 = *G<float>(r1 + 4);
    r4 = r1;
    r11 = r0;
    f19 = f0;
    f18 = 200.0f;
    f17 = 120.0f;
    f1 = (t4 * t4) + t5 * t5;
    f2 = t5;
    r14 = 0;
    f3 = t4;
    f20 = 0.0f;
    r2 = 0x3727c5ac;
    f16 = (1.5707963705062866f + t3 * 0.02454369328916073f) * 57.2957763671875f;
    f0 = ((((t4 * t4) + t5 * t5) <= 0.0f) ? 0.0f : t3);
    r0 = 0;
    r1 = 0;
    if (!(((t4 * t4) + t5 * t5) <= 0.0f)) {
        f0 = sqrtf(f1);
        r1 = f2u(sqrtf(f1));
        if ((s32)f2u(sqrtf(f1)) >= (s32)r2) goto L_191f7c;
    }
    r2 = 0xb727c5ac;
    r1 = f2u(f0);
    f0 = ((f2u(f0) < 0xb727c5ac) ? 9.999999747378752e-06f : f0);
L_191f7c:
    t6 = (f17 / ((f2 * (1.0f / f0)) / (f3 * (1.0f / f0)))) * (f17 / ((f2 * (1.0f / f0)) / (f3 * (1.0f / f0))));
    t7 = (!((t6 + f17 * f17) <= f20) ? sqrtf((t6 + f17 * f17)) : (f17 / ((f2 * (1.0f / f0)) / (f3 * (1.0f / f0)))));
    t8 = 40000.0f + (((f2 * (1.0f / f0)) / (f3 * (1.0f / f0))) * f18) * (((f2 * (1.0f / f0)) / (f3 * (1.0f / f0))) * f18);
    *G<float>(fr + 0xc) = (((t6 + f17 * f17) <= f20) ? f20 : t7);
    t9 = ((t8 <= f20) ? f20 : (((f2 * (1.0f / f0)) / (f3 * (1.0f / f0))) * f18));
    *G<float>(fr + 0x10) = (!(t8 <= f20) ? sqrtf(t8) : t9);
    t10 = !((((t6 + f17 * f17) <= f20) ? f20 : t7) < (!(t8 <= f20) ? sqrtf(t8) : t9));
    t11 = *G<float>(((t10 != 0) ? (fr + 0x10) : (fr + 0xc)));
    *G<float>(fr + 0x20) = f20;
    *G<float>(fr + 0x30) = f20;
    *G<float>(fr + 0x18) = ((f3 * (1.0f / f0)) * (t11 - 50.0f)) + f18;
    *G<float>(fr + 0x1c) = ((f2 * (1.0f / f0)) * (t11 - 50.0f)) + f17;
    *G<float>(fr + 0x28) = (f3 * (1.0f / f0)) * -15.0f;
    *G<float>(fr + 0x2c) = (f2 * (1.0f / f0)) * -15.0f;
    f23 = 1.0f;
    r1 = ((t10 != 0) ? (fr + 0x10) : (fr + 0xc));
    r2 = fr + 0x10;
    f1 = ((f3 * (1.0f / f0)) * (t11 - 50.0f)) + f18;
    r0 = fr + 0x28;
    r10 = 0x540af8;
    r9 = 0;
    f4 = f2 * (1.0f / f0);
    f5 = -15.0f;
    f22 = 255.0f;
    sv_191f7c_f3 = (f2 * (1.0f / f0)) * -15.0f;
    sv_191f7c_f0 = ((f2 * (1.0f / f0)) * (t11 - 50.0f)) + f17;
    f2 = (f3 * (1.0f / f0)) * -15.0f;
    f3 = sv_191f7c_f3;
    f0 = sv_191f7c_f0;
L_192030:
    t12 = *G<u32>(r11 + ((r9 + (r9 << 1)) << 4));
    t13 = *G<u32>(t12 + 0xc);
    *G<float>(t13 + 0x34) = f20;
    *G<float>(t13 + 0x38) = f20;
    *G<float>(t13 + 0x3c) = f16;
    *G<u8>(t13 + 0xb7) = *G<u8>(t13 + 0xb7) & 0xcf;
    t16 = *G<u32>(*G<u32>(t12 + 8) + 4);
    *G<u8>(t16 + 0x1cf) = *G<u8>(t16 + 0x1cf) | 4;
    t18 = *G<u32>(r11 + ((r9 + (r9 << 1)) << 4));
    t19 = *G<float>(fr + 0x20);
    t20 = *G<float>(fr + 0x18);
    t21 = *G<float>(fr + 0x1c);
    t22 = *G<u32>(t18 + 8);
    t24 = (u32)sub_3175E4(0, 0);
    t26 = *G<u8>(*G<u32>(t22 + 4) + 0x1ce);
    r0 = t26;
    r4 = r11 + ((r9 + (r9 << 1)) << 4);
    r2 = t24;
    r1 = (u32)((s32)(u32)((s32)t24 >> 0x10) >> 1);
    r5 = t18;
    f21 = t19;
    f17 = t20;
    f18 = t21;
    r6 = t22;
    r14 = 0;
    r8 = (u32)((s32)t24 >> 0x10);
    r7 = (u32)((s32)(u32)(s32)(s16)t24 >> 1);
    if (t26 == 0) goto L_192220;
    t28 = (u32)sub_3175E4(0, 1);
    t29 = *G<u32>(r6 + 4);
    t30 = *G<float>(t29 + 0xdc);
    r0 = r8 + (u32)((s32)t28 >> 0x11);
    r1 = t29;
    r2 = 0;
    r14 = 0;
    f3 = (float)(s32)(r8 + (u32)((s32)t28 >> 0x11));
    f0 = f17 - (float)(s32)r7;
    f1 = (-f18 + (float)(s32)(r8 + (u32)((s32)t28 >> 0x11))) + t30;
    f2 = t30;
L_1920e8:
    t31 = *G<u32>(r5 + 0xc);
    *G<float>(t31 + 0x30) = f21;
    *G<float>(t31 + 0x28) = f0;
    *G<float>(t31 + 0x2c) = f1;
    *G<u8>(t31 + 0xb7) = *G<u8>(t31 + 0xb7) & 0xcf;
    t34 = *G<u32>(*G<u32>(r5 + 8) + 4);
    *G<u8>(t34 + 0x1cf) = *G<u8>(t34 + 0x1cf) | 4;
    t36 = (u32)sub_31B9F4(fr + 0x18, fr + 0x28, fr + 0x18);
    t37 = *G<float>(r4 + 0x2c);
    if (t37 > f20) { *G<float>(r4 + 0x2c) = ((t37 > f20) ? (t37 - f19) : t37); }
    r0 = t36;
    r2 = fr + 0x18;
    r1 = fr + 0x28;
    r14 = 0;
    f0 = f20;
    f1 = ((t37 > f20) ? (t37 - f19) : t37);
    if (!(((t37 > f20) ? (t37 - f19) : t37) <= f20)) goto L_1923c8;
    t38 = *G<u32>(r4 + 0xc);
    r1 = t38;
    r0 = r4 + 8;
    if (t38 == 0) goto L_192388;
    t39 = *G<float>(r0 + 0x18);
    *G<float>(r0 + 0x18) = t39 + f19;
    f1 = t39 + f19;
    f2 = t39;
    if (!(f0 > (t39 + f19))) {
        t40 = *G<float>(r0 + 0x14);
        f2 = t40;
        f0 = f1 / t40;
        r1 = f2u((f1 / t40));
        if ((s32)f2u((f1 / t40)) >= (s32)0x3f800000) {
            t41 = *G<u8>(r0 + 0x21);
            r1 = t41;
            if (t41 == 0) goto L_192240;
            t42 = *G<float>(r0 + 0x1c);
            *G<float>(r0 + 0x18) = f1 - (f2 - t42);
            f3 = t42;
            f0 = f0 - f23;
            f1 = f1 - (f2 - t42);
            f2 = f2 - t42;
        }
    }
    t43 = *G<u8>(r0 + 0x20);
    r1 = t43;
    switch (t43) {
        case 0: goto L_192364;
        case 1: goto L_192254;
        case 2: goto L_192264;
        case 3: goto L_192290;
        case 4: goto L_19225c;
        case 5: goto L_192278;
        case 6: goto L_1922d4;
        case 7: goto L_192324;
        case 8: goto L_192330;
        case 9: goto L_19234c;
    }
    goto L_192388;
L_192220:
    f1 = -f18 + (float)(s32)r1;
    f0 = f17 - (float)(s32)r7;
    f2 = -f18;
    f3 = (float)(s32)r7;
    goto L_1920e8;
L_192240:
    t44 = *G<u32>(r0 + 0xc);
    t45 = *G<u32>(r0 + 0x10);
    *G<u32>(t45) = t44;
    *G<u32>(r0 + 4) = 0;
    r2 = t44;
    r3 = t45;
    r1 = 0;
    goto L_192388;
L_192254:
    f0 = f0 * f0;
    goto L_192364;
L_19225c:
    f1 = f0 * f0;
    goto L_1922f4;
L_192264:
    f2 = f23;
    f1 = f0 - f23;
    f0 = f23 - (f0 - f23) * (f0 - f23);
    goto L_192364;
L_192278:
    f2 = f23;
    f1 = f0 - f23;
    f3 = (f0 - f23) * (f0 - f23);
    f0 = f23 + ((f0 - f23) * (f0 - f23)) * (f0 - f23);
    goto L_192364;
L_192290:
    r1 = f2u(f0);
    if ((s32)f2u(f0) < (s32)0x3f000000) {
        f2 = 2.0f;
        f1 = (f0 * 2.0f) * 0.5f;
        f0 = f0 * 2.0f;
        goto L_1922f4;
    }
    f2 = f23 - ((f0 - f23) * 2.0f) * ((f0 - f23) * 2.0f);
    f3 = 2.0f;
    f1 = 0.5f;
    f0 = 0.5f + (f23 - ((f0 - f23) * 2.0f) * ((f0 - f23) * 2.0f)) * 0.5f;
    goto L_192364;
L_1922d4:
    r1 = f2u(f0);
    if ((s32)f2u(f0) >= (s32)0x3f000000) goto L_1922fc;
    f2 = 2.0f;
    f1 = (f0 * 2.0f) * 0.5f;
    f0 = f0 * 2.0f;
    goto L_192328;
L_1922f4:
    f0 = f1 * f0;
    goto L_192364;
L_1922fc:
    t46 = f23 + (((f0 - f23) * 2.0f) * ((f0 - f23) * 2.0f)) * ((f0 - f23) * 2.0f);
    f3 = t46;
    f1 = (f0 - f23) * 2.0f;
    f2 = 0.5f;
    f0 = 0.5f + t46 * 0.5f;
    goto L_192364;
L_192324:
    f1 = f0 * f0;
L_192328:
    f1 = f1 * f0;
    goto L_1922f4;
L_192330:
    f2 = f23;
    f1 = f0 - f23;
    f3 = ((f0 - f23) * (f0 - f23)) * (f0 - f23);
    f0 = f23 - (((f0 - f23) * (f0 - f23)) * (f0 - f23)) * (f0 - f23);
    goto L_192364;
L_19234c:
    f2 = 0.3333333432674408f;
    f3 = (f0 - 0.3333333432674408f) * 3.0f;
    f1 = f0 - 0.3333333432674408f;
    f0 = ((f0 - 0.3333333432674408f) * 3.0f) * (f0 - 0.3333333432674408f) - 0.3333333432674408f;
L_192364:
    t47 = *G<float>(r0 + 0xc);
    t48 = *G<float>(r0 + 8);
    t49 = *G<u32>(r0 + 0x10);
    *G<float>(t49) = t48 + ((t47 - t48) * f0);
    *G<u32>(r0 + 4) = 1;
    f1 = t47 - t48;
    f2 = t48;
    r1 = t49;
    r2 = 1;
    f0 = t48 + ((t47 - t48) * f0);
L_192388:
    t50 = *G<float>(r4 + 4);
    t51 = *G<u32>(r4);
    t52 = *G<u32>(t51 + 0xc);
    t53 = (((s32)f2u(t50) >= (s32)0x3f800000) ? (f23 - (((s32)f2u(t50) >= (s32)0x3f800000) ? (t50 - f23) : t50)) : (((s32)f2u(t50) >= (s32)0x3f800000) ? (t50 - f23) : t50));
    *G<u8>(t52 + 0xb4) = ftou((t53 * f22));
    t55 = *G<u32>(*G<u32>(t51 + 8) + 4);
    t56 = *G<u8>(t55 + 0x1cf);
    *G<u8>(t55 + 0x1cf) = t56 | 4;
    f0 = u2f(ftou((t53 * f22)));
    r0 = t55;
    r2 = t52;
    r1 = t56 | 4;
L_1923c8:
    cnd_1923c8 = (r9 + 1) < 3;
    r9 = r9 + 1;
    if (cnd_1923c8) goto L_192030;
    return r0;
}

// 0x1923f0: machine-generated draft
GFUNC(0x1923f0, u32, sub_1923F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0x4c92d8;
    return r0;
}

// 0x192408: machine-generated draft
// not decompiled yet: sub_19D174, sub_2CD654, sub_2E930C, sub_2E9340, sub_2E9584, sub_2E9824, sub_2F22AC, sub_40CC40, sub_4782A4
GFUNC(0x192408, u32, sub_192408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t24{}, t3{}, t31{}, t34{}, t37{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t52{}, t53{}, t55{}, t8{}, t9{};
    float t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{};
    bool cnd_192470{}, cnd_1925f8{}, cnd_1926c8{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x5e); }
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)sub_4782A4(r4 + 0x3c, 0, 0, 0, f0);
        r0 = ((t3 != 0) ? 0 : t3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
        L_192440:
            t4 = *G<u32>((r4 + (r0 << 2)) + 0x14);
            r1 = t4;
            if (t4 != 0) {
                t5 = *G<u32>(r1 + 0xc);
                *G<u8>(t5 + 0xb4) = *G<u8>(r4 + 0x5c);
                t8 = *G<u32>(*G<u32>(r1 + 8) + 4);
                t9 = *G<u8>(t8 + 0x1cf);
                *G<u8>(t8 + 0x1cf) = t9 | 4;
                r3 = t5;
                r2 = t9 | 4;
                r1 = t8;
            }
            cnd_192470 = (s32)(r0 + 1) < (s32)8;
            r0 = r0 + 1;
            if (cnd_192470) goto L_192440;
        }
        t10 = *G<u8>(r4 + 0x5d);
        r0 = t10;
        r7 = 0;
        if (t10 == 1) goto L_192654;
        if (r0 == 2) {
            t12 = (u32)sub_40CC40(*G<u32>(r4 + 0x10));
            r0 = t12;
            r1 = 0;
            r14 = 0;
            if (t12 == 0) {
                r6 = 0x524c5c;
                f19 = -6.0f;
                f20 = 1.5f;
                f21 = 0.5f;
                f22 = 0.001953125f;
                f23 = 17.0f;
                f18 = 0.6666666865348816f;
                r5 = 0;
                r8 = 0x524c7c;
            L_1924cc:
                t13 = *G<u8>((r4 + r5) + 0x34);
                r0 = t13;
                if (t13 != 0) {
                    t14 = *G<u32>(r4 + 0xc);
                    t15 = *G<u32>(r6 + (r5 << 2));
                    t17 = (u32)sub_2E9824(*G<u32>(t14 + 4), t15, 0, 0, f0, f1, 0, 0, f2, f3);
                    t21 = *G<float>(t17 + 0x48);
                    t22 = *G<float>(t17 + 0x4c);
                    t24 = (u32)sub_2E9584(*G<u32>(r4 + 0x10), (u32)(u16)r5, fr + 8, fr + 0x10);
                    t25 = *G<float>(fr + 0x10);
                    t26 = *G<float>(fr + 8);
                    t27 = (t25 - (((float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t21) | (ftos(t22) << 0x10)) + f19) * f20)) * f21;
                    *G<float>(fr + 8) = t26 + t27 * f22;
                    t28 = *G<float>(fr + 0x14);
                    t29 = *G<float>(fr + 0xc);
                    t30 = (t28 - (((float)(s32)(u32)((s32)((u32)(u16)ftos(t21) | (ftos(t22) << 0x10)) >> 0x10) + f19) * f20)) + f23;
                    *G<float>(fr + 0xc) = t29 + (t30 * f21) * f22;
                    *G<float>(fr + 0x18) = t26 + t27 * f22;
                    *G<float>(fr + 0x1c) = t29 + (t30 * f21) * f22;
                    *G<float>(fr + 0x20) = ((float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t21) | (ftos(t22) << 0x10)) + f19) * f20;
                    *G<float>(fr + 0x24) = ((float)(s32)(u32)((s32)((u32)(u16)ftos(t21) | (ftos(t22) << 0x10)) >> 0x10) + f19) * f20;
                    t31 = *G<u32>(r6 + (r5 << 2));
                    *G<u32>(fr + 0) = *G<u32>(r8 + (r5 << 2));
                    *G<u32>(fr + 4) = t31;
                    t34 = (u32)sub_2E9340(*G<u32>(r4 + 0xc), t24, fr + 0x18, fr + 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    *G<u32>((r4 + (r5 << 2)) + 0x14) = t34;
                    *G<u8>(*G<u32>(t34 + 0xc) + 0xb4) = r7;
                    t37 = *G<u32>(*G<u32>(t34 + 8) + 4);
                    *G<u8>(t37 + 0x1cf) = *G<u8>(t37 + 0x1cf) | 4;
                    t39 = *G<u32>((r4 + (r5 << 2)) + 0x14);
                    t40 = *G<u32>(t39 + 0xc);
                    *G<float>(t40 + 0x40) = f18;
                    *G<float>(t40 + 0x44) = f18;
                    t41 = *G<u8>(t40 + 0xb7);
                    *G<u8>(t40 + 0xb7) = t41 & 0xcf;
                    t43 = *G<u32>(*G<u32>(t39 + 8) + 4);
                    t44 = *G<u8>(t43 + 0x1cf);
                    *G<u8>(t43 + 0x1cf) = t44 | 4;
                    r0 = t43;
                    r1 = t44 | 4;
                    r2 = t41 & 0xcf;
                    r3 = 0;
                    r14 = 0;
                    f16 = ((float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t21) | (ftos(t22) << 0x10)) + f19) * f20;
                    f17 = ((float)(s32)(u32)((s32)((u32)(u16)ftos(t21) | (ftos(t22) << 0x10)) >> 0x10) + f19) * f20;
                }
                cnd_1925f8 = (s32)(r5 + 1) < (s32)8;
                r5 = r5 + 1;
                if (cnd_1925f8) goto L_1924cc;
                *G<u8>(r4 + 0x44) = r7;
                *G<u32>(r4 + 0x40) = 1;
                *G<float>(r4 + 0x50) = 0.0f;
                *G<u8>(r4 + 0x45) = 0xff;
                *G<u8>(r4 + 0x58) = 1;
                *G<float>(r4 + 0x4c) = 0.20000000298023224f;
                *G<float>(r4 + 0x54) = 0.0f;
                *G<u32>(r4 + 0x48) = r4 + 0x5c;
                *G<u8>(r4 + 0x59) = 0;
                *G<u8>(r4 + 0x5d) = r7;
                r12 = 1;
                f0 = 0.0f;
                f2 = 0.0f;
                r3 = 0xff;
                f1 = 0.20000000298023224f;
                r1 = r4 + 0x5c;
                r2 = 0;
            }
        }
    }
L_192648:
    return r0;
L_192654:
    t45 = *G<u32>(r4 + 0x40);
    r0 = t45;
    r8 = ((t45 == 0) ? 0x530640 : r8);
    r5 = ((t45 == 0) ? 0 : r5);
    if (t45 != 0) goto L_192648;
L_192668:
    t46 = *G<u32>((r4 + (r5 << 2)) + 0x14);
    r6 = r4 + (r5 << 2);
    r1 = t46;
    if (t46 != 0) {
        t48 = (u32)sub_2E930C(*G<u32>(r4 + 0xc), r1);
        *G<u32>(r6 + 0x14) = r7;
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t50 = (u32)sub_2F22AC(0, r5);
    *G<u8>((r4 + r5) + 0x34) = t50;
    t52 = (u32)sub_2CD654(*G<u32>(r4 + 0x10), r5, 0);
    t53 = *G<u8>((r4 + r5) + 0x34);
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + r5;
    if (t53 != 0) {
        t55 = (u32)sub_19D174(*G<u32>(r4 + 0x10), r5, r5);
        r2 = 0;
        r0 = t55;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1926c8 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_1926c8) goto L_192668;
    *G<u8>(r4 + 0x5d) = 2;
    return 2;
}

// 0x192710: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x192710, u32, sub_192710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x192714: machine-generated draft
// not decompiled yet: sub_303DFC, sub_309828
GFUNC(0x192714, u32, sub_192714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(0x51d4e0);
    r5 = 0x51d4e0;
    r0 = t1;
    if (t1 == 1) {
        t2 = (u32)sub_303DFC(4, 0x2f, 0, 0, 0.0f, f1);
        t3 = (u32)sub_309828(t2);
        t6 = vcall(t2, 7, 0, 0);
        *G<u8>(r5) = 2;
        r1 = 0;
        r0 = 2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
    }
    return r0;
}

// 0x192764: machine-generated draft
GFUNC(0x192764, u32, sub_192764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    float f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t2{};
    float t1{}, t11{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(12, 12);   // 0 bytes of locals, 3 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    t1 = *G<float>(fr);
    t2 = *G<u32>(fr + 4);
    t3 = *G<float>(fr + 8);
    *G<float>(r1) = (250.0f + (float)(s32)r3 * 500.0f) + f0;
    *G<float>(r1 + 4) = 0.0f;
    *G<float>(r1 + 8) = (250.0f + (float)(s32)f2u(t1) * 500.0f) + f1;
    *G<float>(r2) = (250.0f + (float)(s32)r3 * 500.0f) + f0;
    *G<float>(r2 + 4) = 0.0f;
    *G<float>(r2 + 8) = (250.0f + (float)(s32)f2u(t1) * 500.0f) + f1;
    f4 = 0.0f;
    f6 = 250.0f + (float)(s32)r3 * 500.0f;
    f5 = 250.0f + (float)(s32)f2u(t1) * 500.0f;
    f2 = 500.0f;
    f8 = (float)(s32)f2u(t1);
    f7 = (float)(s32)r3;
    r0 = t2;
    f3 = t3;
    f1 = (250.0f + (float)(s32)f2u(t1) * 500.0f) + f1;
    f0 = 150.0f;
    if (t2 == 0) goto L_1927fc;
    if (r0 == 1) goto L_19281c;
    if (r0 == 2) goto L_19283c;
    if (r0 != 3) goto L_1927f8;
    *G<float>(r1 + 8) = *G<float>(r1 + 8) + f2;
    t5 = *G<float>(r2 + 8);
    f1 = t5 - (float)f2u(f3) * f2;
    f0 = (t5 - (float)f2u(f3) * f2) - f0;
    f3 = (float)f2u(f3);
L_1927f4:
    *G<float>(r2 + 8) = f0;
L_1927f8:
    return r0;
L_1927fc:
    *G<float>(r1) = *G<float>(r1) - f2;
    t7 = *G<float>(r2);
    f1 = t7 + (float)f2u(f3) * f2;
    f0 = (t7 + (float)f2u(f3) * f2) + f0;
    f3 = (float)f2u(f3);
    goto L_192858;
L_19281c:
    *G<float>(r1 + 8) = *G<float>(r1 + 8) - f2;
    t9 = *G<float>(r2 + 8);
    f1 = t9 + (float)f2u(f3) * f2;
    f0 = (t9 + (float)f2u(f3) * f2) + f0;
    f3 = (float)f2u(f3);
    goto L_1927f4;
L_19283c:
    *G<float>(r1) = *G<float>(r1) + f2;
    t11 = *G<float>(r2);
    f1 = t11 - (float)f2u(f3) * f2;
    f0 = (t11 - (float)f2u(f3) * f2) - f0;
    f3 = (float)f2u(f3);
L_192858:
    *G<float>(r2) = f0;
    return r0;
}

// 0x192870: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x192870, u32, sub_192870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x192880: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_2F9778, sub_2FE4A8, sub_303FB4, sub_306494, sub_30921C
GFUNC(0x192880, u32, sub_192880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t8{};
    t1 = (u32)sub_306494();
    t2 = (u32)sub_2FE4A8(t1, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t3 = (u32)sub_303FB4(0x5e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_30921C(r0 + 0x10, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2F9778(r0 + 0x10, 0x3e);
    t10 = (u32)sub_2E91F4(*G<u8>(r0 + 0x30), 0x1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 8) = 0;
    return 0;
}

// 0x1928fc: machine-generated draft
GFUNC(0x1928fc, u32, sub_1928FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = *G<u16>(*G<u32>(r0 + 0x2c) + 0x50);
    r1 = t2;
    if (!((t2 == 0x52) || (t2 == 0x53))) {
        return vcallx(r0, 6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x192920: machine-generated draft
// not decompiled yet: sub_307B40, sub_307F4C, sub_30A6B4
GFUNC(0x192920, u32, sub_192920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    float t1{};
    t1 = *G<float>(0x4af314);
    t2 = (u32)sub_307B40(r0, r1);
    *G<u32>(t2) = 0x4c7714;
    t3 = (u32)sub_30A6B4(t2 + 0x10, 0);
    *G<float>(t3 + 0x18) = t1;
    *G<u32>(t3 + 0x1c) = r3;
    t4 = *G<u16>(r3 + 0x50);
    if ((t4 == 0x52) || (t4 == 0x53)) { *G<u8>(t3 - 8) = (((t4 == 0x52) || (t4 == 0x53)) ? 0 : t4); }
    t5 = (u32)sub_307F4C(t3, r3);
    *G<u8>(t3 + 0x20) = r2;
    *G<u32>(t3 - 0x10) = 0x4c7b6c;
    return t3 - 0x10;
}

// 0x19299c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x19299c, u32, sub_19299C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c7714;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1929bc: machine-generated draft
// not decompiled yet: sub_1C226C, sub_2E91A0, sub_3150D4
GFUNC(0x1929bc, u32, sub_1929BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    t2 = (u32)sub_1C226C(t1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(t1);
    r5 = r0;
    f16 = f0;
    r4 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 8);
        r0 = t4;
        if (t4 != 0) {
            t5 = *G<float>(r4 + 4);
            *G<float>(r4 + 4) = t5 + f16;
            f0 = t5 + f16;
            r1 = 0x40c90fdb;
            r0 = f2u((t5 + f16));
            if ((s32)f2u((t5 + f16)) > (s32)0x40c90fdb) {
                *G<float>(r4 + 4) = f0 - 6.2831854820251465f;
                f1 = 6.2831854820251465f;
                f0 = f0 - 6.2831854820251465f;
            }
        }
        t6 = *G<u32>(r4 + 4);
        *G<float>(fr + 0) = 0.0f;
        *G<u32>(fr + 4) = t6;
        *G<float>(fr + 8) = 0.0f;
        t8 = (u32)sub_3150D4(*G<u32>(r4), fr + 0, r2, r3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r5 + 0x10);
    r0 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r0 + 4);
        t11 = *G<float>(r5 + 0x18);
        t12 = *G<float>(r5 + 0x1c);
        t13 = *G<float>(t10 + 0xd8);
        t14 = (u32)(s32)*G<s16>(r5 + 0x26);
        t15 = (u32)(s32)*G<s16>(r5 + 0x24);
        *G<u32>(fr + 0x10) = t14;
        *G<u32>(fr + 0) = t14;
        *G<u32>(fr + 4) = (u32)(s32)(s16)ftos((t11 + (t13 * 0.5f)));
        *G<u32>(fr + 8) = (u32)(s32)(s16)ftos(t12);
        *G<u32>(fr + 0xc) = t15;
        t17 = (u32)sub_2E91A0(*G<u32>(r5 + 0x14), (u32)(s32)(s16)ftos((t11 - (t13 * 0.5f))), (u32)(s32)(s16)ftos(t12), t15, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = (u32)(s32)(s16)ftos((t11 - (t13 * 0.5f)));
        f1 = t11 - (t13 * 0.5f);
        f2 = t11;
        f0 = u2f(ftos((t11 - (t13 * 0.5f))));
        f3 = u2f(ftos((t11 + (t13 * 0.5f))));
        r0 = t17;
        r3 = t15;
        r4 = fr + 8;
        r2 = (u32)(s32)(s16)ftos(t12);
        r14 = 0;
    }
    return r0;
}

// 0x192ad0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x192ad0, u32, sub_192AD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(r0) = 0x4c7b90;
    r2 = 0x4c7b90;
    r1 = t1;
    if (t1 != 0) {
        t4 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 0x10);
        *G<u8>(t4 + 0x41) = 0;
        r1 = t4;
        r2 = 0;
    }
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x192b0c: machine-generated draft
// not decompiled yet: sub_2E8FC0, sub_2E8FFC, sub_2E90C8, sub_2ED210, sub_2ED2A4, sub_2ED908, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEAE0, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F132C, sub_2F4BA4, sub_2F5220, sub_2F9778, sub_2F97E8, sub_2F9844, sub_2FD338, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304448, sub_306494, sub_3064A4, sub_307454, sub_307B84, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308EA4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_31F1A0, sub_322B24

// 0x192f98: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x192f98, u32, sub_192F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(4);
}

// 0x192fa0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x192fa0, u32, sub_192FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{};
    *G<u32>(r0) = 0x4c8390;
    t1 = (u32)sub_2EE220(r0 + 0x108, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x192fd4: machine-generated draft
// not decompiled yet: sub_2E8FC0, sub_2E8FFC, sub_2E90C8, sub_2ED210, sub_2ED2A4, sub_2ED908, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEAE0, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F132C, sub_2F4BA4, sub_2F5220, sub_2F9778, sub_2F97E8, sub_2F9844, sub_2FD338, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304448, sub_306494, sub_3064A4, sub_307454, sub_307B84, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308EA4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_31F1A0, sub_322B24

// 0x193460: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x193460, u32, sub_193460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(4);
}

// 0x193468: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x193468, u32, sub_193468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{};
    *G<u32>(r0) = 0x4c8390;
    t1 = (u32)sub_2EE220(r0 + 0x108, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x19349c: machine-generated draft
// not decompiled yet: sub_2E8FC0, sub_2E8FFC, sub_2E90C8, sub_2ED210, sub_2ED2A4, sub_2ED908, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEAE0, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F132C, sub_2F4BA4, sub_2F5220, sub_2F9778, sub_2F97E8, sub_2F9844, sub_2FD338, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304448, sub_306494, sub_3064A4, sub_307454, sub_307B84, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308EA4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x19349c, u32, sub_19349C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t9{};
    float t53{};
    bool cnd_193590{}, cnd_193718{};
    const Frame fr(544);   // 544 bytes of locals
    t1 = (u32)sub_308EA4(0x11, 0);
    t2 = xr.r1;
    r1 = t2;
    r8 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t4 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t5 = (u32)sub_306494();
        t6 = (u32)sub_30845C(fr + 0x1b8, t5, 0, 0, 0.0f);
        t7 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x190) = 8750.0f;
        *G<float>(fr + 0x194) = 0.0f;
        *G<float>(fr + 0x198) = 6750.0f;
        t9 = (u32)sub_2EF1FC(fr + 0x190, 1, 1);
        t10 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_307B84(fr + 0xf0, 0, 1);
        t14 = (u32)sub_2EEA3C(fr + 0xf0, 0, 0, 0);
        t15 = (u32)sub_31F1A0(fr + 0x10, 0x308f64, 0x1c);
        t16 = (u32)sub_3084E0();
        r0 = t16;
        f16 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 0.5f;
        f17 = 8750.0f;
        f19 = 1.0f;
        r4 = 0;
        r6 = fr + 0x10;
        r7 = 1;
        if (t16 > 0) {
        L_193590:
            t17 = (u32)sub_2F086C(r4);
            t18 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t17, 0, 0, f0);
            t19 = (u32)sub_2F9844(r6 + (((r4 << 3) - r4) << 2), 1, 0, r3, f19, f16, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r7;
            t20 = (u32)sub_3064A4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f16, f18, *G<u32>(fr + 0));
            t21 = (u32)sub_3084E0();
            cnd_193590 = t21 > ((r4 + 1) & 0xff);
            r0 = t21;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_193590) goto L_193590;
        }
        t22 = (u32)sub_2F4BA4(fr + 0x10);
        *G<float>(fr + 0x190) = f16;
        *G<float>(fr + 0x194) = f16;
        *G<float>(fr + 0x198) = 100.0f;
        t23 = (u32)sub_2EEAE0(r8, fr + 0x190, 0, 0, 100.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_2ED908(r8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2FD338(0x20a0, 0, 0, 0, 0.20000000298023224f, 0.0f);
        *G<u16>(fr + 0xc) = 0;
        *G<u16>(fr + 8) = 0;
        *G<u16>(fr + 4) = 0;
        t27 = (u32)sub_2E90C8(*G<u32>(0x530640), 2);
        t29 = (u32)sub_2E8FFC(0, fr + 0xc, fr + 8, fr + 4);
        t30 = (u32)sub_303FB4(0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = *G<u16>(fr + 0xc);
        t33 = *G<u16>(fr + 8);
        r0 = t32;
        r1 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f20 = 0.20000000298023224f;
        r4 = 0x530640;
        if (t32 != 0) {
            t34 = *G<u16>(fr + 4);
            *G<u32>(fr + 0x1e0) = r0;
            *G<u32>(fr + 0x1e4) = r1;
            *G<u32>(fr + 0x1e8) = t34;
            *G<u32>(fr + 0x1ec) = 0;
            t35 = (u32)sub_2E8FC0(0x1bee, fr + 0x1e0, 0, 0, f20, f1);
            r2 = 0;
            r4 = fr + 0x1e0;
            r3 = 0;
            r0 = t35;
            r1 = 0;
            r14 = 0;
        } else {
            if (r1 != 0) { t36 = *G<u16>(fr + 4); }
            if (r1 == 0) { t37 = *G<u16>(fr + 4); }
            t38 = (u32)sub_2F97E8(((r1 == 0) ? 0x1bf0 : ((r1 != 0) ? 0x1bef : r0)), ((r1 == 0) ? t37 : r1), ((r1 == 0) ? 0 : ((r1 != 0) ? t36 : r2)), 0, f20, f1);
            r2 = 0;
            r0 = t38;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t39 = (u32)sub_2EE83C(fr + 0x1b8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
        t40 = (u32)sub_3084E0();
        r2 = 0;
        r1 = 0;
        r0 = t40;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f20 = ((t40 > 0) ? 3.1415927410125732f : f20);
        if (t40 > 0) {
        L_193718:
            *G<u32>(fr + 0) = r7;
            t41 = (u32)sub_3064A4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f20, f18, *G<u32>(fr + 0));
            t42 = (u32)sub_3084E0();
            cnd_193718 = t42 > ((r4 + 1) & 0xff);
            r0 = t42;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_193718) goto L_193718;
        }
        t43 = (u32)sub_304448(fr + 0xf0);
        *G<float>(fr + 0x1d4) = f17;
        *G<float>(fr + 0x1d8) = 50.0f;
        *G<float>(fr + 0x1dc) = 6150.0f;
        *G<float>(fr + 0x190) = f17;
        *G<float>(fr + 0x194) = 652.2000122070312f;
        *G<float>(fr + 0x198) = 6818.7998046875f;
        t44 = (u32)sub_303CA0(fr + 0xf0, fr + 0x190, fr + 0x1d4, 3, 1.5f, 6818.7998046875f, 0, 0, 0.0f, 0.0f);
        t45 = (u32)sub_2EE858(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t46 = (u32)sub_309358(0x19);
        t47 = (u32)sub_309340(fr + 0x1a0, t46);
        t48 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        t51 = (u32)sub_30921C(fr + 0x1a0, 0x53, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t53 = xr.s1;
        t54 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t53, 0, 0, 0.0f, 0.0f);
        t56 = (u32)sub_2F9778(fr + 0x1a0, 0x3e);
        t57 = (u32)sub_307454(0x19);
        t59 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t60 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t62 = (u32)sub_2EE500(fr + 0xf0, 3, 0, 0, 1.5f);
        t63 = (u32)sub_2EE858(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t64 = (u32)sub_2EE344(fr + 0xf0);
        t65 = (u32)sub_2EEFB4(1);
        t68 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t69 = (u32)sub_2F132C(0x11, 0, 1);
        t70 = (u32)sub_309284(fr + 0x1a0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t71 = xr.r1;
        r0 = t70;
        r1 = t71;
        r2 = 0x1c;
        r3 = 8;
        r14 = 0;
        f17 = 1.5f;
        r4 = 0x49f580;
        goto L_1938f4;
    L_1938f4:
        t72 = (u32)sub_322B24(fr + 0x10, 0x30804c, r2, r3);
        t73 = (u32)sub_2EE220(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t74 = (u32)sub_30804C(fr + 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t75 = xr.r1;
        r1 = t75;
        r0 = t74;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x193928: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x193928, u32, sub_193928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(4);
}

// 0x193930: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x193930, u32, sub_193930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{};
    *G<u32>(r0) = 0x4c8390;
    t1 = (u32)sub_2EE220(r0 + 0x108, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x193964: machine-generated draft
// not decompiled yet: sub_21C4BC, sub_2D5C7C, sub_2E66CC, sub_2E6794, sub_2E8EFC, sub_2E8F8C, sub_2ED32C, sub_2ED878, sub_2EDBA8, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EEF20, sub_2EEFB4, sub_2F086C, sub_2F0E84, sub_2F484C, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_300C6C, sub_303EEC, sub_303F58, sub_306494, sub_307DC4, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309330, sub_3154A4, sub_31B9F4
GFUNC(0x193964, u32, sub_193964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t125{}, t126{}, t127{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t67{}, t68{}, t69{}, t7{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_193bfc{}, cnd_193c08{}, cnd_193d70{}, cnd_193e64{}, cnd_193eec{}, cnd_193f64{}, cnd_194018{};
    const Frame fr(360);   // 360 bytes of locals
    t1 = *G<u8>(r0 + 0x15);
    t2 = *G<u8>(r0 + 0x18);
    t3 = *G<u8>(r0 + 0x1b);
    t4 = ((t2 != 0) ? (((t1 != 0) ? 1 : 0) + 1) : ((t1 != 0) ? 1 : 0));
    t6 = ((*G<u8>(r0 + 0x1e) != 0) ? (((t3 != 0) ? (t4 + 1) : t4) + 1) : ((t3 != 0) ? (t4 + 1) : t4));
    t7 = (u32)sub_21C4BC(r0 + 0x10, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t8 = (u32)sub_3084E0();
    r4 = r0;
    r8 = (((s32)t6 > (s32)1) ? 1 : 0);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r9 = 0x530640;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t8;
    if ((s32)t8 > (s32)0) {
        r7 = fr + 0x20;
        f20 = 3700.0f;
        f22 = 3800.0f;
        f23 = 3650.0f;
        f19 = 4450.0f;
        f24 = 3850.0f;
        f18 = 4500.0f;
        f25 = 3750.0f;
    L_1939f8:
        t9 = (u32)sub_2F086C(r5);
        t10 = (u32)sub_30845C(fr + 0xcc, t9, 0, 0, f0);
        t12 = (u32)sub_2F0E84(0, r5, ((r5 == 0) ? 0 : 1));
        t13 = (u32)sub_308C28(fr + 0xcc, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t15 = (u32)sub_306494();
        t16 = *G<u32>(t15 + 0x10);
        t17 = (u32)sub_306494();
        t19 = *G<u32>(*G<u32>(t17 + 0x10) + 0x18);
        *G<float>(fr + 0x94) = f16;
        *G<u32>(fr + 0x98) = t19;
        *G<float>(fr + 0x9c) = f16;
        t20 = (u32)sub_3154A4(t16 + 0x14, fr + 0x94, fr + 0x110);
        t21 = (u32)sub_307DD0(fr + 0xcc, fr + 0x110);
        t22 = (u32)sub_2E6794(fr + 0xcc, 1, 0, 0, 0.0f);
        r0 = 0;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r6 = t16;
        f21 = f16;
    L_193a94:
        t23 = *G<u8>(((r0 + (r0 << 1)) + r4) + 0x14);
        r1 = t23;
        if (t23 == r5) {
            t24 = *G<u8>(((r0 + (r0 << 1)) + r4) + 0x15);
            r0 = (r0 + (r0 << 1)) + r4;
            r1 = t24;
            if (t24 == 0) goto L_193c08;
            t25 = *G<u8>(r0 + 0x14);
            *G<float>(fr + 0x20) = f20;
            *G<float>(fr + 0x24) = f21;
            *G<float>(fr + 0x28) = f18;
            *G<float>(fr + 0x2c) = f22;
            *G<float>(fr + 0x30) = f21;
            *G<float>(fr + 0x34) = f18;
            *G<float>(fr + 0x38) = f23;
            *G<float>(fr + 0x3c) = f21;
            *G<float>(fr + 0x40) = f19;
            *G<float>(fr + 0x44) = f24;
            *G<float>(fr + 0x48) = f21;
            *G<float>(fr + 0x4c) = f19;
            t26 = (u32)sub_2F086C(t25);
            t27 = (u32)sub_30845C(fr + 0x50, t26, 0, 0, f0);
            t28 = *G<u8>(r4 + 0x15);
            t29 = *G<u8>(r4 + 0x18);
            t30 = *G<u8>(r4 + 0x1b);
            t31 = ((t29 != 0) ? (((t28 != 0) ? 1 : 0) + 1) : ((t28 != 0) ? 1 : 0));
            t32 = *G<u8>(r4 + 0x1e);
            t33 = ((t32 != 0) ? (((t30 != 0) ? (t31 + 1) : t31) + 1) : ((t30 != 0) ? (t31 + 1) : t31));
            f16 = f21;
            r0 = t33;
            r6 = r4 + 0x10;
            r1 = t32;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            if (t33 == 1) goto L_193bd8;
            t34 = *G<u32>(r6 + 0xc4);
            t35 = (u32)sub_307DD0(fr + 0x50, r7 + ((t34 + (t34 << 1)) << 2));
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_193b58:
            t36 = (u32)sub_308C28(fr + 0x50, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t38 = (u32)sub_308CEC(fr + 0x50, 0);
            t39 = (u32)sub_2D5C7C(fr + 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t40 = (u32)sub_2E8F8C(fr + 0x50, 0, 0, 0, f16, 0.0f);
            t41 = (u32)sub_3091B4(fr + 0x50, 0, 0, 0, f16);
            t42 = (u32)sub_2E6794(fr + 0x50, 1, 0, 0, 0.0f);
            t43 = (u32)sub_2F9844(fr + 0x50, 7, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            *G<u32>(r6 + 0xc4) = *G<u32>(r6 + 0xc4) + 1;
            t45 = (u32)sub_30804C(fr + 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t46 = xr.r1;
            r1 = t46;
            r0 = t45;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_193c08;
        L_193bd8:
            *G<float>(fr + 0xa8) = f25;
            *G<float>(fr + 0xac) = f16;
            *G<float>(fr + 0xb0) = f18;
            t47 = (u32)sub_307DD0(fr + 0x50, fr + 0xa8);
            r1 = 0;
            r0 = t47;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_193b58;
        }
        cnd_193bfc = (s32)(r0 + 1) < (s32)4;
        r0 = r0 + 1;
        if (cnd_193bfc) goto L_193a94;
    L_193c08:
        t48 = (u32)sub_30804C(fr + 0xcc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t50 = (u32)sub_3084E0();
        cnd_193c08 = (s32)(r5 + 1) < (s32)t50;
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_193c08) goto L_1939f8;
    }
    r5 = 0;
    f19 = 20.0f;
    f18 = 0.05000000074505806f;
    f20 = 0.4000000059604645f;
L_193c38:
    t51 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = (r5 + (r5 << 1)) + r4;
    r1 = t51;
    if (t51 != 0) {
        t53 = (u32)sub_2F086C(*G<u8>(r0 + 0x14));
        t54 = (u32)sub_30845C(fr + 0x70, t53, 0, 0, f0);
        t55 = (u32)sub_308C28(fr + 0x70, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t57 = (u32)sub_308CEC(fr + 0x70, 0);
        t58 = (u32)sub_2D5C7C(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t59 = (u32)sub_307DC4(r4 + 0x20);
        t60 = (u32)sub_309330(fr + 0x70);
        t61 = (u32)sub_3154A4(t59, t60, fr + 0xe8);
        t62 = (u32)sub_309330(fr + 0x70);
        *G<float>(fr + 0xc0) = f16;
        *G<float>(fr + 0xc4) = f19;
        *G<float>(fr + 0xc8) = f16;
        t63 = (u32)sub_31B9F4(t62, fr + 0xc0, fr + 0xf8);
        *G<float>(fr + 0xb4) = *G<float>(fr + 0xe8) * f18;
        *G<float>(fr + 0xb8) = *G<float>(fr + 0xec) * f18;
        *G<float>(fr + 0xbc) = *G<float>(fr + 0xf0) * f18;
        t67 = (u32)sub_31B9F4(fr + 0xf8, fr + 0xb4, fr + 0x104);
        t68 = (u32)sub_307DD0(r4 + 0xbc, fr + 0x104);
        t69 = (u32)sub_30921C(r4 + 0xbc, 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t72 = (u32)sub_2F484C(0x4b, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t73 = (u32)sub_300C6C(fr + 0x70, 0, 0, 0, f17, f17, 0, 0, f16);
        t74 = (u32)sub_30804C(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t76 = (u32)sub_2F5220(0, 0, 0, 0, f20);
        r0 = t76;
        r6 = r4 + 0x10;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r7 = fr + 0xf8;
        r10 = t59;
    }
    cnd_193d70 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_193d70) goto L_193c38;
    t77 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t78 = (u32)sub_3084E0();
    f18 = 0.5f;
    r0 = t78;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r6 = 0;
    if ((s32)t78 > (s32)0) {
        goto L_193ddc;
    L_193ddc:
        t79 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x14);
        r0 = t79;
        if (t79 != r5) {
            t80 = (u32)sub_2F086C(r5);
            t81 = (u32)sub_30845C(fr + 0x8c, t80, 0, 0, f0);
            t82 = (u32)sub_2E6794(t81, 1, 0, 0, 0.0f);
            t83 = (u32)sub_30804C(fr + 0x8c, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t86 = (u32)sub_2F0E84(0, r5, 1);
            t87 = (u32)sub_2F086C(r5);
            t88 = (u32)sub_30845C(fr + 0x8c, t87, 0, 0, 0.0f);
            t89 = (u32)sub_308C28(t88, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t91 = (u32)sub_30804C(fr + 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t92 = xr.r1;
            r0 = t91;
            r1 = t92;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
        t93 = (u32)sub_3084E0();
        cnd_193e64 = (s32)t93 > (s32)(r5 + 1);
        r5 = r5 + 1;
        r0 = t93;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_193e64) goto L_193ddc;
    }
    r5 = 0;
L_193e7c:
    t94 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = t94;
    r1 = (r5 + (r5 << 1)) + r4;
    if (t94 != 0) {
        t96 = (u32)sub_2F086C(*G<u8>(r1 + 0x14));
        t97 = (u32)sub_30845C(fr + 0x8c, t96, 0, 0, f0);
        t98 = (u32)sub_2E66CC(fr + 0x8c);
        t99 = (u32)sub_308CEC(fr + 0x8c, 1);
        t100 = (u32)sub_2D5C7C(fr + 0x8c, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t101 = (u32)sub_2F9844(fr + 0x8c, 0xf, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t102 = (u32)sub_30804C(fr + 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t103 = xr.r1;
        r0 = t102;
        r1 = t103;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    cnd_193eec = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_193eec) goto L_193e7c;
    t104 = (u32)sub_306494();
    t105 = (u32)sub_30845C(fr + 0, t104, 0, 0, f0);
    t106 = (u32)sub_2F9778(fr + 0, 0x3e);
    r0 = t106;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
L_193f18:
    t107 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = (r5 + (r5 << 1)) + r4;
    r1 = t107;
    if (t107 != 0) {
        t109 = (u32)sub_2F086C(*G<u8>(r0 + 0x14));
        t110 = (u32)sub_30845C(fr + 0x8c, t109, 0, 0, f0);
        t111 = (u32)sub_2F9844(fr + 0x8c, 1, 0, 0, f17, f16, 0, 0, f2, f3);
        t112 = (u32)sub_30804C(fr + 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t113 = xr.r1;
        r0 = t112;
        r1 = t113;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    cnd_193f64 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_193f64) goto L_193f18;
    t114 = (u32)sub_2EE83C(fr + 0, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
    *G<u8>(fr + 0x18) = r6;
    t115 = (u32)sub_2E6794(fr + 0, 1, 0, 0, 0.0f);
    t116 = (u32)sub_2F9844(fr + 0, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t117 = (u32)sub_2FD338(0x2195, 0, 0, 0, 0.20000000298023224f, 0.0f);
    r2 = 0;
    f19 = 0.30000001192092896f;
    r1 = 0;
    r0 = t117;
    r3 = 0;
    r14 = 0;
    if (r8 != 0) {
        t118 = (u32)sub_303F58(2, 0, 0, 0, f18, f1, 0, 0, f2, f3);
        t119 = (u32)sub_2ED878(0, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        t120 = (u32)sub_2EE83C(fr + 0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
        t121 = (u32)sub_3084E0();
        r0 = t121;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 1;
        if ((s32)t121 > (s32)1) {
        L_194018:
            t122 = (u32)sub_2F086C(r5);
            t123 = (u32)sub_30845C(fr + 0x8c, t122, 0, 0, f0);
            t125 = (u32)sub_2F0E84(0, r5, 1);
            t126 = (u32)sub_308CEC(fr + 0x8c, 0);
            t127 = (u32)sub_308C28(fr + 0x8c, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t129 = (u32)sub_306494();
            t131 = (u32)sub_307DD0(fr + 0x8c, *G<u32>(t129 + 0x10) + 0x14);
            t132 = (u32)sub_30804C(fr + 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t134 = (u32)sub_3084E0();
            cnd_194018 = (s32)t134 > (s32)(r5 + 1);
            r0 = t134;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = r5 + 1;
            if (cnd_194018) goto L_194018;
        }
        t135 = (u32)sub_2E8EFC(r4 + 0x20, 0);
        t136 = (u32)sub_2EDBA8(r4 + 0x20, 2, 0, 0, f16);
        t137 = (u32)sub_2EE858(r4 + 0x20, 0, 0, 0, 0.0f, 0.0f);
        t138 = (u32)sub_2EE344(r4 + 0x20);
        t139 = (u32)sub_2EEFB4(1);
        t141 = (u32)sub_303EEC(2, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        t142 = (u32)sub_2EEF20(0, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        r4 = r4 + 0x10;
        r1 = 0;
        r0 = t142;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t143 = (u32)sub_2EE83C(fr + 0, 0, 0, 0, f19, 0.0f, 0, 0, f2);
        t144 = (u32)sub_2E8EFC(r4 + 0x20, 0);
        t145 = (u32)sub_2EDBA8(r4 + 0x20, 2, 0, 0, f17);
        t146 = (u32)sub_2EE858(r4 + 0x20, 0, 0, 0, 0.0f, 0.0f);
        t147 = (u32)sub_2EE344(r4 + 0x20);
        t148 = (u32)sub_2EEFB4(1);
        t149 = xr.r1;
        r2 = 0;
        r1 = t149;
        r0 = t148;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x10;
    }
    *G<u8>(0x538ef4) = r6;
    t150 = (u32)sub_2ED32C(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t151 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t151;
}

// 0x194190: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x194190, u32, sub_194190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4c7c04;
    *G<u32>(r0 + 0x10) = 0x4caec0;
    t1 = (u32)sub_309284(r0 + 0xbc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x20, 0, 0, 0);
}

// 0x1941c4: machine-generated draft
// not decompiled yet: sub_1B4494, sub_2D5C7C, sub_2E66CC, sub_2E6794, sub_2E8A98, sub_2E8AA4, sub_2E8BFC, sub_2E8C60, sub_2E8D3C, sub_2E8D84, sub_2E8DB8, sub_2E8E58, sub_2EA104, sub_2ED068, sub_2ED7D4, sub_2ED878, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F0248, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2F9D0C, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_2FE420, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_30788C, sub_3078A0, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308D84, sub_308F64, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_3150CC, sub_3154A4, sub_318A78, sub_318C50, sub_31B9F4, sub_31F1A0, sub_322B24

// 0x195c70: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x195c70, u32, sub_195C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2ED2EC(0x13, 3);
}

// 0x195c7c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0, sub_322B24

// 0x195ce8: machine-generated draft
// not decompiled yet: sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F0E84, sub_2F5220, sub_2FD338, sub_303EEC, sub_303F58, sub_307DD0, sub_3084E0, sub_308710, sub_308C28, sub_3091B4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_31F1A0, sub_322B24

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
    t102 = (u32)sub_1966E0(r5, fr + 0x30, 0, 0, f0, f1, 0, 0, f2, f3);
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
