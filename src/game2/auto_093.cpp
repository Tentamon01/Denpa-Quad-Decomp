// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3b33a8: machine-generated draft
GFUNC(0x3b33a8, u32, sub_3B33A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x3b33b4: machine-generated draft
GFUNC(0x3b33b4, u32, sub_3B33B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_3b33b4{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x10);
    cnd_3b33b4 = t2 < (r1 + t1);
    r2 = t1;
    r3 = t2;
    r0 = ((t2 < (r1 + t1)) ? 0 : r0);
    r1 = r1 + t1;
    if (!(cnd_3b33b4)) {
        *G<u32>(r0 + 0x14) = (r1 + 0x1f) & 0xffffffe0;
        r1 = (r1 + 0x1f) & 0xffffffe0;
        r0 = r2;
    }
    return r0;
}

// 0x3b33e0: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3b33e0, u32, sub_3B33E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0x30;
    *G<u32>(t3 + 0x10) = *G<u32>(r0 + 0xc);
    t6 = *G<u32>(r0 + 0x14);
    *G<u32>(t3 + 0x14) = t6 - *G<u32>(r0 + 0xc);
    t8 = (u32)sub_311EF8(t1, t3);
    t9 = *G<u32>(r0 + 0xc);
    *G<u32>(r0 + 0x14) = t9;
    return t9;
}

// 0x3b3438: machine-generated draft
GFUNC(0x3b3438, u32, sub_3B3438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_3b3438{};
    cnd_3b3438 = ((r1 + 0x1f) & 0xffffffe0) > (r2 + r1);
    r0 = ((((r1 + 0x1f) & 0xffffffe0) > (r2 + r1)) ? 0 : r0);
    r2 = r2 + r1;
    r1 = (r1 + 0x1f) & 0xffffffe0;
    if (!(cnd_3b3438)) {
        *G<u32>(r0 + 0xc) = r1;
        *G<u32>(r0 + 0x10) = r2;
        *G<u32>(r0 + 0x14) = r1;
        r3 = r0 + 0xc;
        r0 = 1;
    }
    return r0;
}

// 0x3b3464: machine-generated draft
GFUNC(0x3b3464, u32, sub_3B3464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4d0c0c;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    return r0;
}

// 0x3b3494: machine-generated draft
// not decompiled yet: sub_119284, sub_280D04, sub_280DB4, sub_320240, sub_320294, sub_3B3DE0, sub_3B3F38
GFUNC(0x3b3494, u32, sub_3B3494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0x14);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
    L_3b34a8:
        t2 = (u32)sub_280D04(0, r1, r2, r3);
        t4 = (u32)sub_3B3F38(t2, 0, 0, 0);
        t5 = *G<u8>(r4 + 0x14);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) {
            t6 = (u32)sub_320294(r4 + 8, 0, 0, r3);
            t7 = xr.r1;
            t8 = (u32)sub_280D04(0, t7, 0, 0);
            t10 = (u32)sub_3B3DE0(t8, 0, 0, 0);
            t11 = (u32)sub_320240(r4 + 8);
            t12 = xr.r1;
            t13 = (u32)sub_280DB4(0, t12, 0, 0);
            t15 = (u32)sub_119284(t13, 0, 0, 0);
            t16 = *G<u8>(r4 + 0x14);
            r5 = r4 + 8;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t16 == 0) goto L_3b34a8;
        }
    }
    return r0;
}

// 0x3b3520: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x3b3520, 2)
GFUNC(0x3b3520, u32, sub_3B3520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5abd2c);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5abd2c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x60824c) = 0;
            *G<u8>(0x608250) = 1;
            *G<u32>(0x608254) = 0;
            *G<u32>(0x608258) = 0;
            *G<u32>(0x60825c) = 0xffffffff;
            *G<u8>(0x608260) = 0;
            *G<u8>(0x608261) = 0;
            r0 = 0x5abd2c;
            r2 = 0x100000;
            r1 = 0x3b375c;
            r3 = 0xffffffff;
        }
    }
    return (xr.r1 = r1, 0x60824c);
}

// 0x3b359c: machine-generated draft
// not decompiled yet: sub_280D04, sub_311CA8, sub_31EC28, sub_31EC7C, sub_3200BC, sub_3204C0, sub_320530
GFUNC(0x3b359c, u32, sub_3B359C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x15);
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r9 = 1;
    r8 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x14) = r9;
        t2 = (u32)sub_280D04(0, r1, r2, r3);
        t4 = (u32)sub_311CA8(t2, 0, 0, 0);
        t5 = *G<u32>(r4);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 0xc) = t5;
        t6 = (u32)sub_31EC7C(fr + 0x10, fr + 0xc, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_3204C0(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u8>(r4 + 4) = r9;
        t9 = (u32)sub_31EC28(r4);
        t10 = *G<u32>(r4);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r4;
        if (t10 != 0) {
            t11 = os_close(r0);
            *G<u32>(r5) = r8;
            r0 = t11;
        }
        *G<u32>(r4 + 0x10) = 0xffffffff;
        *G<u8>(r4 + 0x15) = r8;
        r1 = 0xffffffff;
    }
    *G<u8>(r4 + 0x14) = r8;
    t12 = (u32)sub_3200BC(r4 + 8, 0, 0, r3);
    *G<u32>(fr + 0x14) = r4;
    *G<u32>(fr + 0x18) = 4;
    *G<u32>(fr + 0x1c) = 0x139688;
    *G<u32>(fr + 0x20) = 0x1396a4;
    *G<u32>(fr + 0x24) = 0x139698;
    t13 = *G<u32>(r6);
    *G<u32>(fr + 0) = t13 + *G<u32>(r6 + 4);
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = 0xfffffffe;
    *G<u32>(fr + 0xc) = r8;
    t15 = (u32)sub_320530(r4, fr + 0x18, 0x3b3494, fr + 0x14, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = xr.r1;
    r0 = t15 & 0x7e00000;
    r1 = t16;
    r2 = 0;
    r14 = 0;
    r5 = t15;
    r3 = 0;
    if ((t15 & 0x7e00000) != 0x600000) {
        if ((r5 >> 0x1f) != 0) { t17 = (u32)sub_3204C0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((r5 >> 0x1f) != 0) { t18 = xr.r1; }
        r1 = (((r5 >> 0x1f) != 0) ? t18 : (r5 >> 0x1f));
        r0 = (((r5 >> 0x1f) != 0) ? t17 : r5);
    }
    if (((r5 >> 0x1f) ^ 1) != 0) { *G<u8>(r4 + 0x15) = r9; }
    return ((((r5 >> 0x1f) ^ 1) != 0) ? 1 : ((r5 >> 0x1f) ^ 1));
}

// 0x3b36d0: machine-generated draft
// not decompiled yet: sub_280D04, sub_311CA8, sub_31EC28, sub_31EC7C, sub_3204C0
GFUNC(0x3b36d0, u32, sub_3B36D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x15);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x14) = 1;
        t2 = (u32)sub_280D04(0, r1, r2, r3);
        t4 = (u32)sub_311CA8(t2, 0, 0, 0);
        t5 = *G<u32>(r4);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t5;
        t6 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_3204C0(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u8>(r4 + 4) = 1;
        t9 = (u32)sub_31EC28(r4);
        t10 = *G<u32>(r4);
        r5 = 0;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
            t11 = os_close(r0);
            *G<u32>(r4) = r5;
            r0 = t11;
        }
        *G<u32>(r4 + 0x10) = 0xffffffff;
        *G<u8>(r4 + 0x15) = r5;
        r0 = 0xffffffff;
    }
    return r0;
}

// 0x3b375c: machine-generated draft
// not decompiled yet: sub_280D04, sub_311CA8, sub_31EC28, sub_31EC7C, sub_3204C0
GFUNC(0x3b375c, u32, sub_3B375C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x15);
    r4 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x14) = 1;
        t2 = (u32)sub_280D04(0, r1, r2, r3);
        t4 = (u32)sub_311CA8(t2, 0, 0, 0);
        t5 = *G<u32>(r4);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t5;
        t6 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_3204C0(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u8>(r4 + 4) = 1;
        t9 = (u32)sub_31EC28(r4);
        t10 = *G<u32>(r4);
        r5 = r4;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
            t11 = os_close(r0);
            *G<u32>(r5) = r6;
            r0 = t11;
        }
        *G<u32>(r4 + 0x10) = 0xffffffff;
        *G<u8>(r4 + 0x15) = r6;
        r1 = 0xffffffff;
    }
    t12 = (u32)sub_31EC28(r4);
    t13 = *G<u32>(r4);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t14;
    }
    return r4;
}

// 0x3b380c: machine-generated draft
// not decompiled yet: sub_2805D4, sub_319658, sub_319714, sub_31BAD0, sub_31E9E0, sub_3B8A50
GFUNC(0x3b380c, u32, sub_3B380C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{};
    u32 t10{}, t11{}, t12{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_3b3884{};
    t3 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1);
    t4 = xr.r1;
    t5 = (u32)sub_319714(0, t4, 0, 0);
    t7 = (u32)sub_31BAD0(t3 + 4, 0, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r6 = t5;
    r0 = t7;
    if (t7 == 0) {
        t8 = (u32)sub_319658(r6, 1, 0, r3);
        t9 = (u32)sub_31E9E0(r5 + 4, 0, 0, 0);
        t10 = xr.r1;
        r1 = t10;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = (u32)sub_2805D4(r4, 0, r2, r3, f0, f1);
    t12 = (u32)sub_3B8A50(r4 + 0x1d50, 0, 0, 0);
    *G<u32>(0x297c + r4) = 0;
    r0 = 0x297c;
    r1 = 0;
    r2 = 1;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = 1.0f;
L_3b3884:
    *G<u32>((r4 + (r1 << 4)) + 0x2990) = r3;
    *G<float>((r4 + (r1 << 4)) + 0x2984) = f0;
    *G<float>((r4 + (r1 << 4)) + 0x2988) = f0;
    *G<u32>((r4 + (r1 << 4)) + 0x298c) = r2;
    *G<float>((r4 + (r1 << 4)) + 0x2988) = f1;
    cnd_3b3884 = (s32)(r1 + 1) < (s32)4;
    r0 = (r4 + (r1 << 4)) + 0x2984;
    f2 = f1;
    r1 = r1 + 1;
    if (cnd_3b3884) goto L_3b3884;
    *G<u8>(r4 + 0x2bca) = r2;
    return r0;
}

// 0x3b38d0: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714, sub_3B2B08
GFUNC(0x3b38d0, u32, sub_3B38D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    float t10{}, t11{}, t9{};
    bool cnd_3b3980{};
    t1 = (u32)sub_3B2B08(r0, 0, 0, r3);
    t2 = (u32)sub_319714(0, 0, 0, 0);
    t3 = xr.r1;
    t4 = *G<u16>(0x2bc8 + r0);
    r7 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r4 = 0;
    r9 = 0x2d;
    r10 = 1;
    r5 = t4;
    r8 = r0 + 0xf4;
    r0 = 0x2bc8;
L_3b38fc:
    if ((r5 & 1) != 0) {
        t5 = (u32)sub_311F1C(r6, 7);
        *G<u32>(t5 + 0xc) = *G<u32>(r6 + 0x184);
        *G<u8>(t5 + 4) = r9;
        *G<u32>(t5 + 0x10) = r8;
        *G<u32>(t5 + 0x14) = lslr(r10, r4);
        t7 = *G<u32>((r7 + (r4 << 4)) + 0x2990);
        t8 = *G<u32>((r7 + (r4 << 4)) + 0x298c);
        if ((s32)t7 >= (s32)t8) { t9 = *G<float>((r7 + (r4 << 4)) + 0x2988); }
        r1 = t5;
        r0 = t7;
        r2 = (r7 + (r4 << 4)) + 0x2984;
        r3 = t8;
        r14 = 0;
        f0 = t9;
        if ((s32)t7 < (s32)t8) {
            t10 = *G<float>(r2 + 4);
            t11 = *G<float>(r2);
            f1 = (float)(s32)r3;
            f3 = (t10 - t11) * (float)(s32)r0;
            f0 = (((t10 - t11) * (float)(s32)r0) / (float)(s32)r3) + t11;
            f2 = ((t10 - t11) * (float)(s32)r0) / (float)(s32)r3;
            f4 = (float)(s32)r0;
        }
        *G<float>(r1 + 0x18) = f0;
        t12 = (u32)sub_311EF8(r6, r1);
        r0 = t12;
        r2 = 0;
        r14 = 0;
    }
    cnd_3b3980 = (r4 + 1) < 4;
    r4 = r4 + 1;
    r5 = r5 >> 1;
    if (cnd_3b3980) goto L_3b38fc;
    return r0;
}

// 0x3b3998: machine-generated draft
// not decompiled yet: sub_3B2D64
GFUNC(0x3b3998, u32, sub_3B3998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3b39d0{}, cnd_3b39f8{};
    t1 = (u32)sub_3B2D64(r0);
    t2 = *G<u16>(0x2bc8 + r0);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r14 = 0;
    r0 = 0x2bc8;
    if ((t2 & 1) != 0) {
        t3 = *G<u32>(r4 + 0x2990);
        t4 = *G<u32>(r4 + 0x298c);
        if ((s32)t4 > (s32)t3) { *G<u32>(r4 + 0x2990) = (((s32)t4 > (s32)t3) ? (t3 + 1) : t3); }
        r0 = r4 + 0x2984;
        r2 = (((s32)t4 > (s32)t3) ? (t3 + 1) : t3);
        r3 = t4;
    }
    cnd_3b39d0 = ((r1 >> 1) & 1) == 0;
    r1 = r1 >> 1;
    if (!(cnd_3b39d0)) {
        t5 = *G<u32>(r4 + 0x29a0);
        t6 = *G<u32>(r4 + 0x299c);
        if ((s32)t6 > (s32)t5) { *G<u32>(r4 + 0x29a0) = (((s32)t6 > (s32)t5) ? (t5 + 1) : t5); }
        r0 = r4 + 0x2994;
        r2 = (((s32)t6 > (s32)t5) ? (t5 + 1) : t5);
        r3 = t6;
    }
    cnd_3b39f8 = ((r1 >> 1) & 1) == 0;
    r1 = r1 >> 1;
    if (!(cnd_3b39f8)) {
        t7 = *G<u32>(r4 + 0x29b0);
        t8 = *G<u32>(r4 + 0x29ac);
        if ((s32)t8 > (s32)t7) { *G<u32>(r4 + 0x29b0) = (((s32)t8 > (s32)t7) ? (t7 + 1) : t7); }
        r0 = r4 + 0x29a4;
        r2 = (((s32)t8 > (s32)t7) ? (t7 + 1) : t7);
        r3 = t8;
    }
    r0 = (r1 << 0x1e) >> 0x1f;
    if (((r1 << 0x1e) >> 0x1f) != 0) {
        t9 = *G<u32>(r4 + 0x29c0);
        t10 = *G<u32>(r4 + 0x29bc);
        if ((s32)t10 > (s32)t9) { *G<u32>(r4 + 0x29c0) = (((s32)t10 > (s32)t9) ? (t9 + 1) : t9); }
        r0 = r4 + 0x29b4;
        r1 = (((s32)t10 > (s32)t9) ? (t9 + 1) : t9);
        r2 = t10;
    }
    return r0;
}

// 0x3b3a50: machine-generated draft
// not decompiled yet: sub_3120A8, sub_31977C
GFUNC(0x3b3a50, u32, sub_3B3A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0x98);
    t2 = *G<u32>(r0 + 0x50);
    t3 = *G<u32>(0x2980 + r0);
    r1 = 0x7f;
    r2 = t1;
    r3 = t2;
    r5 = t3;
    r4 = r0;
    r6 = (((s32)(t1 + t2) > (s32)0x7f) ? 0x7f : (t1 + t2));
    r0 = 0;
    if ((s32)(t1 + t2) <= (s32)0x7f) {
        r6 = (((s32)r6 < (s32)0) ? r0 : r6);
    }
    t4 = (u32)sub_3120A8(r5 + 8, r4 + 0xd4);
    t5 = *G<u32>(r5 + 0xc);
    r1 = t5;
    r0 = r5 + 0xc;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != (r5 + 0xc)) {
    L_3b3aa4:
        t6 = *G<u8>(r1 - 0x3c);
        t7 = *G<u32>(r1 - 0x84);
        r12 = t6;
        r0 = (((s32)(t7 + t6) > (s32)0x7f) ? 0x7f : (t7 + t6));
        r2 = 0x7f;
        r3 = 0;
        if ((s32)(t7 + t6) <= (s32)0x7f) {
            r0 = (((s32)r0 < (s32)0) ? r3 : r0);
        }
        if ((s32)r0 <= (s32)r6) {
            t8 = *G<u32>(r1);
            r1 = t8;
            r0 = r5 + 0xc;
            if (t8 != (r5 + 0xc)) goto L_3b3aa4;
        }
    }
    return sub_31977C(r5 + 8, r1, r4 + 0xd4);
}

// 0x3b3af4: machine-generated draft
GFUNC(0x3b3af4, u32, sub_3B3AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0xf4;
}

// 0x3b3afc: machine-generated draft
GFUNC(0x3b3afc, u32, sub_3B3AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x297c);
    return ((t1 != 0) ? 1 : t1);
}

// 0x3b3b14: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3b3b14, u32, sub_3B3B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t5{}, t7{};
    float t3{}, t4{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = *G<float>(fr + 0x30);
    t4 = *G<float>(fr + 0x34);
    *G<u16>(0x2bc8 + r0) = r3;
    t5 = (u32)sub_319714(0, r1, r2, r3);
    t7 = (u32)sub_311F1C(t5, 0xa);
    *G<u32>(t7 + 0xc) = *G<u32>(t5 + 0x184);
    *G<u8>(t7 + 4) = 0x28;
    *G<u32>(t7 + 0x10) = r0 + 0xf4;
    *G<u32>(t7 + 0x14) = r1;
    *G<u32>(t7 + 0x18) = r2;
    *G<u16>(t7 + 0x1c) = r3;
    *G<u8>(t7 + 0x1e) = t1;
    *G<u8>(t7 + 0x1f) = t2;
    *G<float>(t7 + 0x20) = t3;
    *G<float>(t7 + 0x24) = t4;
    return sub_311EF8(t5, t7);
}

// 0x3b3b9c: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3b3b9c, u32, sub_3B3B9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    *G<u32>(r0 + 0x1d64) = r3;
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 8);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0x29;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r0 + 0x1d50;
    *G<u32>(t3 + 0x18) = r1;
    *G<u32>(t3 + 0x1c) = r2;
    return sub_311EF8(t1, t3);
}

// 0x3b3bfc: machine-generated draft
// not decompiled yet: sub_280458, sub_3120A8, sub_31977C, sub_3B92C8
GFUNC(0x3b3bfc, u32, sub_3B3BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    t1 = *G<u8>(r0 + 0x2bca);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(0x2bca + r4) = 0;
        t2 = (u32)sub_3B92C8(r4 + 0x1d50, 0, r2, r3);
        t3 = (u32)sub_280458(r4, 0, 0, 0, 0.0f, 0.0f);
        t4 = *G<u32>(0x2980 + r4);
        t5 = (u32)sub_3120A8(t4 + 8, r4 + 0xd4);
        t8 = vcall(r4, 4);
        return sub_31977C(t4 + 0x14, t4 + 0x18, r4 + 0xd4);
    }
    return r0;
}

// 0x3b3c74: machine-generated draft
// not decompiled yet: sub_2803AC, sub_31F1A0, sub_3B9EE4, sub_3BD2A4
GFUNC(0x3b3c74, u32, sub_3B3C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2803AC(r0);
    *G<u32>(t1) = 0x4d0c20;
    t2 = (u32)sub_3BD2A4(t1 + 0xf4, 0, 0, r3);
    t3 = (u32)sub_3B9EE4(t2 + 0x1c5c, 0, 0, 0);
    *G<u32>(0x2980 + (t3 - 0x1d50)) = r1;
    t4 = (u32)sub_31F1A0(t3 + 0xc34, 0x47b060, 0x10, 4);
    *G<u8>(0x2bca + (t4 - 0x2984)) = 0;
    *G<u32>(0x2bcc + (t4 - 0x2984)) = 0;
    *G<u32>(0x2bd0 + (t4 - 0x2984)) = 0;
    return t4 - 0x2984;
}

