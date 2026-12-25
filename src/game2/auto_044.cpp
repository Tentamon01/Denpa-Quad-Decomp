// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x279f50: machine-generated draft
// not decompiled yet: sub_276FC4, sub_2774F8, sub_277564, sub_2A21B8, sub_2FF2E4
GFUNC(0x279f50, u32, sub_279F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t4{}, t6{}, t7{}, t8{}, t9{};
    r5 = r2;
    r4 = r0;
    r7 = 0x59e9e4;
    r8 = 1;
    r6 = 0;
    if (r2 == 0) goto L_279f9c;
    if (r5 != 1) { *G<u16>(r4) = ((r5 != 1) ? 0 : r0); }
    r0 = ((r5 != 1) ? 0 : r0);
    if (r5 == 1) goto L_27a05c;
L_279f7c:
    t2 = (u32)sub_2FF2E4(r4, *G<u32>(0x5aeb48 + (r5 << 2)), r2, r3);
    return *G<u32>(0x4b8714 + (r5 << 2)) + r6;
L_279f9c:
    if (r3 != 0) {
        t4 = *G<u8>(r7);
        r0 = t4;
        if (t4 == 0) {
            t6 = (u32)sub_2FF2E4(0x600004, *G<u32>(0x59e9ac), r2, r3);
            t7 = (u32)sub_2A21B8(0x600004, 0x4b55a8, 0, 0);
            *G<u8>(r7) = r8;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = (u32)sub_2FF2E4(r4, 0x600004, r2, r3);
        t9 = (u32)sub_276FC4(0, 0, 0, 0);
        t10 = (u32)sub_276FC4(0, 0, 0, 0);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + (t9 << 1);
        r6 = t10;
        goto L_279f7c;
    }
    t11 = *G<u8>(r7 + 1);
    r0 = t11;
    if (t11 == 0) {
        t13 = (u32)sub_2FF2E4(0x60001a, *G<u32>(0x59e9a8), r2, r3);
        t14 = (u32)sub_2A21B8(0x60001a, 0x4b55a8, 0, 0);
        *G<u8>(r7 + 1) = r8;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = (u32)sub_2FF2E4(r4, 0x60001a, r2, r3);
    t16 = (u32)sub_277564(0, 0, 0, 0);
    t17 = (u32)sub_277564(0, 0, 0, 0);
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + (t16 << 1);
    goto L_27a0ac;
L_27a05c:
    t18 = *G<u8>(r7 + 2);
    r0 = t18;
    if (t18 == 0) {
        t20 = (u32)sub_2FF2E4(0x600030, *G<u32>(0x59e990), r2, r3);
        t21 = (u32)sub_2A21B8(0x600030, 0x4b55a8, 0, 0);
        *G<u8>(r7 + 2) = r8;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_2FF2E4(r4, 0x600030, r2, r3);
    t23 = (u32)sub_2774F8(0, 0, 0, 0);
    t24 = (u32)sub_2774F8(0, 0, 0, 0);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + (t23 << 1);
L_27a0ac:
    r6 = r0;
    goto L_279f7c;
}

// 0x27a0dc: machine-generated draft
GFUNC(0x27a0dc, u32, sub_27A0DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x28);
    t2 = (t1 & 0xffffe1ff) | (0x1e00 & (((((t1 & 0x1e00) >> 9) | lslr(1, r1)) & 0xff) << 9));
    *G<u32>(r0 + 0x28) = t2;
    *G<u32>((r0 + (r1 << 2)) + 0x30) = r2;
    return r0 + (r1 << 2);
}

// 0x27a11c: machine-generated draft
GFUNC(0x27a11c, u32, sub_27A11C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x2c) = (0x1e00000 & (r1 << 0x15)) | (*G<u32>(r0 + 0x2c) & 0xfe1fffff);
    return r0;
}

// 0x27a138: machine-generated draft
GFUNC(0x27a138, u32, sub_27A138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x2c) = (*G<u32>(r0 + 0x2c) & 0xffe0001f) | (r1 << 5);
    return r0;
}

// 0x27a154: machine-generated draft
GFUNC(0x27a154, u32, sub_27A154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x2c) = (r1 & 0x1f) | (*G<u32>(r0 + 0x2c) & 0xffffffe0);
    return r0;
}

// 0x27a16c: machine-generated draft
GFUNC(0x27a16c, u32, sub_27A16C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = ((*G<u32>(r0 + 0x28) & 0xfffffeff) & 0xffffff01) | (r1 << 1);
    return r0;
}

// 0x27a184: machine-generated draft
GFUNC(0x27a184, u32, sub_27A184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
        if (t3 == t4) goto L_27a1ac;
    }
    r0 = 0;
L_27a1ac:
    return r0;
}

// 0x27a1b0: machine-generated draft
GFUNC(0x27a1b0, u32, sub_27A1B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t7{};
    *G<u32>(r0) = 0x4d1300;
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r1 = t1;
    r0 = 0x4d1300;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        r0 = t2;
        if (t2 == 0) {
            t4 = *G<u32>(*G<u32>(r4 + 4));
            t7 = vcallx(t4, 1, r1, *G<u32>(*G<u32>(t4) + 4), r3, f0, f1);
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x14) = 0;
    *G<u32>(r4 + 0x18) = 0;
    return r4;
}

// 0x27a204: machine-generated draft
// not decompiled yet: sub_2789A0, sub_278C70, sub_278EA0, sub_27993C
GFUNC(0x27a204, u32, sub_27A204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t2{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0x18);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(r0 + 0x14);
    t4 = (u32)sub_278EA0(fr + 0x60, 0x1e, *G<u8>(r0 + 0x10), t2, 0.0f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)(s32)*G<s8>(r0 + 0x18);
    *G<u32>(fr + 0) = t5;
    t6 = *G<u32>(r0 + 0x14);
    t8 = (u32)sub_27993C(fr + 8, 0x2c, *G<u8>(r0 + 0x10), t6, 0.0f, 0.0f, *G<u32>(fr + 0));
    t10 = (u32)sub_278C70(*G<u8>(r0 + 0x10), fr + 0x60, 0, 0);
    r4 = r0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t10;
    if (t10 == 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x20);
        t12 = *G<u32>(r4 + 0x1c);
        t14 = (u32)sub_2789A0(r4, *G<u8>(r4 + 0x10), fr + 8, t12, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t15 = (u32)(s32)*G<s8>(r4 + 8);
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x27a288: machine-generated draft
GFUNC(0x27a288, u32, sub_27A288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{};
    float t2{}, t3{};
    const Frame fr(40, 32);   // 8 bytes of locals, 8 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 12) = a5;
    *G<u32>(fr + 16) = a6;
    *G<u32>(fr + 20) = a7;
    *G<u32>(fr + 24) = a8;
    *G<u32>(fr + 28) = a9;
    *G<u32>(fr + 32) = a10;
    *G<u32>(fr + 36) = a11;
    t1 = *G<u32>(fr + 8);
    t2 = *G<float>(fr + 0xc);
    t3 = *G<float>(fr + 0x10);
    *G<u32>(r0 + 4) = r1;
    *G<u8>(r0 + 8) = 1;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0) = 0x4d1388;
    *G<u8>(r0 + 0x10) = r2;
    *G<u32>(r0 + 0x14) = r3;
    *G<u8>(r0 + 0x18) = t1;
    *G<float>(r0 + 0x1c) = t2;
    *G<float>(r0 + 0x20) = t3;
    return r0;
}

// 0x27a2dc: machine-generated draft
// not decompiled yet: sub_27993C
GFUNC(0x27a2dc, u32, sub_27A2DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0x3c);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(r0 + 0x38);
    t4 = (u32)sub_27993C(fr + 0x10, 0x2c, *G<u8>(r0 + 0x34), t2, 0.0f, 0.0f, *G<u32>(fr + 0));
    t5 = *G<u8>(r0 + 0x34);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t8 = vcallx(r0, 3, t5, fr + 0x10, *G<u32>(*G<u32>(r0) + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t9 = (u32)(s32)*G<s8>(r0 + 0x28);
    return t9;
}

// 0x27a338: machine-generated draft
// not decompiled yet: sub_3D4ECC
GFUNC(0x27a338, u32, sub_27A338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{};
    const Frame fr(24, 4);   // 20 bytes of locals, 1 stack arguments
    *G<u32>(fr + 20) = a4;
    t1 = *G<u32>(fr + 0x14);
    t3 = (u32)sub_3D4ECC(r0, r1, *G<u32>(0x59e9cc), 0);
    *G<u32>(t3) = 0x4d13ac;
    *G<u32>(t3 + 0x30) = *G<u32>(0x59e9cc);
    *G<u32>(t3) = 0x4d142c;
    *G<u8>(t3 + 0x34) = r2;
    *G<u32>(t3 + 0x38) = r3;
    *G<u8>(t3 + 0x3c) = t1;
    return t3;
}

// 0x27a38c: machine-generated draft
GFUNC(0x27a38c, u32, sub_27A38C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x59e98c;
}

// 0x27a398: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_27BA64, sub_31FE98, sub_31FF9C, sub_320024
EXTRA_RESULTS(0x27a398, 2)
GFUNC(0x27a398, u32, sub_27A398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t21{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t1 = *G<u32>(0x4cd850);
    *G<u32>(fr + 8) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 8) + t2) = *G<u32>(0x4cd85c);
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t4 = (u32)sub_320024(fr + 0xc, r1, 1);
    r7 = r0;
    r5 = r2;
    r8 = 0;
    r3 = 0;
    r9 = fr + 8;
    r4 = 1;
    r1 = 0;
    r14 = 0;
    r6 = t4;
    r0 = t4 & 0x80000000;
    r2 = 0;
    if (!((s32)(t4 & 0x80000000) < 0)) {
        t5 = (u32)sub_31FF9C(r9 + 4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = *G<u32>(fr + 0xc);
        r1 = 0;
        r0 = t6 & 0xfffffffe;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t5;
        if ((t6 & 0xfffffffe) != 0) {
            t7 = *G<u32>(fr + 0xc);
            if ((t7 & 1) != 0) { t8 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t7 & 1) != 0) { t10 = xr.s0; }
            t12 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t7 & 1) != 0) ? t10 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 0xc) = r8;
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r6 & 0x80000000;
        if (!((s32)(r6 & 0x80000000) < 0)) goto L_27a474;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    if (r7 == 0) { t13 = (u32)sub_27BA64(((r7 == 0) ? r6 : 0)); }
    if (r7 == 0) { t14 = xr.r1; }
    r0 = ((r7 == 0) ? t13 : ((r7 == 0) ? r6 : 0));
    r1 = ((r7 == 0) ? t14 : 0);
    r4 = 0;
L_27a474:
    if (r5 != 0) { *G<u8>(r5) = r4; }
    t15 = *G<u32>(fr + 0xc);
    t16 = *G<u32>(fr + 4);
    t17 = *G<u32>(fr + 0);
    r0 = t15 & 0xfffffffe;
    r4 = t16;
    r5 = t17;
    if ((t15 & 0xfffffffe) != 0) {
        t18 = *G<u32>(fr + 0xc);
        if ((t18 & 1) != 0) { t19 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t18 & 1) != 0) { t21 = xr.s0; }
        t23 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t18 & 1) != 0) ? t21 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 0xc) = r8;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r4, r5);
}

// 0x27a4c0: machine-generated draft
// not decompiled yet: sub_279F50, sub_2A5C4C, sub_2FF2E4
GFUNC(0x27a4c0, u32, sub_27A4C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x20);
    t3 = (u32)sub_279F50(r0, 0, r2, t1);
    t4 = (u32)sub_2FF2E4(r0 + (t3 << 1), 0x4b55d0, 0, 0);
    t5 = *G<u16>(t2);
    *G<u32>(fr + 0) = *G<u32>(((t1 == 0) ? 0x5aeb68 : 0x5aeb70));
    t7 = (u32)sub_2A5C4C(r0 + ((t3 + 1) << 1), r1 - (t3 + 1), 0x4b55c0, t5 + 0x64, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t8 = (u32)sub_2FF2E4(r0 + (((t3 + 1) + t7) << 1), 0x27a594, 0, 0);
    *G<u32>(fr + 0) = *G<u16>(t2 + 2) + 1;
    t11 = (u32)sub_2A5C4C(r0 + ((((t3 + 1) + t7) + 1) << 1), r1 - (((t3 + 1) + t7) + 1), 0x4b55b0, *G<u32>(0x5aeb78), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t13 = (u32)sub_2FF2E4((r0 + ((((t3 + 1) + t7) + 1) << 1)) + (t11 << 1), *G<u32>(0x5aeb80 + (r3 << 2)), 0, 0);
    return (*G<u32>(0x4b871c + (r3 << 2)) + t11) + (((t3 + 1) + t7) + 1);
}

// 0x27a5a8: machine-generated draft
// not decompiled yet: sub_276D3C, sub_2799DC, sub_27ACEC, sub_31C1A4, sub_3DDA78
GFUNC(0x27a5a8, u32, sub_27A5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_27a5a8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_31C1A4(r0, r1, 0x50, r3);
    cnd_27a5a8 = r3 == 0;
    r5 = r0;
    r6 = r2;
    r4 = r3;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_27a5a8)) {
        t2 = (u32)sub_27ACEC(r0);
        *G<u32>(fr + 0) = t2;
        t3 = (u32)sub_2799DC(r5, fr + 0, r4);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t4 = (u32)sub_27ACEC(r0);
        t5 = (u32)sub_3DDA78(r5, (u32)(u16)t4 + 0x64, 0, 0);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(0x5aeb80 + (r6 << 2));
    return sub_276D3C(r5, 4, ((*G<u16>(t6) == 0x2e) ? (t6 + 2) : t6), r3);
}

// 0x27a610: machine-generated draft
// not decompiled yet: sub_276D3C
GFUNC(0x27a610, u32, sub_27A610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x5aeb80 + (r1 << 2));
    return sub_276D3C(r0, 4, ((*G<u16>(t1) == 0x2e) ? (t1 + 2) : t1), r3);
}

// 0x27a630: machine-generated draft
// not decompiled yet: sub_276D3C
GFUNC(0x27a630, u32, sub_27A630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_276D3C(r0 + 4, 8, r1, r3);
}

// 0x27a640: machine-generated draft
GFUNC(0x27a640, u32, sub_27A640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x28);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 1) : t1) & 0xfffffffe) : ((r1 != 0) ? (t1 | 1) : t1));
    *G<u32>(r0 + 0x28) = t2;
    return r0;
}

// 0x27a658: machine-generated draft
// not decompiled yet: sub_27A0DC, sub_27A11C, sub_27A138, sub_27A154, sub_27A16C, sub_3DD984, sub_41C6A0, sub_41C6B4
GFUNC(0x27a658, u32, sub_27A658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t5{}, t7{}, t9{};
    bool cnd_27a6f0{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x14) = t1;
    *G<u32>(r0 + 0x18) = t2;
    *G<u32>(r0 + 0x24) = *G<u32>(r1 + 8);
    t5 = (u32)sub_27A16C(r0, *G<u8>(r1 + 0xd));
    t7 = (u32)sub_27A154(r0, *G<u8>(r1 + 0x20));
    t9 = (u32)sub_27A138(r0, *G<u8>(r1 + 0xe));
    t11 = (u32)sub_27A11C(r0, *G<u8>(r1 + 0xc));
    r6 = r1;
    r7 = r0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = 0;
    r0 = t11;
    r1 = 0;
L_27a6a8:
    t12 = (u32)sub_41C6A0(r6, r4 & 0xff);
    r5 = r4 & 0xff;
    r1 = r4 & 0xff;
    r0 = t12;
    r2 = 0;
    r14 = 0;
    if (t12 != 0) {
        t13 = (u32)sub_41C6B4(r6, r1);
        t14 = (u32)sub_27A0DC(r7, r5, t13);
        r0 = t14;
        r14 = 0;
        r2 = t13;
        r1 = r5;
        r3 = 0;
    } else {
        t15 = (u32)sub_3DD984(r7, r1);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_27a6f0 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_27a6f0) goto L_27a6a8;
    return r0;
}

// 0x27a700: machine-generated draft
// not decompiled yet: sub_278054, sub_322234
GFUNC(0x27a700, u32, sub_27A700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_322234(r0, 0x6c);
    t3 = (u32)sub_278054(r0);
    *G<u8>(r0 + 0xd) = 4;
    *G<u8>(r0 + 0x20) = 0;
    return 0;
}

// 0x27a72c: machine-generated draft
// not decompiled yet: sub_27988C, sub_27991C
GFUNC(0x27a72c, u32, sub_27A72C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_27991C(fr + 0, (*G<u32>(r0 + 0xc) << 0x15) >> 0x16);
    t4 = (u32)sub_27988C(fr + 0, (*G<u32>(r0 + 0xc) << 0xe) >> 0x19);
    return *G<u32>(fr + 0);
}