// 0x3b3cf4: machine-generated draft
// not decompiled yet: sub_3B9F5C, sub_3BD2F4
GFUNC(0x3b3cf4, u32, sub_3B3CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4d0c20;
    t1 = (u32)sub_3B9F5C(r0 + 0x1d50, 0, 0, r3);
    t2 = (u32)sub_3BD2F4(t1 - 0x1c5c, 0, 0, 0);
    return t2 - 0xf4;
}

// 0x3b3d24: machine-generated draft
// not decompiled yet: sub_31E9E0, sub_3B3D48
GFUNC(0x3b3d24, u32, sub_3B3D24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_3B3D48(r0, r1, 0, r3);
    r4 = r1;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t1 == 0) {
        return sub_31E9E0(r4 + 0xc, 0, 0, r3);
    }
    return r0;
}

// 0x3b3d48: machine-generated draft
// not decompiled yet: sub_3197A0, sub_31EAE8, sub_320240, sub_320294
GFUNC(0x3b3d48, u32, sub_3B3D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_3b3d80{}, cnd_3b3dc4{};
    t1 = (u32)sub_320294(r0 + 0x2c, 0, 0, r3);
    t2 = xr.r1;
    r6 = r0;
    r7 = r0 + 0x2c;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t2;
L_3b3d64:
    r0 = *G<u32>((r6 + (((r3 & 0xff) + ((r3 & 0xff) << 1)) << 2)) + 4);
    r2 = r6 + (((r3 & 0xff) + ((r3 & 0xff) << 1)) << 2);
L_3b3d74:
    r1 = r2 + 4;
    if (r0 != (r2 + 4)) {
        t4 = *G<u32>(r0);
        cnd_3b3d80 = (r0 - 4) != r5;
        r1 = r0 - 4;
        r4 = r0;
        r0 = t4;
        if (cnd_3b3d80) goto L_3b3d74;
        t5 = (u32)sub_3197A0(r2, r4);
        *G<u8>(r4 + 0x10) = 4;
        t6 = (u32)sub_31EAE8(r4 + 8, 0, 0, 0);
        t7 = (u32)sub_320240(r7);
        return 1;
    }
    cnd_3b3dc4 = (r3 + 1) < 3;
    r3 = r3 + 1;
    if (cnd_3b3dc4) goto L_3b3d64;
    t9 = (u32)sub_320240(r7);
    return 0;
}

// 0x3b3de0: machine-generated draft
// not decompiled yet: sub_2802AC, sub_31EAE8, sub_320240, sub_320294
GFUNC(0x3b3de0, u32, sub_3B3DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r5 = r0;
    r7 = 0;
    r8 = 3;
L_3b3df0:
    t1 = (u32)sub_320294(r5 + 0x2c, 0, 0, r3);
    t3 = (u32)sub_2802AC(r5, 2, 1, 0);
    r6 = r5 + 0x2c;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    if (t3 == 0) goto L_3b3e2c;
L_3b3e18:
    t4 = (u32)sub_320240(r6);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3b3e70;
L_3b3e2c:
    t6 = (u32)sub_2802AC(r5, 1, 1, r3);
    r2 = 0;
    r1 = 0;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    if (t6 != 0) goto L_3b3e18;
    t7 = (u32)sub_2802AC(r5, 0, 1, r3);
    r2 = 0;
    r1 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_3b3e9c;
    t8 = (u32)sub_320240(r6);
    t9 = xr.r1;
    r4 = r0;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t8;
L_3b3e70:
    *G<u32>(r5 + 0x24) = r4;
    t12 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
    *G<u8>(r4 + 0x14) = r8;
    t13 = (u32)sub_31EAE8(r4 + 0xc, 0, 0, 0);
    *G<u32>(r5 + 0x24) = r7;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3b3df0;
L_3b3e9c:
    return sub_320240(r6);
}

// 0x3b3ea8: machine-generated draft
// not decompiled yet: sub_3197A0, sub_31EAE8, sub_320240, sub_320294
GFUNC(0x3b3ea8, u32, sub_3B3EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3b3f20{};
    t1 = (u32)sub_320294(r0 + 0x2c, 0, 0, r3);
    t2 = xr.r1;
    r7 = r1;
    r9 = r0;
    r10 = r0 + 0x2c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r11 = 4;
    r0 = t1;
    r1 = t2;
L_3b3ecc:
    t3 = *G<u32>((r9 + (((r8 & 0xff) + ((r8 & 0xff) << 1)) << 2)) + 4);
    r0 = (r8 & 0xff) + ((r8 & 0xff) << 1);
    r5 = r9 + (((r8 & 0xff) + ((r8 & 0xff) << 1)) << 2);
    r4 = t3;
L_3b3edc:
    r0 = r5 + 4;
    r1 = r4;
    if (r4 != (r5 + 4)) {
        t4 = *G<u32>(r1 + 0x14);
        t5 = *G<u32>(r1);
        r0 = t4;
        r6 = r4;
        r4 = t5;
        if (t4 != r7) goto L_3b3edc;
        t6 = (u32)sub_3197A0(r5, r1);
        *G<u8>(r6 + 0x10) = r11;
        t7 = (u32)sub_31EAE8(r6 + 8, 0, 0, 0);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b3edc;
    }
    cnd_3b3f20 = (r8 + 1) < 3;
    r8 = r8 + 1;
    if (cnd_3b3f20) goto L_3b3ecc;
    return sub_320240(r10);
}

// 0x3b3f38: machine-generated draft
// not decompiled yet: sub_2802AC, sub_315E84
GFUNC(0x3b3f38, u32, sub_3B3F38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u8>(r0 + 0x28) = 0;
    r4 = r0;
    r0 = 0;
    goto L_3b3f60;
L_3b3f4c:
    t1 = (u32)sub_315E84(r4 + 0x38, 0, 0, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_3b3fb8;
L_3b3f60:
    t2 = (u32)sub_2802AC(r4, 2, 0, r3);
    r2 = 0;
    r1 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        t3 = (u32)sub_2802AC(r4, 1, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) {
            t4 = (u32)sub_2802AC(r4, 0, 0, r3);
            if (t4 == 0) { t5 = *G<u8>(r4 + 0x28); }
            r2 = 0;
            r1 = 0;
            r0 = ((t4 == 0) ? t5 : t4);
            r3 = 0;
            r14 = 0;
            if ((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) goto L_3b3f4c;
        }
    }
L_3b3fb8:
    return r0;
}

// 0x3b3fbc: machine-generated draft
// not decompiled yet: sub_30F4B4, sub_30F4D0, sub_322B24
GFUNC(0x3b3fbc, u32, sub_3B3FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_30F4D0(r0 + 0x38);
    t2 = (u32)sub_30F4B4(r0 + 0x38);
    t3 = (u32)sub_322B24(t2 - 0x38, 0x392b48, 0xc, 3);
    return t2 - 0x38;
}

// 0x3b3ff8: machine-generated draft
GFUNC(0x3b3ff8, u32, sub_3B3FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x3b4008: machine-generated draft
// not decompiled yet: sub_3B3FF8
GFUNC(0x3b4008, u32, sub_3B4008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3B3FF8(r0);
    return r0;
}

// 0x3b401c: machine-generated draft
// not decompiled yet: sub_2801E8
GFUNC(0x3b401c, u32, sub_3B401C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_3b401c{}, cnd_3b4028{}, cnd_3b4054{};
    if (r2 == 0) { t1 = *G<u32>(r0 + 0x40); }
    cnd_3b401c = r2 == 0;
    r2 = ((r2 == 0) ? t1 : r2);
    if (cnd_3b401c) goto L_3b4074;
    if (r2 == 1) { t2 = *G<u32>(r0 + 0x3c); }
    cnd_3b4028 = r2 == 1;
    r2 = ((r2 == 1) ? t2 : r2);
    if (cnd_3b4028) goto L_3b4074;
    if (r2 != 2) goto L_3b407c;
    t3 = *G<u32>(r0 + 0x40);
    t4 = *G<u32>(r0 + 0x44);
    r2 = t3 + t4;
    r3 = t4;
    r1 = (t3 + t4) - r1;
L_3b4048:
    t5 = *G<u32>(r0 + 0x40);
    r2 = t5;
    if ((s32)t5 <= (s32)r1) {
        t6 = *G<u32>(r0 + 0x44);
        cnd_3b4054 = (s32)(r2 + t6) >= (s32)r1;
        r3 = t6;
        r2 = r2 + t6;
        if (cnd_3b4054) goto L_3b4068;
    }
    r1 = r2;
L_3b4068:
    return sub_2801E8(r0 + 0x38, r1, 0);
L_3b4074:
    r1 = r1 + r2;
    goto L_3b4048;
L_3b407c:
    return r0;
}

// 0x3b4080: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31FE98
GFUNC(0x3b4080, u32, sub_3B4080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t9{};
    float t7{};
    t1 = *G<u8>(r0 + 0x51);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x50); }
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 0x34);
        t4 = *G<u32>(t3 + 4);
        r5 = t3;
        r6 = 0;
        r0 = t4;
        r1 = t4 & 0xfffffffe;
        if ((t4 & 0xfffffffe) != 0) {
            if ((r0 & 1) != 0) { t5 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r0 & 1) != 0) { t7 = xr.s0; }
            t9 = (u32)sub_31FE98(*G<u32>(r5 + 4) & 0xfffffffe, 0, r2, r3, (((r0 & 1) != 0) ? t7 : f0), f1, 0, 0, f2, f3);
            *G<u32>(r5 + 4) = r6;
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x50) = r6;
    }
    return r0;
}

// 0x3b40d0: machine-generated draft
// not decompiled yet: sub_2801E8, sub_31FF9C, sub_31FFF4, sub_3B31CC
GFUNC(0x3b40d0, u32, sub_3B40D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t2{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<float>(fr + 0x24);
    t2 = *G<float>(fr + 0x28);
    t3 = *G<u32>(fr + 0x20);
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0) = 0x4d0c5c;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    t4 = *G<u32>(0x4cd850);
    *G<u32>(r0 + 0x14) = t4;
    t5 = *G<u32>(0x4cd85c);
    *G<u32>((r0 + 0x14) + *G<u32>(t4 - 0x30)) = t5;
    *G<u32>(r0 + 0x2c) = 0xe7e3ffff;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = r2;
    *G<u32>(r0 + 0x44) = r3;
    *G<float>(r0 + 0x48) = t1;
    *G<float>(r0 + 0x4c) = t2;
    *G<u8>(r0 + 0x50) = 0;
    *G<u8>(r0 + 0x51) = 1;
    t7 = (u32)sub_3B31CC(r0 + 0x14, r1, t3, 0);
    t8 = xr.r1;
    r4 = r0;
    r7 = r3;
    r5 = t3;
    r8 = 1;
    r6 = t5;
    r2 = 0;
    r1 = t8;
    r14 = 0;
    r0 = t7;
    r3 = 0;
    if (t7 != 0) {
        *G<u32>(r4 + 0x34) = r4 + 0x14;
        t9 = *G<u8>(r4 + 0x30);
        r6 = r4 + 0x14;
        r0 = t9;
        r5 = 0;
        if (t9 == 0) goto L_3b41e0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t10 = (u32)sub_31FF9C(r6 + 4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r6 + 0x18) = t10;
        if ((s32)(t10 & 0x80000000) >= (s32)0) { t11 = *G<u32>(fr + 0); }
        r0 = (u32)((s32)t10 >> 0x1f) + 1;
        r1 = t10 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (((s32)(t10 & 0x80000000) >= (s32)0) ? t11 : r5);
        if (((u32)((s32)t10 >> 0x1f) + 1) == 0) goto L_3b422c;
        goto L_3b41fc;
    }
    t12 = *G<u32>(r4 + 0x48);
    t13 = *G<u32>(r4 + 0x2c);
    r2 = t12;
    r0 = t13;
    if (t12 == 0) goto L_3b4240;
L_3b41d4:
    t15 = fcallx(r2, r0, *G<u32>(r4 + 0x4c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3b4240;
L_3b41e0:
    t16 = (u32)sub_31FF9C(r6 + 4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t16 >> 0x1f) != 0) { t17 = (u32)sub_31FFF4(t16, 0x3b41f4); }
    t18 = *G<u32>(fr + 0);
    r0 = (((t16 >> 0x1f) != 0) ? t17 : t16);
    r1 = 0x3b41f4;
    r2 = t16 >> 0x1f;
    r3 = 0;
    r14 = 0;
    r5 = t18;
L_3b41fc:
    if (r7 == 0) { *G<u32>(r4 + 0x44) = r5; }
    *G<u32>(r4 + 0x38) = r5;
    t19 = (u32)sub_2801E8(r4 + 0x38, 0, 0);
    *G<u8>(r4 + 0x52) = r8;
    *G<u8>(r4 + 0x50) = r8;
    return r4;
L_3b422c:
    t20 = *G<u32>(r4 + 0x34);
    t21 = *G<u32>(r4 + 0x48);
    r0 = *G<u32>(t20 + 0x18);
    r2 = t21;
    if (t21 != 0) goto L_3b41d4;
L_3b4240:
    return r4;
}

// 0x3b4258: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_2801E8, sub_31FE98, sub_31FF9C, sub_31FFF4
GFUNC(0x3b4258, u32, sub_3B4258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t13{}, t2{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<float>(fr + 0x20);
    t2 = *G<float>(fr + 0x24);
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0) = 0x4d0c5c;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    t3 = *G<u32>(0x4cd850);
    *G<u32>(r0 + 0x14) = t3;
    t4 = *G<u32>(t3 - 0x30);
    t5 = *G<u32>(0x4cd85c);
    *G<u32>((r0 + 0x14) + t4) = t5;
    *G<u32>(r0 + 0x2c) = 0xe7e3ffff;
    *G<u32>(r0 + 0x34) = r1;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = r2;
    *G<u32>(r0 + 0x44) = r3;
    *G<float>(r0 + 0x48) = t1;
    *G<float>(r0 + 0x4c) = t2;
    *G<u8>(r0 + 0x50) = 0;
    *G<u8>(r0 + 0x51) = 0;
    t6 = *G<u8>(r0 + 0x52);
    if ((t6 != 0) && (0 != 0)) { t7 = *G<u8>(r0 + 0x50); }
    t8 = (((t6 != 0) && (0 != 0)) ? ((((t6 != 0) && (0 != 0)) ? t7 : t6) == 0) : ((t6 == 0) || (0 == 0)));
    r4 = r0;
    r8 = 0;
    f0 = t1;
    f1 = t2;
    r7 = r3;
    r12 = t5;
    r5 = r0 + 0x34;
    r3 = r0 + 0x14;
    r0 = (((t6 != 0) && (0 != 0)) ? t7 : t6);
    if (t8 == 0) {
        t9 = *G<u32>(r4 + 0x34);
        t10 = *G<u32>(t9 + 4);
        r5 = t9;
        r0 = t10;
        r1 = t10 & 0xfffffffe;
        if ((t10 & 0xfffffffe) != 0) {
            if ((r0 & 1) != 0) { t11 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r0 & 1) != 0) { t13 = xr.s0; }
            t15 = (u32)sub_31FE98(*G<u32>(r5 + 4) & 0xfffffffe, 0, r2, r3, (((r0 & 1) != 0) ? t13 : f0), f1, 0, 0, f2, f3);
            *G<u32>(r5 + 4) = r8;
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x50) = r8;
    }
    t16 = *G<u32>(r4 + 0x34);
    t17 = *G<u8>(t16 + 0x1c);
    r6 = t16;
    r5 = 0;
    r0 = t17;
    if (t17 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t18 = (u32)sub_31FF9C(r6 + 4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r6 + 0x18) = t18;
        if ((s32)(t18 & 0x80000000) >= (s32)0) { t19 = *G<u32>(fr + 0); }
        r0 = (u32)((s32)t18 >> 0x1f) + 1;
        r1 = t18 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (((s32)(t18 & 0x80000000) >= (s32)0) ? t19 : r5);
        if (((u32)((s32)t18 >> 0x1f) + 1) == 0) goto L_3b43c4;
    } else {
        t20 = (u32)sub_31FF9C(r6 + 4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_31FFF4(t20, 0x3b4388); }
        t22 = *G<u32>(fr + 0);
        r0 = (((t20 >> 0x1f) != 0) ? t21 : t20);
        r1 = 0x3b4388;
        r2 = t20 >> 0x1f;
        r3 = 0;
        r14 = 0;
        r5 = t22;
    }
    if (r7 == 0) { *G<u32>(r4 + 0x44) = r5; }
    *G<u32>(r4 + 0x38) = r5;
    t23 = (u32)sub_2801E8(r4 + 0x38, 0, 0);
    *G<u8>(r4 + 0x52) = r8;
    *G<u8>(r4 + 0x50) = 1;
    return r4;
L_3b43c4:
    t24 = *G<u32>(r4 + 0x48);
    t25 = *G<u32>(r4 + 0x34);
    if (t24 != 0) { t26 = *G<u32>(r4 + 0x4c); }
    if (t24 != 0) { t28 = fcallx(t24, *G<u32>(t25 + 0x18), ((t24 != 0) ? t26 : r1), t24, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4)); }
    return r4;
}

// 0x3b43f4: machine-generated draft
GFUNC(0x3b43f4, u32, sub_3B43F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xffffffff;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x3b4404: machine-generated draft
// not decompiled yet: sub_2800C4, sub_28011C, sub_280168, sub_280170, sub_280180, sub_280C84, sub_280D04, sub_3BA228, sub_3BAC2C, sub_3BACA0, sub_3BAD70, sub_3BAE40, sub_3BAEA4, sub_3BAF08, sub_3BB900, sub_3BBA54, sub_3BBA60, sub_3BC014, sub_3BC534, sub_3BC7E4, sub_3BC950, sub_3BCBD0, sub_3BCD04, sub_3BD124, sub_3BD6C8, sub_3BD6E0, sub_3BD764, sub_3BD77C, sub_3BD790, sub_3BD7AC, sub_3BD7C4, sub_3BD84C, sub_3BD858, sub_3BD870, sub_3BD888, sub_3BD8A0, sub_3BD8B4, sub_3BD950, sub_3BD9D4, sub_3BD9EC, sub_3BDA7C, sub_3BDB2C, sub_3BDBA8, sub_3BDC2C, sub_3BDD3C, sub_3BE1A4
GFUNC(0x3b4404, u32, sub_3B4404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t104{}, t106{}, t108{}, t11{}, t110{}, t112{}, t114{}, t116{}, t118{}, t120{}, t122{}, t124{}, t126{}, t128{}, t13{}, t130{}, t131{}, t133{}, t134{}, t135{}, t137{}, t138{}, t139{}, t14{}, t141{}, t142{}, t143{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t165{}, t166{}, t167{}, t168{}, t17{}, t170{}, t172{}, t174{}, t175{}, t176{}, t177{}, t179{}, t180{}, t181{}, t183{}, t185{}, t187{}, t189{}, t191{}, t193{}, t195{}, t196{}, t198{}, t2{}, t20{}, t200{}, t201{}, t202{}, t205{}, t206{}, t209{}, t21{}, t210{}, t212{}, t213{}, t215{}, t216{}, t218{}, t219{}, t22{}, t221{}, t222{}, t224{}, t225{}, t227{}, t228{}, t230{}, t231{}, t232{}, t234{}, t235{}, t238{}, t239{}, t241{}, t242{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t38{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t91{}, t92{}, t93{}, t94{}, t96{}, t98{};
    float t101{}, t105{}, t109{}, t113{}, t117{}, t121{}, t125{}, t129{}, t184{}, t188{}, t192{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t44{}, t49{}, t66{}, t97{};
    bool cnd_3b4634{};
    const Frame fr(32);   // 32 bytes of locals
    r5 = r0;
    if (r0 != 0) {
    L_3b4414:
        t1 = *G<u8>(r5 + 4);
        r0 = t1;
        switch (t1) {
            case 0: goto L_3b4bb0;
            case 1: goto L_3b4bb0;
            case 2: goto L_3b4514;
            case 3: goto L_3b4524;
            case 4: goto L_3b4544;
            case 5: goto L_3b4554;
            case 6: goto L_3b4568;
            case 7: goto L_3b4594;
            case 8: goto L_3b45dc;
            case 9: goto L_3b45ac;
            case 10: goto L_3b45bc;
            case 11: goto L_3b45cc;
            case 12: goto L_3b4658;
            case 13: goto L_3b4668;
            case 14: goto L_3b4680;
            case 15: goto L_3b46a8;
            case 16: goto L_3b46c4;
            case 17: goto L_3b46dc;
            case 18: goto L_3b46f0;
            case 19: goto L_3b4708;
            case 20: goto L_3b4720;
            case 21: goto L_3b4740;
            case 22: goto L_3b4758;
            case 23: goto L_3b4788;
            case 24: goto L_3b47a4;
            case 25: goto L_3b47c0;
            case 26: goto L_3b47d8;
            case 27: goto L_3b47f0;
            case 28: goto L_3b4808;
            case 29: goto L_3b4820;
            case 30: goto L_3b4838;
            case 31: goto L_3b4854;
            case 32: goto L_3b486c;
            case 33: goto L_3b4884;
            case 34: goto L_3b48a0;
            case 35: goto L_3b48b8;
            case 36: goto L_3b48d0;
            case 37: goto L_3b48e8;
            case 38: goto L_3b490c;
            case 39: goto L_3b4920;
            case 40: goto L_3b4938;
            case 41: goto L_3b496c;
            case 42: goto L_3b4bb0;
            case 43: goto L_3b4988;
            case 44: goto L_3b49b0;
            case 45: goto L_3b49f8;
            case 46: goto L_3b4a10;
            case 47: goto L_3b4a28;
            case 48: goto L_3b4a40;
            case 49: goto L_3b4a60;
            case 50: goto L_3b4a80;
            case 51: goto L_3b4aa0;
            case 52: goto L_3b4abc;
            case 53: goto L_3b4ad8;
            case 54: goto L_3b4af4;
            case 55: goto L_3b4b14;
            case 56: goto L_3b4b34;
            case 57: goto L_3b4b50;
            case 58: goto L_3b4b70;
            case 59: goto L_3b4ba0;
        }
        goto L_3b4bb0;
    L_3b4514:
        t2 = *G<u32>(r5 + 0x10);
        *G<u8>(t2) = 1;
        r1 = t2;
        r0 = 1;
        goto L_3b4bb0;
    L_3b4524:
        t3 = *G<u32>(r5 + 0x10);
        t6 = vcall(t3, 2, *G<u32>(*G<u32>(t3) + 8), r2, r3);
        t246 = xr.s3;
        t245 = xr.s2;
        t244 = xr.s1;
        t243 = xr.s0;
        t7 = *G<u32>(r5 + 0x14);
        *G<u8>(t7) = 1;
        r0 = 1;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t243;
        f1 = t244;
        f2 = t245;
        f3 = t246;
        goto L_3b4bb0;
    L_3b4544:
        t8 = *G<u32>(r5 + 0x10);
        t10 = *G<u32>(*G<u32>(t8) + 0xc);
        r0 = t8;
        r1 = t10;
        goto L_3b4560;
    L_3b4554:
        t11 = *G<u32>(r5 + 0x10);
        t13 = *G<u32>(*G<u32>(t11) + 0x10);
        r0 = t11;
        r1 = t13;
    L_3b4560:
        t14 = fcall(r1, r0, r1, r2, r3);
        t250 = xr.s3;
        t249 = xr.s2;
        t248 = xr.s1;
        t247 = xr.s0;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t247;
        f1 = t248;
        f2 = t249;
        f3 = t250;
        goto L_3b4bb0;
    L_3b4568:
        t15 = *G<u8>(r5 + 0x14);
        r0 = t15;
        if (t15 != 0) {
            t16 = *G<u32>(r5 + 0x10);
            *G<float>(t16 + 0x14) = 0.0f;
            r0 = t16;
            f0 = 0.0f;
        }
        t17 = *G<u32>(r5 + 0x10);
        t20 = vcall(t17, 5, *G<u32>(*G<u32>(t17) + 0x14), r2, r3);
        t254 = xr.s3;
        t253 = xr.s2;
        t252 = xr.s1;
        t251 = xr.s0;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t251;
        f1 = t252;
        f2 = t253;
        f3 = t254;
        goto L_3b4bb0;
    L_3b4594:
        t21 = *G<u32>(r5 + 0x10);
        t22 = (u32)(s32)*G<s8>(r5 + 0x14);
        t25 = vcall(t21, 6, t22, *G<u32>(*G<u32>(t21) + 0x18), r3);
        t258 = xr.s3;
        t257 = xr.s2;
        t256 = xr.s1;
        t255 = xr.s0;
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t255;
        f1 = t256;
        f2 = t257;
        f3 = t258;
        goto L_3b4bb0;
    L_3b45ac:
        t26 = *G<u32>(r5 + 0x10);
        t27 = *G<u8>(r5 + 0x14);
        *G<u8>(t26 + 0x34) = t27;
        r0 = t26;
        r1 = t27;
        goto L_3b4bb0;
    L_3b45bc:
        t28 = *G<u32>(r5 + 0x10);
        t29 = *G<u8>(r5 + 0x15);
        *G<u8>(t28 + 0x35) = t29;
        r0 = t28;
        r1 = t29;
        goto L_3b4bb0;
    L_3b45cc:
        t30 = *G<u32>(r5 + 0x10);
        t31 = *G<u8>(r5 + 0x14);
        *G<u8>(t30 + 0x2e) = t31;
        r0 = t30;
        r1 = t31;
        goto L_3b4bb0;
    L_3b45dc:
        t32 = *G<u32>(r5 + 0x10);
        *G<u32>(t32 + 0x14) = *G<u32>(r5 + 0x14);
        t34 = *G<u32>(r5 + 0x10);
        *G<u32>(t34 + 0x18) = *G<u32>(r5 + 0x18);
        t36 = *G<u32>(r5 + 0x10);
        *G<u32>(t36 + 0x1c) = *G<u32>(r5 + 0x1c);
        t38 = *G<u32>(r5 + 0x10);
        *G<u32>(t38 + 0x20) = *G<u32>(r5 + 0x20);
        t40 = *G<u32>(r5 + 0x10);
        *G<u32>(t40 + 0x24) = *G<u32>(r5 + 0x24);
        t42 = *G<u32>(r5 + 0x10);
        t43 = *G<u32>(r5 + 0x28);
        t44 = *G<float>(r5 + 0x2c);
        t45 = (u32)sub_3BBA54(t42, t43, 0, 0, t44);
        t46 = *G<u32>(r5 + 0x10);
        t47 = *G<u32>(r5 + 0x30);
        *G<u32>(t46 + 0x30) = t47;
        r0 = t46;
        r1 = t47;
        f0 = t44;
        r14 = 0;
        r4 = 0;
    L_3b4634:
        t48 = *G<u32>(r5 + 0x10);
        t49 = *G<float>((r5 + (r4 << 2)) + 0x34);
        t50 = (u32)sub_3BBA60(t48, r4 & 0xff, 0, 0, t49);
        cnd_3b4634 = (s32)(r4 + 1) < (s32)2;
        r2 = r5 + (r4 << 2);
        r0 = t50;
        r1 = r4 & 0xff;
        f0 = t49;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3b4634) goto L_3b4634;
        goto L_3b4bb0;
    L_3b4658:
        t51 = *G<u32>(r5 + 0x10);
        *G<u8>(t51 + 0x10) = 0;
        r0 = t51;
        r1 = 0;
        goto L_3b4bb0;
    L_3b4668:
        t52 = *G<u32>(r5 + 0x10);
        t53 = *G<u32>(r5 + 0x14);
        t54 = *G<u32>(r5 + 0x18);
        t56 = (u32)sub_3BDC2C(t52, t53, t54, *G<u32>(r5 + 0x1c), f0, f1, 0, 0, f2, f3);
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4680:
        t57 = *G<u32>(r5 + 0x3c);
        *G<u32>(fr + 0) = r5 + 0x38;
        *G<u32>(fr + 4) = t57;
        t58 = *G<u32>(r5 + 0x10);
        t60 = (u32)sub_3BDD3C(t58, *G<u32>(r5 + 0x14), r5 + 0x18, r5 + 0x28, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r1 = 0;
        r0 = t60;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b46a8:
        t61 = *G<u32>(r5 + 0x10);
        t62 = *G<u32>(r5 + 0x14);
        t63 = *G<u32>(r5 + 0x18);
        t64 = (u32)sub_3BDBA8(t61, t62 & 0xff, t63);
        r0 = t64;
        r1 = 0;
        r2 = t63;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b46c4:
        t65 = *G<u32>(r5 + 0x10);
        t66 = *G<float>(r5 + 0x14);
        *G<float>(t65 + 0x64) = t66;
        r0 = t65;
        f0 = t66;
        goto L_3b4bb0;
    L_3b46dc:
        t67 = *G<u32>(r5 + 0x10);
        t68 = *G<u32>(r5 + 0x14);
        *G<u8>(t67 + 0x75) = t68;
        r0 = t67;
        r1 = t68;
        goto L_3b4bb0;
    L_3b46f0:
        t69 = (u32)(s32)*G<s8>(r5 + 0x14);
        t70 = *G<u32>(r5 + 0x10);
        *G<u8>(t70 + 0x5c) = t69;
        r1 = t69;
        r0 = t70;
        goto L_3b4bb0;
    L_3b4708:
        t71 = *G<u32>(r5 + 0x10);
        t72 = *G<u32>(r5 + 0x14);
        t73 = *G<u32>(r5 + 0x18);
        t74 = (u32)sub_3BDB2C(t71, t72, t73);
        r0 = t74;
        r1 = t72;
        r2 = t73;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4720:
        t75 = *G<u32>(r5 + 0x10);
        t76 = *G<u32>(r5 + 0x18);
        t77 = *G<u32>(r5 + 0x1c);
        t78 = (u32)sub_3BD84C(t75, t76, (u32)(s32)(s16)t77);
        r1 = t76;
        r0 = t78;
        r2 = (u32)(s32)(s16)t77;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4740:
        t79 = *G<u32>(r5 + 0x18);
        t80 = *G<u32>(r5 + 0x1c);
        t81 = (u32)sub_3BD8A0(t79, (u32)(s32)(s16)t80);
        r0 = t81;
        r1 = (u32)(s32)(s16)t80;
        r2 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4758:
        t82 = *G<u32>(r5 + 0x10);
        t83 = *G<u32>(r5 + 0x14);
        t84 = (u32)sub_3BD77C(t82, t83);
        r0 = t84;
        r1 = t83;
        r14 = 0;
        if (t84 == 0) goto L_3b4bb0;
        t85 = *G<u32>(r5 + 0x18);
        t86 = *G<u32>(r5 + 0x1c);
        t87 = (u32)sub_3BA228(r0, t85, (u32)(s32)(s16)t86);
        r1 = t85;
        r2 = (u32)(s32)(s16)t86;
        r0 = t87;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4788:
        t88 = *G<u32>(r5 + 0x10);
        t89 = *G<u32>(r5 + 0x14);
        t91 = (u32)sub_3BD6E0(t88, t89, *G<u32>(r5 + 0x18) & 0xff, 0, f0);
        r0 = t91;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b47a4:
        t92 = *G<u32>(r5 + 0x1c);
        t93 = (u32)(s32)*G<s8>(r5 + 0x18);
        t94 = *G<u32>(r5 + 0x10);
        t96 = (u32)sub_3BD7C4(t94, *G<u32>(r5 + 0x14), t93, t92, f0);
        r3 = 0;
        r2 = 0;
        r0 = t96;
        r1 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b47c0:
        t97 = *G<float>(r5 + 0x18);
        t98 = *G<u32>(r5 + 0x10);
        t100 = (u32)sub_3BD790(t98, *G<u32>(r5 + 0x14), 0, 0, t97);
        r0 = t100;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b47d8:
        t101 = *G<float>(r5 + 0x18);
        t102 = *G<u32>(r5 + 0x10);
        t104 = (u32)sub_3BD764(t102, *G<u32>(r5 + 0x14), 0, 0, t101);
        r0 = t104;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b47f0:
        t105 = *G<float>(r5 + 0x18);
        t106 = *G<u32>(r5 + 0x10);
        t108 = (u32)sub_3BD6C8(t106, *G<u32>(r5 + 0x14), 0, 0, t105);
        r0 = t108;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4808:
        t109 = *G<float>(r5 + 0x18);
        t110 = *G<u32>(r5 + 0x10);
        t112 = (u32)sub_3BD9D4(t110, *G<u32>(r5 + 0x14), 0, 0, t109);
        r0 = t112;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4820:
        t113 = *G<float>(r5 + 0x18);
        t114 = *G<u32>(r5 + 0x10);
        t116 = (u32)sub_3BD7AC(t114, *G<u32>(r5 + 0x14), 0, 0, t113);
        r0 = t116;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4838:
        t117 = *G<float>(r5 + 0x18);
        t118 = *G<u32>(r5 + 0x10);
        t120 = (u32)sub_3BD888(t118, *G<u32>(r5 + 0x14), 0, 0, t117);
        r0 = t120;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4854:
        t121 = *G<float>(r5 + 0x18);
        t122 = *G<u32>(r5 + 0x10);
        t124 = (u32)sub_3BD858(t122, *G<u32>(r5 + 0x14), 0, 0, t121);
        r0 = t124;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b486c:
        t125 = *G<float>(r5 + 0x18);
        t126 = *G<u32>(r5 + 0x10);
        t128 = (u32)sub_3BD870(t126, *G<u32>(r5 + 0x14), 0, 0, t125);
        r0 = t128;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4884:
        t129 = *G<float>(r5 + 0x1c);
        t130 = *G<u32>(r5 + 0x10);
        t131 = *G<u32>(r5 + 0x14);
        t133 = (u32)sub_3BD9EC(t130, t131, *G<u32>(r5 + 0x18), r3, t129);
        r0 = t133;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b48a0:
        t134 = *G<u32>(r5 + 0x10);
        t135 = *G<u32>(r5 + 0x14);
        t137 = (u32)sub_3BD8B4(t134, t135, *G<u32>(r5 + 0x18), r3, f0);
        r0 = t137;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b48b8:
        t138 = (u32)(s32)*G<s8>(r5 + 0x18);
        t139 = *G<u32>(r5 + 0x10);
        t141 = (u32)sub_3BD950(t139, *G<u32>(r5 + 0x14), t138, 0, f0);
        r2 = 0;
        r0 = t141;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b48d0:
        t142 = *G<u8>(r5 + 0x18);
        t143 = *G<u32>(r5 + 0x10);
        t145 = (u32)sub_3BDA7C(t143, *G<u32>(r5 + 0x14), t142, 0, f0);
        r2 = 0;
        r0 = t145;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b48e8:
        t146 = *G<u32>(r5 + 0x20);
        t147 = *G<u32>(r5 + 0x24);
        *G<u32>(fr + 0) = t146 & 0xff;
        *G<u32>(fr + 4) = t147;
        t148 = *G<u32>(r5 + 0x10);
        t149 = *G<u32>(r5 + 0x14);
        t150 = *G<u32>(r5 + 0x18);
        t152 = (u32)sub_3BB900(t148, t149, t150, *G<u32>(r5 + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t152;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b490c:
        t153 = *G<u32>(r5 + 0x10);
        t154 = *G<u32>(r5 + 0x14);
        *G<u8>(t153 + 0x5e) = t154;
        r0 = t153;
        r1 = t154;
        goto L_3b4bb0;
    L_3b4920:
        t155 = (u32)(s32)*G<s8>(r5 + 0x14);
        t156 = *G<u32>(r5 + 0x10);
        *G<u8>(t156 + 0x5d) = t155;
        r1 = t155;
        r0 = t156;
        goto L_3b4bb0;
    L_3b4938:
        t157 = *G<u32>(r5 + 0x20);
        t158 = *G<u32>(r5 + 0x24);
        t159 = (u32)(s32)*G<s8>(r5 + 0x1f);
        t160 = *G<u8>(r5 + 0x1e);
        *G<u32>(fr + 8) = t157;
        *G<u32>(fr + 0xc) = t158;
        *G<u32>(fr + 4) = t159;
        *G<u32>(fr + 0) = t160;
        t161 = *G<u32>(r5 + 0x10);
        t162 = *G<u32>(r5 + 0x14);
        t163 = *G<u32>(r5 + 0x18);
        t165 = (u32)sub_3BCD04(t161, t162, t163, *G<u16>(r5 + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t165;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b496c:
        t166 = *G<u32>(r5 + 0x10);
        t167 = *G<u32>(r5 + 0x14);
        t168 = *G<u32>(r5 + 0x18);
        t170 = (u32)sub_3BD124(t166, t167, t168 & 0xff, *G<u32>(r5 + 0x1c));
        r0 = t170;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4988:
        *G<u32>(fr + 0) = *G<u16>(r5 + 0x80);
        t172 = (u32)(s32)*G<s8>(r5 + 0x14);
        t174 = (u32)sub_3BC014(*G<u32>(r5 + 0x10), t172, r5 + 0x18, r5 + 0x60, f0, 0.0f, *G<u32>(fr + 0));
        r0 = t174;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b49b0:
        t175 = (u32)(s32)*G<s8>(r5 + 0x4c);
        t176 = *G<u32>(r5 + 0x44);
        t177 = *G<u32>(r5 + 0x48);
        *G<u32>(fr + 0x10) = t175;
        *G<u32>(fr + 0xc) = t177;
        *G<u32>(fr + 4) = t176;
        *G<u32>(fr + 8) = r5 + 0x24;
        *G<u32>(fr + 0) = *G<u32>(r5 + 0x1c);
        t179 = *G<u32>(r5 + 0x18);
        t180 = *G<u32>(r5 + 0x20);
        t181 = (u32)(s32)*G<s8>(r5 + 0x14);
        t183 = (u32)sub_3BC7E4(*G<u32>(r5 + 0x10), t181, t179, t180, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        r1 = 0;
        r0 = t183;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b49f8:
        t184 = *G<float>(r5 + 0x18);
        t185 = *G<u32>(r5 + 0x10);
        t187 = (u32)sub_3BC950(t185, *G<u32>(r5 + 0x14), 0, 0, t184);
        f0 = t184;
        r0 = t187;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4a10:
        t188 = *G<float>(r5 + 0x18);
        t189 = *G<u32>(r5 + 0x10);
        t191 = (u32)sub_3BC534(t189, *G<u32>(r5 + 0x14), 0, 0, t188);
        f0 = t188;
        r0 = t191;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4a28:
        t192 = *G<float>(r5 + 0x18);
        t193 = *G<u32>(r5 + 0x10);
        t195 = (u32)sub_3BCBD0(t193, *G<u32>(r5 + 0x14), 0, 0, t192);
        f0 = t192;
        r0 = t195;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4a40:
        t196 = (u32)sub_280180(0, r1, r2, r3);
        t198 = *G<u32>(r5 + 0x10);
        t200 = (u32)sub_3BE1A4(0, t198, *G<u32>(r5 + 0x14), 0, 0.0f);
        t201 = xr.r1;
        r0 = t200;
        r1 = t201;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4a60:
        t202 = (u32)sub_280180(0, r1, r2, r3);
        t205 = (u32)sub_280170(t202, *G<u32>(r5 + 0x10));
        r0 = t205;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4a80:
        t206 = (u32)sub_280180(0, r1, r2, r3);
        t209 = (u32)sub_280168(t206, *G<u32>(r5 + 0x10));
        r0 = t209;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4aa0:
        t210 = *G<u32>(r5 + 0x14);
        t212 = (u32)sub_3BAF08(0x603e28, *G<u8>(r5 + 0x10), t210, r3);
        r2 = 0;
        r1 = 0;
        r0 = t212;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4abc:
        t213 = *G<u32>(r5 + 0x14);
        t215 = (u32)sub_3BAE40(0x603e28, *G<u8>(r5 + 0x10), t213, r3);
        r2 = 0;
        r1 = 0;
        r0 = t215;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4ad8:
        t216 = *G<u32>(r5 + 0x14);
        t218 = (u32)sub_3BAEA4(0x603e28, *G<u8>(r5 + 0x10), t216, r3);
        r2 = 0;
        r1 = 0;
        r0 = t218;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4af4:
        t219 = *G<u32>(r5 + 0x14);
        t221 = (u32)sub_3BACA0(0x603e28, *G<u8>(r5 + 0x10), t219, r5 + 0x18);
        r2 = 0;
        r1 = 0;
        r0 = t221;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4b14:
        t222 = *G<u32>(r5 + 0x14);
        t224 = (u32)sub_3BAD70(0x603e28, *G<u8>(r5 + 0x10), t222, r5 + 0x18);
        r2 = 0;
        r1 = 0;
        r0 = t224;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4b34:
        t225 = *G<u32>(r5 + 0x18);
        t227 = (u32)sub_3BAC2C(0x603e28, *G<u8>(r5 + 0x10), t225, r3);
        r2 = 0;
        r1 = 0;
        r0 = t227;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4b50:
        t228 = (u32)sub_280C84(0, r1, r2, r3);
        t230 = *G<u32>(r5 + 0x10);
        t231 = (u32)sub_28011C(t228, t230);
        r0 = t231;
        r1 = t230;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4b70:
        t232 = *G<u32>(r5 + 0x10);
        t234 = *G<u32>(*G<u32>(r5 + 0x14));
        r0 = t232;
        r1 = t234;
        if (t232 != t234) goto L_3b4bb0;
    L_3b4b80:
        t235 = (u32)sub_280D04(0, r1, r2, r3);
        t238 = (u32)sub_2800C4(t235, *G<u32>(r5 + 0x18), 1, 0);
        r0 = t238;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b4bb0;
    L_3b4ba0:
        t239 = *G<u32>(r5 + 0x10);
        t241 = *G<u32>(*G<u32>(r5 + 0x14));
        r0 = t239;
        r1 = t241;
        if (t239 == t241) goto L_3b4b80;
    L_3b4bb0:
        t242 = *G<u32>(r5);
        r5 = t242;
        if (t242 != 0) goto L_3b4414;
    }
    return r0;
}

// 0x3b4bc8: machine-generated draft
// not decompiled yet: sub_2805D4
GFUNC(0x3b4bc8, u32, sub_3B4BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2805D4(r0, 0, r2, r3, f0, f1);
    *G<u32>(r0 + 0x254) = 0;
    *G<u8>(r0 + 0x554) = 0;
    *G<u32>(r0 + 0x264) = 0;
    *G<u32>(r0 + 0x52c) = 0;
    *G<u32>(r0 + 0x530) = 0;
    *G<u32>(r0 + 0x540) = 0;
    *G<u8>(r0 + 0x550) = 0;
    *G<u32>(r0 + 0x534) = 0;
    *G<u32>(r0 + 0x544) = 0;
    *G<u8>(r0 + 0x551) = 0;
    *G<u32>(r0 + 0x538) = 0;
    *G<u32>(r0 + 0x548) = 0;
    *G<u8>(r0 + 0x552) = 0;
    *G<u32>(r0 + 0x53c) = 0;
    *G<u32>(r0 + 0x54c) = 0;
    *G<u8>(r0 + 0x553) = 0;
    *G<u8>(r0 + 0x555) = 1;
    return 1;
}

// 0x3b4c24: machine-generated draft
// not decompiled yet: sub_27FDD4, sub_27FEB8, sub_280734, sub_31F1A0, sub_3B683C
GFUNC(0x3b4c24, u32, sub_3B4C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t5{}, t6{}, t8{};
    bool cnd_3b4e08{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    r4 = r0;
    r9 = 0;
    r0 = t1;
    if (t1 != 0) goto L_3b4cb8;
    t2 = *G<u32>(r4 + 0x34);
    r5 = t2;
    if ((t2 + 1) == 0) goto L_3b4cb8;
    *G<u32>(fr + 0) = r9;
    t3 = *G<u32>(r4 + 0x1c);
    t5 = (u32)sub_27FEB8(t3 + 0xc, r5, *G<u32>(r4 + 0x20), 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    if (t5 != 0) goto L_3b4ca4;
    t6 = *G<u32>(r4 + 0x24);
    r12 = t6;
    if (t6 == 0) goto L_3b4ca4;
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x28);
    *G<u32>(fr + 0) = r9;
    t8 = fcallx(r12, 0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t8;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_3b4c9c:
    return r0;
L_3b4ca4:
    t10 = (u32)sub_27FDD4(*G<u32>(r4 + 0x1c) + 0xc, r5, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x38) = t10;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3b4cb8:
    t11 = (u32)sub_31F1A0(fr + 8, 0x3b43f4, 8, 4);
    *G<u32>(fr + 0x28) = r9;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t11;
    r14 = 0;
    r5 = 0;
    r11 = fr + 8;
    r10 = fr + 0x28;
L_3b4cdc:
    t12 = *G<u32>((r4 + (r5 << 3)) + 0x40);
    r6 = r4 + (r5 << 3);
    r0 = t12;
    if (t12 == 0) {
        t13 = *G<u32>(r6 + 0x3c);
        r7 = t13;
        if ((t13 + 1) == 0) goto L_3b4e08;
        *G<u32>(fr + 0) = r9;
        t14 = *G<u32>(r4 + 0x1c);
        t16 = (u32)sub_27FEB8(t14 + 0xc, r7, *G<u32>(r4 + 0x20), 4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t16 == 0) {
            t17 = *G<u32>(r4 + 0x24);
            r0 = t17;
            if (t17 != 0) {
                t18 = *G<u32>(r4 + 0x28);
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = t18;
                t20 = fcallx(*G<u32>(r4 + 0x24), 0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                return t20;
            }
        }
        t22 = (u32)sub_27FDD4(*G<u32>(r4 + 0x1c) + 0xc, r7, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r6 + 0x40) = t22;
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = *G<u32>(r6 + 0x3c);
    r0 = t23;
    if ((t23 + 1) != 0) {
        t24 = *G<u32>(r4 + 0x2c);
        *G<u32>(fr + 0) = ((t24 != 0) ? (t24 + 0xc) : t24);
        t25 = *G<u32>(r4 + 0x30);
        t27 = (u32)sub_280734(r11 + (r5 << 3), r10 + r5, *G<u32>(r6 + 0x40), t25, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t27;
        r7 = r10 + r5;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r8 = r11 + (r5 << 3);
        r14 = 0;
        if ((t27 + 1) != 0) {
            if ((r0 == 0) || (r0 == 1)) goto L_3b4e08;
            if (r0 != 2) goto L_3b4e08;
        }
        t28 = *G<u32>(r6 + 0x40);
        t29 = *G<u32>(r4 + 0x1c);
        t31 = (u32)sub_3B683C(t29 + 0xc, t28, *G<u32>(r4 + 0x20), 0, f0, f1, 0, 0, f2, f3);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t31 == 0) goto L_3b4e48;
        t32 = *G<u32>(r4 + 0x1c);
        *G<u32>(fr + 0) = ((t32 != 0) ? (t32 + 0xc) : t32);
        t33 = *G<u32>(r4 + 0x30);
        t35 = (u32)sub_280734(r8, r7, *G<u32>(r6 + 0x40), t33, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t35;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
L_3b4e08:
    cnd_3b4e08 = (r5 + 1) < 4;
    r5 = r5 + 1;
    if (cnd_3b4e08) goto L_3b4cdc;
    t36 = *G<u32>(r4 + 0x24);
    r12 = t36;
    if (t36 == 0) goto L_3b4c9c;
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x28);
    *G<u32>(fr + 0) = r10;
    r0 = 1;
    r3 = fr + 8;
    r2 = r4 + 0x3c;
    r1 = r4 + 0x34;
L_3b4e3c:
    t38 = fcallx(r12, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t38;
L_3b4e48:
    t39 = *G<u32>(r4 + 0x24);
    r12 = t39;
    if (t39 == 0) goto L_3b4c9c;
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x28);
    *G<u32>(fr + 0) = r9;
    r0 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    goto L_3b4e3c;
}

// 0x3b4e78: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3b4e78, u32, sub_3B4E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 7);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0x17;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r1;
    *G<u32>(t3 + 0x18) = ((r2 == 0) ? 0 : ((r2 != 0) ? 3 : (t3 + 0x10)));
    return sub_311EF8(t1, t3);
}

// 0x3b4ed4: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3b4ed4, u32, sub_3B4ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 7);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0x19;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r1;
    *G<float>(t3 + 0x18) = f0;
    return sub_311EF8(t1, t3);
}

// 0x3b4f2c: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3b4f2c, u32, sub_3B4F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0x11;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r1;
    return sub_311EF8(t1, t3);
}

// 0x3b4f74: machine-generated draft
// not decompiled yet: sub_2CD4D0, sub_311EF8, sub_311F1C, sub_319714, sub_320240, sub_320294, sub_3B33E0, sub_3B5FA0
GFUNC(0x3b4f74, u32, sub_3B4F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r6 = t1;
    r7 = r2;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t3 = (u32)sub_3B5FA0(r4 + 0x2c4, *G<u32>(r5));
        *G<u32>(r4 + 0x284) = r4 + 0x2c4;
        *G<u32>(r4 + 0x288) = r6;
        *G<u32>(r4 + 0x28c) = 0x3b51ac;
        *G<u32>(r4 + 0x290) = r4;
        *G<u32>(r4 + 0x294) = *G<u32>(r5 + 4);
        *G<u32>(r4 + 0x298) = *G<u32>(r5);
        t6 = *G<u32>(r5 + 8);
        t7 = *G<u32>(t6);
        t8 = *G<u32>(t6 + 4);
        *G<u32>(r4 + 0x29c) = t7;
        *G<u32>(r4 + 0x2a0) = t8;
        t9 = *G<u32>(r5 + 0xc);
        t10 = *G<u32>(t9);
        t11 = *G<u32>(t9 + 4);
        *G<u32>(r4 + 0x2a4) = t10;
        *G<u32>(r4 + 0x2a8) = t11;
        t12 = *G<u32>(r5 + 0xc);
        t13 = *G<u32>(t12 + 8);
        t14 = *G<u32>(t12 + 0xc);
        *G<u32>(r4 + 0x2ac) = t13;
        *G<u32>(r4 + 0x2b0) = t14;
        t15 = *G<u32>(r5 + 0xc);
        t16 = *G<u32>(t15 + 0x10);
        t17 = *G<u32>(t15 + 0x14);
        *G<u32>(r4 + 0x2b4) = t16;
        *G<u32>(r4 + 0x2b8) = t17;
        t18 = *G<u32>(r5 + 0xc);
        t19 = *G<u32>(t18 + 0x18);
        t20 = *G<u32>(t18 + 0x1c);
        *G<u32>(r4 + 0x2bc) = t19;
        *G<u32>(r4 + 0x2c0) = t20;
        t21 = *G<u32>(r7);
        t22 = *G<u32>(r7 + 4);
        t23 = *G<u32>(r7 + 8);
        *G<u32>(r4 + 0x25c) = t21;
        *G<u32>(r4 + 0x260) = t22;
        *G<u32>(r4 + 0x264) = t23;
        *G<u8>(r4 + 0x554) = 1;
        t24 = (u32)sub_3B33E0(r6, t21, t22, t23);
        t25 = (u32)sub_319714(0, 0, 0, 0);
        t27 = (u32)sub_311F1C(t25, 7);
        *G<u32>(t27 + 0xc) = *G<u32>(t25 + 0x184);
        *G<u8>(t27 + 4) = 0x3a;
        *G<u32>(t27 + 0x18) = r4 + 0x268;
        t29 = (u32)sub_2CD4D0(0, 0x3a, r4 + 0x268, 0);
        t31 = (u32)sub_320294(t29 + 0x1c4, 0, 0, 0);
        t33 = *G<u32>(r4 + 0x528);
        *G<u32>(r4 + 0x528) = t33 + 1;
        *G<u32>(t27 + 0x10) = t33 + 1;
        *G<u32>(t27 + 0x14) = r4 + 0x528;
        t34 = (u32)sub_311EF8(t25, t27);
        t35 = (u32)sub_2CD4D0(0, t27, 0, 0);
        t37 = (u32)sub_320240(t35 + 0x1c4);
        t38 = xr.r1;
        r1 = t38;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = r4 + 0x25c;
        r6 = t25;
        r5 = t27 + 0x10;
    }
    return r0;
}

// 0x3b50c0: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3b50c0, u32, sub_3B50C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0x12;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u8>(t3 + 0x14) = r1;
    return sub_311EF8(t1, t3);
}

// 0x3b5108: machine-generated draft
// not decompiled yet: sub_3120A8, sub_31977C
GFUNC(0x3b5108, u32, sub_3B5108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0x98);
    t2 = *G<u32>(r0 + 0x50);
    t3 = *G<u32>(r0 + 0x258);
    t4 = (u32)sub_3120A8(t3 + 8, r0 + 0xd4);
    t5 = *G<u32>(t3 + 0xc);
    r4 = r0;
    r1 = t5;
    r2 = t3 + 0xc;
    r5 = t3;
    r6 = usat(t1 + t2, 7);
    r3 = 0;
    r14 = 0;
    if (t5 != (t3 + 0xc)) {
    L_3b5144:
        t6 = *G<u8>(r1 - 0x3c);
        t7 = *G<u32>(r1 - 0x84);
        r4 = t6;
        r2 = (((s32)(t7 + t6) > (s32)0x7f) ? 0x7f : (t7 + t6));
        r12 = 0x7f;
        r3 = 0;
        if ((s32)(t7 + t6) <= (s32)0x7f) {
            r2 = (((s32)r2 < (s32)0) ? r3 : r2);
        }
        if ((s32)r2 <= (s32)r6) {
            t8 = *G<u32>(r1);
            r1 = t8;
            r2 = r5 + 0xc;
            if (t8 != (r5 + 0xc)) goto L_3b5144;
        }
    }
    return sub_31977C(r5 + 8, r1, r0 + 0xd4);
}

// 0x3b5194: machine-generated draft
GFUNC(0x3b5194, u32, sub_3B5194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0xf4;
}

// 0x3b519c: machine-generated draft
GFUNC(0x3b519c, u32, sub_3B519C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x254);
    return ((t1 != 0) ? 1 : t1);
}

// 0x3b51ac: machine-generated draft
GFUNC(0x3b51ac, u32, sub_3B51AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_3b51ac{};
    const Frame fr(12, 8);   // 4 bytes of locals, 2 stack arguments
    *G<u32>(fr + 4) = a4;
    *G<u32>(fr + 8) = a5;
    t1 = *G<u32>(fr + 4);
    t2 = *G<u32>(fr + 8);
    cnd_3b51ac = r0 == 0;
    r4 = t1;
    r12 = t2;
    r0 = ((r0 == 0) ? 4 : r0);
    if (!(cnd_3b51ac)) {
        *G<u32>(r12 + 0x52c) = *G<u32>(r1 + 4);
        *G<u32>(r12 + 0x530) = *G<u32>(r2 + 4);
        *G<u32>(r12 + 0x540) = *G<u32>(r3 + 4);
        *G<u8>(r12 + 0x550) = *G<u8>(r4);
        *G<u32>(r12 + 0x534) = *G<u32>(r2 + 0xc);
        *G<u32>(r12 + 0x544) = *G<u32>(r3 + 0xc);
        *G<u8>(r12 + 0x551) = *G<u8>(r4 + 1);
        *G<u32>(r12 + 0x538) = *G<u32>(r2 + 0x14);
        *G<u32>(r12 + 0x548) = *G<u32>(r3 + 0x14);
        *G<u8>(r12 + 0x552) = *G<u8>(r4 + 2);
        *G<u32>(r12 + 0x53c) = *G<u32>(r2 + 0x1c);
        *G<u32>(r12 + 0x54c) = *G<u32>(r3 + 0x1c);
        *G<u8>(r12 + 0x553) = *G<u8>(r4 + 3);
        r0 = 2;
    }
    *G<u8>(r12 + 0x554) = r0;
    return r0;
}

// 0x3b5238: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3b5238, u32, sub_3B5238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 7);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0x13;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r1;
    *G<u32>(t3 + 0x18) = r2;
    return sub_311EF8(t1, t3);
}

// 0x3b5284: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3b5284, u32, sub_3B5284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 8);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0xd;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r1;
    *G<u32>(t3 + 0x18) = r2;
    *G<u32>(t3 + 0x1c) = r3;
    return sub_311EF8(t1, t3);
}

// 0x3b52d4: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714, sub_3B711C
GFUNC(0x3b52d4, u32, sub_3B52D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_3B711C(fr + 0, *G<u32>(r1));
    t3 = (u32)sub_319714(0, 0, 0, 0);
    t5 = (u32)sub_311F1C(t3, 0x10);
    *G<u32>(t5 + 0xc) = *G<u32>(t3 + 0x184);
    *G<u8>(t5 + 4) = 0xe;
    *G<u32>(t5 + 0x10) = r0 + 0xf4;
    *G<u32>(t5 + 0x3c) = *G<u32>(r2);
    *G<u32>(t5 + 0x14) = *G<u32>(fr + 4);
    *G<u32>(t5 + 0x18) = *G<u32>(r1 + 4);
    *G<u32>(t5 + 0x28) = *G<u32>(r1 + 0x14);
    *G<u8>(t5 + 0x38) = *G<u8>(r1 + 0x24);
    *G<u32>(t5 + 0x1c) = *G<u32>(r1 + 8);
    *G<u32>(t5 + 0x2c) = *G<u32>(r1 + 0x18);
    *G<u8>(t5 + 0x39) = *G<u8>(r1 + 0x25);
    *G<u32>(t5 + 0x20) = *G<u32>(r1 + 0xc);
    *G<u32>(t5 + 0x30) = *G<u32>(r1 + 0x1c);
    *G<u8>(t5 + 0x3a) = *G<u8>(r1 + 0x26);
    *G<u32>(t5 + 0x24) = *G<u32>(r1 + 0x10);
    *G<u32>(t5 + 0x34) = *G<u32>(r1 + 0x20);
    *G<u8>(t5 + 0x3b) = *G<u8>(r1 + 0x27);
    t21 = (u32)sub_311EF8(t3, t5);
    t22 = *G<u32>(r2 + 8);
    r7 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r8 = t22;
    r4 = t5;
    r9 = r0 + 0xf4;
    r1 = t5;
    r0 = t21;
    r2 = 0;
    if ((s32)t22 > (s32)0) {
        t23 = *G<u8>(r6 + 4);
        t24 = (u32)sub_319714(0, r1, r2, r3);
        t26 = (u32)sub_311F1C(t24, 7);
        *G<u32>(t26 + 0xc) = *G<u32>(t24 + 0x184);
        *G<u8>(t26 + 4) = 0xf;
        *G<u32>(t26 + 0x10) = r9;
        *G<u32>(t26 + 0x14) = t23;
        *G<u32>(t26 + 0x18) = r8;
        t28 = (u32)sub_311EF8(t24, t26);
        r6 = t23;
        r0 = t28;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t24;
    }
    t29 = *G<u32>(r5);
    t30 = *G<u32>(r5 + 4);
    t31 = *G<u32>(r5 + 8);
    t32 = *G<u32>(r5 + 0xc);
    t33 = *G<u32>(r5 + 0x10);
    t34 = *G<u32>(r5 + 0x14);
    t35 = *G<u32>(r5 + 0x18);
    t36 = *G<u32>(r5 + 0x1c);
    *G<u32>(r7 + 0x52c) = t29;
    *G<u32>(r7 + 0x530) = t30;
    *G<u32>(r7 + 0x534) = t31;
    *G<u32>(r7 + 0x538) = t32;
    *G<u32>(r7 + 0x53c) = t33;
    *G<u32>(r7 + 0x540) = t34;
    *G<u32>(r7 + 0x544) = t35;
    *G<u32>(r7 + 0x548) = t36;
    t37 = *G<u32>(r5 + 0x20);
    t38 = *G<u32>(r5 + 0x24);
    *G<u32>(r7 + 0x54c) = t37;
    *G<u32>(r7 + 0x550) = t38;
    *G<u8>(r7 + 0x556) = 1;
    return 1;
}

// 0x3b541c: machine-generated draft
// not decompiled yet: sub_280458, sub_280D04, sub_3120A8, sub_31977C, sub_31E9E0, sub_3B3D24, sub_3B6C58
GFUNC(0x3b541c, u32, sub_3B541C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x555);
    r4 = r0;
    r1 = t1;
    r0 = r0 + 0x500;
    if (t1 != 0) {
        *G<u8>(r4 + 0x555) = 0;
        t2 = *G<u8>(r0 + 0x54);
        r5 = 0;
        r0 = t2;
        if (t2 == 1) {
            t3 = (u32)sub_280D04(0, r1, r2, r3);
            t5 = (u32)sub_3B3D24(t3, r4 + 0x268, 0, 0);
            t6 = (u32)sub_31E9E0(r4 + 0x274, 0, 0, 0);
            t7 = xr.r1;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x52c) = r5;
        *G<u32>(r4 + 0x530) = r5;
        *G<u32>(r4 + 0x540) = r5;
        *G<u8>(r4 + 0x550) = r5;
        *G<u32>(r4 + 0x534) = r5;
        *G<u32>(r4 + 0x544) = r5;
        *G<u8>(r4 + 0x551) = r5;
        *G<u32>(r4 + 0x538) = r5;
        *G<u32>(r4 + 0x548) = r5;
        *G<u8>(r4 + 0x552) = r5;
        *G<u32>(r4 + 0x53c) = r5;
        *G<u32>(r4 + 0x54c) = r5;
        *G<u8>(r4 + 0x553) = r5;
        t8 = (u32)sub_280458(r4, r1, r2, r3, f0, f1);
        t9 = (u32)sub_3B6C58(r4 + 0x2c4);
        t10 = *G<u32>(r4 + 0x258);
        t11 = (u32)sub_3120A8(t10 + 8, r4 + 0xd4);
        t14 = vcall(r4, 4);
        return sub_31977C(t10 + 0x14, t10 + 0x18, r4 + 0xd4);
    }
    return r0;
}

// 0x3b54dc: machine-generated draft
// not decompiled yet: sub_311D88, sub_3B52D4
GFUNC(0x3b54dc, u32, sub_3B54DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0x554);
    r4 = r0;
    r1 = t1;
    r0 = r0 + 0x500;
    if (t1 == 2) goto L_3b5518;
    t2 = *G<u8>(r0 + 0x54);
    r0 = t2;
    if (t2 != 4) goto L_3b5514;
    t3 = (u32)sub_311D88(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3b5510:
    *G<u8>(r4 + 0x554) = r0;
L_3b5514:
    return r0;
L_3b5518:
    t4 = (u32)sub_3B52D4(r4, r4 + 0x52c, r4 + 0x25c);
    r1 = 0;
    r2 = 0;
    r0 = 3;
    r3 = 0;
    r14 = 0;
    goto L_3b5510;
}

// 0x3b5538: machine-generated draft
// not decompiled yet: sub_27FD50, sub_2803AC, sub_31F1A0, sub_3B6C84, sub_3BE06C
GFUNC(0x3b5538, u32, sub_3B5538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2803AC(r0);
    *G<u32>(t1) = 0x4d0cd0;
    t2 = (u32)sub_3BE06C(t1 + 0xf4, 0, 0, r3);
    *G<u32>(t2 + 0x164) = r1;
    t3 = (u32)sub_27FD50(t2 + 0x174, 0, 0, 0);
    *G<u32>(t3) = 0x4d0cbc;
    *G<u32>(t3 + 0x1c) = 0;
    *G<u32>(t3 + 0x20) = 0;
    *G<u32>(t3 + 0x24) = 0;
    *G<u32>(t3 + 0x34) = 0xffffffff;
    *G<u32>(t3 + 0x28) = 0;
    *G<u32>(t3 + 0x38) = 0;
    t4 = (u32)sub_31F1A0(t3 + 0x3c, 0x3b43f4, 8, 4);
    t5 = (u32)sub_3B6C84(t4 + 0x20);
    *G<u32>(t5 + 0x264) = 0;
    *G<u8>(t5 + 0x291) = 0;
    *G<u32>(t5 + 0x268) = 0;
    *G<u32>(t5 + 0x26c) = 0;
    *G<u32>(t5 + 0x27c) = 0;
    *G<u8>(t5 + 0x28c) = 0;
    *G<u32>(t5 + 0x270) = 0;
    *G<u32>(t5 + 0x280) = 0;
    *G<u8>(t5 + 0x28d) = 0;
    *G<u32>(t5 + 0x274) = 0;
    *G<u32>(t5 + 0x284) = 0;
    *G<u8>(t5 + 0x28e) = 0;
    *G<u32>(t5 + 0x278) = 0;
    *G<u32>(t5 + 0x288) = 0;
    *G<u8>(t5 + 0x28f) = 0;
    return t5 - 0x2c4;
}

// 0x3b55f4: machine-generated draft
// not decompiled yet: sub_27FD40, sub_3B6CC8, sub_3BE108
GFUNC(0x3b55f4, u32, sub_3B55F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4d0cd0;
    t1 = (u32)sub_3B6CC8(r0 + 0x2c4);
    t2 = (u32)sub_27FD40(t1 - 0x5c);
    t3 = (u32)sub_3BE108(t2 - 0x174, 0, 0, r3);
    return t3 - 0xf4;
}

// 0x3b5620: machine-generated draft
// not decompiled yet: sub_419C2C
GFUNC(0x3b5620, u32, sub_3B5620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    if (r1 == 0) return r0;
    t1 = *G<u32>(r1);
    r4 = r0;
    r2 = 0x4b4e4243;
    r0 = t1;
    if (t1 == 0x4b4e4243) {
        t2 = *G<u32>(r1 + 8);
        r0 = t2 - 0x1000000;
        if ((t2 - 0x1000000) <= 0x100) {
            *G<u32>(r4) = r1;
            t3 = (u32)sub_419C2C(r1);
            *G<u8>(r4 + 8) = 1;
            *G<u32>(r4 + 4) = t3 + 8;
            r0 = t3 + 8;
            r1 = 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x3b5674: machine-generated draft
GFUNC(0x3b5674, u32, sub_3B5674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    return r0;
}

// 0x3b5688: machine-generated draft
GFUNC(0x3b5688, u32, sub_3B5688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_3b5688{};
    cnd_3b5688 = (r0 == 0) || (r0 == 1);
    r0 = (((r0 != 0) && (r0 != 1)) ? 3 : r0);
    if (cnd_3b5688) goto L_3b5698;
L_3b5698:
    return r0;
}

// 0x3b569c: machine-generated draft
// not decompiled yet: sub_41A050, sub_41A0B8
GFUNC(0x3b569c, u32, sub_3B569C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0;
    t1 = *G<u32>(r1);
    r4 = r0;
    r2 = t1;
    r0 = 0x56415743;
    if (t1 == 0x56415743) {
        t2 = *G<u32>(r1 + 8);
        r0 = t2 - 0x2000000;
        if ((t2 - 0x2000000) <= 0x10000) {
            t3 = (u32)sub_41A0B8(r1);
            t4 = (u32)sub_41A050(r1);
            r6 = r1;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t3;
            r1 = 0;
            if (t3 != 0) {
                if (r0 != 0) {
                    *G<u32>(r4 + 4) = r0 + 8;
                    *G<u32>(r4) = r5 + 8;
                    return r4;
                }
            }
        }
    }
    return r4;
}

// 0x3b5718: machine-generated draft
GFUNC(0x3b5718, u32, sub_3B5718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3b571c: machine-generated draft
GFUNC(0x3b571c, u32, sub_3B571C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3b5720: machine-generated draft
// not decompiled yet: sub_41A168, sub_41A1D0, sub_41A23C
GFUNC(0x3b5720, u32, sub_3B5720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = *G<u32>(r1);
    r4 = r0;
    r2 = t1;
    r0 = 0x50524743;
    if (t1 == 0x50524743) {
        t2 = *G<u32>(r1 + 8);
        r0 = t2 - 0x1000000;
        if ((t2 - 0x1000000) <= 0x10000) {
            t3 = (u32)sub_41A1D0(r1);
            t4 = (u32)sub_41A168(r1);
            t5 = (u32)sub_41A23C(r1);
            r7 = r1;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t3;
            r6 = t4;
            r1 = 0;
            if (t3 != 0) {
                if (r6 != 0) {
                    *G<u32>(r4) = r5 + 8;
                    *G<u32>(r4 + 4) = r6 + 8;
                    if (r0 != 0) { *G<u32>(r4 + 8) = ((r0 != 0) ? (r0 + 8) : r0); }
                    r1 = r5 + 8;
                    r2 = r6 + 8;
                    r0 = ((r0 != 0) ? (r0 + 8) : r0);
                }
            }
        }
    }
    return r4;
}

// 0x3b57b0: machine-generated draft
GFUNC(0x3b57b0, u32, sub_3B57B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3b57b4: machine-generated draft
// not decompiled yet: sub_27FC70, sub_2801E8, sub_3216CC
GFUNC(0x3b57b4, u32, sub_3B57B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t17{}, t19{}, t2{}, t22{}, t23{}, t25{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t28{}, t29{}, t30{}, t31{};
    bool cnd_3b57b4{}, cnd_3b57d8{}, cnd_3b57ec{}, cnd_3b5844{};
    t1 = *G<u32>(r0 + 0x54);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x58); }
    cnd_3b57b4 = (t1 == 0) || (((t1 != 0) ? t2 : r3) == 0);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = ((t1 != 0) ? t2 : r3);
    r0 = t1;
    if (!(cnd_3b57b4)) {
        t3 = *G<u32>(r4 + 0x5c);
        if ((s32)t3 >= (s32)0) { t4 = *G<u32>(r4 + 0x60); }
        cnd_3b57d8 = ((s32)t3 < (s32)0) || ((s32)(((s32)t3 >= (s32)0) ? t4 : r2) < (s32)t3);
        r1 = t3;
        r2 = (((s32)t3 >= (s32)0) ? t4 : r2);
        if (cnd_3b57d8) goto L_3b5830;
        cnd_3b57ec = (r1 + r3) < (r2 + r5);
        r12 = r1 + r3;
        r3 = r2 + r5;
        if (cnd_3b57ec) goto L_3b5830;
        t5 = (u32)sub_3216CC(r6, (r2 - r1) + r0, r5, r3);
        *G<u32>(r4 + 0x60) = *G<u32>(r4 + 0x60) + r5;
        return r5;
    }
    return sub_27FC70(r4, r1, r2, 0, f0, f1, 0, 0, f2, f3);
L_3b5830:
    t8 = *G<u32>(r4 + 0x40);
    t9 = *G<u32>(r4 + 0x60);
    r0 = t8;
    r1 = t9 + t8;
    if ((s32)t8 <= (s32)(t9 + t8)) {
        t10 = *G<u32>(r4 + 0x44);
        cnd_3b5844 = (s32)(r0 + t10) >= (s32)r1;
        r2 = t10;
        r0 = r0 + t10;
        if (cnd_3b5844) goto L_3b5858;
    }
    r1 = r0;
L_3b5858:
    t11 = (u32)sub_2801E8(r4 + 0x38, r1, 0);
    t14 = vcall(r4, 21);
    t31 = xr.s3;
    t30 = xr.s2;
    t29 = xr.s1;
    t28 = xr.s0;
    *G<u32>(r4 + 0x5c) = t14;
    t15 = *G<u32>(r4 + 0x58);
    r2 = t15;
    r0 = t14;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t28;
    f1 = t29;
    f2 = t30;
    f3 = t31;
    r7 = 0xffffffff;
    if (t15 >= r5) {
        t17 = (u32)sub_27FC70(r4, *G<u32>(r4 + 0x54), r2, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t17 < (s32)0) goto L_3b58e0;
        t19 = (u32)sub_3216CC(r6, *G<u32>(r4 + 0x54), r5, r3);
        *G<u32>(r4 + 0x60) = *G<u32>(r4 + 0x60) + r5;
        return r5;
    }
    t22 = (u32)sub_27FC70(r4, r6, r5, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t22;
    r3 = 0;
    r14 = 0;
    if ((s32)t22 >= (s32)0) goto L_3b58e8;
L_3b58e0:
    *G<u32>(r4 + 0x5c) = r7;
    return r0;
L_3b58e8:
    t23 = *G<u32>(r4 + 0x54);
    t25 = (u32)sub_3216CC(t23, r6, *G<u32>(r4 + 0x58), r3);
    *G<u32>(r4 + 0x60) = *G<u32>(r4 + 0x60) + r5;
    return r5;
}

// 0x3b590c: machine-generated draft
// not decompiled yet: sub_2801E8
GFUNC(0x3b590c, u32, sub_3B590C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_3b59a4{};
    t1 = *G<u32>(r0 + 0x54);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x58); }
    r4 = r0;
    r5 = r1;
    r0 = ((t1 != 0) ? t2 : t1);
    if ((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) goto L_3b596c;
    if (r2 == 0) { *G<u32>(r4 + 0x60) = r1; }
    if (r2 != 0) {
        if (r2 == 1) { t3 = *G<u32>(r4 + 0x60); }
        t4 = ((r2 == 1) ? (((r2 == 1) ? t3 : r0) + r1) : ((r2 == 1) ? t3 : r0));
        r0 = t4;
        if (r2 != 1) {
            if (r2 != 2) goto L_3b5968;
            t7 = vcallx(r4, 15, *G<u32>(*G<u32>(r4) + 0x3c), r2, r3, f0, f1);
            r0 = t7 - r5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x60) = r0;
    }
L_3b5968:
    return r0;
L_3b596c:
    if (r2 == 0) { t8 = *G<u32>(r4 + 0x40); }
    r0 = ((r2 == 0) ? t8 : r0);
    if (r2 == 0) goto L_3b59c8;
    if (r2 == 1) { t9 = *G<u32>(r4 + 0x3c); }
    r0 = ((r2 == 1) ? t9 : r0);
    if (r2 == 1) goto L_3b59c8;
    if (r2 != 2) goto L_3b5968;
    t10 = *G<u32>(r4 + 0x40);
    t11 = *G<u32>(r4 + 0x44);
    r0 = t10 + t11;
    r1 = (t10 + t11) - r5;
L_3b5998:
    t12 = *G<u32>(r4 + 0x40);
    r0 = t12;
    if ((s32)t12 <= (s32)r1) {
        t13 = *G<u32>(r4 + 0x44);
        cnd_3b59a4 = (s32)(r0 + t13) >= (s32)r1;
        r2 = t13;
        r0 = r0 + t13;
        if (cnd_3b59a4) goto L_3b59b8;
    }
    r1 = r0;
L_3b59b8:
    return sub_2801E8(r4 + 0x38, r1, 0);
L_3b59c8:
    r1 = r1 + r0;
    goto L_3b5998;
}

// 0x3b59d0: machine-generated draft
// not decompiled yet: sub_280248, sub_2D678C, sub_3B332C, sub_3B7110, sub_4176F8
GFUNC(0x3b59d0, u32, sub_3B59D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    bool cnd_3b59d0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_4176F8(r0 + 0x12c);
    t2 = (u32)sub_2D678C(r0 + 0x12c);
    cnd_3b59d0 = t2 > r2;
    r4 = r0;
    r7 = r1;
    r5 = r2;
    r14 = 0;
    r8 = t1;
    r6 = t2;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if (!(cnd_3b59d0)) {
        t3 = (u32)sub_3B332C(r4 + 0x10c, r8, 0, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
        r5 = r4 + 0x100;
        if (t3 == 0) goto L_3b5a54;
        *G<u32>(fr + 0) = 0;
        t4 = (u32)sub_280248(r4 + 0x10c, r7, r6, fr + 0);
        r0 = t4;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t4 == 0) goto L_3b5a54;
        t5 = *G<u32>(fr + 0);
        r0 = t5;
        if (t5 == r6) goto L_3b5a64;
    }
    return 0;
L_3b5a54:
    *G<u32>(r4 + 0x170) = *G<u32>(r5 + 0x24);
    return 0;
L_3b5a64:
    t7 = (u32)sub_3B7110(r4 + 0x12c, r7);
    return 1;
}

// 0x3b5a78: machine-generated draft
// not decompiled yet: sub_3B4258
GFUNC(0x3b5a78, u32, sub_3B5A78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u8>(r0 + 0x180);
    t2 = *G<u32>(fr + 0x10);
    r12 = t1;
    r4 = r3;
    r3 = t2;
    if (t1 != 0) {
        if (r2 >= 0x54) {
            r12 = r1;
            r0 = ((r1 == 0) ? 0 : r0);
            if (r1 != 0) {
                *G<u32>(fr + 4) = r0;
                *G<u32>(fr + 0) = 0x3b5ae0;
                t3 = (u32)sub_3B4258(r12, r0 + 0x10c, r4, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
                r1 = 0;
                r2 = 0;
                r0 = t3;
                r3 = 0;
                r14 = 0;
            }
            t4 = *G<u8>(r0 + 0x50);
            r1 = t4;
            if (t4 != 0) goto L_3b5ad4;
        }
    }
    r0 = 0;
L_3b5ad4:
    return r0;
}

// 0x3b5ae0: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x3b5ae0, u32, sub_3B5AE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 == 0) return r0;
    t1 = (u32)sub_320294(r1 + 0x174, 0, 0, r3);
    *G<u32>(r1 + 0x170) = r0;
    return sub_320240(r1 + 0x174);
}

// 0x3b5b10: machine-generated draft
// not decompiled yet: sub_280248, sub_3218EC, sub_3B0E98, sub_3B0EB4, sub_3B31CC, sub_3B70B8
GFUNC(0x3b5b10, u32, sub_3B5B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_3b5bd8{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0x181);
    t2 = (u32)sub_3B31CC(r0 + 0x10c, r1, t1, r3);
    t3 = xr.r1;
    r6 = r0 + 0x100;
    r5 = r0;
    r2 = 0;
    r4 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = t3;
    if (t2 != 0) {
        *G<u8>(r5 + 0x180) = 1;
        *G<u32>(fr + 0x78) = 0;
        t4 = (u32)sub_280248(r5 + 0x10c, (fr + 0x1f) & 0xffffffe0, 0x40, fr + 0x78);
        if (t4 == 0) { t5 = *G<u32>(r6 + 0x24); }
        if (t4 == 0) { *G<u32>(r5 + 0x170) = ((t4 == 0) ? t5 : t4); }
        r0 = ((t4 == 0) ? t5 : t4);
        r7 = (fr + 0x1f) & 0xffffffe0;
        r8 = 0;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t4 == 0) goto L_3b5bf4;
        t6 = *G<u32>(fr + 0x78);
        r0 = t6;
        if (t6 == 0x40) goto L_3b5b98;
        goto L_3b5bf4;
    }
    *G<u32>(r5 + 0x170) = *G<u32>(r6 + 0x24);
    return 0;
L_3b5b98:
    t8 = (u32)sub_3B70B8(r5 + 0x12c, r7);
    t9 = (u32)sub_3B0E98(r5, r5 + 0x12c);
    t10 = (u32)sub_3218EC(r4, 0, 0);
    r1 = 0;
    r0 = t10 - 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t10 - 1) < 0)) {
    L_3b5bc8:
        t11 = (u32)(s32)*G<s8>(r4 + r0);
        r1 = t11;
        if ((t11 == 0x2f) || (t11 == 0x5c)) goto L_3b5bec;
        cnd_3b5bd8 = !((s32)(r0 - 1) < 0);
        r0 = r0 - 1;
        if (cnd_3b5bd8) goto L_3b5bc8;
    }
L_3b5be0:
    return 1;
L_3b5bec:
    if ((s32)r0 < (s32)0x100) goto L_3b5c00;
L_3b5bf4:
    return 0;
L_3b5c00:
    r3 = 0x100;
    r1 = fr + 0;
    r2 = 0;
    r12 = 0xff;
L_3b5c10:
    r6 = ((r12 <= r0) ? r12 : r0);
    if (((r12 <= r0) ? r12 : r0) > r2) {
        *G<u8>(r1) = *G<u8>(r4);
        t13 = *G<u8>(r4 + 1);
        r6 = t13;
        r2 = r2 + 1;
        r1 = r1 + 1;
        r4 = r4 + 1;
        if (t13 != 0) goto L_3b5c10;
    }
    *G<u8>(r1) = r8;
    *G<u8>((fr + 0) + r0) = r8;
    t14 = (u32)sub_3B0EB4(r5, fr + 0, r2);
    r1 = 0;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3b5be0;
}

// 0x3b5c5c: machine-generated draft
// not decompiled yet: sub_27FA30, sub_27FAEC, sub_27FB48, sub_3B60DC, sub_4185B8, sub_41872C, sub_418900
GFUNC(0x3b5c5c, u32, sub_3B5C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t4{}, t5{}, t8{};
    float t25{}, t26{}, t27{}, t28{};
    bool cnd_3b5c5c{}, cnd_3b5dd4{};
    const Frame fr(80, 8);   // 72 bytes of locals, 2 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    t1 = *G<u32>(fr + 0x4c);
    t2 = *G<u32>(fr + 0x48);
    t4 = (u32)sub_4185B8(*G<u32>(r0 + 4), r1);
    cnd_3b5c5c = (r3 & 2) == 0;
    r6 = r0;
    r5 = r1;
    r9 = r2;
    r4 = t1;
    r8 = t2;
    r7 = r3;
    r14 = 0;
    r10 = t4;
    r11 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_3b5c5c)) {
        *G<u32>(fr + 0) = r11;
        t5 = (u32)sub_27FB48(r6, r10, r9, r8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
        if (t5 == 0) goto L_3b5de8;
    }
    if ((r7 & 8) != 0) {
        t8 = vcallx(r6, 4, r10, *G<u32>(*G<u32>(r6) + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        r10 = t8;
        if (t8 != 0) {
            *G<u8>(fr + 8) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u8>(fr + 9) = r11;
            t10 = (u32)sub_41872C(*G<u32>(r6 + 4), r5, fr + 0);
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) goto L_3b5de8;
            t11 = *G<u32>(fr + 0);
            t12 = (u32)sub_27FAEC(fr + 0x18, r10);
            *G<u8>(fr + 8) = 0;
            *G<u8>(fr + 9) = 0;
            *G<u8>(fr + 0xa) = 0;
            *G<u8>(fr + 0xb) = 0;
            *G<u8>(fr + 0xc) = 0;
            t13 = (u32)sub_27FA30(fr + 0x18, fr + 0, t11, 0);
            r4 = t11;
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 0) goto L_3b5de8;
            t14 = *G<u32>(fr + 0);
            t15 = *G<u32>(fr + 4);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r8;
            t16 = (u32)sub_3B60DC(r6, t14, t15, r9, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t16;
            r14 = 0;
            if (t16 == 0) goto L_3b5de8;
        } else {
            t18 = (u32)sub_418900(*G<u32>(r6 + 4), (((r4 + 1) == 0) ? r5 : (((r4 + 1) != 0) ? r4 : r1)));
            t19 = *G<u32>(t18);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = t18;
            r4 = 0;
            r10 = ((t19 > 0) ? 1 : r10);
            if (t19 > 0) {
            L_3b5d98:
                t20 = *G<u32>((r5 + (r4 << 2)) + 4);
                r0 = r5 + (r4 << 2);
                r1 = t20;
                if ((r7 & 8) != 0) {
                    t22 = (u32)sub_4185B8(*G<u32>(r6 + 4), r1);
                    *G<u32>(fr + 0) = r10;
                    t23 = (u32)sub_27FB48(r6, t22, r9, r8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                    r0 = t23;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t23 == 0) goto L_3b5de8;
                }
                t24 = *G<u32>(r5);
                cnd_3b5dd4 = t24 > (r4 + 1);
                r0 = t24;
                r4 = r4 + 1;
                if (cnd_3b5dd4) goto L_3b5d98;
            }
        }
    }
    r0 = 1;
L_3b5de8:
    return r0;
}

// 0x3b5df0: machine-generated draft
// not decompiled yet: sub_27F824, sub_27FB48, sub_3B5C5C, sub_4184E0, sub_4185B8, sub_4187A0, sub_4189FC
GFUNC(0x3b5df0, u32, sub_3B5DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_3b5f24{}, cnd_3b5f30{}, cnd_3b5f84{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    t1 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    *G<u32>(fr + 0x10) = 0;
    t3 = (u32)sub_4187A0(*G<u32>(r0 + 4), r1, fr + 8);
    r8 = r0;
    r4 = 0xffffffff;
    r5 = t1;
    r11 = 0;
    r10 = r2;
    r6 = r1;
    r7 = r3;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(fr + 8);
        r0 = t4;
        if ((t4 + 1) == 0) goto L_3b5f94;
        t6 = (u32)sub_4184E0(*G<u32>(r8 + 4), r0);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r14 = 0;
        if (t6 != 1) {
            if (r0 == 3) goto L_3b5f50;
            goto L_3b5f94;
        }
        t7 = *G<u32>(fr + 0xc);
        t8 = *G<u32>(fr + 8);
        r0 = t7;
        r6 = t8;
        r9 = ((t7 >= t8) ? (fr + 0x14) : r9);
        if (t7 < t8) goto L_3b5f94;
    L_3b5e74:
        if ((r7 & 1) != 0) {
            t10 = (u32)sub_4185B8(*G<u32>(r8 + 4), r6);
            *G<u32>(fr + 0) = r11;
            t11 = (u32)sub_27FB48(r8, t10, r10, r5, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 == 0) goto L_3b5f44;
        }
        if ((r7 & 0xc) != 0) {
            *G<u8>(fr + 0x2c) = r11;
            *G<u32>(fr + 0x14) = r11;
            *G<u8>(fr + 0x2d) = r11;
            *G<u32>(fr + 0x28) = r11;
            *G<u32>(fr + 0x18) = 0xffffffff;
            *G<u32>(fr + 0x1c) = 0xffffffff;
            *G<u32>(fr + 0x20) = 0xffffffff;
            *G<u32>(fr + 0x24) = 0xffffffff;
            t13 = (u32)sub_4189FC(*G<u32>(r8 + 4), r6, fr + 0x14);
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t13 != 0) ? 0 : r4);
            if (t13 == 0) goto L_3b5f44;
        L_3b5ef4:
            t14 = *G<u32>((r9 + (r4 << 2)) + 4);
            r0 = r9 + (r4 << 2);
            r1 = t14;
            if ((t14 + 1) != 0) {
                *G<u32>(fr + 0) = r5;
                t15 = (u32)sub_27F824(r8, r1, r10, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r0 = t15;
                r1 = 0;
                r14 = 0;
                if (t15 == 0) goto L_3b5f44;
            }
            cnd_3b5f24 = (r4 + 1) < 4;
            r4 = r4 + 1;
            if (cnd_3b5f24) goto L_3b5ef4;
        }
        t16 = *G<u32>(fr + 0xc);
        cnd_3b5f30 = (r6 + 1) <= t16;
        r0 = t16;
        r6 = r6 + 1;
        if (cnd_3b5f30) goto L_3b5e74;
        goto L_3b5f94;
    L_3b5f44:
        r0 = 0;
    }
L_3b5f48:
    return r0;
L_3b5f50:
    t17 = *G<u32>(fr + 0xc);
    t18 = *G<u32>(fr + 8);
    r0 = t17;
    r4 = t18;
    if (t17 >= t18) {
    L_3b5f60:
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r6;
        t19 = (u32)sub_3B5C5C(r8, r4, r10, r7, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t19;
        r14 = 0;
        if (t19 == 0) goto L_3b5f48;
        t20 = *G<u32>(fr + 0xc);
        cnd_3b5f84 = (r4 + 1) <= t20;
        r0 = t20;
        r4 = r4 + 1;
        if (cnd_3b5f84) goto L_3b5f60;
    }
L_3b5f94:
    return 1;
}

// 0x3b5fa0: machine-generated draft
GFUNC(0x3b5fa0, u32, sub_3B5FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{};
    bool cnd_3b5fcc{};
    t1 = *G<u8>(r0 + 0x260);
    if (t1 != 0) return r0;
    r2 = t1;
    *G<u8>(r0 + 0x260) = 1;
    *G<u8>(r0 + 0x261) = 0;
    r2 = 0;
    r12 = 0;
    r3 = 9;
    r4 = 0xffffffff;
L_3b5fcc:
    *G<u32>((r0 + (r2 << 3)) + 0x218) = r4;
    *G<u32>((r0 + (r2 << 3)) + 0x21c) = r12;
    cnd_3b5fcc = r3 != 1;
    r5 = (r0 + (r2 << 3)) + 0x218;
    r3 = r3 - 1;
    r2 = r2 + 1;
    if (cnd_3b5fcc) goto L_3b5fcc;
    *G<u32>(r0 + 0x10) = r1;
    return r0 + 0xc;
}

// 0x3b5ff0: machine-generated draft
GFUNC(0x3b5ff0, u32, sub_3B5FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    return r0;
}

// 0x3b5ff8: machine-generated draft
// not decompiled yet: sub_27F824, sub_27FB48, sub_4185B8, sub_4189FC
GFUNC(0x3b5ff8, u32, sub_3B5FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_3b60c4{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    t1 = *G<u32>(fr + 0x40);
    r6 = r0;
    r5 = t1;
    r4 = r1;
    r8 = r2;
    r7 = r3;
    r9 = 0;
    if ((r3 & 1) != 0) {
        t3 = (u32)sub_4185B8(*G<u32>(r6 + 4), r1);
        *G<u32>(fr + 0) = r9;
        t4 = (u32)sub_27FB48(r6, t3, r8, r5, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_3b60d4;
    }
    if ((r7 & 0xc) != 0) {
        *G<u8>(fr + 0x1c) = r9;
        *G<u32>(fr + 4) = r9;
        *G<u8>(fr + 0x1d) = r9;
        *G<u32>(fr + 0x18) = r9;
        *G<u32>(fr + 8) = 0xffffffff;
        *G<u32>(fr + 0xc) = 0xffffffff;
        *G<u32>(fr + 0x10) = 0xffffffff;
        *G<u32>(fr + 0x14) = 0xffffffff;
        t6 = (u32)sub_4189FC(*G<u32>(r6 + 4), r4, fr + 4);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t6 != 0) ? 0 : r4);
        r9 = ((t6 != 0) ? (fr + 4) : r9);
        if (t6 == 0) goto L_3b60d4;
    L_3b6094:
        t7 = *G<u32>((r9 + (r4 << 2)) + 4);
        r0 = r9 + (r4 << 2);
        r1 = t7;
        if ((t7 + 1) != 0) {
            *G<u32>(fr + 0) = r5;
            t8 = (u32)sub_27F824(r6, r1, r8, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r0 = t8;
            r1 = 0;
            r14 = 0;
            if (t8 == 0) goto L_3b60d4;
        }
        cnd_3b60c4 = (r4 + 1) < 4;
        r4 = r4 + 1;
        if (cnd_3b60c4) goto L_3b6094;
    }
    r0 = 1;
L_3b60d4:
    return r0;
}

// 0x3b60dc: machine-generated draft
// not decompiled yet: sub_27F540, sub_27FB48, sub_4185B8, sub_418858
GFUNC(0x3b60dc, u32, sub_3B60DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(56, 8);   // 48 bytes of locals, 2 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    t1 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u8>(fr + 0xc) = 0;
    t2 = *G<u32>(fr + 0x30);
    t4 = (u32)sub_418858(*G<u32>(r0 + 4), r1, fr + 4);
    r8 = r1;
    r5 = r0;
    r4 = t1;
    r9 = r2;
    r6 = t2;
    r7 = r3;
    r14 = 0;
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = *G<u8>(fr + 0xc);
        r0 = t5;
        if (t5 != 0) {
            *G<u32>(fr + 0) = r4;
            t6 = (u32)sub_27F540(r5, r8, r9, r7, f0, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t6;
            r14 = 0;
            if (t6 == 0) goto L_3b6194;
        } else {
            r1 = r8;
            if ((r6 & 8) != 0) {
                t8 = (u32)sub_4185B8(*G<u32>(r5 + 4), r1);
                *G<u32>(fr + 0) = 1;
                t9 = (u32)sub_27FB48(r5, t8, r7, r4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 == 0) goto L_3b6194;
            }
        }
        r0 = 1;
    }
L_3b6194:
    return r0;
}

// 0x3b619c: machine-generated draft
// not decompiled yet: sub_27F510, sub_27F6A8, sub_280AA8, sub_280B44, sub_320964, sub_3B702C, sub_417690, sub_4185B8, sub_418858
GFUNC(0x3b619c, u32, sub_3B619C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t24{}, t5{}, t7{}, t8{}, t9{};
    float t25{};
    const Frame fr(176);   // 176 bytes of locals
    t2 = (u32)sub_4185B8(*G<u32>(r0 + 4), r1);
    t5 = vcall(r0, 3, t2);
    t25 = xr.s0;
    r4 = r0;
    r9 = r2;
    r7 = r3;
    r5 = r1;
    r14 = 0;
    r11 = t2;
    f0 = t25;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t5 == 0) {
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u8>(fr + 8) = 0;
        t7 = (u32)sub_418858(*G<u32>(r4 + 4), r5, fr + 0);
        r10 = 0;
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(fr + 4);
            r0 = t8;
            if (t8 != 0) {
                *G<u32>(fr + 4) = r7;
                *G<u32>(fr + 0) = r10;
                t9 = (u32)sub_27F6A8(r4, r11, (fr + 0x2f) & 0xffffffe0, 0x2c, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r6 = r0;
                r5 = (fr + 0x2f) & 0xffffffe0;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                r0 = t9;
                if (t9 == 0x2c) {
                    t10 = (u32)sub_27F510(r5);
                    t11 = (u32)sub_417690(r5);
                    r8 = r5;
                    r0 = t11;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r5 = t10;
                    if (t11 <= t10) {
                        t14 = vcallx(r9, 2, (r5 + (r6 << 2)) + 4, *G<u32>(*G<u32>(r9) + 8), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        t15 = (u32)sub_320964();
                        t16 = (u32)sub_280AA8();
                        t17 = (t15 > t14) || (((t15 <= t14) ? (t14 + ((r5 + (r6 << 2)) + 4)) : t16) > (t16 + t15));
                        r0 = ((t15 <= t14) ? (t14 + ((r5 + (r6 << 2)) + 4)) : t16);
                        r8 = (r5 + (r6 << 2)) + 4;
                        r1 = t16 + t15;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r9 = t15;
                        r6 = t14;
                        if (t17 == 0) {
                            *G<u32>(fr + 4) = r7;
                            *G<u32>(fr + 0) = r10;
                            t18 = (u32)sub_27F6A8(r4, r11, r6, r5, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            r3 = 0;
                            r2 = 0;
                            r1 = 0;
                            r0 = t18;
                            r14 = 0;
                            if (t18 == r5) goto L_3b62d0;
                        }
                    }
                }
                r0 = 0;
            }
        }
    }
    return r0;
L_3b62d0:
    *G<u32>(r6 + r5) = *G<u32>(0x4a962c);
    t20 = (u32)sub_280B44(fr + 0x78, r6, 1);
    t21 = (u32)sub_3B702C(fr + 0x78);
    t24 = vcallx(r4, 2, r11, r6, *G<u32>(*G<u32>(r4) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return r6;
}

// 0x3b6324: machine-generated draft
// not decompiled yet: sub_27F358, sub_27F490, sub_27F4AC, sub_27FA30, sub_27FAEC, sub_27FEB8, sub_3B5720, sub_4173CC, sub_4173DC, sub_41741C, sub_4184E0, sub_418508, sub_41865C, sub_41872C, sub_4187A0, sub_4189FC
GFUNC(0x3b6324, u32, sub_3B6324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t53{}, t55{}, t56{}, t57{}, t59{}, t60{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t75{}, t77{}, t78{}, t79{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{};
    float t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{};
    bool cnd_3b63a0{}, cnd_3b6470{}, cnd_3b6554{}, cnd_3b656c{}, cnd_3b65e4{}, cnd_3b6720{}, cnd_3b6738{}, cnd_3b6744{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = (u32)sub_3B5720(fr + 0x4c, r1);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u32>(t2);
    r6 = r3;
    r10 = r0;
    r11 = r2;
    r1 = 0;
    r14 = 0;
    r4 = 0;
    r5 = t3;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    if (t3 > 0) {
    L_3b6354:
        t4 = (u32)sub_41741C(fr + 0x4c, fr + 8, r4);
        r2 = 0;
        r1 = fr + 8;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_3b6834;
        t5 = *G<u32>(fr + 0xc);
        r0 = t5;
        if (t5 != 0) {
            t7 = *G<u32>(fr + 8);
            t10 = vcall(r10, 2, t7, *G<u32>(fr + 0xc));
            t92 = xr.s3;
            t91 = xr.s2;
            t90 = xr.s1;
            t89 = xr.s0;
            r0 = t10;
            r7 = fr + 8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t89;
            f1 = t90;
            f2 = t91;
            f3 = t92;
        } else {
            if (r4 == 0) goto L_3b641c;
        }
        cnd_3b63a0 = (r4 + 1) < r5;
        r4 = r4 + 1;
        if (cnd_3b63a0) goto L_3b6354;
    }
    t11 = (u32)sub_4173CC(fr + 0x4c);
    *G<u32>(fr + 0x48) = t11;
    *G<u32>(fr + 0x44) = 0;
    r0 = 0;
    r14 = 0;
    r9 = ((t11 > 0) ? (fr + 0xc) : r9);
    r8 = ((t11 > 0) ? 0xffffffff : r8);
    if (t11 <= 0) goto L_3b6830;
L_3b63d0:
    t12 = (u32)sub_4173DC(fr + 0x4c, fr + 0x58, r0);
    r2 = 0;
    r1 = fr + 0x58;
    r0 = t12;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_3b6818;
    t13 = *G<u32>(fr + 0x5c);
    r0 = t13;
    if ((t13 & 8) == 0) goto L_3b6818;
    t14 = *G<u32>(fr + 0x58);
    r0 = t14 >> 0x18;
    if ((t14 >> 0x18) == 1) goto L_3b6480;
    if (r0 == 2) goto L_3b6608;
    if (r0 == 3) goto L_3b657c;
    goto L_3b6818;
L_3b641c:
    t15 = (u32)sub_4173CC(fr + 0x4c);
    r0 = t15;
    r14 = 0;
    r5 = t15;
    r4 = 0;
    if (t15 <= 0) goto L_3b6830;
L_3b6430:
    t16 = (u32)sub_4173DC(fr + 0x4c, fr + 0x10, r4);
    r2 = 0;
    r1 = fr + 0x10;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        *G<u32>(fr + 0) = r6;
        t17 = *G<u32>(fr + 0x10);
        t19 = (u32)sub_27FEB8(r10, t17, r11, *G<u32>(fr + 0x14), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r7 = fr + 0x10;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t19;
        r14 = 0;
        if (t19 == 0) goto L_3b6834;
    }
    cnd_3b6470 = (r4 + 1) < r5;
    r4 = r4 + 1;
    if (cnd_3b6470) goto L_3b6430;
    goto L_3b6830;
L_3b6480:
    t20 = *G<u32>(fr + 0x58);
    t22 = (u32)sub_4184E0(*G<u32>(r10 + 4), t20);
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r14 = 0;
    if (t22 != 1) goto L_3b6818;
    *G<u8>(fr + 0x40) = 0;
    t23 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x28) = 0;
    *G<u8>(fr + 0x41) = 0;
    *G<u32>(fr + 0x3c) = 0;
    *G<u32>(fr + 0x2c) = r8;
    *G<u32>(fr + 0x30) = r8;
    *G<u32>(fr + 0x34) = r8;
    *G<u32>(fr + 0x38) = r8;
    t25 = (u32)sub_4189FC(*G<u32>(r10 + 4), t23, fr + 0x28);
    r0 = t25;
    r1 = 0;
    r5 = r10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t25 != 0) ? 0 : r4);
    r7 = ((t25 != 0) ? (fr + 0x28) : r7);
    if (t25 == 0) goto L_3b6818;
L_3b64e0:
    t26 = *G<u32>((r7 + (r4 << 2)) + 4);
    r0 = r7 + (r4 << 2);
    r6 = r11;
    r1 = t26;
    if ((t26 + 1) != 0) {
        *G<u32>(fr + 0x20) = r8;
        t28 = (u32)sub_418508(*G<u32>(r5 + 4), r1, fr + 0x20);
        r0 = t28;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t28 != 0) {
            t29 = *G<u32>(r5);
            t30 = *G<u32>(fr + 0x20);
            t32 = vcallx(r5, 3, t30, *G<u32>(t29 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t93 = xr.s0;
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t93;
            if (t32 != 0) {
                t33 = (u32)sub_27F4AC(fr + 0x60, r0);
                t34 = (u32)sub_27F490(fr + 0x60);
                if (t34 != 0) { t35 = *G<u32>(t34); }
                r1 = t35;
                r0 = t34;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (!((t34 != 0) ? (t35 <= 0) : (t34 <= 0))) {
                    cnd_3b6554 = (r0 + 4) == 0;
                    r0 = r0 + 4;
                    if (!(cnd_3b6554)) {
                        t37 = (u32)sub_27F358(r5, *G<u32>(r0), r6, 0, f0);
                        r1 = 0;
                        r2 = 0;
                        r0 = t37;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
    }
    cnd_3b656c = (r4 + 1) < 4;
    r4 = r4 + 1;
    if (cnd_3b656c) goto L_3b64e0;
    goto L_3b6818;
L_3b657c:
    t38 = *G<u32>(fr + 0x58);
    r1 = t38;
    if ((t38 + 1) == 0) goto L_3b6818;
    *G<u32>(fr + 0x18) = r8;
    t40 = (u32)sub_418508(*G<u32>(r10 + 4), r1, fr + 0x18);
    r0 = t40;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t40 == 0) goto L_3b6818;
    t41 = *G<u32>(r10);
    t42 = *G<u32>(fr + 0x18);
    t44 = vcallx(r10, 3, t42, *G<u32>(t41 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t94 = xr.s0;
    r0 = t44;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t94;
    if (t44 == 0) goto L_3b6818;
    t45 = (u32)sub_27F4AC(fr + 0xc, r1);
    t46 = (u32)sub_27F490(fr + 0xc);
    if (t46 != 0) { t47 = *G<u32>(t46); }
    r0 = t46;
    r1 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((t46 != 0) ? (t47 <= 0) : (t46 <= 0))) goto L_3b6818;
    cnd_3b65e4 = (r0 + 4) == 0;
    r0 = r0 + 4;
    if (cnd_3b65e4) goto L_3b6818;
    t49 = (u32)sub_27F358(r10, *G<u32>(r0), r11, 0, f0);
    r1 = 0;
    r2 = 0;
    r0 = t49;
    r3 = 0;
    r14 = 0;
    goto L_3b6818;
L_3b6608:
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x28) = r8;
    *G<u32>(fr + 0x2c) = r8;
    t50 = *G<u32>(fr + 0x58);
    t52 = (u32)sub_4187A0(*G<u32>(r10 + 4), t50, fr + 0x28);
    if (t52 != 0) { t53 = *G<u32>(fr + 0x28); }
    r4 = 0;
    r1 = 0;
    r0 = ((t52 != 0) ? t53 : t52);
    r2 = 0;
    r14 = 0;
    if (!((t52 == 0) || ((((t52 != 0) ? t53 : t52) + 1) == 0))) {
        t55 = (u32)sub_4184E0(*G<u32>(r10 + 4), r0);
        r1 = 0;
        r0 = t55;
        r2 = 0;
        r14 = 0;
        if (t55 != 1) {
            if (r0 == 3) goto L_3b6758;
            goto L_3b6818;
        }
        t56 = *G<u32>(fr + 0x2c);
        t57 = *G<u32>(fr + 0x28);
        r0 = t56;
        r7 = t57;
        if (t56 < t57) goto L_3b6818;
    L_3b666c:
        *G<u8>(fr + 0x24) = 0;
        *G<u32>(fr + 0xc) = 0;
        *G<u8>(fr + 0x25) = 0;
        *G<u32>(fr + 0x20) = 0;
        *G<u32>(fr + 0x10) = r8;
        *G<u32>(fr + 0x14) = r8;
        *G<u32>(fr + 0x18) = r8;
        *G<u32>(fr + 0x1c) = r8;
        t59 = (u32)sub_4189FC(*G<u32>(r10 + 4), r7, fr + 0xc);
        r0 = t59;
        r5 = r10;
        r1 = 0;
        r6 = r11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t59 != 0) ? 0 : r4);
        if (t59 != 0) {
        L_3b66b4:
            t60 = *G<u32>((r9 + (r4 << 2)) + 4);
            r0 = r9 + (r4 << 2);
            r1 = t60;
            if ((t60 + 1) != 0) {
                *G<u32>(fr + 0x64) = r8;
                t62 = (u32)sub_418508(*G<u32>(r5 + 4), r1, fr + 0x64);
                r0 = t62;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                if (t62 != 0) {
                    t63 = *G<u32>(r5);
                    t64 = *G<u32>(fr + 0x64);
                    t66 = vcallx(r5, 3, t64, *G<u32>(t63 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t95 = xr.s0;
                    r0 = t66;
                    r1 = t66;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t95;
                    if (t66 != 0) {
                        t67 = (u32)sub_27F4AC(fr + 0x68, r1);
                        t68 = (u32)sub_27F490(fr + 0x68);
                        if (t68 != 0) { t69 = *G<u32>(t68); }
                        r0 = t68;
                        r1 = t69;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (!((t68 != 0) ? (t69 <= 0) : (t68 <= 0))) {
                            cnd_3b6720 = (r0 + 4) == 0;
                            r0 = r0 + 4;
                            if (!(cnd_3b6720)) {
                                t71 = (u32)sub_27F358(r5, *G<u32>(r0), r6, 0, f0);
                                r1 = 0;
                                r2 = 0;
                                r0 = t71;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                }
            }
            cnd_3b6738 = (r4 + 1) < 4;
            r4 = r4 + 1;
            if (cnd_3b6738) goto L_3b66b4;
        }
        t72 = *G<u32>(fr + 0x2c);
        cnd_3b6744 = (r7 + 1) <= t72;
        r0 = t72;
        r7 = r7 + 1;
        if (cnd_3b6744) goto L_3b666c;
        goto L_3b6818;
    L_3b6758:
        t73 = *G<u32>(fr + 0x28);
        r5 = t73;
        if ((t73 + 1) != 0) {
            t75 = (u32)sub_41865C(*G<u32>(r10 + 4), r5, fr + 0x60);
            r0 = t75;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t75 != 0) {
                *G<u8>(fr + 0x3c) = r4;
                *G<u32>(fr + 0x38) = r4;
                *G<u8>(fr + 0x3d) = r4;
                t77 = (u32)sub_41872C(*G<u32>(r10 + 4), r5, fr + 0x34);
                r0 = t77;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t77 != 0) {
                    t78 = *G<u32>(r10);
                    t79 = *G<u32>(fr + 0x60);
                    t81 = vcallx(r10, 3, t79, *G<u32>(t78 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    r0 = t81;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t81 != 0) {
                        t82 = (u32)sub_27FAEC(fr + 0x78, r0);
                        *G<u8>(fr + 0x10) = 0;
                        *G<u8>(fr + 0x11) = 0;
                        *G<u8>(fr + 0x12) = 0;
                        t83 = *G<u32>(fr + 0x34);
                        *G<u8>(fr + 0x13) = 0;
                        *G<u8>(fr + 0x14) = 0;
                        t84 = (u32)sub_27FA30(fr + 0x78, fr + 8, t83, 0);
                        r1 = 0;
                        r0 = t84;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t84 != 0) {
                            t86 = (u32)sub_27F358(r10, *G<u32>(fr + 8), r11, 0, f0);
                            r1 = 0;
                            r2 = 0;
                            r0 = t86;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
            }
        }
    }
L_3b6818:
    t87 = *G<u32>(fr + 0x44);
    t88 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x44) = t87 + 1;
    r0 = t87 + 1;
    r1 = t88;
    if ((t87 + 1) < t88) goto L_3b63d0;
L_3b6830:
    r0 = 1;
L_3b6834:
    return r0;
}

// 0x3b683c: machine-generated draft
// not decompiled yet: sub_27F490, sub_27F4AC, sub_27F540, sub_27FB48, sub_4185B8, sub_418858
GFUNC(0x3b683c, u32, sub_3B683C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_3b6934{};
    const Frame fr(64);   // 64 bytes of locals
    r6 = r0;
    r8 = r2;
    if (r1 != 0) {
        t1 = (u32)sub_27F4AC(fr + 0x10, r1);
        t2 = (u32)sub_27F490(fr + 0x10);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r4);
            r0 = t3;
            r5 = 0;
            r11 = ((t3 > 0) ? 0xffffffff : r11);
            if (t3 > 0) {
            L_3b6880:
                t4 = *G<u32>(r4);
                r0 = t4;
                if (t4 <= r5) goto L_3b6950;
                r0 = (r4 + (r5 << 3)) + 4;
                if (((r4 + (r5 << 3)) + 4) == 0) goto L_3b6950;
                t5 = *G<u32>(r0);
                t6 = *G<u32>(r0 + 4);
                *G<u32>(fr + 4) = r11;
                *G<u8>(fr + 0xc) = 0;
                t8 = (u32)sub_418858(*G<u32>(r6 + 4), t5, fr + 4);
                r9 = t5;
                r10 = t6;
                r7 = 0;
                r0 = t8;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t8 == 0) goto L_3b6950;
                t9 = *G<u8>(fr + 0xc);
                r0 = t9;
                if (t9 != 0) {
                    *G<u32>(fr + 0) = r7;
                    t10 = (u32)sub_27F540(r6, r9, r10, r8, f0, 0.0f, *G<u32>(fr + 0));
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t10;
                    r14 = 0;
                    if (t10 == 0) goto L_3b6950;
                } else {
                    t12 = (u32)sub_4185B8(*G<u32>(r6 + 4), r9);
                    *G<u32>(fr + 0) = 1;
                    t13 = (u32)sub_27FB48(r6, t12, r8, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                    r1 = 0;
                    r0 = t13;
                    r10 = r6;
                    r9 = r8;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t13 == 0) goto L_3b6950;
                }
                t14 = *G<u32>(r4);
                cnd_3b6934 = t14 > (r5 + 1);
                r0 = t14;
                r5 = r5 + 1;
                if (cnd_3b6934) goto L_3b6880;
            }
            return 1;
        }
    }
L_3b6950:
    return 0;
}

// 0x3b695c: machine-generated draft
// not decompiled yet: sub_27FA30, sub_27FAEC, sub_3B60DC
GFUNC(0x3b695c, u32, sub_3B695C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(48);   // 48 bytes of locals
    if (r1 == 0) return ((r1 == 0) ? 0 : r0);
    r0 = ((r1 == 0) ? 0 : r0);
    t1 = (u32)sub_27FAEC(fr + 0x18, r1);
    *G<u8>(fr + 8) = 0;
    *G<u8>(fr + 9) = 0;
    *G<u8>(fr + 0xa) = 0;
    *G<u8>(fr + 0xb) = 0;
    *G<u8>(fr + 0xc) = 0;
    t2 = (u32)sub_27FA30(fr + 0x18, fr + 0, r2, 0);
    r4 = r0;
    r5 = r2;
    r6 = r3;
    r1 = 0;
    r14 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(fr + 0);
        t4 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = 8;
        *G<u32>(fr + 4) = 0;
        t5 = (u32)sub_3B60DC(r4, t3, t4, r6, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = ((t5 != 0) ? 1 : t5);
        r14 = 0;
    }
    return r0;
}

// 0x3b69e4: machine-generated draft
GFUNC(0x3b69e4, u32, sub_3B69E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3b69e8: machine-generated draft
GFUNC(0x3b69e8, u32, sub_3B69E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3b69ec: machine-generated draft
// not decompiled yet: sub_31977C
GFUNC(0x3b69ec, u32, sub_3B69EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r1 + 0x98);
    t2 = *G<u32>(r1 + 0x50);
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r2 = t2;
    r5 = r1;
    r6 = usat(t1 + t2, 7);
    r0 = t1 + t2;
    r1 = t3;
    if (t3 == 0) goto L_3b6a80;
L_3b6a14:
    t4 = *G<u32>(r4 + 0xc);
    t5 = *G<u32>(r4);
    r0 = t4;
    r1 = t5;
    if ((s32)t5 < (s32)t4) goto L_3b6a98;
    r0 = *G<u32>(r4 + 4);
    r3 = 0x80;
    r2 = 0;
L_3b6a30:
    r1 = r4 + 4;
    if (r0 != (r4 + 4)) {
        t7 = *G<u8>(r0 - 0x54);
        t8 = *G<u32>(r0 - 0x9c);
        t9 = *G<u32>(r0);
        r12 = t7;
        r1 = usat(t8 + t7, 7);
        r2 = (((s32)r3 > (s32)usat(t8 + t7, 7)) ? (r0 - 0xec) : r2);
        r0 = t9;
        r3 = (((s32)r3 > (s32)usat(t8 + t7, 7)) ? usat(t8 + t7, 7) : r3);
        goto L_3b6a30;
    }
    r0 = r2;
    if (r2 == 0) goto L_3b6a84;
    t10 = *G<u8>(r0 + 0x98);
    t11 = *G<u32>(r0 + 0x50);
    r1 = usat(t10 + t11, 7);
    r2 = t11;
    if ((s32)r6 >= (s32)usat(t10 + t11, 7)) goto L_3b6a88;
L_3b6a80:
    r0 = 0;
L_3b6a84:
    return r0;
L_3b6a88:
    t14 = vcall(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3);
    r1 = 0;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3b6a14;
L_3b6a98:
    t15 = (u32)sub_31977C(r4, r4 + 4, r5 + 0xec);
    *G<u32>(r5 + 0x18) = r4;
    return 1;
}

// 0x3b6abc: machine-generated draft
// not decompiled yet: sub_3B6B10
GFUNC(0x3b6abc, u32, sub_3B6ABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        r2 = t2;
        if ((s32)r1 > (s32)t2) goto L_3b6b08;
        t3 = (u32)sub_3B6B10(r0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_3b6b04;
        t4 = *G<u8>(r0 + 0x98);
        t5 = *G<u32>(r0 + 0x50);
        r1 = t4;
        r0 = usat(t5 + t4, 7);
        if ((s32)usat(t5 + t4, 7) <= (s32)r4) goto L_3b6b08;
    }
    r0 = 0;
L_3b6b04:
    return r0;
L_3b6b08:
    return 1;
}

// 0x3b6b10: machine-generated draft
GFUNC(0x3b6b10, u32, sub_3B6B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    r12 = r0;
    r1 = t1;
    r3 = 0x80;
    r0 = 0;
L_3b6b24:
    r2 = r12 + 4;
    if (r1 != (r12 + 4)) {
        t2 = *G<u8>(r1 - 0x54);
        t3 = *G<u32>(r1 - 0x9c);
        t4 = *G<u32>(r1);
        r4 = t2;
        r2 = usat(t3 + t2, 7);
        r0 = (((s32)r3 > (s32)usat(t3 + t2, 7)) ? (r1 - 0xec) : r0);
        r1 = t4;
        r3 = (((s32)r3 > (s32)usat(t3 + t2, 7)) ? usat(t3 + t2, 7) : r3);
        goto L_3b6b24;
    }
    return r0;
}

// 0x3b6b5c: machine-generated draft
// not decompiled yet: sub_280330
GFUNC(0x3b6b5c, u32, sub_3B6B5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0 + 0x16c) = 0;
    *G<u32>(r0 + 0x170) = 0;
    *G<u32>(r0 + 0x174) = 0;
    *G<u32>(r0 + 0x184) = 0;
    *G<u32>(r0 + 0x188) = 0;
    *G<u8>(r0 + 0x18c) = 0;
    *G<u32>(r0 + 0x17c) = r1;
    *G<u32>(r0 + 0x180) = r2 >> 2;
    t1 = (u32)sub_280330(r0, r0 + 0x34, 0x20, r3);
    t2 = (u32)sub_280330(r0 + 0xb4, r0 + 0xe8, 0x21, 0);
    *G<u8>(r0 + 0x18d) = 1;
    return 1;
}

// 0x3b6bb8: machine-generated draft
// not decompiled yet: sub_311CBC, sub_315F4C, sub_3B4404
GFUNC(0x3b6bb8, u32, sub_3B6BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t3{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    r4 = r0;
    r5 = 0;
L_3b6bc4:
    t1 = (u32)sub_315F4C(r4, fr + 0, 0, r3);
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_3B4404(*G<u32>(fr + 0), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_311CBC(r4 + 0xb4, *G<u32>(fr + 0), 0, 0);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b6bc4;
    }
    return r0;
}

// 0x3b6c04: machine-generated draft
// not decompiled yet: sub_30F4D0
GFUNC(0x3b6c04, u32, sub_3B6C04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_30F4D0(r0);
    t2 = (u32)sub_30F4D0(r0 + 0xb4);
    *G<u8>(r0 + 0x18d) = 0;
    return 0;
}

// 0x3b6c24: machine-generated draft
GFUNC(0x3b6c24, u32, sub_3B6C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    bool cnd_3b6c38{};
    r1 = 0;
    r2 = 9;
    r12 = 0;
    r4 = 0xffffffff;
L_3b6c38:
    *G<u32>((r0 + (r1 << 3)) + 0x218) = r4;
    *G<u32>((r0 + (r1 << 3)) + 0x21c) = r12;
    cnd_3b6c38 = r2 != 1;
    r3 = (r0 + (r1 << 3)) + 0x218;
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_3b6c38) goto L_3b6c38;
    return r0;
}

// 0x3b6c58: machine-generated draft
// not decompiled yet: sub_3B5FF0
GFUNC(0x3b6c58, u32, sub_3B6C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x261);
    r1 = t1;
    if (t1 == 0) {
        *G<u8>(r0 + 0x260) = 0;
        *G<u8>(r0 + 0x261) = 1;
        return sub_3B5FF0(r0 + 0xc, 0);
    }
    return r0;
}

// 0x3b6c84: machine-generated draft
// not decompiled yet: sub_11924C
GFUNC(0x3b6c84, u32, sub_3B6C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4d0e98;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_11924C(r0 + 0xc);
    *G<u32>(t1) = 0x4d0e2c;
    *G<u32>(t1 - 0xc) = 0x4d0e0c;
    *G<u8>(t1 + 0x254) = 0;
    *G<u8>(t1 + 0x255) = 1;
    return t1 - 0xc;
}

// 0x3b6cc8: machine-generated draft
// not decompiled yet: sub_119270
GFUNC(0x3b6cc8, u32, sub_3B6CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4d0e0c;
    *G<u32>(r0 + 0xc) = 0x4d0e2c;
    t1 = *G<u8>(r0 + 0x261);
    r4 = r0;
    r1 = 0x4d0e2c;
    r0 = t1;
    if (t1 == 0) {
        *G<u8>(r4 + 0x260) = 0;
        *G<u8>(r4 + 0x261) = 1;
        *G<u32>(r4 + 0x10) = 0;
        r2 = 0;
        r1 = 0;
        r0 = r4 + 0xc;
    }
    t2 = (u32)sub_119270(r4 + 0xc);
    return t2 - 0xc;
}

// 0x3b6d1c: machine-generated draft
// not decompiled yet: sub_3B5688, sub_3B6F18, sub_3B6F7C, sub_417470, sub_4174E8, sub_417520, sub_4182D4, sub_418304
GFUNC(0x3b6d1c, u32, sub_3B6D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(192);   // 192 bytes of locals
    t1 = *G<u32>(r0);
    t4 = vcallx(t1, 16, 0, 0, *G<u32>(*G<u32>(t1) + 0x40), f0);
    t5 = *G<u32>(r0);
    t8 = vcall(t5, 9, (fr + 0x5f) & 0xffffffe0, 0x40, t5);
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0x5f;
    r0 = t8;
    r2 = 0;
    r1 = 0;
    if (t8 == 0x40) {
        t9 = (u32)sub_3B6F7C(fr + 0xa0);
        t10 = (u32)sub_4182D4(0, r5 & 0xffffffe0);
        r5 = r5 & 0xffffffe0;
        r0 = t10;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        if (t10 == 0) goto L_3b6dec;
        t11 = (u32)sub_4174E8(r5);
        t12 = (u32)sub_417470(r5);
        r0 = t12;
        r1 = 0;
        r14 = 0;
        r8 = t11;
        r5 = t11 + t12;
        if ((t11 + t12) <= r6) {
            t16 = vcall(*G<u32>(r4), 16, 0, 0);
            t20 = vcall(*G<u32>(r4), 9, r7, r5);
            r0 = t20;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 == r5) goto L_3b6df4;
        }
    }
    r0 = 0;
L_3b6dec:
    return r0;
L_3b6df4:
    t21 = (u32)sub_3B6F18(r4 + 4, r7);
    t22 = (u32)sub_418304(r4 + 4, fr + 8);
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r14 = 0;
    if (t22 == 0) goto L_3b6dec;
    t24 = (u32)sub_3B5688(*G<u8>(fr + 8));
    r0 = t24;
    r14 = 0;
    if (t24 == 3) {
        t25 = *G<u32>(r4 + 4);
        if (t25 != 0) { t26 = (u32)sub_417520(t25); }
        *G<u32>(r4 + 0xc) = ((t25 != 0) ? t26 : t25);
        r0 = ((t25 != 0) ? t26 : t25);
    }
    return 1;
}

// 0x3b6e48: machine-generated draft
GFUNC(0x3b6e48, u32, sub_3B6E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t16{}, t2{}, t3{}, t6{};
    bool cnd_3b6edc{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(r0);
    t6 = vcallx(t3, 16, (((t1 << 2) * r3) + t2) + 8, 0, *G<u32>(*G<u32>(t3) + 0x40), f0);
    t10 = vcall(*G<u32>(r0), 9, 0x609180, 0x20);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r0 = ((t10 != 0x20) ? 0 : t10);
    r1 = 0;
    r2 = 0;
    if (t10 == 0x20) {
        if ((s32)r4 > (s32)0) {
            r0 = 0x60917c;
            r1 = r6 - 2;
            r2 = r7 - 2;
            if ((r4 & 1) != 0) {
                *G<u16>(r1 + 2) = *G<u16>(r0 + 4);
                t12 = *G<u16>(r0 + 6);
                *G<u16>(r2 + 2) = t12;
                r3 = t12;
                r1 = r1 + 2;
                r0 = r0 + 4;
                r2 = r2 + 2;
            }
            r3 = (u32)((s32)r4 >> 1);
            if ((u32)((s32)r4 >> 1) != 0) {
            L_3b6edc:
                *G<u16>(r1 + 2) = *G<u16>(r0 + 4);
                *G<u16>(r2 + 2) = *G<u16>(r0 + 6);
                *G<u16>(r1 + 4) = *G<u16>(r0 + 8);
                t16 = *G<u16>(r0 + 0xa);
                *G<u16>(r2 + 4) = t16;
                cnd_3b6edc = r3 != 1;
                r12 = t16;
                r3 = r3 - 1;
                r1 = r1 + 4;
                r0 = r0 + 8;
                r2 = r2 + 4;
                if (cnd_3b6edc) goto L_3b6edc;
            }
        }
        r0 = 1;
    }
    return r0;
}

// 0x3b6f18: machine-generated draft
// not decompiled yet: sub_4174E8
GFUNC(0x3b6f18, u32, sub_3B6F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1);
    r4 = r0;
    r2 = 0x4d545343;
    r0 = t1;
    if (t1 == 0x4d545343) {
        t2 = *G<u32>(r1 + 8);
        r0 = t2 - 0x2000000;
        if ((t2 - 0x2000000) <= 0x10000) {
            *G<u32>(r4) = r1;
            t3 = (u32)sub_4174E8(r1);
            *G<u32>(r4 + 4) = (t3 + r1) + 8;
            r0 = (t3 + r1) + 8;
            r5 = r1;
            r14 = 0;
            r1 = 0;
        }
    }
    return r0;
}

// 0x3b6f64: machine-generated draft
GFUNC(0x3b6f64, u32, sub_3B6F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0 + 4;
}

// 0x3b6f7c: machine-generated draft
GFUNC(0x3b6f7c, u32, sub_3B6F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x3b6f8c: machine-generated draft
// not decompiled yet: sub_27F510, sub_417664
GFUNC(0x3b6f8c, u32, sub_3B6F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    if (r1 == 0) return r0;
    t1 = *G<u32>(r1);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    r1 = 0x52415743;
    if (t1 == 0x52415743) {
        t2 = *G<u32>(r5 + 8);
        r0 = t2;
        if (t2 == 0x1000000) {
            *G<u32>(r4) = r5;
            t3 = (u32)sub_417664(r5);
            *G<u32>(r4 + 4) = t3 + 8;
            *G<u8>(r4 + 0xc) = 1;
            r0 = 1;
            r1 = t3 + 8;
            r14 = 0;
            if (r6 != 0) {
                if (r0 != 0) {
                    t4 = *G<u32>(r4);
                    t5 = (u32)sub_27F510(t4);
                    t6 = *G<u32>(t4 + t5);
                    r6 = t4;
                    r0 = t6;
                    r1 = 0x54415743;
                    r2 = 0;
                    r14 = 0;
                    if (t6 == 0x54415743) {
                        t8 = (u32)sub_27F510(*G<u32>(r4));
                        *G<u32>(r4 + 8) = (t8 + 4) + r5;
                        r0 = (t8 + 4) + r5;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                    }
                }
            }
        }
    }
    return r0;
}

// 0x3b702c: machine-generated draft
GFUNC(0x3b702c, u32, sub_3B702C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t3{}, t5{}, t6{}, t7{};
    bool cnd_3b7050{};
    t1 = *G<u8>(r0 + 0xc);
    r2 = t1;
    r1 = 0;
    r3 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(*G<u32>(r0 + 4));
        r2 = t3;
        if (t3 > 0) {
        L_3b7050:
            *G<u32>(*G<u32>(r0 + 8) + (r1 << 2)) = r3;
            t5 = *G<u8>(r0 + 0xc);
            if (t5 != 0) { t6 = *G<u32>(r0 + 4); }
            if (t5 != 0) { t7 = *G<u32>(((t5 != 0) ? t6 : r3)); }
            cnd_3b7050 = ((t5 != 0) ? t7 : ((t5 != 0) ? t6 : r3)) > (r1 + 1);
            r12 = t5;
            r2 = ((t5 != 0) ? t7 : ((t5 != 0) ? t6 : r3));
            r1 = r1 + 1;
            if (cnd_3b7050) goto L_3b7050;
        }
    }
    return r0;
}

// 0x3b707c: machine-generated draft
GFUNC(0x3b707c, u32, sub_3B707C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xc);
    r1 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u8>(r0 + 0xc) = 0;
        r1 = 0;
    }
    return r0;
}

// 0x3b70a0: machine-generated draft
GFUNC(0x3b70a0, u32, sub_3B70A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    return r0;
}

// 0x3b70b8: machine-generated draft
GFUNC(0x3b70b8, u32, sub_3B70B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    r3 = 0x52415343;
    r2 = t1;
    if (t1 == 0x52415343) {
        t2 = *G<u32>(r1 + 8);
        r3 = t2;
        r12 = t2 - 0x2000000;
        if ((t2 - 0x2000000) <= 0x20000) {
            t3 = *G<float>(r1 + 4);
            t4 = *G<float>(r1 + 0xc);
            t5 = *G<float>(r1 + 0x10);
            t6 = *G<float>(r1 + 0x14);
            t7 = *G<float>(r1 + 0x18);
            t8 = *G<float>(r1 + 0x1c);
            *G<u32>(r0) = r2;
            *G<float>(r0 + 4) = t3;
            *G<u32>(r0 + 8) = r3;
            *G<float>(r0 + 0xc) = t4;
            *G<float>(r0 + 0x10) = t5;
            *G<float>(r0 + 0x14) = t6;
            *G<float>(r0 + 0x18) = t7;
            *G<float>(r0 + 0x1c) = t8;
            t9 = *G<float>(r1 + 0x20);
            t10 = *G<float>(r1 + 0x24);
            t11 = *G<float>(r1 + 0x28);
            t12 = *G<float>(r1 + 0x2c);
            t13 = *G<float>(r1 + 0x30);
            t14 = *G<float>(r1 + 0x34);
            *G<float>(r0 + 0x20) = t9;
            *G<float>(r0 + 0x24) = t10;
            *G<float>(r0 + 0x28) = t11;
            *G<float>(r0 + 0x2c) = t12;
            *G<float>(r0 + 0x30) = t13;
            *G<float>(r0 + 0x34) = t14;
            r12 = r0 + 0xc;
            f5 = t14;
            r1 = r1 + 0x20;
            f0 = t9;
            f1 = t10;
            f2 = t11;
            f3 = t12;
            f4 = t13;
            r0 = r0 + 0x20;
        }
    }
    return r0;
}

// 0x3b7110: machine-generated draft
GFUNC(0x3b7110, u32, sub_3B7110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x3c) = r1 + 8;
    return r0;
}

// 0x3b711c: machine-generated draft
// not decompiled yet: sub_417D8C, sub_417DF8
GFUNC(0x3b711c, u32, sub_3B711C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = *G<u32>(r1);
    if (t1 == 0x51455343) { t2 = *G<u32>(r1 + 8); }
    t3 = (((t1 != 0x51455343) || (((t1 == 0x51455343) ? t2 : 0x51455343) != 0x1000000)) ? r0 : ((t1 == 0x51455343) ? t2 : 0x51455343));
    r4 = r0;
    r2 = t1;
    r0 = t3;
    if (!((t1 != 0x51455343) || (((t1 == 0x51455343) ? t2 : 0x51455343) != 0x1000000))) {
        *G<u32>(r4) = r1;
        t4 = (u32)sub_417D8C(r1);
        *G<u32>(r4 + 4) = t4 + 8;
        t6 = (u32)sub_417DF8(*G<u32>(r4));
        *G<u32>(r4 + 8) = t6 + 8;
        r0 = r4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3b7180: machine-generated draft
GFUNC(0x3b7180, u32, sub_3B7180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    bool cnd_3b7180{};
    cnd_3b7180 = f0 > 1.0f;
    f1 = 1.0f;
    f2 = 0.0f;
    r1 = 0x3e0ade7f;
    f0 = fselect((f0 > 1.0f), 1.0f, f0);
    if (cnd_3b7180) goto L_3b71c0;
    f1 = f0;
    if (!(f0 < f2)) {
        r0 = f2u(f0);
        if ((s32)f2u(f0) >= (s32)r1) goto L_3b71c0;
    }
    r0 = 0x50;
L_3b71bc:
    return r0;
L_3b71c0:
    r1 = 0x3f666666;
    r0 = (((s32)0x3f666666 <= (s32)f2u(f0)) ? 0x3e80 : f2u(f0));
    if ((s32)0x3f666666 <= (s32)f2u(f0)) goto L_3b71bc;
    return *G<u16>(0x4a6aa0 + (ftos(((f0 - 0.13561438024044037f) * 29.999998092651367f)) << 1));
}

// 0x3b7218: machine-generated draft
GFUNC(0x3b7218, float, sub_3B7218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{};
    u32 t2{}, t5{};
    u64 t1{}, t3{}, t4{};
    float t6{}, t7{};
    bool cnd_3b72b0{}, cnd_3b72d4{}, cnd_3b72e4{};
    r3 = 0xbff - r0;
    r2 = 0x2aaaaaab;
    r1 = 0;
    if ((s32)(0xbff - r0) >= (s32)0xc00) {
        t1 = (u64)(s64)(s32)r2 * (s64)(s32)r3;
        t2 = ((u32)((s32)(u32)(t1 >> 32) >> 9) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t1 >> 32) >> 9) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) << 1);
        r3 = t2;
        r1 = 0 - ((u32)((s32)(u32)(t1 >> 32) >> 9) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f));
        r0 = r0 + (t2 << 0xa);
    }
    t3 = (u64)(s64)(s32)r2 * (s64)(s32)(0 - r0);
    r3 = 0 - ((u32)((s32)(u32)(t3 >> 32) >> 9) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f));
    r12 = (u32)((s32)(u32)(t3 >> 32) >> 9);
    if ((s32)(0 - ((u32)((s32)(u32)(t3 >> 32) >> 9) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f))) > (s32)0) {
        t4 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
        t5 = ((u32)((s32)(u32)(t4 >> 32) >> 9) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t4 >> 32) >> 9) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 2);
        r3 = t5;
        r2 = (u32)((s32)(u32)(t4 >> 32) >> 9) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f);
        r1 = r1 + ((u32)((s32)(u32)(t4 >> 32) >> 9) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f));
        r0 = r0 + (t5 << 0xa);
    }
    f0 = 1.0f;
    r2 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x18)) >> 8);
    r3 = r0 + ((0 - (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x18)) >> 8)) << 8);
    if ((s32)r1 > (s32)0) {
        f1 = 2.0f;
        f0 = (((r1 & 1) != 0) ? 2.0f : f0);
        r0 = (u32)((s32)r1 >> 1);
        if ((u32)((s32)r1 >> 1) != 0) {
        L_3b72b0:
            cnd_3b72b0 = r0 != 1;
            r0 = r0 - 1;
            f0 = (f0 * f1) * f1;
            if (cnd_3b72b0) goto L_3b72b0;
        }
        r1 = r1 - r1;
    }
    r0 = 0 - r1;
    f1 = 0.5f;
    if ((s32)(0 - r1) > (s32)0) {
        cnd_3b72d4 = (u32)((s32)r0 >> 1) == 0;
        f0 = (((r1 & 1) != 0) ? (f0 * f1) : f0);
        r0 = (u32)((s32)r0 >> 1);
        if (!(cnd_3b72d4)) {
        L_3b72e4:
            cnd_3b72e4 = r0 != 1;
            r0 = r0 - 1;
            f0 = (f0 * f1) * f1;
            if (cnd_3b72e4) goto L_3b72e4;
        }
    }
    if (r2 != 0) {
        t6 = *G<float>(0x4a6ad0 + (r2 << 2));
        r0 = 0x4a6ad0 + (r2 << 2);
        f1 = t6;
        f0 = t6 * f0;
    }
    if (r3 != 0) {
        t7 = *G<float>(0x4a6b00 + (r3 << 2));
        r0 = 0x4a6b00 + (r3 << 2);
        f1 = t7;
        f0 = t7 * f0;
    }
    return f0;
}