// 0x27a764: machine-generated draft
// not decompiled yet: sub_278160, sub_2789A0, sub_278C70, sub_27AE6C, sub_27AF1C, sub_316FE0, sub_3D4F68, sub_3D5B78, sub_3D9DA0, sub_3DA850
GFUNC(0x27a764, u32, sub_27A764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t2{}, t21{}, t24{}, t25{}, t27{}, t3{}, t30{}, t31{}, t32{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = r1;
    r6 = r3;
    r5 = (r0 + ((r1 + (r1 << 3)) << 3)) + 8;
    r0 = r1;
    r1 = r1 + (r1 << 3);
    if (r2 != 0) {
        t1 = (u32)sub_27AE6C(r0, 0, r2, r3, f0);
        return sub_3D9DA0(r5, r4, t1, r6);
    }
    t2 = (u32)sub_27AF1C(r0, 0, r2, r3);
    t3 = *G<u32>(r5 + 0x20);
    r0 = t3;
    r1 = r4;
    r2 = t2;
    r3 = r6;
    r14 = 0;
    r7 = r4;
    r8 = t2;
    r4 = r5;
    r5 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 0x2c);
        *G<u32>(t4 + 8) = *G<u32>(t4 + 8) + 1;
        t6 = *G<u8>(r4 + 4);
        t8 = (u32)sub_3DA850(*G<u32>(r4 + 0x2c), t6);
        t9 = (u32)sub_3D5B78(r4 + 0x2c);
        r0 = t9;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (r6 != 0) {
            t10 = *G<u32>(r4 + 0x2c);
            t11 = *G<u16>(t10 + 0x14);
            *G<u16>(t10 + 0x14) = t11 + 1;
            r0 = t10;
            r1 = t11 + 1;
        }
        t12 = (u32)sub_316FE0(r8, r1, r2, r3);
        t17 = vcall(*G<u32>(*G<u32>(r4)), 0, (t12 + 1) << 1, 0x20);
        t18 = (u32)sub_278160(t17, t12 + 1, r8, 0);
        t19 = (u32)sub_278C70(r7, t17, 0, 0);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t19;
        r6 = t17;
        if (t19 == 0) {
            t21 = (u32)sub_3D4F68(fr + 8, *G<u32>(r4));
            *G<u32>(fr + 0) = *G<u32>(r4 + 0x24);
            t24 = (u32)sub_2789A0(fr + 8, r7, r8, *G<u32>(r4 + 0x20), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t25 = (u32)(s32)*G<s8>(fr + 0x10);
            r1 = 0;
            r0 = fr + 8;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = t25;
        }
        if (r6 != 0) {
            t27 = *G<u32>(*G<u32>(r4));
            t30 = vcallx(t27, 1, r6, *G<u32>(*G<u32>(t27) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r5 != 0) {
            t31 = *G<u32>(r4 + 0x2c);
            t32 = *G<u32>(t31 + 8);
            *G<u32>(t31 + 8) = t32 - 1;
            r0 = t31;
            r1 = t32 - 1;
        }
    }
    return r5;
}

// 0x27a7c4: machine-generated draft
// not decompiled yet: sub_278160, sub_2789A0, sub_278C70, sub_316FE0, sub_3D4F68, sub_3D5B78, sub_3DA850
GFUNC(0x27a7c4, u32, sub_27A7C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t15{}, t16{}, t17{}, t19{}, t2{}, t22{}, t23{}, t25{}, t28{}, t29{}, t30{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x20);
    r4 = r0;
    r7 = r1;
    r8 = r2;
    r6 = r3;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x2c);
        *G<u32>(t2 + 8) = *G<u32>(t2 + 8) + 1;
        t4 = *G<u8>(r4 + 4);
        t6 = (u32)sub_3DA850(*G<u32>(r4 + 0x2c), t4);
        t7 = (u32)sub_3D5B78(r4 + 0x2c);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (r6 != 0) {
            t8 = *G<u32>(r4 + 0x2c);
            t9 = *G<u16>(t8 + 0x14);
            *G<u16>(t8 + 0x14) = t9 + 1;
            r0 = t8;
            r1 = t9 + 1;
        }
        t10 = (u32)sub_316FE0(r8, r1, r2, r3);
        t15 = vcall(*G<u32>(*G<u32>(r4)), 0, (t10 + 1) << 1, 0x20);
        t16 = (u32)sub_278160(t15, t10 + 1, r8, 0);
        t17 = (u32)sub_278C70(r7, t15, 0, 0);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t17;
        r6 = t15;
        if (t17 == 0) {
            t19 = (u32)sub_3D4F68(fr + 8, *G<u32>(r4));
            *G<u32>(fr + 0) = *G<u32>(r4 + 0x24);
            t22 = (u32)sub_2789A0(fr + 8, r7, r8, *G<u32>(r4 + 0x20), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t23 = (u32)(s32)*G<s8>(fr + 0x10);
            r1 = 0;
            r0 = fr + 8;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = t23;
        }
        if (r6 != 0) {
            t25 = *G<u32>(*G<u32>(r4));
            t28 = vcallx(t25, 1, r6, *G<u32>(*G<u32>(t25) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r5 != 0) {
            t29 = *G<u32>(r4 + 0x2c);
            t30 = *G<u32>(t29 + 8);
            *G<u32>(t29 + 8) = t30 - 1;
            r0 = t29;
            r1 = t30 - 1;
        }
    }
    return r5;
}

// 0x27a900: machine-generated draft
GFUNC(0x27a900, u32, sub_27A900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0x800000;
    return r0;
}

// 0x27a91c: machine-generated draft
GFUNC(0x27a91c, u32, sub_27A91C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x34);
    r1 = t1;
    r2 = t2;
    r0 = ((t2 == 0) ? 0 : r0);
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 0x40);
        t4 = *G<u32>(r0 + 8);
        t5 = *G<u16>(t3 + 0x16);
        r1 = t3 + t5;
        r0 = (t3 + t5) + (t4 << 4);
        r2 = t5;
    }
    return r0;
}

// 0x27a948: machine-generated draft
// not decompiled yet: sub_278030, sub_3DD8B4
GFUNC(0x27a948, u32, sub_27A948, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_27a958{};
    t1 = (u32)sub_278030(r0);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t1;
L_27a958:
    t2 = (u32)sub_3DD8B4((r5 + ((r4 + (r4 << 3)) << 1)) + 0x50);
    cnd_27a958 = (s32)(r4 + 1) < (s32)4;
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_27a958) goto L_27a958;
    return r0;
}

// 0x27a978: machine-generated draft
GFUNC(0x27a978, u32, sub_27A978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    return r0;
}

// 0x27a984: machine-generated draft
GFUNC(0x27a984, u32, sub_27A984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0) >> 0x12;
}

// 0x27a990: machine-generated draft
// not decompiled yet: sub_27A984, sub_27AE2C, sub_27AE5C, sub_27B044
GFUNC(0x27a990, u32, sub_27A990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{}, t7{};
    t1 = (u32)sub_27B044(r1);
    t2 = (u32)sub_27A984(r1);
    t3 = (u32)sub_27AE5C((r0 + ((t1 + (t1 << 3)) << 3)) + 8, t2);
    t6 = vcall(t3, 0, *G<u32>(*G<u32>(t3)), r2, r3);
    t7 = (u32)sub_27AE2C(t6);
    return ((t7 != 0) ? t3 : 0);
}

// 0x27a9f0: machine-generated draft
// not decompiled yet: sub_27A764
GFUNC(0x27a9f0, u32, sub_27A9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_27A764(r0, r1, 0, 0, f0);
    t2 = *G<u32>((r0 + ((r1 + (r1 << 3)) << 3)) + 0x3c);
    r3 = 0;
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r14 = 0;
    r4 = t1;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_27A764(r5, r6, 1, 0, f0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r14 = 0;
        r4 = ((r4 == 0) ? t3 : r4);
    }
    return r4;
}

// 0x27aa44: machine-generated draft
// not decompiled yet: sub_2777D0, sub_278160, sub_279D20, sub_279D98, sub_279DFC, sub_279E9C, sub_27AF1C, sub_27B964, sub_316FE0, sub_3DD298
GFUNC(0x27aa44, u32, sub_27AA44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t27{}, t28{}, t29{}, t3{}, t30{}, t7{}, t8{}, t9{};
    float t23{}, t24{}, t25{}, t26{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_27AF1C(r0, 0, r2, r3);
    t2 = (u32)sub_316FE0(t1, 0, 0, 0);
    t3 = (u32)sub_27B964();
    t7 = vcall(*G<u32>(t3), 0, (t2 + 1) << 1, 4);
    t8 = (u32)sub_278160(t7, t2 + 1, t1, 0);
    t9 = (u32)sub_316FE0(t7, 0, 0, 0);
    t10 = (u32)sub_27B964();
    *G<u32>(fr + 0) = 0x1770;
    t11 = (u32)sub_2777D0(fr + 8, t10, r0, t7, 0.0f, 0.0f, *G<u32>(fr + 0));
    t12 = *G<u8>(fr + 0xc);
    r5 = fr + 4;
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r8 = t1;
    r6 = 0;
    r9 = (t1 + (t9 << 1)) + 2;
    r10 = t7;
    r0 = t12;
    if (t12 != 0) {
        t13 = (u32)sub_279E9C(fr + 8);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
        L_27aae4:
            t14 = (u32)sub_279DFC(fr + 8);
            t15 = (u32)sub_279D98(fr + 8);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r8 = t14;
            if (t15 == r4) {
                t16 = (u32)sub_3DD298(r8, r9, 0, r3);
                r1 = 0;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t16 == 0) goto L_27ab68;
            }
            t17 = (u32)sub_279E9C(fr + 8);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) goto L_27aae4;
        }
    }
L_27ab30:
    t18 = (u32)sub_27B964();
    t19 = *G<u32>(t18);
    t22 = vcallx(t19, 1, r10, *G<u32>(*G<u32>(t19) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t26 = xr.s3;
    t25 = xr.s2;
    t24 = xr.s1;
    t23 = xr.s0;
    t27 = (u32)sub_279D20(fr + 8, 0, 0, 0, t23, t24, 0, 0, t25, t26);
    if (r6 != 0) { t28 = (u32)(s32)*G<s8>(fr + 7); }
    return ((r6 == 0) ? 0 : ((r6 != 0) ? t28 : t27));
L_27ab68:
    t29 = *G<u32>(r8 + 0x21c);
    *G<u32>(r5) = t29;
    r0 = t29;
    if (r7 != 1) {
        t30 = *G<u8>(r5);
        *G<u32>(r5) = 0;
        *G<u8>(r5) = t30;
        r0 = t30;
        r1 = 0;
    }
    r6 = 1;
    goto L_27ab30;
}

// 0x27ab94: machine-generated draft
// not decompiled yet: sub_27B270, sub_41BE40
GFUNC(0x27ab94, u32, sub_27AB94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{};
    bool cnd_27ac04{};
    t1 = (u32)sub_41BE40(r0, r1, r2, r3, f0);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r1 + 0x14);
    t4 = *G<u32>(r1 + 8);
    r4 = r1;
    r6 = r2;
    r0 = t3 - t2;
    r3 = t4;
    r12 = t3;
    r14 = 0;
    r5 = (u32)((s32)((t2 + (t1 << 3)) - t2) >> 3);
    r1 = 1 + (u32)((s32)(t3 - t2) >> 3);
    r2 = 1;
    if ((1 + (u32)((s32)(t3 - t2) >> 3)) > t4) {
        t5 = (u32)sub_27B270(r4, (u32)((s32)r0 >> 3) + 1, 0, r3, f0, f1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x14);
    t7 = *G<u32>(r4 + 0x10);
    r0 = 0;
    r1 = (u32)((s32)(t6 - t7) >> 3) - r5;
    r12 = ((((u32)((s32)(t6 - t7) >> 3) - r5) > 0) ? 0xfffffff8 : r12);
    if (((u32)((s32)(t6 - t7) >> 3) - r5) > 0) {
    L_27ac04:
        t8 = *G<u32>(r4 + 0x10);
        t9 = *G<u32>(r4 + 0x14);
        t10 = *G<float>(t8 + (r12 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3)));
        t11 = *G<float>((t8 + (r12 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3))) + 4);
        *G<float>(t8 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3)) = t10;
        *G<float>((t8 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3)) + 4) = t11;
        cnd_27ac04 = r1 > (r0 + 1);
        r2 = t8 + (r12 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3));
        r3 = t8 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3);
        r7 = r12 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3);
        f0 = t10;
        f1 = t11;
        r0 = r0 + 1;
        if (cnd_27ac04) goto L_27ac04;
    }
    *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) + 8;
    t13 = *G<u32>(r4 + 0x10);
    t14 = *G<u32>(r6);
    t15 = *G<u32>(r6 + 4);
    *G<u32>(t13 + (r5 << 3)) = t14;
    *G<u32>((t13 + (r5 << 3)) + 4) = t15;
    return t13 + (r5 << 3);
}

// 0x27ac50: machine-generated draft
GFUNC(0x27ac50, u32, sub_27AC50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = ((r1 << 0xe) >> 0xe) | ((*G<u32>(r0) >> 0x12) << 0x12);
    return r0;
}

// 0x27ac70: machine-generated draft
// not decompiled yet: sub_316C94
GFUNC(0x27ac70, u32, sub_27AC70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    r1 = t1;
    r3 = t2;
    r2 = 0x15180;
    r0 = t2;
    if ((s32)t1 >= (s32)0) {
        return sub_316C94(r0, r1, r2, 0);
    }
    t3 = r1;
    t4 = (((r0 + 0xfffeae81) < r0) ? 0 : 1);
    return sub_316C94(r0 - 0x1517f, (t3 - 0) - t4, r2, 0);
}

// 0x27acac: machine-generated draft
GFUNC(0x27acac, u32, sub_27ACAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u16>(r1);
    *G<u32>(r0 + 4) = ((t1 & 0xffff8fff) & 0xfffff01f) | (0xffe07fff & (t2 << 5));
    t4 = (0x9fffffff & ((u32)*G<u16>(r1 + 2) << 0xf)) | (((((t1 & 0xffff8fff) & 0xfffff01f) | (0xffe07fff & (t2 << 5))) & 0xe03fffff) & 0xffc07fff);
    *G<u32>(r0 + 4) = t4;
    return r0;
}

// 0x27acec: machine-generated draft
// not decompiled yet: sub_27988C, sub_27991C, sub_3DC5E0, sub_3DCEB4
GFUNC(0x27acec, u32, sub_27ACEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_3DC5E0(r0 + 4);
    t2 = (u32)sub_27988C(fr + 0, t1 - 1);
    t3 = (u32)sub_3DCEB4(r0 + 0xc);
    t4 = (u32)sub_27991C(fr + 0, t3 - 0x64);
    return *G<u32>(fr + 0);
}

// 0x27ad24: machine-generated draft
GFUNC(0x27ad24, u32, sub_27AD24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = (0x1c & (r1 << 2)) | (*G<u32>(r0 + 4) & 0xffffffe3);
    return r0;
}

// 0x27ad40: machine-generated draft
// not decompiled yet: sub_2A741C
GFUNC(0x27ad40, u32, sub_27AD40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t4{};
    bool cnd_27ad60{}, cnd_27adc4{};
    const Frame fr(32);   // 32 bytes of locals
    r2 = fr + 0;
    r12 = 4;
    r1 = 0;
L_27ad54:
    t1 = (u32)(s32)*G<s8>(r0 + r1);
    r3 = t1;
    if (t1 != 0) {
        *G<u16>(r2 + (r1 << 1)) = (u32)(s32)(s8)(((r3 - 0x61) <= 0x19) ? (r3 - 0x20) : r3);
        cnd_27ad60 = (s32)(r1 + 1) < (s32)r12;
        r4 = r2 + (r1 << 1);
        r3 = (u32)(s32)(s8)(((r3 - 0x61) <= 0x19) ? (r3 - 0x20) : r3);
        r1 = r1 + 1;
        if (cnd_27ad60) goto L_27ad54;
    }
    *G<u16>(r2 + (r1 << 1)) = 0;
    r7 = 0x5aeb80;
    r0 = 0;
    r1 = r2 + (r1 << 1);
    r6 = r2;
    r4 = 0;
L_27ad9c:
    t2 = *G<u32>(r7 + ((r4 & 0xff) << 2));
    t4 = (u32)sub_2A741C(r6, ((*G<u16>(t2) == 0x2e) ? (t2 + 2) : t2), r2, r3);
    r5 = r4 & 0xff;
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        cnd_27adc4 = (s32)(r4 + 1) < (s32)4;
        r4 = r4 + 1;
        if (cnd_27adc4) goto L_27ad9c;
        return 0;
    }
    return r5;
}

// 0x27adec: machine-generated draft
GFUNC(0x27adec, u32, sub_27ADEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = ((*G<u32>(r0) << 0xe) >> 0xe) | (r1 << 0x12);
    return r0;
}

// 0x27ae04: machine-generated draft
GFUNC(0x27ae04, u32, sub_27AE04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = (r1 & 3) | (*G<u32>(r0 + 4) & 0xfffffffc);
    return r0;
}

// 0x27ae1c: machine-generated draft
GFUNC(0x27ae1c, u32, sub_27AE1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x27ae2c: machine-generated draft
GFUNC(0x27ae2c, u32, sub_27AE2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x28) & 1;
}

// 0x27ae38: machine-generated draft
GFUNC(0x27ae38, u32, sub_27AE38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(t1 + 0x2c);
    return (t3 + *G<u16>(t3 + 0x16)) + (((t2 + (t2 << 1)) + (t2 << 4)) << 3);
}

// 0x27ae5c: machine-generated draft
GFUNC(0x27ae5c, u32, sub_27AE5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc) + ((r1 + (r1 << 1)) << 2);
}

// 0x27ae6c: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_3DC9BC
GFUNC(0x27ae6c, u32, sub_27AE6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x59e9ea);
    r4 = r0;
    r5 = 0x59e9e4;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_3DC9BC(0, 0, r2, r3, f0);
        t3 = (u32)sub_2FF2E4(0x600046, t2, 0, 0);
        t4 = (u32)sub_2A21B8(0x600046, 0x27af0c, 0, 0);
        t6 = (u32)sub_2A21B8(0x600046, *G<u32>(0x5aeb5c), 0, 0);
        t7 = (u32)sub_3DC9BC(1, 0, 0, 0, 0.0f);
        t8 = (u32)sub_2FF2E4(0x6000bc, t7, 0, 0);
        t9 = (u32)sub_2A21B8(0x6000bc, 0x27af0c, 0, 0);
        t11 = (u32)sub_2A21B8(0x6000bc, *G<u32>(0x5aeb5c), 0, 0);
        *G<u8>(r5 + 6) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x5aeb5c;
    }
    r0 = ((r4 == 0) ? 0x600046 : r0);
    if (r4 != 0) {
        r0 = ((r4 != 1) ? 0x27af18 : ((r4 == 1) ? 0x6000bc : r0));
    }
    return r0;
}

// 0x27af1c: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_3DC0A0
GFUNC(0x27af1c, u32, sub_27AF1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x59e9eb);
    r4 = r0;
    r5 = 0x59e9e4;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_3DC0A0(0, 0, r2, r3);
        t3 = (u32)sub_2FF2E4(0x600132, t2, 0, 0);
        t4 = (u32)sub_2A21B8(0x600132, 0x27afbc, 0, 0);
        t6 = (u32)sub_2A21B8(0x600132, *G<u32>(0x5aeb60), 0, 0);
        t7 = (u32)sub_3DC0A0(1, 0, 0, 0);
        t8 = (u32)sub_2FF2E4(0x6001a8, t7, 0, 0);
        t9 = (u32)sub_2A21B8(0x6001a8, 0x27afbc, 0, 0);
        t11 = (u32)sub_2A21B8(0x6001a8, *G<u32>(0x5aeb60), 0, 0);
        *G<u8>(r5 + 7) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x5aeb60;
    }
    r0 = ((r4 == 0) ? 0x600132 : r0);
    if (r4 != 0) {
        r0 = ((r4 != 1) ? 0x27afc8 : ((r4 == 1) ? 0x6001a8 : r0));
    }
    return r0;
}

// 0x27afcc: machine-generated draft
// not decompiled yet: sub_3DA860, sub_3DA86C
GFUNC(0x27afcc, u32, sub_27AFCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
        t2 = (u32)sub_3DA860(r0);
        t3 = *G<u32>(r4 + 0x10);
        *G<u32>(r4 + 0x14) = t2;
        r0 = t2;
        r14 = 0;
        r1 = t3;
        if (t3 == 0) {
            t5 = *G<u32>(*G<u32>(r4));
            t8 = vcall(t5, 0, r0, 0x20, t5);
            *G<u32>(r4 + 0x10) = t8;
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = *G<u32>(r4 + 8);
        t10 = *G<u32>(r4 + 0x10);
        return sub_3DA86C(r4 + 0x18, t10, *G<u32>(r4 + 0x14), t9);
    }
    return r0;
}

// 0x27b034: machine-generated draft
GFUNC(0x27b034, u32, sub_27B034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    return ((t1 != 0) ? 1 : t1);
}

// 0x27b044: machine-generated draft
GFUNC(0x27b044, u32, sub_27B044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) & 3;
}