// 0x3b7344: machine-generated draft
GFUNC(0x3b7344, float, sub_3B7344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    bool cnd_3b7344{};
    cnd_3b7344 = f0 > 6.0f;
    f2 = 6.0f;
    f1 = -90.4000015258789f;
    f0 = fselect((f0 > 6.0f), 6.0f, f0);
    if (!(cnd_3b7344)) {
        f0 = fselect((f0 < f1), f1, f0);
    }
    return *G<float>(0x4a6f00 + ((ftos((f0 * 10.0f)) + 0x388) << 2));
}

// 0x3b739c: machine-generated draft
GFUNC(0x3b739c, u32, sub_3B739C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 sv_3b73f4_r0{}, t3{};
    u64 t1{}, t2{};
    r2 = ((r1 == 0) ? r0 : 0);
    if (r1 != 0) {
        r2 = ((r1 == 1) ? (r0 << 1) : r2);
        if (r1 != 1) {
            if (r1 == 3) {
                t1 = (((u64)0 << 32) | 0x49249249) + (u64)r0 * 0x49249249;
                t2 = (((u64)0 << 32) | 0x49249249) + (u64)r0 * 0x49249249;
                t3 = (r0 + ((((u32)(t2 >> 32) >> 2) - (((u32)(t2 >> 32) >> 2) << 3)) << 1)) == 0;
                r3 = (u32)(t2 >> 32);
                r2 = ((u32)(t1 >> 32) >> 2) << 3;
                r12 = (u32)t2;
                r1 = ((u32)(t2 >> 32) >> 2) - (((u32)(t2 >> 32) >> 2) << 3);
                r0 = r0 + ((((u32)(t2 >> 32) >> 2) - (((u32)(t2 >> 32) >> 2) << 3)) << 1);
                if (t3 == 0) {
                    sv_3b73f4_r0 = r2 + ((r0 + 1) >> 1);
                    r2 = (r2 + ((r0 + 1) >> 1)) + 1;
                    r0 = sv_3b73f4_r0;
                }
            }
        }
    }
    return r2;
}

// 0x3b740c: machine-generated draft
// not decompiled yet: sub_37E09C, sub_37E2D4, sub_37E2F4, sub_37E444
GFUNC(0x3b740c, u32, sub_3B740C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_3b74b4{};
    *G<u8>(r0 + 0x50) = *G<u8>(r1);
    t2 = *G<u32>(r0 + 8);
    r4 = r0;
    r7 = r1;
    r6 = 0;
    r8 = (((s32)t2 > (s32)0) ? 0x603e28 : r8);
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_3b7434:
        t3 = *G<u32>(r4 + (r6 << 2));
        r5 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_37E2D4(r5, 1);
            t5 = *G<u8>(r4 + 0x50);
            r1 = 1;
            r0 = t5;
            r2 = 0;
            r14 = 0;
            switch (t5) {
                case 0: goto L_3b7470;
                case 1: goto L_3b747c;
                case 2: goto L_3b747c;
                case 3: goto L_3b7478;
            }
            goto L_3b747c;
        L_3b7470:
            r1 = 0;
            goto L_3b747c;
        L_3b7478:
            r1 = 2;
        L_3b747c:
            t6 = (u32)sub_37E2F4(r5, r1);
            t8 = (u32)sub_37E09C(r5, *G<u32>(r7 + 8));
            t9 = *G<u8>(r8 + 2);
            r0 = t9;
            r1 = ((t9 == 0) ? 2 : 0);
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if (t9 != 0) {
                r1 = ((r0 == 1) ? 1 : r1);
            }
            t10 = (u32)sub_37E444(r5, r1);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t11 = *G<u32>(r4 + 8);
        cnd_3b74b4 = (s32)t11 > (s32)(r6 + 1);
        r0 = t11;
        r6 = r6 + 1;
        if (cnd_3b74b4) goto L_3b7434;
    }
    *G<u8>(r4 + 0x17) = 0;
    *G<u8>(r4 + 0x18) = 0;
    *G<u8>(r4 + 0x15) = 0;
    *G<u8>(r4 + 0x16) = 0;
    return 0;
}