// 0x27b050: machine-generated draft
// not decompiled yet: sub_27AFCC, sub_27B034, sub_27B044, sub_27B1D4, sub_3DA0C4, sub_3DA144
GFUNC(0x27b050, u32, sub_27B050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t30{}, t4{}, t5{}, t8{}, t9{};
    float t31{}, t6{}, t7{};
    bool cnd_27b0b0{}, cnd_27b0f4{};
    t1 = *G<u32>(r0 + 0xac);
    t2 = *G<u32>(r0 + 0xa8);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1 - t2;
    r1 = t2;
    if (0 < (u32)((s32)(t1 - t2) >> 3)) {
    L_27b074:
        t3 = (u32)sub_27B044(r1 + (r4 << 3));
        r0 = t3;
        r14 = 0;
        if (t3 == r6) {
            t4 = *G<u32>(r5 + 0xa8);
            t5 = *G<u32>(r5 + 0xac);
            r0 = (t4 + (r4 << 3)) + 8;
            r1 = r5 + 0x98;
            r3 = t5;
            r2 = t4 + (r4 << 3);
            r7 = (t4 + (r4 << 3)) + 8;
            r12 = t4 + (r4 << 3);
            if (t5 != ((t4 + (r4 << 3)) + 8)) {
            L_27b0b0:
                t6 = *G<float>(r0);
                t7 = *G<float>(r0 + 4);
                *G<float>(r2) = t6;
                *G<float>(r2 + 4) = t7;
                t8 = *G<u32>(r1 + 0x14);
                cnd_27b0b0 = t8 != (r0 + 8);
                f0 = t6;
                f1 = t7;
                r0 = r0 + 8;
                r3 = t8;
                r2 = r2 + 8;
                if (cnd_27b0b0) goto L_27b0b0;
            }
            t9 = *G<u32>(r1 + 0x10);
            *G<u32>(r1 + 0x14) = t9 + (((u32)((s32)(r3 - t9) >> 3) - (u32)((s32)(r7 - r12) >> 3)) << 3);
            t10 = (u32)sub_27B1D4(r1, 0, 0, r3 - t9, f0, f1);
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            r4 = r4 - 1;
        }
        t11 = *G<u32>(r5 + 0xac);
        t12 = *G<u32>(r5 + 0xa8);
        cnd_27b0f4 = (r4 + 1) < (u32)((s32)(t11 - t12) >> 3);
        r0 = t11 - t12;
        r1 = t12;
        r4 = r4 + 1;
        if (cnd_27b0f4) goto L_27b074;
    }
    if (r6 == 0) goto L_27b164;
    if (r6 == 1) {
        t13 = (u32)sub_27B034(r5 + 0x50);
        r4 = r5 + 0x50;
        r0 = t13;
        r14 = 0;
        if (t13 != 0) {
            t14 = (u32)sub_27AFCC(r4, 0, 0, 0, f0);
            t15 = *G<u32>(r4 + 0x20);
            if (t15 != 0) { t16 = *G<u32>(r4 + 0x2c); }
            if (t15 != 0) { t17 = *G<u32>(((t15 != 0) ? t16 : t15) + 8); }
            t18 = (u32)sub_3DA144(r4, 0, 0, 0, 0.0f);
            t19 = *G<u32>(r4 + 0x2c);
            *G<u32>(t19 + 8) = ((t15 != 0) ? t17 : ((t15 == 0) ? 0 : r5));
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t15 != 0) ? t17 : ((t15 == 0) ? 0 : r5));
        }
    }
L_27b160:
    return r0;
L_27b164:
    t20 = (u32)sub_27B034(r5 + 8);
    r4 = r5 + 8;
    r0 = t20;
    r14 = 0;
    if (t20 == 0) goto L_27b160;
    t21 = (u32)sub_27AFCC(r4, 0, 0, 0, f0);
    t22 = *G<u32>(r4 + 0x20);
    if (t22 != 0) { t23 = *G<u32>(r4 + 0x2c); }
    if (t22 != 0) { t24 = *G<u32>(((t22 != 0) ? t23 : t22) + 8); }
    t25 = (u32)sub_3DA144(r4, 0, 0, 0, 0.0f);
    *G<u32>(*G<u32>(r4 + 0x2c) + 8) = ((t22 != 0) ? t24 : ((t22 == 0) ? 0 : r5));
    t30 = vcall(*G<u32>(0x5b1d4c), 4);
    t31 = xr.s0;
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t31;
    r5 = ((t22 != 0) ? t24 : ((t22 == 0) ? 0 : r5));
    if (t30 == 0) goto L_27b160;
    return sub_3DA0C4(r4, 0, 0, 0, f0);
}

// 0x27b1d4: machine-generated draft
// not decompiled yet: sub_27B270, sub_27B964
GFUNC(0x27b1d4, u32, sub_27B1D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_27b224{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u32>(r0 + 8);
    r4 = r0;
    r1 = t1 - t2;
    r5 = t2;
    r2 = t4 - (u32)((s32)(t1 - t2) >> 3);
    r0 = t3;
    if ((t4 - (u32)((s32)(t1 - t2) >> 3)) >= (t3 << 1)) {
        r2 = (u32)((s32)r1 >> 3);
        if ((u32)((s32)r1 >> 3) != 0) goto L_27b260;
        t5 = *G<u32>(r4 + 0xc);
        r2 = t5;
        if (t5 > r0) goto L_27b260;
        if (r5 != 0) {
            r0 = 0;
            if (0 < (u32)((s32)r1 >> 3)) {
            L_27b224:
                cnd_27b224 = (r0 + 1) < (u32)((s32)r1 >> 3);
                r0 = r0 + 1;
                if (cnd_27b224) goto L_27b224;
            }
            t6 = (u32)sub_27B964();
            t7 = *G<u32>(t6);
            t10 = vcall(t7, 1, r5, *G<u32>(*G<u32>(t7) + 4), r3);
            *G<u32>(r4 + 0x14) = 0;
            *G<u32>(r4 + 0x10) = 0;
            *G<u32>(r4 + 8) = 0;
            r0 = 0;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
L_27b260:
    t11 = (u32)sub_27B270(r4, (u32)((s32)r1 >> 3), 0, r3, f0, f1);
    return t11;
}

// 0x27b270: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x27b270, u32, sub_27B270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t15{}, t16{};
    bool cnd_27b270{}, cnd_27b304{}, cnd_27b348{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(r0 + 8);
    if (t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) { t4 = *G<u32>(r0 + 0x10); }
    t5 = ((t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) ? t4 : t3);
    t6 = ((t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) ? (t5 + (r1 << 3)) : t5);
    cnd_27b270 = t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1));
    r4 = r0;
    r7 = r1;
    r5 = (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1));
    r1 = t1;
    r0 = t6;
    if (!(cnd_27b270)) {
        r8 = 0;
        r6 = 0;
        if (r5 != 0) {
            t7 = (u32)sub_27B964();
            t11 = vcall(*G<u32>(t7), 0, r5 << 3, 0x20);
            t12 = *G<u32>(r4 + 0x14);
            t13 = *G<u32>(r4 + 0x10);
            r0 = t12 - t13;
            r14 = 0;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r8 = t11;
            r6 = (((u32)((s32)(t12 - t13) >> 3) > r7) ? r7 : (u32)((s32)(t12 - t13) >> 3));
            if ((((u32)((s32)(t12 - t13) >> 3) > r7) ? r7 : (u32)((s32)(t12 - t13) >> 3)) != 0) {
                r2 = r8;
                r1 = r6;
                r0 = 0;
            L_27b304:
                t14 = *G<u32>(r4 + 0x10);
                t15 = *G<float>(t14 + (r0 << 3));
                t16 = *G<float>((t14 + (r0 << 3)) + 4);
                *G<float>(r2) = t15;
                *G<float>(r2 + 4) = t16;
                cnd_27b304 = r1 != 1;
                r12 = t14 + (r0 << 3);
                r3 = r2;
                r1 = r1 - 1;
                f0 = t15;
                f1 = t16;
                r2 = r2 + 8;
                r0 = r0 + 1;
                if (cnd_27b304) goto L_27b304;
            }
        }
        t17 = *G<u32>(r4 + 0x10);
        r7 = t17;
        if (t17 != 0) {
            t18 = *G<u32>(r4 + 0x14);
            r0 = 0;
            r1 = t18 - r7;
            if (0 < (u32)((s32)(t18 - r7) >> 3)) {
            L_27b348:
                cnd_27b348 = (r0 + 1) < (u32)((s32)r1 >> 3);
                r0 = r0 + 1;
                if (cnd_27b348) goto L_27b348;
            }
            t19 = (u32)sub_27B964();
            t20 = *G<u32>(t19);
            t23 = vcall(t20, 1, r7, *G<u32>(*G<u32>(t20) + 4), r3);
            *G<u32>(r4 + 0x14) = 0;
            *G<u32>(r4 + 0x10) = 0;
            *G<u32>(r4 + 8) = 0;
            r0 = 0;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0x10) = r8;
        r0 = r8 + (r6 << 3);
    }
    *G<u32>(r4 + 0x14) = r0;
    return r0;
}

// 0x27b394: machine-generated draft
// not decompiled yet: sub_27A9F0, sub_27AA44, sub_27B034, sub_27B050
GFUNC(0x27b394, u32, sub_27B394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_27B034((r0 + ((r1 + (r1 << 3)) << 3)) + 8);
    r4 = r1;
    r5 = r0;
    r6 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_27B050(r5, r4, 0, 0, f0, f1);
        t3 = (u32)sub_27AA44(r4, 0, 0, 0);
        r1 = 0;
        r0 = ((t3 != 0) ? 0xd : t3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) goto L_27b400;
        t4 = (u32)sub_27A9F0(r5, r4, 0, 0, f0);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t4;
        if (t4 != 0) goto L_27b400;
        *G<u8>((r5 + r4) + 6) = 0;
        r1 = r5 + r4;
        r0 = 0;
    }
    r0 = r6;
L_27b400:
    return r0;
}

// 0x27b404: machine-generated draft
// not decompiled yet: sub_27AB94, sub_27AC50, sub_27AC70, sub_27ACAC, sub_27ACEC, sub_27AD24, sub_27AD40, sub_27ADEC, sub_27AE04, sub_27AE1C, sub_27AE2C, sub_27AE38, sub_27AE5C, sub_27AE6C, sub_27AF1C, sub_27AFCC, sub_27B034, sub_27B050, sub_3D68A8, sub_3D9BC4, sub_3D9EE8, sub_3DA5A4, sub_3DC8D0
GFUNC(0x27b404, u32, sub_27B404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_27b5f8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r0 + 5) = 0;
    t1 = (u32)sub_27B034((r0 + ((r1 + (r1 << 3)) << 3)) + 8);
    r6 = r0;
    r5 = r1;
    r4 = r0 + ((r1 + (r1 << 3)) << 3);
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_27B034(r4 + 8);
        if (t2 != 0) { t3 = *G<u8>((r6 + r5) + 6); }
        t4 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? 0xffffffff : ((t2 != 0) ? t3 : t2));
        r0 = t4;
        r14 = 0;
        r7 = r6 + r5;
        if (!((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0))) {
            t5 = (u32)sub_27B050(r6, r5, 0, 0, f0, f1);
            t6 = (u32)sub_27AF1C(r5, 0, 0, 0);
            t7 = (u32)sub_3D9EE8(r4 + 8, r5, t6, 0, 0.0f, 0.0f);
            t8 = (u32)sub_27AFCC(r4 + 8, 0, 0, 0, 0.0f);
            t9 = *G<u32>(r4 + 0x3c);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = ((t9 != 0) ? (r4 + 8) : (r4 + 8));
            r8 = t7;
            r10 = 1;
            if (t9 != 0) {
                t10 = (u32)sub_27AE6C(r5, 0, r2, r3, f0);
                t11 = (u32)sub_3D9BC4(r9, r5, t10, 0, 0.0f, 0.0f);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = ((t11 != 0) ? t11 : r8);
                if (t11 != 0) goto L_27b4c8;
            }
            if (r8 == 0) goto L_27b4e8;
        L_27b4c8:
            t12 = (u32)sub_3DC8D0(r5);
            if (t12 != 0) { *G<u8>(r7 + 6) = r10; }
            r0 = ((t12 == 0) ? r8 : ((t12 != 0) ? 0xffffffff : t12));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_27b4e0:
        return r0;
    L_27b4e8:
        t13 = *G<u32>(r4 + 0x3c);
        r0 = t13;
        if (t13 != 0) {
            t14 = (u32)sub_3D68A8(r6, r5, 0, 0, f0);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 != 0) {
                if (r0 == 0xb) { *G<u8>(r7 + 6) = r10; }
                if (r0 == 0xb) goto L_27b4e0;
                return r0;
            }
        }
        t15 = *G<u32>(r4 + 0x10);
        r8 = r6;
        r10 = r6 + 0x98;
        r7 = r4 + 8;
        r9 = r5;
        r6 = t15;
        r4 = 0;
        if ((s32)t15 > (s32)0) {
        L_27b540:
            t16 = (u32)sub_27AE5C(r7, r4);
            t17 = (u32)sub_27AE38(t16);
            t18 = (u32)sub_27AE2C(t17);
            r1 = 0;
            r0 = t18;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = t17;
            if (t18 != 0) {
                t19 = (u32)sub_27AE1C(fr + 0);
                t20 = (u32)sub_3DA5A4(fr + 0);
                t21 = (u32)sub_27AE04(fr + 0, r9);
                t22 = (u32)sub_27ADEC(fr + 0, r4);
                t23 = (u32)sub_27AD40(r5);
                t24 = (u32)sub_27AD24(fr + 0, t23);
                t25 = (u32)sub_27ACEC(r5);
                *G<u32>(fr + 8) = t25;
                t26 = (u32)sub_27ACAC(fr + 0, fr + 8);
                t27 = (u32)sub_27AC70(r5 + 0x14);
                t28 = (u32)sub_27AC50(fr + 0, t27);
                t29 = (u32)sub_27AB94(r8, r10, fr + 0, 0, 0.0f);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
            cnd_27b5f8 = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_27b5f8) goto L_27b540;
        }
    }
    return 0;
}

// 0x27b610: machine-generated draft
GFUNC(0x27b610, u32, sub_27B610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 0;
    return r0;
}

// 0x27b61c: machine-generated draft
GFUNC(0x27b61c, u32, sub_27B61C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_27b65c{}, cnd_27b67c{}, cnd_27b6c0{}, cnd_27b6c8{};
    *G<u32>(r0) = 0x4d134c;
    *G<u8>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    t1 = *G<u8>(0x5b1acc);
    r7 = 0;
    r9 = 1;
    r3 = t1;
    r8 = 0x5b1acc;
    if (t1 == 0) {
        r10 = 0x6091ac;
        r5 = 0;
        r6 = r9 + 0xa000;
    L_27b654:
        r3 = r5;
        r4 = 4;
    L_27b65c:
        t2 = (((r3 & 1) == 0) ? (r3 >> 1) : (((r3 & 1) != 0) ? (r6 ^ (r3 >> 1)) : r12));
        t3 = (((t2 & 1) == 0) ? (t2 >> 1) : (((t2 & 1) != 0) ? (r6 ^ (t2 >> 1)) : r3));
        cnd_27b65c = r4 != 1;
        r12 = t2;
        r3 = t3;
        r4 = r4 - 1;
        if (cnd_27b65c) goto L_27b65c;
        *G<u16>(r10 + (r5 << 1)) = r3;
        cnd_27b67c = (r5 + 1) < 0x100;
        r12 = r10 + (r5 << 1);
        r5 = r5 + 1;
        if (cnd_27b67c) goto L_27b654;
        *G<u8>(r8) = r9;
    }
    *G<u16>(r0 + 6) = r7;
    *G<u8>(r0 + 4) = r9;
    r3 = 0x6091ac;
    if (r2 != 0) {
        r1 = r1 - 1;
        if ((r2 & 1) != 0) {
            t4 = *G<u8>(r1 + 1);
            t5 = *G<u16>(r3 + (t4 << 1));
            r12 = r3 + (t4 << 1);
            r1 = r1 + 1;
            r7 = t5;
        }
        cnd_27b6c0 = (r2 >> 1) == 0;
        r2 = r2 >> 1;
        if (!(cnd_27b6c0)) {
        L_27b6c8:
            t6 = *G<u8>(r1 + 1);
            t7 = *G<u8>(r1 + 2);
            t8 = *G<u16>(r3 + (((t6 ^ r7) & 0xff) << 1));
            t9 = *G<u16>(r3 + (((t7 ^ (t8 ^ (r7 >> 8))) & 0xff) << 1));
            cnd_27b6c8 = r2 != 1;
            r12 = t8 ^ (r7 >> 8);
            r4 = t9;
            r1 = r1 + 2;
            r2 = r2 - 1;
            r7 = t9 ^ ((t8 ^ (r7 >> 8)) >> 8);
            if (cnd_27b6c8) goto L_27b6c8;
        }
    }
    *G<u16>(r0 + 6) = r7;
    return r0;
}

// 0x27b718: machine-generated draft
// not decompiled yet: sub_3D9300, sub_3DA7BC
GFUNC(0x27b718, u32, sub_27B718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t5{}, t6{}, t8{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0) = 0x31534433;
    *G<u32>(r0 + 0x3c) = 0;
    *G<float>(r0 + 0x28) = 0.0f;
    t1 = (u32)sub_3D9300(r0 + 8);
    t2 = (u32)sub_3DA7BC(fr + 0, 0);
    *G<u32>(r0 + 4) = *G<u8>(fr + 0xc);
    *G<u16>(r0 + 0x14) = *G<u8>(fr + 0xd);
    t5 = *G<u8>(fr + 0x20);
    t6 = *G<u32>(r0 + 0x30);
    *G<u32>(r0 + 0x30) = (0xf80 & (t5 << 7)) | (t6 & 0xfffff07f);
    t8 = ((((0xf80 & (t5 << 7)) | (t6 & 0xfffff07f)) & 0xf00fffff) & 0xfff00fff) | ((u32)*G<u8>(fr + 0xe) << 0xc);
    *G<u32>(r0 + 0x30) = t8;
    return t8;
}

// 0x27b7d8: machine-generated draft
// not decompiled yet: sub_278F54, sub_2A89E4
GFUNC(0x27b7d8, u32, sub_27B7D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2A89E4(fr + 0xc, r1);
    t2 = (u32)(s32)*G<s8>(fr + 0x15);
    t3 = (u32)(s32)*G<s8>(fr + 0x14);
    t4 = (u32)(s32)*G<s8>(fr + 0x13);
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t2;
    t5 = (u32)(s32)*G<s8>(fr + 0x11);
    t6 = (u32)(s32)*G<s8>(fr + 0x10);
    t8 = (u32)sub_278F54(r0, *G<u32>(fr + 0xc), t6, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return t8;
}

// 0x27b818: machine-generated draft
// not decompiled yet: sub_27B858
GFUNC(0x27b818, u32, sub_27B818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x64);
    r4 = r0;
    r0 = r0 + 8;
    if (t1 != 0) {
        t2 = (u32)sub_27B858(r0);
        t3 = *G<u32>(r4 + 0x64);
        return lsrr(((t2 + lslr(1, t3)) - 1), t3);
    }
    t4 = *G<u8>(r0 + 4);
    r1 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        t6 = *G<u8>(t5 + 0x44);
        if (t6 == 0) { t7 = *G<u16>(t5 + 0x1a); }
        r0 = ((t6 == 0) ? t7 : t5);
        r1 = t6;
        if (t6 == 0) goto L_27b87c;
    }
    r0 = 0;