// 0x3b74e0: machine-generated draft
GFUNC(0x3b74e0, u32, sub_3B74E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    t1 = *G<float>(r0 + 0x38);
    f1 = t1;
    if (t1 != f0) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x38) = f0;
        *G<u16>(r0 + 0x20) = t2 | 0x10;
        r1 = t2 | 0x10;
    }
    return r0;
}

// 0x3b7504: machine-generated draft
GFUNC(0x3b7504, u32, sub_3B7504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x2c);
    r2 = t1;
    if (t1 != r1) {
        t2 = *G<u16>(r0 + 0x20);
        *G<u8>(r0 + 0x2c) = r1;
        *G<u16>(r0 + 0x20) = t2 | 8;
        r2 = t2;
        r1 = t2 | 8;
    }
    return r0;
}

// 0x3b7524: machine-generated draft
GFUNC(0x3b7524, u32, sub_3B7524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t2{};
    float t1{};
    bool cnd_3b7524{};
    t1 = *G<float>(r0 + 0x44);
    cnd_3b7524 = t1 == fselect(((f0 + 1.0f) < 0.0f), 0.0f, (f0 + 1.0f));
    f1 = fselect(((f0 + 1.0f) < 0.0f), 0.0f, (f0 + 1.0f));
    f2 = 0.0f;
    f0 = t1;
    if (!(cnd_3b7524)) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x44) = f1;
        *G<u16>(r0 + 0x20) = t2 | 8;
        r1 = t2 | 8;
    }
    return r0;
}

// 0x3b7568: machine-generated draft
GFUNC(0x3b7568, u32, sub_3B7568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x2d);
    r2 = t1;
    if (t1 != r1) {
        t2 = *G<u16>(r0 + 0x20);
        *G<u8>(r0 + 0x2d) = r1;
        *G<u16>(r0 + 0x20) = t2 | 8;
        r2 = t2;
        r1 = t2 | 8;
    }
    return r0;
}