L_27b87c:
    return r0;
}

// 0x27b858: machine-generated draft
GFUNC(0x27b858, u32, sub_27B858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u8>(t2 + 0x44);
        if (t3 == 0) { t4 = *G<u16>(t2 + 0x1a); }
        r0 = ((t3 == 0) ? t4 : t2);
        r1 = t3;
        if (t3 == 0) goto L_27b87c;
    }
    r0 = 0;
L_27b87c:
    return r0;
}

// 0x27b880: machine-generated draft
// not decompiled yet: sub_27B8C0
GFUNC(0x27b880, u32, sub_27B880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x64);
    r4 = r0;
    r0 = r0 + 8;
    if (t1 != 0) {
        t2 = (u32)sub_27B8C0(r0);
        t3 = *G<u32>(r4 + 0x64);
        return lsrr(((t2 + lslr(1, t3)) - 1), t3);
    }
    t4 = *G<u8>(r0 + 4);
    r1 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        t6 = *G<u8>(t5 + 0x44);
        if (t6 == 0) { t7 = *G<u16>(t5 + 0x18); }
        r0 = ((t6 == 0) ? t7 : t5);
        r1 = t6;
        if (t6 == 0) goto L_27b8e4;
    }
    r0 = 0;
L_27b8e4:
    return r0;
}

// 0x27b8c0: machine-generated draft
GFUNC(0x27b8c0, u32, sub_27B8C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u8>(t2 + 0x44);
        if (t3 == 0) { t4 = *G<u16>(t2 + 0x18); }
        r0 = ((t3 == 0) ? t4 : t2);
        r1 = t3;
        if (t3 == 0) goto L_27b8e4;
    }
    r0 = 0;
L_27b8e4:
    return r0;
}

// 0x27b8e8: machine-generated draft
// not decompiled yet: sub_28FBAC, sub_290C84
GFUNC(0x27b8e8, u32, sub_27B8E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r12 = r3;
    r0 = ((t1 == 0) ? 0 : r0);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        *G<u32>(fr + 0x18) = r0 + 8;
        *G<u32>(fr + 0x14) = 1;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = r12;
        *G<u32>(fr + 0) = r2;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t3 = (u32)sub_290C84(t2, 0, 0, r1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r5 = t2;
        r0 = t3;
        r4 = t3;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_28FBAC(r5, 0, 0, 0, f0);
            t5 = *G<u8>(r5 + 0x44);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t5 != 0) ? 0 : r4);
        }
        r0 = r4;
    }
    return r0;
}

// 0x27b964: machine-generated draft
GFUNC(0x27b964, u32, sub_27B964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x59e988;
}

// 0x27b970: machine-generated draft
// not decompiled yet: sub_27BA44, sub_27BA64, sub_330054
GFUNC(0x27b970, u32, sub_27B970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_27BA44(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_330054(r1);
    r5 = r0;
    r4 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2 & 0x80000000;
    if (((s32)(t2 & 0x80000000) < 0)) {
        if (r5 == 0) { t3 = (u32)sub_27BA64(((r5 == 0) ? r4 : r0)); }
        if (r5 == 0) { t4 = xr.r1; }
        r0 = (r4 & 0x3fc00) >> 0xa;
        r1 = ((r5 == 0) ? t4 : r1);
        if (((r4 & 0x3fc00) >> 0xa) == 0x11) {
            r1 = (r4 << 0x16) >> 0x16;
            if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x104) {
                r0 = (((s32)r1 < (s32)0x118) ? 9 : r0);
                if ((s32)r1 < (s32)0x118) goto L_27ba38;
            }
        }
        if (r0 == 0x11) {
            r1 = (r4 << 0x16) >> 0x16;
            if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x82) {
                r0 = (((s32)r1 <= (s32)0xb3) ? 8 : r0);
                if ((s32)r1 <= (s32)0xb3) goto L_27ba38;
            }
        }
        if (r0 == 0x11) {
            r1 = (r4 << 0x16) >> 0x16;
            if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x118) {
                r0 = (((s32)r1 < (s32)0x154) ? 0xe : r0);
                if ((s32)r1 < (s32)0x154) goto L_27ba38;
            }
        }
        if (r0 == 0x11) {
            r0 = (r4 << 0x16) >> 0x16;
            if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x64) {
                if ((s32)r0 <= (s32)0xb3) goto L_27ba3c;
            }
        }
        r0 = 5;
    L_27ba38:
        return r0;
    }
L_27ba3c:
    return 0;
}

// 0x27ba44: machine-generated draft
// not decompiled yet: sub_12F5F8
GFUNC(0x27ba44, u32, sub_27BA44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    if (*G<u32>(0x541250) == 0) { t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
    return *G<u32>(0x541250);
}

// 0x27ba64: machine-generated draft
// not decompiled yet: sub_31FFF4
EXTRA_RESULTS(0x27ba64, 2)
GFUNC(0x27ba64, u32, sub_27BA64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{};
    r1 = r0 & 0x80000000;
    r4 = r0;
    if (((s32)(r0 & 0x80000000) < 0)) {
        r1 = (r4 & 0x3fc00) >> 0xa;
        r0 = (r4 << 0x16) >> 0x16;
        if (((r4 & 0x3fc00) >> 0xa) == 0x11) {
            if ((s32)r0 >= (s32)0x64) {
                if ((s32)r0 <= (s32)0xb3) goto L_27badc;
            }
        }
        if (r1 == 0x11) {
            if ((s32)r0 >= (s32)0xb4) {
                if ((s32)r0 <= (s32)0xc7) goto L_27badc;
            }
        }
        if (r1 == 0x11) {
            if ((s32)r0 >= (s32)0xc8) {
                if ((s32)r0 <= (s32)0xdb) goto L_27badc;
            }
        }
        if ((r4 >> 0x1f) != 0) { t1 = (u32)sub_31FFF4(r4, 0x27bad8); }
        r0 = (((r4 >> 0x1f) != 0) ? t1 : r4);
        r1 = 0x27bad8;
        r2 = r4 >> 0x1f;
    }
L_27badc:
    return (xr.r1 = r1, r4);
}

// 0x27bae4: machine-generated draft
GFUNC(0x27bae4, u32, sub_27BAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_27baf4{};
    t1 = *G<u8>(r0 + 0x11f);
    r0 = t1;
    if (!((t1 == 2) || (t1 == 5))) {
        cnd_27baf4 = (r0 != 3) && (r0 != 4);
        r0 = (((r0 != 3) && (r0 != 4)) ? 0 : r0);
        if (cnd_27baf4) goto L_27bb08;
    }
    r0 = 1;
L_27bb08:
    return r0;
}

// 0x27bb0c: machine-generated draft
GFUNC(0x27bb0c, u32, sub_27BB0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    u64 t2{};
    bool cnd_27bb40{};
    t1 = *G<u8>(r0 + 0x85);
    r2 = t1;
    if (t1 == 0) goto L_27bb40;
L_27bb18:
    t2 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r1;
    t3 = (0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) << 3);
    return *G<u32>((r0 + ((r1 + (t3 << 1)) << 2)) + 0x20);
L_27bb40:
    if ((s32)r1 < (s32)8) { t5 = *G<u32>(r0 + (r1 << 2)); }
    cnd_27bb40 = (s32)r1 >= (s32)8;
    r0 = (((s32)r1 < (s32)8) ? t5 : r0);
    r1 = (((s32)r1 >= (s32)8) ? (r1 - 8) : r1);
    if (cnd_27bb40) goto L_27bb18;
    return r0;
}

// 0x27bb58: machine-generated draft
GFUNC(0x27bb58, u32, sub_27BB58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    u64 t2{};
    bool cnd_27bb8c{};
    t1 = *G<u8>(r0 + 0x85);
    r2 = r0;
    r0 = r1;
    r1 = t1;
    if (t1 == 0) goto L_27bb8c;
L_27bb6c:
    t2 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r0;
    t3 = (0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) << 3);
    return r0 + (t3 << 1);
L_27bb8c:
    cnd_27bb8c = (s32)r0 >= (s32)8;
    r1 = r0;
    r0 = (((s32)r0 >= (s32)8) ? (r0 - 8) : r0);
    if (cnd_27bb8c) goto L_27bb6c;
    return r0;
}

// 0x27bba4: machine-generated draft
// not decompiled yet: sub_27BB58, sub_31B9F4
GFUNC(0x27bba4, u32, sub_27BBA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t4{}, t5{};
    u64 t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r1 + 0x85);
    r3 = r0;
    f1 = -480.0f;
    f3 = 0.10000000149011612f;
    f0 = 0.0f;
    f2 = 120.0f;
    r0 = r1;
    r1 = r2;
    r2 = t1;
    if (t1 == 0) {
        if ((s32)r1 < (s32)8) {
            *G<float>(fr + 0xc) = f1;
            *G<float>(fr + 0x10) = f3;
            *G<float>(fr + 0x14) = f0;
            *G<float>(fr + 0) = f2 * (float)(s32)r1;
            *G<float>(fr + 4) = f0 * (float)(s32)r1;
            *G<float>(fr + 8) = f0 * (float)(s32)r1;
            f1 = (float)(s32)r1;
            r0 = fr + 0xc;
            r2 = r3;
            f2 = f2 * (float)(s32)r1;
            f0 = f0 * (float)(s32)r1;
            r1 = fr + 0;
            goto L_27bc74;
        }
    }
    t2 = (u32)sub_27BB58(r0, r1);
    *G<float>(fr + 0xc) = f1;
    *G<float>(fr + 0x10) = f3;
    t3 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)t2;
    *G<float>(fr + 0x14) = f0;
    t4 = ((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) - (((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 2);
    *G<float>(fr + 0) = (float)(s32)(t2 + (t4 << 1)) * f2;
    *G<float>(fr + 4) = f0;
    *G<float>(fr + 8) = (float)(s32)((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) * 240.0f;
    r0 = fr + 0xc;
    r1 = fr + 0;
    r2 = r3;
    r14 = 0;
    f1 = (float)(s32)((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) * 240.0f;
    r12 = fr + 4;
    f3 = (float)(s32)(t2 + (t4 << 1));
    f4 = u2f((t2 + (t4 << 1)));
    f5 = (float)(s32)((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f));
    f2 = (float)(s32)(t2 + (t4 << 1)) * f2;
    r3 = t4;
L_27bc74:
    t5 = (u32)sub_31B9F4(r0, r1, r2);
    return t5;
}

// 0x27bc98: machine-generated draft
// not decompiled yet: sub_27C0E8, sub_2F22AC, sub_2FF170, sub_320DD4
GFUNC(0x27bc98, u32, sub_27BC98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t3{}, t4{}, t6{}, t7{};
    float t22{}, t27{}, t28{}, t29{}, t30{}, t8{};
    bool cnd_27bd68{}, cnd_27bd94{};
    r4 = 0;
    r5 = r0;
    r6 = 0x530640;
    r8 = 0x540898;
    r7 = 0;
L_27bcb0:
    t2 = (u32)sub_2F22AC(0, r4);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + (r4 << 2));
        r0 = t3;
        if (t3 == 0) goto L_27bcf8;
        goto L_27bd34;
    }
    t4 = *G<u32>(r5 + (r4 << 2));
    r1 = t4;
    if (t4 != 0) {
        t6 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = xr.r1;
        t8 = xr.s1;
        *G<u32>(r5 + (r4 << 2)) = r7;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t8;
    }
L_27bcf8:
    t10 = (u32)sub_2F22AC(0, r4);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        t11 = (u32)sub_27C0E8(r5, r4, r5 + (r4 << 2));
        r2 = 0;
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
        goto L_27bd68;
    }
L_27bd34:
    t13 = (u32)sub_2F22AC(0, r4);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = *G<u32>(r5 + (r4 << 2));
        t17 = vcall(t14, 3, 1, *G<u32>(*G<u32>(t14) + 0xc), r3);
        t30 = xr.s3;
        t29 = xr.s2;
        t28 = xr.s1;
        t27 = xr.s0;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t27;
        f1 = t28;
        f2 = t29;
        f3 = t30;
    }
L_27bd68:
    cnd_27bd68 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_27bd68) goto L_27bcb0;
    r4 = 0;
L_27bd78:
    t18 = *G<u32>((r5 + (r4 << 2)) + 0x20);
    r6 = r5 + (r4 << 2);
    r1 = t18;
    if (t18 != 0) {
        t20 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t21 = xr.r1;
        t22 = xr.s1;
        *G<u32>(r6 + 0x20) = r7;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t22;
    }
    cnd_27bd94 = (s32)(r4 + 1) < (s32)0x12;
    r4 = r4 + 1;
    if (cnd_27bd94) goto L_27bd78;
    t23 = *G<u32>(r5 + 0x90);
    r0 = t23;
    r4 = ((t23 != 0) ? 0x5408e8 : r4);
    if (t23 != 0) {
    L_27bdb0:
        t25 = (u32)sub_320DD4(*G<u32>(r4));
        t26 = *G<u32>(r5 + 0x90);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 != 0) goto L_27bdb0;
    }
    *G<u8>(r5 + 0x84) = 1;
    return 1;
}

// 0x27bddc: machine-generated draft
// not decompiled yet: sub_27BC98, sub_27C0E8, sub_2F22AC, sub_2FF170, sub_320DD4
GFUNC(0x27bddc, u32, sub_27BDDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t29{}, t31{}, t33{}, t35{}, t36{}, t38{}, t39{}, t41{}, t43{}, t44{}, t5{}, t6{}, t8{}, t9{};
    u64 t15{}, t18{}, t23{}, t7{};
    float t14{}, t40{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{};
    bool cnd_27be2c{}, cnd_27bea0{}, cnd_27bf3c{}, cnd_27bf60{}, cnd_27bfb0{}, cnd_27bfcc{}, cnd_27c090{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x85);
    r2 = t1;
    if (t1 == 0) {
        if ((s32)r1 < (s32)8) {
            return sub_27BC98(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        }
    }
    r4 = r0;
    r7 = r1;
    r5 = 0;
L_27be10:
    t2 = *G<u32>(r4 + (r5 << 2));
    r0 = t2;
    if (t2 != 0) {
        t5 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t48 = xr.s3;
        t47 = xr.s2;
        t46 = xr.s1;
        t45 = xr.s0;
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        f0 = t45;
        f1 = t46;
        f2 = t47;
        f3 = t48;
    }
    cnd_27be2c = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_27be2c) goto L_27be10;
    t6 = (u32)(s32)*G<s8>(r4 + 0x85);
    r0 = t6;
    r1 = r7;
    if (t6 == 0) goto L_27bf14;
L_27be48:
    t7 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r1;
    r2 = (u32)((s32)(u32)(t7 >> 32) >> 2);
    r1 = (u32)(t7 >> 32);
    r10 = (u32)((s32)(u32)(t7 >> 32) >> 2) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f);
L_27be58:
    t8 = *G<u32>(r4 + 0x80);
    t9 = ((r0 != 0) ? ((8 + ((r10 + (r10 << 3)) << 1)) - 8) : (8 + ((r10 + (r10 << 3)) << 1)));
    r2 = r10 + (r10 << 3);
    r0 = t8;
    r1 = 8;
    r8 = t9;
    r11 = 0x540898;
    r9 = 0;
    r5 = ((t8 != r10) ? 0 : r5);
    if (t8 != r10) {
    L_27be84:
        t10 = *G<u32>((r4 + (r5 << 2)) + 0x20);
        r6 = r4 + (r5 << 2);
        r1 = t10;
        if (t10 != 0) {
            t12 = (u32)sub_2FF170(*G<u32>(r11), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t13 = xr.r1;
            t14 = xr.s1;
            *G<u32>(r6 + 0x20) = r9;
            r0 = t12;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t14;
        }
        cnd_27bea0 = (s32)(r5 + 1) < (s32)0x12;
        r5 = r5 + 1;
        if (cnd_27bea0) goto L_27be84;
    }
    t15 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r7 - 8);
    *G<u32>(fr + 0) = (u32)((s32)(r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) >> 3);
    *G<u32>(fr + 4) = (u32)(t15 >> 32) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
    t16 = ((u32)(t15 >> 32) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) - (((u32)(t15 >> 32) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) << 2);
    r2 = (u32)(t15 >> 32);
    r0 = r7 - 8;
    r1 = t16;
    r5 = 0;
    r3 = (u32)t15;
    r9 = (r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r11 = (r7 - 8) + (t16 << 1);
L_27bee0:
    t17 = (u32)(s32)*G<s8>(r4 + 0x85);
    r2 = t17;
    r6 = r5 + r8;
    r1 = ((t17 != 0) ? (r7 - r9) : r1);
    if (t17 == 0) goto L_27bf2c;
L_27bef4:
    r0 = r6;
    if (r2 == 0) goto L_27bf3c;
    r2 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r0 = r6 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    goto L_27bf60;
L_27bf14:
    r2 = r1;
    r10 = (((s32)r7 < (s32)8) ? 0xffffffff : r10);
    r1 = (((s32)r7 >= (s32)8) ? (r1 - 8) : r1);
    if ((s32)r7 < (s32)8) goto L_27be58;
    goto L_27be48;
L_27bf2c:
    r1 = (((s32)r7 >= (s32)8) ? r11 : (((s32)r7 < (s32)8) ? 0xffffff9c : r1));
    goto L_27bef4;
L_27bf3c:
    cnd_27bf3c = (s32)r0 < (s32)8;
    r0 = (((s32)r0 < (s32)8) ? 0xffffff9c : r0);
    if (!(cnd_27bf3c)) {
        t18 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r6 - 8);
        t19 = ((u32)(t18 >> 32) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f)) - (((u32)(t18 >> 32) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f)) << 2);
        r2 = t19;
        r0 = (r6 - 8) + (t19 << 1);
        r3 = (u32)t18;
    }
L_27bf60:
    cnd_27bf60 = (s32)(((s32)(r1 - r0) <= (s32)0) ? (0 - (r1 - r0)) : (r1 - r0)) > (s32)1;
    r0 = (((s32)(r1 - r0) <= (s32)0) ? (0 - (r1 - r0)) : (r1 - r0));
    if (!(cnd_27bf60)) {
        t20 = (u32)(s32)*G<s8>(r4 + 0x85);
        if (t20 != 0) { t21 = *G<u32>(fr + 0); }
        r2 = t20;
        r1 = ((t20 != 0) ? t21 : r1);
        if (t20 == 0) goto L_27bfa0;
    L_27bf84:
        r0 = r6;
        if (r2 == 0) goto L_27bfb0;
        r2 = (u32)((s32)r0 >> 0x1f);
        r0 = (u32)((s32)(r6 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
        goto L_27bfcc;
    L_27bfa0:
        if ((s32)r7 >= (s32)8) { t22 = *G<u32>(fr + 4); }
        r1 = (((s32)r7 < (s32)8) ? 0xffffff9c : (((s32)r7 >= (s32)8) ? t22 : r1));
        goto L_27bf84;
    L_27bfb0:
        cnd_27bfb0 = (s32)r0 < (s32)8;
        r0 = (((s32)r0 < (s32)8) ? 0xffffff9c : r0);
        if (!(cnd_27bfb0)) {
            t23 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r6 - 8);
            r2 = (u32)t23;
            r0 = (u32)(t23 >> 32) - (u32)((s32)(u32)(t23 >> 32) >> 0x1f);
        }
    L_27bfcc:
        cnd_27bfcc = ((s32)r1 < (s32)r0) || ((s32)(((s32)r1 >= (s32)r0) ? (r0 + 2) : r0) < (s32)r1);
        r0 = (((s32)r1 >= (s32)r0) ? (r0 + 2) : r0);
        if (!(cnd_27bfcc)) {
            *G<u32>(fr + 8) = r4 + (r5 << 2);
            t24 = *G<u32>((r4 + (r5 << 2)) + 0x20);
            r0 = t24;
            if (t24 != 0) {
                *G<u32>(fr + 8) = r0;
                t26 = (u32)sub_2F22AC(0, r6);
                t29 = *G<u32>(*G<u32>(*G<u32>(fr + 8)) + 0xc);
                t31 = fcallx(t29, *G<u32>(fr + 8), t26, t29, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t52 = xr.s3;
                t51 = xr.s2;
                t50 = xr.s1;
                t49 = xr.s0;
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t49;
                f1 = t50;
                f2 = t51;
                f3 = t52;
                goto L_27c090;
            }
            t33 = (u32)sub_2F22AC(0, r6);
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t33 == 0) goto L_27c090;
            t35 = (u32)sub_27C0E8(r4, r6, *G<u32>(fr + 8) + 0x20);
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_27c090;
        }
    }
    t36 = *G<u32>((r4 + (r5 << 2)) + 0x20);
    r6 = r4 + (r5 << 2);
    r1 = t36;
    if (t36 != 0) {
        t38 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t39 = xr.r1;
        t40 = xr.s1;
        *G<u32>(r6 + 0x20) = 0;
        r0 = 0;
        r1 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t40;
    }
L_27c090:
    cnd_27c090 = (s32)(r5 + 1) < (s32)0x12;
    r5 = r5 + 1;
    if (cnd_27c090) goto L_27bee0;
    t41 = *G<u32>(r4 + 0x90);
    r0 = t41;
    r5 = ((t41 != 0) ? 0x5408e8 : r5);
    if (t41 != 0) {
    L_27c0ac:
        t43 = (u32)sub_320DD4(*G<u32>(r5));
        t44 = *G<u32>(r4 + 0x90);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t44 != 0) goto L_27c0ac;
    }
    *G<u32>(r4 + 0x80) = r10;
    *G<u8>(r4 + 0x84) = 0;
    return 0;
}

// 0x27bdfc: machine-generated draft
// not decompiled yet: sub_27C0E8, sub_2F22AC, sub_2FF170, sub_320DD4
GFUNC(0x27bdfc, u32, sub_27BDFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t23{}, t25{}, t28{}, t30{}, t32{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t5{}, t7{}, t8{}, t9{};
    u64 t14{}, t17{}, t22{}, t6{};
    float t13{}, t39{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{};
    bool cnd_27be2c{}, cnd_27bea0{}, cnd_27bf3c{}, cnd_27bf60{}, cnd_27bfb0{}, cnd_27bfcc{}, cnd_27c090{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = r0;
    r7 = r1;
    r5 = 0;
L_27be10:
    t1 = *G<u32>(r4 + (r5 << 2));
    r0 = t1;
    if (t1 != 0) {
        t4 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t47 = xr.s3;
        t46 = xr.s2;
        t45 = xr.s1;
        t44 = xr.s0;
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        f0 = t44;
        f1 = t45;
        f2 = t46;
        f3 = t47;
    }
    cnd_27be2c = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_27be2c) goto L_27be10;
    t5 = (u32)(s32)*G<s8>(r4 + 0x85);
    r0 = t5;
    r1 = r7;
    if (t5 == 0) goto L_27bf14;
L_27be48:
    t6 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r1;
    r2 = (u32)((s32)(u32)(t6 >> 32) >> 2);
    r1 = (u32)(t6 >> 32);
    r10 = (u32)((s32)(u32)(t6 >> 32) >> 2) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f);
L_27be58:
    t7 = *G<u32>(r4 + 0x80);
    t8 = ((r0 != 0) ? ((8 + ((r10 + (r10 << 3)) << 1)) - 8) : (8 + ((r10 + (r10 << 3)) << 1)));
    r2 = r10 + (r10 << 3);
    r0 = t7;
    r1 = 8;
    r8 = t8;
    r11 = 0x540898;
    r9 = 0;
    r5 = ((t7 != r10) ? 0 : r5);
    if (t7 != r10) {
    L_27be84:
        t9 = *G<u32>((r4 + (r5 << 2)) + 0x20);
        r6 = r4 + (r5 << 2);
        r1 = t9;
        if (t9 != 0) {
            t11 = (u32)sub_2FF170(*G<u32>(r11), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t12 = xr.r1;
            t13 = xr.s1;
            *G<u32>(r6 + 0x20) = r9;
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t13;
        }
        cnd_27bea0 = (s32)(r5 + 1) < (s32)0x12;
        r5 = r5 + 1;
        if (cnd_27bea0) goto L_27be84;
    }
    t14 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r7 - 8);
    *G<u32>(fr + 0) = (u32)((s32)(r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) >> 3);
    *G<u32>(fr + 4) = (u32)(t14 >> 32) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f);
    t15 = ((u32)(t14 >> 32) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) - (((u32)(t14 >> 32) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) << 2);
    r2 = (u32)(t14 >> 32);
    r0 = r7 - 8;
    r1 = t15;
    r5 = 0;
    r3 = (u32)t14;
    r9 = (r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r11 = (r7 - 8) + (t15 << 1);
L_27bee0:
    t16 = (u32)(s32)*G<s8>(r4 + 0x85);
    r2 = t16;
    r6 = r5 + r8;
    r1 = ((t16 != 0) ? (r7 - r9) : r1);
    if (t16 == 0) goto L_27bf2c;
L_27bef4:
    r0 = r6;
    if (r2 == 0) goto L_27bf3c;
    r2 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r0 = r6 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    goto L_27bf60;
L_27bf14:
    r2 = r1;
    r10 = (((s32)r7 < (s32)8) ? 0xffffffff : r10);
    r1 = (((s32)r7 >= (s32)8) ? (r1 - 8) : r1);
    if ((s32)r7 < (s32)8) goto L_27be58;
    goto L_27be48;
L_27bf2c:
    r1 = (((s32)r7 >= (s32)8) ? r11 : (((s32)r7 < (s32)8) ? 0xffffff9c : r1));
    goto L_27bef4;
L_27bf3c:
    cnd_27bf3c = (s32)r0 < (s32)8;
    r0 = (((s32)r0 < (s32)8) ? 0xffffff9c : r0);
    if (!(cnd_27bf3c)) {
        t17 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r6 - 8);
        t18 = ((u32)(t17 >> 32) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) - (((u32)(t17 >> 32) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) << 2);
        r2 = t18;
        r0 = (r6 - 8) + (t18 << 1);
        r3 = (u32)t17;
    }
L_27bf60:
    cnd_27bf60 = (s32)(((s32)(r1 - r0) <= (s32)0) ? (0 - (r1 - r0)) : (r1 - r0)) > (s32)1;
    r0 = (((s32)(r1 - r0) <= (s32)0) ? (0 - (r1 - r0)) : (r1 - r0));
    if (!(cnd_27bf60)) {
        t19 = (u32)(s32)*G<s8>(r4 + 0x85);
        if (t19 != 0) { t20 = *G<u32>(fr + 0); }
        r2 = t19;
        r1 = ((t19 != 0) ? t20 : r1);
        if (t19 == 0) goto L_27bfa0;
    L_27bf84:
        r0 = r6;
        if (r2 == 0) goto L_27bfb0;
        r2 = (u32)((s32)r0 >> 0x1f);
        r0 = (u32)((s32)(r6 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
        goto L_27bfcc;
    L_27bfa0:
        if ((s32)r7 >= (s32)8) { t21 = *G<u32>(fr + 4); }
        r1 = (((s32)r7 < (s32)8) ? 0xffffff9c : (((s32)r7 >= (s32)8) ? t21 : r1));
        goto L_27bf84;
    L_27bfb0:
        cnd_27bfb0 = (s32)r0 < (s32)8;
        r0 = (((s32)r0 < (s32)8) ? 0xffffff9c : r0);
        if (!(cnd_27bfb0)) {
            t22 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r6 - 8);
            r2 = (u32)t22;
            r0 = (u32)(t22 >> 32) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f);
        }
    L_27bfcc:
        cnd_27bfcc = ((s32)r1 < (s32)r0) || ((s32)(((s32)r1 >= (s32)r0) ? (r0 + 2) : r0) < (s32)r1);
        r0 = (((s32)r1 >= (s32)r0) ? (r0 + 2) : r0);
        if (!(cnd_27bfcc)) {
            *G<u32>(fr + 8) = r4 + (r5 << 2);
            t23 = *G<u32>((r4 + (r5 << 2)) + 0x20);
            r0 = t23;
            if (t23 != 0) {
                *G<u32>(fr + 8) = r0;
                t25 = (u32)sub_2F22AC(0, r6);
                t28 = *G<u32>(*G<u32>(*G<u32>(fr + 8)) + 0xc);
                t30 = fcallx(t28, *G<u32>(fr + 8), t25, t28, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t51 = xr.s3;
                t50 = xr.s2;
                t49 = xr.s1;
                t48 = xr.s0;
                r0 = t30;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t48;
                f1 = t49;
                f2 = t50;
                f3 = t51;
                goto L_27c090;
            }
            t32 = (u32)sub_2F22AC(0, r6);
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t32 == 0) goto L_27c090;
            t34 = (u32)sub_27C0E8(r4, r6, *G<u32>(fr + 8) + 0x20);
            r0 = t34;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_27c090;
        }
    }
    t35 = *G<u32>((r4 + (r5 << 2)) + 0x20);
    r6 = r4 + (r5 << 2);
    r1 = t35;
    if (t35 != 0) {
        t37 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t38 = xr.r1;
        t39 = xr.s1;
        *G<u32>(r6 + 0x20) = 0;
        r0 = 0;
        r1 = t38;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t39;
    }
L_27c090:
    cnd_27c090 = (s32)(r5 + 1) < (s32)0x12;
    r5 = r5 + 1;
    if (cnd_27c090) goto L_27bee0;
    t40 = *G<u32>(r4 + 0x90);
    r0 = t40;
    r5 = ((t40 != 0) ? 0x5408e8 : r5);
    if (t40 != 0) {
    L_27c0ac:
        t42 = (u32)sub_320DD4(*G<u32>(r5));
        t43 = *G<u32>(r4 + 0x90);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t43 != 0) goto L_27c0ac;
    }
    *G<u32>(r4 + 0x80) = r10;
    *G<u8>(r4 + 0x84) = 0;
    return 0;
}

// 0x27c0e8: machine-generated draft
// not decompiled yet: sub_27BBA4, sub_2D5C84, sub_2F1E08, sub_2FE4A8, sub_307DD8, sub_3150D4, sub_31C0B4, sub_3204C0
GFUNC(0x27c0e8, u32, sub_27C0E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_27c170{}, cnd_27c19c{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x499c70));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
    t10 = *G<u32>(fr + 0);
    r6 = r1;
    r7 = r0;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    r0 = t10;
    r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
    r2 = 0;
    if (t5 != t10) {
        t11 = *G<u32>(r7 + 0x90);
        r3 = t11;
        r7 = r7 + 0x90;
        r0 = (((s32)t11 <= (s32)0) ? 0 : r0);
        if ((s32)t11 > (s32)0) {
            r0 = r3 & 1;
            r1 = 0;
            if ((s32)(r3 & 1) > (s32)0) {
            L_27c160:
                t12 = *G<u32>((r7 + (r1 << 2)) + 4);
                r2 = r7 + (r1 << 2);
                r12 = t12;
                if (t12 == r6) goto L_27c1c8;
                cnd_27c170 = (s32)r0 > (s32)(r1 + 1);
                r1 = r1 + 1;
                if (cnd_27c170) goto L_27c160;
            }
        }
        if ((s32)r0 < (s32)r3) {
        L_27c184:
            t13 = *G<u32>((r7 + (r0 << 2)) + 4);
            if (t13 != r6) { t14 = *G<u32>((r7 + (r0 << 2)) + 8); }
            r1 = ((t13 != r6) ? t14 : (r7 + (r0 << 2)));
            r12 = t13;
            if ((t13 == r6) || (((t13 != r6) ? t14 : (r7 + (r0 << 2))) == r6)) goto L_27c1c8;
            cnd_27c19c = (s32)r3 > (s32)(r0 + 2);
            r0 = r0 + 2;
            if (cnd_27c19c) goto L_27c184;
        }
        *G<u32>((r7 + (r3 << 2)) + 4) = r6;
        *G<u32>((r7 + (*G<u32>(r7) << 2)) + 0x6c) = r4;
        t16 = *G<u32>(r7);
        *G<u32>(r7) = t16 + 1;
        r0 = t16 + 1;
    L_27c1c8:
        return r0;
    }
    *G<u32>(fr + 0) = 2;
    t17 = (u32)sub_2F1E08(r6, 0x21f, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t18 = (u32)sub_27BBA4(fr + 4, r7, r6);
    t19 = (u32)sub_307DD8(t17, fr + 4);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    t21 = (u32)sub_3150D4(t17, fr + 4, 0, 0);
    t22 = (u32)sub_2FE4A8(t17, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2D5C84(t17, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r4) = t17;
    return t23;
}

// 0x27c274: machine-generated draft
// not decompiled yet: sub_27C2BC
GFUNC(0x27c274, u32, sub_27C274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u8>(r0 + 0x74) = 1;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x48) = 0;
    t1 = (u32)sub_27C2BC(r0 + 0x54);
    *G<u16>(r0 + 0x94) = 0;
    *G<u16>(r0 + 0x92) = 0;
    *G<u16>(r0 + 0x90) = 0;
    t2 = *G<u32>(r0 + 0xa8);
    t3 = *G<u8>(r0 + 0xb1);
    *G<float>(r0 + 0xa0) = 0.0f;
    *G<u32>(r0 + 0x98) = 0;
    *G<u32>(r0 + 0x9c) = 0;
    *G<u8>(r0 + 0xb2) = 0;
    *G<u32>(r0 + 0xa4) = t2;
    *G<u8>(r0 + 0xb0) = t3;
    return r0 + 0x98;
}

// 0x27c2bc: machine-generated draft
GFUNC(0x27c2bc, u32, sub_27C2BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u8>(r0 + 0x19);
    *G<float>(r0 + 8) = 0.0f;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u32>(r0 + 0xc) = t1;
    *G<u8>(r0 + 0x18) = t2;
    return r0;
}

// 0x27c2ec: machine-generated draft
// not decompiled yet: sub_27C32C
GFUNC(0x27c2ec, u32, sub_27C2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_27C32C(r0 + 0x54, r1, 0, 0, f0, f1);
    *G<float>(r0 + 0xa4) = f0;
    *G<float>(r0 + 0xa8) = f0;
    *G<float>(r0 + 0xac) = f1;
    *G<u8>(r0 + 0xb0) = r1;
    *G<u32>(r0 + 0x98) = 0;
    *G<u32>(r0 + 0x9c) = 0;
    *G<float>(r0 + 0xa0) = 0.0f;
    *G<u8>(r0 + 0xb2) = 0;
    *G<u8>(r0 + 0xb1) = r1;
    return r0 + 0x98;
}

// 0x27c32c: machine-generated draft
GFUNC(0x27c32c, u32, sub_27C32C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    *G<float>(r0 + 0xc) = f0;
    *G<float>(r0 + 0x10) = f0;
    *G<float>(r0 + 0x14) = f1;
    *G<u8>(r0 + 0x18) = r1;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<float>(r0 + 8) = 0.0f;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x19) = r1;
    return r0;
}

// 0x27c360: machine-generated draft
GFUNC(0x27c360, u32, sub_27C360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    return ((t1 != 0) ? 1 : t1);
}

// 0x27c370: machine-generated draft
GFUNC(0x27c370, u32, sub_27C370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_27c39c{}, cnd_27c3b8{};
    u32 fl_27c37ca{}, fl_27c37cb{};
    r2 = 0xa8654391;
    if (r0 == 0xa8654391) {
        fl_27c37ca = r1;
        fl_27c37cb = 0xdd62b4c0;
        r0 = 0xdd62b4c0;
        r2 = r1 - 0xdd62b4c0;
        if (r1 == 0xdd62b4c0) goto L_27c3cc;
        if ((s32)fl_27c37ca <= (s32)fl_27c37cb) {
            r0 = 0x3ddd6566 + r2;
            if ((0x3ddd6566 + r2) == 0) goto L_27c3cc;
            cnd_27c39c = r0 == 0x3dcfd1d9;
            r1 = 0x3dcfd1d9;
            r0 = r0 - 0x3dcfd1d9;
            if (cnd_27c39c) goto L_27c3cc;
        } else {
            r0 = 0xe29d4ede + r1;
            if ((0xe29d4ede + r1) == 0) goto L_27c3cc;
            cnd_27c3b8 = r0 == 0x3a28a109;
            r1 = 0x3a28a109;
            r0 = r0 - 0x3a28a109;
            if (cnd_27c3b8) goto L_27c3cc;
        }
    }
    return 0;
L_27c3cc:
    return 1;
}

// 0x27c3ec: machine-generated draft
// not decompiled yet: sub_199024, sub_26F0B4, sub_2EBF18, sub_2F0600, sub_2F072C, sub_308494
GFUNC(0x27c3ec, u32, sub_27C3EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_27c42c{}, cnd_27c438{}, cnd_27c444{}, cnd_27c460{}, cnd_27c484{}, cnd_27c490{}, cnd_27c49c{}, cnd_27c4b8{}, cnd_27c5fc{}, cnd_27c624{};
    u32 fl_27c404a{}, fl_27c404b{}, fl_27c41ca{}, fl_27c41cb{}, fl_27c470a{}, fl_27c470b{}, fl_27c5dca{}, fl_27c5dcb{};
    t1 = (u32)sub_199024();
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        fl_27c404a = r5;
        fl_27c404b = 0x9a1da1b;
        r6 = 0x9a1da1b;
        r8 = 0xa8654391;
        r0 = r5 - 0x9a1da1b;
        if (r5 != 0x9a1da1b) {
            if ((s32)fl_27c404a < (s32)fl_27c404b) {
                fl_27c41ca = r5;
                fl_27c41cb = r8;
                r0 = r5 - r8;
                if (r5 == r8) goto L_27c4c8;
                if ((s32)fl_27c41ca < (s32)fl_27c41cb) {
                    cnd_27c42c = (r0 + 0x276e3411) == 0;
                    r1 = 0x276e3411;
                    r0 = r0 + 0x276e3411;
                    if (cnd_27c42c) goto L_27c64c;
                    cnd_27c438 = (r0 + 0xff47105d) == 0;
                    r1 = 0xff47105d;
                    r0 = r0 - 0xb8efa3;
                    if (cnd_27c438) goto L_27c64c;
                    cnd_27c444 = (r0 + 0xf9dace85) == 0;
                    r1 = 0xf9dace85;
                    r0 = r0 - 0x625317b;
                    if (cnd_27c444) goto L_27c638;
                    goto L_27c65c;
                }
                r0 = 0x36281a8c + r5;
                if ((0x36281a8c + r5) == 0) goto L_27c64c;
                cnd_27c460 = r0 != 0x1b85f7f8;
                r1 = 0x1b85f7f8;
                r0 = r0 - 0x1b85f7f8;
                if (cnd_27c460) goto L_27c65c;
                goto L_27c638;
            }
            fl_27c470a = r0;
            fl_27c470b = 0x49066fac;
            r1 = 0x49066fac;
            r2 = r0 - 0x49066fac;
            if (r0 == 0x49066fac) goto L_27c64c;
            if ((s32)fl_27c470a <= (s32)fl_27c470b) {
                cnd_27c484 = r0 == 0x200c6320;
                r1 = 0x200c6320;
                r0 = r0 - 0x200c6320;
                if (cnd_27c484) goto L_27c638;
                cnd_27c490 = r0 == 0x106d1bd;
                r1 = 0x106d1bd;
                r0 = r0 - 0x106d1bd;
                if (cnd_27c490) goto L_27c64c;
                cnd_27c49c = r0 == 0x23481820;
                r1 = 0x23481820;
                r0 = r0 - 0x23481820;
                if (cnd_27c49c) goto L_27c64c;
                goto L_27c65c;
            }
            r0 = 0xe8c3e040 + r2;
            if ((0xe8c3e040 + r2) == 0) goto L_27c64c;
            cnd_27c4b8 = (r0 + 0xf9ffc03a) != 0;
            r1 = 0xf9ffc03a;
            r0 = r0 - 0x6003fc6;
            if (cnd_27c4b8) goto L_27c65c;
            goto L_27c638;
        }
    L_27c4c8:
        t3 = (u32)sub_2EBF18();
        t5 = *G<u32>(*G<u32>(0x540948) + 8);
        r7 = 0x530640;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t3;
        if (t5 == 5) goto L_27c548;
        t7 = (u32)sub_26F0B4(*G<u32>(r7), 0x53);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_27c5d4;
        t10 = (u32)sub_2F072C();
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_27c5c8;
        t12 = (u32)sub_26F0B4(*G<u32>(r7), 0x55);
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_27c5b4;
    L_27c540:
        r4 = 0x1f;
        goto L_27c65c;
    L_27c548:
        t14 = (u32)sub_2F0600(2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) goto L_27c630;
        t15 = (u32)sub_2F0600(0x1a, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) goto L_27c610;
        t16 = (u32)sub_2F0600(3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) {
            t17 = (u32)sub_2F0600(0x1f, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) goto L_27c540;
            t19 = (u32)sub_2F072C();
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 == 0) goto L_27c5bc;
        }
    L_27c5b4:
        r4 = 3;
        goto L_27c65c;
    L_27c5bc:
        if (r5 != r6) goto L_27c630;
        goto L_27c610;
    L_27c5c8:
        if (r5 == r6) goto L_27c610;
        goto L_27c630;
    L_27c5d4:
        if (r5 == r8) {
            fl_27c5dca = r4;
            fl_27c5dcb = 0xdd62b4c0;
            r0 = 0xdd62b4c0;
            r1 = r4 - 0xdd62b4c0;
            if (r4 == 0xdd62b4c0) goto L_27c540;
            if ((s32)fl_27c5dca > (s32)fl_27c5dcb) goto L_27c618;
            r0 = 0x3ddd6566 + r1;
            if ((0x3ddd6566 + r1) == 0) goto L_27c540;
            cnd_27c5fc = r0 == 0x3dcfd1d9;
            r1 = 0x3dcfd1d9;
            r0 = r0 - 0x3dcfd1d9;
            if (cnd_27c5fc) goto L_27c540;
        }
        if (r5 != r6) goto L_27c630;
    L_27c610:
        r4 = 0x1a;
        goto L_27c65c;
    L_27c618:
        r0 = 0xe29d4ede + r4;
        if ((0xe29d4ede + r4) == 0) goto L_27c540;
        cnd_27c624 = r0 == 0x3a28a109;
        r1 = 0x3a28a109;
        r0 = r0 - 0x3a28a109;
        if (cnd_27c624) goto L_27c540;
    L_27c630:
        r4 = 2;
        goto L_27c65c;
    L_27c638:
        t20 = (u32)sub_308494(0x13);
        t21 = xr.r1;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t20 == 3) ? 0xa : r4);
        goto L_27c65c;
    L_27c64c:
        t22 = (u32)sub_308494(2);
        t23 = xr.r1;
        r0 = t22;
        r1 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t22 >= 3) ? 7 : r4);
    L_27c65c:
        r0 = r4;
    }
    return r0;
}

// 0x27c6b4: machine-generated draft
// not decompiled yet: sub_1AD754, sub_2F8314, sub_2FE564
GFUNC(0x27c6b4, u32, sub_27C6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t15{}, t16{}, t18{}, t20{}, t22{}, t24{}, t25{}, t3{}, t4{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0x278);
    r4 = r0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        *G<u32>(r4 + 4) = 0;
        t3 = *G<u32>(*G<u32>(r4 + 8));
        if (t3 != 0) { *G<u32>(r4 + 4) = t3; }
        r7 = 0;
        r0 = ((t3 == 0) ? 0 : t3);
        r6 = 0;
        if (((t3 == 0) ? 0 : t3) != 0) {
            *G<u8>(0x4ef1d8) = r7;
            t4 = *G<u32>(r0 + 4);
            t6 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x1f);
            if (t6 != 0) { t7 = (u32)sub_2F8314(t6); }
            t11 = vcall(*G<u32>(r4 + 4), 2);
            t15 = vcall(*G<u32>(r4 + 4), 4);
            *G<u32>(r4 + 4) = r7;
            t16 = *G<u32>(r4 + 8);
            *G<u32>(t16) = *G<u32>(t16 + 4);
            t18 = *G<u32>(r4 + 8);
            *G<u32>(t18 + 4) = *G<u32>(t18 + 8);
            t20 = *G<u32>(r4 + 8);
            *G<u32>(t20 + 8) = *G<u32>(t20 + 0xc);
            t22 = *G<u32>(r4 + 8);
            *G<u32>(t22 + 0xc) = *G<u32>(t22 + 0x10);
            t24 = *G<u32>(r4 + 8);
            *G<u32>(t24 + 0x10) = r7;
            *G<u8>(0x4ef1d8) = 1;
            if (t6 != 0) { t25 = (u32)sub_1AD754(((t6 != 0) ? t6 : 1)); }
            r8 = 0x4ef1d8;
            r1 = t24;
            r0 = ((t6 != 0) ? t25 : ((t6 != 0) ? t6 : 1));
            r6 = (u32)(u16)t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t6;
        }
        r0 = r6;
    }
    return r0;
}

// 0x27c79c: machine-generated draft
// not decompiled yet: sub_2F1E08, sub_30A05C
GFUNC(0x27c79c, u32, sub_27C79C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t12{}, t2{}, t5{};
    float t10{}, t11{}, t8{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 0) = 2;
    t2 = (u32)sub_2F1E08(r2, r3, 0, *G<u32>(fr + 0x18), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r0) = t2;
    t5 = vcallx(t2, 3, r1, *G<u32>(*G<u32>(t2) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t11 = xr.s3;
    t10 = xr.s2;
    t9 = xr.s1;
    t8 = xr.s0;
    *G<u8>(*G<u32>(r0) + 0x5b) = r1;
    *G<u8>(r0 + 4) = r2;
    t12 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r2, 0, 0, t8, t9, 0, 0, t10, t11);
    *G<u32>(r0 + 0xcc) = t12;
    return t12;
}

// 0x27c80c: machine-generated draft
GFUNC(0x27c80c, u32, sub_27C80C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x1ac4);
    t2 = *G<u8>(0x30291 + t1);
    r0 = t1;
    r2 = t2;
    if (t2 != 0) {
        *G<u8>(r0 + 0x2d5b5) = r1;
        r2 = 0x2d5b5;
    }
    return r0;
}

// 0x27c83c: machine-generated draft
// not decompiled yet: sub_1C8420
GFUNC(0x27c83c, u32, sub_27C83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_27c854{};
    t1 = *G<u16>(r0 + 0x80);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_27c854:
        t2 = *G<u32>(r5 + (r4 << 2));
        t4 = (u32)sub_1C8420(t2 + 0x18, *G<u32>(t2), 0, r3, f0);
        t5 = *G<u16>(r5 + 0x80);
        cnd_27c854 = t5 > (r4 + 1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_27c854) goto L_27c854;
    }
    return r0;
}

// 0x27c874: machine-generated draft
// not decompiled yet: sub_2EB958
GFUNC(0x27c874, u32, sub_27C874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t4{}, t5{}, t6{};
    float t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<float>(r1 + 8);
    t2 = *G<float>(r1);
    t4 = (u32)sub_2EB958(*G<u32>(0x5408b0), fr + 0, fr + 4, 0, t2, t1);
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(fr + 0);
        t6 = *G<u32>(fr + 4);
        r0 = (*G<u8>((*G<u32>(0x4fbd24) + ((((t5 << 4) - t5) + (((t5 << 4) - t5) << 3)) << 3) + ((t6 + (t6 << 3)) << 2)) + 9) & 8) >> 3;
        r1 = t6 + (t6 << 3);
        r2 = ((t5 << 4) - t5) + (((t5 << 4) - t5) << 3);
    }
    return r0;
}

// 0x27c8dc: machine-generated draft
GFUNC(0x27c8dc, u32, sub_27C8DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r1 != 0) {
        r1 = ((r2 == 0) ? 1 : r1);
        if (r2 == 0) goto L_27c8f4;
    }
    r1 = 0;
L_27c8f4:
    *G<u8>(r0 + 0x446) = r1;
    return r0;
}

// 0x27c8fc: machine-generated draft
// not decompiled yet: sub_2F9A7C
GFUNC(0x27c8fc, u32, sub_27C8FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    bool cnd_27c93c{};
    t1 = *G<u32>(r0 + 0x17b0);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x1000) : r5) + 0x730) : ((t1 > 0) ? (r0 + 0x1000) : r5));
    r6 = r0 + 0x17b0;
    r4 = 0;
    r1 = t1;
    r5 = t2;
    if (t1 > 0) {
    L_27c920:
        t3 = *G<u32>(r5 + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t5 = *G<u16>(*G<u32>(r0 + 0x10) + 4);
            if ((t5 & 1) != 0) { t6 = (u32)sub_2F9A7C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
            r1 = t5;
            r0 = (((t5 & 1) != 0) ? t6 : r0);
        }
        t7 = *G<u32>(r6);
        cnd_27c93c = t7 > (r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_27c93c) goto L_27c920;
    }
    return r0;
}

// 0x27c950: machine-generated draft
// not decompiled yet: sub_2F9A7C
GFUNC(0x27c950, u32, sub_27C950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    bool cnd_27c968{};
    t1 = *G<u16>(r0 + 0x80);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_27c968:
        t4 = (u32)sub_2F9A7C(*G<u32>(*G<u32>(r5 + (r4 << 2))), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = *G<u16>(r5 + 0x80);
        cnd_27c968 = t5 > (r4 + 1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_27c968) goto L_27c968;
    }
    return r0;
}

// 0x27c988: machine-generated draft
// not decompiled yet: sub_2EB7E0, sub_315620, sub_31B9F4
GFUNC(0x27c988, u32, sub_27C988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t14{}, t15{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t1{}, t5{}, t6{};
    bool cnd_27cb2c{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = *G<float>(r2 + 8);
    t3 = (u32)sub_2EB7E0(0, 0, 0, 0, *G<float>(r2), t1);
    r5 = r1;
    r7 = r0;
    f0 = 0.0f;
    r14 = 0;
    f21 = -1.0f;
    f20 = 1.0f;
    r0 = t3;
    r1 = 0;
    if (t3 == 0) goto L_27cb48;
    if (r0 == 1) goto L_27cb58;
    f1 = ((r0 == 2) ? f21 : f1);
    if (r0 == 2) goto L_27cb68;
    f1 = ((r0 == 3) ? f20 : f1);
    if (r0 == 3) goto L_27cb68;
    f1 = f0;
    f16 = f0;
L_27c9e4:
    f2 = 100.0f;
    r10 = 0xffff;
    r4 = 0;
    f17 = f1 * 100.0f;
    f18 = f0 * 100.0f;
    f19 = 0.009999999776482582f;
    f22 = 50.0f;
    r8 = r7 + 0xea60;
    r11 = 0;
    r9 = r7 + 0xf000;
L_27ca10:
    *G<float>(fr + 0x64) = f18 * (float)(s32)(r4 + 1);
    *G<float>(fr + 0x5c) = f17 * (float)(s32)(r4 + 1);
    *G<float>(fr + 0x60) = f16 * (float)(s32)(r4 + 1);
    t4 = (u32)sub_31B9F4(r5, fr + 0x5c, fr + 0x50);
    t5 = *G<float>(fr + 0x50);
    t6 = *G<float>(fr + 0x58);
    r0 = ftos((t5 * f19));
    f0 = u2f(ftos((t5 * f19)));
    r3 = fr + 0x5c;
    r2 = fr + 0x50;
    r1 = ftos((t6 * f19));
    f1 = t5;
    f2 = t6;
    r14 = 0;
    f3 = u2f(ftos((t6 * f19)));
    if (ftos((t5 * f19)) < 0xc8) {
        if ((s32)r1 >= (s32)0) {
            if ((s32)r1 < (s32)0x96) {
                t7 = r7 + ((r0 + (((r1 + (r1 << 3)) + (r1 << 4)) << 3)) << 1);
                t8 = *G<u16>(t7);
                r2 = r1 + (r1 << 3);
                r0 = t7;
                r6 = t8;
                r1 = (r1 + (r1 << 3)) + (r1 << 4);
                if (t8 != r10) {
                    t9 = *G<u32>(r9 + 0x2e4);
                    r1 = t9;
                    r0 = 0x1587fae0;
                    if (t9 == 0x1587fae0) goto L_27cb70;
                    *G<u32>(fr + 0x68) = *G<u32>(r5);
                    *G<u32>(fr + 0x6c) = *G<u32>(r5 + 4);
                    *G<u32>(fr + 0x70) = *G<u32>(r5 + 8);
                    *G<float>(fr + 0x74) = f1;
                    *G<float>(fr + 0x7c) = f2;
                    *G<float>(fr + 0x78) = f22;
                    *G<float>(fr + 0x6c) = f22;
                    *G<float>(fr + 0x30) = f21;
                    *G<u8>(fr + 0x3c) = r11;
                    *G<u16>(fr + 0x38) = r11;
                    *G<u8>(fr + 0x3d) = r11;
                    *G<u32>(fr + 0x34) = r11;
                    *G<u16>(fr + 0x3a) = r11;
                    *G<u8>(fr + 0x3f) = r11;
                    *G<u32>(fr + 0x40) = r11;
                    *G<u32>(fr + 0) = fr + 0x18;
                    *G<u32>(fr + 4) = r11;
                    t14 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0x68, fr + 0x74, 2, f20, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    r1 = 0;
                    r0 = t14;
                    r3 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t14 != 0) {
                        t15 = *G<u8>(fr + 0x3c);
                        r0 = t15;
                        if (t15 == 1) goto L_27cb70;
                    }
                }
            }
        }
    }
    cnd_27cb2c = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_27cb2c) goto L_27ca10;
    return 0;
L_27cb48:
    f1 = f0;
    f16 = f0;
    f0 = f21;
    goto L_27c9e4;
L_27cb58:
    f1 = f0;
    f16 = f0;
    f0 = f20;
    goto L_27c9e4;
L_27cb68:
    f16 = f0;
    goto L_27c9e4;
L_27cb70:
    return r8 + ((r6 + (r6 << 1)) << 2);
}

// 0x27cba8: machine-generated draft
// not decompiled yet: sub_2EBB34
EXTRA_RESULTS(0x27cba8, 2)
GFUNC(0x27cba8, u32, sub_27CBA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_27cba8{}, cnd_27cc0c{}, cnd_27ccc0{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(0x153c + r0);
    cnd_27cba8 = (r0 + 0x14bc) == ((r0 + (t1 << 2)) + 0x14bc);
    r6 = r1;
    r4 = r0 + 0x14bc;
    r5 = (r0 + (t1 << 2)) + 0x14bc;
    r1 = t1;
    r0 = r0 + (t1 << 2);
    if (!(cnd_27cba8)) {
        r8 = 0x5ee5087b;
        r9 = 0xcaf36c2a;
        r10 = 0xa9f5d5c1;
        r7 = 0x466a6000;
        f16 = 30000.0f;
        f17 = 0.0f;
        f18 = -30000.0f;
    L_27cbf8:
        t2 = *G<u32>(r4);
        t3 = *G<u32>(t2 + 0x80);
        r0 = t2;
        r1 = (((t3 + r8) != 0) ? ((t3 + r8) + r9) : (t3 + r8));
        if (!(((t3 + r8) == 0) || (((t3 + r8) + r9) == 0))) {
            cnd_27cc0c = (r1 + r10) != 0;
            r1 = r1 + r10;
            if (cnd_27cc0c) goto L_27ccc0;
            t4 = *G<u32>(r6);
            r1 = *G<u32>(*G<u32>(r0 + 0x10) + 0x14);
            if ((s32)t4 > (s32)r7) {
                if ((s32)r1 >= (s32)r7) goto L_27ccc0;
                *G<float>(fr + 0) = f16;
                *G<float>(fr + 4) = f17;
                *G<float>(fr + 8) = f17;
                t7 = (u32)sub_2EBB34(r0, fr + 0);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_27ccc0;
            }
            if ((s32)r7 >= (s32)r1) goto L_27ccc0;
            *G<float>(fr + 0) = f18;
            *G<float>(fr + 4) = f17;
            *G<float>(fr + 8) = f17;
            t8 = (u32)sub_2EBB34(r0, fr + 0);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t9 = *G<u32>(r6 + 8);
            r1 = *G<u32>(*G<u32>(r0 + 0x10) + 0x1c);
            if ((s32)t9 > (s32)r7) {
                if ((s32)r1 >= (s32)r7) goto L_27ccc0;
                *G<float>(fr + 0) = f17;
                *G<float>(fr + 4) = f17;
                *G<float>(fr + 8) = f16;
                r1 = fr + 0;
            } else {
                if ((s32)r1 <= (s32)r7) goto L_27ccc0;
                *G<float>(fr + 0) = f17;
                *G<float>(fr + 4) = f17;
                *G<float>(fr + 8) = f18;
                r2 = fr + 4;
                r1 = fr + 0;
            }
            t12 = (u32)sub_2EBB34(r0, r1);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_27ccc0:
        cnd_27ccc0 = (r4 + 4) != r5;
        r4 = r4 + 4;
        if (cnd_27ccc0) goto L_27cbf8;
    }
    return (xr.r1 = r1, r0);
}

// 0x27ccf8: machine-generated draft
// not decompiled yet: sub_26C9E0, sub_26CAC4, sub_2D5A4C, sub_2F29E4, sub_2F5FE8
GFUNC(0x27ccf8, u32, sub_27CCF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t14{}, t15{}, t16{}, t18{}, t2{}, t21{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t22{}, t23{}, t24{};
    u32 fl_27cdd4a{}, fl_27cdd4b{};
    t2 = *G<u32>(*G<u32>(0x540914));
    t3 = (u32)sub_2F5FE8(t2, 2);
    r6 = r0;
    r5 = r1;
    r8 = 0x540914;
    r4 = r2;
    r7 = t2;
    r14 = 0;
    r1 = 0;
    r0 = t3;
    if (t3 == 0) {
        if (r5 != 5) {
            t4 = (u32)sub_2D5A4C(r7, 2);
            r1 = 0;
            r0 = ((t4 != 0) ? 0 : t4);
            r14 = 0;
            if (t4 != 0) goto L_27ce40;
            f16 = 0.30000001192092896f;
            if (r5 != 4) goto L_27ce20;
        } else {
            t6 = *G<u32>(*G<u32>(r8));
            t7 = (u32)sub_2F5FE8(t6, 0);
            r0 = t7;
            f16 = 1.0f;
            r1 = 0;
            r4 = t6;
            r14 = 0;
            if (t7 == 0) {
                t8 = (u32)sub_26CAC4(r4, 3, 1, 0, f16, f1, 0, 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t8;
                r14 = 0;
            }
            t9 = (u32)sub_2F5FE8(r4, 1);
            r1 = 0;
            r0 = t9;
            r14 = 0;
            if (t9 != 0) goto L_27ce3c;
            t10 = (u32)sub_26CAC4(r4, 0, 1, 1, f16, f1, 0, 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r14 = 0;
            goto L_27ce3c;
        }
        t11 = *G<u32>(r6 + 0x14);
        t14 = vcall(t11, 5, *G<u32>(*G<u32>(t11) + 0x14), r2, r3);
        t24 = xr.s3;
        t23 = xr.s2;
        t22 = xr.s1;
        t15 = (((r4 == 0xa8654391) || (r4 == ((r4 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 1 : ((r4 != 0xa8654391) ? 0x9a1da1b : 0xa8654391));
        t16 = (((t14 != 2) ? 0 : ((t14 == 2) ? 1 : t14)) ^ (((r4 != 0xa8654391) && (r4 != ((r4 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 0 : t15)) == 0;
        fl_27cdd4a = ((t14 != 2) ? 0 : ((t14 == 2) ? 1 : t14));
        fl_27cdd4b = (((r4 != 0xa8654391) && (r4 != ((r4 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 0 : t15);
        r0 = ((t14 != 2) ? 0 : ((t14 == 2) ? 1 : t14));
        r1 = (((r4 != 0xa8654391) && (r4 != ((r4 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 0 : t15);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t22;
        f2 = t23;
        f3 = t24;
        if (t16 == 0) {
            t18 = (u32)sub_2F29E4(*G<u32>(r6 + 0xc), 0, 0, 0, 0.699999988079071f, f1, 0, 0, 0.0f, f3);
            r0 = t18;
            f16 = 0.5f;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_27ce20:
        t21 = (u32)sub_26C9E0(*G<u32>(*G<u32>(r8)), 0, 1, 2, f16, f1, 0, 0, f2, f3);
        r0 = t21;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
L_27ce3c:
    r0 = 1;
L_27ce40:
    return r0;
}

// 0x27ce64: machine-generated draft
// not decompiled yet: sub_2F8200, sub_2F8238, sub_2F82F4, sub_2F834C, sub_309A20
GFUNC(0x27ce64, u32, sub_27CE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t32{}, t35{}, t36{}, t39{}, t4{}, t42{}, t45{}, t46{}, t7{}, t8{}, t9{};
    float t33{}, t34{}, t40{}, t41{};
    t1 = *G<u16>(r1 + 0x5e);
    r5 = r0;
    r4 = r1;
    r7 = t1;
    r8 = 1;
    if (t1 != 0) {
        t2 = *G<u32>(0x4ec440);
        t4 = (u32)sub_2F82F4();
        t7 = *G<u32>(*G<u32>(t2 + 0x2dc));
        if (t7 > t4) { *G<u32>(t2 + 0x2e4) = ((t7 <= t4) ? 0xffffffff : t4); }
        if (t7 > t4) { *G<u8>(t2 + 0x2ec) = r8; }
        t8 = (u32)sub_309A20(t2 + 0x2d8, ((t7 <= t4) ? 0xffffffff : t4));
        t9 = xr.r1;
        *G<u32>(t2 + 0x2e8) = t8;
        t10 = *G<u32>(t8 + 0x10);
        r0 = t10;
        r1 = t9;
        r6 = t2 + 0x2d8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == r7) {
            t11 = (u32)sub_2F8238(r5, r7, 0, 0, f0, f1);
            *G<u32>(t11 + 0xf0) = r4;
            t12 = (u32)sub_2F8200(t11, r4);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return sub_2F834C(r5, r7, 0, 0, f0, f1);
    }
    t13 = *G<u8>(r4 + 0x8b);
    r0 = ((t13 == 8) ? 0 : t13);
    if (t13 != 8) {
        t14 = *G<u8>(r4 + 0x85);
        r1 = t14;
        if (t14 == 0) goto L_27cf50;
        t15 = *G<u8>(r4 + 0x88);
        r0 = t15;
        if (t15 == 0) goto L_27cfac;
    L_27cf24:
        t16 = *G<u32>(r5 + 0x294);
        t19 = vcallx(t16, 3, *G<u32>(*G<u32>(t16) + 0xc), r2, r3, f0, f1);
        *G<u32>(t19 + 0xf0) = r4;
        t20 = (u32)sub_2F8200(t19, r4);
        return sub_2F834C(r5, 0x1100002, 0, 0, 0.0f, 0.0f);
    L_27cf50:
        t21 = *G<u8>(r4 + 0x88);
        r1 = t21;
        if (t21 != 0) goto L_27cf24;
        if (!((r0 == 0xc) || (r0 == 3))) {
            t22 = *G<u32>(r5 + 0x288);
            t25 = vcallx(t22, 3, *G<u32>(*G<u32>(t22) + 0xc), r2, r3, f0, f1);
            *G<u32>(t25 + 0xf0) = r4;
            t26 = (u32)sub_2F8200(t25, r4);
            t27 = *G<u8>(r4 + 0x8b);
            if (t27 == 0xd) { *G<u8>(t25 + 0xf4) = r8; }
            if (t27 != 0xd) { *G<u8>(t25 + 0xf4) = ((t27 != 0xd) ? 0 : t27); }
            return sub_2F834C(r5, 0x1100000, 0, 0, 0.0f, 0.0f);
        }
    L_27cfac:
        t28 = *G<u8>(r4 + 0x87);
        r0 = t28;
        if (t28 != 0) {
            t29 = *G<u32>(r5 + 0x28c);
            t32 = vcallx(t29, 3, *G<u32>(*G<u32>(t29) + 0xc), r2, r3, f0, f1);
            t34 = xr.s1;
            t33 = xr.s0;
            *G<u32>(t32 + 0x10) = r4;
            return sub_2F834C(r5, 0x1100005, 0, 0, t33, t34);
        }
        t35 = *G<u8>(r4 + 0x89);
        r0 = t35;
        if (t35 != 0) {
            t36 = *G<u32>(r5 + 0x284);
            t39 = vcallx(t36, 3, *G<u32>(*G<u32>(t36) + 0xc), r2, r3, f0, f1);
            t41 = xr.s1;
            t40 = xr.s0;
            *G<u32>(t39 + 0x10) = r4;
            return sub_2F834C(r5, 0x1100006, 0, 0, t40, t41);
        }
        t42 = *G<u32>(r5 + 0x290);
        t45 = vcallx(t42, 3, *G<u32>(*G<u32>(t42) + 0xc), r2, r3, f0, f1);
        *G<u32>(t45 + 0xf0) = r4;
        t46 = (u32)sub_2F8200(t45, r4);
        return sub_2F834C(r5, 0x1100001, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x27d054: machine-generated draft
// not decompiled yet: sub_249B1C, sub_249B70, sub_2CB410, sub_2D58E4, sub_2D5AB8, sub_2D5AE4, sub_2D5B10, sub_2D5BE0, sub_2D5C00, sub_305B98, sub_307ADC, sub_309A20, sub_3D15A4, sub_3F7FC4, sub_3F8034
GFUNC(0x27d054, u32, sub_27D054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f16{};
    u32 t1{}, t10{}, t101{}, t103{}, t11{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t36{}, t39{}, t4{}, t47{}, t49{}, t5{}, t51{}, t53{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t63{}, t65{}, t68{}, t7{}, t70{}, t72{}, t74{}, t76{}, t78{}, t79{}, t8{}, t80{}, t82{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t97{}, t98{}, t99{};
    u64 t66{};
    float t104{}, t105{}, t106{}, t107{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{};
    bool cnd_27d1a4{}, cnd_27d210{}, cnd_27d264{}, cnd_27d498{}, cnd_27d4b8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = *G<u32>(t1 + 8);
    t5 = ((t3 != 0) ? (((t2 != 0) ? 1 : 0) + 1) : ((t2 != 0) ? 1 : 0));
    t6 = *G<u32>(t1 + 0xc);
    t7 = ((t4 != 0) ? (((t3 != 0) ? (t5 & 0xff) : t5) + 1) : ((t3 != 0) ? (t5 & 0xff) : t5));
    t8 = *G<u32>(t1 + 0x10);
    t9 = ((t6 != 0) ? (((t4 != 0) ? (t7 & 0xff) : t7) + 1) : ((t4 != 0) ? (t7 & 0xff) : t7));
    t10 = *G<u32>(r0 + 4);
    t11 = ((t8 != 0) ? (((t6 != 0) ? (t9 & 0xff) : t9) + 1) : ((t6 != 0) ? (t9 & 0xff) : t9));
    r5 = r0;
    r8 = r2;
    r9 = r1;
    r0 = ((t8 != 0) ? (t11 & 0xff) : t11) | t10;
    r1 = t10;
    r2 = t6;
    if ((((t8 != 0) ? (t11 & 0xff) : t11) | t10) == 0) {
        t12 = *G<u16>(r5 + 0x1f0);
        r7 = r5 + 0x100;
        r4 = 0;
        r0 = t12;
        if (t12 > 0) {
            r10 = 0x530640;
            r11 = 0x706aa9ab;
            f16 = 0.5f;
        L_27d0ec:
            t14 = *G<u8>(*G<u32>((r5 + 0x1a0) + (r4 << 2)) + 0x18);
            r0 = t14;
            r6 = (r5 + 0x1a0) + (r4 << 2);
            if (t14 != 0) {
                t16 = (u32)sub_305B98();
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t16 == r11) {
                    t18 = *G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x1a0) + 0x10);
                    r0 = t18;
                    if (t18 == 0xc) {
                        t19 = *G<u16>(r7 + 0x9c);
                        r2 = t19;
                        r1 = 0xc;
                        r0 = 0;
                        if (t19 > 0) {
                        L_27d148:
                            t21 = *G<u32>(*G<u32>((r5 + (r0 << 2)) + 0xc) + 4);
                            r3 = t21;
                            if (t21 == r1) {
                                t22 = *G<u32>((r5 + 0xc) + (r0 << 2));
                                t25 = vcall(t22, 3, *G<u32>(*G<u32>(t22) + 0xc), r2, r3);
                                t107 = xr.s3;
                                t106 = xr.s2;
                                t105 = xr.s1;
                                t104 = xr.s0;
                                r1 = 0;
                                r0 = t25;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t104;
                                f1 = t105;
                                f2 = t106;
                                f3 = t107;
                                if (t25 == 0) goto L_27d1b0;
                                *G<u32>(fr + 0) = r0;
                                t26 = (u32)sub_249B70(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                                r0 = t26;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                if (t26 == 0) goto L_27d1b0;
                                t28 = (u32)sub_249B1C(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                                r0 = t28;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                if (t28 == 0) goto L_27d1b0;
                                goto L_27d264;
                            }
                            cnd_27d1a4 = r2 > (r0 + 1);
                            r0 = r0 + 1;
                            if (cnd_27d1a4) goto L_27d148;
                        }
                    }
                }
            L_27d1b0:
                t29 = *G<u32>(r6);
                t30 = *G<u8>(t29 + 0x16);
                r0 = t29;
                r1 = t30;
                if (t30 == r8) {
                    t31 = *G<u8>(r0 + 0x17);
                    r1 = t31;
                    if (t31 == 0) goto L_27d22c;
                    t32 = *G<float>(r0 + 0xc);
                    t33 = *G<float>(r0);
                    t34 = *G<float>(r9);
                    t35 = *G<float>(r0 + 8);
                    t36 = !((t33 - (t32 * f16)) <= t34) || (!((t33 - (t32 * f16)) <= t34) || !(t34 <= (((t33 - (t32 * f16)) <= t34) ? (t33 + (t32 * f16)) : t33)));
                    f1 = t32 * f16;
                    f0 = (((t33 - (t32 * f16)) <= t34) ? (t33 + (t32 * f16)) : t33);
                    f3 = t34;
                    f2 = t35;
                    f4 = t33 - (t32 * f16);
                    if (t36 != 0) goto L_27d264;
                    t37 = *G<float>(r9 + 8);
                    f3 = f2 - f1;
                    f0 = t37;
                    if (!(t37 >= (f2 - f1))) goto L_27d264;
                    cnd_27d210 = !(f0 <= (f2 + f1));
                    f1 = f2 + f1;
                    if (cnd_27d210) goto L_27d264;
                L_27d220:
                    if (r8 != 1) goto L_27d2d4;
                    goto L_27d280;
                L_27d22c:
                    t38 = *G<float>(r0 + 0xc);
                    t39 = *G<u32>((r5 + (r4 << 2)) + 0x1a0);
                    t40 = *G<float>(r9);
                    t41 = *G<float>(r9 + 4);
                    t42 = *G<float>(r9 + 8);
                    t43 = *G<float>(t39);
                    t44 = *G<float>(t39 + 4);
                    t45 = *G<float>(t39 + 8);
                    t46 = (((t40 - t43) * (t40 - t43)) + (t41 - t44) * (t41 - t44)) + (t42 - t45) * (t42 - t45);
                    r1 = r5 + (r4 << 2);
                    f3 = t38;
                    r0 = t39;
                    f0 = t46;
                    f1 = t41 - t44;
                    f2 = t42 - t45;
                    f4 = t43;
                    f5 = t44;
                    f6 = t45;
                    if (t38 > t46) goto L_27d220;
                }
            }
        L_27d264:
            t47 = *G<u16>(r7 + 0xf0);
            cnd_27d264 = t47 > (r4 + 1);
            r0 = t47;
            r4 = r4 + 1;
            if (cnd_27d264) goto L_27d0ec;
        }
        if (r8 != 1) goto L_27d4f8;
        goto L_27d4d0;
    L_27d280:
        t49 = *G<u16>(*G<u32>((r5 + (r4 << 2)) + 0x1a0) + 0x14);
        r0 = t49;
        if (t49 != 0) {
            t51 = (u32)sub_2CB410(*G<u32>(0x4e6488), 3);
            r9 = 0x4e6488;
            r1 = 3;
            r0 = t51;
            r2 = 0;
            r14 = 0;
            if (t51 == 0) goto L_27d330;
            t53 = (u32)sub_2D58E4(*G<u32>(r9), 3);
            r0 = t53;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t53 != 0) goto L_27d4f8;
            t55 = (u32)sub_2D5BE0(*G<u32>(r9), 3);
            r0 = t55;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    L_27d2d4:
        t56 = *G<u32>((r5 + 0x1a0) + (r4 << 2));
        t57 = *G<u32>(0x4ec440);
        t58 = *G<u32>(t56 + 0x10);
        t60 = *G<u32>(*G<u32>(t57 + 0x42c));
        if (t60 > t58) { *G<u32>(t57 + 0x434) = t58; }
        if (t60 > t58) { *G<u8>(t57 + 0x43c) = ((t60 > t58) ? 1 : t60); }
        t61 = (u32)sub_309A20(t57 + 0x428, ((t60 <= t58) ? 0xffffffff : t58));
        *G<u32>(t57 + 0x438) = t61;
        t63 = *G<u8>(t61 + 0x4f);
        r1 = t63;
        r0 = t61;
        r10 = ((t63 != 0) ? 3 : 0);
        r2 = 0;
        r9 = t57 + 0x428;
        r14 = 0;
        if (t63 != 0) goto L_27d3fc;
        goto L_27d3e0;
    L_27d330:
        t65 = *G<u16>(*G<u32>((r5 + 0x1a0) + (r4 << 2)) + 0x14);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t66 = (u64)t65 * (u64)0x3b9aca00;
        t68 = (u32)sub_2D5B10(*G<u32>(r9), 3, (u32)t66, (t65 * 0) + ((0 * 0x3b9aca00) + (u32)(t66 >> 32)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t70 = (u32)sub_2D5AE4(*G<u32>(r9), 3, 0);
        t72 = (u32)sub_2D5AB8(*G<u32>(r9), 3, 1);
        t74 = (u32)sub_3F8034(*G<u32>(r9), 3, 0);
        t76 = (u32)sub_3F7FC4(*G<u32>(r9), 3, 1);
        t78 = (u32)sub_2D5C00(*G<u32>(r9), 3, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        return 0;
    L_27d3e0:
        t79 = *G<u8>(r0 + 0x4e);
        r1 = t79;
        r10 = ((t79 != 0) ? 2 : r10);
        if (t79 == 0) {
            t80 = *G<u8>(r0 + 0x4d);
            r0 = t80;
            r10 = ((t80 != 0) ? 1 : r10);
        }
    L_27d3fc:
        if (r8 == 1) {
            t82 = *G<u16>(*G<u32>((r5 + (r4 << 2)) + 0x1a0) + 0x14);
            r0 = t82;
            if (t82 == 0) {
                t85 = (u32)sub_307ADC(*G<u32>(*G<u32>(r6) + 0x10));
                t86 = xr.r1;
                r0 = t85;
                r1 = t86;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t85 < r10) {
                    t88 = (u32)sub_3D15A4(*G<u32>(0x5361e4));
                    r0 = t88;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t89 = *G<u32>(r6);
        t90 = *G<u16>(r7 + 0x9c);
        t91 = *G<u32>(t89 + 0x10);
        r0 = 0;
        r3 = t90;
        r1 = t91;
        if (t90 <= 0) goto L_27d4a8;
    L_27d454:
        t93 = *G<u32>(*G<u32>((r5 + (r0 << 2)) + 0xc) + 4);
        r2 = t93;
        if (t93 != r1) goto L_27d4b8;
        t94 = *G<u32>((r5 + 0xc) + (r0 << 2));
        t97 = vcallx(t94, 3, *G<u32>(*G<u32>(t94) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if (t97 != 0) { t98 = *G<u32>(r5 + 8); }
        r1 = 0;
        r0 = t97;
        r2 = 0;
        r3 = t98;
        r14 = 0;
        if (t97 != 0) {
        L_27d48c:
            t99 = *G<u32>(r3 + (r1 << 2));
            r2 = t99;
            if (t99 == 0) goto L_27d4c8;
            cnd_27d498 = ((r1 + 1) & 0xff) < 5;
            r1 = (r1 + 1) & 0xff;
            if (cnd_27d498) goto L_27d48c;
        }
    L_27d4a8:
        return 1;
    L_27d4b8:
        cnd_27d4b8 = r3 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_27d4b8) goto L_27d454;
        goto L_27d4a8;
    L_27d4c8:
        *G<u32>(r3 + (r1 << 2)) = r0;
        goto L_27d4a8;
    L_27d4d0:
        t101 = (u32)sub_2CB410(*G<u32>(0x4e6488), 3);
        r4 = 0x4e6488;
        r1 = 3;
        r0 = t101;
        r2 = 0;
        r14 = 0;
        if (t101 != 0) {
            t103 = (u32)sub_2D5BE0(*G<u32>(r4), 3);
            r0 = t103;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
L_27d4f8:
    return 0;
}

// 0x27d50c: machine-generated draft
GFUNC(0x27d50c, u32, sub_27D50C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t8{};
    bool cnd_27d52c{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u8>(r0 + 0x14);
    if (t1 == 0) { *G<u8>(r0 + 0x15) = 0; }
    r12 = t1;
    r4 = r0;
    r3 = 0;
    r0 = t2;
    if (t1 != 0) {
        if (r0 == 0) { *G<u8>(r4 + 0x15) = ((r0 == 0) ? 1 : r0); }
        cnd_27d52c = r0 == 0;
        r0 = ((r0 == 0) ? 1 : r0);
        if (cnd_27d52c) goto L_27d570;
    }
    if (r0 != 1) {
        t3 = *G<u8>(r4 + 0x15);
        r1 = t3;
        if (r0 == t3) goto L_27d57c;
    } else {
        t4 = *G<u8>(r4 + 0x16);
        r0 = t4;
        if (t4 == 0) goto L_27d580;
        if (r0 == 1) goto L_27d5a4;
        if (r0 != 2) goto L_27d57c;
    }
L_27d570:
    t5 = *G<u8>(r4 + 0x15);
    *G<u8>(r4 + 0x16) = r3;
    *G<u8>(r4 + 0x14) = t5;
    r0 = t5;
L_27d57c:
    return r0;
L_27d580:
    t8 = vcallx(r4, 6, r1, *G<u32>(*G<u32>(r4) + 0x18), r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x17) = t8;
    r0 = *G<u8>(r4 + 0x16) + 1;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_27d59c:
    *G<u8>(r4 + 0x16) = r0;
    return r0;
L_27d5a4:
    t10 = *G<u8>(r4 + 0x15);
    if (t10 != 1) { *G<u8>(r4 + 0x17) = r3; }
    r0 = ((t10 != 1) ? 2 : t10);
    if (t10 != 1) goto L_27d59c;
    t11 = *G<u8>(r4 + 0x17);
    r0 = t11;
    if (t11 == 0) goto L_27d57c;
    return vcallx(r4, 7, r1, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x27d5d8: machine-generated draft
GFUNC(0x27d5d8, u32, sub_27D5D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(t1);
    t4 = *G<u32>(t1 + 4);
    t5 = *G<u32>(t1 + 8);
    t6 = ((t4 != 0) ? (((t3 != 0) ? 1 : 0) + 1) : ((t3 != 0) ? 1 : 0));
    t7 = *G<u32>(t1 + 0xc);
    t8 = ((t5 != 0) ? (((t4 != 0) ? (t6 & 0xff) : t6) + 1) : ((t4 != 0) ? (t6 & 0xff) : t6));
    t9 = *G<u32>(t1 + 0x10);
    t10 = ((t7 != 0) ? (((t5 != 0) ? (t8 & 0xff) : t8) + 1) : ((t5 != 0) ? (t8 & 0xff) : t8));
    t11 = ((t9 != 0) ? (((t7 != 0) ? (t10 & 0xff) : t10) + 1) : ((t7 != 0) ? (t10 & 0xff) : t10));
    t12 = (((t2 | ((t9 != 0) ? (t11 & 0xff) : t11)) != 0) ? 1 : (t2 | ((t9 != 0) ? (t11 & 0xff) : t11)));
    return t12;
}

// 0x27d63c: machine-generated draft
// not decompiled yet: sub_31F540
GFUNC(0x27d63c, u32, sub_27D63C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_31F540(*G<u32>(r0));
    return r0;
}

// 0x27d654: machine-generated draft
// not decompiled yet: sub_40CC7C
GFUNC(0x27d654, u32, sub_27D654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_40CC7C(*G<u32>(r0));
    return t2 ^ 1;
}

// 0x27d668: machine-generated draft
// not decompiled yet: sub_31EEA0, sub_31F130
GFUNC(0x27d668, u32, sub_27D668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(fr + 0) = 0x1e;
    *G<u32>(fr + 4) = 0xfffffffe;
    t2 = (u32)sub_31EEA0(*G<u32>(0x5408e8), 0x1df6f0, r0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(r0) = t2;
    t3 = (u32)sub_31F130(t2, 0, 0, 0);
    return r0;
}

// 0x27d6c0: machine-generated draft
// not decompiled yet: sub_3CB3C8
GFUNC(0x27d6c0, u32, sub_27D6C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{};
    bool cnd_27d6d4{};
    const Frame fr(24);   // 24 bytes of locals
    r6 = 0x530640;
    r5 = r0;
    r4 = 0;
L_27d6d4:
    *G<u32>(fr + 0) = (r5 + ((r4 + (r4 << 1)) << 3)) + 0x10;
    *G<u32>(fr + 4) = (r5 + ((r4 + (r4 << 1)) << 3)) + 8;
    t2 = (u32)sub_3CB3C8(0, r4, r5 + ((r4 + (r4 << 1)) << 3), (r5 + ((r4 + (r4 << 1)) << 3)) + 4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    cnd_27d6d4 = ((r4 + 1) & 0xff) < 5;
    r0 = r4 + 1;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_27d6d4) goto L_27d6d4;
    return r0;
}

// 0x27d714: machine-generated draft
// not decompiled yet: sub_31FFF4, sub_32EFAC
EXTRA_RESULTS(0x27d714, 2)
GFUNC(0x27d714, u32, sub_27D714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{};
    t2 = (u32)sub_32EFAC(*G<u32>(0x540d88));
    r0 = t2;
    r1 = t2 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t2 & 0x80000000) < 0)) {
        r1 = 0x27d734;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) {
            return sub_31FFF4(r0, r1);
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x27d748: machine-generated draft
// not decompiled yet: sub_31FFF4, sub_330208
GFUNC(0x27d748, u32, sub_27D748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_330208(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t1;
    r1 = 0x27d75c;
    r2 = t1 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_31FFF4(r0, r1);
    }
    return r0;
}

// 0x27d76c: machine-generated draft
// not decompiled yet: sub_20ECEC, sub_20ECF8, sub_2BC680, sub_31AEC0, sub_320DD4
GFUNC(0x27d76c, u32, sub_27D76C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u8>(r0 + 0x292);
    r5 = r0;
    r4 = r1;
    r7 = r2;
    r6 = t1;
    r8 = r3;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_320DD4(*G<u32>(0x5408e8));
        t5 = (u32)sub_31AEC0(r4, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = *G<u32>(r5 + 0x294);
        t7 = (u32)sub_20ECEC(r4, r8, r6, t6);
        r9 = 0x5408e8;
        r0 = t7;
        r1 = r8;
        r2 = r6;
        r3 = t6;
        r14 = 0;
    L_27d7c0:
        t8 = (u32)sub_20ECF8(r4);
        t9 = *G<u32>(r4 + 0x28);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_27d810;
        t11 = (u32)sub_320DD4(*G<u32>(r9));
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_27d7c0;
    }
    t12 = (u32)sub_31AEC0(r4, r7, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_2BC680(r4, r8, r6, 1);
L_27d810:
    return r0;
}

// 0x27d818: machine-generated draft
GFUNC(0x27d818, u32, sub_27D818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 < 0x10) { t1 = *G<u8>(((r1 < 0x10) ? (r0 + r1) : r0) + 0x490); }
    t2 = ((r1 >= 0x10) ? 1 : ((r1 < 0x10) ? t1 : ((r1 < 0x10) ? (r0 + r1) : r0)));
    return t2;
}

// 0x27d82c: machine-generated draft
GFUNC(0x27d82c, u32, sub_27D82C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x51d4e0);
    if (t1 == 0) { *G<u8>(0x51d4e0) = ((t1 == 0) ? 1 : t1); }
    return 0x51d4e0;
}

// 0x27d848: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x27d848, u32, sub_27D848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_26F318(r1, r2);
    if (t1 == 0) { *G<u32>(r0) = ((t1 == 0) ? 0 : t1); }
    if (t1 == 0) { *G<u32>(r0 + 4) = ((t1 == 0) ? ((t1 == 0) ? 0 : t1) : r2); }
    if (t1 != 0) { t2 = *G<u32>(((t1 == 0) ? 0 : t1) + 0x10); }
    if (t1 != 0) { t3 = *G<u32>(((t1 == 0) ? 0 : t1) + 0x14); }
    if (t1 != 0) { *G<u32>(r0) = ((t1 != 0) ? t2 : ((t1 == 0) ? 0 : t1)); }
    if (t1 != 0) { *G<u32>(r0 + 4) = ((t1 != 0) ? t3 : ((t1 == 0) ? ((t1 == 0) ? 0 : t1) : r2)); }
    return ((t1 != 0) ? t2 : ((t1 == 0) ? 0 : t1));
}

// 0x27d878: machine-generated draft
// not decompiled yet: sub_1D2CF0, sub_1D2D2C, sub_1DDABC, sub_1DDBF4, sub_1DDC08, sub_1F977C, sub_1F9BC8, sub_26F0B4, sub_2C28C4, sub_2C8CAC, sub_2E82B0, sub_2F6148, sub_2F6424, sub_2F6478, sub_2F67FC, sub_2F6924, sub_2F6A98, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_2FE2C4, sub_316E60, sub_3216C0
GFUNC(0x27d878, u32, sub_27D878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t16{}, t17{};
    bool cnd_27d878{};
    const Frame fr(272);   // 272 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    t4 = (u32)sub_2FD2FC(fr + 0xc);
    t5 = (u32)sub_2FD2E8(t4 + 0x28);
    t6 = (u32)sub_2FD27C(t5 - 0x34, (((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2), 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_2F6924(fr + 8, 0);
    t9 = (u32)sub_2F6A98(fr + 8, 0);
    *G<u32>(fr + 0xd4) = t9;
    t10 = (u32)sub_2F6A98(fr + 8, 1);
    *G<u32>(fr + 0xd8) = t10;
    t11 = (u32)sub_2F6A98(fr + 8, 2);
    t12 = (u32)sub_2F6A98(fr + 8, 2);
    *G<u32>(fr + 0xac) = 0;
    *G<u32>(fr + 0xb0) = 0;
    *G<u32>(fr + 0xb4) = 0;
    t13 = (u32)sub_2F67FC(fr + 8, fr + 0xac, 0);
    t15 = (u32)sub_2C8CAC(fr + 0xc8, fr + 0x34);
    t16 = *G<float>(fr + 0xc8);
    t17 = *G<float>(fr + 0xcc);
    t18 = (u32)sub_2FE2C4(fr + 8, fr + 0x84, 0, 0);
    t19 = (u32)sub_1F977C(fr + 0);
    t20 = (u32)sub_1F9BC8(fr + 0, r1);
    t21 = (u32)sub_1D2CF0(fr + 8, t7);
    t22 = (u32)sub_1D2D2C(fr + 8);
    cnd_27d878 = r2 == 0;
    r8 = r1;
    r9 = r0;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r4 = (((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2);
    r11 = fr + 0;
    r10 = t7;
    r5 = ((t11 != 1) ? 0 : ((t11 == 1) ? 1 : r5));
    r6 = ((t12 != 2) ? 0 : ((t12 == 2) ? 1 : r6));
    f16 = t16;
    f17 = t17;
    r0 = t22;
    r1 = 0;
    r2 = 0;
    if (cnd_27d878) goto L_27da18;
    t23 = (u32)sub_2F6478(r11 + 8, 0x3e7);
    t24 = (u32)sub_2F6424(r11 + 8, 0x3e7);
    t25 = (u32)sub_1DDABC(r11 + 8);
    r5 = 0x3e7;
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_27d9c0:
    *G<float>(fr + 0xc0) = f16;
    *G<float>(fr + 0xc4) = f17;
    t26 = (u32)sub_316E60(r11 + 0x34, fr + 0xc0);
    t27 = (u32)sub_3216C0(r11 + 8, fr + 0x84, 0, 0);
    t28 = (u32)sub_2E82B0(r11 + 8, fr + 0xac);
    t29 = (u32)sub_2F6148(fr + 0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t30 = (u32)sub_2C28C4(r9, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t30;
L_27da18:
    t32 = (u32)sub_2F6478(r11 + 8, *G<u32>(fr + 0xd4));
    t34 = (u32)sub_2F6424(r11 + 8, *G<u32>(fr + 0xd8));
    if (r5 != 0) { t35 = (u32)sub_1DDC08(((r5 != 0) ? (r11 + 8) : t34)); }
    t36 = ((r6 != 0) ? (r11 + 8) : ((r5 != 0) ? t35 : ((r5 != 0) ? (r11 + 8) : t34)));
    if (r6 != 0) { t37 = (u32)sub_1DDBF4(t36); }
    r1 = 0;
    r0 = ((r6 != 0) ? t37 : t36);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27d9c0;
}

// 0x27da5c: machine-generated draft
// not decompiled yet: sub_2EF6A0
GFUNC(0x27da5c, u32, sub_27DA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 3);
    t2 = *G<u8>(r1 + 3);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    r1 = t2;
    if (t1 != t2) goto L_27dbbc;
    t3 = *G<u8>(r5 + 0x5a);
    r1 = t3;
    r0 = t3 & 7;
    if ((t3 & 7) == 1) goto L_27dbc4;
    if (r0 == 2) goto L_27dbc4;
L_27da90:
    t4 = *G<u8>(r5 + 0xa);
    t5 = *G<u8>(r4 + 0xa);
    if (t4 == 0) { t6 = *G<u8>(r5 + 0x5d); }
    if (t5 == 0) { t7 = *G<u8>(r4 + 0x5d); }
    r0 = ((t4 == 0) ? t6 : t4);
    r2 = ((t5 == 0) ? t7 : t5);
    if (((t4 == 0) ? t6 : t4) == ((t5 == 0) ? t7 : t5)) {
        t8 = *G<u8>(r4 + 0x5a);
        t9 = (((r1 << 0x1b) >> 0x1e) != ((t8 << 0x1b) >> 0x1e)) || (((((r1 << 0x1b) >> 0x1e) == ((t8 << 0x1b) >> 0x1e)) ? (r1 >> 5) : r1) != (t8 >> 5));
        r0 = t8;
        r2 = (r1 << 0x1b) >> 0x1e;
        r3 = t8 << 0x1b;
        r1 = ((((r1 << 0x1b) >> 0x1e) == ((t8 << 0x1b) >> 0x1e)) ? (r1 >> 5) : r1);
        if (t9 == 0) {
            t10 = *G<u8>(r5 + 0x5b);
            t11 = *G<u8>(r4 + 0x5b);
            r0 = t10;
            r1 = t11;
            if (t10 == t11) {
                t12 = *G<u8>(r5 + 0x5c);
                t13 = *G<u8>(r4 + 0x5c);
                r0 = t12;
                r1 = t13;
                if (t12 == t13) {
                    t14 = *G<u8>(r5 + 0x5e);
                    t15 = *G<u8>(r4 + 0x5e);
                    r0 = t14;
                    r1 = t15;
                    if (t14 == t15) {
                        t16 = *G<u8>(r5 + 0x5f);
                        t17 = *G<u8>(r4 + 0x5f);
                        r0 = t16;
                        r1 = t17;
                        if (t16 == t17) {
                            t18 = *G<u8>(r5 + 0x60);
                            t19 = *G<u8>(r4 + 0x60);
                            r0 = t18;
                            r1 = t19;
                            if (t18 == t19) {
                                t20 = *G<u8>(r5 + 0x61);
                                t21 = *G<u8>(r4 + 0x61);
                                t22 = ((t20 << 0x1c) != (t21 << 0x1c)) || ((((t20 << 0x1c) == (t21 << 0x1c)) ? (t20 >> 4) : t20) != (t21 >> 4));
                                r1 = (((t20 << 0x1c) == (t21 << 0x1c)) ? (t20 >> 4) : t20);
                                r0 = t21;
                                r2 = t20 << 0x1c;
                                if (t22 == 0) {
                                    t23 = *G<u8>(r5 + 0x62);
                                    t24 = *G<u8>(r4 + 0x62);
                                    r0 = t23;
                                    r1 = t24;
                                    if (t23 == t24) {
                                        t25 = *G<u8>(r5 + 0x63);
                                        t26 = *G<u8>(r4 + 0x63);
                                        r0 = t25;
                                        r1 = t26;
                                        if (t25 == t26) {
                                            t27 = *G<u8>(r5 + 0x64);
                                            t28 = *G<u8>(r4 + 0x64);
                                            r0 = t27;
                                            r1 = t28;
                                            if (t27 == t28) {
                                                t29 = *G<u8>(r5 + 0x65);
                                                t30 = *G<u8>(r4 + 0x65);
                                                r0 = t29;
                                                r1 = t30;
                                                if (t29 == t30) {
                                                    t31 = *G<u8>(r5 + 0x66);
                                                    t32 = *G<u8>(r4 + 0x66);
                                                    r0 = t31;
                                                    r1 = t32;
                                                    if (t31 == t32) {
                                                        t33 = *G<u8>(r5 + 0x67);
                                                        t34 = *G<u8>(r4 + 0x67);
                                                        r0 = t33;
                                                        r1 = t34;
                                                        if (t33 == t34) {
                                                            t35 = *G<u8>(r5 + 0x68);
                                                            t36 = *G<u8>(r4 + 0x68);
                                                            r0 = t35;
                                                            r1 = t36;
                                                            if (t35 == t36) {
                                                                t37 = *G<u8>(r5 + 0x69);
                                                                t38 = *G<u8>(r4 + 0x69);
                                                                r0 = t37;
                                                                r1 = t38;
                                                                if (t37 == t38) goto L_27dc00;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_27dbbc:
    r0 = 0;
L_27dbc0:
    return r0;
L_27dbc4:
    t39 = *G<u8>(r4 + 0x5a);
    r0 = t39 & 7;
    if (((t39 & 7) != 1) && ((t39 & 7) != 2)) goto L_27da90;
    t40 = (u32)sub_2EF6A0(r5 + 4, r4 + 4);
    r1 = 0;
    r0 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_27dbc0;
    t41 = *G<u8>(r5 + 0x35);
    t42 = *G<u8>(r4 + 0x35);
    r0 = t41;
    r1 = t42;
    if (t41 != t42) goto L_27dbbc;
L_27dc00:
    return 1;
}
