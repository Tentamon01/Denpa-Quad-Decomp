// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x15f7b8: machine-generated draft
// not decompiled yet: sub_164184, sub_164228, sub_1642CC, sub_1EA0E0, sub_1EA0E8, sub_1EA63C, sub_1EA760, sub_1EA854, sub_20BDE0
GFUNC(0x15f7b8, u32, sub_15F7B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t21{}, t22{}, t23{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t24{}, t25{}, t26{}, t27{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x14c);
    t4 = vcallx(t1, 10, *G<u32>(*G<u32>(t1) + 0x28), r2, r3, f0, f1);
    t27 = xr.s3;
    t26 = xr.s2;
    t25 = xr.s1;
    t24 = xr.s0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t24;
    f1 = t25;
    f2 = t26;
    f3 = t27;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r4 + 0x14c);
        t6 = *G<u32>(t5 + 0x34);
        if ((s32)t6 >= (s32)0) { t7 = *G<u32>(t5 + 0x3c8); }
        t8 = ((((s32)t6 >= (s32)0) ? ((s32)(((s32)t6 >= (s32)0) ? t7 : r2) > (s32)t6) : ((s32)t6 > (s32)0)) ? (t5 + (t6 << 1)) : t6);
        t9 = ((((s32)t6 >= (s32)0) ? ((s32)(((s32)t6 >= (s32)0) ? t7 : r2) <= (s32)t6) : ((s32)t6 <= (s32)0)) ? 0xffffffff : r5);
        if ((((s32)t6 >= (s32)0) ? ((s32)(((s32)t6 >= (s32)0) ? t7 : r2) > (s32)t6) : ((s32)t6 > (s32)0))) { t10 = *G<u16>(t8 + 0x48); }
        t11 = ((((s32)t6 >= (s32)0) ? ((s32)(((s32)t6 >= (s32)0) ? t7 : r2) > (s32)t6) : ((s32)t6 > (s32)0)) ? t10 : t9);
        t12 = (u32)sub_1EA0E8(t5);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r5 = t11;
        r14 = 0;
        if ((s32)t11 < (s32)0) {
            return sub_1EA760(r4, 0, 0, r3, f0, f1);
        }
        *G<u8>(r4 + 0x50) = 2;
        *G<u16>(r4 + 0x52) = r5;
        *G<u8>(r4 + 0x51) = 0;
        t13 = (u32)sub_164228(r5);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r14 = 0;
        if (t13 == 0) goto L_15f8e8;
        t14 = (u32)sub_164184(r5);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        f16 = 0.0f;
        if (t14 == 0) goto L_15f8b0;
        t15 = (u32)sub_1642CC(r5);
        *G<u32>(*G<u32>(r4 + 0x150) + 0x110) = t15;
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = 114.0f;
        *G<float>(fr + 8) = f16;
        t18 = (u32)sub_1EA0E0(*G<u32>(r4 + 0x150), fr + 0);
        t19 = (u32)sub_1EA854(r4, 3, 3, r3, 114.0f, f1, 0, 0, f2, f3);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
L_15f8b0:
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = 100.0f;
    *G<float>(fr + 8) = f16;
    t21 = (u32)sub_20BDE0(*G<u32>(r4 + 0x154), fr + 0);
    t22 = (u32)sub_1EA854(r4, 4, 4, r3, 100.0f, f1, 0, 0, f2, f3);
    return t22;
L_15f8e8:
    t23 = (u32)sub_1EA760(r4, 1, 0, r3, f0, f1);
    return sub_1EA63C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x15f914: machine-generated draft
// not decompiled yet: sub_1E9EE8, sub_1EA02C, sub_1EABF0, sub_1EAD4C
GFUNC(0x15f914, u32, sub_15F914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_1EAD4C(r0 + 8, 0x111);
    t2 = (u32)sub_1EAD4C(r0 + 8, 0x112);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t1;
    r7 = t2;
    r1 = 0;
    r0 = t2;
    if (t1 != 0) {
        t3 = *G<u32>(r6 + 0x5a8);
        t4 = ((r4 == 0) ? (((r4 != 0) ? (t3 | 8) : t3) & 0xfffffff7) : ((r4 != 0) ? (t3 | 8) : t3));
        *G<u32>(r6 + 0x5a8) = t4;
        r0 = r6;
        if (r4 != 0) {
            t5 = (u32)sub_1EA02C(r0, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t6 = (u32)sub_1E9EE8(r0, 0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    if (r7 != 0) {
        r0 = *G<u32>(r7 + 0x5a8);
        if (r4 != 0) {
            *G<u32>(r7 + 0x5a8) = r0 | 8;
            t8 = (u32)sub_1EA02C(r7, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_15f9c0;
        }
        *G<u32>(r7 + 0x5a8) = r0 & 0xfffffff7;
        return sub_1E9EE8(r7, 0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    }
    if (r4 == 0) goto L_15f9dc;
L_15f9c0:
    t10 = (u32)sub_1EABF0(*G<u32>(0x2ef830), r6, 1);
    *G<u8>(r5 + 0x176) = 0;
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_15f9dc:
    return r0;
}

// 0x15f9ec: machine-generated draft
// not decompiled yet: sub_164320, sub_164380, sub_1E9ED4, sub_1E9EDC, sub_1EA0E0, sub_1EA63C, sub_1EA760, sub_1EA854, sub_20BDE0
GFUNC(0x15f9ec, u32, sub_15F9EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t17{}, t18{}, t19{}, t21{}, t22{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t23{}, t24{}, t25{}, t26{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x148);
    t4 = vcallx(t1, 10, *G<u32>(*G<u32>(t1) + 0x28), r2, r3, f0, f1);
    t26 = xr.s3;
    t25 = xr.s2;
    t24 = xr.s1;
    t23 = xr.s0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t23;
    f1 = t24;
    f2 = t25;
    f3 = t26;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r4 + 0x148);
        t6 = *G<u8>(t5 + 0x45);
        t7 = (u32)sub_1E9EDC(t5);
        r0 = 0;
        r5 = t6;
        r1 = 0;
        r14 = 0;
        f16 = -50.0f;
        f17 = 0.0f;
        f18 = 100.0f;
        if (t6 == 1) goto L_15fb84;
        if (r5 != 2) {
            if (r5 == 3) goto L_15fb40;
            if (r5 != 4) goto L_15fae0;
            return sub_1EA760(r4, 0, 0, r3, f0, f1);
        }
        t9 = *G<u32>(*G<u32>(r4 + 0x148) + 0x2c);
        *G<u8>(r4 + 0x50) = 1;
        *G<u16>(r4 + 0x52) = t9;
        *G<u8>(r4 + 0x51) = r0;
        t10 = (u32)sub_164320(t9);
        r1 = 0;
        r2 = 0;
        r5 = t9;
        r0 = t10;
        r14 = 0;
        if (t10 == 0) goto L_15fb20;
        t11 = (u32)sub_164380(r5);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t11 == 0) goto L_15faec;
        *G<u32>(*G<u32>(r4 + 0x150) + 0x110) = r5;
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = 120.0f;
        *G<float>(fr + 8) = f17;
        t14 = (u32)sub_1EA0E0(*G<u32>(r4 + 0x150), fr + 0);
        t15 = (u32)sub_1EA854(r4, 3, 3, r3, 120.0f, f1, 0, 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
L_15fae0:
    return r0;
L_15faec:
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f18;
    *G<float>(fr + 8) = f17;
    t17 = (u32)sub_20BDE0(*G<u32>(r4 + 0x154), fr + 0);
    t18 = (u32)sub_1EA854(r4, 4, 4, r3, f0, f1, 0, 0, f2, f3);
    return t18;
L_15fb20:
    t19 = (u32)sub_1EA760(r4, 1, 0, r3, f0, f1);
    return sub_1EA63C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
L_15fb40:
    *G<u8>(r4 + 0x50) = 2;
    *G<u16>(r4 + 0x52) = r0;
    *G<u8>(r4 + 0x51) = r0;
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f18;
    *G<float>(fr + 8) = f17;
    t21 = (u32)sub_1E9ED4(*G<u32>(r4 + 0x14c), fr + 0);
    t22 = (u32)sub_1EA854(r4, 2, 5, r3, f0, f1, 0, 0, f2, f3);
    return t22;
L_15fb84:
    *G<u8>(r4 + 0x50) = 3;
    *G<u16>(r4 + 0x52) = r0;
    *G<u8>(r4 + 0x51) = r0;
    r1 = 3;
    goto L_15faec;
}

// 0x15fba8: machine-generated draft
// not decompiled yet: sub_15F914, sub_17CEC0, sub_1EA31C, sub_1EA9E0, sub_1EABF0, sub_1EAD4C, sub_284F80
GFUNC(0x15fba8, u32, sub_15FBA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t20{}, t3{}, t5{}, t7{}, t8{};
    float t21{}, t22{}, t23{}, t24{};
    bool cnd_15fc14{}, cnd_15fc8c{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u8>(r0 + 0x174) = 1;
    *G<u8>(r0 + 0x175) = 0;
    t3 = vcallx(r0, 11, 1, *G<u32>(*G<u32>(r0) + 0x2c), r3, f0);
    t24 = xr.s3;
    t23 = xr.s2;
    t22 = xr.s1;
    t21 = xr.s0;
    *G<u32>(*G<u32>(0x2ef830) + 0xb78) = 0x201;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x50) = 0;
    t5 = *G<u32>(r0 + 0x48);
    r5 = 0;
    r7 = 1;
    r4 = r0;
    r1 = 0x201;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t21;
    f1 = t22;
    f2 = t23;
    f3 = t24;
    r6 = 0x2ef830;
    r0 = t5;
    if ((s32)t5 > (s32)0) {
    L_15fc14:
        *G<u32>(fr + 0) = r7;
        t7 = (u32)sub_1EA31C(*G<u32>(r4 + 0x144), r5, 1, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t8 = *G<u32>(r4 + 0x48);
        cnd_15fc14 = (s32)t8 > (s32)(r5 + 1);
        r0 = t8;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_15fc14) goto L_15fc14;
    }
    r2 = *G<u32>(r4 + 0x144);
    r0 = 0;
L_15fc44:
    t10 = *G<u8>((r2 + r0) + 0x178);
    if (t10 == 0) { t11 = *G<u8>((r2 + r0) + 0x179); }
    r1 = ((t10 == 0) ? t11 : ((r2 + r0) + 0x100));
    r3 = t10;
    if ((t10 == 0) && (((t10 == 0) ? t11 : ((r2 + r0) + 0x100)) == 0)) goto L_15fc8c;
    t12 = (u32)sub_1EA9E0(r4 + 8, 1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t13 = (u32)sub_15F914(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15fc78:
    t14 = (u32)sub_17CEC0(r4 + 0x58);
    *G<u32>(r4 + 0x4c) = 0xffffffff;
    return 0xffffffff;
L_15fc8c:
    cnd_15fc8c = (s32)(r0 + 2) < (s32)8;
    r0 = r0 + 2;
    if (cnd_15fc8c) goto L_15fc44;
    t15 = (u32)sub_15F914(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t16 = (u32)sub_1EAD4C(r4 + 8, 0x113);
    t18 = (u32)sub_284F80(*G<u32>(t16 + 4), t16, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_1EABF0(*G<u32>(r6), t16, 1);
    *G<u8>(r4 + 0x176) = 2;
    r1 = 0;
    r0 = 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t16;
    goto L_15fc78;
}

// 0x1606dc: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA5C, sub_20BDE8
GFUNC(0x1606dc, u32, sub_1606DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t14{}, t2{}, t4{}, t6{};
    float t15{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0x64);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EAD4C(r4 + 0x18, 0x181);
        *G<u32>(t2 + 0x5a8) = *G<u32>(t2 + 0x5a8) & 0xfffffff7;
        *G<u8>(r4 + 0x64) = 0;
        *G<float>(fr + 0x24) = 0.0f;
        *G<float>(fr + 0x1c) = 16.0f;
        *G<float>(fr + 0x20) = -64.0f;
        t4 = (u32)sub_20BDE8(fr + 4, r4 + 0x68);
        t6 = (u32)sub_1FCA5C(fr + 0x1c, fr + 4, fr + 0x1c);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 4);
        t11 = *G<u32>(fr + 8);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 0x2c) = t11;
        *G<u32>(fr + 0x30) = *G<u32>(fr + 0xc);
        t13 = (u32)sub_1E9968(t2 + 0x1a8, fr + 0x28, fr + 0x10, 1, 0.4000000059604645f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        t14 = xr.r1;
        t15 = xr.s1;
        r1 = t14;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        f16 = 0.0f;
        f1 = t15;
        r5 = t2;
    }
    return r0;
}

// 0x1607c4: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA5C, sub_20BDE8
GFUNC(0x1607c4, u32, sub_1607C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t15{}, t19{}, t2{}, t20{}, t4{}, t9{};
    float t21{};
    bool cnd_1607fc{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u8>(r0 + 0x48);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r5 + 0x48) = 0;
        r8 = 0x2d11d8;
        r7 = 0;
        f16 = 0.0f;
        r9 = 0x2d1150;
        r4 = 0;
        r10 = 0x2d1158;
    L_1607fc:
        t2 = (u32)sub_20BDE8(fr + 0x38, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x4c);
        t4 = (u32)sub_20BDE8(fr + 0x28, fr + 0x38);
        *G<u32>(fr + 0x18) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
        *G<u32>(fr + 0x1c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
        *G<u32>(fr + 0x20) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
        t9 = (u32)sub_1FCA5C(fr + 0x28, fr + 0x18, fr + 0x28);
        t11 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r9 + (r4 << 2)));
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x40);
        t15 = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 0x44) = t15;
        *G<u32>(fr + 0x48) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x30);
        t19 = (u32)sub_1E9968(t11 + 0x1a8, fr + 0xc, fr + 0x44, 1, *G<float>(r10 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t20 = xr.r1;
        t21 = xr.s1;
        cnd_1607fc = (s32)(r4 + 1) < (s32)2;
        r6 = r4 + (r4 << 1);
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r14 = 0;
        f1 = t21;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_1607fc) goto L_1607fc;
    }
    return r0;
}

// 0x162bac: machine-generated draft
// not decompiled yet: sub_1E6CBC, sub_1E6DE4, sub_1E6DF4, sub_1EAA14, sub_1EAD4C, sub_20DCD8
GFUNC(0x162bac, u32, sub_162BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t7{}, t9{};
    float t3{};
    t1 = *G<u8>(0x2fe700);
    r5 = 0x2fe6f0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EAD4C(r5, 0x1f);
        t3 = subf_200AFC(t2, 0, 0, 0, f0);
        t4 = (u32)sub_1E6DF4(t2 + 0x1a8, 1, 0, 0, t3, 0.0f, 0, 0, f16, 0.0f, 0, 0, 0.0f, f5);
        r1 = 1;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
        f2 = f16;
        f4 = 0.0f;
        f3 = 0.0f;
        r7 = 0x2ef830;
        r6 = 0x2ef758;
    L_162c04:
        t5 = (u32)sub_1E6DE4(r4 + 0x1a8);
        r0 = t5;
        r14 = 0;
        if (t5 != 0) {
            t7 = (u32)sub_1E6CBC(*G<u32>(r7), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = (u32)sub_20DCD8(*G<u32>(r6));
            t10 = xr.r1;
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_162c04;
        }
        t11 = (u32)sub_1EAA14(r5);
        *G<u8>(r5 + 0x10) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x162c60: machine-generated draft
// not decompiled yet: sub_1E6CBC, sub_1E6DE4, sub_1E6DF4, sub_1EAD4C, sub_1EAD9C, sub_20DCD8
GFUNC(0x162c60, u32, sub_162C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(0x2fe6fc);
    r5 = 0x2fe6f0;
    f16 = f0;
    f17 = f1;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_1EAD9C(r5, 0xe, 0);
        *G<u8>(r5 + 0x10) = 0;
        r2 = 0;
        r1 = 0;
        r0 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u8>(r5 + 0x10);
    r0 = t3;
    if (t3 == 0) {
        t4 = (u32)sub_1EAD4C(r5, 0x1f);
        t5 = (u32)sub_1E6DF4(t4 + 0x1a8, 1, 0, 0, 0.0f, f17, 0, 0, f16, 0.0f, 0, 0, 0.0f, f5);
        r1 = 1;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = f16;
        f4 = 0.0f;
        f3 = 0.0f;
        r4 = t4;
        r6 = 0x2ef830;
        r7 = 0x2ef758;
    L_162cdc:
        t6 = (u32)sub_1E6DE4(r4 + 0x1a8);
        r0 = t6;
        r14 = 0;
        if (t6 != 0) {
            t8 = (u32)sub_1E6CBC(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_20DCD8(*G<u32>(r7));
            t11 = xr.r1;
            r0 = t10;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_162cdc;
        }
        *G<u8>(r5 + 0x10) = 1;
        r0 = 1;
    }
    return r0;
}

// 0x162f0c: machine-generated draft
// not decompiled yet: sub_1E6574, sub_1E65D8, sub_1E6690, sub_1F27E4, sub_1F293C, sub_2754FC, sub_275E74
GFUNC(0x162f0c, u32, sub_162F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t12{}, t14{}, t17{}, t2{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(192);   // 192 bytes of locals
    t2 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1F293C(fr + 0x28);
    *G<u32>(t3 + 0x38) = 0;
    *G<u32>(t3 + 0x3c) = 0;
    t5 = (u32)sub_275E74();
    *G<u32>(fr + 0) = 1;
    t7 = (u32)sub_1F27E4(*G<u32>(0x2ef478), (u32)(u16)t5, fr + 0x18, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0xa0) = 0;
    *G<u32>(fr + 0xa4) = 0;
    t9 = (u32)sub_2754FC(0, fr + 0xa0, fr + 0xa4);
    *G<u32>(fr + 0xc) = 2;
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0x10) = 2;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0) = *G<u32>(fr + 0xa4);
    *G<u32>(fr + 4) = 0;
    t12 = *G<u8>(fr + 0x18);
    t14 = (u32)sub_1E6690(0x1b, 3, t12, *G<u32>(fr + 0xa0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    HAND(Object_ClearA50(*G<u32>(0x2ef830)));
    t17 = (u32)sub_1E6574(*G<u32>(0x2ef830));
    return t14;
}

// 0x162fd4: machine-generated draft
// not decompiled yet: sub_162B74, sub_1E60EC, sub_1E6114, sub_1E61E8, sub_1E61F8, sub_1E6208, sub_1E6574, sub_1E65D8, sub_1E6CBC, sub_1F2F44, sub_1F4724, sub_20DCD8, sub_2786C4, sub_293518
GFUNC(0x162fd4, u32, sub_162FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = 8;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = 2;
    t3 = (u32)sub_1E6208(0x19, 7, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r5 = r0;
    r8 = 0x2ef830;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r6 = 2;
    r4 = 0x2ef758;
    r0 = t3;
L_163020:
    t4 = (u32)sub_1E61F8();
    r0 = t4;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_1E61E8();
        *G<u8>(0x2ef5f0) = t5;
        t6 = (u32)sub_1E6114(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t6;
        r14 = 0;
        r9 = 0x2ef5f0;
        r4 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t5 == 0) goto L_163140;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = 1;
        t7 = (u32)sub_1E6208(0x16, 5, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t8 = (u32)sub_1F4724(0);
        t9 = (u32)sub_1F2F44(t8, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_162B74(0x32, 1);
        t11 = (u32)sub_2786C4(r5, 0, 0, 0, 0.0f);
        t13 = (u32)sub_293518(*G<u32>(r5 + 0x1c));
        t15 = (u32)sub_1E60EC(*G<u32>(0x2ef564), 1, 0x1000, 0, 0.0f, 0.0f);
        t16 = (u32)sub_1E6114(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r9) = r7;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = 1;
        r10 = 1;
        r3 = 0;
        r2 = 0;
        r1 = 2;
        r0 = t16;
        r14 = 0;
        r5 = t15;
        if (t15 == 0) goto L_163134;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r7;
        t17 = (u32)sub_1E6208(0x17, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_163140;
    }
    t19 = (u32)sub_1E6CBC(*G<u32>(r8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t21 = (u32)sub_20DCD8(*G<u32>(r4));
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_163020;
L_163134:
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    t23 = (u32)sub_1E6208(0x1e, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_163140:
    HAND(Object_ClearA50(*G<u32>(r8)));
    t26 = (u32)sub_1E6574(*G<u32>(r8));
    return r4;
}

// 0x163178: machine-generated draft
// not decompiled yet: sub_1E60EC, sub_1E6114, sub_1E6208, sub_1E6574, sub_1E65D8
GFUNC(0x163178, u32, sub_163178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = 1;
    t3 = (u32)sub_1E6208(((r0 == 0) ? 0x16 : ((r0 != 0) ? 0x20 : t2)), 5, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = (u32)sub_1E60EC(*G<u32>(0x2ef564), 0, 0x1000, 0, 0.0f, 0.0f);
    t6 = (u32)sub_1E6114(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = t5;
    r5 = 0x2ef830;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r6 = 2;
    r8 = 1;
    if (t5 == 0) {
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = r8;
        t7 = (u32)sub_1E6208(0x1e, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r14 = 0;
    }
    HAND(Object_ClearA50(*G<u32>(r5)));
    return sub_1E6574(*G<u32>(r5));
}

// 0x16421c: machine-generated draft
// not decompiled yet: sub_1641DC
GFUNC(0x16421c, u32, sub_16421C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool fc_16421c_eq{};
    if (fc_16421c_eq) return sub_1641DC();
    return r0;
}

// 0x1663a0: machine-generated draft
// not decompiled yet: sub_15B360, sub_15B3CC, sub_1619C8, sub_161AA8, sub_161DFC, sub_176DB0, sub_1E2D9C, sub_1E2DAC, sub_1E39CC, sub_1E3AA8, sub_1E3C38, sub_1F8490, sub_206B34, sub_209460, sub_209CBC, sub_20AA2C, sub_20BE80, sub_20DE98, sub_2548F0
GFUNC(0x1663a0, u32, sub_1663A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t14{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t29{}, t3{}, t30{}, t31{}, t34{}, t36{}, t38{}, t39{}, t41{}, t42{}, t44{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{}, t8{}, t9{};
    float t32{}, t33{};
    bool cnd_16646c{}, cnd_1664cc{}, cnd_16666c{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 88) = r0;
    *G<u32>(r0) = 0x2de94c;
    t1 = (u32)HAND(VecCtor(r0 + 4, 0x16635c, 0x58, 0x28));
    *G<u16>(0xdc0 + t1) = 0;
    t2 = (u32)sub_209CBC(t1 + 0xdc8);
    t3 = (u32)sub_15B3CC(t2 + 0x35c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x58) = t3 - 0x1128;
    *G<u32>(fr + 0x10) = t3 - 0x128;
    *G<u16>(t3 + 0x274) = 0;
    *G<u16>(t3 + 0x276) = 0;
    *G<u8>(t3 + 0x284) = 0;
    *G<u8>(t3 + 0x285) = 0;
    *G<u8>(t3 + 0x286) = 0;
    *G<u8>(t3 + 0x287) = 0;
    t5 = (u32)sub_20DE98(*G<u32>(fr + 0x58) + 0x1150, 0x188);
    t6 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x30) = t6 + 0xd04;
    *G<u16>(t6 + 0xdc4) = 0x28;
    r3 = 0;
    r2 = t6;
    r1 = t6 + 0xd04;
    r0 = 0x28;
    r14 = 0;
    r7 = 0;
    r6 = 0;
    r9 = 0x40;
    r10 = 1;
    r8 = 6;
L_166450:
    t7 = *G<u32>(fr + 0x58);
    r0 = t7 + 4;
    r1 = (r6 + (r6 << 1)) + (r6 << 3);
    r11 = 0x2010000;
    r5 = 0;
    r4 = (t7 + 4) + (((r6 + (r6 << 1)) + (r6 << 3)) << 3);
L_16646c:
    *G<u8>(fr + 0x2c) = r7;
    *G<u32>(fr + 0x28) = r7;
    *G<u8>(fr + 0x2d) = r10;
    *G<u32>(fr + 0x24) = r7;
    *G<u32>(fr + 0x1c) = r10;
    *G<u32>(fr + 0x18) = r9;
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x20) = r11;
    t8 = (u32)sub_2548F0(fr + 0x14, 0x2ef7f8, 0, 0, f0);
    *G<u32>((r4 + (r5 << 2)) + 0x34) = t8;
    t9 = (u32)sub_1E2DAC((r4 + (r5 << 2)) + 0x34, 0, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x44) = r8;
    *G<u8>(r4 + 0x45) = r7;
    *G<u8>(r4 + 0x46) = r8;
    *G<u8>(r4 + 0x47) = r8;
    cnd_16646c = (s32)(r5 + 1) < (s32)4;
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_16646c) goto L_16646c;
    cnd_1664cc = (s32)(r6 + 1) < (s32)0x28;
    r6 = r6 + 1;
    if (cnd_1664cc) goto L_166450;
    *G<u16>(*G<u32>(fr + 0x30) + 0xc0) = 0;
    t12 = (u32)HAND(Game_Alloc_B(0x20));
    if (t12 != 0) { t13 = (u32)sub_20AA2C(t12, 1); }
    t14 = *G<u32>(fr + 0x58);
    *G<u32>(t14 + 0xdc8) = ((t12 != 0) ? t13 : t12);
    t20 = vcall(*G<u32>(*G<u32>(*G<u32>(0x2ef858))), 4, ((t12 != 0) ? t13 : t12), 0);
    t21 = *G<u32>(t14 + 0xdc8);
    t22 = *G<u32>(fr + 0x58);
    *G<u32>(t21 + 0x14) = 0x16475c;
    *G<u32>(t21 + 0x1c) = t22;
    t24 = (u32)sub_20BE80(*G<u32>(fr + 0x58) + 0xdcc, 0x190, 0xf0);
    t26 = (u32)sub_15B360(*G<u32>(fr + 0x58) + 0x1128, 0x50, 0x50, 0, 0.0f);
    t29 = *G<u32>(*G<u32>(*G<u32>(fr + 0x10) + 0x128) + 0x20);
    t30 = *G<u32>(fr + 0x58);
    t31 = (u32)sub_176DB0(t30 + 0x112c, t29, 0, 0, 0.0f);
    t32 = subf_20BE04(0, 0, 0, 0, 14.222221374511719f, 0.0f, 0, 0, 0.0f);
    t33 = subf_1FB544(0, 0, 0, 0, 14.222221374511719f, 0.0f);
    *G<float>(fr + 0x38) = -t32;
    *G<float>(fr + 0x3c) = -0.0f;
    *G<float>(fr + 0x40) = -t33;
    t34 = (u32)sub_209460(t30 + 0x112c, fr + 0x38, 0, 0, 0.6200000047683716f);
    t36 = (u32)sub_1E2D9C(0, 0xf216f48b, 0x3e2a8800, 0, 0.0f, 0.0f);
    t38 = (u32)sub_1F8490(*G<u32>(0x2ef998), 0x3e2a8800, 0, 0);
    *G<u32>(fr + 0) = r7;
    t39 = (u32)sub_1E3AA8(t38, 0, 1, 0x20000, 0.0f, 0.0f, *G<u32>(fr + 0));
    t41 = (u32)HAND(Game_Alloc_B(0x130));
    if (t41 != 0) { t42 = (u32)sub_1E39CC(t41, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(*G<u32>(fr + 0x10) + 0x150) = ((t41 != 0) ? t42 : t41);
    t44 = (u32)sub_206B34(((t41 != 0) ? t42 : t41), t38, 0x30, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_1619C8(*G<u32>(*G<u32>(fr + 0x10) + 0x150));
    t48 = (u32)sub_161AA8();
    r1 = 0;
    r0 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f17 = 14.222221374511719f;
    f16 = t32;
    r8 = 0x2ef998;
L_16666c:
    t49 = (u32)sub_161DFC(r4 & 0xff);
    t51 = (u32)sub_1E3C38(*G<u32>(r8), t49, 0);
    *G<u32>(fr + 0) = r7;
    t52 = (u32)sub_1E3AA8(t51, 0, 1, 0x20000, f0, f1, *G<u32>(fr + 0));
    t54 = (u32)HAND(Game_Alloc_B(0x130));
    if (t54 != 0) { t55 = (u32)sub_1E39CC(t54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>((*G<u32>(fr + 0x58) + (r4 << 2)) + 0x1154) = ((t54 != 0) ? t55 : t54);
    t57 = (u32)sub_206B34(((t54 != 0) ? t55 : t54), t51, 0x40, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    cnd_16666c = (s32)(r4 + 1) < (s32)0x18;
    r0 = t57;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t51;
    r4 = r4 + 1;
    if (cnd_16666c) goto L_16666c;
    t59 = (u32)HAND(Game_Alloc_B(0x10));
    r1 = 0;
    r0 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t59;
    if (t59 != 0) {
        *G<u32>(r4 + 4) = r7;
        *G<u32>(r4 + 8) = r7;
        *G<u32>(r4) = 0xc9;
        *G<u32>(r4 + 0xc) = r7;
        t60 = (u32)HAND(Game_Alloc(0x483c));
        r5 = 0xc9;
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t60 != 0) {
            t61 = (u32)HAND(VecCtor(r0, 0x1648f0, 0x5c, r5));
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t61;
            r14 = 0;
        }
        *G<u32>(r4 + 0xc) = r0;
    }
    t62 = *G<u32>(fr + 0x10);
    *G<u32>(t62 + 0x3a0) = r4;
    *G<u32>(t62 + 0x3a4) = r7;
    *G<u32>(t62 + 0x3a8) = r7;
    return *G<u32>(fr + 0x58);
}

// 0x166a30: machine-generated draft
// not decompiled yet: sub_1E29A8, sub_1EDD04, sub_1EDF68, sub_205430, sub_2093F4, sub_233DEC, sub_2A17E8
GFUNC(0x166a30, u32, sub_166A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t6{}, t7{}, t9{};
    float t19{}, t20{}, t4{};
    t1 = *G<u8>(r0 + 2);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_205430(*G<u32>(0x2ef77c));
        t4 = xr.s0;
        t6 = (u32)sub_2093F4(*G<u32>(0x2ef77c));
        t7 = *G<u8>(r4 + 1);
        r6 = 0x2efa10;
        r0 = t7;
        r1 = 0;
        r14 = 0;
        f0 = t4;
        if (t7 == 0) {
            t9 = (u32)HAND(Party_Member(*G<u32>(r6), 0));
            t10 = *G<u32>(t9);
            t11 = (u32)sub_2A17E8(((t10 == 0) ? (t9 + 0x360) : t10));
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t11 != 0) goto L_166bec;
        }
        t12 = (u32)sub_1EDD04();
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0x2ef478;
        if (t12 == 0xd) {
            t13 = (u32)sub_1EDF68(0xbb);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 0) {
                t15 = (u32)HAND(App_Field2d(*G<u32>(r7) + 0x3fc));
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t15 == 5) goto L_166bec;
            }
        }
        t17 = (u32)HAND(App_Field2d(*G<u32>(r7) + 0x3fc));
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 != 0xd) {
            t18 = *G<u8>(r4);
            r2 = t18;
            f16 = 0.0f;
            r0 = r4;
            r1 = r5;
            if (t18 != 1) {
                f3 = 100.0f;
                if (r2 == 2) goto L_166b60;
                f2 = 891.5650024414062f;
                f0 = 0.5589940547943115f;
                if (r2 == 3) goto L_166bd8;
                f1 = ((r2 == 4) ? f16 : f1);
                f3 = ((r2 == 4) ? 50.0f : f3);
                if (r2 == 4) goto L_166b6c;
                goto L_166b70;
            }
            t19 = *G<float>(0x2eca40);
            t20 = *G<float>(0x2eca44);
            t22 = (u32)sub_1E29A8(0, r1, 0, 0, t19 * 0.01745329238474369f, f16, 0, 0, t20, *G<float>(0x2eca48));
            r2 = 0;
            r0 = t22;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_166b70;
        L_166b60:
            f1 = f16;
            f2 = 873.8159790039062f;
            f0 = 0.8254185318946838f;
        L_166b6c:
            t23 = (u32)sub_1E29A8(0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_166b70:
            t24 = *G<u8>(r4 + 1);
            r0 = t24;
            if (t24 == 0) goto L_166bec;
            *G<u8>(r4 + 1) = 0;
            t26 = (u32)HAND(Table_EntryAddr(*G<u32>(0x2ef7a8), 1));
            t27 = *G<u32>(t26);
            r0 = t27;
            r1 = 1;
            r14 = 0;
            if (t27 == 4) goto L_166bec;
            t29 = (u32)HAND(Party_Member(*G<u32>(r6), 0));
            t30 = *G<u32>(t29);
            return sub_233DEC(((t30 == 0) ? (t29 + 0x360) : t30), 2, 0, 0, 1.0f, f16, 0, 0, 1.0f, f3);
        L_166bd8:
            t31 = (u32)sub_1E29A8(0, r1, 0, 0, f0, f16, 0, 0, f2, f3);
            r0 = t31;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_166b70;
        }
    }
L_166bec:
    return r0;
}

// 0x167578: machine-generated draft
// not decompiled yet: sub_20140C
GFUNC(0x167578, u32, sub_167578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{};
    bool cnd_1675ac{}, cnd_1675d0{};
    t1 = *G<u8>(r0 + 0x65);
    r5 = r0;
    r6 = 0;
    r7 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_167598:
        t2 = *G<u8>(r5 + ((r4 + (r4 << 2)) << 2));
        r0 = r5 + ((r4 + (r4 << 2)) << 2);
        r1 = t2;
        if (t2 != 0) {
            t5 = (u32)sub_20140C(*G<u32>(*G<u32>(r0 + 4) + 0x10), r7, 0, r3, f0, f1, 0, 0, f2, f3);
            t6 = *G<u8>(r5 + 0x64);
            cnd_1675ac = t6 == ((r6 + 1) & 0xff);
            r0 = t6;
            r1 = r6 + 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = (r6 + 1) & 0xff;
            if (cnd_1675ac) goto L_1675e0;
        }
        t7 = *G<u8>(r5 + 0x65);
        cnd_1675d0 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_1675d0) goto L_167598;
    }
L_1675e0:
    return r0;
}

// 0x167674: machine-generated draft
// not decompiled yet: sub_1F2F44
GFUNC(0x167674, u32, sub_167674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t14{}, t15{}, t19{}, t3{};
    float t10{}, t13{}, t16{}, t17{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_167674{}, cnd_16771c{};
    cnd_167674 = (s32)f2u(fabsf(f1)) >= (s32)0x3727c5ac;
    r4 = r0;
    r2 = f2u(fabsf(f1));
    f1 = fabsf(f1);
    r0 = 0x3727c5ac;
    if (!(cnd_167674)) {
        f1 = fabsf(f2);
        r2 = f2u(fabsf(f2));
        if ((s32)f2u(fabsf(f2)) < (s32)r0) {
            t1 = *G<u32>(r4);
            t2 = *G<float>(r1);
            t3 = *G<u32>(t1 + 0x10);
            t4 = *G<float>(t3 + 0x14);
            r2 = t1;
            f1 = t2 - t4;
            r3 = t3;
            f2 = t4;
            r12 = f2u((t2 - t4));
            if ((s32)f2u((t2 - t4)) < (s32)r0) {
                r5 = f2u(f1);
                r12 = r0 | (r0 << 0x1a);
                if (f2u(f1) < (r0 | (r0 << 0x1a))) {
                    t5 = *G<float>(r1 + 4);
                    t6 = *G<float>(r3 + 0x18);
                    f1 = t5 - t6;
                    f2 = t6;
                    r5 = f2u((t5 - t6));
                    if ((s32)f2u((t5 - t6)) < (s32)r0) {
                        r5 = f2u(f1);
                        if (f2u(f1) < r12) {
                            t7 = *G<float>(r1 + 8);
                            t8 = *G<float>(r3 + 0x1c);
                            f1 = t7 - t8;
                            f2 = t8;
                            r1 = f2u((t7 - t8));
                            if ((s32)f2u((t7 - t8)) < (s32)r0) {
                                r0 = f2u(f1);
                                if (f2u(f1) < r12) {
                                    t9 = *G<float>(r4 + 0xb4);
                                    *G<float>(r4 + 0xb4) = t9 - f0;
                                    cnd_16771c = !((t9 - f0) < 0.0f);
                                    f1 = t9;
                                    f16 = 0.0f;
                                    f17 = 1.0f;
                                    f0 = t9 - f0;
                                    if (cnd_16771c) goto L_167788;
                                    t10 = subf_1F6DA8();
                                    t12 = (u32)sub_1F2F44(*G<u32>(r4), (((s32)f2u(t10) >= (s32)0x3f000000) ? 5 : 6), (((s32)f2u(t10) >= (s32)0x3f000000) ? 0 : 2), 0, f17, f16, 0, 0, f2, f3);
                                    t13 = subf_1F6DA8();
                                    *G<float>(r4 + 0xb8) = 3.0f + t13 * 12.0f;
                                    *G<float>(r4 + 0xb4) = 3.0f + t13 * 12.0f;
                                    r0 = 0;
                                    r1 = 0;
                                    r2 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t13;
                                    f1 = 3.0f + t13 * 12.0f;
                                    f2 = 12.0f;
                                L_167780:
                                    return r0;
                                L_167788:
                                    t14 = *G<u16>(r2 + 0x50);
                                    r0 = t14;
                                    if (t14 != 5) goto L_167780;
                                    t15 = *G<u32>(r2 + 0x10);
                                    t16 = subf_206918(t15, 0, 0, 0, f0);
                                    t17 = subf_2068BC(t15, 0, 0, 0, t16);
                                    r5 = t15;
                                    r0 = 0;
                                    r1 = 0;
                                    r14 = 0;
                                    f0 = t17 - 20.0f;
                                    f18 = t16;
                                    f1 = 20.0f;
                                    if (!(t16 > (t17 - 20.0f))) goto L_167780;
                                    return sub_1F2F44(*G<u32>(r4), 1, 0, 0, f17, f16, 0, 0, f2, f3);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t19 = *G<u32>(r4 + 0xb8);
    *G<u32>(r4 + 0xb4) = t19;
    return t19;
}

// 0x1676a8: machine-generated draft
// not decompiled yet: sub_11B4FC, sub_12E0FC, sub_136580, sub_1DE684, sub_1F2F44, sub_1FEB48, sub_1FEBC0, sub_1FEC30, sub_20140C, sub_201654, sub_202F40, sub_2057EC, sub_209E88, sub_20D8D0
GFUNC(0x1676a8, u32, sub_1676A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t101{}, t103{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t119{}, t121{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t137{}, t139{}, t14{}, t144{}, t145{}, t146{}, t147{}, t150{}, t152{}, t153{}, t155{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t165{}, t166{}, t167{}, t169{}, t170{}, t171{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t187{}, t189{}, t190{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t21{}, t210{}, t211{}, t212{}, t213{}, t216{}, t217{}, t220{}, t221{}, t224{}, t225{}, t226{}, t229{}, t23{}, t230{}, t231{}, t232{}, t235{}, t236{}, t239{}, t25{}, t26{}, t28{}, t29{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t49{}, t50{}, t51{}, t52{}, t54{}, t57{}, t59{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    float t1{}, t100{}, t105{}, t117{}, t118{}, t12{}, t123{}, t135{}, t136{}, t141{}, t148{}, t149{}, t15{}, t154{}, t16{}, t19{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t259{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t3{}, t30{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{}, t99{};
    bool cnd_127158{}, cnd_1271a4{}, cnd_1274f8{}, cnd_127550{}, cnd_1275a4{}, cnd_1275f8{}, cnd_12761c{}, cnd_127724{}, cnd_127748{}, cnd_15b994{}, cnd_15b9c8{}, cnd_16771c{}, cnd_1dfec8{}, cnd_1f30b0{};
    u32 fl_127748a{}, fl_127748b{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<u32>(r2 + 0x10);
    t3 = *G<float>(t2 + 0x14);
    f1 = t1 - t3;
    r3 = t2;
    f2 = t3;
    r12 = f2u((t1 - t3));
    if ((s32)f2u((t1 - t3)) < (s32)r0) {
        r5 = f2u(f1);
        r12 = r0 | (r0 << 0x1a);
        if (f2u(f1) < (r0 | (r0 << 0x1a))) {
            t4 = *G<float>(r1 + 4);
            t5 = *G<float>(r3 + 0x18);
            f1 = t4 - t5;
            f2 = t5;
            r5 = f2u((t4 - t5));
            if ((s32)f2u((t4 - t5)) < (s32)r0) {
                r5 = f2u(f1);
                if (f2u(f1) < r12) {
                    t6 = *G<float>(r1 + 8);
                    t7 = *G<float>(r3 + 0x1c);
                    f1 = t6 - t7;
                    f2 = t7;
                    r1 = f2u((t6 - t7));
                    if ((s32)f2u((t6 - t7)) < (s32)r0) {
                        r0 = f2u(f1);
                        if (f2u(f1) < r12) {
                            t8 = *G<float>(r4 + 0xb4);
                            *G<float>(r4 + 0xb4) = t8 - f0;
                            cnd_16771c = !((t8 - f0) < 0.0f);
                            f1 = t8;
                            f16 = 0.0f;
                            f17 = 1.0f;
                            f0 = t8 - f0;
                            if (cnd_16771c) goto L_167788;
                            t9 = subf_1F6DA8();
                            t11 = (u32)sub_1F2F44(*G<u32>(r4), (((s32)f2u(t9) >= (s32)0x3f000000) ? 5 : 6), (((s32)f2u(t9) >= (s32)0x3f000000) ? 0 : 2), 0, f17, f16, 0, 0, f2, f3);
                            t12 = subf_1F6DA8();
                            *G<float>(r4 + 0xb8) = 3.0f + t12 * 12.0f;
                            *G<float>(r4 + 0xb4) = 3.0f + t12 * 12.0f;
                            r0 = 0;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            f0 = t12;
                            f1 = 3.0f + t12 * 12.0f;
                            f2 = 12.0f;
                        L_167780:
                            return r0;
                        L_167788:
                            t13 = *G<u16>(r2 + 0x50);
                            r0 = t13;
                            if (t13 != 5) goto L_167780;
                            t14 = *G<u32>(r2 + 0x10);
                            t15 = subf_206918(t14, 0, 0, 0, f0);
                            t16 = subf_2068BC(t14, 0, 0, 0, t15);
                            r5 = t14;
                            r0 = 0;
                            r1 = 0;
                            r14 = 0;
                            f0 = t16 - 20.0f;
                            f18 = t15;
                            f1 = 20.0f;
                            if (!(t15 > (t16 - 20.0f))) goto L_167780;
                            r0 = *G<u32>(r4);
                            f1 = f16;
                            f0 = f17;
                            r2 = 0;
                            r1 = 1;
                            goto L_1f2f44;
                        }
                    }
                }
            }
        }
    }
    t18 = *G<u32>(r4 + 0xb8);
    *G<u32>(r4 + 0xb4) = t18;
    return t18;
L_1dfec8:
    t19 = *G<float>(r0 + 0x24);
    cnd_1dfec8 = t19 == f0;
    r4 = r0;
    f16 = f0;
    f0 = t19;
    if (!(cnd_1dfec8)) {
        t21 = (u32)HAND(FrameRateIs60(G<App>(*G<u32>(0x2ef870))));
        r5 = 0x2ef870;
        r0 = t21;
        r1 = 0;
        r14 = 0;
        f17 = 60.0f;
        if (t21 != 0) {
            t23 = *G<u8>(*G<u32>(r4 + 0x10) + 6);
            r0 = t23;
            if (t23 == 0) goto L_1dff3c;
        }
        t25 = (u32)sub_20D8D0(*G<u32>(r5));
        r0 = t25;
        r1 = 0;
        r14 = 0;
        f0 = f17 / (float)t25;
        f1 = (float)t25;
    L_1dff24:
        *G<float>(r4 + 0x24) = f0 * f16;
        t26 = *G<u32>(r4 + 0x10);
        f0 = f0 * f16;
        r0 = t26;
        goto L_15b89c;
    L_1dff3c:
        t28 = *G<u8>(*G<u32>(r5) + 0x11d);
        r0 = t28;
        f0 = f17 / (float)t28;
        f1 = (float)t28;
        goto L_1dff24;
    }
    return r0;
L_1f2f44:
    if (r1 != 0) {
        t29 = *G<u16>(r0 + 0x50);
        r3 = t29;
        if (t29 != r1) {
            *G<u16>(r0 + 0x50) = r1;
            goto L_1f30b0;
        }
        t30 = *G<float>(r0 + 0x24);
        f1 = t30;
        if (t30 != f0) {
            goto L_1dfec8;
        }
    }
    return r0;
L_1f30b0:
    t31 = *G<u32>(0x2ec8d0);
    t33 = *G<u32>(*G<u32>(t31 + 0x20));
    if (t33 > r1) { *G<u32>(t31 + 0x28) = r1; }
    if (t33 > r1) { *G<u8>(t31 + 0x30) = 1; }
    t34 = (u32)HAND(Cursor_ElementAddr(t31 + 0x1c, ((t33 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t31 + 0x2c) = t34;
    if (r1 != 0) { t35 = *G<u32>(t34); }
    if (r2 == 0) { t36 = *G<u8>(t34 + 8); }
    t37 = *G<float>(t34 + 4);
    cnd_1f30b0 = ((r1 == 0) ? 0 : ((r1 != 0) ? t35 : (t31 + 0x1c))) == 0;
    r4 = r0;
    r6 = r1;
    r8 = 1;
    f16 = f0;
    f17 = f1;
    r7 = ((r2 == 0) ? t36 : r2);
    r5 = ((r1 == 0) ? 0 : ((r1 != 0) ? t35 : (t31 + 0x1c)));
    r14 = 0;
    r0 = t34;
    r1 = 0;
    r2 = 0;
    f0 = t37;
    if (!(cnd_1f30b0)) {
        t38 = *G<u32>(r4 + 0x10);
        t39 = *G<u32>(r5);
        t40 = *G<u32>(t38 + 0x90);
        if (t40 == t39) { *G<u8>(r4 + 0x54) = r8; }
        r0 = t40;
        r1 = t39;
    }
    t41 = *G<u8>(r4 + 0x54);
    r0 = t41;
    if (t41 != 0) {
        *G<u8>(r4 + 0x54) = 0;
        t42 = (u32)sub_1DE684(r4, 0, 0, 0, 0.0f);
        r0 = t42;
        f0 = 0.0f;
        r14 = 0;
    } else {
        t43 = (u32)sub_1DE684(r4, 0, 0, 0, f0);
        r0 = t43;
        r14 = 0;
    }
    *G<u16>(r4 + 0x50) = r6;
    *G<u16>(r4 + 0x52) = 0xffffffff;
    r0 = r4;
    f1 = f17;
    f0 = f16;
    r2 = r7;
    r1 = r5;
    goto L_2067b4;
L_2067b4:
    t45 = (u32)HAND(FrameRateIs60(G<App>(*G<u32>(0x2ef870))));
    r4 = r0;
    r5 = r1;
    r7 = 0x2ef870;
    r6 = r2;
    f16 = f0;
    f18 = f1;
    r14 = 0;
    f17 = 60.0f;
    r0 = t45;
    r1 = 0;
    if (t45 != 0) {
        t47 = *G<u8>(*G<u32>(r4 + 0x10) + 6);
        r0 = t47;
        if (t47 == 0) goto L_206868;
    }
    t49 = (u32)sub_20D8D0(*G<u32>(r7));
    r0 = t49;
    r1 = 0;
    r14 = 0;
    f0 = f17 / (float)t49;
    f1 = (float)t49;
L_20680c:
    t50 = *G<u32>(r4 + 0x28);
    *G<float>(r4 + 0x24) = f0 * f16;
    t51 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x28) = r5;
    *G<u8>(r4 + 0x2c) = r6;
    t52 = ((1 & ~((t50 != r5) ? 0 : ((t50 == r5) ? 1 : r1))) & t51) == 0;
    r0 = t51;
    r2 = 1;
    r1 = 1 & ~((t50 != r5) ? 0 : ((t50 == r5) ? 1 : r1));
    f16 = f0 * f16;
    if (t52 != 0) goto L_206880;
    t54 = (u32)sub_11B4FC(*G<u32>(r4 + 0x10), r5, r6, r3, f16, f18, 0, 0, f2, f3);
    return ((t54 != 0) ? 1 : t54);
L_206868:
    t57 = *G<u8>(*G<u32>(r7) + 0x11d);
    r0 = t57;
    f0 = f17 / (float)t57;
    f1 = (float)t57;
    goto L_20680c;
L_206880:
    if ((r0 & 8) != 0) {
        t59 = (u32)HAND(Node_SetVisible(*G<u32>(r4 + 0x10), 1));
        r0 = t59;
        r1 = 0;
        r14 = 0;
    }
    r0 = *G<u32>(r4 + 0x10);
    f1 = f18;
    f0 = f16;
    r2 = r6;
    r1 = r5;
    goto L_127038;
L_127038:
    t61 = *G<u32>(r0 + 0x5c);
    if (t61 == 0) { t62 = *G<u32>(r0 + 0x98); }
    if ((t61 == 0) && (((t61 == 0) ? t62 : t61) == 0)) { t63 = *G<u32>(r0 + 0x7c); }
    t64 = (((t61 == 0) && (((t61 == 0) ? t62 : t61) == 0)) ? t63 : ((t61 == 0) ? t62 : t61));
    r6 = r0;
    r7 = r2;
    r9 = r1;
    f16 = f0;
    f17 = f1;
    r0 = t64;
    if (!(((t61 == 0) && (((t61 == 0) ? t62 : t61) == 0)) && (t64 == 0))) {
        t65 = *G<u32>(r6 + 0x48);
        *G<float>(r6 + 0x8c) = f16;
        r0 = t65;
        if ((t65 & 2) != 0) {
            t66 = (u32)sub_20140C(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t66;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t67 = *G<u32>(r6 + 0xb4);
        r0 = t67;
        r11 = 0;
        if (t67 != 0) {
            t68 = *G<u32>(r6 + 0xb0);
            t71 = vcall(t68, 4, *G<u32>(*G<u32>(t68) + 0x10), r2, r3);
            t243 = xr.s3;
            t242 = xr.s2;
            t241 = xr.s1;
            t240 = xr.s0;
            t72 = *G<u32>(r6 + 0xb0);
            *G<u32>(t72 + 0x18) = *G<u32>(t72 + 0x14);
            t74 = *G<u32>(r6 + 0xb4);
            *G<u32>(r6 + 0x64) = t74;
            *G<u32>(r6 + 0xb4) = r11;
            t75 = *G<u32>(r6 + 0x5c);
            t76 = *G<u32>(t75 + 0x28);
            t77 = *G<u32>(t75 + 0x22c);
            r0 = t76;
            r1 = t77;
            r2 = t74;
            r3 = 0;
            r14 = 0;
            f0 = t240;
            f1 = t241;
            f2 = t242;
            f3 = t243;
            if ((s32)t77 >= (s32)0) {
                t78 = *G<u32>(r0 + 0xc);
                t79 = *G<u32>(r0 + 0x10);
                r4 = t78;
                r12 = t79 - t78;
                if ((s32)r1 < (s32)(u32)((s32)(t79 - t78) >> 2)) {
                    t80 = *G<u32>(r0 + 0x28);
                    r12 = t80;
                    if ((s32)t80 > (s32)0) {
                        t81 = *G<u32>(r0 + 0x1c);
                        *G<u32>(t81 + (((r1 * r12) + r3) << 2)) = r2;
                        r1 = (r1 * r12) + r3;
                        r0 = t81;
                    }
                }
            }
        }
        t82 = *G<u32>(r6 + 0x5c);
        r0 = t82;
        r10 = 1;
        r5 = 0;
        if (t82 != 0) {
            t83 = *G<u8>(r6 + 0x124);
            r3 = t83;
            r1 = r9;
            if (t83 != 0) {
                if ((s32)(r3 & 1) > (s32)0) { t84 = *G<u32>(r1); }
                r0 = r3 & 1;
                r12 = (((s32)(r3 & 1) > (s32)0) ? t84 : r12);
                r2 = 0;
                if ((s32)(r3 & 1) > (s32)0) {
                L_127140:
                    t85 = *G<u32>((r6 + (r2 << 3)) + 0x128);
                    r4 = t85;
                    if (r12 == t85) {
                        r0 = r6 + (r2 << 3);
                        goto L_127184;
                    }
                    cnd_127158 = (s32)r0 > (s32)(r2 + 1);
                    r2 = r2 + 1;
                    if (cnd_127158) goto L_127140;
                }
                if ((s32)r3 > (s32)r0) { t86 = *G<u32>(r1); }
                r2 = (((s32)r3 > (s32)r0) ? t86 : r2);
                if ((s32)r3 <= (s32)r0) goto L_1271b0;
            L_127170:
                t87 = *G<u32>((r6 + (r0 << 3)) + 0x128);
                r12 = r6 + (r0 << 3);
                r4 = t87;
                if (r2 != t87) goto L_12718c;
                r0 = r6 + (r0 << 3);
            L_127184:
                r1 = r0 + 0x12c;
                goto L_1271b0;
            L_12718c:
                t88 = *G<u32>(r12 + 0x130);
                r12 = t88;
                if (r2 == t88) {
                    r1 = (r6 + (r0 << 3)) + 0x134;
                    r0 = r6 + (r0 << 3);
                } else {
                    cnd_1271a4 = (s32)r3 > (s32)(r0 + 2);
                    r0 = r0 + 2;
                    if (cnd_1271a4) goto L_127170;
                }
            }
        L_1271b0:
            t89 = (u32)sub_201654(0, r1, r6 + 0x60);
            r8 = r1;
            r2 = 0;
            r0 = t89;
            r3 = 0;
            r14 = 0;
            f18 = 0.0f;
            r4 = t89;
            if (t89 != 0) {
                *G<u8>(r6 + 0x94) = ((r8 == r9) ? 0 : ((r8 != r9) ? 1 : r1));
                t91 = (u32)sub_136580(*G<u32>(r6 + 0x5c), ((r8 == r9) ? 0 : ((r8 != r9) ? 1 : r1)), 0, 0, f0, f1, 0, 0, f2, f3);
                t92 = *G<u32>(r6 + 0x5c);
                t93 = *G<u32>(t92 + 0x28);
                t94 = *G<u32>(t92 + 0x22c);
                r1 = t94;
                r0 = t93;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)t94 >= (s32)0) {
                    t95 = *G<u32>(r0 + 0x10);
                    t96 = *G<u32>(r0 + 0xc);
                    r3 = t95 - t96;
                    r12 = t96;
                    if ((s32)r1 < (s32)(u32)((s32)(t95 - t96) >> 2)) {
                        t97 = *G<u32>(r0 + 0x28);
                        r3 = t97;
                        if ((s32)t97 > (s32)0) {
                            t98 = *G<u32>(r0 + 0x1c);
                            *G<u32>(t98 + (((r1 * r3) + r2) << 2)) = r4;
                            r1 = (r1 * r3) + r2;
                            r0 = t98;
                        }
                    }
                }
                t99 = *G<float>(r4 + 0x44);
                t100 = *G<float>(r4 + 0x48);
                t101 = *G<u32>(r4 + 0x4c);
                t103 = fcallx(t101, *G<u32>(r4 + 0x50), t101, r2, r3, t99, t100, 0, 0, f17);
                t246 = xr.s3;
                t245 = xr.s2;
                t244 = xr.s1;
                t105 = xr.s0;
                *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x38);
                *G<float>(r4 + 0x38) = t105;
                *G<u8>(r4 + 0x58) = r10;
                *G<float>(r4 + 0x40) = f16;
                r1 = 0;
                f2 = t245;
                f0 = t105;
                f1 = t244;
                r0 = r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f3 = t246;
                if (f16 == f18) {
                    t108 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                    t250 = xr.s3;
                    t249 = xr.s2;
                    t248 = xr.s1;
                    t247 = xr.s0;
                    r1 = 0;
                    r0 = t108;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t247;
                    f1 = t248;
                    f2 = t249;
                    f3 = t250;
                }
                if (r7 != 0) {
                    r0 = ((r7 == 1) ? 0x12f868 : r0);
                    if (r7 != 1) {
                        r0 = ((r7 == 2) ? 0x12f7fc : r0);
                        if (r7 != 2) goto L_127298;
                    }
                    *G<u32>(r4 + 0x4c) = r0;
                    *G<u8>(r4 + 0x58) = r10;
                }
            L_127298:
                *G<u32>(r6 + 0x64) = r4;
                r5 = 1;
            }
            t109 = (u32)sub_201654(0, r9, r6 + 0x68);
            r2 = 0;
            r1 = r9;
            r0 = t109;
            r3 = 0;
            r14 = 0;
            r4 = t109;
            if (t109 != 0) {
                t110 = *G<u32>(r6 + 0x5c);
                t111 = *G<u32>(t110 + 0x28);
                t112 = *G<u32>(t110 + 0x14c);
                r1 = t112;
                r2 = 0;
                r0 = t111;
                if ((s32)t112 >= (s32)0) {
                    t113 = *G<u32>(r0 + 0x10);
                    t114 = *G<u32>(r0 + 0xc);
                    r3 = t113 - t114;
                    r12 = t114;
                    if ((s32)r1 < (s32)(u32)((s32)(t113 - t114) >> 2)) {
                        t115 = *G<u32>(r0 + 0x28);
                        r3 = t115;
                        if ((s32)t115 > (s32)0) {
                            t116 = *G<u32>(r0 + 0x1c);
                            *G<u32>(t116 + (((r1 * r3) + r2) << 2)) = r4;
                            r1 = (r1 * r3) + r2;
                            r0 = t116;
                        }
                    }
                }
                t117 = *G<float>(r4 + 0x44);
                t118 = *G<float>(r4 + 0x48);
                t119 = *G<u32>(r4 + 0x4c);
                t121 = fcallx(t119, *G<u32>(r4 + 0x50), t119, r2, r3, t117, t118, 0, 0, f17);
                t253 = xr.s3;
                t252 = xr.s2;
                t251 = xr.s1;
                t123 = xr.s0;
                *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x38);
                *G<float>(r4 + 0x38) = t123;
                *G<u8>(r4 + 0x58) = r10;
                *G<float>(r4 + 0x40) = f16;
                r1 = 0;
                f2 = t252;
                f0 = t123;
                f1 = t251;
                r0 = r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f3 = t253;
                if (f16 == f18) {
                    t126 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                    t257 = xr.s3;
                    t256 = xr.s2;
                    t255 = xr.s1;
                    t254 = xr.s0;
                    r1 = 0;
                    r0 = t126;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t254;
                    f1 = t255;
                    f2 = t256;
                    f3 = t257;
                }
                if (r7 != 0) {
                    r0 = ((r7 == 1) ? 0x12f868 : r0);
                    if (r7 != 1) {
                        r0 = ((r7 == 2) ? 0x12f7fc : r0);
                        if (r7 != 2) goto L_127370;
                    }
                    *G<u32>(r4 + 0x4c) = r0;
                    *G<u8>(r4 + 0x58) = r10;
                }
            L_127370:
                *G<u32>(r6 + 0x6c) = r4;
                r5 = 1;
            }
            t127 = (u32)sub_201654(0, r9, r6 + 0x70);
            r2 = 0;
            r1 = r9;
            r0 = t127;
            r3 = 0;
            r14 = 0;
            r4 = t127;
            if (t127 != 0) {
                t128 = *G<u32>(r6 + 0x5c);
                t129 = *G<u32>(t128 + 0x28);
                t130 = *G<u32>(t128 + 0x154);
                r1 = t130;
                r2 = 0;
                r0 = t129;
                if ((s32)t130 >= (s32)0) {
                    t131 = *G<u32>(r0 + 0x10);
                    t132 = *G<u32>(r0 + 0xc);
                    r3 = t131 - t132;
                    r12 = t132;
                    if ((s32)r1 < (s32)(u32)((s32)(t131 - t132) >> 2)) {
                        t133 = *G<u32>(r0 + 0x28);
                        r3 = t133;
                        if ((s32)t133 > (s32)0) {
                            t134 = *G<u32>(r0 + 0x1c);
                            *G<u32>(t134 + (((r1 * r3) + r2) << 2)) = r4;
                            r1 = (r1 * r3) + r2;
                            r0 = t134;
                        }
                    }
                }
                t135 = *G<float>(r4 + 0x44);
                t136 = *G<float>(r4 + 0x48);
                t137 = *G<u32>(r4 + 0x4c);
                t139 = fcallx(t137, *G<u32>(r4 + 0x50), t137, r2, r3, t135, t136, 0, 0, f17);
                t260 = xr.s3;
                t259 = xr.s2;
                t258 = xr.s1;
                t141 = xr.s0;
                *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x38);
                *G<float>(r4 + 0x38) = t141;
                *G<u8>(r4 + 0x58) = r10;
                *G<float>(r4 + 0x40) = f16;
                r1 = 0;
                f2 = t259;
                f0 = t141;
                f1 = t258;
                r0 = r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f3 = t260;
                if (f16 == f18) {
                    t144 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                    t264 = xr.s3;
                    t263 = xr.s2;
                    t262 = xr.s1;
                    t261 = xr.s0;
                    r1 = 0;
                    r0 = t144;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t261;
                    f1 = t262;
                    f2 = t263;
                    f3 = t264;
                }
                if (r7 != 0) {
                    r0 = ((r7 == 1) ? 0x12f868 : r0);
                    if (r7 != 1) {
                        r0 = ((r7 == 2) ? 0x12f7fc : r0);
                        if (r7 != 2) goto L_127448;
                    }
                    *G<u32>(r4 + 0x4c) = r0;
                    *G<u8>(r4 + 0x58) = r10;
                }
            L_127448:
                *G<u32>(r6 + 0x74) = r4;
                r5 = 1;
            }
        }
        t145 = *G<u32>(r6 + 0x7c);
        r0 = t145;
        if (t145 != 0) {
            t146 = (u32)sub_12E0FC(r6, r9, 0, 0, f16, f1, 0, 0, f2, f3);
            t147 = *G<u32>(r6 + 0x80);
            r1 = 0;
            r0 = t146;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t147;
            r5 = t146;
            if (t147 != 0) {
                t148 = *G<float>(r4 + 0x44);
                t149 = *G<float>(r4 + 0x48);
                t150 = *G<u32>(r4 + 0x4c);
                t152 = fcallx(t150, *G<u32>(r4 + 0x50), t150, r2, r3, t148, t149, 0, 0, f17);
                t267 = xr.s3;
                t266 = xr.s2;
                t265 = xr.s1;
                t154 = xr.s0;
                t153 = *G<u32>(r4 + 0x38);
                *G<float>(r4 + 0x38) = t154;
                *G<u32>(r4 + 0x3c) = t153;
                *G<u8>(r4 + 0x58) = r10;
                r1 = 0;
                f2 = t266;
                f0 = t154;
                f1 = t265;
                r0 = t153;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f3 = t267;
            }
            t155 = *G<u32>(r6 + 0x7c);
            r0 = t155;
            if (t155 != 0) {
                t157 = (u32)sub_1FEC30(*G<u32>(r0 + 0x28), 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t157;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t158 = *G<u32>(r6 + 0x98);
        r0 = t158;
        if (t158 != 0) {
            t159 = *G<u8>(r6 + 0x96);
            r0 = t159;
            r7 = 0;
            if (t159 > 0) {
            L_1274d8:
                t160 = *G<u32>(r6 + 0x9c);
                t161 = *G<u32>(t160 + (r7 << 2));
                *G<u8>(fr + 0) = r10;
                *G<u32>(fr + 4) = fr + 0;
                t162 = *G<u32>(t161 + 0x224);
                r1 = t160;
                r4 = 0;
                r5 = t161;
                r0 = t162;
                if ((s32)t162 > (s32)0) {
                L_1274f8:
                    t165 = (u32)sub_202F40(fr + 4, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                    t166 = *G<u32>(r5 + 0x224);
                    cnd_1274f8 = (s32)t166 > (s32)(r4 + 1);
                    r0 = t166;
                    r1 = 0;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_1274f8) goto L_1274f8;
                }
                t167 = (u32)(s32)*G<s8>(fr + 0);
                r0 = t167;
                if ((t167 ^ 1) != 0) {
                    *G<u32>(r6 + 0x48) = *G<u32>(r6 + 0x48) & 0xfff3ffff;
                    t169 = *G<u8>(r6 + 0x95);
                    r0 = t169;
                    r4 = 0;
                    if (t169 > 0) goto L_127574;
                    goto L_12760c;
                }
                t170 = *G<u8>(r6 + 0x96);
                cnd_127550 = t170 > ((r7 + 1) & 0xff);
                r0 = t170;
                r1 = r7 + 1;
                r7 = (r7 + 1) & 0xff;
                if (cnd_127550) goto L_1274d8;
            }
            t171 = *G<u32>(r6 + 0x48);
            r0 = t171;
            if ((t171 & 0x30000) == 0) goto L_127644;
            goto L_127770;
        L_127574:
            t173 = *G<u32>(*G<u32>(r6 + 0x98) + ((r4 + (r4 << 1)) << 2));
            t174 = *G<u32>(t173 + 0xc);
            r0 = t174;
            r1 = r4 + (r4 << 1);
            r2 = t173;
            if (t174 != 0) {
                t175 = *G<u32>(r6 + 0x50);
                *G<u32>(fr + 8) = r2;
                t176 = *G<u32>(t175 + 0x18);
                t177 = *G<u32>(t175 + 0x1c);
                r0 = t176;
                r5 = t175 + 0x14;
                r12 = t177;
                r1 = t177;
            L_1275a4:
                if (r0 != r1) { t178 = *G<u32>(r0); }
                t179 = (((r0 != r1) && (((r0 != r1) ? t178 : r3) != r2)) ? (r0 + 4) : r0);
                cnd_1275a4 = (r0 != r1) && (((r0 != r1) ? t178 : r3) != r2);
                r3 = ((r0 != r1) ? t178 : r3);
                r0 = t179;
                if (cnd_1275a4) goto L_1275a4;
                if (r0 != r12) {
                    t180 = (u32)sub_1FEBC0(r0 + 4, r12, r0, fr + 8);
                    r7 = r0 + 4;
                    r2 = 0;
                    r3 = fr + 8;
                    r1 = 0;
                    r14 = 0;
                    r0 = t180;
                }
                t181 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = r0;
                if (((t181 == r0) ? 0 : ((t181 != r0) ? 1 : t181)) != 0) { t182 = *G<u32>(fr + 8); }
                if (((t181 == r0) ? 0 : ((t181 != r0) ? 1 : t181)) != 0) { *G<u32>(((((t181 == r0) ? 0 : ((t181 != r0) ? 1 : t181)) != 0) ? t182 : r0) + 0xc) = r11; }
                r1 = ((t181 == r0) ? 0 : ((t181 != r0) ? 1 : t181));
                r0 = ((((t181 == r0) ? 0 : ((t181 != r0) ? 1 : t181)) != 0) ? t182 : r0);
            }
            t183 = *G<u8>(r6 + 0x95);
            cnd_1275f8 = t183 > ((r4 + 1) & 0xff);
            r0 = t183;
            r1 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1275f8) goto L_127574;
        L_12760c:
            t184 = *G<u8>(r6 + 0x96);
            r0 = 0;
            if ((s32)t184 > (s32)0) {
            L_12761c:
                *G<u8>(*G<u32>(*G<u32>(r6 + 0x9c) + (r0 << 2)) + 0x1f6) = r11;
                t187 = *G<u8>(r6 + 0x96);
                cnd_12761c = (s32)t187 > (s32)(r0 + 1);
                r1 = t187;
                r0 = r0 + 1;
                if (cnd_12761c) goto L_12761c;
            }
            r0 = *G<u32>(r6 + 0x48) | 0x30000;
            goto L_12776c;
        L_127644:
            *G<u32>(r6 + 0x48) = r0 & 0xfff3ffff;
            t189 = (u32)sub_1FEB48(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t190 = *G<u8>(r6 + 0x95);
            r0 = t190;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            if (t190 > 0) {
            L_127664:
                t192 = *G<u32>(*G<u32>(r6 + 0x98) + ((r4 + (r4 << 1)) << 2));
                t193 = *G<u32>(t192 + 0xc);
                r0 = t193;
                r1 = t192;
                if (t193 == 0) {
                    t194 = *G<u32>(r6 + 0x50);
                    t195 = *G<u32>(t194 + 0xc);
                    r7 = t194;
                    r5 = r1;
                    r0 = t195;
                    if (t195 != 0) {
                        if (r0 == r1) goto L_127724;
                        t196 = (u32)sub_209E88(r0, r1);
                        r0 = t196;
                        r14 = 0;
                        if (t196 != 0) goto L_127724;
                    }
                    t197 = *G<u32>(r5 + 0xc);
                    r0 = t197;
                    r8 = r5;
                    r7 = r7 + 0x10;
                    if (t197 == 0) {
                        t198 = *G<u32>(r7 + 0xc);
                        t199 = *G<u32>(r7 + 8);
                        t200 = *G<u32>(r7 + 0x10);
                        r2 = t198 - t199;
                        r3 = t199;
                        r1 = t200 & 0x3fffffff;
                        r5 = r7 + 4;
                        r0 = 1;
                        if ((s32)(t200 & 0x3fffffff) <= (s32)(u32)((s32)(t198 - t199) >> 2)) {
                            t201 = ((r1 != 0) ? (((r1 == 0) ? 1 : r1) << 1) : ((r1 == 0) ? 1 : r1));
                            t202 = (u32)sub_2057EC(r5, t201, 0, 0, f0, f1);
                            r1 = 0;
                            r0 = t202;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t202 == 0) goto L_127724;
                        }
                        t203 = *G<u32>(r5 + 8);
                        if (t203 != 0) { *G<u32>(t203) = r8; }
                        t204 = *G<u32>(r5 + 8);
                        *G<u32>(r5 + 8) = t204 + 4;
                        if (r0 != 0) { t205 = *G<u32>(r7); }
                        if (r0 != 0) { *G<u32>(r8 + 0xc) = ((r0 != 0) ? t205 : r0); }
                        r1 = t204 + 4;
                        r0 = ((r0 != 0) ? t205 : r0);
                    }
                }
            L_127724:
                t206 = *G<u8>(r6 + 0x95);
                cnd_127724 = t206 > ((r4 + 1) & 0xff);
                r1 = t206;
                r0 = r4 + 1;
                r4 = (r4 + 1) & 0xff;
                if (cnd_127724) goto L_127664;
            }
            t207 = *G<u8>(r6 + 0x96);
            r0 = 0;
            if ((s32)t207 > (s32)0) {
            L_127748:
                *G<u8>(*G<u32>(*G<u32>(r6 + 0x9c) + (r0 << 2)) + 0x1f6) = r10;
                t210 = *G<u8>(r6 + 0x96);
                cnd_127748 = (s32)t210 > (s32)(r0 + 1);
                fl_127748a = t210;
                fl_127748b = r0 + 1;
                r1 = t210;
                r0 = r0 + 1;
                if (cnd_127748) goto L_127748;
            }
            t211 = *G<u32>(r6 + 0x48);
            r0 = t211 | 0x100;
        L_12776c:
            *G<u32>(r6 + 0x48) = r0;
        L_127770:
            r5 = 1;
        }
        if (r9 != 0) { t212 = *G<u32>(r9); }
        if (r9 != 0) { *G<u32>(r6 + 0x90) = ((r9 != 0) ? t212 : r0); }
        r0 = r5;
    }
    return r0;
L_15b89c:
    t213 = *G<u32>(r0 + 0x64);
    r4 = r0;
    r5 = 1;
    f16 = f0;
    f17 = 0.0f;
    r0 = t213;
    if (t213 != 0) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t216 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1);
            r1 = 0;
            r0 = t216;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t217 = *G<u32>(r4 + 0x6c);
    r0 = t217;
    if (t217 != 0) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t220 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t220;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t221 = *G<u32>(r4 + 0x74);
    r0 = t221;
    if (t221 != 0) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t224 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t224;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t225 = *G<u32>(r4 + 0x7c);
    if (t225 != 0) { t226 = *G<u32>(r4 + 0x80); }
    r0 = ((t225 != 0) ? t226 : t225);
    if (!((t225 == 0) || (((t225 != 0) ? t226 : t225) == 0))) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t229 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t229;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t230 = *G<u32>(r4 + 0x9c);
    *G<float>(r4 + 0x8c) = f16;
    if (t230 != 0) { t231 = *G<u32>(r4 + 0x98); }
    r0 = ((t230 != 0) ? t231 : t230);
    if (!((t230 == 0) || (((t230 != 0) ? t231 : t230) == 0))) {
        t232 = *G<u8>(r4 + 0x95);
        r0 = 0;
        if (t232 > 0) {
        L_15b994:
            *G<float>(*G<u32>(*G<u32>(r4 + 0x98) + ((r0 + (r0 << 1)) << 2)) + 0x16c) = f16;
            t235 = *G<u8>(r4 + 0x95);
            cnd_15b994 = t235 > ((r0 + 1) & 0xff);
            r1 = t235;
            r2 = r0 + (r0 << 1);
            r0 = (r0 + 1) & 0xff;
            if (cnd_15b994) goto L_15b994;
        }
        t236 = *G<u8>(r4 + 0x96);
        r0 = 0;
        if (t236 > 0) {
        L_15b9c8:
            *G<float>(*G<u32>(*G<u32>(r4 + 0x9c) + (r0 << 2)) + 0x25c) = f16;
            t239 = *G<u8>(r4 + 0x96);
            cnd_15b9c8 = t239 > ((r0 + 1) & 0xff);
            r1 = t239;
            r0 = (r0 + 1) & 0xff;
            if (cnd_15b9c8) goto L_15b9c8;
        }
    }
    return r0;
}

// 0x168dc8: machine-generated draft
// not decompiled yet: sub_1E151C, sub_1EF0CC, sub_2013B8, sub_28D8B0
GFUNC(0x168dc8, u32, sub_168DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t55{}, t56{}, t6{}, t7{}, t8{};
    bool cnd_168f6c{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 24) = r0;
    t2 = *G<u32>(*G<u32>(fr + 0x18) + 0x28);
    r0 = t2;
    if (t2 != 0) {
        t5 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(fr + 0x18);
    t7 = *G<u32>(fr + 0x18);
    t8 = *G<u32>(t6 + 0x30);
    *G<u32>(t7 + 0x28) = 0;
    r0 = t8;
    r1 = t7;
    r4 = 0;
    if (t8 != 0) {
        t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(*G<u32>(fr + 0x18));
    t14 = *G<u32>(fr + 0x18);
    *G<u32>(t14 + 0x30) = 0;
    r0 = 0;
    r1 = t14;
    if (t13 != 0) {
        t15 = *G<u32>(fr + 0x18);
        t16 = *G<u16>(t15 + 6);
        *G<u32>(fr + 0xc) = t16 * *G<u16>(t15 + 4);
        *G<u32>(fr + 4) = 0;
        t18 = *G<u32>(fr + 0xc);
        r0 = t18;
        r1 = t16;
        if ((s32)t18 > (s32)0) {
        L_168e58:
            t20 = *G<u32>(*G<u32>(fr + 0x18));
            t21 = *G<u32>(fr + 4);
            t22 = t20 + (((t21 + (t21 << 3)) + ((t21 + (t21 << 3)) << 1)) << 2);
            *G<u32>(fr + 8) = t22;
            *G<u32>(fr + 0) = 0;
            r0 = 0;
            r1 = t20;
        L_168e7c:
            t23 = *G<u32>(fr + 8);
            t24 = *G<u32>(fr + 0);
            t25 = *G<u32>(t23 + (t24 << 2));
            r0 = t23;
            r1 = t24;
            r5 = t25;
            if (t25 != 0) {
            L_168e90:
                t26 = *G<u32>(fr + 8);
                t27 = (u32)sub_2013B8(r5, t26);
                t28 = *G<u8>(r5 + 9);
                r1 = t26;
                r0 = t27;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r10 = t28;
                r11 = t27;
                if (t28 >= 2) {
                    t29 = *G<u32>(0x2ef720);
                    t30 = *G<u32>(t29);
                    r0 = t30;
                    r9 = t29;
                    r7 = ((t30 != 0) ? 0 : r7);
                    if (t30 != 0) {
                    L_168ec4:
                        t31 = *G<u16>(r9 + 4);
                        t32 = *G<u32>(r9);
                        t33 = *G<u8>((r5 + ((r7 + (r7 << 1)) << 2)) + 0x15);
                        t34 = *G<u8>((r5 + ((r7 + (r7 << 1)) << 2)) + 0x14);
                        t35 = (((t31 * t34) + t33) + (((t31 * t34) + t33) << 3)) + ((((t31 * t34) + t33) + (((t31 * t34) + t33) << 3)) << 1);
                        t36 = *G<u32>((t32 + (t35 << 2)) + 8);
                        r1 = t33;
                        r3 = t31;
                        r0 = t35;
                        r2 = t32;
                        r8 = t32 + (t35 << 2);
                        r4 = t36;
                        r6 = ((t36 != 0) ? 0 : r6);
                        if (t36 != 0) {
                        L_168efc:
                            if (r4 == r5) {
                                t37 = (u32)sub_2013B8(r4, r8);
                                *G<u32>(fr + 0x10) = t37;
                                t38 = (u32)sub_1E151C(r4, 0, r8);
                                if (r6 == 0) { t39 = *G<u32>(fr + 0x10); }
                                if (r6 == 0) { *G<u32>(r8 + 8) = ((r6 == 0) ? t39 : t38); }
                                r1 = 0;
                                r0 = ((r6 == 0) ? t39 : t38);
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                if (r6 == 0) goto L_168f6c;
                                t41 = (u32)sub_1E151C(r6, *G<u32>(fr + 0x10), r8);
                                r1 = 0;
                                r2 = 0;
                                r0 = t41;
                                r3 = 0;
                                r14 = 0;
                            } else {
                                t42 = (u32)sub_2013B8(r4, r8);
                                r6 = r4;
                                r1 = r8;
                                r0 = t42;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                r4 = t42;
                                if (t42 != 0) goto L_168efc;
                            }
                        }
                    L_168f6c:
                        cnd_168f6c = ((r7 + 1) & 0xff) < r10;
                        r0 = r7 + 1;
                        r7 = (r7 + 1) & 0xff;
                        if (cnd_168f6c) goto L_168ec4;
                        t43 = (u32)sub_28D8B0(r5);
                        r0 = t43;
                        r1 = 0;
                        r14 = 0;
                    }
                }
                if (r5 != 0) {
                    t44 = (u32)sub_1EF0CC(r5);
                    t45 = (u32)HAND(Game_Free(t44));
                    r0 = t45;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                r5 = r11;
                if (r11 != 0) goto L_168e90;
                t46 = *G<u32>(fr + 8);
                t47 = *G<u32>(fr + 0);
                *G<u32>(t46 + (t47 << 2)) = 0;
                r1 = t46;
                r2 = t47;
                r0 = 0;
            }
            t48 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t48 + 1;
            r0 = t48 + 1;
            if ((s32)(t48 + 1) < (s32)3) goto L_168e7c;
            t49 = *G<u32>(fr + 4);
            t50 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 4) = t49 + 1;
            r0 = t49 + 1;
            r1 = t50;
            if ((s32)t50 > (s32)(t49 + 1)) goto L_168e58;
            t52 = *G<u32>(*G<u32>(fr + 0x18));
            r0 = t52;
            if (t52 == 0) goto L_169004;
        }
        t55 = (u32)HAND(Game_Free_B(*G<u32>(*G<u32>(fr + 0x18)) - 8));
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_169004:
        t56 = *G<u32>(fr + 0x18);
        *G<u32>(t56) = 0;
        r1 = t56;
        r0 = 0;
    }
    return r0;
}

// 0x1692d4: machine-generated draft
// not decompiled yet: sub_2013B8, sub_28D8EC
GFUNC(0x1692d4, u32, sub_1692D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) + ((((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) << 1);
    t4 = *G<u32>((t2 + (t3 << 2)) + (r3 << 2));
    f16 = f0;
    r12 = t1;
    r0 = t2;
    r1 = t3;
    r4 = t2 + (t3 << 2);
    r5 = t4;
    if (t4 != 0) {
    L_169304:
        t5 = (u32)sub_28D8EC(r5, r4 + 0x38, r4 + 0xc, 0, f16, f1);
        t6 = (u32)sub_2013B8(r5, r4);
        r2 = 0;
        r1 = r4;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        r5 = t6;
        if (t6 != 0) goto L_169304;
    }
    return r0;
}

// 0x16b184: machine-generated draft
// not decompiled yet: sub_1F83FC, sub_1FDF88
GFUNC(0x16b184, u32, sub_16B184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16b184{}, cnd_16b274{}, cnd_16b2a0{};
    t1 = *G<u16>(r0 + 6);
    t2 = *G<u16>(r0 + 0xa);
    t3 = *G<u16>(r0 + 0xe);
    t4 = *G<u16>(r0 + 0x12);
    t5 = *G<u16>(r0 + 0x16);
    t6 = *G<u16>(r0 + 0x1a);
    t7 = *G<u16>(r0 + 0x1e);
    t8 = *G<u16>(r0 + 0x22);
    cnd_16b184 = r1 == 0;
    r4 = r0;
    r7 = t8;
    r6 = 0x269ec3;
    r2 = t4;
    r3 = t5;
    r12 = t6;
    r5 = t7;
    r0 = r1;
    r1 = ((((((t1 + t2) + t3) + t4) + t5) + t6) + t7) + t8;
    if (cnd_16b184) goto L_16b244;
    r2 = 0;
    if (r1 <= 0x10000) goto L_16b218;
L_16b1e4:
    t9 = *G<u32>(r0);
    *G<u32>(r0) = (((t9 * 0x343fd) + r6) * 0x343fd) + r6;
    t10 = (((t9 * 0x343fd) + r6) >> 0x10) | ((((((t9 * 0x343fd) + r6) * 0x343fd) + r6) >> 0x10) << 0x10);
    t11 = (u32)sub_1FDF88(t10, r1);
    t12 = xr.r1;
    r2 = t12;
    r3 = 0;
    r0 = t11;
    r1 = t12;
    r14 = 0;
    goto L_16b264;
L_16b218:
    if (r1 == 0) goto L_16b264;
L_16b220:
    t13 = *G<u32>(r0);
    *G<u32>(r0) = (t13 * 0x343fd) + r6;
    t14 = (u32)sub_1FDF88(((t13 * 0x343fd) + r6) >> 0x10, r1);
    t15 = xr.r1;
    r2 = t15;
    r3 = 0;
    r0 = t14;
    r1 = t15;
    r14 = 0;
    goto L_16b264;
L_16b244:
    t16 = (u32)sub_1F83FC();
    r5 = r1;
    r0 = t16;
    r14 = 0;
    r2 = 0;
    if (r1 > 0x10000) goto L_16b1e4;
    if (r1 != 0) goto L_16b220;
L_16b264:
    f0 = (float)r2;
    r1 = 0;
    r0 = 0;
L_16b274:
    t17 = *G<u16>((r4 + (r0 << 2)) + 6);
    cnd_16b274 = !(f0 < (float)(s32)(r1 + t17));
    r2 = t17;
    f1 = (float)(s32)(r1 + t17);
    r1 = r1 + t17;
    if (!(cnd_16b274)) {
        return *G<u16>((r4 + (r0 << 2)) + 4);
    }
    cnd_16b2a0 = (s32)(r0 + 1) < (s32)8;
    r0 = r0 + 1;
    if (cnd_16b2a0) goto L_16b274;
    return 0;
}

// 0x16b308: machine-generated draft
// not decompiled yet: sub_15A6D8, sub_15A8DC, sub_176ADC, sub_1E0D8C, sub_1E0D98, sub_1E0DA0, sub_1E0F2C, sub_1E0F90, sub_1E1054, sub_1E9A50, sub_1EC930, sub_1FFBD8, sub_2054A8, sub_205AAC, sub_209970, sub_284D80, sub_284E68, sub_28500C, sub_2850D0, sub_2961AC
GFUNC(0x16b308, u32, sub_16B308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t108{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t69{}, t7{}, t71{}, t73{}, t75{}, t77{}, t79{}, t8{}, t81{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t99{};
    bool cnd_16b39c{}, cnd_16b588{}, cnd_16b594{}, cnd_16b5cc{};
    const Frame fr(316, 4);   // 312 bytes of locals, 1 stack arguments
    *G<u32>(fr + 312) = a4;
    t1 = *G<u32>(r1 + 4);
    r5 = r0;
    r8 = 0;
    r4 = r1;
    r9 = r2;
    r11 = r3;
    r7 = 0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EC930(fr + 0xc);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 8) = r8;
        t4 = (u32)sub_2961AC(fr + 0xc, 0, *G<u32>(r4 + 4), 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u8>(fr + 0x38) = *G<u8>(r4 + 0x2a);
        t6 = (u32)sub_1FFBD8(fr + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = *G<u16>(fr + 0x52);
        t8 = *G<u16>(fr + 0x50);
        t9 = (u32)sub_205AAC(fr + 0xc);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t7;
        r6 = t8;
    }
    t10 = *G<u8>(r4 + 0x28);
    r0 = t10;
    if (t10 != 5) {
        r10 = 1;
        if (r0 == 3) goto L_16b45c;
        t11 = *G<u8>(r4 + 0x2a);
        cnd_16b39c = r0 == 2;
        r0 = t11;
        if (cnd_16b39c) goto L_16b4ec;
        t12 = *G<u8>(r4 + 0x2b);
        *G<u32>(fr + 0) = (u32)(u16)r6;
        t13 = (((r0 != 3) && (r0 != 4)) ? 1 : (((r0 == 3) || (r0 == 4)) ? 0 : r0));
        *G<u32>(fr + 0xc) = t13;
        *G<u32>(fr + 4) = t12;
        *G<u32>(fr + 8) = r9;
        t14 = *G<u16>(r4 + 0xa);
        t15 = *G<u16>(r4 + 8);
        t17 = (u32)sub_284D80(*G<u32>(r5), t15, t14, (u32)(u16)r7, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t19 = (u32)sub_1E1054(*G<u32>(r5), t17);
        t20 = *G<u32>(r4 + 4);
        r1 = t20;
        r2 = 0;
        r0 = t19;
        r3 = 0;
        r14 = 0;
        r7 = t17;
        r5 = t19;
        if (t20 == 0) goto L_16b52c;
        goto L_16b4c4;
    }
    t21 = *G<u8>(r4 + 0x2a);
    t22 = (((t21 != 3) && (t21 != 4)) ? 1 : (((t21 == 3) || (t21 == 4)) ? 0 : t21));
    *G<u32>(fr + 0) = t22;
    t23 = *G<u8>(r4 + 0x2b);
    t24 = *G<u16>(r4 + 8);
    t26 = (u32)sub_2850D0(*G<u32>(r5), t24, t23, r9, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t28 = (u32)sub_1E1054(*G<u32>(r5), t26);
    *G<u8>(t28 + 0x3b4) = *G<u8>(r4 + 0x2a);
    return t26;
L_16b45c:
    t30 = *G<u8>(r4 + 0x2a);
    t31 = *G<u8>(r4 + 0x2b);
    *G<u32>(fr + 0) = (u32)(u16)r7;
    t32 = (((t30 != 3) && (t30 != 4)) ? 1 : (((t30 == 3) || (t30 == 4)) ? 0 : t30));
    *G<u32>(fr + 0x10) = t32;
    *G<u32>(fr + 4) = (u32)(u16)r6;
    *G<u32>(fr + 8) = t31;
    *G<u32>(fr + 0xc) = r9;
    t33 = *G<u16>(r4 + 0xc);
    t34 = *G<u16>(r4 + 0xa);
    t35 = *G<u16>(r4 + 8);
    t37 = (u32)sub_284E68(*G<u32>(r5), t35, t34, t33, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t39 = (u32)sub_1E1054(*G<u32>(r5), t37);
    t40 = *G<u32>(r4 + 4);
    r0 = t39;
    r1 = t40;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t37;
    r5 = t39;
    if (t40 == 0) goto L_16b52c;
L_16b4c4:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = r10;
    t41 = (u32)sub_1E9A50(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r6 = fr + 8;
    r3 = 0;
    r2 = 0;
    r0 = t41;
    r1 = 0;
    r14 = 0;
    goto L_16b52c;
L_16b4ec:
    t42 = *G<u8>(r4 + 0x2b);
    t43 = *G<u16>(r4 + 8);
    t44 = *G<u32>(r5);
    t45 = (((r0 != 3) && (r0 != 4)) ? 1 : (((r0 == 3) || (r0 == 4)) ? 0 : r3));
    t46 = (u32)sub_28500C(t44, t43, t42, t45, f0, f1, 0, 0, f2, f3);
    t48 = (u32)sub_1E1054(*G<u32>(r5), t46);
    t49 = *G<u32>(r4 + 4);
    r2 = 0;
    r1 = t49;
    r0 = t48;
    r3 = 0;
    r14 = 0;
    r7 = t46;
    r5 = t48;
    if (t49 != 0) goto L_16b4c4;
L_16b52c:
    t50 = (u32)sub_1E0F90(r5, 0);
    *G<u8>(r5 + 0x3b4) = *G<u8>(r4 + 0x2a);
    t52 = *G<u8>(r4 + 0x2c);
    r1 = t52;
    r0 = r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 != 0) {
        if ((r1 != 1) && (r1 != 2)) goto L_16b578;
    } else {
        t53 = (u32)sub_1E0F2C(r0, 0);
        r1 = 0;
        r0 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_16b578;
    }
    t54 = (u32)sub_1E0F2C(r0, r1);
    r0 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_16b578:
    t55 = *G<u8>(r4 + 0x2d);
    r1 = t55;
    r0 = r5;
    if (t55 != 1) {
        cnd_16b588 = r1 == 2;
        r1 = ((r1 == 2) ? 1 : r1);
        if (cnd_16b588) goto L_16b5b8;
        cnd_16b594 = r1 == 3;
        r1 = ((r1 == 3) ? 2 : r1);
        if (cnd_16b594) goto L_16b5b8;
        goto L_16b5bc;
    }
    t56 = (u32)sub_1E0F90(r0, 0);
    r1 = 0;
    r0 = t56;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16b5bc;
L_16b5b8:
    t57 = (u32)sub_1E0F90(r0, r1);
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_16b5bc:
    t58 = *G<u8>(r4 + 0x28);
    r0 = t58;
    f16 = 0.0f;
    if (t58 == 0) goto L_16b6b0;
    if (r0 != 3) { t59 = *G<u32>(r5 + 0x5a8); }
    t60 = ((r0 != 3) ? (((r0 != 3) ? t59 : r0) & 0xfffffff7) : ((r0 != 3) ? t59 : r0));
    cnd_16b5cc = r0 == 3;
    r0 = t60;
    if (cnd_16b5cc) goto L_16b7ec;
L_16b5dc:
    *G<u32>(r5 + 0x5a8) = r0;
L_16b5e0:
    t61 = *G<u8>(r4 + 0x31);
    t62 = *G<u32>(r5 + 0x5a8);
    t63 = (((t61 & 1) == 0) ? ((((t61 & 1) != 0) ? (t62 | 0x10000) : t62) & 0xfffeffff) : (((t61 & 1) != 0) ? (t62 | 0x10000) : t62));
    *G<u32>(r5 + 0x5a8) = t63;
    t65 = (u32)sub_1E0DA0(0, *G<u16>(r4 + 0x1a), r5, 0, f0, f1, 0, 0, f2, f3);
    t66 = *G<u8>(r4 + 0x2b);
    r0 = t65;
    r2 = t66;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t66 != 0xff) {
        t67 = (u32)sub_15A8DC(r5, 0, r2);
        r1 = 0;
        r0 = t67;
        r3 = 0;
        r14 = 0;
    }
    t69 = (u32)sub_1E0DA0(1, *G<u16>(r4 + 0x1c), r5, 0, f0, f1, 0, 0, f2, f3);
    t71 = (u32)sub_1E0DA0(2, *G<u16>(r4 + 0x1e), r5, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_1E0DA0(5, *G<u16>(r4 + 0x22), r5, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_1E0DA0(6, *G<u16>(r4 + 0x20), r5, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_1E0DA0(3, *G<u16>(r4 + 0x24), r5, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t79 = (u32)sub_1E0DA0(4, *G<u16>(r4 + 0x26), r5, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r5 + 0x59c) = *G<u8>(r4 + 0x29);
    t81 = (u32)sub_209970(r5, 0, 0, 0, f16, -1.0f, 0, 0, 0.0f, 0.0f);
    return r7;
L_16b6b0:
    *G<u32>(r5 + 0x4d8) = *G<u32>(r4) + r11;
    t83 = (u32)(s32)*G<s8>(r4 + 0x2f);
    t84 = (u32)(s32)*G<s8>(r4 + 0x30);
    *G<float>(r5 + 0x590) = (float)(s32)t83;
    *G<float>(r5 + 0x594) = (float)(s32)t84;
    t85 = (u32)(s32)*G<s16>(r4 + 0x10);
    *G<float>(fr + 0x10) = (float)(s32)t85;
    t86 = (u32)(s32)*G<s16>(r4 + 0x12);
    *G<float>(fr + 0x14) = (float)(s32)t86;
    t88 = (u32)sub_15A6D8(r5, *G<u16>(r4 + 0xc), fr + 0x10);
    t89 = (u32)(s32)*G<s16>(r4 + 0x14);
    *G<float>(fr + 0) = (float)(s32)t89;
    t90 = (u32)(s32)*G<s16>(r4 + 0x16);
    *G<float>(fr + 4) = (float)(s32)t90;
    *G<float>(fr + 8) = f16;
    t91 = (u32)sub_1E0D98(r5, fr + 0);
    t92 = *G<u32>(fr + 0x138);
    *G<u8>(r5 + 0x4f4) = t92;
    t93 = *G<u16>(r4 + 0xe);
    r0 = t93;
    r2 = 0;
    r1 = t92;
    f1 = (float)(s32)t83;
    f0 = (float)(s32)t90;
    r3 = 0;
    r14 = 0;
    r6 = t93 & 0xff;
    if (((t93 & 0xff) & 0x10) != 0) {
        t94 = (u32)sub_1E0D8C(r5, 0, 1);
        r2 = 1;
        r1 = 0;
        r0 = t94;
        r14 = 0;
    }
    if ((r6 & 0x20) != 0) {
        t95 = (u32)sub_1E0D8C(r5, 1, 1);
        r2 = 1;
        r1 = 1;
        r0 = t95;
        r14 = 0;
    }
    if ((r6 & 0x40) != 0) {
        t96 = (u32)sub_1E0D8C(r5, 2, 1);
        r2 = 1;
        r1 = 2;
        r0 = t96;
        r14 = 0;
    }
    if ((r6 & 0x80) != 0) {
        t97 = (u32)sub_1E0D8C(r5, 3, 1);
        r2 = 1;
        r1 = 3;
        r0 = t97;
        r14 = 0;
    }
    *G<u32>(r5 + 0x4d0) = *G<u16>(r4 + 0x18);
    t99 = *G<u8>(r4 + 0x2e);
    t100 = *G<u32>(r5 + 0x5a8);
    t101 = (((t99 & 1) == 0) ? ((((t99 & 1) != 0) ? (t100 | 0x10) : t100) & 0xffffffef) : (((t99 & 1) != 0) ? (t100 | 0x10) : t100));
    *G<u32>(r5 + 0x5a8) = t101;
    t102 = *G<u8>(r4 + 0x2e);
    t103 = ((((t102 & 2) >> 1) == 0) ? (((((t102 & 2) >> 1) != 0) ? (t101 | 0x40) : t101) & 0xffffffbf) : ((((t102 & 2) >> 1) != 0) ? (t101 | 0x40) : t101));
    r0 = t103;
    r1 = (t102 & 2) >> 1;
    goto L_16b5dc;
L_16b7ec:
    *G<u8>(r5 + 0x4f4) = *G<u32>(fr + 0x138);
    t105 = (u32)sub_2054A8(r5, 0);
    t108 = (u32)sub_176ADC(*G<u32>(0x2ef830), r5, 0);
    r1 = r5;
    r0 = t108;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16b5e0;
}

// 0x171a3c: machine-generated draft
// not decompiled yet: sub_15E0D4, sub_16925C, sub_169284, sub_1DCCC4, sub_1DCE34, sub_1DCED4, sub_1DD214, sub_1EDF10, sub_1F6C58, sub_1FDF88, sub_2067B4, sub_28C06C
GFUNC(0x171a3c, u32, sub_171A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t10{}, t101{}, t103{}, t105{}, t106{}, t107{}, t110{}, t112{}, t113{}, t115{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t123{}, t125{}, t126{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t134{}, t136{}, t138{}, t14{}, t140{}, t142{}, t144{}, t146{}, t148{}, t15{}, t150{}, t152{}, t154{}, t155{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t51{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t81{}, t83{}, t85{}, t86{}, t87{}, t89{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_171bac{}, cnd_171bc4{}, cnd_172090{}, cnd_17209c{}, cnd_172128{}, cnd_172274{}, cnd_17229c{}, cnd_1722bc{}, cnd_172320{}, cnd_172348{};
    const Frame fr(240);   // 240 bytes of locals
    *G<u32>(fr + 196) = r0;
    *G<u32>(fr + 200) = r1;
    t2 = (u32)HAND(App_Field2d(*G<u32>(0x2ef478) + 0x3fc));
    t3 = *G<u32>(fr + 0xc8);
    t4 = *G<u32>(0x2ecb04);
    *G<u32>(fr + 0x28) = *G<u8>(t3);
    t6 = *G<u8>(t4 + 1);
    *G<u32>(fr + 0x38) = t6;
    *G<u32>(fr + 0x20) = *G<u8>(t4);
    t8 = *G<u32>(fr + 0x20);
    *G<float>(fr + 0x58) = -((500.0f * (float)t8) * 0.5f);
    *G<float>(fr + 0x5c) = -500.0f;
    *G<float>(fr + 0x60) = -((500.0f * (float)(s32)(t6 - 1)) * 0.5f) - 500.0f;
    *G<float>(fr + 0x64) = (500.0f * (float)t8) * 0.5f;
    *G<float>(fr + 0x68) = 500.0f;
    *G<float>(fr + 0x6c) = (500.0f * (float)(s32)(t6 - 1)) * 0.5f;
    t10 = (u32)sub_1DCED4(*G<u32>(0x2ef720), t8, t6, fr + 0x58, 1.0f, -500.0f);
    t12 = (u32)sub_1EDF10();
    *G<u32>(fr + 0x1c) = t12;
    t13 = *G<u32>(0x2ecb04);
    *G<u32>(fr + 0x44) = 0;
    t14 = *G<u8>(t13 + 2);
    r4 = 0x269ec3;
    r0 = t12;
    r1 = t14;
    r2 = t13;
    r3 = 0;
    r14 = 0;
    r5 = 0x2ecb00;
    f16 = 500.0f;
    f17 = 1.0f;
    r11 = 0x2ef720;
    f26 = 1.0f;
    if ((t14 & 1) == 0) {
        t15 = *G<u32>(fr + 0xc8);
        t16 = *G<u8>(t15 + 1);
        t17 = *G<u8>(t15 + 2);
        t18 = *G<u8>(t15 + 3);
        r1 = 0;
        r2 = (t16 + t17) + t18;
        r3 = t17;
        if (((t16 + t17) + t18) > 0x10000) {
            *G<u32>(fr + 0x1c) = (((r0 * 0x343fd) + r4) * 0x343fd) + r4;
            t19 = (((r0 * 0x343fd) + r4) >> 0x10) | ((((((r0 * 0x343fd) + r4) * 0x343fd) + r4) >> 0x10) << 0x10);
            t20 = (u32)sub_1FDF88(t19, r2);
            t21 = xr.r1;
            r1 = t21;
            r3 = 0;
            r0 = t20;
            r2 = 0;
            r14 = 0;
        } else {
            if (r2 != 0) {
                *G<u32>(fr + 0x1c) = (r0 * 0x343fd) + r4;
                t22 = (u32)sub_1FDF88(((r0 * 0x343fd) + r4) >> 0x10, r2);
                t23 = xr.r1;
                r1 = t23;
                r0 = t22;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(fr + 0x44) = 1;
        t25 = *G<u8>(*G<u32>(fr + 0xc8) + 1);
        r0 = t25;
        if ((s32)r1 >= (s32)t25) {
            t27 = *G<u8>(*G<u32>(fr + 0xc8) + 2);
            cnd_171bac = (s32)r1 < (s32)(r0 + t27);
            r2 = t27;
            r0 = (((s32)r1 < (s32)(r0 + t27)) ? 2 : (r0 + t27));
            if (!(cnd_171bac)) {
                t29 = *G<u8>(*G<u32>(fr + 0xc8) + 3);
                cnd_171bc4 = (s32)(r0 + t29) <= (s32)r1;
                r2 = t29;
                r0 = (((s32)(r0 + t29) > (s32)r1) ? 3 : (r0 + t29));
                if (cnd_171bc4) goto L_171be0;
            }
            *G<u32>(fr + 0x44) = r0;
        }
    }
L_171be0:
    *G<u32>(fr + 0x54) = 0xffffffff;
    *G<u32>(fr + 0x70) = 0xffffffff;
    *G<u32>(fr + 0x74) = 0;
    t30 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x10) = 0;
    r0 = 0;
    if ((s32)t30 > (s32)0) {
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x20) - 3;
        t32 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x40) = t32 - 3;
        r0 = t32 - 3;
        f24 = f17;
        f20 = 0.01745329238474369f;
        f22 = 3.1415927410125732f;
        f19 = 1.5707963705062866f;
        f23 = -1.5707963705062866f;
        f25 = 0.0f;
        f18 = -5.0f;
    L_171c3c:
        t33 = *G<u32>(fr + 0x38);
        r0 = t33;
        r8 = 0;
        if ((s32)t33 > (s32)0) {
            t34 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x34) = (t34 << 8) - ((t34 << 5) - t34);
            t35 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x4c) = t35 + 3;
            r0 = t35 + 3;
            f17 = f25;
            r1 = (t34 << 5) - t34;
            r6 = t35 + 1;
        L_171c70:
            t36 = *G<u32>(fr + 0x34);
            t37 = *G<u32>(0x2ecb04);
            *G<u32>(fr + 0x30) = ((t37 + (t36 << 3)) + ((r8 + (r8 << 3)) << 3)) + 4;
            t38 = *G<u8>(((t37 + (t36 << 3)) + ((r8 + (r8 << 3)) << 3)) + 4);
            r0 = ((t37 + (t36 << 3)) + ((r8 + (r8 << 3)) << 3)) + 4;
            r1 = t38;
            r2 = r8 + (r8 << 3);
            if (t38 != 0) {
                t39 = *G<u32>(0x2ec8d0);
                t41 = *G<u32>(*G<u32>(t39 + 0x448));
                if (t41 > r1) { *G<u32>(t39 + 0x450) = r1; }
                if (t41 > r1) { *G<u8>(t39 + 0x458) = ((t41 > r1) ? 1 : t41); }
                t42 = (u32)HAND(Cursor_ElementAddr(t39 + 0x444, ((t41 <= r1) ? 0xffffffff : r1)));
                *G<u32>(t39 + 0x454) = t42;
                t43 = *G<u32>(fr + 0x28);
                t44 = *G<u32>(fr + 0x44);
                t45 = *G<u32>(fr + 0x30);
                if (t44 == 0) { t46 = *G<u8>(t45 + 0x14); }
                r7 = 0x2ec8d0;
                r0 = ((t44 == 0) ? t46 : t45);
                r4 = (t42 + (t43 << 5)) + 0xc;
                r1 = t44;
                r2 = 0;
                r14 = 0;
                r5 = t42;
                if (t44 != 0) {
                    t47 = *G<u16>(r0 + 0x34);
                    r0 = t47;
                    if (t47 != 0xff) {
                        t49 = *G<u32>(*G<u32>(fr + 0x30) + 0x30);
                        r0 = t49;
                        if (t49 == 0) {
                            t51 = *G<u32>(*G<u32>(fr + 0x30) + 0x3c);
                            r0 = t51;
                            if (t51 == 0) {
                                t53 = *G<u8>(*G<u32>(fr + 0x30) + 0x3a);
                                r0 = t53;
                                if ((t53 & 1) == 0) goto L_171d54;
                            }
                        }
                        t55 = *G<u8>(*G<u32>(fr + 0x30) + 0x36);
                        r0 = t55;
                        if (t55 != 0) goto L_171dd4;
                        t57 = *G<u8>(*G<u32>(fr + 0x30) + 0x39);
                        r0 = t57;
                        if (t57 == 5) goto L_171dd4;
                    }
                L_171d54:
                    t58 = *G<u32>(fr + 0x1c);
                    *G<u32>(fr + 0x1c) = (t58 * 0x343fd) + 0x269ec3;
                    t59 = (u32)sub_1FDF88(((t58 * 0x343fd) + 0x269ec3) >> 0x10, 0x64);
                    t60 = xr.r1;
                    t62 = *G<u8>(*G<u32>(fr + 0xc8) + 4);
                    if (t60 < t62) { t63 = *G<u32>(fr + 0x44); }
                    r1 = t60;
                    r2 = 0;
                    r0 = ((t60 < t62) ? t63 : t62);
                    r3 = 0;
                    r14 = 0;
                    if (t60 >= t62) goto L_171dd4;
                }
                r4 = *G<u32>(r4 + (r0 << 2));
                goto L_171dd8;
            L_171dd4:
                r4 = *G<u32>(r4);
            L_171dd8:
                if (r4 != 0) {
                    t67 = *G<u32>(*G<u32>(fr + 0x30) + 0x10);
                    t68 = *G<u32>(fr + 0x30);
                    t69 = *G<u32>(t68 + 4);
                    r0 = t68;
                    r4 = ((t67 != 0) ? t67 : r4);
                    r1 = t69;
                    if (t69 != 0) {
                        if ((r1 + 1) == 0) goto L_172118;
                        t70 = *G<u32>(r7);
                        t71 = *G<u8>(t70 + 0x420);
                        r0 = t71;
                        r4 = t70 + 0x40c;
                        if (t71 == 3) goto L_171f1c;
                        goto L_171f2c;
                    }
                    t72 = *G<u8>(r0);
                    r0 = t72;
                    r3 = ((t72 == 0x10) ? 4 : r3);
                    if (t72 != 0x10) {
                        t73 = (u32)(s32)*G<s16>(0x110 + r5);
                        r0 = t73;
                        f1 = f20;
                        f0 = (float)(s32)t73;
                    } else {
                        t74 = *G<u32>(fr + 0x1c);
                        *G<u32>(fr + 0x1c) = (t74 * 0x343fd) + 0x269ec3;
                        t75 = (u32)sub_1FDF88(((t74 * 0x343fd) + 0x269ec3) >> 0x10, r3);
                        t76 = xr.r1;
                        r1 = t76;
                        r2 = 0;
                        r0 = t75;
                        r3 = 0;
                        r14 = 0;
                        f0 = (float)t76;
                        f1 = f19;
                    }
                    t77 = *G<u32>(fr + 0xc8);
                    t78 = *G<u32>(fr + 0x10);
                    *G<u32>(fr + 8) = ((*G<u8>(t77 + 6) == 5) ? 0x30 : 0);
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = 0;
                    t81 = (u32)sub_1DD214(*G<u32>(0x2efa58), r4, t78, r8, f0 * f1, f26, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    *G<u32>(fr + 0x18) = t81;
                    t83 = *G<u32>(*G<u32>(t81 + 0xc));
                    t85 = (u32)sub_15E0D4(*G<u32>(t83 + 0x10), 0);
                    r0 = t85;
                    r2 = 0;
                    r3 = 0;
                    r1 = 0;
                    r14 = 0;
                    r4 = t83;
                    if (t85 != 0) {
                        t86 = (u32)sub_2067B4(r4, 0, 0, r3, f24, f17, 0, 0, f2, f3);
                        t87 = xr.r1;
                        r2 = 0;
                        r1 = t87;
                        r0 = t86;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u32>(*G<u32>(fr + 0x30) + 0x2c) = r4;
                    t89 = *G<u32>(fr + 0xc4);
                    *G<u32>((t89 + 8) + (*G<u32>(t89 + 0x84c) << 2)) = r4;
                    t91 = *G<u32>(t89 + 0x84c);
                    *G<u32>(t89 + 0x84c) = t91 + 1;
                    r0 = t89 + 8;
                    r1 = t91 + 1;
                    goto L_1720f4;
                L_171f1c:
                    t92 = *G<u32>(r4 + 8);
                    if (r1 == t92) { t93 = *G<u32>(r4 + 0xc); }
                    r0 = ((r1 == t92) ? t93 : t92);
                    if (r1 == t92) goto L_171f34;
                L_171f2c:
                    t94 = (u32)sub_1F6C58(r4, r1);
                    r0 = t94;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                L_171f34:
                    t95 = (u32)HAND(Cursor_ElementAddr(r4, r0));
                    *G<u32>(r4 + 0x10) = t95;
                    t96 = *G<u32>(t95);
                    t98 = *G<u8>(*G<u32>(fr + 0x30) + 8);
                    r1 = t96;
                    r0 = t98 & 7;
                    r2 = 0;
                    r14 = 0;
                    switch (t98 & 7) {
                        case 0: goto L_171f8c;
                        case 1: goto L_171f74;
                        case 2: goto L_171f7c;
                        case 3: goto L_171f8c;
                        case 4: goto L_171f84;
                    }
                    goto L_171f8c;
                L_171f74:
                    f0 = f22;
                    goto L_171f90;
                L_171f7c:
                    f0 = f19;
                    goto L_171f90;
                L_171f84:
                    f0 = f23;
                    goto L_171f90;
                L_171f8c:
                    f0 = f17;
                L_171f90:
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = 0;
                    *G<u32>(fr + 8) = 0;
                    t99 = *G<u32>(fr + 0x10);
                    t101 = (u32)sub_1DD214(*G<u32>(0x2efa58), r1, t99 + 1, r8 + 1, f0, f26, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    *G<u32>(fr + 0x18) = t101;
                    t103 = *G<u32>(*G<u32>(t101 + 0xc));
                    *G<u32>(*G<u32>(fr + 0x30) + 0x2c) = t103;
                    t105 = *G<u32>(fr + 0xc4);
                    t106 = *G<u32>(t105 + 0x84c);
                    *G<u32>((t105 + 8) + (t106 << 2)) = t103;
                    t107 = *G<u32>(t105 + 0x84c);
                    *G<u32>(t105 + 0x84c) = t107 + 1;
                    t110 = *G<u32>(*G<u32>(*G<u32>(fr + 0x18) + 0x14) + 0x24);
                    *G<u32>(fr + 8) = t110;
                    r0 = t110;
                    f21 = f0;
                    r2 = t106;
                    r3 = 0;
                    r1 = t107 + 1;
                    r14 = 0;
                    if (t110 != 0) {
                        r5 = *G<u32>(fr + 0x10);
                        r10 = r8 + 1;
                        r7 = r8 + 3;
                    L_172014:
                        t112 = *G<u32>(fr + 0x10);
                        r0 = t112 - r5;
                        r4 = r8;
                        r9 = (t112 - r5) + 1;
                    L_172024:
                        if (!((r5 == r6) && (r4 == r10))) {
                            t113 = *G<u32>(fr + 8);
                            t115 = (u32)sub_1DCE34(*G<u32>(r11), t113, r5, r4);
                            *G<float>(fr + 0x78) = (float)(s32)r9 * f16;
                            *G<float>(fr + 0x7c) = f17;
                            *G<float>(fr + 0x80) = (float)(s32)((r8 - r4) + 1) * f16;
                            t117 = (u32)sub_1DCCC4(*G<u32>(r11), fr + 0x78, 0, 0, (float)(s32)r5, (float)(s32)r4, 0, 0, f21);
                            r1 = 0;
                            r0 = t117;
                            r3 = 0;
                            r2 = 0;
                            r14 = 0;
                        }
                        cnd_172090 = (s32)(r4 + 1) < (s32)r7;
                        r4 = r4 + 1;
                        if (cnd_172090) goto L_172024;
                        t118 = *G<u32>(fr + 0x4c);
                        cnd_17209c = (s32)(r5 + 1) < (s32)t118;
                        r0 = t118;
                        r5 = r5 + 1;
                        if (cnd_17209c) goto L_172014;
                    }
                    t119 = *G<u32>(fr + 0x30);
                    t120 = *G<u32>(0x2d0c00);
                    t121 = *G<u32>(t119 + 4);
                    r0 = t120;
                    r1 = t121;
                    if (t121 == t120) {
                        t123 = *G<u8>(*G<u32>(fr + 0x30) + 8);
                        *G<u32>(fr + 0x54) = (u32)(s32)(s16)*G<u32>(fr + 0x10);
                        *G<u32>(fr + 0x70) = (u32)(s32)(s16)r8;
                        if (((t123 & 7) == 2) || ((t123 & 7) == 4)) { *G<u32>(fr + 0x74) = ((((t123 & 7) == 2) || ((t123 & 7) == 4)) ? 1 : (t123 & 7)); }
                        r0 = ((((t123 & 7) == 2) || ((t123 & 7) == 4)) ? 1 : (t123 & 7));
                        r1 = t123;
                    }
                L_1720f4:
                    t125 = *G<u32>(fr + 0x18);
                    r0 = t125;
                    if (t125 != 0) {
                        *G<float>(fr + 0x78) = f17;
                        *G<float>(fr + 0x7c) = f18;
                        *G<float>(fr + 0x80) = f17;
                        t126 = (u32)sub_28C06C(r0, fr + 0x78);
                        r1 = 0;
                        r0 = t126;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                L_172118:
                    t128 = *G<u8>(*G<u32>(fr + 0x30));
                    r0 = t128;
                    if (t128 != 0x11) {
                        cnd_172128 = (r0 - 0xc) < 4;
                        r0 = r0 - 0xc;
                        if (!(cnd_172128)) {
                            t129 = *G<u32>(fr + 0x10);
                            r0 = t129;
                            if ((s32)t129 >= (s32)2) {
                                t130 = *G<u32>(fr + 0x3c);
                                if (((s32)t130 >= (s32)r0) && ((s32)r8 >= (s32)3)) { t131 = *G<u32>(fr + 0x40); }
                                t132 = ((((s32)t130 >= (s32)r0) && ((s32)r8 >= (s32)3)) ? ((s32)((((s32)t130 >= (s32)r0) && ((s32)r8 >= (s32)3)) ? t131 : t130) < (s32)r8) : (((s32)t130 < (s32)r0) || ((s32)r8 < (s32)3)));
                                r1 = r0;
                                r0 = ((((s32)t130 >= (s32)r0) && ((s32)r8 >= (s32)3)) ? t131 : t130);
                                if (t132 == 0) {
                                    t134 = (u32)sub_16925C(*G<u32>(r11), r1, r8);
                                    t136 = *G<u32>(*G<u32>(fr + 0x30) + 4);
                                    r0 = t136;
                                    r2 = r8;
                                    r4 = r11;
                                    r1 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                    if (t136 == 0) {
                                        t138 = *G<u8>(*G<u32>(fr + 0x30) + 8);
                                        r0 = t138;
                                        if ((t138 & 0x80) == 0) {
                                            t140 = *G<u8>(*G<u32>(fr + 0xc8) + 6);
                                            r0 = t140;
                                            if (t140 != 1) {
                                                if (r0 == 3) goto L_172238;
                                                if (r0 != 4) goto L_172260;
                                            } else {
                                                t142 = *G<u8>(*G<u32>(fr + 0x30) + 0x14);
                                                r0 = t142;
                                                if (t142 != 5) {
                                                    if (r0 != 4) goto L_172260;
                                                } else {
                                                    t144 = *G<u8>(*G<u32>(fr + 0x30));
                                                    r0 = t144;
                                                    if (t144 < 0x12) goto L_172260;
                                                    if (r0 <= 0x15) goto L_172274;
                                                    goto L_172260;
                                                }
                                                t146 = *G<u8>(*G<u32>(fr + 0x30));
                                                r0 = t146;
                                                if (t146 < 0x2c) goto L_172260;
                                                if (r0 <= 0x2f) goto L_172274;
                                                goto L_172260;
                                            }
                                            t148 = *G<u8>(*G<u32>(fr + 0x30) + 0x14);
                                            r0 = t148;
                                            if (t148 != 1) {
                                                if (r0 != 4) goto L_172260;
                                            }
                                            t150 = *G<u8>(*G<u32>(fr + 0x30));
                                            r0 = t150;
                                            if (t150 < 0x2c) goto L_172260;
                                            if (r0 <= 0x2f) goto L_172274;
                                            goto L_172260;
                                        L_172238:
                                            t152 = *G<u8>(*G<u32>(fr + 0x30) + 0x14);
                                            r0 = t152;
                                            if (t152 == 5) {
                                                t154 = *G<u8>(*G<u32>(fr + 0x30));
                                                r0 = t154;
                                                if (t154 >= 0x12) {
                                                    if (r0 <= 0x15) goto L_172274;
                                                }
                                            }
                                        L_172260:
                                            t155 = *G<u32>(fr + 0x10);
                                            t157 = (u32)sub_169284(*G<u32>(r4), t155, r8, 1);
                                            r1 = 0;
                                            r0 = t157;
                                            r3 = 1;
                                            r2 = r8;
                                            r14 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_172274:
            t158 = *G<u32>(fr + 0x38);
            cnd_172274 = (s32)(r8 + 1) < (s32)t158;
            r0 = t158;
            r8 = r8 + 1;
            if (cnd_172274) goto L_171c70;
        }
        t159 = *G<u32>(fr + 0x10);
        t160 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x10) = t159 + 1;
        r0 = t159 + 1;
        r1 = t160;
        if ((s32)(t159 + 1) < (s32)t160) goto L_171c3c;
        t161 = *G<u32>(fr + 0x54);
        cnd_17229c = ((s32)t161 <= (s32)0) || ((s32)r1 <= (s32)(((s32)t161 > (s32)0) ? (t161 + 2) : r6));
        r0 = t161;
        r6 = (((s32)t161 > (s32)0) ? (t161 + 2) : r6);
        if (!(cnd_17229c)) {
            t162 = *G<u32>(fr + 0x70);
            r0 = t162;
            if ((s32)t162 > (s32)0) {
                t163 = *G<u32>(fr + 0x38);
                cnd_1722bc = (s32)t163 <= (s32)(r0 + 2);
                r1 = r0 + 2;
                r0 = t163;
                if (!(cnd_1722bc)) {
                    t164 = *G<u32>(fr + 0x74);
                    t165 = *G<u32>(fr + 0x70);
                    t166 = *G<u32>(0x2d0c04);
                    t167 = *G<u32>(0x2d0c14);
                    t168 = *G<u32>(0x2d0c08);
                    t169 = *G<u32>(0x2d0c0c);
                    t170 = *G<u32>(0x2d0c10);
                    *G<u32>(fr + 0x1c) = t167;
                    t171 = *G<u32>(fr + 0x54);
                    *G<u32>(fr + 0xc) = t166;
                    *G<u32>(fr + 0x10) = t168;
                    *G<u32>(fr + 0x14) = t169;
                    *G<u32>(fr + 0x18) = t170;
                    r3 = fr + 0xc;
                    r0 = t164 + (t164 << 3);
                    r8 = t165;
                    r4 = t165 + 2;
                    r12 = t166;
                    r5 = (t164 + (t164 << 3)) + (fr + 0xc);
                    r7 = t170;
                    r2 = t171;
                    r9 = 0x2ecb00;
                    r1 = 0;
                L_172314:
                    r3 = (r2 << 5) - r2;
                    r0 = r8;
                    r12 = (r2 << 8) - ((r2 << 5) - r2);
                L_172320:
                    t172 = *G<u32>(r9 + 4);
                    t173 = *G<u8>(r5 + r1);
                    *G<u8>(((t172 + (r12 << 3)) + ((r0 + (r0 << 3)) << 3)) + 4) = t173;
                    cnd_172320 = (s32)(r0 + 1) <= (s32)r4;
                    r3 = (t172 + (r12 << 3)) + ((r0 + (r0 << 3)) << 3);
                    r10 = r0 + (r0 << 3);
                    r7 = t173;
                    r1 = r1 + 1;
                    r0 = r0 + 1;
                    if (cnd_172320) goto L_172320;
                    cnd_172348 = (s32)(r2 + 1) <= (s32)r6;
                    r2 = r2 + 1;
                    if (cnd_172348) goto L_172314;
                }
            }
        }
    }
    return r0;
}

// 0x173e50: machine-generated draft
// not decompiled yet: sub_15E0D4, sub_1708A0, sub_1FDF88, sub_2067B4
GFUNC(0x173e50, u32, sub_173E50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t17{}, t19{}, t3{};
    const Frame fr(128, 16);   // 112 bytes of locals, 4 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 120) = a6;
    *G<u32>(fr + 124) = a7;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t1 = *G<u32>(fr + 0x7c);
    t2 = *G<u32>(fr + 0x78);
    t3 = *G<float>(fr + 0x74);
    r5 = r1;
    r11 = 0;
    r0 = t1;
    r4 = t2;
    f23 = t3;
    f20 = 0.0f;
    f21 = 1.0f;
    if (t1 != 0) {
        *G<float>(fr + 0x10) = f20;
        *G<float>(fr + 0x14) = f20;
        *G<float>(fr + 0x18) = f20;
        goto L_173ff0;
    }
    t4 = *G<u8>(r5);
    f19 = f20;
    r1 = t4;
    r9 = 0x2ec8d0;
    r8 = 0x269ec3;
    f22 = -1.0f;
    r0 = t4 - 1;
    f16 = f20;
    r10 = 1;
    if ((t4 - 1) > 0xe) goto L_17407c;
    t5 = *G<u32>(r4);
    *G<u32>(r4) = (t5 * 0x343fd) + r8;
    t6 = (u32)sub_1FDF88(((t5 * 0x343fd) + r8) >> 0x10, 2);
    t7 = xr.r1;
    *G<u32>(r4) = (0x343fd * ((t5 * 0x343fd) + r8)) + r8;
    t8 = (u32)sub_1FDF88(((0x343fd * ((t5 * 0x343fd) + r8)) + r8) >> 0x10, 4);
    t9 = xr.r1;
    t10 = *G<u32>(r9);
    t11 = *G<u8>(r5);
    t13 = *G<u32>(*G<u32>(t10 + 0x448));
    if (t13 > t11) { *G<u32>(t10 + 0x450) = t11; }
    if (t13 > t11) { *G<u8>(t10 + 0x458) = r10; }
    t14 = (u32)HAND(Cursor_ElementAddr(t10 + 0x444, ((t13 <= t11) ? 0xffffffff : t11)));
    *G<u32>(t10 + 0x454) = t14;
    t15 = *G<u8>((0x2ecb08 + (t7 << 2)) + t9);
    r0 = t15;
    r1 = 0;
    f17 = f20;
    r2 = 0;
    f18 = 150.0f;
    r6 = t9;
    r3 = 0;
    r14 = 0;
    r7 = t7;
    r5 = t10 + 0x444;
    f19 = ((t15 == 0) ? f22 : f19);
    if (t15 != 0) {
        f19 = ((r0 == 1) ? f22 : f19);
        f16 = ((r0 == 1) ? f21 : f16);
        if (r0 == 1) goto L_173f7c;
        f19 = ((r0 == 2) ? f21 : f19);
        if (r0 != 2) {
            f19 = ((r0 == 3) ? f21 : f19);
            f16 = ((r0 == 3) ? f22 : f16);
            goto L_173f7c;
        }
    }
    f16 = f19;
L_173f7c:
    t16 = *G<u32>(r4);
    *G<u32>(r4) = (t16 * 0x343fd) + r8;
    t17 = ((((float)(((t16 * 0x343fd) + r8) >> 0x10) * 1.52587890625e-05f) * 2.0f - f21) * f17) + f19 * f18;
    *G<float>(fr + 0x10) = t17;
    *G<float>(fr + 0x14) = f20;
    t18 = *G<u32>(r4);
    *G<u32>(r4) = (0x343fd * t18) + r8;
    t19 = ((((float)(((0x343fd * t18) + r8) >> 0x10) * 1.52587890625e-05f) * 2.0f - f21) * f17) + f16 * f18;
    *G<float>(fr + 0x18) = t19;
    r0 = ((0x343fd * t18) + r8) >> 0x10;
    r1 = t18;
    f1 = ((float)(((0x343fd * t18) + r8) >> 0x10) * 1.52587890625e-05f) * 2.0f - f21;
    f3 = ((float)(((t16 * 0x343fd) + r8) >> 0x10) * 1.52587890625e-05f) * 2.0f - f21;
    f0 = t19;
    f2 = (float)(((0x343fd * t18) + r8) >> 0x10) * 1.52587890625e-05f;
L_173ff0:
    *G<u32>(fr + 0) = fr + 0x10;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = r11;
    *G<float>(fr + 0xc) = f23;
    t20 = *G<u32>(fr + 0x44);
    t21 = *G<u32>(fr + 0x48);
    t22 = *G<u32>(fr + 0x3c);
    t24 = (u32)sub_1708A0(t22, t20, t21, *G<u32>(fr + 0x70), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<u32>(t24 + 0xc) = *G<u32>(t24 + 0xc) | 0x80;
    t26 = *G<u32>(fr + 0x3c);
    *G<u32>((t26 + 0x850) + (*G<u32>(t26 + 0xad0) << 2)) = t24;
    *G<u32>(t26 + 0xad0) = *G<u32>(t26 + 0xad0) + 1;
    t30 = (u32)sub_15E0D4(*G<u32>(t24 + 0x10), 0);
    r0 = t30;
    r5 = fr + 0x44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t24;
    if (t30 != 0) {
        t31 = (u32)sub_2067B4(r4, 0, 0, r3, f21, f20, 0, 0, f2, f3);
        t32 = xr.r1;
        r2 = 0;
        r1 = t32;
        r0 = t31;
        r3 = 0;
        r14 = 0;
    }
L_17406c:
    return r0;
L_17407c:
    t33 = *G<u32>(r9);
    t35 = *G<u32>(*G<u32>(t33 + 0x448));
    if (t35 > r1) { *G<u32>(t33 + 0x450) = r1; }
    if (t35 > r1) { *G<u8>(t33 + 0x458) = r10; }
    t36 = (u32)HAND(Cursor_ElementAddr(t33 + 0x444, ((t35 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t33 + 0x454) = t36;
    t37 = *G<u32>(t36 + 0x10c);
    r0 = t37;
    f18 = 50.0f;
    f17 = 100.0f;
    r5 = t33 + 0x444;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if ((t37 & 1) == 0) {
        if ((r0 & 0x10) != 0) {
            if ((r0 & 0x40) != 0) goto L_17406c;
        }
    }
    if ((r0 & 2) == 0) {
        if ((r0 & 0x20) != 0) {
            if ((r0 & 0x80) != 0) goto L_17406c;
        }
    }
    if ((r0 & 4) == 0) {
        if ((r0 & 0x10) != 0) {
            if ((r0 & 0x20) != 0) goto L_17406c;
        }
    }
    if ((r0 & 8) == 0) {
        if ((r0 & 0x40) != 0) {
            if ((r0 & 0x80) != 0) goto L_17406c;
        }
    }
    r1 = r0 & 0x20;
    if ((r0 & 0x10) != 0) {
        if ((r1 != 0) || ((r0 & 0x40) != 0)) goto L_174154;
        if ((r0 & 0x80) != 0) goto L_17406c;
    } else {
        if (r1 != 0) {
            if ((r0 & 0x40) != 0) {
                if ((r0 & 0x80) == 0) goto L_17406c;
            }
        }
    }
L_174154:
    f16 = (((r0 & 1) == 0) ? f22 : (((r0 & 1) != 0) ? f21 : f16));
    f19 = (((r0 & 4) == 0) ? f22 : (((r0 & 4) != 0) ? f21 : f19));
    goto L_173f7c;
}

// 0x174504: machine-generated draft
// not decompiled yet: sub_169284, sub_173E50, sub_1FDF88
GFUNC(0x174504, u32, sub_174504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_17460c{}, cnd_1746fc{}, cnd_17471c{}, cnd_17472c{}, cnd_17478c{}, cnd_174798{}, cnd_1747b0{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 104) = r0;
    *G<u32>(fr + 108) = r1;
    *G<u32>(fr + 112) = r2;
    t1 = *G<u32>(0x2ecb04);
    t2 = *G<u8>(t1);
    *G<u32>(fr + 0x18) = t2;
    t3 = *G<u8>(t1 + 1);
    r7 = r2;
    r8 = 1;
    r0 = ((r1 == 0) ? 0 : t1);
    r9 = 0x2ec8d0;
    r6 = t3;
    r2 = t2;
    if (r1 != 0) {
        t4 = *G<u32>(r9);
        t6 = *G<u32>(*G<u32>(t4 + 0x368));
        if (t6 > r1) { *G<u32>(t4 + 0x370) = r1; }
        if (t6 > r1) { *G<u8>(t4 + 0x378) = r8; }
        t7 = (u32)HAND(Cursor_ElementAddr(t4 + 0x364, ((t6 <= r1) ? 0xffffffff : r1)));
        *G<u32>(t4 + 0x374) = t7;
        r0 = t7;
        r5 = t4 + 0x364;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    r4 = r0;
    r0 = ((r7 == 0) ? 0 : r0);
    if (r7 != 0) {
        t8 = *G<u32>(r9);
        t10 = *G<u32>(*G<u32>(t8 + 0x368));
        if (t10 > r7) { *G<u32>(t8 + 0x370) = r7; }
        if (t10 > r7) { *G<u8>(t8 + 0x378) = r8; }
        t11 = (u32)HAND(Cursor_ElementAddr(t8 + 0x364, ((t10 <= r7) ? 0xffffffff : r7)));
        *G<u32>(t8 + 0x374) = t11;
        r0 = t11;
        r1 = 0;
        r5 = t8 + 0x364;
        r2 = 0;
        r14 = 0;
    }
    r1 = r0;
    r12 = fr + 0x40;
    r5 = fr + 0x34;
    r7 = fr + 0x4c;
    r8 = fr + 0x24;
    r3 = r4;
    r11 = 0xa;
    r9 = r4 + 1;
    r10 = r0 + 1;
    r2 = 0;
L_1745cc:
    if (r4 == 0) { *G<u8>(r12) = r2; }
    if (r4 == 0) { *G<u8>(r5) = r2; }
    if (r4 != 0) {
        *G<u8>(r12) = *G<u8>(r3);
        t13 = *G<u8>(r9);
        *G<u8>(r5) = t13;
        r14 = t13;
    }
    if (r1 == 0) { *G<u8>(r7) = r2; }
    if (r1 == 0) { *G<u8>(r8) = r2; }
    if (r1 != 0) {
        *G<u8>(r7) = *G<u8>(r0);
        t15 = *G<u8>(r10);
        *G<u8>(r8) = t15;
        r14 = t15;
    }
    cnd_17460c = r11 != 1;
    r11 = r11 - 1;
    r12 = r12 + 1;
    r5 = r5 + 1;
    r7 = r7 + 1;
    r8 = r8 + 1;
    r3 = r3 + 2;
    r9 = r9 + 2;
    r0 = r0 + 2;
    r10 = r10 + 2;
    if (cnd_17460c) goto L_1745cc;
    *G<u32>(fr + 0x58) = *G<u32>(*G<u32>(0x2ecb04) + 0xb1b0);
    t18 = *G<u32>(fr + 0x18);
    r0 = 0x2ecb00;
    r8 = 0;
    r1 = t18;
    if ((s32)t18 <= (s32)0) goto L_1747a8;
    r10 = 0x269ec3;
    r9 = r0;
    r11 = fr + 0x24;
L_174664:
    t19 = (((s32)r6 > (s32)0) ? ((r8 << 8) - (((s32)r6 > (s32)0) ? ((r8 << 5) - r8) : r0)) : r7);
    r0 = (((s32)r6 > (s32)0) ? ((r8 << 5) - r8) : r0);
    r4 = 0;
    r7 = t19;
    if ((s32)r6 <= (s32)0) goto L_174798;
L_174678:
    t20 = *G<u32>(r9 + 4);
    t21 = *G<u8>(((t20 + (r7 << 3)) + ((r4 + (r4 << 3)) << 3)) + 4);
    r1 = t20 + (r7 << 3);
    r0 = t21;
    r5 = ((t20 + (r7 << 3)) + ((r4 + (r4 << 3)) << 3)) + 4;
    if ((t21 == 0x11) || (t21 == 0)) goto L_17478c;
    t22 = *G<u32>(r5 + 4);
    r0 = t22;
    if (t22 != 0) goto L_17478c;
    t24 = *G<u32>(*G<u32>(fr + 0x68) + 0xad0);
    r0 = t24;
    if (t24 == 0xa0) goto L_1747a8;
    t25 = *G<u8>(r5 + 8);
    r0 = t25;
    r2 = (((t25 & 0x80) == 0) ? 0x64 : r2);
    if ((t25 & 0x80) != 0) goto L_17478c;
    t26 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x58) = (t26 * 0x343fd) + r10;
    t27 = (u32)sub_1FDF88(((t26 * 0x343fd) + r10) >> 0x10, r2);
    t28 = xr.r1;
    t29 = *G<u8>(r5);
    r0 = 0;
    r1 = t28;
    r2 = 0;
    r3 = fr + 0x34;
    r14 = 0;
    if ((t29 - 1) <= 0xe) {
    L_1746fc:
        t30 = *G<u8>(r11 + r0);
        cnd_1746fc = (s32)r1 >= (s32)(r2 + t30);
        r3 = t30;
        r2 = r2 + t30;
        if (!(cnd_1746fc)) {
            t31 = *G<u8>((fr + 0x4c) + r0);
            *G<u32>(fr + 0) = t31;
            r1 = fr + 0x4c;
            r0 = t31;
            goto L_174748;
        }
        cnd_17471c = (s32)(r0 + 1) < (s32)0xa;
        r0 = r0 + 1;
        if (cnd_17471c) goto L_1746fc;
        goto L_17478c;
    }
L_17472c:
    t32 = *G<u8>(r3 + r0);
    cnd_17472c = (s32)r1 >= (s32)(r2 + t32);
    r12 = t32;
    r2 = r2 + t32;
    if (cnd_17472c) goto L_1747b0;
    t33 = *G<u8>((fr + 0x40) + r0);
    *G<u32>(fr + 0) = t33;
    r1 = fr + 0x40;
    r0 = t33;
L_174748:
    if (r0 != 0) {
        t35 = (u32)sub_169284(*G<u32>(0x2ef720), r8, r4, 0);
        *G<u32>(fr + 8) = fr + 0x58;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 4) = 0;
        t37 = (u32)sub_173E50(*G<u32>(fr + 0x68), r5, r8, r4, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t37;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
L_17478c:
    cnd_17478c = (s32)(r4 + 1) < (s32)r6;
    r4 = r4 + 1;
    if (cnd_17478c) goto L_174678;
L_174798:
    t38 = *G<u32>(fr + 0x18);
    cnd_174798 = (s32)(r8 + 1) < (s32)t38;
    r0 = t38;
    r8 = r8 + 1;
    if (cnd_174798) goto L_174664;
L_1747a8:
    return r0;
L_1747b0:
    cnd_1747b0 = (s32)(r0 + 1) < (s32)0xa;
    r0 = r0 + 1;
    if (cnd_1747b0) goto L_17472c;
    goto L_17478c;
}

// 0x176914: machine-generated draft
// not decompiled yet: sub_1DBCAC, sub_1FB13C, sub_200B2C, sub_205640, sub_2096D8, sub_20BDE8
GFUNC(0x176914, u32, sub_176914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t17{}, t18{}, t2{}, t22{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{};
    bool cnd_17691c{}, cnd_17698c{}, cnd_1769c4{};
    const Frame fr(64);   // 64 bytes of locals
    if (r1 == 0) return r0;
    t1 = (u32)sub_1FB13C(r1);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xa0); }
    cnd_17691c = (t1 == 0) || (((t1 != 0) ? t2 : r2) == 0);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r2 = ((t1 != 0) ? t2 : r2);
    r0 = t1;
    r1 = 0;
    if (cnd_17691c) goto L_1769b8;
    t3 = *G<u32>(r4 + 0xa4);
    *G<u32>(r4 + 0xa8) = t3;
    *G<u32>(r4 + 0xa4) = r5;
    r0 = t3;
    if (r5 == t3) goto L_1769b8;
    t4 = *G<u32>(r5 + 0x4dc);
    t5 = *G<u8>(r5 + 0x4f4);
    r3 = t4;
    r12 = t5;
    r0 = 0;
L_176968:
    t6 = *G<u32>(r4 + (r0 << 3));
    r1 = t6;
    if (t6 == 0) goto L_1769c4;
    t7 = *G<u32>(r1 + 0xc);
    r6 = t7;
    if (t7 != r3) goto L_1769c4;
    t8 = *G<u8>(r1 + 0x4f4);
    r1 = t8;
    if (t8 != r12) goto L_1769c4;
    cnd_17698c = (r4 + (r0 << 3)) == 0;
    r0 = r4 + (r0 << 3);
    if (cnd_17698c) goto L_1769d0;
    t9 = *G<u32>(r2);
    t10 = *G<u32>(r0);
    if (t9 != t10) { t11 = *G<u8>(r2 + 4); }
    r1 = t9;
    r0 = ((t9 != t10) ? t11 : t10);
    if ((t9 == t10) || (((t9 != t10) ? t11 : t10) == 0)) goto L_1769d0;
    t12 = (u32)sub_1DBCAC(r4, r5);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1769b8:
    return r0;
L_1769c4:
    cnd_1769c4 = (s32)(r0 + 1) < (s32)0x14;
    r0 = r0 + 1;
    if (cnd_1769c4) goto L_176968;
L_1769d0:
    t14 = *G<float>(*G<u32>(r5 + 4) + 0x2c);
    *G<u8>(r4 + 0x12d) = 1;
    if (t14 == 0.0f) { *G<float>(r4 + 0x100) = 1.0f; }
    r0 = r4 + 0xdc;
    f16 = 0.0f;
    f1 = 1.0f;
    r12 = 1;
    f0 = t14;
    r1 = r4 + 0x100;
    r2 = 2;
    r3 = 0;
    if (t14 != 0.0f) {
        *G<float>(r0 + 8) = f16;
        *G<float>(r0 + 0xc) = f1;
        *G<float>(r0 + 0x14) = f0;
        *G<float>(r0 + 0x1c) = f16;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = r12;
        *G<float>(r0 + 0x18) = f16;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f2 = f16;
        f3 = f16;
        f0 = f16;
    }
    t17 = (u32)sub_200B2C(fr + 0x18, *G<u32>(*G<u32>(r4 + 0xa0)));
    t18 = (u32)sub_20BDE8(r4 + 0x104, fr + 0x18);
    t22 = (u32)sub_205640(fr + 8, *G<u32>(*G<u32>(r4 + 0xa0)), 0);
    *G<u32>(r4 + 0x110) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x114) = *G<u32>(fr + 0xc);
    t25 = (u32)sub_2096D8(r4, 0, 0, 0, f16);
    return t25;
}

// 0x187f78: machine-generated draft
// not decompiled yet: sub_1D5594, sub_1D55A8, sub_1D55B8, sub_1D5AC8, sub_1D5B30, sub_1D5EAC, sub_1D5F14, sub_1D5F68, sub_1D606C, sub_1D614C, sub_1D6224, sub_1D625C, sub_1D62CC, sub_1D63AC, sub_1D6498, sub_1D8368, sub_1D9B3C, sub_1D9B78, sub_1DB760, sub_1DC8B8, sub_1DEFB8, sub_1DF888, sub_1DFF64, sub_1EDCE0, sub_1F2E98, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3F60, sub_1F3F90, sub_1F3FDC, sub_1F4198, sub_1F4238, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4BF8, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5184, sub_1F518C, sub_1F5254, sub_1F83FC, sub_1FB164, sub_1FDF88, sub_2035EC, sub_20BDE8
GFUNC(0x187f78, u32, sub_187F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t100{}, t101{}, t102{}, t104{}, t106{}, t108{}, t109{}, t111{}, t113{}, t115{}, t116{}, t119{}, t120{}, t123{}, t129{}, t13{}, t130{}, t132{}, t134{}, t136{}, t137{}, t139{}, t140{}, t142{}, t143{}, t145{}, t146{}, t147{}, t149{}, t15{}, t151{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t173{}, t178{}, t179{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t213{}, t214{}, t215{}, t216{}, t218{}, t219{}, t22{}, t221{}, t222{}, t224{}, t226{}, t227{}, t228{}, t230{}, t232{}, t234{}, t235{}, t237{}, t238{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t26{}, t260{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t28{}, t280{}, t281{}, t282{}, t283{}, t284{}, t285{}, t286{}, t288{}, t29{}, t290{}, t292{}, t294{}, t296{}, t298{}, t299{}, t3{}, t30{}, t300{}, t301{}, t302{}, t303{}, t304{}, t305{}, t306{}, t308{}, t309{}, t31{}, t310{}, t311{}, t312{}, t313{}, t314{}, t315{}, t316{}, t318{}, t32{}, t320{}, t321{}, t324{}, t325{}, t326{}, t327{}, t328{}, t33{}, t330{}, t331{}, t332{}, t333{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t34{}, t340{}, t342{}, t343{}, t344{}, t345{}, t346{}, t347{}, t348{}, t349{}, t35{}, t350{}, t351{}, t353{}, t355{}, t357{}, t359{}, t36{}, t360{}, t361{}, t362{}, t363{}, t364{}, t366{}, t368{}, t37{}, t370{}, t371{}, t372{}, t374{}, t375{}, t378{}, t38{}, t384{}, t385{}, t387{}, t389{}, t391{}, t392{}, t394{}, t395{}, t397{}, t398{}, t399{}, t40{}, t400{}, t401{}, t402{}, t404{}, t406{}, t408{}, t409{}, t410{}, t43{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t73{}, t74{}, t76{}, t78{}, t79{}, t8{}, t81{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t90{}, t92{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t124{}, t125{}, t126{}, t128{}, t16{}, t17{}, t18{}, t20{}, t259{}, t262{}, t379{}, t380{}, t381{}, t383{}, t41{}, t42{}, t44{}, t46{};
    bool cnd_188098{}, cnd_188134{}, cnd_1883b4{}, cnd_1884f0{}, cnd_188948{}, cnd_188a24{}, cnd_188aa8{}, cnd_188b20{}, cnd_188c90{}, cnd_188d54{}, cnd_189000{}, cnd_1891cc{}, cnd_1893ec{}, cnd_189470{}, cnd_1896dc{}, fc_189160_lo{};
    const Frame fr(556, 4);   // 552 bytes of locals, 1 stack arguments
    *G<u32>(fr + 552) = a4;
    *G<u32>(fr + 500) = r0;
    *G<u32>(fr + 504) = r1;
    *G<u32>(fr + 508) = r2;
    *G<u32>(fr + 512) = r3;
    t1 = *G<u32>(fr + 0x200);
    t2 = *G<u32>(fr + 0x228);
    t3 = (u32)sub_1F4238(t1);
    *G<u32>(fr + 0xe8) = *G<u32>(t3);
    *G<u32>(fr + 0xec) = *G<u32>(t3 + 4);
    *G<u32>(fr + 0xf0) = *G<u32>(t3 + 8);
    t8 = (u32)sub_1F4238(*G<u32>(fr + 0x1fc));
    *G<u32>(fr + 0x124) = *G<u32>(t8);
    *G<u32>(fr + 0x128) = *G<u32>(t8 + 4);
    *G<u32>(fr + 0x12c) = *G<u32>(t8 + 8);
    t13 = (u32)sub_1F30A8(*G<u32>(fr + 0x200), 1, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t15 = (u32)sub_1DB760(*G<u32>(fr + 0x200), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = *G<float>(fr + 0x124);
    t17 = *G<float>(fr + 0xe8);
    t18 = *G<float>(fr + 0x12c);
    t20 = subf_1FCD28(0, 0, 0, 0, t16 - t17, t18 - *G<float>(fr + 0xf0), 0, 0, 0.0f, t17);
    t21 = *G<u32>(fr + 0x200);
    *G<u32>(fr + 0) = 1;
    t22 = (u32)sub_1F3F90(t21, 0, 0, 0, t20 * 0.02454369328916073f, 0.5f, *G<u32>(fr + 0));
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x118) = 0.0f;
    *G<float>(fr + 0x11c) = 240.0f;
    *G<float>(fr + 0x120) = -302.0f;
    *G<float>(fr + 0x110) = 299.0f;
    *G<float>(fr + 0x114) = 94.0f;
    t24 = (u32)sub_1F3FDC(*G<u32>(fr + 0x1f4), fr + 0x10c, fr + 0x118, 1, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_1F4788(*G<u32>(fr + 0x1f4), 0, 0, 0);
    t27 = (u32)sub_1F4740();
    r0 = t27;
    r7 = t2;
    r14 = 0;
    r1 = 0;
    f16 = 0.0f;
    f24 = 1.0f;
    r2 = 0;
    r3 = 0;
    f25 = 0.02454369328916073f;
    f27 = 0.5f;
    r10 = 1;
    f20 = 240.0f;
    f23 = -302.0f;
    f26 = 0.30000001192092896f;
    f21 = 299.0f;
    f22 = 94.0f;
    r5 = 0;
    r4 = 0;
    if (t27 > 0) {
    L_188098:
        t28 = (u32)sub_1F4724(r4);
        t29 = (u32)HAND(NodeOwner_SetVisible(t28, r5));
        t30 = (u32)sub_1F4724(r4);
        t31 = (u32)sub_1D8368(t30, r5);
        t32 = (u32)sub_1F4740();
        cnd_188098 = t32 > ((r4 + 1) & 0xff);
        r0 = t32;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_188098) goto L_188098;
    }
    t33 = (u32)sub_1F4758(0);
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = f16;
    *G<float>(fr + 0x108) = -100.0f;
    t34 = (u32)sub_1D6498(fr + 0x100, 3, 1);
    t35 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t36 = (u32)sub_1F4740();
    r0 = t36;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = 0;
    f19 = ((t36 > 0) ? 400.0f : f19);
    r6 = ((t36 > 0) ? (fr + 0x10) : r6);
    if (t36 > 0) {
    L_188134:
        t37 = (u32)sub_1F4724(r4);
        t38 = (u32)sub_1F4714(r6 + (r4 << 4), t37);
        t40 = (u32)sub_1F4238(*G<u32>(fr + 0x1fc));
        t41 = *G<float>(t40);
        t42 = *G<float>(t40 + 8);
        t43 = (u32)sub_1F4238(r6 + (r4 << 4));
        t44 = *G<float>(t43);
        t46 = subf_1FCD28(0, 0, 0, 0, t41 - t44, (t42 - f19) - *G<float>(t43 + 8), 0, 0, 0.0f, f3);
        t47 = (u32)sub_1F518C(r6 + (r4 << 4), 0, 0, 0, t46 * f25);
        t48 = (u32)sub_1F30A8(r6 + (r4 << 4), 1, 0, 0, f24, f16, 0, 0, 0.0f, 0.0f);
        t49 = (u32)sub_1DFF64(r6 + (r4 << 4), 0x23, 0, 0, 0.0f);
        t51 = (u32)sub_1DFF64(*G<u32>(fr + 0x1f8), 1, 0, 0, 0.0f);
        t52 = (u32)sub_1F4740();
        cnd_188134 = t52 > ((r4 + 1) & 0xff);
        r0 = t52;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 4);
        r2 = 0;
        f17 = t41;
        f18 = t42;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_188134) goto L_188134;
    }
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f16;
    *G<float>(fr + 0x98) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x90;
    *G<u32>(fr + 0) = r10;
    f19 = 0.20000000298023224f;
    f17 = -0.05000000074505806f;
    r1 = 0;
    f0 = 0.20000000298023224f;
    r11 = 0;
    r0 = fr + 0x90;
    r4 = 0xff;
    r3 = 0;
    r2 = 0;
    if (r7 != 0) {
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 8) = r11;
        t53 = (u32)sub_1F44C4(0xbb2, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t55 = (u32)sub_1F446C(0, 0, 0, 0, f24);
        r5 = fr + 4;
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 8) = r11;
        t56 = (u32)sub_1F44C4(0xbd8, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t58 = (u32)sub_1F446C(0, 0, 0, 0, f24);
        r5 = fr + 4;
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t59 = (u32)sub_1D63AC(fr + 0x198);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = 0xff;
    *G<u32>(fr + 0xc) = r11;
    t60 = (u32)sub_1D62CC(0, 0xbb3, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 8) = 0xff;
    *G<u32>(fr + 0xc) = 0;
    t61 = (u32)sub_1D62CC(0, 0xbb4, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t62 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_1DC8B8(0xbb5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = fr + 8;
    f28 = 170.0f;
    f29 = 290.0f;
    f30 = 1.5707963705062866f;
    f31 = 500.0f;
    if (t63 != 0) {
        t64 = (u32)sub_1D6224(0, 0, 0, r3, 0.10000000149011612f, 2.0f);
        t65 = (u32)sub_1F4740();
        r0 = t65;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t65;
        switch (t65) {
            case 0: goto L_1888ec;
            case 1: goto L_1888ac;
            case 2: goto L_1888b4;
            case 3: goto L_1888bc;
            case 4: goto L_1888c4;
            case 5: goto L_1888cc;
            case 6: goto L_1888d4;
            case 7: goto L_1888dc;
            case 8: goto L_1888e4;
        }
        goto L_1888ec;
    }
    t66 = (u32)sub_1F4740();
    r5 = 1;
    r4 = 0;
    r0 = t66;
    r14 = 0;
    if (t66 > 0) {
    L_1883b4:
        t67 = (u32)sub_1F4724(r4);
        t68 = (u32)HAND(NodeOwner_SetVisible(t67, r5));
        t69 = (u32)sub_1F4724(r4);
        t70 = (u32)sub_1D8368(t69, r5);
        t71 = (u32)sub_1F4740();
        cnd_1883b4 = t71 > ((r4 + 1) & 0xff);
        r0 = t71;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1883b4) goto L_1883b4;
    }
    t73 = (u32)sub_1F30A8(*G<u32>(fr + 0x1fc), 0x2e, 0, r3, f24, f16, 0, 0, f2, f3);
    t74 = (u32)sub_1F43F4(0x5b, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = 220.0f;
    *G<float>(fr + 0x98) = -110.0f;
    *G<float>(fr + 0x9c) = f16;
    *G<float>(fr + 0xa0) = 320.0f;
    *G<float>(fr + 0xa4) = 490.0f;
    t76 = (u32)sub_1F3FDC(*G<u32>(fr + 0x1f4), fr + 0x9c, fr + 0x90, 1, 0.4000000059604645f, 490.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_1F4788(*G<u32>(fr + 0x1f4), 0, 0, 0);
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f16;
    *G<float>(fr + 0x98) = f17;
    *G<u32>(fr + 0xc) = fr + 0x90;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r11;
    t79 = (u32)sub_1F44C4(0xbd1, 0, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t81 = *G<u32>(fr + 0x1f4);
    t83 = (u32)sub_1D614C(t81, *G<u32>(fr + 0x1fc));
    t84 = (u32)sub_1F4248(0x1a, 0, 0x14, 0, f24, f16, 0, 0, 0.0f, 0.0f);
    t86 = (u32)sub_1F2E98(*G<u32>(fr + 0x1f8), 0, 0, 0, 1.6699999570846558f, 0.0f, 0, 0, 0.0f, 0.0f);
    t87 = (u32)sub_1F4740();
    r0 = t87;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    r5 = 0xff;
    r6 = ((t87 > 1) ? (fr + 0x10) : r6);
    if (t87 > 1) {
    L_1884f0:
        t88 = (u32)sub_1F2E98(r6 + (r4 << 4), 0, 0, 0, f16, f1, 0, 0, f2, f3);
        t89 = (u32)sub_1F4740();
        cnd_1884f0 = t89 > ((r4 + 1) & 0xff);
        r0 = t89;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1884f0) goto L_1884f0;
    }
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f16;
    *G<float>(fr + 0x98) = f17;
    *G<u32>(fr + 0xc) = fr + 0x90;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r11;
    t90 = (u32)sub_1F44C4(0xbd2, 0, 0, 1, f19, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t92 = *G<u32>(fr + 0x1f4);
    t94 = (u32)sub_1D606C(t92, *G<u32>(fr + 0x1fc));
    t96 = (u32)sub_1F30A8(*G<u32>(fr + 0x1fc), 0x2a, 1, 0, f24, f16, 0, 0, 0.0f, 0.0f);
    t97 = (u32)sub_1D63AC(fr + 0xa8);
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 0) = r11;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = r11;
    t98 = (u32)sub_1D62CC(0, 0xbd3, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 0) = r11;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = r11;
    t99 = (u32)sub_1D62CC(0, 0xbd4, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 0) = r11;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = r11;
    t100 = (u32)sub_1D62CC(0, 0xbd5, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t101 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t102 = *G<u32>(fr + 0x1f4);
    t104 = (u32)sub_1D614C(t102, *G<u32>(fr + 0x1fc));
    t106 = (u32)sub_1F30A8(*G<u32>(fr + 0x1f8), 0x15, 1, 0, f24, f16, 0, 0, 0.0f, 0.0f);
    t108 = (u32)sub_1F2E98(*G<u32>(fr + 0x1f8), 3, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f16;
    *G<float>(fr + 0x98) = f17;
    *G<u32>(fr + 0xc) = fr + 0x90;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r11;
    t109 = (u32)sub_1F44C4(0xbd6, 0, 0, 1, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t111 = *G<u32>(fr + 0x1f4);
    t113 = (u32)sub_1D606C(t111, *G<u32>(fr + 0x1fc));
    t115 = (u32)sub_1F4238(*G<u32>(fr + 0x1fc));
    t116 = (u32)sub_20BDE8(fr + 0x124, t115);
    t119 = (u32)sub_1F4238(*G<u32>(fr + 0x200));
    t120 = (u32)sub_20BDE8(fr + 0xe8, t119);
    t123 = (u32)sub_1F30A8(*G<u32>(fr + 0x200), 1, 0, 0, f24, f16, 0, 0, 0.0f, 0.0f);
    t124 = *G<float>(fr + 0x124);
    t125 = *G<float>(fr + 0xe8);
    t126 = *G<float>(fr + 0x12c);
    t128 = subf_1FCD28(0, 0, 0, 0, t124 - t125, t126 - *G<float>(fr + 0xf0), 0, 0, 0.0f, t125);
    t129 = *G<u32>(fr + 0x200);
    *G<u32>(fr + 0) = r10;
    t130 = (u32)sub_1F3F90(t129, 0, 0, 0, t128 * f25, f27, *G<u32>(fr + 0));
    t132 = (u32)sub_1DFF64(*G<u32>(fr + 0x200), 0x24, 0, 0, 0.0f);
    t134 = (u32)sub_1F2E98(*G<u32>(fr + 0x200), 4, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f28;
    *G<float>(fr + 0x98) = f29;
    t136 = (u32)sub_1D5F68(*G<u32>(fr + 0x1f4), fr + 0x90, 1, 0, f24, f28);
    t137 = (u32)sub_1F43F4(0x64, 0, 0, 0, 1.600000023841858f, 0.0f, 0, 0, 0.0f, 0.0f);
    t139 = (u32)sub_1F30A8(*G<u32>(fr + 0x1fc), 0x2d, 1, 0, f24, f16, 0, 0, 0.0f, 0.0f);
    t140 = (u32)sub_1F446C(0, 0, 0, 0, 0.699999988079071f);
    t142 = (u32)sub_1F30A8(*G<u32>(fr + 0x200), 0x19, 0, 0, f24, f16, 0, 0, 0.0f, 0.0f);
    t143 = (u32)sub_1F446C(0, 0, 0, 0, f24);
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f30;
    *G<float>(fr + 0x98) = f16;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 0) = r11;
    r1 = fr + 0x90;
    r0 = t143;
    f0 = f27;
    r4 = fr + 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = f27;
    goto L_1887f8;
L_1887f8:
    t145 = (u32)sub_1F4CCC(*G<u32>(fr + 0x200), r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0x90) = f31;
    *G<float>(fr + 0x94) = 20.0f;
    *G<float>(fr + 0x98) = -520.0f;
    t146 = *G<u32>(fr + 0x200);
    *G<u32>(fr + 0) = r11;
    t147 = (u32)sub_1F4E5C(t146, fr + 0x90, 0, 0, 1.5f, f16, *G<u32>(fr + 0));
    t149 = (u32)sub_1F30A8(*G<u32>(fr + 0x200), 2, 0, 0, f24, f16, 0, 0, 0.0f, 0.0f);
    t151 = (u32)sub_1F4198(*G<u32>(fr + 0x1f4), 7, 0, 0, 10.0f, f19);
    t153 = (u32)sub_1F4788(*G<u32>(fr + 0x1f4), 7, 0, 0);
    t154 = (u32)sub_1D5F14(fr + 0xa8);
    t155 = (u32)sub_1D5F14(fr + 0x198);
    t156 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_18889c:
    return r0;
L_1888ac:
    r0 = 0x2fe32c;
    goto L_1888f0;
L_1888b4:
    r0 = 0x2fe338;
    goto L_1888f0;
L_1888bc:
    r0 = 0x2fe350;
    goto L_1888f0;
L_1888c4:
    r0 = 0x2fe374;
    goto L_1888f0;
L_1888cc:
    r0 = 0x2fe3a4;
    goto L_1888f0;
L_1888d4:
    r0 = 0x2fe3e0;
    goto L_1888f0;
L_1888dc:
    r0 = 0x2fe428;
    goto L_1888f0;
L_1888e4:
    r0 = 0x2fe47c;
    goto L_1888f0;
L_1888ec:
    r0 = 0;
L_1888f0:
    *G<u32>(fr + 0x184) = r0;
    t157 = *G<u32>(0x2d0a50);
    t158 = *G<u32>(0x2d0a34);
    t159 = *G<u32>(0x2d0a38);
    t160 = *G<u32>(0x2d0a3c);
    t161 = *G<u32>(0x2d0a40);
    t162 = *G<u32>(0x2d0a44);
    t163 = *G<u32>(0x2d0a48);
    t164 = *G<u32>(0x2d0a4c);
    *G<u32>(fr + 0x164) = t157;
    *G<u32>(fr + 0x148) = t158;
    *G<u32>(fr + 0x14c) = t159;
    *G<u32>(fr + 0x150) = t160;
    *G<u32>(fr + 0x154) = t161;
    *G<u32>(fr + 0x158) = t162;
    *G<u32>(fr + 0x15c) = t163;
    *G<u32>(fr + 0x160) = t164;
    r0 = fr + 0x148;
    r1 = fr + 0x158;
    r4 = t162;
    r2 = t159;
    r3 = t160;
    r12 = t161;
    r5 = t163;
    r6 = t164;
    if (r8 <= 8) {
        r6 = r0 + (r8 << 2);
        r5 = r0 + 4;
        if ((r0 + 4) != (r0 + (r8 << 2))) {
            r4 = r5 + 4;
            r9 = (((r5 + 4) != r6) ? 0x269ec3 : r9);
            if ((r5 + 4) != r6) {
            L_188948:
                t165 = (u32)sub_1F83FC();
                t166 = *G<u32>(t165);
                *G<u32>(t165) = (((t166 * 0x343fd) + r9) * 0x343fd) + r9;
                t167 = (((((t166 * 0x343fd) + r9) * 0x343fd) + r9) >> 0x10) | ((((t166 * 0x343fd) + r9) >> 0x10) << 0x10);
                t168 = (u32)sub_1FDF88(t167, r10 + (u32)((s32)(r4 - r5) >> 2));
                t169 = xr.r1;
                t170 = *G<u32>(r4);
                t171 = *G<u32>(r5 + (t169 << 2));
                *G<u32>(r4) = t171;
                *G<u32>(r5 + (t169 << 2)) = t170;
                cnd_188948 = (r4 + 4) != r6;
                r0 = r5 + (t169 << 2);
                r7 = r10 + (u32)((s32)(r4 - r5) >> 2);
                r14 = 0;
                r1 = t170;
                r2 = t171;
                r3 = 0;
                r4 = r4 + 4;
                if (cnd_188948) goto L_188948;
            }
        }
    }
    t173 = (u32)sub_1F4238(*G<u32>(fr + 0x1f8));
    *G<u32>(fr + 0xf4) = *G<u32>(t173);
    *G<u32>(fr + 0xf8) = *G<u32>(t173 + 4);
    *G<float>(fr + 0xfc) = *G<float>(t173 + 8) - 100.0f;
    t178 = (u32)sub_1F3BFC(*G<u32>(fr + 0x1f8), fr + 0xf4);
    *G<u32>(fr + 0x19c) = 0;
    *G<u32>(fr + 0x178) = r11;
    *G<u32>(fr + 0x17c) = r11;
    t179 = (u32)sub_1F4248(0x21, 2, 0x14, 0, f24, f16, 0, 0, f2, f3);
    t181 = (u32)sub_1F2E98(*G<u32>(fr + 0x1f8), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t182 = (u32)sub_1F4740();
    r0 = t182;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f18 = f24;
    r4 = 0;
    r5 = ((t182 > 0) ? (fr + 0x10) : r5);
    if (t182 > 0) {
    L_188a24:
        t183 = (u32)sub_1F2E98(r5 + (r4 << 4), 0, 0, 0, f16, f1, 0, 0, f2, f3);
        t184 = (u32)sub_1F4740();
        cnd_188a24 = t184 > ((r4 + 1) & 0xff);
        r0 = t184;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_188a24) goto L_188a24;
    }
    f24 = ((r8 > 0) ? 3.1415927410125732f : f24);
    r6 = 0;
    r11 = ((r8 > 0) ? 0xff : r11);
    if (r8 > 0) {
    L_188a60:
        t185 = *G<u32>(((fr + 0x148) + ((r8 - r6) << 2)) - 4);
        t186 = *G<u32>(fr + 0x184);
        t188 = (u32)sub_1F3F60(*G<u32>(0x2ef478), t185);
        *G<u32>(fr + 0xe0) = t188;
        t189 = (u32)sub_1F4740();
        r2 = 0;
        r0 = t189;
        r1 = 0;
        r7 = t185;
        r5 = t186 + ((r6 + (r6 << 1)) << 2);
        r3 = 0;
        r14 = 0;
        r9 = 0;
        r4 = 0;
        if (t189 > 0) {
        L_188aa8:
            t190 = (u32)sub_1F4724(r4);
            t191 = (u32)HAND(NodeOwner_SetVisible(t190, r9));
            t192 = (u32)sub_1F4724(r4);
            t193 = (u32)sub_1D8368(t192, r9);
            t194 = (u32)sub_1F4740();
            cnd_188aa8 = t194 > ((r4 + 1) & 0xff);
            r0 = t194;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_188aa8) goto L_188aa8;
        }
        t195 = *G<u32>(fr + 0x1f4);
        t196 = *G<u32>(fr + 0x1fc);
        t197 = (u32)sub_1F4BF8(t195);
        t198 = (u32)sub_1F5184(t196, 1);
        t199 = (u32)sub_1F4740();
        r9 = t195;
        r4 = 0;
        r0 = t199;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r10 = 0;
        if (t199 > 0) {
        L_188b20:
            t200 = (u32)sub_1F4724(r4);
            t201 = (u32)HAND(NodeOwner_SetVisible(t200, r10));
            t202 = (u32)sub_1F4724(r4);
            t203 = (u32)sub_1D8368(t202, r10);
            t204 = (u32)sub_1F4740();
            cnd_188b20 = t204 > ((r4 + 1) & 0xff);
            r0 = t204;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_188b20) goto L_188b20;
        }
        *G<float>(fr + 0x98) = f16;
        *G<float>(fr + 0x9c) = f21;
        *G<float>(fr + 0xa0) = f22;
        t205 = (u32)sub_1D9B3C(r9, fr + 0x98);
        *G<float>(fr + 0x98) = f16;
        *G<float>(fr + 0x9c) = f20;
        *G<float>(fr + 0xa0) = f23;
        t206 = (u32)sub_1D9B78(r9, fr + 0x98);
        t207 = (u32)sub_1EDCE0(fr + 0x168);
        t208 = (u32)sub_1F4724(r7);
        t209 = (u32)sub_1F4714(fr + 0x168, t208);
        t210 = (u32)sub_1F30A8(fr + 0x168, 0x24, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t211 = (u32)sub_1F2E98(fr + 0x168, 4, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t211;
        r3 = 0;
        r14 = 0;
        goto L_188c38;
    L_188c38:
        *G<float>(fr + 0x130) = f16;
        *G<float>(fr + 0x134) = f16;
        *G<float>(fr + 0x138) = f17;
        *G<u32>(fr + 0) = 1;
        *G<u32>(fr + 4) = r11;
        *G<u32>(fr + 0xc) = fr + 0x130;
        *G<u32>(fr + 8) = 0;
        t213 = (u32)sub_1F44C4(*G<u32>(r5), 0, 0, 0, f19, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t214 = xr.r1;
        *G<u32>(fr + 4) = 1;
        t215 = (u32)sub_1F4740();
        r1 = t214;
        r9 = 0;
        r10 = 1;
        r0 = t215;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r4 = 0;
        if (t215 > 0) {
        L_188c90:
            t216 = (u32)sub_1F4724(r4);
            t218 = (u32)HAND(NodeOwner_SetVisible(t216, *G<u32>(fr + 4)));
            t219 = (u32)sub_1F4724(r4);
            t221 = (u32)sub_1D8368(t219, *G<u32>(fr + 4));
            t222 = (u32)sub_1F4740();
            cnd_188c90 = t222 > ((r4 + 1) & 0xff);
            r0 = t222;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_188c90) goto L_188c90;
        }
        if (r7 != 0) {
            *G<float>(fr + 0xa8) = f16;
            *G<float>(fr + 0xac) = f16;
            *G<float>(fr + 0xb0) = f16;
            t224 = (u32)sub_1D9B78(*G<u32>(fr + 0x1f4), fr + 0xa8);
            t226 = (u32)sub_1F30A8(*G<u32>(fr + 0x1f8), 0x21, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
            t227 = (u32)sub_1F4740();
            r0 = 0;
            r1 = t227;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = fr + 0x178;
            if (t227 > 0) {
            L_188d24:
                t228 = *G<u8>(r4 + r0);
                r2 = t228;
                if (t228 != 0) {
                    *G<float>(fr + 4) = f16;
                    *G<float>(fr + 8) = f16;
                    *G<float>(fr + 0xc) = f16;
                    t230 = (u32)sub_2035EC(*G<u32>(fr + 0x1f8), fr + 4);
                    r0 = t230;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_188db0;
                }
                cnd_188d54 = ((r0 + 1) & 0xff) < r1;
                r0 = (r0 + 1) & 0xff;
                if (cnd_188d54) goto L_188d24;
            }
            *G<float>(fr + 0x98) = f16;
            *G<float>(fr + 0x9c) = f16;
            *G<float>(fr + 0xa0) = f16;
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r10;
            t232 = (u32)sub_1F4CCC(*G<u32>(fr + 0x1f8), fr + 0x98, 0, 0, 0.6000000238418579f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r3 = 0;
            r0 = t232;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        } else {
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = f24;
            *G<float>(fr + 8) = f16;
            t234 = (u32)sub_2035EC(*G<u32>(fr + 0x1f8), fr + 0);
            r0 = t234;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_188db0:
        t235 = *G<u32>(fr + 0x1f4);
        t237 = (u32)sub_1D614C(t235, *G<u32>(fr + 0x1fc));
        t238 = *G<u32>(r5 + 4);
        t240 = (u32)sub_1DC8B8(t238, *G<u32>(fr + 0xe0), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t240;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t240 == 0) goto L_189040;
        *G<u8>((fr + 0x178) + r7) = r10;
        t241 = *G<u32>(fr + 0x1f8);
        t242 = (u32)sub_1EDCE0(fr + 0x188);
        t243 = (u32)sub_1F4724(r7);
        t244 = (u32)sub_1F4714(fr + 0x188, t243);
        t245 = (u32)sub_1F43F4(0xcc, 0, 0, r3, f26, 0.0f, 0, 0, f2, f3);
        t246 = (u32)sub_1D5EAC(fr + 0x98);
        t247 = (u32)sub_1F4724(r7);
        t248 = (u32)sub_1D5B30(fr + 0x98, 0x8f, t247, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t249 = (u32)sub_1D5AC8(fr + 0x98, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t250 = (u32)sub_1DFF64(fr + 0x188, 1, 0, 0, 0.0f);
        t251 = (u32)sub_1F30A8(fr + 0x188, 0xc, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t252 = (u32)sub_1F2E98(fr + 0x188, 3, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t252;
        r4 = t241;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (r7 != 0) {
            t253 = (u32)sub_1F5254(fr + 0x1a4, 0);
            t254 = (u32)sub_1F4724(r7);
            t255 = (u32)sub_1F4714(fr + 0x1a4, t254);
            t256 = (u32)sub_1F4238(r4);
            t257 = (u32)sub_1F4238(fr + 0x1a4);
            t258 = (u32)sub_1FB164(fr + 0, t257, t256);
            t259 = *G<float>(fr + 8);
            r1 = 0;
            r0 = t258;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t256;
            f0 = t259;
            if (t259 == f16) {
                t260 = (u32)sub_1F518C(r4, 0, 0, 0, f24);
                r0 = t260;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t262 = subf_240D04(0, 0, 0, 0, *G<float>(fr + 0) / f0);
                t263 = (u32)sub_1F518C(r4, 0, 0, 0, t262 * f25);
                r0 = t263;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
            }
            t264 = (u32)sub_1F30A8(r4, 0x19, 1, r3, f18, f16, 0, 0, f2, f3);
            t265 = (u32)sub_1F3DBC(fr + 0x1a4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t266 = xr.r1;
            r2 = 0;
            r1 = t266;
            r0 = t265;
            r3 = 0;
            r14 = 0;
        }
    L_188f40:
        t267 = (u32)sub_1D55B8(fr + 0x98, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
        t268 = (u32)sub_1D55A8(fr + 0x98);
        t269 = (u32)sub_1DF888();
        r0 = t269;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t268;
        if (t268 != 0) goto L_188f40;
        t270 = (u32)sub_1DEFB8(fr + 0x98, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t271 = (u32)sub_1F30A8(fr + 0x188, 0xd, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t272 = (u32)sub_1F2E98(fr + 0x188, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t273 = (u32)sub_1F446C(0, 0, 0, 0, 1.2000000476837158f);
        t274 = (u32)sub_1D5594(fr + 0x98, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t275 = (u32)sub_1F3E3C(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t276 = xr.r1;
        t277 = *G<u32>(r5 + 8);
        r0 = t277;
        r1 = t276;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t277 + 1) != 0) {
            *G<float>(fr + 0x13c) = f16;
            *G<float>(fr + 0x140) = f16;
            *G<float>(fr + 0x144) = f17;
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 0xc) = fr + 0x13c;
            *G<u32>(fr + 8) = r9;
            t278 = *G<u32>(r5 + 8);
            t280 = (u32)sub_1F44C4(t278, *G<u32>(fr + 0xe0), 0, 1, f19, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t281 = xr.r1;
            r1 = t281;
            r0 = t280;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
        t282 = (u32)sub_1F3E3C(fr + 0x168, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t283 = xr.r1;
        cnd_189000 = (r6 + 1) < r8;
        r0 = t282;
        r1 = t283;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        if (cnd_189000) goto L_188a60;
    }
L_189014:
    t284 = *G<u32>(fr + 0x19c);
    t285 = (u32)sub_1D5F14(fr + 0x198);
    t286 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    r4 = t284;
    r0 = t284;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18889c;
L_189040:
    *G<u32>(fr + 0x19c) = 1;
    t288 = (u32)sub_1DFF64(*G<u32>(fr + 0x1f8), 1, 0, 0, f0);
    r0 = t288;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (r7 != 0) {
        t290 = (u32)sub_1F30A8(*G<u32>(fr + 0x1f8), 3, 0, r3, f18, f16, 0, 0, f2, f3);
        r0 = t290;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t292 = (u32)sub_1DB760(*G<u32>(fr + 0x1f8), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f24;
    *G<float>(fr + 0x98) = f16;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t294 = (u32)sub_1F4CCC(*G<u32>(fr + 0x1f8), fr + 0x90, 0, 0, f27, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t296 = (u32)sub_1F4DE0(*G<u32>(fr + 0x1f8));
    t298 = (u32)sub_1F30A8(*G<u32>(fr + 0x1f8), 1, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t299 = (u32)sub_1F4740();
    r0 = t299;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = f27;
    r8 = 0;
    r9 = 1;
    r5 = t299;
    r4 = 0;
    r6 = ((t299 > 0) ? (fr + 0x178) : r6);
    if (t299 > 0) {
    L_1890f4:
        t300 = (u32)sub_1F4724(r4);
        t301 = (u32)sub_1F4714(fr + 0x168, t300);
        t302 = *G<u8>(r6 + r4);
        r0 = t302;
        r1 = t300;
        r14 = 0;
        r2 = 0;
        if (t302 == 0) {
            t303 = (u32)sub_1DFF64(fr + 0x168, 1, 0, 0, f0);
            t304 = (u32)sub_1F2E98(fr + 0x168, 1, 0, 0, f16, f1, 0, 0, f2, f3);
            t305 = (u32)sub_1F30A8(fr + 0x168, 0x15, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t305;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
        fc_189160_lo = ((r4 + 1) & 0xff) < r5;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        goto L_189160;
    L_189160:
        if (fc_189160_lo) goto L_1890f4;
    }
    t306 = (u32)sub_1D6224(0, 0, 0, r3, f18, 2.0f);
    t308 = (u32)sub_1F30A8(*G<u32>(fr + 0x1f8), 0x15, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f16;
    *G<float>(fr + 0x98) = f17;
    *G<u32>(fr + 0xc) = fr + 0x90;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r11;
    t309 = (u32)sub_1F44C4(0xbce, 0, 0, 1, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t310 = xr.r1;
    r0 = t309;
    r1 = t310;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = ((r5 > 0) ? (fr + 0x178) : r6);
    if (r5 > 0) {
    L_1891cc:
        t311 = (u32)sub_1F4724(r4);
        t312 = (u32)sub_1F4714(fr + 0x168, t311);
        t313 = *G<u8>(r6 + r4);
        if (t313 == 0) { t314 = (u32)sub_1DB760(((t313 == 0) ? (fr + 0x168) : t313), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
        cnd_1891cc = ((r4 + 1) & 0xff) < r5;
        r0 = r4 + 1;
        r1 = t311;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1891cc) goto L_1891cc;
    }
    t315 = (u32)sub_1F4740();
    r4 = fr + 0x178;
    r0 = 0;
    r14 = 0;
    r1 = t315;
    if (t315 <= 0) goto L_189404;
L_189214:
    t316 = *G<u8>(r4 + r0);
    r2 = t316;
    if (t316 == 0) goto L_1896dc;
    t318 = (u32)sub_1F30A8(*G<u32>(fr + 0x1f8), 0x1f, 1, r3, f18, f16, 0, 0, f2, f3);
    t320 = (u32)sub_1F2E98(*G<u32>(fr + 0x1f8), 3, 0, 0, 1.6699999570846558f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x180) = f16;
    *G<float>(fr + 0x184) = f16;
    *G<float>(fr + 0x188) = f17;
    *G<u32>(fr + 0xc) = fr + 0x180;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r11;
    t321 = (u32)sub_1F44C4(0xbcf, 0, 0, 1, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t324 = (u32)sub_1F30A8(*G<u32>(fr + 0x1f8), 0xb, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t325 = (u32)sub_1F446C(0, 0, 0, 0, 0.699999988079071f);
    t326 = (u32)sub_1F43F4(0x80, 0, 0, 0, 0.6000000238418579f, 0.0f, 0, 0, 0.0f, 0.0f);
    t327 = (u32)sub_1D5EAC(fr + 0xa0);
    t328 = (u32)sub_1F4724(0);
    t330 = (u32)sub_1D5B30(fr + 0xa0, 2, *G<u32>(t328 + 0x7c), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t331 = (u32)sub_1D5AC8(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t331;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f21 = 1.6699999570846558f;
L_1892e8:
    t332 = (u32)sub_1D55B8(fr + 0xa0, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
    t333 = (u32)sub_1D55A8(fr + 0xa0);
    t334 = (u32)sub_1DF888();
    r0 = t334;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t333;
    if (t333 != 0) goto L_1892e8;
    t335 = (u32)sub_1DEFB8(fr + 0xa0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t335;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r7 = ((r5 > 0) ? (fr + 0x178) : r7);
    if (r5 > 0) {
    L_18932c:
        t336 = (u32)sub_1F4724(r6);
        t337 = (u32)sub_1F4714(fr + 0x168, t336);
        t338 = *G<u8>(r7 + r6);
        r0 = t338;
        r1 = t336;
        r14 = 0;
        r2 = 0;
        if (t338 != 0) {
            t339 = (u32)sub_1F43F4(0x8c, 0, r2, r3, f16, 0.0f, 0, 0, f2, f3);
            t340 = (u32)sub_1F4724(r6);
            t342 = (u32)sub_1D5B30(fr + 0xa0, 0x10, *G<u32>(t340 + 0x7c), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t343 = (u32)sub_1D5AC8(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t344 = (u32)sub_1DFF64(fr + 0x168, 1, 0, 0, 0.0f);
            t345 = (u32)sub_1F30A8(fr + 0x168, 0xf, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
            t346 = (u32)sub_1F2E98(fr + 0x168, 1, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t346;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_1893b8:
            t347 = (u32)sub_1D55B8(fr + 0xa0, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
            t348 = (u32)sub_1D55A8(fr + 0xa0);
            t349 = (u32)sub_1DF888();
            r0 = t349;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t348;
            if (t348 != 0) goto L_1893b8;
            t350 = (u32)sub_1DEFB8(fr + 0xa0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t350;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_1893ec = ((r6 + 1) & 0xff) < r5;
        r0 = r6 + 1;
        r6 = (r6 + 1) & 0xff;
        if (cnd_1893ec) goto L_18932c;
    }
    t351 = (u32)sub_1D5594(fr + 0xa0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t351;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_189404:
    t353 = (u32)sub_1F30A8(*G<u32>(fr + 0x1f8), 1, 0, r3, f18, f16, 0, 0, f2, f3);
    t355 = (u32)sub_1F476C(*G<u32>(fr + 0x1f8), 0, 0, 0, f16);
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f24;
    *G<float>(fr + 0x98) = f16;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    t357 = (u32)sub_1F4CCC(*G<u32>(fr + 0x1f8), fr + 0x90, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t359 = (u32)sub_1F4DE0(*G<u32>(fr + 0x1f8));
    r0 = t359;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (r5 > 0) {
    L_189470:
        t360 = (u32)sub_1F4724(r4);
        t361 = (u32)sub_1F4714(fr + 0x168, t360);
        t362 = (u32)sub_1DFF64(fr + 0x168, 1, 0, 0, f0);
        t363 = (u32)sub_1F30A8(fr + 0x168, 0x15, 0, r3, f18, f16, 0, 0, f2, f3);
        cnd_189470 = r5 > ((r4 + 1) & 0xff);
        r0 = r4 + 1;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_189470) goto L_189470;
    }
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f16;
    *G<float>(fr + 0x98) = f17;
    *G<u32>(fr + 0xc) = fr + 0x90;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r11;
    t364 = (u32)sub_1F44C4(0xbd0, 0, 0, 1, f19, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t366 = *G<u32>(fr + 0x1f4);
    t368 = (u32)sub_1D606C(t366, *G<u32>(fr + 0x1fc));
    t370 = (u32)sub_1F4238(*G<u32>(fr + 0x1fc));
    t371 = (u32)sub_20BDE8(fr + 0x124, t370);
    t372 = xr.r1;
    r1 = t372;
    r0 = t371;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_189530;
L_189530:
    t374 = (u32)sub_1F4238(*G<u32>(fr + 0x200));
    t375 = (u32)sub_20BDE8(fr + 0xe8, t374);
    t378 = (u32)sub_1F30A8(*G<u32>(fr + 0x200), 1, 0, r3, f18, f16, 0, 0, f2, f3);
    t379 = *G<float>(fr + 0x124);
    t380 = *G<float>(fr + 0xe8);
    t381 = *G<float>(fr + 0x12c);
    t383 = subf_1FCD28(0, 0, 0, 0, t379 - t380, t381 - *G<float>(fr + 0xf0), 0, 0, 0.0f, t380);
    t384 = *G<u32>(fr + 0x200);
    *G<u32>(fr + 0) = r9;
    t385 = (u32)sub_1F3F90(t384, 0, 0, 0, t383 * f25, f20, *G<u32>(fr + 0));
    t387 = (u32)sub_1DFF64(*G<u32>(fr + 0x200), 0x24, 0, 0, 0.0f);
    t389 = (u32)sub_1F2E98(*G<u32>(fr + 0x200), 4, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f28;
    *G<float>(fr + 0x98) = f29;
    t391 = (u32)sub_1D5F68(*G<u32>(fr + 0x1f4), fr + 0x90, 1, 0, f18, f29);
    t392 = (u32)sub_1F43F4(0x64, 0, 0, 0, 1.600000023841858f, 0.0f, 0, 0, 0.0f, 0.0f);
    t394 = (u32)sub_1F30A8(*G<u32>(fr + 0x1fc), 0x2d, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t395 = (u32)sub_1F446C(0, 0, 0, 0, 0.699999988079071f);
    t397 = (u32)sub_1F30A8(*G<u32>(fr + 0x200), 0x19, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t398 = (u32)sub_1F446C(0, 0, 0, 0, f18);
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f30;
    *G<float>(fr + 0x98) = f16;
    t399 = *G<u32>(fr + 0x200);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    t400 = (u32)sub_1F4CCC(t399, fr + 0x90, 0, 0, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0x90) = f31;
    *G<float>(fr + 0x94) = 20.0f;
    *G<float>(fr + 0x98) = -520.0f;
    t401 = *G<u32>(fr + 0x200);
    *G<u32>(fr + 0) = r8;
    t402 = (u32)sub_1F4E5C(t401, fr + 0x90, 0, 0, 1.5f, f16, *G<u32>(fr + 0));
    t404 = (u32)sub_1F30A8(*G<u32>(fr + 0x200), 2, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t406 = (u32)sub_1F4198(*G<u32>(fr + 0x1f4), 7, 0, 0, 10.0f, f19);
    t408 = (u32)sub_1F4788(*G<u32>(fr + 0x1f4), 7, 0, 0);
    t409 = (u32)sub_1F3E3C(fr + 0x168, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t410 = xr.r1;
    r0 = t409;
    r14 = 0;
    r1 = t410;
    r2 = 0;
    r3 = 0;
    goto L_189014;
L_1896dc:
    cnd_1896dc = ((r0 + 1) & 0xff) < r1;
    r0 = (r0 + 1) & 0xff;
    if (cnd_1896dc) goto L_189214;
    goto L_189404;
}

// 0x18f2d0: machine-generated draft
// not decompiled yet: sub_13F540, sub_1EC9BC, sub_205000, sub_205AAC, sub_296118
GFUNC(0x18f2d0, u32, sub_18F2D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    r4 = r0;
    r7 = r1;
    r8 = r2;
    r5 = r3;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EC9BC(r4 + 0x368);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r5 != 0) {
        t3 = *G<u32>(r4 + 0x4a8);
        if (t3 != 0) { t4 = (u32)HAND(Game_Free_B(t3)); }
        t5 = *G<u32>(r8);
        t6 = *G<u32>(r8 + 4);
        t7 = *G<u32>(r8 + 8);
        t8 = *G<u32>(r8 + 0xc);
        *G<u32>(r4 + 0x4ac) = t5;
        *G<u32>(r4 + 0x4b0) = t6;
        *G<u32>(r4 + 0x4b4) = t7;
        *G<u32>(r4 + 0x4b8) = t8;
        t9 = (u32)sub_205000(r7);
        t10 = (u32)HAND(Game_Alloc((t9 << 1) + 2));
        *G<u32>(r4 + 0x4a8) = t10;
        *G<u16>(t10 + (t9 << 1)) = 0;
        t12 = (u32)sub_13F540(*G<u32>(r4 + 0x4a8), r7, t9);
        r0 = t12;
        r6 = r4 + 0x4a8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t9;
    }
    t13 = *G<u8>(r4 + 0x3b9);
    t14 = *G<float>(r4 + 0x3b0);
    t15 = *G<float>(r4 + 0x3b4);
    t16 = *G<float>(r4 + 0x3b8);
    t17 = (u32)sub_205AAC(r4 + 0x388);
    t18 = (u32)sub_296118(r4 + 0x388, r4 + 0x368, r7, r8, f0, f1, 0, 0, f2, f3);
    *G<float>(r4 + 0x3b0) = t14;
    *G<float>(r4 + 0x3b4) = t15;
    *G<float>(r4 + 0x3b8) = t16;
    *G<u8>(r4 + 0x3b9) = (*G<u8>(r4 + 0x3b9) & 0xfffffffc) | (t13 & 3);
    t20 = *G<u16>(r4 + 0x36c);
    t21 = *G<u16>(r4 + 0x49e);
    r2 = t21;
    r1 = r4 + 0x464;
    r0 = (u32)((s32)((t20 - t21) + ((t20 - t21) >> 0x1f)) >> 1);
    r5 = t13 & 3;
    r6 = (t13 << 0x1c) >> 0x1e;
    f16 = t14;
    f17 = t15;
    f18 = t16;
    r3 = t20;
    r14 = 0;
    r4 = r4 + 0x364;
    if ((t13 & 3) != 0) {
        r0 = ((r5 == 1) ? (r3 >> 1) : r0);
        if (r5 != 1) {
            r0 = ((r5 == 2) ? (r0 + r2) : r0);
            if (r5 != 2) goto L_18f414;
        }
    }
    *G<u16>(r4 + 0x4c) = r0;
L_18f414:
    t22 = *G<u8>(r4 + 0x55);
    *G<u8>(r4 + 0x55) = (0xc & (r6 << 2)) | (t22 & 0xfffffff3);
    t23 = *G<u16>(r4 + 0xa);
    t24 = *G<u16>(r1 + 0x3c);
    r3 = t22 & 0xfffffff3;
    r2 = t23;
    r1 = t24;
    r0 = (u32)((s32)((t23 - t24) + ((t23 - t24) >> 0x1f)) >> 1);
    if (r6 != 0) {
        r0 = ((r6 == 1) ? (r2 >> 1) : r0);
        if (r6 != 1) {
            r0 = ((r6 == 2) ? (r0 + r1) : r0);
            if (r6 != 2) goto L_18f464;
        }
    }
    *G<u16>(r4 + 0x4e) = r0;
L_18f464:
    return r4 + 0x24;
}

// 0x197fcc: machine-generated draft
GFUNC(0x197fcc, u32, sub_197FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0 + 8) = r1;
    t1 = (u32)HAND(Game_Alloc(8 + (((r1 << 3) - r1) << 2)));
    r4 = r0;
    r8 = 8;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x1c;
        *G<u32>(r0 + 4) = r6;
        t2 = (u32)HAND(VecCtor(r0 + 8, 0x284a68, 0x1c, r6));
        r0 = t2;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 0xc) = r5;
    t3 = (u32)HAND(Game_Alloc(r8 + (r5 << 2)));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 4;
        *G<u32>(r0 + 4) = r5;
        t4 = (u32)HAND(VecCtor(r0 + 8, 0x17daec, 4, r5));
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = r0;
    return r0;
}

// 0x1a7788: machine-generated draft
GFUNC(0x1a7788, u32, sub_1A7788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1a7788{}, cnd_1a77c0{}, cnd_1a787c{};
    t1 = (u32)HAND(Game_Alloc(0x400));
    *G<u32>(r0 + 4) = t1;
    cnd_1a7788 = r3 == 0;
    r5 = r0;
    r4 = r1;
    r6 = r3;
    r2 = 0;
    r14 = 0;
    f0 = 15.0f;
    r0 = t1;
    r1 = 0;
    r3 = 0;
    if (!(cnd_1a7788)) {
        f1 = ((r6 == 1) ? 0.00390625f : f1);
        r2 = ((r6 == 1) ? 0x100 : r2);
        if (r6 == 1) {
        L_1a77c0:
            t2 = *G<u8>(r4);
            t3 = *G<u8>(r4 + 1);
            t4 = *G<u8>(r4 + 2);
            t5 = (ftou((((float)t2 * f0) * f1)) << 0xc) | (ftou((((float)t3 * f0) * f1)) << 8);
            *G<u16>(r0) = (t5 | ((ftou((((float)t4 * f0) * f1)) & 0xff) << 4)) | 0xf;
            cnd_1a77c0 = r2 != 1;
            r3 = t5;
            r12 = ftou((((float)t2 * f0) * f1)) << 0xc;
            r1 = (t5 | ((ftou((((float)t4 * f0) * f1)) & 0xff) << 4)) | 0xf;
            f2 = u2f(ftou((((float)t3 * f0) * f1)));
            f3 = u2f(ftou((((float)t4 * f0) * f1)));
            f4 = ((float)t4 * f0) * f1;
            r2 = r2 - 1;
            r4 = r4 + 3;
            r0 = r0 + 2;
            if (cnd_1a77c0) goto L_1a77c0;
        }
        return r0;
    }
    r1 = 0;
    f1 = 0.003921568859368563f;
    r2 = 0x100;
    r6 = 0;
L_1a784c:
    r7 = (r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1c)) & 0xfffffff0)) & 0xff;
    if (((r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1c)) & 0xfffffff0)) & 0xff) == 0) goto L_1a7890;
    *G<u16>(r0) = r7 | (((r12 << 0xc) | (r5 << 8)) | (r3 << 4));
    r8 = ((r12 << 0xc) | (r5 << 8)) | (r3 << 4);
    r7 = r7 | (((r12 << 0xc) | (r5 << 8)) | (r3 << 4));
    r4 = r4 + 3;
L_1a787c:
    cnd_1a787c = r2 != 1;
    r2 = r2 - 1;
    r0 = r0 + 2;
    r1 = r1 + 1;
    if (cnd_1a787c) goto L_1a784c;
    return r0;
L_1a7890:
    t6 = *G<u8>(r4 + 0x2d);
    t7 = *G<u8>(r4 + 0x2e);
    t8 = *G<u8>(r4 + 0x2f);
    *G<u16>(r0) = r6;
    r12 = ftou((((float)t6 * f0) * f1)) & 0xff;
    r4 = r4 + 3;
    r3 = ftou((((float)t8 * f0) * f1)) & 0xff;
    f3 = u2f(ftou((((float)t6 * f0) * f1)));
    r5 = ftou((((float)t7 * f0) * f1)) & 0xff;
    f2 = u2f(ftou((((float)t8 * f0) * f1)));
    f4 = u2f(ftou((((float)t7 * f0) * f1)));
    f5 = ((float)t7 * f0) * f1;
    r7 = ftou((((float)t8 * f0) * f1));
    goto L_1a787c;
}

// 0x1a8c58: machine-generated draft
// not decompiled yet: sub_1CC834, sub_1F83FC, sub_1FDF88
GFUNC(0x1a8c58, u32, sub_1A8C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a8c80{}, cnd_1a8cfc{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>((r0 + ((r1 + (r1 << 1)) << 2)) + 0x10);
    t2 = *G<u32>((r0 + ((r1 + (r1 << 1)) << 2)) + 0xc);
    r5 = r0 + ((r1 + (r1 << 1)) << 2);
    r2 = t2;
    r4 = (r0 + ((r1 + (r1 << 1)) << 2)) + 0xc;
    r1 = 1;
    r0 = t1 - t2;
    if (1 != (u32)((s32)(t1 - t2) >> 2)) {
        cnd_1a8c80 = (u32)((s32)r0 >> 2) == 0;
        r0 = (u32)((s32)r0 >> 2);
        if (!(cnd_1a8c80)) {
            t3 = (u32)sub_1F83FC();
            t4 = *G<u32>(r4 + 4);
            t5 = *G<u32>(r4);
            t6 = *G<u32>(t3);
            *G<u32>(t3) = (((t6 * 0x343fd) + 0x269ec3) * 0x343fd) + 0x269ec3;
            t7 = (((t6 * 0x343fd) + 0x269ec3) >> 0x10) | ((((((t6 * 0x343fd) + 0x269ec3) * 0x343fd) + 0x269ec3) >> 0x10) << 0x10);
            t8 = (u32)sub_1FDF88(t7, (u32)((s32)(t4 - t5) >> 2) - 1);
            t9 = xr.r1;
            r0 = t8;
            r14 = 0;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r6 = 0x343fd;
            if ((s32)t9 >= (s32)0) goto L_1a8cdc;
        }
        r3 = 0;
        goto L_1a8ce4;
    }
L_1a8cdc:
    t10 = *G<u32>(r4);
    t11 = *G<u32>(t10 + (r1 << 2));
    r0 = t10;
    r3 = t11;
L_1a8ce4:
    *G<u32>(fr + 0) = r3;
    r0 = ((r3 == 0) ? 0 : r0);
    if (r3 != 0) {
        t12 = *G<u32>(r5 + 0x3c);
        t13 = *G<u32>(r5 + 0x40);
        r0 = t12;
        r1 = t13;
        r2 = t13;
    L_1a8cfc:
        if (r0 != r1) { t14 = *G<u32>(r0); }
        t15 = (((r0 != r1) && (r3 != ((r0 != r1) ? t14 : r12))) ? (r0 + 4) : r0);
        cnd_1a8cfc = (r0 != r1) && (r3 != ((r0 != r1) ? t14 : r12));
        r12 = ((r0 != r1) ? t14 : r12);
        r0 = t15;
        if (cnd_1a8cfc) goto L_1a8cfc;
        if (r0 == r1) {
            t16 = *G<u32>(r5 + 0x40);
            t17 = *G<u32>(r5 + 0x44);
            r1 = t16;
            r2 = fr + 0;
            r12 = t17;
            r0 = r5 + 0x3c;
            if (t16 != t17) {
                *G<u32>(r0 + 4) = r1 + 4;
                if (r1 != 0) { *G<u32>(r1) = r3; }
                r2 = r1 + 4;
            } else {
                t18 = (u32)sub_1CC834(r0, r1, r2);
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = 1;
    }
    return r0;
}

// 0x1ac1bc: machine-generated draft
GFUNC(0x1ac1bc, u32, sub_1AC1BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{};
    u32 t10{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t2{}, t6{};
    t2 = subf_209D58(0, 0, 0, 0, ((f0 / *G<float>(r0 + 0x10)) * 32.0f) + 0.5f);
    t3 = *G<u16>(r0 + 0x14);
    r4 = r0;
    f16 = f0;
    r1 = ftos(t2);
    r2 = t3;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftos(t2));
    r0 = r0 + 0x14;
    if (t3 <= ftos(t2)) {
        t4 = *G<u16>(r4);
        t5 = *G<u16>((r4 + ((t4 + (t4 << 1)) << 1)) + 0xe);
        r2 = t4;
        r0 = (r4 + ((t4 + (t4 << 1)) << 1)) + 0xe;
        r3 = t5;
        if (r1 < t5) {
            t6 = *G<float>(r4 + 4);
            t7 = ftou((t6 * ((float)(s32)(r2 - 1) * f16))) + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 1);
            t8 = *G<u16>((r4 + (t7 << 1)) + 0x14);
            r0 = (r4 + (t7 << 1)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r2 - 1) * f16))));
            f1 = t6;
            r2 = t8;
            if (r1 >= t8) goto L_1ac260;
        L_1ac24c:
            t9 = *G<u16>(r0 - 6);
            r2 = t9;
            r0 = r0 - 6;
            if (t9 > r1) goto L_1ac24c;
        }
    }
    return r0;
L_1ac260:
    t10 = *G<u16>(r0 + 6);
    r2 = t10;
    r0 = r0 + 6;
    if (r1 >= t10) goto L_1ac260;
    return r0 - 6;
}

// 0x1ac280: machine-generated draft
GFUNC(0x1ac280, u32, sub_1AC280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f3{}, f16{};
    u32 t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t6{};
    t1 = *G<float>(r0 + 0x10);
    t2 = subf_209D58(0, 0, 0, 0, (f0 / t1) + 0.5f);
    t3 = *G<u8>(r0 + 0x14);
    r4 = r0;
    f16 = f0;
    f3 = t1;
    r1 = ftou(t2);
    r2 = t3;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou(t2));
    r0 = r0 + 0x14;
    if (t3 <= ftou(t2)) {
        t4 = *G<u16>(r4);
        t5 = *G<u8>((r4 + (t4 << 2)) + 0x10);
        r2 = t4;
        r0 = (r4 + (t4 << 2)) + 0x10;
        r3 = t5;
        if (r1 < t5) {
            t6 = *G<float>(r4 + 4);
            t7 = *G<u8>((r4 + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 2)) + 0x14);
            r0 = (r4 + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 2)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r2 - 1) * f16))));
            f1 = t6;
            r2 = t7;
            if (r1 >= t7) goto L_1ac314;
        L_1ac300:
            t8 = *G<u8>(r0 - 4);
            r2 = t8;
            r0 = r0 - 4;
            if (t8 > r1) goto L_1ac300;
        }
    }
    return r0;
L_1ac314:
    t9 = *G<u8>(r0 + 4);
    r2 = t9;
    r0 = r0 + 4;
    if (r1 >= t9) goto L_1ac314;
    return r0 - 4;
}

// 0x1ad77c: machine-generated draft
// not decompiled yet: sub_1F83FC, sub_1FDF88
GFUNC(0x1ad77c, u32, sub_1AD77C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1ad784{}, cnd_1ad81c{};
    if (r0 == r1) return r0;
    cnd_1ad784 = (s32)(1 + (u32)((s32)(r1 - (r0 + 4)) >> 2)) <= (s32)1;
    r4 = r0 + 4;
    r7 = r0;
    r10 = 1;
    r9 = 1 + (u32)((s32)(r1 - (r0 + 4)) >> 2);
    r11 = (((s32)(1 + (u32)((s32)(r1 - (r0 + 4)) >> 2)) > (s32)1) ? 0x269ec3 : r11);
    r5 = 1;
    r0 = r1 - (r0 + 4);
    if (!(cnd_1ad784)) {
    L_1ad7ac:
        t1 = (u32)sub_1F83FC();
        r0 = t1;
        r6 = r4;
        r8 = r10 + (u32)((s32)(r4 - r7) >> 2);
        r14 = 0;
        r1 = 0;
        if ((r10 + (u32)((s32)(r4 - r7) >> 2)) > 0x10000) {
            t2 = *G<u32>(r0);
            *G<u32>(r0) = (((t2 * 0x343fd) + r11) * 0x343fd) + r11;
            t3 = (((((t2 * 0x343fd) + r11) * 0x343fd) + r11) >> 0x10) | ((((t2 * 0x343fd) + r11) >> 0x10) << 0x10);
            r1 = r8;
            r3 = 0x343fd;
            r2 = (((t2 * 0x343fd) + r11) * 0x343fd) + r11;
            r0 = t3;
        } else {
            if (r8 == 0) goto L_1ad81c;
            t4 = *G<u32>(r0);
            *G<u32>(r0) = (t4 * 0x343fd) + r11;
            r1 = r8;
            r2 = ((t4 * 0x343fd) + r11) >> 0x10;
            r0 = ((t4 * 0x343fd) + r11) >> 0x10;
        }
        t5 = (u32)sub_1FDF88(r0, r1);
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1ad81c:
        t7 = *G<u32>(r6);
        t8 = *G<u32>(r7 + (r1 << 2));
        *G<u32>(r6) = t8;
        *G<u32>(r7 + (r1 << 2)) = t7;
        cnd_1ad81c = (s32)r9 > (s32)(r5 + 1);
        r0 = r7 + (r1 << 2);
        r2 = t8;
        r5 = r5 + 1;
        r4 = r4 + 4;
        r1 = t7;
        if (cnd_1ad81c) goto L_1ad7ac;
    }
    return r0;
}

// 0x1af5ac: machine-generated draft
// not decompiled yet: sub_1AF6FC, sub_1BBCB4, sub_1BC8BC
GFUNC(0x1af5ac, u32, sub_1AF5AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    r4 = 0;
    r12 = t1;
    r0 = 0xffff;
    switch (t1) {
        case 0: goto L_1af6f0;
        case 1: goto L_1af5e0;
        case 2: goto L_1af5f4;
        case 3: goto L_1af61c;
        case 4: goto L_1af690;
        case 5: goto L_1af644;
    }
    goto L_1af6f0;
L_1af5e0:
    t2 = *G<u32>(r1);
    *G<u32>(r1) = t2 + 1;
    t3 = *G<u8>(t2);
    r0 = t2;
    r2 = t2 + 1;
    r4 = t3;
    goto L_1af6f0;
L_1af5f4:
    t4 = *G<u32>(r1);
    *G<u32>(r1) = t4 + 1;
    t5 = *G<u8>(t4);
    *G<u32>(r1) = t4 + 2;
    t6 = *G<u8>(t4 + 1);
    r3 = t4 + 2;
    r2 = t4 + 1;
    r1 = t6;
    r4 = t6 | (r0 & (t5 << 8));
    r0 = r0 & (t5 << 8);
    goto L_1af6f0;
L_1af61c:
    r4 = 0;
L_1af620:
    t7 = *G<u32>(r1);
    *G<u32>(r1) = t7 + 1;
    t8 = *G<u8>(t7);
    r0 = t8;
    r2 = t8 & 0x7f;
    r4 = (t8 & 0x7f) | (r4 << 7);
    if ((t8 & 0x80) != 0) goto L_1af620;
    goto L_1af6f0;
L_1af644:
    t9 = *G<u32>(r1);
    *G<u32>(r1) = t9 + 1;
    t10 = *G<u8>(t9);
    r0 = r2;
    r12 = t9 + 1;
    r1 = t10;
    if ((s32)t10 < (s32)0x20) {
        t11 = (u32)sub_1AF6FC(r0, r1);
        r0 = t11;
        r14 = 0;
    } else {
        if ((s32)r1 >= (s32)0x30) goto L_1af6f0;
        t12 = (u32)sub_1BBCB4(r3, r1 - 0x20);
        r1 = r1 - 0x20;
        r0 = t12;
        r14 = 0;
    }
    if (r0 != 0) { t13 = (u32)(s32)*G<s16>(r0); }
    r4 = ((r0 != 0) ? t13 : r4);
    goto L_1af6f0;
L_1af690:
    t14 = *G<u32>(r1);
    *G<u32>(r1) = t14 + 1;
    t15 = *G<u8>(t14);
    *G<u32>(r1) = t14 + 2;
    t16 = *G<u8>(t14 + 1);
    *G<u32>(r1) = t14 + 3;
    t17 = *G<u8>(t14 + 2);
    *G<u32>(r1) = t14 + 4;
    t18 = *G<u8>(t14 + 3);
    t19 = (u32)sub_1BC8BC();
    t20 = (u32)(s32)(s16)((r0 & (t17 << 8)) | t18) - (u32)(s32)(s16)(t16 | (r0 & (t15 << 8)));
    r3 = 0;
    r2 = 0;
    r12 = r0 & (t15 << 8);
    r4 = (u32)(s32)(s16)(t16 | (r0 & (t15 << 8))) + (u32)((s32)((t20 + 1) * t19) >> 0x10);
    r1 = t20 + 1;
    r5 = (u32)(s32)(s16)((r0 & (t17 << 8)) | t18);
    r14 = 0;
    r0 = (t20 + 1) * t19;
L_1af6f0:
    return r4;
}

// 0x1af878: machine-generated draft
GFUNC(0x1af878, u32, sub_1AF878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 4);
    *G<float>(r0 + (t3 << 2)) = (float)t5;
    *G<float>((r0 + (t3 << 2)) + 0x10) = (float)t5;
    t6 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 4);
    *G<float>((r0 + (t4 << 2)) + 0x18) = (float)t6;
    *G<float>((r0 + (t4 << 2)) + 0x10) = (float)t6;
    t7 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 6);
    t8 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 4);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>((r0 + (t3 << 2)) + 0x18) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>((r0 + (t3 << 2)) + 8) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4);
    t12 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 4);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>(r0 + (t4 << 2)) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>((r0 + (t4 << 2)) + 8) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x1af978: machine-generated draft
GFUNC(0x1af978, u32, sub_1AF978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 6);
    *G<float>((r0 + (t3 << 2)) + 8) = (float)t5;
    *G<float>((r0 + (t3 << 2)) + 0x18) = (float)t5;
    t6 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 6);
    *G<float>((r0 + (t4 << 2)) + 0x10) = (float)t6;
    *G<float>((r0 + (t4 << 2)) + 0x18) = (float)t6;
    t7 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 4);
    t8 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 6);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>((r0 + (t3 << 2)) + 0x10) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>(r0 + (t3 << 2)) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 2);
    t12 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 6);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>((r0 + (t4 << 2)) + 8) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>(r0 + (t4 << 2)) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x1afa78: machine-generated draft
GFUNC(0x1afa78, u32, sub_1AFA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 2);
    *G<float>((r0 + (t3 << 2)) + 0x18) = (float)t5;
    *G<float>((r0 + (t3 << 2)) + 8) = (float)t5;
    t6 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 2);
    *G<float>(r0 + (t4 << 2)) = (float)t6;
    *G<float>((r0 + (t4 << 2)) + 8) = (float)t6;
    t7 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3);
    t8 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 2);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>(r0 + (t3 << 2)) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>((r0 + (t3 << 2)) + 0x10) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 6);
    t12 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 2);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>((r0 + (t4 << 2)) + 0x18) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>((r0 + (t4 << 2)) + 0x10) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x1afb78: machine-generated draft
GFUNC(0x1afb78, u32, sub_1AFB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3);
    *G<float>((r0 + (t3 << 2)) + 0x10) = (float)t5;
    *G<float>(r0 + (t3 << 2)) = (float)t5;
    t6 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4);
    *G<float>((r0 + (t4 << 2)) + 8) = (float)t6;
    *G<float>(r0 + (t4 << 2)) = (float)t6;
    t7 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 2);
    t8 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>((r0 + (t3 << 2)) + 8) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>((r0 + (t3 << 2)) + 0x18) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 4);
    t12 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>((r0 + (t4 << 2)) + 0x10) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>((r0 + (t4 << 2)) + 0x18) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x1b5554: machine-generated draft
GFUNC(0x1b5554, u32, sub_1B5554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<float>(r1 + 0x14);
    t2 = *G<float>(r1 + 0x28);
    t3 = *G<float>(r1 + 0x10);
    t4 = *G<float>(r1 + 0x2c);
    t5 = *G<float>(r1 + 0x18);
    t6 = *G<float>(r1 + 0x3c);
    t7 = *G<float>(r1 + 0x1c);
    t8 = *G<float>(r1 + 0x20);
    t9 = *G<float>(r1 + 0x24);
    t10 = *G<float>(r1 + 0xc);
    t11 = *G<float>(r1 + 0x30);
    t12 = *G<float>(r1 + 0x34);
    t13 = *G<float>(r1 + 0x38);
    t14 = *G<float>(r1);
    t15 = *G<float>(r1 + 4);
    t16 = *G<float>(r1 + 8);
    *G<float>(fr + 0) = t1 * t2;
    *G<float>(fr + 4) = t3 * t4;
    *G<float>(fr + 0x1c) = t3 * t2;
    *G<float>(fr + 0x10) = t7 * t2;
    *G<float>(fr + 0x20) = t1 * t8;
    *G<float>(fr + 0x14) = t1 * t4;
    *G<float>(fr + 0x18) = t7 * t8;
    *G<float>(fr + 8) = t1 * t8;
    *G<float>(fr + 0xc) = t5 * t9;
    t17 = *G<float>(fr + 4);
    t18 = ((((t1 * t2) * t6) + (t5 * t4) * t12) + (t7 * t9) * t13) * t14;
    t19 = *G<float>(fr + 8);
    t20 = *G<float>(fr + 0);
    t21 = t18 + t15 * ((((t3 * t4) * t13) + (t5 * t8) * t6) + (t7 * t2) * t11);
    t22 = t21 + t16 * ((((t3 * t9) * t6) + (t1 * t4) * t11) + (t7 * t8) * t12);
    t23 = t22 + t10 * ((((t3 * t2) * t12) + (t1 * t8) * t13) + (t5 * t9) * t11);
    t24 = t23 - t14 * ((((t1 * t4) * t13) + (t5 * t9) * t6) + (t7 * t2) * t12);
    t25 = t24 - t15 * ((((t3 * t2) * t6) + (t5 * t4) * t11) + (t7 * t8) * t13);
    t26 = (t25 - t16 * (((t17 * t12) + t19 * t6) + (t7 * t9) * t11)) - t10 * ((((t3 * t9) * t13) + t20 * t11) + (t5 * t8) * t12);
    r2 = fr + 8;
    f10 = t1;
    f30 = t2;
    f7 = t3;
    f13 = t4;
    f22 = (((t1 * t2) * t6) + (t5 * t4) * t12) + (t7 * t9) * t13;
    f8 = t5;
    f23 = t6;
    f11 = t7;
    f14 = t8;
    f12 = t9;
    f9 = t10;
    f29 = ((t17 * t12) + t19 * t6) + (t7 * t9) * t11;
    f1 = t11;
    f2 = t12;
    f3 = t13;
    f19 = t5 * t4;
    f24 = (((t3 * t4) * t13) + (t5 * t8) * t6) + (t7 * t2) * t11;
    f4 = t14;
    f5 = t15;
    f6 = t16;
    f15 = (((t3 * t2) * t6) + (t5 * t4) * t11) + (t7 * t8) * t13;
    f17 = t19;
    f20 = t7 * t9;
    f26 = (((t3 * t2) * t12) + (t1 * t8) * t13) + (t5 * t9) * t11;
    f21 = t5 * t8;
    f31 = (((t3 * t9) * t13) + t20 * t11) + (t5 * t8) * t12;
    f0 = t20;
    f16 = t7 * t8;
    f18 = t26;
    f28 = (((t1 * t4) * t13) + (t5 * t9) * t6) + (t7 * t2) * t12;
    f25 = (((t3 * t9) * t6) + (t1 * t4) * t11) + (t7 * t8) * t12;
    f27 = 0.0f;
    r0 = ((t26 == 0.0f) ? 0 : r0);
    if (t26 != 0.0f) {
        *G<float>(fr + 8) = (f11 * f2) - f10 * f23;
        *G<float>(fr + 0) = (f30 * f23) - f13 * f3;
        *G<float>(fr + 4) = (f12 * f23) - f13 * f2;
        t27 = *G<float>(fr + 4);
        t28 = ((f4 * ((f30 * f23) - f13 * f3)) - f6 * ((f14 * f23) - f13 * f1)) - f9 * ((f30 * f1) - f14 * f3);
        t29 = ((f10 * ((f30 * f23) - f13 * f3)) - f8 * ((f12 * f23) - f13 * f2)) - f11 * ((f30 * f2) - f12 * f3);
        t30 = ((f5 * ((f30 * f1) - f14 * f3)) - f6 * ((f12 * f1) - f14 * f2)) - f4 * ((f30 * f2) - f12 * f3);
        *G<float>(fr + 0x24) = t28;
        t31 = *G<float>(fr + 8);
        t33 = ((f5 * ((f14 * f23) - f13 * f1)) + f9 * ((f12 * f1) - f14 * f2)) - f4 * *G<float>(fr + 4);
        t34 = *G<float>(fr + 0xc);
        t35 = ((f6 * ((f7 * f23) - f11 * f1)) + f9 * ((f8 * f1) - f7 * f3)) - f4 * ((f8 * f23) - f11 * f3);
        t36 = ((f5 * ((f8 * f23) - f11 * f3)) + f6 * t31) + f9 * ((f10 * f3) - f8 * f2);
        t37 = *G<float>(fr + 0);
        t38 = -(f6 * ((f7 * f2) - f10 * f1)) - f4 * ((f10 * f3) - f8 * f2);
        t39 = ((f9 * ((f7 * f2) - f10 * f1)) - f4 * t31) - f5 * ((f7 * f23) - f11 * f1);
        t40 = ((f8 * ((f14 * f23) - f13 * f1)) + f11 * ((f30 * f1) - f14 * f3)) - f7 * t37;
        t41 = ((f7 * t27) - f10 * ((f14 * f23) - f13 * f1)) - f11 * ((f12 * f1) - f14 * f2);
        t42 = ((f7 * ((f30 * f2) - f12 * f3)) - f10 * ((f30 * f1) - f14 * f3)) + f8 * ((f12 * f1) - f14 * f2);
        t43 = *G<float>(fr + 0x18);
        t44 = *G<float>(fr + 0x24);
        t45 = ((f6 * ((f12 * f23) - f13 * f2)) + f9 * ((f30 * f2) - f12 * f3)) - f5 * t37;
        t46 = *G<float>(fr + 0x10);
        t47 = *G<float>(fr + 0x20);
        t48 = *G<float>(fr + 0x14);
        t49 = *G<float>(fr + 0x1c);
        *G<float>(r0 + 8) = t36 * (1.0f / f18);
        *G<float>(r0 + 0x14) = t44 * (1.0f / f18);
        *G<float>(r0 + 0x18) = t35 * (1.0f / f18);
        *G<float>(r0) = t29 * (1.0f / f18);
        *G<float>(r0 + 4) = t45 * (1.0f / f18);
        *G<float>(r0 + 0x10) = t40 * (1.0f / f18);
        *G<float>(r0 + 0x20) = t41 * (1.0f / f18);
        *G<float>(r0 + 0x38) = (t38 - f5 * ((f8 * f1) - f7 * f3)) * (1.0f / f18);
        t50 = ((f5 * (t46 - f8 * f13)) + f6 * (t48 - f11 * f12)) + f9 * (t34 - f10 * f30);
        t51 = ((f6 * (t43 - f7 * f13)) + f9 * (t49 - f8 * f14)) - f4 * (t46 - f8 * f13);
        t52 = ((f9 * (t47 - f7 * f12)) - f4 * (t48 - f11 * f12)) - f5 * (t43 - f7 * f13);
        t53 = (-(f6 * (t47 - f7 * f12)) - f4 * (t34 - f10 * f30)) - f5 * (t49 - f8 * f14);
        *G<float>(r0 + 0xc) = t50 * (1.0f / f18);
        *G<float>(r0 + 0x1c) = t51 * (1.0f / f18);
        *G<float>(r0 + 0x2c) = t52 * (1.0f / f18);
        *G<float>(r0 + 0x3c) = t53 * (1.0f / f18);
        *G<float>(r0 + 0x24) = t33 * (1.0f / f18);
        *G<float>(r0 + 0x28) = t39 * (1.0f / f18);
        *G<float>(r0 + 0x30) = t42 * (1.0f / f18);
        *G<float>(r0 + 0x34) = t30 * (1.0f / f18);
        f25 = t44 * (1.0f / f18);
        f24 = t30 * (1.0f / f18);
        f22 = t41 * (1.0f / f18);
        f27 = t33;
        f17 = t45 * (1.0f / f18);
        f19 = t39 * (1.0f / f18);
        f31 = (f30 * f2) - f12 * f3;
        f16 = t35 * (1.0f / f18);
        f21 = t40 * (1.0f / f18);
        f15 = t43 - f7 * f13;
        f23 = t42 * (1.0f / f18);
        f20 = t29 * (1.0f / f18);
        f0 = t53 * (1.0f / f18);
        f1 = t50 * (1.0f / f18);
        f28 = t42;
        f29 = t30;
        f26 = t41;
        f10 = t46 - f8 * f13;
        r1 = r0 + 0x24;
        f3 = t52 * (1.0f / f18);
        f2 = t51 * (1.0f / f18);
        f13 = t53;
        f7 = t48 - f11 * f12;
        r0 = 1;
        f11 = t49 - f8 * f14;
        f12 = t52;
        f14 = t36 * (1.0f / f18);
        f8 = t51;
        f18 = t33 * (1.0f / f18);
    }
    return r0;
}

// 0x1b609c: machine-generated draft
// not decompiled yet: sub_1BD3B4, sub_26FD58
GFUNC(0x1b609c, u32, sub_1B609C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1b60e0{}, cnd_1b610c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x498);
    r4 = r0;
    r6 = 0;
    r5 = r1;
    r7 = t1;
    r12 = 0;
    r2 = ((t1 == 0) ? 0 : r2);
    r0 = r0 + 0x498;
    if (t1 != 0) {
        r2 = r7 & 1;
        r3 = 0;
        if ((s32)(r7 & 1) > (s32)0) {
        L_1b60d0:
            t2 = *G<u32>((r0 + (r3 << 2)) + 4);
            r8 = t2;
            if (t2 == r1) goto L_1b6174;
            cnd_1b60e0 = (s32)r2 > (s32)(r3 + 1);
            r3 = r3 + 1;
            if (cnd_1b60e0) goto L_1b60d0;
        }
    }
    if (r7 > r2) {
    L_1b60f4:
        t3 = *G<u32>((r0 + (r2 << 2)) + 4);
        if (t3 != r1) { t4 = *G<u32>((r0 + (r2 << 2)) + 8); }
        r3 = ((t3 != r1) ? t4 : (r0 + (r2 << 2)));
        r8 = t3;
        if ((t3 == r1) || (((t3 != r1) ? t4 : (r0 + (r2 << 2))) == r1)) goto L_1b6174;
        cnd_1b610c = r7 > (r2 + 2);
        r2 = r2 + 2;
        if (cnd_1b610c) goto L_1b60f4;
    }
    *G<u32>(fr + 0) = r12;
    t5 = (u32)sub_1BD3B4(r4 + 0x220, r1, (r4 + (r6 << 5)) + 0x434, 0xffffffff, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t5;
    r2 = 0;
    r7 = (r4 + (r6 << 5)) + 0x434;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = *G<u32>((r4 + ((r6 + (r6 << 3)) << 2)) + 0x498);
        r1 = t6;
        r0 = (r4 + ((r6 + (r6 << 3)) << 2)) + 0x498;
        if (t6 < 8) {
            *G<u32>((r0 + (r1 << 2)) + 4) = r5;
            t7 = *G<u32>(r0);
            *G<u32>(r0) = t7 + 1;
            r1 = t7 + 1;
        }
        t8 = (u32)sub_26FD58(r7, 0, 0, r3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1b6174:
    *G<u8>(r4 + 0x530) = *G<u8>(r4 + 0x530) + 1;
    return r0;
}

// 0x1b63c4: machine-generated draft
// not decompiled yet: sub_1F83FC, sub_1FDF88
GFUNC(0x1b63c4, u32, sub_1B63C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1b63e0{}, cnd_1b63fc{}, cnd_1b64c4{};
    r5 = r1;
    r6 = r0;
    r4 = 0;
    r1 = r0 - 1;
    if ((s32)(r0 - 1) > (s32)0) {
        if ((r6 & 1) == 0) { t1 = *G<u32>(r5 + 4); }
        t2 = *G<u32>((((r6 & 1) == 0) ? (r5 + 4) : (r5 - 4)) + 8);
        cnd_1b63e0 = (u32)((s32)r1 >> 1) == 0;
        r0 = (((r6 & 1) == 0) ? (r5 + 4) : (r5 - 4));
        r4 = (((r6 & 1) == 0) ? t1 : r4);
        r1 = (u32)((s32)r1 >> 1);
        r3 = t2;
        r2 = 0;
        if (!(cnd_1b63e0)) {
        L_1b63fc:
            t3 = *G<u32>(r0 + 0x10);
            t4 = *G<u32>(r0 + 0x18);
            cnd_1b63fc = r1 != 1;
            r12 = t3;
            r0 = r0 + 0x10;
            r4 = r4 + r3;
            r1 = r1 - 1;
            r2 = r2 + t3;
            r3 = t4;
            if (cnd_1b63fc) goto L_1b63fc;
        }
        r4 = r4 + r2;
    }
    r0 = r6 - 1;
    if (!((s32)(r6 - 1) < 0)) {
        t5 = *G<u32>((r5 + (r0 << 3)) + 4);
        r0 = t5;
        r4 = r4 + t5;
    }
    t6 = (u32)sub_1F83FC();
    r0 = t6;
    r14 = 0;
    r2 = 0x269ec3;
    r1 = 0;
    if (r4 > 0x10000) {
        t7 = *G<u32>(r0);
        *G<u32>(r0) = (((t7 * 0x343fd) + r2) * 0x343fd) + r2;
        t8 = (((t7 * 0x343fd) + r2) >> 0x10) | ((((((t7 * 0x343fd) + r2) * 0x343fd) + r2) >> 0x10) << 0x10);
        t9 = (u32)sub_1FDF88(t8, r4);
        t10 = xr.r1;
        r1 = t10;
        r3 = 0;
        r0 = t9;
        r2 = 0;
        r14 = 0;
    } else {
        if (r4 != 0) {
            t11 = *G<u32>(r0);
            *G<u32>(r0) = (t11 * 0x343fd) + r2;
            t12 = (u32)sub_1FDF88(((t11 * 0x343fd) + r2) >> 0x10, r4);
            t13 = xr.r1;
            r1 = t13;
            r3 = 0;
            r0 = t12;
            r2 = 0;
            r14 = 0;
        }
    }
    r0 = 0;
    if ((s32)r6 > (s32)0) {
    L_1b64ac:
        t14 = *G<u32>((r5 + (r0 << 3)) + 4);
        r2 = t14;
        if (t14 > r1) {
            return *G<u32>(r5 + (r0 << 3));
        }
        cnd_1b64c4 = (s32)(r0 + 1) < (s32)r6;
        r0 = r0 + 1;
        r1 = r1 - r2;
        if (cnd_1b64c4) goto L_1b64ac;
    }
    return *G<u32>((r5 + (r6 << 3)) - 8);
}

// 0x1bb928: machine-generated draft
GFUNC(0x1bb928, float, sub_1BB928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t4{};
    bool cnd_1bb970{};
    t1 = *G<float>(r0);
    f0 = 0.0f;
    f1 = t1;
    if (t1 != 0.0f) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(r0 + 8);
        r1 = t2;
        r2 = t3;
        if (t3 <= t2) {
            t4 = *G<float>(r0 + 0x14);
            if ((s32)ftos((t4 * 128.0f)) < (s32)0x20) { t5 = (u32)(s32)*G<s8>(0x2de43c + ftos((t4 * 128.0f))); }
            f0 = u2f(ftos((t4 * 128.0f)));
            f2 = 128.0f;
            r2 = 0x2de43c;
            r1 = (((s32)ftos((t4 * 128.0f)) < (s32)0x20) ? t5 : ftos((t4 * 128.0f)));
            if ((s32)ftos((t4 * 128.0f)) >= (s32)0x20) {
                if ((s32)r1 < (s32)0x40) { t6 = (u32)(s32)*G<s8>(r2 + (((s32)r1 < (s32)0x40) ? (0x40 - r1) : r1)); }
                cnd_1bb970 = (s32)r1 < (s32)0x40;
                r1 = (((s32)r1 < (s32)0x40) ? t6 : (((s32)r1 < (s32)0x40) ? (0x40 - r1) : r1));
                if (!(cnd_1bb970)) {
                    if ((s32)r1 < (s32)0x60) { t7 = *G<u8>((((s32)r1 < (s32)0x60) ? (r1 + r2) : r1) - 0x40); }
                    t8 = (((s32)r1 >= (s32)0x60) ? (0x80 - (((s32)r1 < (s32)0x60) ? t7 : (((s32)r1 < (s32)0x60) ? (r1 + r2) : r1))) : (((s32)r1 < (s32)0x60) ? t7 : (((s32)r1 < (s32)0x60) ? (r1 + r2) : r1)));
                    if ((s32)r1 >= (s32)0x60) { t9 = *G<u8>(r2 + t8); }
                    r1 = (u32)(s32)(s8)(0 - (((s32)r1 >= (s32)0x60) ? t9 : t8));
                }
            }
            t10 = *G<u8>(r0 + 0xc);
            f0 = (float)t10 * (f1 * ((float)(s32)r1 * 0.007874015718698502f));
            f2 = u2f(t10);
            r0 = t10;
            f1 = (float)t10;
        }
    }
    return f0;
}

// 0x1bba5c: machine-generated draft
// not decompiled yet: sub_1BC1DC, sub_26F400
EXTRA_RESULTS(0x1bba5c, 4)
GFUNC(0x1bba5c, u32, sub_1BBA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_1bba5c{};
    HAND(List_Remove(r0 + 4, r1 + 0x13c));
    cnd_1bba5c = r1 == 0;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = 0;
    r1 = r1 + 0x13c;
    if (!(cnd_1bba5c)) {
        t1 = (u32)sub_26F400(r4);
        return sub_1BC1DC(r5, r4);
    }
    return (xr.s0 = f0, r0);
}

// 0x1bc4c8: machine-generated draft
// not decompiled yet: sub_200418, sub_26EA20
GFUNC(0x1bc4c8, float, sub_1BC4C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t48{}, t5{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t8{}, t9{};
    float t12{}, t14{}, t18{}, t24{}, t25{}, t33{}, t34{}, t35{}, t36{}, t44{}, t45{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t60{};
    bool cnd_1bc6ec{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 5);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc4); }
    r5 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)(s32)*G<s16>(r5 + 0x70);
        t4 = (u32)(s32)*G<s16>(r5 + 0x6e);
        if ((s32)t4 <= (s32)t3) { t5 = *G<u8>(r5 + 0x6d); }
        r0 = (((s32)t4 <= (s32)t3) ? t5 : t3);
        r1 = t4;
        if ((s32)t4 > (s32)t3) {
            t6 = *G<u8>(r5 + 0x6d);
            t7 = *G<u8>(r5 + 0x6c);
            t8 = (u32)sub_200418((t6 - t7) * r0, r1);
            t9 = xr.r1;
            r2 = 0;
            r4 = t7;
            r0 = (t8 + t7) & 0xff;
            r1 = t9;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u32>(r5 + 0xc0);
        t11 = *G<u8>(r5 + 0x84);
        t12 = *G<float>(r5 + 8);
        t13 = *G<u8>(t10 + 0x74);
        t14 = *G<float>(t10 + 0x14);
        t15 = (u32)(s32)*G<s16>(r5 + 0x80);
        t16 = (u32)(s32)*G<s16>(r5 + 0x82);
        if ((s32)t16 >= (s32)t15) { t17 = (u32)(s32)*G<s8>(r5 + 0x7f); }
        t18 = ((float)(r0 * (u32)((s32)(s16)(t11) * (s32)(s16)(t13))) * 4.881899258180056e-07f) * ((float)(r0 * (u32)((s32)(s16)(t11) * (s32)(s16)(t13))) * 4.881899258180056e-07f);
        r4 = t10;
        r1 = t15;
        f0 = t18;
        f1 = 4.881899258180056e-07f;
        r2 = t13;
        f2 = t12 * t14;
        r0 = (((s32)t16 >= (s32)t15) ? t17 : t16);
        f17 = (t12 * t14) * t18;
        if ((s32)t16 < (s32)t15) {
            t19 = (u32)(s32)*G<s8>(r5 + 0x7f);
            t20 = (u32)(s32)*G<s8>(r5 + 0x7e);
            t21 = (u32)sub_200418((t19 - t20) * r0, r1);
            t22 = xr.r1;
            r2 = 0;
            r6 = t20;
            r0 = (u32)(s32)(s8)(t21 + t20);
            r1 = t22;
            r3 = 0;
            r14 = 0;
        }
        t23 = *G<u8>(r5 + 0x86);
        t24 = *G<float>(r4 + 0x18);
        t25 = *G<float>(r5 + 0xc);
        t26 = (u32)(s32)*G<s16>(r5 + 0x74);
        t27 = (u32)(s32)*G<s16>(r5 + 0x76);
        if ((s32)t27 >= (s32)t26) { t28 = (u32)(s32)*G<s8>(r5 + 0x73); }
        f0 = (float)t23;
        f3 = (float)(s32)r0 * 0.0078125f;
        f1 = t24;
        f2 = t25;
        r1 = t26;
        f19 = t24 * t25;
        r6 = r4;
        f18 = ((float)(s32)r0 * 0.0078125f) * (float)t23;
        r0 = (((s32)t27 >= (s32)t26) ? t28 : t27);
        if ((s32)t27 < (s32)t26) {
            t29 = (u32)(s32)*G<s8>(r5 + 0x73);
            t30 = (u32)(s32)*G<s8>(r5 + 0x72);
            t31 = (u32)sub_200418((t29 - t30) * r0, r1);
            t32 = xr.r1;
            r2 = 0;
            r7 = t30;
            r0 = (u32)(s32)(s8)(t31 + t30);
            r1 = t32;
            r3 = 0;
            r14 = 0;
        }
        f0 = -1.0f;
        f20 = 0.01587301678955555f;
        f25 = 1.0f;
        f1 = (float)(s32)r0;
        f22 = fselect((((float)(s32)r0 * 0.01587301678955555f) > 1.0f), 1.0f, ((float)(s32)r0 * 0.01587301678955555f));
        if (!(((float)(s32)r0 * 0.01587301678955555f) > 1.0f)) {
            f22 = fselect((f22 < f0), f0, f22);
        }
        t33 = *G<float>(r5 + 0x18);
        t34 = *G<float>(r6 + 0x60);
        t35 = *G<float>(r5 + 0x10);
        t36 = *G<float>(r4 + 0x1c);
        t37 = (u32)(s32)*G<s16>(r5 + 0x7c);
        t38 = (u32)(s32)*G<s16>(r5 + 0x7a);
        if ((s32)t37 >= (s32)t38) { t39 = (u32)(s32)*G<s8>(r5 + 0x79); }
        f0 = t33 * t34;
        f3 = t34;
        f1 = t35;
        f2 = t36;
        r0 = (((s32)t37 >= (s32)t38) ? t39 : t37);
        f16 = (t35 + t36) + f22 * (t33 * t34);
        r1 = t38;
        if ((s32)t37 < (s32)t38) {
            t40 = (u32)(s32)*G<s8>(r5 + 0x79);
            t41 = (u32)(s32)*G<s8>(r5 + 0x78);
            t42 = (u32)sub_200418((t40 - t41) * r0, r1);
            t43 = xr.r1;
            r2 = 0;
            r6 = t41;
            r0 = (u32)(s32)(s8)(t42 + t41);
            r1 = t43;
            r3 = 0;
            r14 = 0;
        }
        f0 = fselect((((float)(s32)r0 * f20) > 2.0f), 2.0f, ((float)(s32)r0 * f20));
        f2 = 2.0f;
        f1 = 0.0f;
        if (!(((float)(s32)r0 * f20) > 2.0f)) {
            f0 = fselect((f0 < f1), f1, f0);
        }
        t44 = *G<float>(r4 + 0x20);
        t45 = *G<float>(r5 + 0x14);
        t46 = *G<u8>(r4 + 0x2c);
        t47 = *G<u8>(r5 + 0x95);
        t48 = *G<u8>(r5 + 0x92);
        t49 = *G<float>(r5 + 0x98);
        t50 = *G<float>(r4 + 0x24);
        t51 = *G<float>(r5 + 0x9c);
        if (t46 != 0) { t52 = *G<float>(r4 + 0x28); }
        t53 = *G<float>(r4 + 0x30);
        f4 = t44;
        f1 = t53;
        r0 = t48;
        r7 = ((t46 != 0) ? t46 : t47);
        f24 = 0.007874015718698502f;
        f2 = t49;
        f3 = t50;
        f23 = ((t46 != 0) ? t52 : t51);
        f21 = t49 + t50;
        f20 = f0 + (t45 + t44);
        r4 = 0;
        r6 = fr + 0;
        f22 = ((float)t48 * 0.007874015718698502f - f25) + t53;
        f0 = (float)t48;
        f25 = (float)t48 * 0.007874015718698502f - f25;
    L_1bc6ec:
        t55 = subf_1BC400(*G<u32>(r5 + 0xc0), r4 & 0xff);
        t56 = *G<u8>((r5 + r4) + 0x93);
        *G<float>(r6 + (r4 << 2)) = t55 + (float)t56 * f24;
        cnd_1bc6ec = (s32)(r4 + 1) < (s32)2;
        r0 = t56;
        r1 = r6 + (r4 << 2);
        r14 = 0;
        f0 = t55 + (float)t56 * f24;
        f1 = (float)t56;
        r4 = r4 + 1;
        if (cnd_1bc6ec) goto L_1bc6ec;
        t57 = *G<u32>(r5 + 0xc4);
        r4 = t57;
        if (t57 != 0) {
        L_1bc72c:
            *G<float>(r4 + 0xcc) = f17;
            *G<float>(r4 + 0xf0) = f18;
            *G<float>(r4 + 0xd0) = f19;
            *G<float>(r4 + 0xd4) = f16;
            *G<float>(r4 + 0xd8) = f20;
            *G<float>(r4 + 0xdc) = f21;
            t58 = (u32)sub_26EA20(r4, r7, 0, 0, f23);
            *G<float>(r4 + 0xe4) = f22;
            *G<float>(r4 + 0xe8) = *G<float>(fr + 0);
            t60 = *G<float>(fr + 4);
            *G<float>(r4 + 0xec) = t60;
            t61 = *G<u32>(r5 + 0x54);
            t62 = *G<u32>(r5 + 0x58);
            t63 = *G<u32>(r5 + 0x5c);
            t64 = *G<u32>(r5 + 0x60);
            *G<u32>(r4 + 0xb8) = t64;
            *G<u32>(r4 + 0xac) = t61;
            *G<u32>(r4 + 0xb0) = t62;
            *G<u32>(r4 + 0xb4) = t63;
            t65 = *G<u8>(r5 + 0x64);
            *G<u8>(r4 + 0xc4) = t65;
            t66 = *G<u32>(r4 + 0x138);
            f0 = t60;
            r2 = t61;
            r1 = t64;
            r0 = t65;
            r14 = 0;
            r3 = t62;
            r12 = t63;
            r4 = t66;
            if (t66 != 0) goto L_1bc72c;
        }
    }
    return f0;
}

// 0x1bd00c: machine-generated draft
// not decompiled yet: sub_1C3C40, sub_2A8B6C, sub_2A8B78, sub_2A8BAC, sub_2A8DD4, sub_2A8E10, sub_2A8E38, sub_2A8E64, sub_2A8F00
GFUNC(0x1bd00c, u32, sub_1BD00C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{};
    float t10{};
    bool cnd_1bd04c{};
    t2 = (u32)sub_2A8B78(*G<u32>(r0 + 4), r2);
    t3 = (u32)sub_2A8BAC(t2, r3);
    t5 = (u32)sub_2A8B6C(*G<u32>(r0 + 4));
    t6 = *G<u32>(t5);
    t7 = *G<u32>(t3);
    r5 = r0;
    r4 = r1;
    r6 = t3;
    r2 = t6;
    r14 = 0;
    r3 = 0;
    r0 = t5;
    r1 = t7;
    if (t6 > t7) {
        cnd_1bd04c = ((r0 + (r1 << 3)) + 4) == 0;
        r0 = (r0 + (r1 << 3)) + 4;
        if (!(cnd_1bd04c)) {
            *G<u32>(r4) = *G<u32>(r0);
            *G<u32>(r4 + 4) = *G<u32>(r0 + 4);
            t10 = subf_2A8E8C(r6);
            *G<float>(r4 + 0x14) = t10;
            t11 = (u32)sub_2A8DD4(r6);
            t12 = (u32)sub_1C3C40(r4 + 8, t11);
            t13 = (u32)sub_2A8E10(r6);
            *G<u8>(r4 + 0xd) = t13;
            t14 = (u32)sub_2A8E64(r6);
            *G<u8>(r4 + 0xe) = t14;
            t15 = (u32)sub_2A8E38(r6);
            *G<u8>(r4 + 0xf) = t15;
            t16 = (u32)sub_2A8F00(r6);
            *G<u8>(r4 + 0x10) = t16;
            return 1;
        }
    }
    return 0;
}

// 0x1bda0c: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x1bda0c, u32, sub_1BDA0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{}, t6{}, t8{};
    t3 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1);
    t4 = (u32)sub_2076A8();
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x9c) = 0xffffffff;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u8>(r0 + 0x8a) = 0;
    *G<u8>(r0 + 0x8b) = 0;
    *G<u8>(r0 + 0x8c) = 0;
    *G<u8>(r0 + 0x85) = 0;
    *G<u8>(r0 + 0x86) = 0;
    *G<u8>(r0 + 0x87) = 0;
    *G<u8>(r0 + 0x88) = 0;
    *G<u8>(r0 + 0x89) = 0;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x94) = 0;
    *G<float>(r0 + 0x64) = 1.0f;
    *G<float>(r0 + 0x68) = 1.0f;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = 0;
    *G<float>(r0 + 0x74) = 1.0f;
    *G<float>(r0 + 0x78) = 1.0f;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x80) = 0;
    *G<float>(r0 + 0xb0) = 1.0f;
    *G<float>(r0 + 0xb8) = 1.0f;
    *G<float>(r0 + 0xb4) = 0.0f;
    *G<float>(r0 + 0xa0) = 1.0f;
    *G<float>(r0 + 0xa4) = 1.0f;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = 0;
    *G<float>(r0 + 0xbc) = 0.0f;
    *G<u8>(r0 + 0x99) = 0;
    *G<float>(r0 + 0xc0) = 0.0f;
    *G<float>(r0 + 0xd0) = 0.0f;
    *G<float>(r0 + 0xc4) = 0.0f;
    *G<float>(r0 + 0xc8) = 0.0f;
    *G<float>(r0 + 0xcc) = 0.0f;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<float>(r0 + 0x34) = 1.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<float>(r0 + 0x5c) = 1.0f;
    *G<float>(r0 + 0x58) = 1.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    t6 = (u32)sub_1FFFE8(t4, 6);
    *G<u32>(t6 + 0xc) = *G<u32>(t4 + 0x180);
    *G<u8>(t6 + 4) = 3;
    *G<u32>(t6 + 0x14) = r0 + 0x89;
    *G<u32>(t6 + 0x10) = t3;
    t8 = (u32)sub_1FFFC4(t4, t6);
    *G<u8>(r0 + 0x84) = 1;
    return 1;
}

// 0x1c1138: machine-generated draft
// not decompiled yet: sub_12D598, sub_1FF7B8, sub_20B310
GFUNC(0x1c1138, u32, sub_1C1138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c1164{};
    t1 = *G<u32>(0x2f01c0);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r8 = r2;
    r7 = r1;
    r5 = t2;
    r2 = t1;
    r1 = t1 + (((r0 << 0x17) >> 0x17) << 2);
    if (t2 != 0) {
    L_1c1164:
        t3 = *G<u32>(r5 + 4);
        if (t3 != r0) { t4 = *G<u32>(r5); }
        cnd_1c1164 = (t3 != r0) && (((t3 != r0) ? t4 : r5) != 0);
        r1 = t3;
        r5 = ((t3 != r0) ? t4 : r5);
        if (cnd_1c1164) goto L_1c1164;
    }
    t5 = *G<u32>(0x2efd78);
    r6 = 0x2efd78;
    r12 = t5;
    r4 = ((t5 == 0) ? 0 : r4);
    if (t5 != 0) {
        t6 = fcallx(r12, 0x10000, 0x100, 0, 0xc, f0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r14 = 0;
        r4 = t6;
    }
    t7 = (u32)sub_20B310(r8, 0, r2);
    t8 = xr.r1;
    t9 = *G<u32>(r6);
    r0 = ((t9 == 0) ? 0 : t7);
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r12 = t9;
    r14 = 0;
    if (t9 != 0) {
        t10 = fcall(r12, 0x10000, 0x100, 0, r0 + 1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t10;
        r14 = 0;
    }
    *G<u32>(r4) = r0;
    t11 = *G<u32>(r5 + 0x18);
    r6 = t11;
    if (t11 != 0) {
    L_1c11e0:
        t13 = (u32)sub_1FF7B8(*G<u32>(r6), r8);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_1c1224;
        t14 = *G<u32>(r6 + 8);
        r6 = t14;
        if (t14 != 0) goto L_1c11e0;
    }
L_1c1204:
    t16 = (u32)sub_12D598(*G<u32>(r4), r8);
    *G<u32>(r4 + 4) = r7;
    t17 = *G<u32>(r5 + 0x18);
    *G<u32>(r4 + 8) = t17;
    *G<u32>(r5 + 0x18) = r4;
    return t17;
L_1c1224:
    t18 = *G<u32>(0x2efd7c);
    r9 = 0x2efd7c;
    r12 = t18;
    if (t18 != 0) {
        t20 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r4));
        t21 = *G<u32>(r9);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t20;
        r12 = t21;
        r14 = 0;
        if (t21 != 0) {
            t22 = fcall(r12, 0x10000, 0x100, 0, r4);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t22;
            r14 = 0;
        }
    }
    *G<u32>(r6 + 4) = r7;
    if (r6 == 0) goto L_1c1204;
    return r0;
}

// 0x1c1284: machine-generated draft
// not decompiled yet: sub_1FA7C0
GFUNC(0x1c1284, u32, sub_1C1284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c12a8{};
    t1 = *G<u32>(0x2f01c0);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808);
    r3 = 0x2f01b8;
    r1 = t2;
    r2 = t1;
    r12 = (t1 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808;
    r4 = t2;
    if (t2 != 0) {
    L_1c12a8:
        t3 = *G<u32>(r1 + 8);
        if (t3 != r0) { t4 = *G<u32>(r1 + 0x18); }
        cnd_1c12a8 = (t3 != r0) && (((t3 != r0) ? t4 : r1) != 0);
        r2 = t3;
        r1 = ((t3 != r0) ? t4 : r1);
        if (cnd_1c12a8) goto L_1c12a8;
    }
    t5 = *G<u32>(r1 + 0x10);
    if (t5 != 0) { *G<u8>(r1 + 0x14) = ((t5 != 0) ? 1 : r0); }
    r2 = t5;
    r0 = ((t5 != 0) ? 1 : r0);
    if (t5 == 0) {
        r5 = r4;
        r1 = 0;
        if (r4 == 0) goto L_1c135c;
    L_1c12dc:
        t6 = *G<u32>(r4 + 8);
        r2 = t6;
        if (t6 != r0) {
            t7 = *G<u32>(r4 + 0x18);
            r1 = r4;
            r4 = t7;
            if (t7 != 0) goto L_1c12dc;
        }
        if (r1 != 0) { t8 = *G<u32>(r4 + 0x18); }
        if (r1 != 0) { *G<u32>(r1 + 0x18) = ((r1 != 0) ? t8 : r2); }
        r2 = ((r1 != 0) ? t8 : r2);
        if (r1 == 0) goto L_1c135c;
    L_1c1308:
        t9 = *G<u32>(r3 + 4);
        if (t9 > r0) { *G<u32>(r3 + 4) = r0; }
        t10 = *G<u32>(r4);
        r1 = t9;
        r0 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r0 + 0x18);
            *G<u32>(r0 + 0x18) = t11 - 1;
            t12 = *G<u32>(r4);
            if (t11 == 1) { t13 = (u32)sub_1FA7C0(t12, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            r1 = t11 - 1;
            r0 = ((t11 == 1) ? t13 : t12);
        }
        t14 = *G<u32>(0x2efd7c);
        r0 = 0x2efd7c;
        r12 = t14;
        if (t14 == 0) goto L_1c1368;
        return fcall(r12, 0x10000, 0x100, 0, r4);
    L_1c135c:
        t15 = *G<u32>(r5 + 0x18);
        *G<u32>(r12) = t15;
        r1 = t15;
        goto L_1c1308;
    }
L_1c1368:
    return r0;
}

// 0x1c1374: machine-generated draft
GFUNC(0x1c1374, u32, sub_1C1374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c1394{}, cnd_1c13d4{};
    t1 = *G<u32>(0x2f01c0);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r2 = t2;
    r12 = (r0 << 0x17) >> 0x17;
    r3 = t1;
    if (t2 != 0) {
    L_1c1394:
        t3 = *G<u32>(r2 + 4);
        if (t3 != r0) { t4 = *G<u32>(r2); }
        cnd_1c1394 = (t3 != r0) && (((t3 != r0) ? t4 : r2) != 0);
        r12 = t3;
        r2 = ((t3 != r0) ? t4 : r2);
        if (cnd_1c1394) goto L_1c1394;
    }
    *G<u8>(r2 + 0x14) = 1;
    if ((r1 + 1) == 0) { *G<u32>(r2 + 8) = r1; }
    r0 = 1;
    if ((r1 + 1) != 0) {
        t5 = *G<u32>((r3 + (((r1 << 0x17) >> 0x17) << 2)) + 0x808);
        r0 = t5;
        if (t5 != 0) {
        L_1c13d4:
            t6 = *G<u32>(r0 + 8);
            if (t6 != r1) { t7 = *G<u32>(r0 + 0x18); }
            cnd_1c13d4 = (t6 != r1) && (((t6 != r1) ? t7 : r0) != 0);
            r3 = t6;
            r0 = ((t6 != r1) ? t7 : r0);
            if (cnd_1c13d4) goto L_1c13d4;
        }
        t8 = *G<u32>(r0 + 0xc);
        r1 = t8;
        r3 = t8 - 0x8b31;
        if ((t8 - 0x8b00) != 0x31) goto L_1c140c;
        t9 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t9 + 1;
        *G<u32>(r2 + 0xc) = r0;
        r1 = t9 + 1;
    }
L_1c1408:
    return r0;
L_1c140c:
    r3 = r1 - 0x6001;
    if ((r1 - 0x6000) != 1) goto L_1c1408;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    *G<u32>(r2 + 0x10) = r0;
    return r0;
}

// 0x1c2874: machine-generated draft
// not decompiled yet: sub_1FF7B8
GFUNC(0x1c2874, u32, sub_1C2874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c289c{}, cnd_1c29b8{};
    t1 = *G<u32>(0x2f01c0);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r9 = r1;
    r2 = t1;
    r4 = t2;
    r1 = t1 + (((r0 << 0x17) >> 0x17) << 2);
    if (t2 != 0) {
    L_1c289c:
        t3 = *G<u32>(r4 + 4);
        if (t3 != r0) { t4 = *G<u32>(r4); }
        cnd_1c289c = (t3 != r0) && (((t3 != r0) ? t4 : r4) != 0);
        r1 = t3;
        r4 = ((t3 != r0) ? t4 : r4);
        if (cnd_1c289c) goto L_1c289c;
    }
    t5 = *G<u32>(r4 + 0x20);
    r0 = t5;
    r5 = 0;
    if (t5 > 0) {
        r8 = 0x33b0e4;
        r6 = 0xe0;
        r7 = 4;
    L_1c28cc:
        t6 = *G<u8>(r4 + 0x424);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r4 + 0x24);
            r0 = t7;
            if (t7 > r5) {
                t8 = *G<u32>(r4 + 0x418);
                t9 = *G<u32>(r4 + 0x414);
                t10 = *G<u32>(r4 + 0x1c);
                t11 = *G<u32>(t9 + 0x10);
                t12 = *G<u32>(t10 + (r7 + ((r5 + (r5 << 1)) << 2)));
                t13 = *G<u32>(t11 + (r6 + (((t8 << 5) - (t8 + (t8 << 1))) << 3)));
                r0 = t13;
                r1 = t13 + t12;
                r2 = t12;
                r3 = r7 + ((r5 + (r5 << 1)) << 2);
                r12 = t8 + (t8 << 1);
                goto L_1c29a4;
            }
            t14 = *G<u32>(r4 + 0x28);
            r0 = t14;
            if (t14 <= r5) goto L_1c2994;
            t15 = *G<u32>(r4 + 0x41c);
            t16 = *G<u32>(r4 + 0x414);
            t17 = *G<u32>(r4 + 0x1c);
            t18 = *G<u32>(t16 + 0x10);
            t19 = *G<u32>(t17 + (r7 + ((r5 + (r5 << 1)) << 2)));
            r0 = *G<u32>(t18 + (r6 + (((t15 << 5) - (t15 + (t15 << 1))) << 3)));
            r2 = t18;
            r1 = t19;
            r3 = r7 + ((r5 + (r5 << 1)) << 2);
            r12 = t15 + (t15 << 1);
        } else {
            t21 = *G<u32>(r4 + 0x28);
            r0 = t21;
            if (t21 <= r5) goto L_1c2994;
            t22 = *G<u32>(r4 + 0x414);
            t23 = *G<u32>(r4 + 0x418);
            t24 = *G<u32>(r4 + 0x1c);
            t25 = *G<u32>(t22 + 0x10);
            t26 = *G<u32>(t24 + (r7 + ((r5 + (r5 << 1)) << 2)));
            t27 = *G<u32>(t25 + (r6 + (((t23 << 5) - (t23 + (t23 << 1))) << 3)));
            r1 = t26;
            r0 = t27;
            r2 = t24;
            r12 = r7 + ((r5 + (r5 << 1)) << 2);
            r3 = t25;
        }
        r1 = r1 + r0;
        goto L_1c29a4;
    L_1c2994:
        t28 = *G<u32>((r8 + (((r5 - r0) + ((r5 - r0) << 1)) << 2)) + 8);
        r0 = r8 + (((r5 - r0) + ((r5 - r0) << 1)) << 2);
        r1 = t28;
    L_1c29a4:
        t29 = (u32)sub_1FF7B8(r9, r1);
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != 0) {
            t30 = *G<u32>(r4 + 0x20);
            cnd_1c29b8 = t30 > (r5 + 1);
            r0 = t30;
            r5 = r5 + 1;
            if (cnd_1c29b8) goto L_1c28cc;
        }
    }
    t31 = *G<u32>(r4 + 0x20);
    if (t31 != r5) { t32 = *G<u32>(r4 + 0x1c); }
    if (t31 != r5) { t33 = *G<u32>(((t31 == r5) ? 0xffffffff : ((t31 != r5) ? t32 : t31)) + (((t31 != r5) ? (r5 + (r5 << 1)) : r1) << 2)); }
    return ((t31 != r5) ? t33 : ((t31 == r5) ? 0xffffffff : ((t31 != r5) ? t32 : t31)));
}

// 0x1c3ee8: machine-generated draft
// not decompiled yet: sub_1FDF88
EXTRA_RESULTS(0x1c3ee8, 26)
GFUNC(0x1c3ee8, float, sub_1C3EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f3{}, f4{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t14{}, t19{}, t20{}, t3{};
    u32 fl_1c3f68a{}, fl_1c3f68b{};
    t1 = *G<u32>(r0);
    f3 = f0;
    f4 = f2 - f0;
    r4 = t1;
    f0 = 0.0f;
    if (t1 == 0) goto L_1c4018;
    t2 = *G<u32>(r4);
    r12 = t2;
    if (t2 == 0x80000000) goto L_1c4038;
    r0 = r1 * 0x3f81f635;
    f1 = u2f(ftou(f3));
    r5 = 0x371097e7;
    r3 = 0xfffb40ad;
    r1 = r2 * 0x371097e7;
    if (r12 == 0x20000000) goto L_1c4058;
    if (r12 != 0x40000000) goto L_1c4010;
    if (f3 > f2) goto L_1c4010;
    t3 = *G<float>(r4 + 4);
    f2 = t3;
    if (t3 == f0) goto L_1c4010;
    t4 = *G<u32>(r4 + 8);
    r5 = t4;
    r6 = r4 + 8;
    if (t4 == 0) goto L_1c4010;
    t5 = *G<u8>(r4 + 0xc);
    fl_1c3f68a = t5;
    fl_1c3f68b = 0;
    f16 = f4;
    r2 = t5;
    if (t5 != 0) {
        t6 = ((((0x8c967e54 + (r1 + ((f2u(f1) * 0x30a74193) + r0))) - r3) << 8) >> 0x18) ^ (((0x8c967e54 + (r1 + ((f2u(f1) * 0x30a74193) + r0))) - r3) >> 0x18);
        t7 = (((0x8c967e54 + (r1 + ((f2u(f1) * 0x30a74193) + r0))) - r3) & 0xff00ffff) | ((t6 << 0x10) & 0xff0000);
        t8 = ((t7 & 0xffff00ff) | (((t6 ^ ((t7 << 0x10) >> 0x18)) << 8) & 0xff00)) & 0xff;
        t9 = ((t7 & 0xffff00ff) | (((t6 ^ ((t7 << 0x10) >> 0x18)) << 8) & 0xff00)) & 0xffffff00;
        t10 = (u32)sub_1FDF88(t9 | ((t6 ^ ((t7 << 0x10) >> 0x18)) ^ t8), r5);
        t11 = xr.r1;
        r2 = 0;
        r0 = t10;
        r1 = t11;
        r3 = 0;
        r14 = 0;
        f0 = (float)t11;
        f16 = (float)t11 + f16;
    }
    t12 = subf_1FB1AC(0, 0, r2, 0, f16, (float)r5, 0, 0, f2, f3);
    t13 = xr.r1;
    t14 = *G<float>(r6);
    f0 = *G<float>(r4 + 4);
    f1 = t12 / (float)f2u(t14);
    r0 = 0;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = (float)f2u(t14);
L_1c400c:
    f0 = f0 * f1;
L_1c4010:
    return (xr.r1 = r1, xr.s1 = f1, xr.s2 = f2, f0);
L_1c4018:
    t16 = (!(f2 < f3) ? (!(f2 < f3) ? !(f1 <= f0) : !(f2 <= f3)) : !(f2 <= f3));
    t17 = (!(f2 < f3) ? (!(f2 < f3) ? (f1 <= f0) : (f2 <= f3)) : (f2 <= f3));
    f0 = ((t16 != 0) ? f4 : f0);
    if (t17 != 0) goto L_1c4010;
    return (xr.r1 = r1, xr.s1 = f1, xr.s2 = f2, f0);
L_1c4038:
    t18 = (!(f2 < f3) ? (!(f2 < f3) ? (f1 <= f0) : (f2 <= f3)) : (f2 <= f3));
    if (t18 != 0) goto L_1c4010;
    t19 = *G<float>(r4 + 4);
    f0 = f4 / f1;
    f1 = t19;
    goto L_1c400c;
L_1c4058:
    t20 = *G<float>(r4 + 4);
    f2 = t20;
    if (t20 == f0) goto L_1c4010;
    t21 = ((((0x6749949 + (r1 + ((f2u(f1) * 0x30a74193) + r0))) - r3) << 8) >> 0x18) ^ (((0x6749949 + (r1 + ((f2u(f1) * 0x30a74193) + r0))) - r3) >> 0x18);
    t22 = (((0x6749949 + (r1 + ((f2u(f1) * 0x30a74193) + r0))) - r3) & 0xff00ffff) | ((t21 << 0x10) & 0xff0000);
    t23 = ((t22 & 0xffff00ff) | (((t21 ^ ((t22 << 0x10) >> 0x18)) << 8) & 0xff00)) & 0xff;
    t24 = ((t22 & 0xffff00ff) | (((t21 ^ ((t22 << 0x10) >> 0x18)) << 8) & 0xff00)) & 0xffffff00;
    t25 = (u32)sub_1FDF88(t24 | ((t21 ^ ((t22 << 0x10) >> 0x18)) ^ t23), ftos((f2 + 1.0f)));
    t26 = xr.r1;
    return (xr.r1 = t26, xr.s1 = f1, xr.s2 = f2, (float)(s32)t26);
}

// 0x1c41a4: machine-generated draft
GFUNC(0x1c41a4, u32, sub_1C41A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_1c41fc{}, cnd_1c4240{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r8 = r1;
    r3 = t2 - t1;
    r2 = t3;
    r1 = t3 & 0x3fffffff;
    r0 = 1;
    if ((s32)(t3 & 0x3fffffff) <= (s32)(u32)((s32)(t2 - t1) >> 2)) {
        t4 = (s32)(r2 & 0x3fffffff) >= (s32)((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r5 = ((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r9 = 1;
        r1 = r2 & 0x3fffffff;
        if (t4 == 0) {
            t5 = *G<u32>(r4);
            r0 = t5;
            r1 = 0;
            if (t5 != 0) {
                cnd_1c41fc = (r2 & 0xc0000000) == 0x40000000;
                r2 = r2 & 0xc0000000;
                if (cnd_1c41fc) goto L_1c4210;
            }
            return r1;
        L_1c4210:
            t8 = vcallx(r0, 2, r5 << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), f0);
            t9 = *G<u32>(r4 + 4);
            t10 = *G<u32>(r4 + 8);
            r1 = t8;
            r2 = t10;
            r3 = 0;
            r0 = t9;
            r14 = 0;
            r6 = t8;
            r7 = 0;
            if (t9 != t10) {
            L_1c4240:
                if (r1 != 0) { t11 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t11 : r12); }
                cnd_1c4240 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t11 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_1c4240) goto L_1c4240;
                t12 = *G<u32>(r4 + 8);
                t13 = *G<u32>(r4 + 4);
                r0 = t12 - t13;
                r1 = t13;
                r7 = (u32)((s32)(t12 - t13) >> 2);
            }
            t14 = *G<u32>(r4 + 4);
            r1 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r4);
                t18 = vcall(t15, 3, r1, *G<u32>(*G<u32>(t15) + 0xc), r3);
                r0 = t18;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 8) = r6 + (r7 << 2);
            *G<u32>(r4 + 4) = r6;
            *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xc0000000) | r5;
            r0 = r9;
        }
    }
    t20 = *G<u32>(r4 + 8);
    if (t20 != 0) { t21 = *G<u32>(r8); }
    if (t20 != 0) { *G<u32>(t20) = ((t20 != 0) ? t21 : r2); }
    *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + 4;
    return r0;
}

// 0x1c42c8: machine-generated draft
GFUNC(0x1c42c8, u32, sub_1C42C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_1c4320{}, cnd_1c4364{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r8 = r1;
    r3 = t2 - t1;
    r2 = t3;
    r1 = t3 & 0x3fffffff;
    r0 = 1;
    if ((s32)(t3 & 0x3fffffff) <= (s32)(u32)((s32)(t2 - t1) >> 2)) {
        t4 = (s32)(r2 & 0x3fffffff) >= (s32)((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r5 = ((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r9 = 1;
        r1 = r2 & 0x3fffffff;
        if (t4 == 0) {
            t5 = *G<u32>(r4);
            r0 = t5;
            r1 = 0;
            if (t5 != 0) {
                cnd_1c4320 = (r2 & 0xc0000000) == 0x40000000;
                r2 = r2 & 0xc0000000;
                if (cnd_1c4320) goto L_1c4334;
            }
            return r1;
        L_1c4334:
            t8 = vcallx(r0, 2, r5 << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), f0);
            t9 = *G<u32>(r4 + 4);
            t10 = *G<u32>(r4 + 8);
            r1 = t8;
            r2 = t10;
            r3 = 0;
            r0 = t9;
            r14 = 0;
            r6 = t8;
            r7 = 0;
            if (t9 != t10) {
            L_1c4364:
                if (r1 != 0) { t11 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t11 : r12); }
                cnd_1c4364 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t11 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_1c4364) goto L_1c4364;
                t12 = *G<u32>(r4 + 8);
                t13 = *G<u32>(r4 + 4);
                r0 = t12 - t13;
                r1 = t13;
                r7 = (u32)((s32)(t12 - t13) >> 2);
            }
            t14 = *G<u32>(r4 + 4);
            r1 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r4);
                t18 = vcall(t15, 3, r1, *G<u32>(*G<u32>(t15) + 0xc), r3);
                r0 = t18;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 8) = r6 + (r7 << 2);
            *G<u32>(r4 + 4) = r6;
            *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xc0000000) | r5;
            r0 = r9;
        }
    }
    t20 = *G<u32>(r4 + 8);
    if (t20 != 0) { t21 = *G<u32>(r8); }
    if (t20 != 0) { *G<u32>(t20) = ((t20 != 0) ? t21 : r2); }
    *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + 4;
    return r0;
}

// 0x1c55a8: machine-generated draft
GFUNC(0x1c55a8, u32, sub_1C55A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    *G<u32>(r0) = 0;
    *G<float>(r0 + 0xc) = t1;
    *G<float>(r0 + 8) = t2;
    *G<float>(r0 + 4) = t3;
    return r0;
}

// 0x1c693c: machine-generated draft
GFUNC(0x1c693c, u32, sub_1C693C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (!((r1 == 0) || (r1 == 4))) {
        if (r1 == 2) goto L_1c69a8;
        if (r1 == 3) goto L_1c69d4;
        t1 = *G<float>(r0 + 8);
        t2 = *G<float>(r0 + 0xc);
        t3 = *G<float>(r0);
        t4 = *G<float>(r0 + 4);
        t5 = *G<float>(r0 + 0x10);
        t6 = *G<float>(r0 + 0x1c);
        t7 = *G<float>(r0 + 0x14);
        t8 = *G<float>(r0 + 0x18);
        *G<float>(r0) = t5;
        *G<float>(r0 + 0xc) = t6;
        *G<float>(r0 + 0x18) = -t1;
        *G<float>(r0 + 0x1c) = -t2;
        *G<float>(r0 + 4) = t7;
        *G<float>(r0 + 8) = t8;
        *G<float>(r0 + 0x10) = -t3;
        *G<float>(r0 + 0x14) = -t4;
        f2 = -t1;
        f7 = -t2;
        r1 = r0 + 0x10;
        f5 = -t3;
        f6 = -t4;
        f0 = t5;
        f1 = t6;
        f3 = t7;
        f4 = t8;
    }
    return r0;
L_1c69a8:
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
L_1c69d4:
    t17 = *G<float>(r0 + 0x10);
    t18 = *G<float>(r0 + 0x14);
    t19 = *G<float>(r0);
    t20 = *G<float>(r0 + 0x18);
    t21 = *G<float>(r0 + 0x1c);
    t22 = *G<float>(r0 + 0xc);
    t23 = *G<float>(r0 + 4);
    t24 = *G<float>(r0 + 8);
    *G<float>(r0) = -t17;
    *G<float>(r0 + 4) = -t18;
    *G<float>(r0 + 0x10) = t19;
    *G<float>(r0 + 0x1c) = t22;
    *G<float>(r0 + 8) = -t20;
    *G<float>(r0 + 0xc) = -t21;
    *G<float>(r0 + 0x14) = t23;
    *G<float>(r0 + 0x18) = t24;
    return r0;
}

// 0x1c7394: machine-generated draft
// not decompiled yet: sub_1BB3B0, sub_1E7FCC, sub_1E8188, sub_1ED578, sub_1F2834, sub_1F293C
GFUNC(0x1c7394, u32, sub_1C7394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(184);   // 184 bytes of locals
    t2 = (u32)sub_1ED578(0, r1, r2);
    r6 = r0;
    r7 = r2;
    r5 = r1;
    r10 = 0x2ef478;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if ((t2 + 1) != 0) {
        t3 = (u32)sub_1F293C(fr + 0x18);
        *G<u32>(t3 + 0x38) = 0;
        *G<u32>(t3 + 0x3c) = 0;
        t4 = *G<u32>(r10);
        t5 = (u32)sub_1F2834(0, r5, fr + 8, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r8 = fr + 8;
        r11 = t4;
        r9 = 0;
        r4 = 1;
        r3 = 0;
        if (t5 != 0) {
            *G<u32>(fr + 0) = r4;
            t6 = (u32)sub_1BB3B0(r11, r5, r8, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t6;
            r14 = 0;
        }
        r0 = *G<u32>(r10);
        r4 = r5;
        if (r5 < 8) {
            if ((s32)r4 >= (s32)0) {
                r1 = r6 + (r4 << 1);
                r5 = (r6 + (r4 << 1)) + 0x1100;
                r2 = ((r7 == 0) ? r4 : r2);
                if (r7 != 0) {
                    *G<u16>(r5 + 0x10) = *G<u16>(fr + 0x58);
                    t9 = *G<u16>(fr + 0x5e);
                    *G<u16>(r5 + 0x20) = t9;
                    r0 = t9;
                } else {
                    t10 = (u32)sub_1E8188(r0, 0x2a, r2, fr + 0);
                    *G<u16>(r5 + 0x10) = *G<u16>(fr + 0);
                    t13 = (u32)sub_1E8188(*G<u32>(r10), 0x2b, r4, fr + 0);
                    t14 = *G<u16>(fr + 0);
                    *G<u16>(r5 + 0x20) = t14;
                    r3 = 0;
                    r1 = 0;
                    r0 = t14;
                    r2 = 0;
                    r14 = 0;
                }
                t15 = (u32)(s32)*G<s16>(fr + 0x58);
                r5 = (((s32)t15 < (s32)0) ? 0 : t15);
                r7 = 0x3e7;
                r2 = r4;
                if ((s32)t15 >= (s32)0) {
                    r5 = (((s32)r5 >= (s32)0x3e8) ? r7 : r5);
                }
                *G<u16>(fr + 0) = r5;
                t17 = (u32)sub_1E7FCC(*G<u32>(r10), 0x2a, r2, fr + 0);
                t18 = (u32)(s32)*G<s16>(fr + 0x5e);
                r0 = t17;
                r3 = 0;
                r1 = 0;
                r2 = r4;
                r14 = 0;
                r6 = (((s32)t18 < (s32)0) ? 0 : t18);
                if ((s32)t18 >= (s32)0) {
                    r6 = (((s32)r6 >= (s32)0x3e8) ? r7 : r6);
                }
                *G<u16>(fr + 0) = r6;
                t20 = (u32)sub_1E7FCC(*G<u32>(r10), 0x2b, r2, fr + 0);
                *G<u8>(fr + 4) = 0;
                HAND(Table_WriteBytes(*G<u32>(r10), 0x2c, r4, fr + 4));
                r0 = 0;
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x1c7514: machine-generated draft
// not decompiled yet: sub_1FB164
GFUNC(0x1c7514, float, sub_1C7514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t2{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t20{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(0x2efa10);
    r5 = r0;
    r4 = t1 + 4;
    r0 = t1;
    if ((t1 + 4) != 0) {
        t2 = (u32)sub_1FB164(fr + 0x14, r1, r4 + 0x1c);
        t3 = *G<float>(fr + 0x14);
        t4 = *G<float>(fr + 0x18);
        t5 = *G<float>(fr + 0x1c);
        r2 = 0;
        r0 = fr + 0x14;
        r1 = f2u(t3);
        r3 = 0;
        r14 = 0;
        f0 = t4;
        f1 = t5;
        f2 = t3;
        r7 = 0x3727c5ac;
        f3 = ((t3 * t3) + t4 * t4) + t5 * t5;
        r6 = 0xb727c5ac;
        f17 = sqrtf((((t3 * t3) + t4 * t4) + t5 * t5));
        if ((s32)f2u(t3) < (s32)0x3727c5ac) {
            r1 = f2u(f2);
            if (f2u(f2) < r6) {
                r1 = f2u(f0);
                if ((s32)f2u(f0) < (s32)r7) {
                    r1 = f2u(f0);
                    if (f2u(f0) < r6) {
                        r1 = f2u(f1);
                        if ((s32)f2u(f1) < (s32)r7) {
                            r1 = f2u(f1);
                            if (f2u(f1) < r6) goto L_1c76c8;
                        }
                    }
                }
            }
        }
        t6 = subf_203950(r0);
        *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * (1.0f / ((t6 <= 0.0f) ? 0.0f : sqrtf(t6)));
        *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * (1.0f / ((t6 <= 0.0f) ? 0.0f : sqrtf(t6)));
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * (1.0f / ((t6 <= 0.0f) ? 0.0f : sqrtf(t6)));
        t10 = *G<float>(r4 + 0x28);
        t11 = *G<float>(r4 + 0x1c);
        *G<float>(fr + 4) = t10 - t11;
        t12 = *G<float>(r4 + 0x2c);
        t13 = *G<float>(r4 + 0x20);
        *G<float>(fr + 8) = t12 - t13;
        t14 = *G<float>(r4 + 0x30);
        t15 = *G<float>(r4 + 0x24);
        *G<float>(fr + 0xc) = t14 - t15;
        r0 = fr + 4;
        r14 = 0;
        f0 = t10 - t11;
        f1 = t12 - t13;
        f2 = t14 - t15;
        f16 = 0.0f;
        f18 = 1.0f;
        r1 = f2u((t10 - t11));
        f3 = t15;
        if ((s32)f2u((t10 - t11)) < (s32)r7) {
            r1 = f2u(f0);
            if (f2u(f0) < r6) {
                r1 = f2u(f1);
                if ((s32)f2u(f1) < (s32)r7) {
                    r1 = f2u(f1);
                    if (f2u(f1) < r6) {
                        r1 = f2u(f2);
                        if ((s32)f2u(f2) < (s32)r7) {
                            r1 = f2u(f2);
                            if (f2u(f2) < r6) goto L_1c76b0;
                        }
                    }
                }
            }
        }
        t16 = subf_203950(r0);
        *G<float>(fr + 4) = *G<float>(fr + 4) * (f18 / (!(t16 <= f16) ? sqrtf(t16) : f16));
        *G<float>(fr + 8) = *G<float>(fr + 8) * (f18 / (!(t16 <= f16) ? sqrtf(t16) : f16));
        t19 = *G<float>(fr + 0xc);
        *G<float>(fr + 0xc) = t19 * (f18 / (!(t16 <= f16) ? sqrtf(t16) : f16));
        r0 = 0;
        r14 = 0;
        f0 = t19 * (f18 / (!(t16 <= f16) ? sqrtf(t16) : f16));
        f1 = t19;
        f16 = (!(t16 <= f16) ? sqrtf(t16) : f16);
    L_1c76b0:
        t20 = subf_1FF378(fr + 4, fr + 0x14);
        *G<float>(r5 + 0x6f04) = f17 * t20;
        r1 = fr + 0x14;
        r0 = r5 + 0x6c00;
        r14 = 0;
        f0 = f17 * t20;
    }
L_1c76c8:
    return f0;
}

// 0x1c76e4: machine-generated draft
GFUNC(0x1c76e4, u32, sub_1C76E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r0);
    t6 = *G<float>(r0 + 4);
    t7 = *G<float>(r0 + 8);
    t8 = (((t2 * t3) + (t1 * t4)) * t6) + ((t1 * t3) - (t2 * t4)) * t5;
    t9 = (((t2 * t4) + (t1 * t3)) * t7) + ((t1 * t2) - (t3 * t4)) * t6;
    t10 = (((t1 * t2) + (t3 * t4)) * t5) + ((t2 * t3) - (t1 * t4)) * t7;
    t11 = (t8 * 2.0f) + ((((t3 * t3) - (t2 * t2)) - (t1 * t1)) + (t4 * t4)) * t7;
    t12 = (t9 * 2.0f) + ((((t4 * t4) + (t1 * t1)) - (t3 * t3)) - (t2 * t2)) * t5;
    t13 = (t10 * 2.0f) + ((((t2 * t2) - (t3 * t3)) + (t4 * t4)) - (t1 * t1)) * t6;
    *G<float>(r0) = t12;
    *G<float>(r0 + 4) = t13;
    *G<float>(r0 + 8) = t11;
    return r0;
}

// 0x1cd940: machine-generated draft
// not decompiled yet: sub_1CC51C, sub_1F83FC, sub_1FDF88, sub_204FEC
GFUNC(0x1cd940, u32, sub_1CD940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1cd960{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)(s32)*G<s16>(r1 + 6);
    r6 = r0;
    r4 = r1;
    r0 = ((t1 < 8) ? 4 : t1);
    if (t1 >= 8) {
        t2 = (u32)sub_1F83FC();
        cnd_1cd960 = (r0 - 8) <= 0x10000;
        r5 = r0 - 8;
        r14 = 0;
        r3 = 0x269ec3;
        r1 = r0 - 8;
        r2 = 0;
        r0 = t2;
        if (!(cnd_1cd960)) {
            t3 = *G<u32>(r0);
            *G<u32>(r0) = (((t3 * 0x343fd) + r3) * 0x343fd) + r3;
            t4 = (((t3 * 0x343fd) + r3) >> 0x10) | ((((((t3 * 0x343fd) + r3) * 0x343fd) + r3) >> 0x10) << 0x10);
            t5 = (u32)sub_1FDF88(t4, r1);
            t6 = xr.r1;
            r2 = t6;
            r5 = 0x343fd;
            r0 = t5;
            r1 = t6;
            r3 = 0;
            r14 = 0;
        } else {
            if (r1 != 0) {
                t7 = *G<u32>(r0);
                *G<u32>(r0) = (t7 * 0x343fd) + r3;
                t8 = (u32)sub_1FDF88(((t7 * 0x343fd) + r3) >> 0x10, r1);
                t9 = xr.r1;
                r2 = t9;
                r0 = t8;
                r1 = t9;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(fr + 0) = (u32)(s32)(s16)(r2 + 4);
        t10 = (u32)(s32)*G<s16>(r4 + 4);
        t11 = (u32)(s32)*G<s16>(r4 + 2);
        t12 = (u32)(s32)*G<s16>(r4);
        t13 = (u32)sub_1CC51C(fr + 8, t12, t11, t10, 0.0f, 0.0f, *G<u32>(fr + 0));
        t14 = (u32)sub_204FEC(r6, t13);
        *G<u32>(fr + 0) = (u32)(s32)(s16)((u32)*G<u16>(r4 + 6) - (r2 + 4));
        t16 = *G<u16>(r4 + 2);
        t17 = (u32)(s32)*G<s16>(r4 + 4);
        t18 = (u32)(s32)*G<s16>(r4);
        t19 = (u32)sub_1CC51C(fr + 8, t18, (u32)(s32)(s16)(t16 + (r2 + 4)), t17, 0.0f, 0.0f, *G<u32>(fr + 0));
        t20 = (u32)sub_204FEC(r6 + 8, t19);
        r5 = r2 + 4;
        r0 = 1;
        r3 = 0;
        r1 = t19;
        r14 = 0;
        r2 = 0;
    }
    return r0;
}

// 0x1cda48: machine-generated draft
// not decompiled yet: sub_1CC51C, sub_1F83FC, sub_1FDF88, sub_204FEC
GFUNC(0x1cda48, u32, sub_1CDA48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1cda68{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)(s32)*G<s16>(r1 + 4);
    r6 = r0;
    r4 = r1;
    r0 = ((t1 < 8) ? 3 : t1);
    if (t1 >= 8) {
        t2 = (u32)sub_1F83FC();
        cnd_1cda68 = (r0 - 8) <= 0x10000;
        r5 = r0 - 8;
        r14 = 0;
        r3 = 0x269ec3;
        r1 = r0 - 8;
        r2 = 0;
        r0 = t2;
        if (!(cnd_1cda68)) {
            t3 = *G<u32>(r0);
            *G<u32>(r0) = (((t3 * 0x343fd) + r3) * 0x343fd) + r3;
            t4 = (((t3 * 0x343fd) + r3) >> 0x10) | ((((((t3 * 0x343fd) + r3) * 0x343fd) + r3) >> 0x10) << 0x10);
            t5 = (u32)sub_1FDF88(t4, r1);
            t6 = xr.r1;
            r2 = t6;
            r5 = 0x343fd;
            r0 = t5;
            r1 = t6;
            r3 = 0;
            r14 = 0;
        } else {
            if (r1 != 0) {
                t7 = *G<u32>(r0);
                *G<u32>(r0) = (t7 * 0x343fd) + r3;
                t8 = (u32)sub_1FDF88(((t7 * 0x343fd) + r3) >> 0x10, r1);
                t9 = xr.r1;
                r2 = t9;
                r0 = t8;
                r1 = t9;
                r3 = 0;
                r14 = 0;
            }
        }
        t10 = (u32)(s32)*G<s16>(r4 + 6);
        *G<u32>(fr + 0) = t10;
        t11 = (u32)(s32)*G<s16>(r4 + 2);
        t12 = (u32)(s32)*G<s16>(r4);
        t13 = (u32)sub_1CC51C(fr + 8, t12, t11, (u32)(s32)(s16)(r2 + 4), 0.0f, 0.0f, *G<u32>(fr + 0));
        t14 = (u32)sub_204FEC(r6, t13);
        t15 = (u32)(s32)*G<s16>(r4 + 6);
        *G<u32>(fr + 0) = t15;
        t16 = *G<u16>(r4 + 4);
        t17 = *G<u16>(r4);
        t18 = (u32)(s32)*G<s16>(r4 + 2);
        t19 = (u32)sub_1CC51C(fr + 8, (u32)(s32)(s16)(t17 + (r2 + 4)), t18, (u32)(s32)(s16)(t16 - (r2 + 4)), 0.0f, 0.0f, *G<u32>(fr + 0));
        t20 = (u32)sub_204FEC(r6 + 8, t19);
        r0 = 1;
        r5 = r2 + 4;
        r3 = 0;
        r1 = t19;
        r14 = 0;
        r2 = 0;
    }
    return r0;
}

// 0x1d7c34: machine-generated draft
// not decompiled yet: sub_129230, sub_129240, sub_2060DC, sub_209FA8, sub_20A2A0
GFUNC(0x1d7c34, u32, sub_1D7C34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x3156ec);
    t2 = *G<u32>(0x2f01a8);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(t1 + 0xc) = t2 - t3;
    r6 = r1;
    r8 = r0;
    r5 = 0x315650;
    r7 = 0x2f01a8;
    r4 = t1;
    r0 = t2;
    r1 = t2 - t3;
    if (r2 == 0) goto L_1d7c84;
    t4 = (u32)sub_209FA8(r0, r8, r6, r3);
    t5 = *G<u32>(r7);
    *G<u32>(r7) = t5 + (r6 & 0xfffffffc);
    r2 = 0;
    r1 = r6 & 0xfffffffc;
    r0 = t5 + (r6 & 0xfffffffc);
    r3 = 0;
    r14 = 0;
L_1d7c80:
    return r0;
L_1d7c84:
    if (*G<u32>(r4 + 0x14) != r1) { t7 = (u32)sub_20A2A0(); }
    t8 = *G<u32>(r4 + 0x14);
    t9 = *G<u32>(r4 + 0xc);
    r0 = t8;
    r1 = t9;
    if (t8 != t9) goto L_1d7c80;
    t10 = *G<u32>(r4 + 0x20);
    t11 = *G<u32>(r4 + 0x18);
    *G<u8>(t11 + (((t10 << 3) - t10) << 2)) = 1;
    *G<u32>((t11 + (((t10 << 3) - t10) << 2)) + 8) = r6;
    *G<u32>((t11 + (((t10 << 3) - t10) << 2)) + 4) = r8;
    t12 = *G<u32>((t11 + (((t10 << 3) - t10) << 2)) + 0xc);
    *G<u32>((t11 + (((t10 << 3) - t10) << 2)) + 0xc) = t12 | 2;
    t13 = (u32)sub_129230(t12 | 2, 0, 0, r3);
    *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
    t15 = *G<u32>(r5 + 0xa0);
    r1 = 0;
    r0 = t15;
    r7 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == r4) {
        t16 = *G<u8>(r5 + 0x12);
        r0 = t16;
        if (t16 != 0) {
            t17 = *G<u8>(r5 + 0x11);
            if (t17 == 0) { *G<u8>(r5 + 0x11) = r7; }
            if (t17 == 0) { t18 = (u32)sub_2060DC(); }
            r0 = ((t17 == 0) ? t18 : t17);
        }
    }
    return sub_129240(r0);
}

// 0x1d8aa0: machine-generated draft
// not decompiled yet: sub_1D7C34, sub_209FA8
GFUNC(0x1d8aa0, u32, sub_1D8AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 sv_1d8b3c_r0{}, sv_1d8b94_r0{}, sv_1d8bf4_r0{}, sv_1d8c48_r0{}, sv_1d8ce0_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1d8cc8{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u8>(0x2ef948);
    r7 = 0x2ef948;
    r1 = t1;
    if (t1 == 0) {
        t3 = *G<u32>((*G<u32>(0x2ef870) + 8) + (r0 << 2));
        t4 = *G<u32>(0x2d1ec8);
        t5 = (u32)sub_209FA8(fr + 0, 0x2d1f0c, 0x48, r3);
        t6 = (((f2u(((float)(t3 >> 0x10) * 0.5f)) & 0x80000000) != 0) ? 0x800000 : (f2u(((float)(t3 >> 0x10) * 0.5f)) & 0x80000000));
        t7 = (((f2u(((float)(t3 >> 0x10) * 0.5f)) & 0x7fffffff) == 0) ? (((f2u(((float)(t3 >> 0x10) * 0.5f)) << 9) >> 9) >> 7) : ((f2u(((float)(t3 >> 0x10) * 0.5f)) << 9) >> 9));
        r1 = t6;
        r2 = t7;
        r0 = f2u(((float)(t3 >> 0x10) * 0.5f)) & 0x7fffffff;
        r6 = t4;
        r4 = (u32)(u16)t3;
        r5 = t3 >> 0x10;
        r3 = (f2u(((float)(t3 >> 0x10) * 0.5f)) << 1) >> 0x18;
        r14 = 0;
        f0 = (float)(t3 >> 0x10) * 0.5f;
        f1 = 0.5f;
        if ((f2u(((float)(t3 >> 0x10) * 0.5f)) & 0x7fffffff) != 0) {
            r0 = r3 - 0x40;
            r2 = r2 >> 7;
            if (((s32)(r3 - 0x40) < 0)) goto L_1d8b48;
            r1 = (((s32)r0 > (s32)0x7f) ? 0x7f0000 : r1);
            if ((s32)r0 > (s32)0x7f) goto L_1d8b48;
        }
        r3 = r0 & 0x7f;
        sv_1d8b3c_r0 = r2 | r1;
        r1 = (r2 | r1) | ((r0 & 0x7f) << 0x10);
        r0 = sv_1d8b3c_r0;
    L_1d8b48:
        *G<u32>(fr + 0) = r1;
        t8 = (((f2u((2.0f / (float)r5)) & 0x80000000) != 0) ? 0x40000000 : (f2u((2.0f / (float)r5)) & 0x80000000));
        f0 = 2.0f / (float)r5;
        f2 = 2.0f;
        f3 = (float)r5;
        r0 = f2u((2.0f / (float)r5)) & 0x7fffffff;
        r1 = t8;
        r3 = (f2u((2.0f / (float)r5)) << 1) >> 0x18;
        r2 = (f2u((2.0f / (float)r5)) << 9) >> 9;
        if ((f2u((2.0f / (float)r5)) & 0x7fffffff) != 0) {
            r0 = r3 - 0x40;
            if (((s32)(r3 - 0x40) < 0)) goto L_1d8ba0;
            r1 = (((s32)r0 > (s32)0x7f) ? 0x3f800000 : r1);
            if ((s32)r0 > (s32)0x7f) goto L_1d8ba0;
        }
        r3 = r0 & 0x7f;
        sv_1d8b94_r0 = r2 | r1;
        r1 = (r2 | r1) | ((r0 & 0x7f) << 0x17);
        r0 = sv_1d8b94_r0;
    L_1d8ba0:
        *G<u32>(fr + 8) = r1 << 1;
        t9 = (((f2u(((float)r4 * f1)) & 0x80000000) != 0) ? 0x800000 : (f2u(((float)r4 * f1)) & 0x80000000));
        t10 = (((f2u(((float)r4 * f1)) & 0x7fffffff) == 0) ? (((f2u(((float)r4 * f1)) << 9) >> 9) >> 7) : ((f2u(((float)r4 * f1)) << 9) >> 9));
        f0 = (float)r4 * f1;
        r0 = f2u(((float)r4 * f1)) & 0x7fffffff;
        r1 = t9;
        r2 = t10;
        r3 = (f2u(((float)r4 * f1)) << 1) >> 0x18;
        if ((f2u(((float)r4 * f1)) & 0x7fffffff) != 0) {
            r0 = r3 - 0x40;
            r2 = r2 >> 7;
            if (((s32)(r3 - 0x40) < 0)) goto L_1d8c00;
            r1 = (((s32)r0 > (s32)0x7f) ? 0x7f0000 : r1);
            if ((s32)r0 > (s32)0x7f) goto L_1d8c00;
        }
        r3 = r0 & 0x7f;
        sv_1d8bf4_r0 = r2 | r1;
        r1 = (r2 | r1) | ((r0 & 0x7f) << 0x10);
        r0 = sv_1d8bf4_r0;
    L_1d8c00:
        *G<u32>(fr + 0xc) = r1;
        t11 = (((f2u((f2 / (float)r4)) & 0x80000000) != 0) ? 0x40000000 : (f2u((f2 / (float)r4)) & 0x80000000));
        f0 = f2 / (float)r4;
        f1 = (float)r4;
        r0 = f2u((f2 / (float)r4)) & 0x7fffffff;
        r1 = t11;
        r3 = (f2u((f2 / (float)r4)) << 1) >> 0x18;
        r2 = (f2u((f2 / (float)r4)) << 9) >> 9;
        if ((f2u((f2 / (float)r4)) & 0x7fffffff) != 0) {
            r0 = r3 - 0x40;
            if (((s32)(r3 - 0x40) < 0)) goto L_1d8c54;
            r1 = (((s32)r0 > (s32)0x7f) ? 0x3f800000 : r1);
            if ((s32)r0 > (s32)0x7f) goto L_1d8c54;
        }
        r3 = r0 & 0x7f;
        sv_1d8c48_r0 = r2 | r1;
        r1 = (r2 | r1) | ((r0 & 0x7f) << 0x17);
        r0 = sv_1d8c48_r0;
    L_1d8c54:
        *G<u32>(fr + 0x10) = r1 << 1;
        *G<u32>(fr + 0x38) = 0xbf0000;
        t12 = lslr(1, (((r6 & 0xff) != 0) ? 0x18 : (((r6 & 0xff) == 0) ? 0x10 : 0xbf0000)));
        *G<u32>(fr + 0x2c) = (r5 - 1) | (0xffff0000 + (r4 << 0x10));
        t13 = (((f2u((0.0f / (float)(s32)(t12 - 1))) & 0x80000000) != 0) ? 0x800000 : (f2u((0.0f / (float)(s32)(t12 - 1))) & 0x80000000));
        t14 = (((f2u((0.0f / (float)(s32)(t12 - 1))) & 0x7fffffff) == 0) ? (((f2u((0.0f / (float)(s32)(t12 - 1))) << 9) >> 9) >> 7) : ((f2u((0.0f / (float)(s32)(t12 - 1))) << 1) >> 0x18));
        r0 = f2u((0.0f / (float)(s32)(t12 - 1))) & 0x7fffffff;
        f1 = 0.0f;
        r3 = (f2u((0.0f / (float)(s32)(t12 - 1))) << 9) >> 9;
        r4 = 1;
        f0 = 0.0f / (float)(s32)(t12 - 1);
        r2 = t14;
        r1 = t13;
        f2 = (float)(s32)(t12 - 1);
        if ((f2u((0.0f / (float)(s32)(t12 - 1))) & 0x7fffffff) != 0) {
            cnd_1d8cc8 = ((s32)(r2 - 0x40) < 0);
            r0 = r2 - 0x40;
            r2 = r3 >> 7;
            if (cnd_1d8cc8) goto L_1d8cec;
            r1 = (((s32)r0 > (s32)0x7f) ? 0x7f0000 : r1);
            if ((s32)r0 > (s32)0x7f) goto L_1d8cec;
        }
        r3 = r0 & 0x7f;
        sv_1d8ce0_r0 = r2 | r1;
        r1 = (r2 | r1) | ((r0 & 0x7f) << 0x10);
        r0 = sv_1d8ce0_r0;
    L_1d8cec:
        *G<u32>(fr + 0x40) = r1;
        t15 = (u32)sub_1D7C34(fr + 0, 0x48, 1, r3);
        t16 = (u32)sub_1D7C34(0x2d1ecc, 0x40, 1, 0);
        *G<u8>(r7) = r4;
        r2 = 0;
        r1 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1e0da0: machine-generated draft
// not decompiled yet: sub_15A84C, sub_15A870, sub_15A8DC, sub_1E6B70
GFUNC(0x1e0da0, u32, sub_1E0DA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    if (r1 == 0) return r0;
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0xc8));
    if (t3 > r1) { *G<u32>(t1 + 0xd0) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xd8) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xc4, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0xd4) = t4;
    t5 = *G<u8>(t4 + 0xc);
    t6 = *G<u8>(t4 + 0xb);
    t7 = *G<u8>(t4 + 0xd);
    t8 = *G<u8>(t4 + 0xe);
    t9 = ((((t6 | (r6 & 0xffffff00)) & 0xffff00ff) | ((t5 << 8) & 0xff00)) & 0xff00ffff) | ((t7 << 0x10) & 0xff0000);
    t10 = *G<u8>(t4 + 0xf);
    t11 = *G<u8>(t4 + 0x11);
    t12 = *G<u8>(t4 + 0x10);
    t13 = *G<u8>(t4 + 0x12);
    t14 = ((((t10 | (r7 & 0xffffff00)) & 0xffff00ff) | ((t12 << 8) & 0xff00)) & 0xff00ffff) | ((t11 << 0x10) & 0xff0000);
    t15 = *G<u32>(t4);
    t17 = (u32)sub_1E6B70(r2, r0, *G<u16>(t4 + 8), t15, f0, f1, 0, 0, f2, f3);
    t18 = *G<u32>(t4 + 4);
    r8 = r0;
    r9 = r2;
    r5 = (t9 & 0xffffff) | (t8 << 0x18);
    r1 = 0;
    r14 = 0;
    r4 = t4;
    r3 = 0;
    r6 = (t14 & 0xffffff) | (t13 << 0x18);
    r0 = t18;
    r2 = 0;
    if ((t18 & 1) != 0) {
        *G<u8>(fr + 0) = r5;
        *G<u8>(fr + 1) = (r5 << 0x10) >> 0x18;
        *G<u8>(fr + 2) = (r5 << 8) >> 0x18;
        *G<u8>(fr + 3) = r5 >> 0x18;
        t19 = (u32)sub_15A84C(r9, r8, fr + 0);
        r0 = t19;
        r1 = 0;
        r3 = r5 >> 0x18;
        r2 = 0;
        r14 = 0;
    }
    t20 = *G<u32>(r4 + 4);
    r0 = t20;
    if ((t20 & 2) != 0) {
        *G<u8>(fr + 0) = r6;
        *G<u8>(fr + 1) = (r6 << 0x10) >> 0x18;
        *G<u8>(fr + 2) = (r6 << 8) >> 0x18;
        *G<u8>(fr + 3) = r6 >> 0x18;
        t21 = (u32)sub_15A870(r9, r8, fr + 0);
        r0 = t21;
        r1 = 0;
        r3 = r6 >> 0x18;
        r2 = 0;
        r14 = 0;
    }
    t22 = *G<u8>(r4 + 0xa);
    r2 = t22;
    if (t22 != 0xff) {
        return sub_15A8DC(r9, r8, r2);
    }
    return r0;
}

// 0x1e2e54: machine-generated draft
// not decompiled yet: sub_1FD030, sub_248C64, sub_249090
GFUNC(0x1e2e54, u32, sub_1E2E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t17{}, t2{}, t21{}, t22{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_1e2f0ca{}, fl_1e2f0cb{};
    t1 = *G<u32>(r0 + 0x20);
    t2 = *G<u32>(r0 + 0x24);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    r1 = t2;
    if (t2 != t1) {
        t3 = *G<u32>(r4 + 0x14);
        r2 = t3;
        r1 = 2 & ~t3;
        r7 = 1;
        if ((2 & ~t3) != 0) {
            t4 = *G<u32>(r0 + 0x20);
            t6 = *G<u32>(*G<u32>(r4 + 8) + 8);
            if (t6 == t4) { *G<u8>(r4 + 0x13) = ((t6 == t4) ? 0 : r1); }
            r5 = t4;
            r0 = t6;
            r1 = ((t6 == t4) ? 0 : r1);
            if (t6 != t4) {
                if (r0 != 0) {
                    t7 = *G<u32>(r0 + 0x10);
                    r0 = t7;
                    if ((s32)t7 >= (s32)0) {
                        t8 = *G<u32>(r5 + 0x10);
                        r0 = t8;
                        if ((s32)t8 < (s32)0) {
                            *G<u8>(r4 + 0x12) = r7;
                            t9 = (u32)sub_1FD030(r4 + 0x100, 0x1015);
                            t10 = xr.r1;
                            *G<u8>(r4 + 0xec) = r7;
                            *G<u8>(r4 + 0xe9) = r7;
                            *G<u8>(r4 + 0xe8) = r7;
                            *G<u8>(r4 + 0xea) = r7;
                            *G<u8>(r4 + 0xeb) = r7;
                            r1 = t10;
                            r0 = t9;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
                t12 = (u32)sub_249090(*G<u32>(r4 + 8), r5);
                *G<u8>(r4 + 0x13) = r7;
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t13 = (u32)sub_248C64(r4, 0, 0, r3);
        t14 = *G<u32>(r4 + 0x14);
        r0 = r6;
        r1 = r4;
        r2 = r7 & ~t14;
        r3 = 0;
        r14 = 0;
        if ((r7 & ~t14) != 0) {
            fl_1e2f0ca = r0;
            fl_1e2f0cb = 0;
            if (r0 == 0) {
                t17 = *G<u32>(*G<u32>(*G<u32>(r1 + 0x20) + 0x1c) + 0x1ec);
                r0 = t17;
            }
            t21 = vcall(r0, 3, r1, *G<u32>(r1 + 0x20));
            r2 = 0;
            r3 = 0;
            r0 = t21;
            r1 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0xec) = 0;
        *G<u8>(r4 + 0xe9) = 0;
        *G<u8>(r4 + 0xe8) = 0;
        *G<u8>(r4 + 0xea) = 0;
        *G<u8>(r4 + 0xeb) = 0;
        t22 = *G<u32>(r4 + 0x20);
        *G<u32>(r4 + 0x24) = t22;
        r1 = 0;
        r0 = t22;
    }
    return r0;
}

// 0x1e793c: machine-generated draft
GFUNC(0x1e793c, u32, sub_1E793C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    switch (r1) {
        case 0: goto L_1e79a8;
        case 1: goto L_1e79b4;
        case 2: goto L_1e79c4;
        case 3: goto L_1e79d0;
        case 4: goto L_1e79dc;
        case 5: goto L_1e79e8;
        case 6: goto L_1e79f4;
        case 7: goto L_1e79fc;
        case 8: goto L_1e7a04;
        case 9: goto L_1e7a14;
        case 10: goto L_1e7a1c;
        case 11: goto L_1e7a28;
        case 12: goto L_1e7a34;
        case 13: goto L_1e7a40;
        case 14: goto L_1e7a4c;
        case 15: goto L_1e7aa4;
        case 16: goto L_1e7a54;
        case 17: goto L_1e7a5c;
        case 18: goto L_1e7a6c;
        case 19: goto L_1e7a74;
        case 20: goto L_1e7aa4;
        case 21: goto L_1e7a80;
        case 22: goto L_1e7a8c;
        case 23: goto L_1e7a98;
    }
    goto L_1e7aa4;
L_1e79a8:
    return (u32)(u16)*G<u32>(r0);
L_1e79b4:
    return (*G<u32>(r0) << 0xa) >> 0x1a;
L_1e79c4:
    r0 = *G<u32>(r0) << 5;
    goto L_1e79d4;
L_1e79d0:
    r0 = *G<u32>(r0);
L_1e79d4:
    return r0 >> 0x1b;
L_1e79dc:
    return *G<u32>(r0 + 4) & 0x1f;
L_1e79e8:
    r0 = *G<u32>(r0 + 4) << 0x15;
    goto L_1e7a0c;
L_1e79f4:
    r0 = *G<u32>(r0 + 4);
    goto L_1e7a38;
L_1e79fc:
    r0 = *G<u32>(r0 + 4);
    goto L_1e7a44;
L_1e7a04:
    r0 = *G<u32>(r0 + 4) << 5;
L_1e7a0c:
    return r0 >> 0x1a;
L_1e7a14:
    r0 = *G<u32>(r0 + 4);
    goto L_1e79d4;
L_1e7a1c:
    return *G<u32>(r0 + 8) & 0x3f;
L_1e7a28:
    r0 = *G<u32>(r0 + 8) << 0x15;
    goto L_1e79d4;
L_1e7a34:
    r0 = *G<u32>(r0 + 8);
L_1e7a38:
    r0 = r0 << 0x10;
    goto L_1e79d4;
L_1e7a40:
    r0 = *G<u32>(r0 + 8);
L_1e7a44:
    r0 = r0 << 0xb;
    goto L_1e79d4;
L_1e7a4c:
    r0 = *G<u32>(r0 + 8);
    goto L_1e7a78;
L_1e7a54:
    r0 = *G<u32>(r0 + 0xc);
    goto L_1e7a84;
L_1e7a5c:
    r0 = *G<u32>(r0 + 0xc);
    goto L_1e7a90;
L_1e7a64:
    return r0 >> 0x19;
L_1e7a6c:
    r0 = *G<u32>(r0 + 0xc);
    goto L_1e7a9c;
L_1e7a74:
    r0 = *G<u32>(r0 + 0xc);
L_1e7a78:
    r0 = r0 << 4;
    goto L_1e7a64;
L_1e7a80:
    r0 = *G<u32>(r0 + 0x10);
L_1e7a84:
    return r0 & 0x7f;
L_1e7a8c:
    r0 = *G<u32>(r0 + 0x10);
L_1e7a90:
    r0 = r0 << 0x12;
    goto L_1e7a64;
L_1e7a98:
    r0 = *G<u32>(r0 + 0x10);
L_1e7a9c:
    r0 = r0 << 0xb;
    goto L_1e7a64;
L_1e7aa4:
    return 0;
}

// 0x1e7d44: machine-generated draft
// not decompiled yet: sub_1F842C, sub_1F8490, sub_1F8504
GFUNC(0x1e7d44, u32, sub_1E7D44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_1F8504(r0);
    t3 = (u32)sub_1F8490(*G<u32>(0x2ef998), r1, 0, 0);
    return sub_1F842C(r0, t3);
}

// 0x1e7fcc: machine-generated draft
GFUNC(0x1e7fcc, u32, sub_1E7FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_1e7fcc{}, cnd_1e80c8{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x10));
    if (t2 > r1) { *G<u32>(r0 + 0x18) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x20) = 1; }
    t3 = (u32)HAND(Cursor_ElementAddr(r0 + 0xc, ((t2 <= r1) ? 0xffffffff : r1)));
    *G<u32>(r0 + 0x1c) = t3;
    t4 = *G<u16>(t3 + 4);
    cnd_1e7fcc = r2 >= t4;
    r4 = r0 + 0xc;
    r5 = 1;
    r9 = r1;
    r10 = r0;
    r11 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    if (!(cnd_1e7fcc)) {
        t6 = *G<u32>(*G<u32>(r10 + 0x10));
        if (r9 < t6) { *G<u32>(r10 + 0x18) = r9; }
        if (r9 < t6) { *G<u8>(r10 + 0x20) = r5; }
        t7 = (u32)HAND(Cursor_ElementAddr(r10 + 0xc, ((r9 >= t6) ? 0xffffffff : r9)));
        *G<u32>(r10 + 0x1c) = t7;
        *G<u32>(fr + 0) = *G<u32>(t7);
        t10 = *G<u32>(*G<u32>(r10 + 0x10));
        if (t10 > r9) { *G<u32>(r10 + 0x18) = r9; }
        if (t10 > r9) { *G<u8>(r10 + 0x20) = r5; }
        t11 = (u32)HAND(Cursor_ElementAddr(r10 + 0xc, ((t10 <= r9) ? 0xffffffff : r9)));
        *G<u32>(r10 + 0x1c) = t11;
        t12 = *G<u8>(t11 + 6);
        t14 = *G<u32>(*G<u32>(r10 + 0x10));
        if (t14 > r9) { *G<u32>(r10 + 0x18) = r9; }
        if (t14 > r9) { *G<u8>(r10 + 0x20) = r5; }
        t15 = (u32)HAND(Cursor_ElementAddr(r10 + 0xc, ((t14 <= r9) ? 0xffffffff : r9)));
        *G<u32>(r10 + 0x1c) = t15;
        t16 = *G<u8>(t15 + 7);
        t17 = *G<u32>(fr + 0);
        r0 = t17;
        r4 = 0;
        r1 = (t12 >> 2) * t16;
        r2 = 0;
        r14 = 0;
        r7 = t12 >> 2;
        r6 = t16;
        r5 = (((t12 >> 2) * t16) * r11) + t17;
        if (t16 > 0) {
        L_1e80c8:
            HAND(BitTable_Write(r10, r9, *G<u16>(r8 + (r4 << 1)), r5));
            cnd_1e80c8 = r6 > (r4 + 1);
            r0 = 0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = r4 + 1;
            r5 = r5 + r7;
            if (cnd_1e80c8) goto L_1e80c8;
        }
    }
    return r0;
}

// 0x1e811c: machine-generated draft
EXTRA_RESULTS(0x1e811c, 2)
GFUNC(0x1e811c, u32, sub_1E811C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    return ((r1 != (u32)(u16)t2) ? 0 : ((r1 == (u32)(u16)t2) ? 1 : (u32)(u16)t2));
}

// 0x1e8188: machine-generated draft
GFUNC(0x1e8188, u32, sub_1E8188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_1e8188{}, cnd_1e8284{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x10));
    if (t2 > r1) { *G<u32>(r0 + 0x18) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x20) = 1; }
    t3 = (u32)HAND(Cursor_ElementAddr(r0 + 0xc, ((t2 <= r1) ? 0xffffffff : r1)));
    *G<u32>(r0 + 0x1c) = t3;
    t4 = *G<u16>(t3 + 4);
    cnd_1e8188 = r2 >= t4;
    r4 = r0 + 0xc;
    r5 = 1;
    r9 = r1;
    r10 = r0;
    r11 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    if (!(cnd_1e8188)) {
        t6 = *G<u32>(*G<u32>(r10 + 0x10));
        if (r9 < t6) { *G<u32>(r10 + 0x18) = r9; }
        if (r9 < t6) { *G<u8>(r10 + 0x20) = r5; }
        t7 = (u32)HAND(Cursor_ElementAddr(r10 + 0xc, ((r9 >= t6) ? 0xffffffff : r9)));
        *G<u32>(r10 + 0x1c) = t7;
        *G<u32>(fr + 0) = *G<u32>(t7);
        t10 = *G<u32>(*G<u32>(r10 + 0x10));
        if (t10 > r9) { *G<u32>(r10 + 0x18) = r9; }
        if (t10 > r9) { *G<u8>(r10 + 0x20) = r5; }
        t11 = (u32)HAND(Cursor_ElementAddr(r10 + 0xc, ((t10 <= r9) ? 0xffffffff : r9)));
        *G<u32>(r10 + 0x1c) = t11;
        t12 = *G<u8>(t11 + 6);
        t14 = *G<u32>(*G<u32>(r10 + 0x10));
        if (t14 > r9) { *G<u32>(r10 + 0x18) = r9; }
        if (t14 > r9) { *G<u8>(r10 + 0x20) = r5; }
        t15 = (u32)HAND(Cursor_ElementAddr(r10 + 0xc, ((t14 <= r9) ? 0xffffffff : r9)));
        *G<u32>(r10 + 0x1c) = t15;
        t16 = *G<u8>(t15 + 7);
        t17 = *G<u32>(fr + 0);
        r0 = t17;
        r4 = 0;
        r1 = (t12 >> 2) * t16;
        r2 = 0;
        r14 = 0;
        r7 = t12 >> 2;
        r6 = t16;
        r5 = (((t12 >> 2) * t16) * r11) + t17;
        if (t16 > 0) {
        L_1e8284:
            t18 = (u32)HAND(BitTable_Read(r10, r9, r5));
            *G<u16>(r8 + (r4 << 1)) = t18;
            cnd_1e8284 = r6 > (r4 + 1);
            r2 = 0;
            r1 = r8 + (r4 << 1);
            r0 = t18;
            r3 = 0;
            r14 = 0;
            r5 = r5 + r7;
            r4 = r4 + 1;
            if (cnd_1e8284) goto L_1e8284;
        }
    }
    return r0;
}

// 0x1e96a8: machine-generated draft
// not decompiled yet: sub_1E60EC, sub_1E6114, sub_1E61E8, sub_1E61F8, sub_1E6208, sub_1E6574, sub_1E65D8, sub_1E6CBC, sub_20DCD8
GFUNC(0x1e96a8, u32, sub_1E96A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1e96a8{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    cnd_1e96a8 = r0 == 0;
    r4 = ((r0 == 0) ? 1 : r0);
    r5 = r1;
    r8 = 0x2ef830;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 1;
    r7 = 2;
    r0 = t2;
    r1 = 0;
    if (cnd_1e96a8) goto L_1e9734;
    *G<u32>(fr + 0xc) = 8;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 8) = r7;
    t3 = (u32)sub_1E6208(0x18, 7, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t3;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = 0x2ef758;
L_1e9704:
    t4 = (u32)sub_1E61F8();
    r0 = t4;
    r14 = 0;
    if (t4 == 0) goto L_1e97b4;
    t5 = (u32)sub_1E61E8();
    t6 = (u32)sub_1E6114(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t6;
    r14 = 0;
    r4 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t5 == 0) goto L_1e9814;
L_1e9734:
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = 0;
    t7 = (u32)sub_1E6208(0x16, 5, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t9 = (u32)sub_1E60EC(*G<u32>(0x2ef564), 0, 0x1000, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1E6114(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r9;
    r10 = 0;
    r6 = t9;
    r3 = 0;
    r2 = 0;
    r1 = 2;
    r0 = t10;
    r14 = 0;
    if (t9 == 0) goto L_1e97d4;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r10;
    t11 = (u32)sub_1E6208(0x17, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r6 = fr + 8;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e97e4;
L_1e97b4:
    t13 = (u32)sub_1E6CBC(*G<u32>(r8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t15 = (u32)sub_20DCD8(*G<u32>(r4));
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e9704;
L_1e97d4:
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r10;
    t17 = (u32)sub_1E6208(0x1e, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r6 = fr + 8;
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1e97e4:
    if (r5 != 0) {
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0xc) = r10;
        t18 = (u32)sub_1E6208(0x1a, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r4 = t18;
        r2 = 0;
        r1 = 0;
        r0 = t18;
        r14 = 0;
    }
L_1e9814:
    HAND(Object_ClearA50(*G<u32>(r8)));
    t21 = (u32)sub_1E6574(*G<u32>(r8));
    return r4;
}

// 0x1eb1bc: machine-generated draft
// not decompiled yet: sub_24219C, sub_242224
GFUNC(0x1eb1bc, u32, sub_1EB1BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t7{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 0) = 0x2e12fc;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x50) = 0x67452301;
    *G<u32>(fr + 0x54) = 0xefcdab89;
    *G<u32>(fr + 0x58) = 0x98badcfe;
    *G<u32>(fr + 0x5c) = 0x10325476;
    *G<u32>(fr + 0x60) = 0xc3d2e1f0;
    t1 = (u32)sub_242224(fr + 0, r1, r2, 0x67452301, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_24219C(fr + 0, 0, 0, 0, 0.0f);
    *G<u32>(r0) = bswap32(*G<u32>(fr + 0x50));
    *G<u32>(r0 + 4) = bswap32(*G<u32>(fr + 0x54));
    *G<u32>(r0 + 8) = bswap32(*G<u32>(fr + 0x58));
    *G<u32>(r0 + 0xc) = bswap32(*G<u32>(fr + 0x5c));
    t7 = *G<u32>(fr + 0x60);
    *G<u32>(r0 + 0x10) = bswap32(t7);
    return bswap32(t7);
}

// 0x1eb260: machine-generated draft
// not decompiled yet: sub_1FF3A4, sub_20BDE8
GFUNC(0x1eb260, u32, sub_1EB260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{};
    u32 t18{}, t19{}, t20{}, t21{}, t7{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t3{}, t5{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<float>(r0 + 0x28);
    *G<float>(fr + 0xc) = t1 - *G<float>(r0 + 0x1c);
    t3 = *G<float>(r0 + 0x2c);
    *G<float>(fr + 0x10) = t3 - *G<float>(r0 + 0x20);
    t5 = *G<float>(r0 + 0x30);
    *G<float>(fr + 0x14) = t5 - *G<float>(r0 + 0x24);
    t7 = (u32)sub_1FF3A4(fr + 0xc);
    t8 = *G<float>(r0 + 0x34);
    t9 = *G<float>(fr + 0xc);
    t10 = *G<float>(r0 + 0x38);
    t11 = *G<float>(fr + 0x10);
    t12 = *G<float>(r0 + 0x3c);
    t13 = *G<float>(fr + 0x14);
    *G<float>(fr + 0) = t8 - (((t8 * t9) + t10 * t11) + t12 * t13) * t9;
    *G<float>(fr + 4) = t10 - (((t8 * t9) + t10 * t11) + t12 * t13) * t11;
    *G<float>(fr + 8) = t12 - (((t8 * t9) + t10 * t11) + t12 * t13) * t13;
    r4 = r0;
    f0 = t8 - (((t8 * t9) + t10 * t11) + t12 * t13) * t9;
    f1 = t10 - (((t8 * t9) + t10 * t11) + t12 * t13) * t11;
    r1 = f2u((t8 - (((t8 * t9) + t10 * t11) + t12 * t13) * t9));
    r2 = fr + 0;
    r14 = 0;
    f2 = t12 - (((t8 * t9) + t10 * t11) + t12 * t13) * t13;
    f3 = ((t8 * t9) + t10 * t11) + t12 * t13;
    f4 = t9;
    f5 = t13;
    f6 = t11;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = 0x3727c5ac;
    if ((s32)f2u((t8 - (((t8 * t9) + t10 * t11) + t12 * t13) * t9)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r1 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            r3 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r0) {
                r3 = f2u(f1);
                if (f2u(f1) < r1) {
                    r3 = f2u(f2);
                    if ((s32)f2u(f2) < (s32)r0) {
                        r0 = f2u(f2);
                        if (f2u(f2) < r1) goto L_1eb378;
                    }
                }
            }
        }
    }
    t14 = subf_203950(r2);
    *G<float>(fr + 0) = *G<float>(fr + 0) * (f17 / (!(t14 <= f16) ? sqrtf(t14) : f16));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (f17 / (!(t14 <= f16) ? sqrtf(t14) : f16));
    t17 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t17 * (f17 / (!(t14 <= f16) ? sqrtf(t14) : f16));
    r0 = 0;
    r14 = 0;
    f0 = t17 * (f17 / (!(t14 <= f16) ? sqrtf(t14) : f16));
    f1 = t17;
    f16 = (!(t14 <= f16) ? sqrtf(t14) : f16);
    goto L_1eb3bc;
L_1eb378:
    t18 = !(fabsf(f6) > fabsf(f5)) || (!(fabsf(f6) > fabsf(f5)) || !(fabsf(f6) > fabsf(f4)));
    if (t18 != 0) { *G<float>(fr + 0) = f16; }
    if (t18 != 0) { *G<float>(fr + 4) = f17; }
    t19 = !(fabsf(f6) > fabsf(f5)) || (!(fabsf(f6) > fabsf(f5)) || !(fabsf(f6) > fabsf(f4)));
    if (t19 != 0) { *G<float>(fr + 8) = f16; }
    t20 = !(fabsf(f6) > fabsf(f5)) || (!(fabsf(f6) > fabsf(f5)) || !(fabsf(f6) > fabsf(f4)));
    f0 = fabsf(f6);
    f2 = fabsf(f5);
    f1 = fabsf(f4);
    if (t20 == 0) {
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = ((f5 > f16) ? -1.0f : f17);
        r0 = fr + 4;
        f0 = f16;
        f17 = ((f5 > f16) ? -1.0f : f17);
    }
L_1eb3bc:
    t21 = (u32)sub_20BDE8(r4 + 0x34, fr + 0);
    return t21;
}

// 0x1ec498: machine-generated draft
// not decompiled yet: sub_1C3A48, sub_1E2DAC, sub_2550F4, sub_256C7C, sub_257194, sub_2572C8, sub_25750C
GFUNC(0x1ec498, u32, sub_1EC498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{};
    bool cnd_1ec4f4{}, cnd_1ec55c{}, cnd_1ec5c4{}, cnd_1ec62c{}, cnd_1ec694{}, cnd_1ec6fc{}, cnd_1ec764{}, cnd_1ec7cc{}, cnd_1ec834{}, cnd_1ec89c{}, cnd_1ec904{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x2c);
    r5 = r0;
    r4 = 0;
    r9 = r2;
    r10 = r1;
    r8 = 0;
    r6 = 0;
    r7 = t2;
    r0 = t1;
    if ((s32)t2 > (s32)0) {
    L_1ec4c4:
        t3 = *G<u32>(r5);
        t4 = *G<u32>(t3 + 0x30);
        t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((t3 + 0x30) + t4) : (t3 + 0x30)));
        r0 = t5;
        r1 = t4;
        if (t5 != 0) {
            t6 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t7 = ((t6 != 0) ? (((t6 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t7;
            r1 = t6;
        }
        *G<u32>(fr + 0) = r0;
        t8 = (u32)sub_2550F4(fr + 0, 0, r9, r3, f0, f1);
        cnd_1ec4f4 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t8;
        if (cnd_1ec4f4) goto L_1ec4c4;
    }
    t9 = *G<u32>(r5);
    t10 = *G<u32>(t9 + 0x4c);
    r0 = t9;
    r6 = 0;
    r7 = t10;
    if ((s32)t10 > (s32)0) {
    L_1ec52c:
        t11 = *G<u32>(r5);
        t12 = *G<u32>(t11 + 0x50);
        t13 = ((t12 == 0) ? r8 : ((t12 != 0) ? ((t11 + 0x50) + t12) : (t11 + 0x50)));
        r0 = t13;
        r1 = t12;
        if (t13 != 0) {
            t14 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t15 = ((t14 != 0) ? (((t14 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t14) : ((t14 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t15;
            r1 = t14;
        }
        *G<u32>(fr + 0) = r0;
        t16 = (u32)sub_257194(fr + 0, 0, r9, 0, f0, f1);
        cnd_1ec55c = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t16;
        if (cnd_1ec55c) goto L_1ec52c;
    }
    t17 = *G<u32>(r5);
    t18 = *G<u32>(t17 + 0x54);
    r0 = t17;
    r6 = 0;
    r7 = t18;
    if ((s32)t18 > (s32)0) {
    L_1ec594:
        t19 = *G<u32>(r5);
        t20 = *G<u32>(t19 + 0x58);
        t21 = ((t20 == 0) ? r8 : ((t20 != 0) ? ((t19 + 0x58) + t20) : (t19 + 0x58)));
        r0 = t21;
        r1 = t20;
        if (t21 != 0) {
            t22 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t23 = ((t22 != 0) ? (((t22 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t22) : ((t22 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t23;
            r1 = t22;
        }
        *G<u32>(fr + 0) = r0;
        t24 = (u32)sub_256C7C(fr + 0, 0, r9, 0, f0, f1);
        cnd_1ec5c4 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t24;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t24;
        if (cnd_1ec5c4) goto L_1ec594;
    }
    t25 = *G<u32>(r5);
    t26 = *G<u32>(t25 + 0x3c);
    r0 = t25;
    r6 = 0;
    r7 = t26;
    if ((s32)t26 > (s32)0) {
    L_1ec5fc:
        t27 = *G<u32>(r5);
        t28 = *G<u32>(t27 + 0x40);
        t29 = ((t28 == 0) ? r8 : ((t28 != 0) ? ((t27 + 0x40) + t28) : (t27 + 0x40)));
        r0 = t29;
        r1 = t28;
        if (t29 != 0) {
            t30 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t31 = ((t30 != 0) ? (((t30 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t30) : ((t30 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t31;
            r1 = t30;
        }
        *G<u32>(fr + 0) = r0;
        t32 = (u32)sub_25750C(fr + 0, r10, 0, 0, f0, f1);
        cnd_1ec62c = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t32;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t32;
        if (cnd_1ec62c) goto L_1ec5fc;
    }
    t33 = *G<u32>(r5);
    t34 = *G<u32>(t33 + 0x24);
    r0 = t33;
    r6 = 0;
    r7 = t34;
    if ((s32)t34 > (s32)0) {
    L_1ec664:
        t35 = *G<u32>(r5);
        t36 = *G<u32>(t35 + 0x28);
        t37 = ((t36 == 0) ? r8 : ((t36 != 0) ? ((t35 + 0x28) + t36) : (t35 + 0x28)));
        r0 = t37;
        r1 = t36;
        if (t37 != 0) {
            t38 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t39 = ((t38 != 0) ? (((t38 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t38) : ((t38 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t39;
            r1 = t38;
        }
        *G<u32>(fr + 0) = r0;
        t40 = (u32)sub_1E2DAC(fr + 0, 0, 0, r3, f0, f1);
        cnd_1ec694 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t40;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t40;
        if (cnd_1ec694) goto L_1ec664;
    }
    t41 = *G<u32>(r5);
    t42 = *G<u32>(t41 + 0x64);
    r0 = t41;
    r6 = 0;
    r7 = t42;
    if ((s32)t42 > (s32)0) {
    L_1ec6cc:
        t43 = *G<u32>(r5);
        t44 = *G<u32>(t43 + 0x68);
        t45 = ((t44 == 0) ? r8 : ((t44 != 0) ? ((t43 + 0x68) + t44) : (t43 + 0x68)));
        r0 = t45;
        r1 = t44;
        if (t45 != 0) {
            t46 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t47 = ((t46 != 0) ? (((t46 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t46) : ((t46 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t47;
            r1 = t46;
        }
        *G<u32>(fr + 0) = r0;
        t48 = (u32)sub_1C3A48(fr + 0, r10, r9);
        cnd_1ec6fc = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t48;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t48;
        if (cnd_1ec6fc) goto L_1ec6cc;
    }
    t49 = *G<u32>(r5);
    t50 = *G<u32>(t49 + 0x6c);
    r0 = t49;
    r6 = 0;
    r7 = t50;
    if ((s32)t50 > (s32)0) {
    L_1ec734:
        t51 = *G<u32>(r5);
        t52 = *G<u32>(t51 + 0x70);
        t53 = ((t52 == 0) ? r8 : ((t52 != 0) ? ((t51 + 0x70) + t52) : (t51 + 0x70)));
        r0 = t53;
        r1 = t52;
        if (t53 != 0) {
            t54 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t55 = ((t54 != 0) ? (((t54 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t54) : ((t54 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t55;
            r1 = t54;
        }
        *G<u32>(fr + 0) = r0;
        t56 = (u32)sub_1C3A48(fr + 0, r10, r9);
        cnd_1ec764 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t56;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t56;
        if (cnd_1ec764) goto L_1ec734;
    }
    t57 = *G<u32>(r5);
    t58 = *G<u32>(t57 + 0x74);
    r0 = t57;
    r6 = 0;
    r7 = t58;
    if ((s32)t58 > (s32)0) {
    L_1ec79c:
        t59 = *G<u32>(r5);
        t60 = *G<u32>(t59 + 0x78);
        t61 = ((t60 == 0) ? r8 : ((t60 != 0) ? ((t59 + 0x78) + t60) : (t59 + 0x78)));
        r0 = t61;
        r1 = t60;
        if (t61 != 0) {
            t62 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t63 = ((t62 != 0) ? (((t62 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t62) : ((t62 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t63;
            r1 = t62;
        }
        *G<u32>(fr + 0) = r0;
        t64 = (u32)sub_1C3A48(fr + 0, r10, r9);
        cnd_1ec7cc = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t64;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t64;
        if (cnd_1ec7cc) goto L_1ec79c;
    }
    t65 = *G<u32>(r5);
    t66 = *G<u32>(t65 + 0x7c);
    r0 = t65;
    r6 = 0;
    r7 = t66;
    if ((s32)t66 > (s32)0) {
    L_1ec804:
        t67 = *G<u32>(r5);
        t68 = *G<u32>(t67 + 0x80);
        t69 = ((t68 == 0) ? r8 : ((t68 != 0) ? ((t67 + 0x80) + t68) : (t67 + 0x80)));
        r0 = t69;
        r1 = t68;
        if (t69 != 0) {
            t70 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t71 = ((t70 != 0) ? (((t70 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t70) : ((t70 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t71;
            r1 = t70;
        }
        *G<u32>(fr + 0) = r0;
        t72 = (u32)sub_1C3A48(fr + 0, r10, r9);
        cnd_1ec834 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t72;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t72;
        if (cnd_1ec834) goto L_1ec804;
    }
    t73 = *G<u32>(r5);
    t74 = *G<u32>(t73 + 0x84);
    r0 = t73;
    r6 = 0;
    r7 = t74;
    if ((s32)t74 > (s32)0) {
    L_1ec86c:
        t75 = *G<u32>(r5);
        t76 = *G<u32>(t75 + 0x88);
        t77 = ((t76 == 0) ? r8 : ((t76 != 0) ? ((t75 + 0x88) + t76) : (t75 + 0x88)));
        r0 = t77;
        r1 = t76;
        if (t77 != 0) {
            t78 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t79 = ((t78 != 0) ? (((t78 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t78) : ((t78 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t79;
            r1 = t78;
        }
        *G<u32>(fr + 0) = r0;
        t80 = (u32)sub_1C3A48(fr + 0, r10, r9);
        cnd_1ec89c = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t80;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t80;
        if (cnd_1ec89c) goto L_1ec86c;
    }
    t81 = *G<u32>(r5);
    t82 = *G<u32>(t81 + 0x1c);
    r0 = t81;
    r6 = 0;
    r7 = t82;
    if ((s32)t82 > (s32)0) {
    L_1ec8d4:
        t83 = *G<u32>(r5);
        t84 = *G<u32>(t83 + 0x20);
        t85 = ((t84 == 0) ? r8 : ((t84 != 0) ? ((t83 + 0x20) + t84) : (t83 + 0x20)));
        r0 = t85;
        r1 = t84;
        if (t85 != 0) {
            t86 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t87 = ((t86 != 0) ? (((t86 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t86) : ((t86 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r0 = t87;
            r1 = t86;
        }
        *G<u32>(fr + 0) = r0;
        t88 = (u32)sub_2572C8(fr + 0, r10, r9, 0, f0, f1);
        cnd_1ec904 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t88;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        r4 = r4 | t88;
        if (cnd_1ec904) goto L_1ec8d4;
    }
    return r4;
}

// 0x1edac4: machine-generated draft
// not decompiled yet: sub_161F7C
GFUNC(0x1edac4, u32, sub_1EDAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t19{}, t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = 0x2fda88;
    r5 = r1;
    if ((s32)r0 >= (s32)0) {
        t2 = *G<u32>(*G<u32>(r4 + 4));
        r1 = t2;
        if (t2 > r0) goto L_1edaf4;
    }
    r0 = 0xffffffff;
    goto L_1edb00;
L_1edaf4:
    *G<u32>(r4 + 0xc) = r0;
    *G<u8>(r4 + 0x14) = 1;
    r1 = 1;
L_1edb00:
    t3 = (u32)HAND(Cursor_ElementAddr(r4, r0));
    *G<u32>(r4 + 0x10) = t3;
    *G<u16>(fr + 0) = *G<u32>(t3) - 0x8b4;
    *G<u8>(fr + 2) = *G<u16>(t3 + 4);
    *G<u8>(fr + 3) = (u32)*G<u8>(t3 + 6) - 1;
    *G<u8>(fr + 4) = *G<u8>(*G<u8>(t3 + 7) + 0x2d0185);
    *G<u8>(fr + 5) = (u32)*G<u8>(t3 + 9) - 1;
    *G<u8>(fr + 6) = (u32)*G<u8>(t3 + 0xa) - 1;
    *G<u8>(fr + 7) = (u32)*G<u8>(t3 + 0xb) - 1;
    *G<u8>(fr + 8) = (u32)*G<u8>(t3 + 0xc) - 1;
    *G<u8>(fr + 9) = (u32)*G<u8>(t3 + 0xd) - 1;
    *G<u8>(fr + 0xa) = (u32)*G<u8>(t3 + 0xe) - 1;
    *G<u8>(fr + 0xb) = (u32)*G<u8>(t3 + 0xf) - 1;
    *G<u8>(fr + 0xc) = (u32)*G<u8>(t3 + 8) - 1;
    *G<u8>(fr + 0xd) = (u32)*G<u8>(t3 + 0x10) - 1;
    *G<u8>(fr + 0xe) = (u32)*G<u8>(t3 + 0x11) - 1;
    t19 = (u32)sub_161F7C(fr + 0, r5);
    return t19;
}

// 0x1f0888: machine-generated draft
// not decompiled yet: sub_1F83FC, sub_1FDF88
GFUNC(0x1f0888, u32, sub_1F0888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1f0888{};
    t1 = (u32)sub_1F83FC();
    cnd_1f0888 = r0 <= 0x10000;
    r4 = r0;
    r14 = 0;
    r2 = 0x269ec3;
    r1 = r0;
    r0 = t1;
    if (!(cnd_1f0888)) {
        t2 = *G<u32>(r0);
        *G<u32>(r0) = (((t2 * 0x343fd) + r2) * 0x343fd) + r2;
        t3 = (((t2 * 0x343fd) + r2) >> 0x10) | ((((((t2 * 0x343fd) + r2) * 0x343fd) + r2) >> 0x10) << 0x10);
        r3 = (t2 * 0x343fd) + r2;
        r12 = ((t2 * 0x343fd) + r2) >> 0x10;
        r4 = 0x343fd;
        r0 = t3;
        r2 = (((t2 * 0x343fd) + r2) * 0x343fd) + r2;
    } else {
        if (r1 == 0) goto L_1f08f8;
        t4 = *G<u32>(r0);
        *G<u32>(r0) = (t4 * 0x343fd) + r2;
        r3 = t4;
        r12 = 0x343fd;
        r0 = ((t4 * 0x343fd) + r2) >> 0x10;
        r2 = (t4 * 0x343fd) + r2;
    }
    t5 = (u32)sub_1FDF88(r0, r1);
    t6 = xr.r1;
    r0 = ((t6 != 0) ? 0 : t5);
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) goto L_1f08fc;
L_1f08f8:
    r0 = 1;
L_1f08fc:
    return r0;
}

// 0x1f1130: machine-generated draft
// not decompiled yet: sub_1F83FC, sub_1FDF88
GFUNC(0x1f1130, u32, sub_1F1130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1F83FC();
    t2 = *G<u32>(t1);
    *G<u32>(t1) = (t2 * 0x343fd) + 0x269ec3;
    t3 = (u32)sub_1FDF88(((t2 * 0x343fd) + 0x269ec3) >> 0x10, 0x64);
    t4 = xr.r1;
    t5 = ((r0 < (t4 + 1)) ? 0 : ((r0 >= (t4 + 1)) ? 1 : (t4 + 1)));
    return t5;
}

// 0x1f2160: machine-generated draft
// not decompiled yet: sub_161070, sub_1B5BA0, sub_1E7FCC, sub_1E874C, sub_1E87A4, sub_1F83FC, sub_1FDF88, sub_23B23C, sub_29F780, sub_2A36C4
GFUNC(0x1f2160, u32, sub_1F2160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_1f2438_r7{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t25{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t52{}, t54{}, t55{}, t56{}, t59{}, t6{}, t61{}, t65{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t75{}, t76{}, t78{}, t8{};
    bool cnd_1f2178{}, cnd_1f2234{}, cnd_1f2274{}, cnd_1f2320{}, cnd_1f2400{}, cnd_1f242c{}, cnd_1f2504{};
    const Frame fr(328);   // 328 bytes of locals
    *G<u32>(fr + 280) = r0;
    *G<u32>(fr + 284) = r1;
    *G<u32>(fr + 288) = r2;
    *G<u32>(fr + 0xf0) = 0xffffffff;
    r0 = 0xffffffff;
    r5 = fr + 0xf8;
    r4 = 0;
L_1f2178:
    HAND(Table_ReadBytes(*G<u32>(0x2ef478), 0x4d, r4, r5 + r4));
    cnd_1f2178 = (s32)(r4 + 1) < (s32)0x18;
    r0 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1f2178) goto L_1f2178;
    t2 = (u32)sub_23B23C(fr + 0xe8);
    t3 = *G<u32>(fr + 0xe8);
    t4 = *G<u32>(fr + 0xec);
    *G<u32>(fr + 0xd0) = t3;
    *G<u32>(fr + 0xd4) = t4;
    t5 = (u32)sub_1E87A4(fr + 0xd0);
    *G<u32>(fr + 0xdc) = t5;
    t6 = (u32)sub_1E874C(fr + 0xd0);
    *G<u32>(fr + 0xe0) = t6;
    t7 = (u32)sub_2A36C4(fr + 0xd0);
    *G<u32>(fr + 0xe4) = t7;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x2ec8d0;
    r11 = 0;
    r8 = 0xffffffff;
    r7 = 0xffffffff;
    r9 = 0;
L_1f21f0:
    r5 = 0;
L_1f21f4:
    t8 = *G<u32>(r10);
    t10 = *G<u32>(*G<u32>(t8 + 0x560));
    if (t10 > r5) { *G<u32>(t8 + 0x568) = r5; }
    if (t10 > r5) { *G<u8>(t8 + 0x570) = ((t10 > r5) ? 1 : t10); }
    t11 = (u32)HAND(Cursor_ElementAddr(t8 + 0x55c, ((t10 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t8 + 0x56c) = t11;
    r0 = t11;
    r1 = 0;
    r6 = t8 + 0x55c;
    r2 = 0;
    r14 = 0;
    r4 = t11;
    if (t11 != 0) {
        if (r9 != 0) { t12 = *G<u8>(r4 + 0x1a); }
        cnd_1f2234 = (r9 != 0) && (((r9 != 0) ? t12 : r0) != 0);
        r0 = ((r9 != 0) ? t12 : r0);
        if (!(cnd_1f2234)) {
            t13 = *G<u8>(r4 + 0x18);
            r1 = t13;
            r2 = fr + 0xf8;
            r0 = ((t13 != 0) ? 0 : r0);
            if (t13 != 0) {
            L_1f2258:
                t14 = *G<u8>(r2 + r0);
                r3 = t14;
                if (t14 == r1) goto L_1f2320;
                t15 = *G<u8>((r2 + r0) + 1);
                r3 = t15;
                if (t15 == r1) goto L_1f2320;
                cnd_1f2274 = (s32)(r0 + 2) < (s32)0x18;
                r0 = r0 + 2;
                if (cnd_1f2274) goto L_1f2258;
            }
            t16 = *G<u32>(fr + 0x11c);
            t17 = *G<u8>(r4 + 0x19);
            t18 = *G<u8>(t16 + 0x38);
            r1 = t18;
            r0 = t17;
            if (t17 == t18) {
                t19 = *G<u8>(r4 + 0x1a);
                r2 = t19;
                if (t19 == 0xa) {
                    t21 = *G<u8>(*G<u32>(fr + 0x11c) + 0x3b);
                    r0 = t21;
                    if (t21 == 0) goto L_1f2320;
                }
                t22 = *G<u8>(r4 + 0x1b);
                r0 = t22;
                if (t22 != 0) {
                    t25 = *G<u8>(*G<u32>(*G<u32>(fr + 0x118) + 4) + r5);
                    r0 = t25;
                    if (t25 != 0) goto L_1f2320;
                }
                *G<u32>(fr + 0) = fr + 0xdc;
                t28 = (u32)sub_29F780(0, *G<u32>(fr + 0x11c), r2, r4 + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t28;
                r6 = fr + 0x118;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                if (t28 != 0) {
                    t29 = *G<u32>(r4);
                    t30 = *G<u32>(fr + 0xf0);
                    if ((s32)t29 > (s32)t30) { *G<u32>(fr + 0xf0) = t29; }
                    if ((s32)t29 > (s32)t30) { *G<u32>(fr + 4) = r5; }
                    r0 = t29;
                    r1 = t30;
                    r11 = (((s32)t29 > (s32)t30) ? 1 : r11);
                    if (t29 == t30) {
                        *G<u32>(fr + 0xf0) = r0;
                        *G<u32>((fr + 4) + (r11 << 2)) = r5;
                        r0 = fr + 4;
                        r11 = r11 + 1;
                    }
                }
            }
        }
    }
L_1f2320:
    cnd_1f2320 = (s32)(r5 + 1) < (s32)0x33;
    r5 = r5 + 1;
    if (cnd_1f2320) goto L_1f21f4;
    if ((s32)r11 > (s32)0) {
        t31 = (u32)sub_1F83FC();
        r0 = t31;
        r14 = 0;
        r1 = r11;
        if (r11 > 0x10000) {
            t32 = *G<u32>(r0);
            *G<u32>(r0) = (((t32 * 0x343fd) + 0x269ec3) * 0x343fd) + 0x269ec3;
            t33 = (((t32 * 0x343fd) + 0x269ec3) >> 0x10) | ((((((t32 * 0x343fd) + 0x269ec3) * 0x343fd) + 0x269ec3) >> 0x10) << 0x10);
            r2 = (((t32 * 0x343fd) + 0x269ec3) * 0x343fd) + 0x269ec3;
            r3 = ((t32 * 0x343fd) + 0x269ec3) >> 0x10;
            r12 = 0x269ec3;
            r4 = 0x343fd;
            r0 = t33;
        } else {
            t34 = *G<u32>(r0);
            *G<u32>(r0) = (t34 * 0x343fd) + 0x269ec3;
            r3 = t34;
            r12 = 0x343fd;
            r2 = (t34 * 0x343fd) + 0x269ec3;
            r0 = ((t34 * 0x343fd) + 0x269ec3) >> 0x10;
        }
        t35 = (u32)sub_1FDF88(r0, r1);
        t36 = xr.r1;
        *G<u32>(fr + 0xd8) = t36;
        r0 = t35;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t36;
    L_1f2394:
        t37 = *G<u32>((fr + 4) + (r6 << 2));
        t38 = *G<u32>(r10);
        t40 = *G<u32>(*G<u32>(t38 + 0x560));
        if (t40 > t37) { *G<u32>(t38 + 0x568) = t37; }
        if (t40 > t37) { *G<u8>(t38 + 0x570) = ((t40 > t37) ? 1 : t40); }
        t41 = (u32)HAND(Cursor_ElementAddr(t38 + 0x55c, ((t40 <= t37) ? 0xffffffff : t37)));
        *G<u32>(t38 + 0x56c) = t41;
        t42 = *G<u16>(t41 + 0x16);
        t43 = *G<u16>(t41 + 0x14);
        t44 = *G<u32>(fr + 0x118);
        t46 = (u32)sub_161070(t44, t43, (t42 - t43) + 1, *G<u32>(fr + 0x11c));
        r0 = t46;
        r7 = t37;
        r1 = 0;
        r5 = t38 + 0x55c;
        r2 = 0;
        r14 = 0;
        r4 = t41;
        r8 = t46;
        r3 = 0;
        if ((s32)t46 >= (s32)0) goto L_1f2444;
        t47 = *G<u32>(fr + 0xd8);
        cnd_1f2400 = (((r6 + 1) == r11) ? 0 : (r6 + 1)) != t47;
        r0 = t47;
        r6 = (((r6 + 1) == r11) ? 0 : (r6 + 1));
        if (cnd_1f2400) goto L_1f2394;
        *G<u8>(*G<u32>(fr + 0x11c) + 0x3b) = 0;
        t49 = *G<u32>(fr + 0x11c);
        *G<u8>(t49 + 0x3c) = 0;
        r1 = t49;
        r0 = 0;
    }
    cnd_1f242c = (s32)(r9 + 1) < (s32)2;
    r9 = r9 + 1;
    if (cnd_1f242c) goto L_1f21f0;
    sv_1f2438_r7 = (((s32)r8 < (s32)0) ? 0 : r7);
    r8 = (((s32)r8 < (s32)0) ? (((s32)r8 < (s32)0) ? 0 : r7) : r8);
    r7 = sv_1f2438_r7;
L_1f2444:
    *G<u8>(*G<u32>(*G<u32>(fr + 0x118) + 4) + r7) = 1;
    t52 = *G<u32>(r10);
    t54 = *G<u32>(*G<u32>(t52 + 0x57c));
    if (t54 > r8) { *G<u32>(t52 + 0x584) = r8; }
    if (t54 > r8) { *G<u8>(t52 + 0x58c) = 1; }
    t55 = (u32)HAND(Cursor_ElementAddr(t52 + 0x578, ((t54 <= r8) ? 0xffffffff : r8)));
    *G<u32>(t52 + 0x588) = t55;
    t56 = *G<u32>(fr + 0x120);
    *G<u16>(t56 + 2) = *G<u16>(t55);
    t59 = *G<u8>(*G<u32>(fr + 0x11c) + 0x39);
    *G<u8>(*G<u32>(fr + 0x120) + 4) = t59;
    t61 = *G<u16>(t55 + 2);
    *G<u16>(*G<u32>(fr + 0x120)) = t61;
    *G<u8>(fr + 0xd4) = *G<u8>(r4 + 0x18);
    t65 = *G<u8>(*G<u32>(fr + 0x11c) + 0x38);
    r0 = t65;
    r1 = t61;
    r2 = t59;
    r5 = t52 + 0x578;
    r14 = 0;
    if (t65 == 0) {
        t67 = *G<u32>(*G<u32>(fr + 0x118));
        t68 = *G<u32>(t67);
        r0 = t68;
        r1 = 0x4b;
        r6 = 0x4c;
        r5 = t67;
        if (t68 != 0) {
            t69 = *G<u32>(r5 + 8);
            t71 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), r1, t69);
            t72 = *G<u32>(r5 + 4);
            r7 = 0x2ef478;
            r2 = 0;
            r0 = t72;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            if (t72 > 0) {
            L_1f2504:
                t73 = *G<u32>(r5);
                t75 = (u32)sub_1E7FCC(*G<u32>(r7), r6, r4, t73 + (r4 << 1));
                t76 = *G<u32>(r5 + 4);
                cnd_1f2504 = t76 > (r4 + 1);
                r0 = t76;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_1f2504) goto L_1f2504;
            }
        }
        t78 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x4b));
        HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x4d, t78, fr + 0xd4));
        r4 = 0x2ef478;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x1f8380: machine-generated draft
// not decompiled yet: sub_1FDF88
GFUNC(0x1f8380, u32, sub_1F8380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1f8380{};
    cnd_1f8380 = r1 <= 0x10000;
    r2 = 0x269ec3;
    r3 = r1;
    r1 = 0;
    if (!(cnd_1f8380)) {
        t1 = *G<u32>(r0);
        *G<u32>(r0) = (((t1 * 0x343fd) + r2) * 0x343fd) + r2;
        t2 = (((t1 * 0x343fd) + r2) >> 0x10) | ((((((t1 * 0x343fd) + r2) * 0x343fd) + r2) >> 0x10) << 0x10);
        t3 = (u32)sub_1FDF88(t2, r3);
        t4 = xr.r1;
        r1 = t4;
        r4 = 0x343fd;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r3 != 0) {
            t5 = *G<u32>(r0);
            *G<u32>(r0) = (t5 * 0x343fd) + r2;
            t6 = (u32)sub_1FDF88(((t5 * 0x343fd) + r2) >> 0x10, r3);
            t7 = xr.r1;
            r1 = t7;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r1;
}

// 0x1f8a1c: machine-generated draft
GFUNC(0x1f8a1c, u32, sub_1F8A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    t5 = t2 * (t2 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t6 = t3 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t7 = t1 * (t1 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t8 = t2 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t9 = t4 * (t2 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t10 = t1 * (t2 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t11 = t4 * (t1 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t12 = t4 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    t13 = t1 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)));
    *G<float>(r0) = 1.0f - (t5 + t6);
    *G<float>(r0 + 0x10) = t10 + t12;
    *G<float>(r0 + 0x14) = 1.0f - (t7 + t6);
    *G<float>(r0 + 0x18) = t8 - t11;
    *G<float>(r0 + 0x20) = t13 - t9;
    *G<float>(r0 + 4) = t10 - t12;
    *G<float>(r0 + 8) = t13 + t9;
    *G<float>(r0 + 0x24) = t8 + t11;
    *G<float>(r0 + 0x28) = 1.0f - (t7 + t5);
    return r0;
}

// 0x1f8c30: machine-generated draft
EXTRA_RESULTS(0x1f8c30, 4)
GFUNC(0x1f8c30, u32, sub_1F8C30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t4{}, t6{};
    float t1{}, t2{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    f1 = t1;
    f2 = t2;
    if (t1 > f0) {
        t4 = *G<u32>(0x2d7b84 + ((u32)*G<u8>(r0 + 8) << 2));
        return fcallx(t4, t4, 0x2d7b84, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    if (f2 <= f0) {
        t6 = *G<u32>(0x2d7b90 + ((u32)*G<u8>(r0 + 9) << 2));
        return fcallx(t6, t6, 0x2d7b90, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return (xr.s0 = f0, r0);
}

// 0x1fada8: machine-generated draft
// not decompiled yet: sub_209FA8
GFUNC(0x1fada8, u32, sub_1FADA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    r6 = r2;
    r7 = (r2 | 0x7000000) | 0xff0000;
    r5 = t1;
    r8 = 0xead0fead;
L_1fadc0:
    r0 = *G<u32>(r3);
    if (r5 <= 0x80) {
        *G<u32>(r1) = r0;
        *G<u32>(r1 + 4) = ((0xfff00000 + (r5 << 0x14)) | r6) | 0xf0000;
        t3 = (u32)sub_209FA8(r1 + 8, r3 + 4, (r5 << 2) - 4, r3);
        if ((r5 & 1) == 0) { *G<u32>(((r1 + 8) + (r5 << 2)) - 4) = r8; }
        t4 = (((r5 & 1) == 0) ? ((r1 + 8) + (r5 << 2)) : (((r1 + 8) + (r5 << 2)) - 4));
        return t4;
    }
    *G<u32>(r1) = r0;
    *G<u32>(r1 + 4) = r7;
    t5 = (u32)sub_209FA8(r1 + 8, r3 + 4, 0x1fc, r3);
    *G<u32>(r1 + 0x204) = r8;
    r4 = r1 + 0x204;
    r9 = r3 + 4;
    r2 = 0;
    r0 = t5;
    r14 = 0;
    r5 = r5 - 0x80;
    r1 = r1 + 0x208;
    r3 = r3 + 0x200;
    goto L_1fadc0;
}

// 0x1fcd28: machine-generated draft
GFUNC(0x1fcd28, float, sub_1FCD28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f4{}, f5{}, f16{};
    u32 t2{};
    float t1{}, t3{};
    bool cnd_1fcd28{}, cnd_1fcd70{}, cnd_1fcda0{}, cnd_1fcde0{}, cnd_1fce04{};
    cnd_1fcd28 = (f1 == 0.0f) && ((f1 == 0.0f) && (f0 == 0.0f));
    f16 = 0.0f;
    f0 = (((f1 == 0.0f) && ((f1 == 0.0f) && (f0 == 0.0f))) ? 0.0f : f0);
    if (cnd_1fcd28) goto L_1fcd98;
    f4 = 64.0f;
    f5 = -64.0f;
    f2 = -f0;
    if (!(f1 >= f16)) goto L_1fcdd0;
    if (!(f0 >= f16)) goto L_1fcda0;
    cnd_1fcd70 = f1 >= f0;
    f3 = (!(f1 >= f0) ? f0 : ((f1 >= f0) ? f1 : f3));
    f16 = (!(f1 >= f0) ? f4 : f16);
    f1 = fselect((f1 >= f0), f0, f1);
    if (cnd_1fcd70) goto L_1fcdbc;
L_1fcd8c:
    t1 = subf_1FDEF4(0, 0, 0, 0, f1 / f3);
    t2 = xr.r1;
    f0 = f16 - t1;
    r0 = 0;
    r1 = t2;
    r14 = 0;
L_1fcd98:
    return f0;
L_1fcda0:
    cnd_1fcda0 = f1 >= f2;
    f3 = (!(f1 >= f2) ? f2 : ((f1 >= f2) ? f1 : f3));
    f16 = (!(f1 >= f2) ? f5 : f16);
    f1 = fselect((f1 >= f2), f2, f1);
    if (cnd_1fcda0) goto L_1fcd8c;
L_1fcdbc:
    t3 = subf_1FDEF4(0, 0, 0, 0, f1 / f3);
    return t3 + f16;
L_1fcdd0:
    f1 = -f1;
    if (f0 >= f16) {
        cnd_1fcde0 = f1 >= f0;
        f3 = (!(f1 >= f0) ? f0 : ((f1 >= f0) ? f1 : f3));
        f16 = ((f1 >= f0) ? 128.0f : (!(f1 >= f0) ? f4 : f16));
        f1 = fselect((f1 >= f0), f0, f1);
        if (cnd_1fcde0) goto L_1fcd8c;
        goto L_1fcdbc;
    }
    cnd_1fce04 = f1 >= f2;
    f3 = (!(f1 >= f2) ? f2 : ((f1 >= f2) ? f1 : f3));
    f16 = ((f1 >= f2) ? -128.0f : (!(f1 >= f2) ? f5 : f16));
    f1 = fselect((f1 >= f2), f2, f1);
    if (cnd_1fce04) goto L_1fcdbc;
    goto L_1fcd8c;
}

// 0x1fe3e0: machine-generated draft
GFUNC(0x1fe3e0, u32, sub_1FE3E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1fe5bc{};
    t1 = (u32)HAND(VecCtor(r0, 0x131b10, 0x18, 6));
    *G<u8>(t1 + 0x90) = 0;
    *G<u8>(t1 + 0x91) = 0;
    *G<u8>(t1 + 0x92) = 0;
    *G<u8>(t1 + 0x93) = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t1;
    r14 = 0;
    r10 = 0xc0;
    r11 = 0xc8;
L_1fe414:
    t2 = (((((r3 & 0xffffff00) | r1) & 0xffffff) | (r1 << 0x18)) & 0xff00ffff) | ((r1 << 0x10) & 0xff0000);
    t3 = (((r2 & 0xff) != 0) ? 0xf : (((r2 & 0xff) == 0) ? 0xe : (r2 & 0xff)));
    t4 = (((t3 << 0x10) & 0xff0000) | (((r5 & 0xffffff) | (r1 << 0x18)) & 0xff00ffff)) << 8;
    t5 = (((t3 << 0x10) & 0xff0000) | (((r5 & 0xffffff) | (r1 << 0x18)) & 0xff00ffff)) & 0xffff00ff;
    t6 = ((t5 | (((t4 >> 0x18) << 8) & 0xff00)) & 0xffffff00) | (((t5 | (((t4 >> 0x18) << 8) & 0xff00)) << 0x10) >> 0x18);
    t7 = ((((r1 << 8) & 0xff00) | (((r8 & 0xffffff00) | r1) & 0xffff00ff)) & 0xffffff) | (r1 << 0x18);
    t8 = (((r2 & 0xff) != 0) ? 0xf : (((r2 & 0xff) == 0) ? 0xe : ((r1 << 0x10) & 0xff0000)));
    t9 = ((((((r12 & 0xffffff00) | r1) & 0xffffff) | (t8 << 0x18)) >> 0x18) << 0x10) & 0xff0000;
    t10 = ((((((r12 & 0xffffff00) | r1) & 0xffffff) | (t8 << 0x18)) & 0xff00ffff) | t9) << 8;
    t11 = ((((((r12 & 0xffffff00) | r1) & 0xffffff) | (t8 << 0x18)) & 0xff00ffff) | t9) & 0xffff00ff;
    t12 = (((((r14 & 0xffffff00) | r1) & 0xffff00ff) | ((r1 << 8) & 0xff00)) & 0xff00ffff) | ((r1 << 0x10) & 0xff0000);
    r3 = (((r4 & 0xffffff00) | r1) & 0xffff00ff) | ((r1 << 8) & 0xff00);
    r6 = t11 | (((t10 >> 0x18) << 8) & 0xff00);
    r7 = (t2 & 0xffff00ff) | ((r1 << 8) & 0xff00);
    r9 = (r1 << 8) & 0xff00;
    r8 = (r1 << 8) & 0xff00;
    r5 = t6;
    r12 = (t7 & 0xff00ffff) | ((r1 << 0x10) & 0xff0000);
    r14 = (t12 & 0xffffff) | (r1 << 0x18);
    r4 = ((r4 & 0xffffff00) | r1) & 0xffff00ff;
    switch (r2) {
        case 0: goto L_1fe574;
        case 1: goto L_1fe580;
        case 2: goto L_1fe58c;
        case 3: goto L_1fe59c;
        case 4: goto L_1fe5ac;
        case 5: goto L_1fe5ec;
    }
    goto L_1fe5bc;
L_1fe574:
    r3 = (u32)(u16)r3;
    r4 = r10 << 0x10;
    goto L_1fe5b8;
L_1fe580:
    r3 = (u32)(u16)r3;
    r4 = r11 << 0x10;
    goto L_1fe5b8;
L_1fe58c:
    r4 = 0xd0;
    r3 = (u32)(u16)r3 | 0xd00000;
    goto L_1fe5bc;
L_1fe59c:
    r4 = 0xd8;
    r3 = (u32)(u16)r3 | 0xd80000;
    goto L_1fe5bc;
L_1fe5ac:
    r4 = 0xf00000;
    r3 = (u32)(u16)r3;
L_1fe5b8:
    r3 = r3 | r4;
L_1fe5bc:
    *G<u32>(r0 + ((r2 + (r2 << 1)) << 3)) = r7;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 4) = r5;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 8) = r12;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0xc) = r6;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0x10) = r14;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0x14) = r3;
    cnd_1fe5bc = (r2 + 1) < 6;
    r4 = r0 + ((r2 + (r2 << 1)) << 3);
    r2 = r2 + 1;
    if (cnd_1fe5bc) goto L_1fe414;
    return r0;
L_1fe5ec:
    r4 = 0xf80000;
    r3 = (u32)(u16)r3;
    goto L_1fe5b8;
}

// 0x1fe600: machine-generated draft
// not decompiled yet: sub_135FD4, sub_136098, sub_1362D0, sub_1FAE48
GFUNC(0x1fe600, u32, sub_1FE600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x5c);
    r4 = r0;
    r5 = r2;
    r0 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x5d);
        r0 = t2;
        if (t2 != 0) {
            if (r0 == 1) goto L_1fe644;
            goto L_1fe650;
        }
        t3 = *G<u8>(r4 + 0x5e);
        r0 = t3;
        if (t3 == 0) goto L_1fe7e4;
        goto L_1fe650;
    L_1fe644:
        t4 = *G<u8>(r4 + 0x5e);
        r0 = t4;
        if (t4 == 1) goto L_1fe7e4;
    L_1fe650:
        r0 = 1;
    }
L_1fe654:
    *G<u32>(r1) = r0;
    *G<u32>(r1 + 4) = 0xf0040;
    t5 = (u32)sub_135FD4(r4, r1 + 8, 0);
    t6 = *G<u8>(r4 + 0x10);
    r2 = 0;
    r1 = t6;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        *G<u32>(r0) = 0xe40000;
        *G<u32>(r0 + 4) = 0x30100;
        *G<u32>(r0 + 8) = 0x1010000;
        *G<u32>(r0 + 0xc) = 0xf0101;
        t7 = *G<u8>(r4 + 0x11);
        *G<u32>(r0 + 0x10) = t7;
        *G<u32>(r0 + 0x14) = 0xf0101 ^ (u32)((s32)0x30100 >> 0x10);
        r2 = t7;
        r1 = 0xf0101 ^ (u32)((s32)0x30100 >> 0x10);
        r0 = r0 + 0x18;
        r3 = 0x1010000;
    }
    t8 = (u32)sub_1362D0(r4 + 0x18, r0, 0, 1);
    t9 = *G<u8>(r4 + 0x30);
    t10 = *G<u8>(r4 + 0x32);
    *G<u32>(t8) = (((t9 == 0) ? 0 : 1) | (t10 << 4)) | ((u32)*G<u8>(r4 + 0x31) << 8);
    *G<u32>(t8 + 4) = 0x30104;
    t12 = *G<u8>(r4 + 0x38);
    t13 = *G<u8>(r4 + 0x3c);
    t14 = *G<u8>(r4 + 0x39);
    t15 = *G<u32>(r4 + 0x40);
    t16 = *G<u32>(r4 + 0x44);
    t17 = ((((t12 != 0) ? 1 : t12) | (t13 << 4)) | (t14 << 8)) | (t15 << 0x10);
    *G<u32>(t8 + 8) = t17 | (t16 << 0x18);
    *G<u32>(t8 + 0xc) = 0xf0105;
    t18 = *G<u8>(r4 + 0x49);
    t19 = *G<u8>(r4 + 0x4a);
    t20 = *G<u8>(r4 + 0x48);
    *G<u32>(t8 + 0x10) = ((t18 << 4) | (t19 << 8)) | t20;
    *G<u32>(t8 + 0x14) = 0xf0106;
    t21 = *G<u8>(r4 + 0x54);
    t22 = *G<u8>(r4 + 0x56);
    t23 = *G<u32>(r4 + 0x58);
    t24 = ((t21 == 0) ? 0 : ((t21 != 0) ? 1 : (((t18 << 4) | (t19 << 8)) | t20)));
    t25 = *G<u8>(t23 + 0x50);
    t26 = (t24 | (t22 << 4)) | (((t25 & 1) == 0) ? 0 : (((t25 & 1) != 0) ? 0x100 : t22));
    t27 = (((t25 & 2) != 0) ? 0x200 : (((t25 & 1) == 0) ? 0 : (((t25 & 1) != 0) ? 0x100 : t22)));
    t28 = (((t25 & 4) == 0) ? 0 : (((t25 & 4) != 0) ? 0x400 : (((t25 & 2) == 0) ? 0 : t27)));
    t29 = *G<u8>(r4 + 0x55);
    t30 = (((t25 & 8) != 0) ? 0x800 : (t26 | (((t25 & 2) == 0) ? 0 : t27)));
    t31 = ((t26 | (((t25 & 2) == 0) ? 0 : t27)) | t28) | (((t25 & 8) == 0) ? 0 : t30);
    t32 = ((t29 == 0) ? 0 : ((t29 != 0) ? 0x1000 : (((t25 & 8) == 0) ? 0 : t30)));
    *G<u32>(t8 + 0x18) = t32 | t31;
    *G<u32>(t8 + 0x1c) = 0xf0107;
    t33 = (u32)sub_136098(r4 + 0x64, t8 + 0x20, 0);
    return sub_1FAE48(r4 + 0x80, t33, r5);
L_1fe7e4:
    r0 = 2;
    goto L_1fe654;
}

// 0x1fe808: machine-generated draft
GFUNC(0x1fe808, u32, sub_1FE808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 6;
    *G<u8>(r0 + 4) = 6;
    *G<u8>(r0 + 5) = 7;
    *G<u8>(r0 + 6) = 7;
    *G<u8>(r0 + 7) = 0xff;
    *G<u8>(r0 + 8) = 0xff;
    *G<u8>(r0 + 9) = 0xff;
    *G<u8>(r0 + 0xa) = 0xff;
    *G<u32>(r0 + 0xc) = r0;
    *G<u8>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x11) = 6;
    *G<u32>(r0 + 0x14) = r0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 1;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 1.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = 1.0f;
    *G<u32>(r0 + 0x2c) = r0;
    *G<u8>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x31) = 0;
    *G<u8>(r0 + 0x32) = 0;
    *G<u32>(r0 + 0x34) = r0;
    *G<u8>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x39) = 0xff;
    *G<u8>(r0 + 0x3c) = 1;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0xff;
    *G<u8>(r0 + 0x48) = 0;
    *G<u8>(r0 + 0x49) = 0;
    *G<u8>(r0 + 0x4a) = 0;
    *G<u32>(r0 + 0x4c) = r0;
    *G<u8>(r0 + 0x50) = 0xf;
    *G<u8>(r0 + 0x54) = 1;
    *G<u8>(r0 + 0x55) = 1;
    *G<u8>(r0 + 0x56) = 4;
    *G<u32>(r0 + 0x58) = r0;
    *G<u8>(r0 + 0x5c) = 1;
    *G<u8>(r0 + 0x5d) = 1;
    *G<u8>(r0 + 0x5e) = 1;
    *G<u32>(r0 + 0x60) = r0;
    *G<float>(r0 + 0x64) = 0.0f;
    *G<u8>(r0 + 0x68) = 0;
    *G<float>(r0 + 0x6c) = 0.0f;
    *G<float>(r0 + 0x70) = 0.0f;
    *G<float>(r0 + 0x74) = 1.0f;
    *G<u8>(r0 + 0x78) = 0x18;
    *G<u32>(r0 + 0x7c) = r0;
    *G<u32>(r0 + 0x80) = r0;
    return r0;
}

// 0x1ff3a4: machine-generated draft
GFUNC(0x1ff3a4, u32, sub_1FF3A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0);
    r2 = t1;
    r4 = r0;
    r0 = 0x3727c5ac;
    if ((s32)t1 < (s32)0x3727c5ac) {
        r1 = r0 | (r0 << 0x1a);
        if (r2 < (r0 | (r0 << 0x1a))) {
            t2 = *G<u32>(r4 + 4);
            r2 = t2;
            if ((s32)t2 < (s32)r0) {
                if (r2 < r1) {
                    t3 = *G<u32>(r4 + 8);
                    r2 = t3;
                    if ((s32)t3 < (s32)r0) {
                        if (r2 < r1) goto L_1ff434;
                    }
                }
            }
        }
    }
    t4 = subf_203950(r4);
    t5 = *G<float>(r4);
    t6 = *G<float>(r4 + 4);
    t7 = *G<float>(r4 + 8);
    *G<float>(r4) = t5 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r4 + 4) = t6 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r4 + 8) = t7 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    r0 = 0;
    r14 = 0;
    f0 = t7 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    f1 = t5 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    f2 = t7;
    f5 = 1.0f;
    f4 = t5;
    f3 = t6 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
L_1ff434:
    return r4;
}

// 0x1ffe88: machine-generated draft
// not decompiled yet: sub_12E424, sub_1FBB78, sub_1FDF88, sub_209040, sub_209060
GFUNC(0x1ffe88, u32, sub_1FFE88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u8>(r0 + 0x28) = 1;
    r1 = 0;
    r4 = r0 + 0x38;
    r6 = 0;
    r0 = r0 + 0x68;
L_1ffeac:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = t1 + 1;
    r1 = t1 + 1;
    r3 = 0;
    if (0 != 0) goto L_1ffeac;
    *G<u32>(fr + 0) = r1;
L_1ffec4:
    t2 = (u32)sub_209060(r4 + 0x14, 0, 0, r3);
    t3 = *G<u32>(r4 + 0x20);
    t4 = *G<u32>(r4 + 0x28);
    r5 = r4 + 0x14;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 > t4) {
        t5 = *G<u32>(r4 + 0x20);
        t7 = (u32)sub_1FDF88(*G<u32>(r4 + 0x24) + r1, t5);
        t8 = xr.r1;
        *G<u32>(*G<u32>(r4) + (t8 << 2)) = r6;
        t10 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t10 + 1;
        t11 = *G<u32>(r4 + 0x2c);
        r2 = 0;
        r3 = 0;
        r1 = t11;
        r0 = t10;
        r14 = 0;
        if ((s32)t11 > (s32)0) {
            t12 = (u32)sub_1FBB78(r4 + 4, 1);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = (u32)sub_209040(r5);
        t14 = xr.r1;
        r0 = r4 + 0x30;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1fff2c:
        t15 = *G<u32>(r0);
        *G<u32>(r0) = t15 - 1;
        r1 = t15 - 1;
        r3 = 0;
        if (0 != 0) goto L_1fff2c;
        *G<u32>(fr + 0) = r1;
        return r0;
    }
    t16 = (u32)sub_209040(r5);
    t18 = (u32)sub_12E424(r4 + 0xc);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ffec4;
}

// 0x1ffe9c: machine-generated draft
// not decompiled yet: sub_12E424, sub_1FBB78, sub_1FDF88, sub_209040, sub_209060
GFUNC(0x1ffe9c, u32, sub_1FFE9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r0;
    r6 = r1;
    r0 = r0 + 0x30;
L_1ffeac:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = t1 + 1;
    r1 = t1 + 1;
    r3 = 0;
    if (0 != 0) goto L_1ffeac;
    *G<u32>(fr + 0) = r1;
L_1ffec4:
    t2 = (u32)sub_209060(r4 + 0x14, 0, 0, r3);
    t3 = *G<u32>(r4 + 0x20);
    t4 = *G<u32>(r4 + 0x28);
    r5 = r4 + 0x14;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 > t4) {
        t5 = *G<u32>(r4 + 0x20);
        t7 = (u32)sub_1FDF88(*G<u32>(r4 + 0x24) + r1, t5);
        t8 = xr.r1;
        *G<u32>(*G<u32>(r4) + (t8 << 2)) = r6;
        t10 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t10 + 1;
        t11 = *G<u32>(r4 + 0x2c);
        r2 = 0;
        r3 = 0;
        r1 = t11;
        r0 = t10;
        r14 = 0;
        if ((s32)t11 > (s32)0) {
            t12 = (u32)sub_1FBB78(r4 + 4, 1);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = (u32)sub_209040(r5);
        t14 = xr.r1;
        r0 = r4 + 0x30;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1fff2c:
        t15 = *G<u32>(r0);
        *G<u32>(r0) = t15 - 1;
        r1 = t15 - 1;
        r3 = 0;
        if (0 != 0) goto L_1fff2c;
        *G<u32>(fr + 0) = r1;
        return r0;
    }
    t16 = (u32)sub_209040(r5);
    t18 = (u32)sub_12E424(r4 + 0xc);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ffec4;
}

// 0x200824: machine-generated draft
// not decompiled yet: sub_1FDF88
GFUNC(0x200824, u32, sub_200824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_2008a4{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x20);
    *G<u32>(r0 + 0x14) = t1;
    t3 = (u32)sub_1FDF88((r1 + t2) - 1, t2);
    *G<u32>(r0 + 0x18) = t3 * t2;
    t5 = (u32)sub_1FDF88((r2 + t2) - 1, t2);
    *G<u32>(r0 + 0x1c) = t5 * t2;
    t7 = (u32)sub_1FDF88((r2 + r3) - (t5 * t2), t3 * t2);
    *G<u32>(r0 + 0x20) = t7 * (t3 * t2);
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x28) = t2;
    t9 = (t5 * t2) > (((t7 * (t3 * t2)) + (t5 * t2)) - (t3 * t2));
    r4 = r0;
    r8 = r2;
    r9 = r3;
    r5 = t2;
    r1 = ((t7 * (t3 * t2)) + (t5 * t2)) - (t3 * t2);
    r14 = 0;
    r6 = t3 * t2;
    r7 = t5 * t2;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 == 0) {
    L_2008a4:
        *G<u32>(r1) = r0;
        t10 = *G<u32>(r4 + 0x18);
        t11 = *G<u32>(r4 + 0x1c);
        cnd_2008a4 = t11 <= (r1 - t10);
        r2 = t10;
        r3 = t11;
        r0 = r1;
        r1 = r1 - t10;
        if (cnd_2008a4) goto L_2008a4;
    }
    *G<u32>(r4 + 0x24) = r0;
    return r0;
}

// 0x201e08: machine-generated draft
// not decompiled yet: sub_12F714, sub_1313BC, sub_201DCC, sub_207700
GFUNC(0x201e08, u32, sub_201E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_201fa4{};
    u32 fl_201e2ca{}, fl_201e2cb{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { t3 = *G<u16>(((t1 != 0) ? t2 : t1) + 0xe); }
    r7 = r1;
    r10 = r0;
    r0 = ((t1 != 0) ? t3 : ((t1 != 0) ? t2 : t1));
    if (t1 == 0) goto L_201ff4;
    *G<u32>(fr + 0x50) = r0;
    fl_201e2ca = r0;
    fl_201e2cb = 0;
    r8 = ((r0 != 0) ? 0 : r8);
    r11 = (((s32)r0 > (s32)0) ? (fr + 0) : r11);
    if (r0 == 0) goto L_201ff4;
    if ((s32)fl_201e2ca <= (s32)fl_201e2cb) goto L_201fb4;
L_201e44:
    t4 = *G<u32>(r10 + 4);
    r0 = t4;
    r9 = ((t4 == 0) ? 0 : r9);
    if (t4 != 0) {
        t5 = *G<u32>(r0 + 0xc);
        t7 = *G<u32>((*G<u32>(t5 + 0x10) + t5) + (r8 << 2));
        r0 = t5;
        r1 = t7;
        r9 = t7 + t5;
    }
    if (r7 != 0) {
        t8 = (u32)sub_1313BC(r7 + 0xb8);
        t9 = (u32)sub_1313BC(r9);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = ((t8 == t9) ? r7 : t8);
        r5 = t9;
        if (t8 != t9) {
            if ((s32)r5 <= (s32)0) goto L_201fa4;
            t10 = *G<u32>(r7 + 0x10);
            if (t10 != 0) { t11 = *G<u32>(r7 + 0x14); }
            t12 = ((t10 != 0) ? (((t10 != 0) ? t11 : (r7 + 0x10)) - 4) : ((t10 != 0) ? t11 : (r7 + 0x10)));
            *G<u32>(fr + 0) = ((t10 == 0) ? 0 : t12);
            r1 = t10;
            r0 = ((t10 == 0) ? 0 : t12);
            r6 = ((((t10 == 0) ? 0 : t12) != 0) ? 1 : r6);
            r4 = ((((t10 == 0) ? 0 : t12) == 0) ? 0 : r4);
            if (((t10 == 0) ? 0 : t12) != 0) {
            L_201ec8:
                t13 = *G<u32>((r11 + (r6 << 2)) - 4);
                r0 = r11 + (r6 << 2);
                r4 = t13;
                r6 = r6 - 1;
                if (t13 != 0) {
                L_201edc:
                    t14 = (u32)sub_1313BC(r4 + 0xb8);
                    r0 = t14;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t14 == r5) goto L_201f44;
                    t15 = *G<u32>(r4 + 0x10);
                    r1 = t15;
                    r0 = r4 + 0x10;
                    if (t15 != 0) {
                        t16 = *G<u32>(r0 + 4);
                        r0 = t16 - 4;
                        if (t16 != 4) {
                            if ((s32)r6 < (s32)0x14) { *G<u32>(r11 + (r6 << 2)) = r0; }
                            r6 = (((s32)r6 < (s32)0x14) ? (r6 + 1) : r6);
                        }
                    }
                    t17 = *G<u32>(((r4 != 0) ? (r4 + 4) : ((r4 == 0) ? (r7 + 0x14) : r1)));
                    r0 = r7 + 0x14;
                    r1 = t17;
                    r4 = ((t17 != (r7 + 0x14)) ? (t17 - 4) : r4);
                    if ((t17 != (r7 + 0x14)) && (t17 != 4)) goto L_201edc;
                }
                if ((s32)r6 > (s32)0) goto L_201ec8;
                goto L_201fa4;
            }
        }
    L_201f44:
        if (r4 != 0) {
            t18 = *G<u8>(r9 + 0x15);
            r0 = t18;
            if (t18 == 1) goto L_201ffc;
            t19 = (u32)HAND(Game_Alloc_B(0x10));
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 != 0) {
                *G<u32>(r0) = 0;
                *G<u32>(r0 + 4) = 0;
                *G<u32>(r0 + 8) = 0;
                *G<u16>(r0 + 0xc) = 0;
                *G<u8>(r0 + 0xe) = 0;
                r2 = 0;
            }
            *G<u32>(r0 + 8) = *G<u32>(r10 + 4);
            *G<u16>(r0 + 0xc) = r8;
            *G<u8>(r0 + 0xe) = 0;
            t21 = (u32)sub_207700(r4, r0);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t21;
            r14 = 0;
        }
    }
L_201fa4:
    t22 = *G<u32>(fr + 0x50);
    cnd_201fa4 = (s32)t22 > (s32)(r8 + 1);
    r0 = t22;
    r8 = r8 + 1;
    if (cnd_201fa4) goto L_201e44;
L_201fb4:
    *G<u32>(r10) = r7;
    *G<u32>(r10 + 8) = *G<u32>(r10 + 8) | 8;
    *G<float>(*G<u32>(r10 + 4) + 0x10) = 0.0f;
    t25 = *G<u32>(r10 + 8);
    r0 = t25;
    f0 = 0.0f;
    if ((t25 & 0x10) != 0) {
        t26 = *G<u32>(r10 + 4);
        t27 = *G<u32>(r7 + 0x2c);
        t28 = *G<u32>(t26 + 0x30);
        *G<u32>(t26 + 0x24) = t27;
        *G<u32>(t26 + 0x30) = t28 | 2;
        r0 = t26 + 0x24;
        r1 = t27;
        r2 = t28 | 2;
    }
L_201ff4:
    return r0;
L_201ffc:
    t29 = (u32)sub_201DCC(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t29;
    if (t29 == 0) goto L_201fa4;
    t30 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u16>(r0 + 0xc) = 0;
        *G<u8>(r0 + 0xe) = 0;
        r1 = 0;
    }
    *G<u32>(r0 + 8) = *G<u32>(r10 + 4);
    *G<u16>(r0 + 0xc) = r8;
    *G<u8>(r0 + 0xe) = 0;
    t32 = (u32)sub_12F714(r4, r0);
    r2 = 0;
    r1 = 0;
    r0 = t32;
    r3 = 0;
    r14 = 0;
    goto L_201fa4;
}

// 0x204630: machine-generated draft
// not decompiled yet: sub_12E424, sub_1FBB78, sub_1FDF88, sub_209040, sub_209060
GFUNC(0x204630, u32, sub_204630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r0;
    r0 = r0 + 0x2c;
L_20463c:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = t1 + 1;
    r1 = t1 + 1;
    r3 = 0;
    if (0 != 0) goto L_20463c;
    *G<u32>(fr + 0) = r1;
L_204654:
    t2 = (u32)sub_209060(r4 + 0x14, 0, 0, r3);
    t3 = *G<u32>(r4 + 0x28);
    r5 = r4 + 0x14;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t3 > (s32)0) {
        t4 = *G<u32>(r4 + 0x24);
        t6 = *G<u32>(*G<u32>(r4) + (t4 << 2));
        t8 = (u32)sub_1FDF88(t4 + 1, *G<u32>(r4 + 0x20));
        t9 = xr.r1;
        *G<u32>(r4 + 0x24) = t9;
        t10 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t10 - 1;
        t11 = *G<u32>(r4 + 0x30);
        r0 = t10;
        r1 = t11;
        r6 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t11 > (s32)0) {
            t12 = (u32)sub_1FBB78(r4 + 0xc, 1);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = (u32)sub_209040(r5);
        t14 = xr.r1;
        r0 = r4 + 0x2c;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2046b8:
        t15 = *G<u32>(r0);
        *G<u32>(r0) = t15 - 1;
        r1 = t15 - 1;
        r3 = 0;
        if (0 != 0) goto L_2046b8;
        *G<u32>(fr + 0) = r1;
        return r6;
    }
    t16 = (u32)sub_209040(r5);
    t18 = (u32)sub_12E424(r4 + 4);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_204654;
}

// 0x2046f8: machine-generated draft
// not decompiled yet: sub_1FBB78, sub_1FDF88, sub_209040, sub_209060
GFUNC(0x2046f8, u32, sub_2046F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_209060(r0 + 0x14, 0, 0, r3);
    t2 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r5 = r0 + 0x14;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if ((s32)t2 > (s32)0) {
        t3 = *G<u32>(r4);
        *G<u32>(r6) = *G<u32>(t3 + (*G<u32>(r4 + 0x24) << 2));
        t6 = *G<u32>(r4 + 0x24);
        t8 = (u32)sub_1FDF88(t6 + 1, *G<u32>(r4 + 0x20));
        t9 = xr.r1;
        *G<u32>(r4 + 0x24) = t9;
        *G<u32>(r4 + 0x28) = *G<u32>(r4 + 0x28) - 1;
        t11 = *G<u32>(r4 + 0x30);
        r0 = t11;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t11 > (s32)0) {
            t12 = (u32)sub_1FBB78(r4 + 0xc, 1);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = (u32)sub_209040(r5);
        return 1;
    }
    t15 = (u32)sub_209040(r5);
    return 0;
}

// 0x206590: machine-generated draft
GFUNC(0x206590, u32, sub_206590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_206590{}, cnd_206610{};
    u32 fl_206590a{}, fl_206590b{};
    t1 = *G<u32>(0x315774);
    t2 = *G<u32>((0x315650 + (t1 << 2)) + 0x128);
    cnd_206590 = r0 == 0x8057;
    fl_206590a = r0;
    fl_206590b = 0x8057;
    r6 = r3;
    r8 = r0;
    r10 = r2;
    r9 = r1;
    r4 = t2;
    r3 = 0x8057;
    r2 = t1;
    r1 = r0 - 0x8057;
    r0 = 0x315650 + (t1 << 2);
    if (!(cnd_206590)) {
        if ((s32)fl_206590a <= (s32)fl_206590b) {
            r0 = r8 - 0x8051;
            r5 = (((r8 - 0x8000) == 0x51) ? 3 : r5);
            if ((r8 - 0x8000) == 0x51) goto L_206600;
            if (r0 != 5) goto L_20666c;
        } else {
            r5 = ((r1 == 1) ? 4 : r5);
            if (r1 == 1) goto L_206600;
            r0 = r1 - 0xd0b;
            if ((r1 - 0xd00) != 0xb) goto L_20666c;
        }
    }
    r5 = 2;
L_206600:
    if (!(((r6 != 0x10000) && (r6 != 0x20000)) && (r6 != 0x30000))) {
        t3 = *G<u32>(r4 + 4);
        if (t3 != 0) { t4 = *G<u32>(0x2efd7c); }
        cnd_206610 = (t3 == 0) || (((t3 != 0) ? t4 : r12) == 0);
        r7 = 0x2efd78;
        r3 = t3;
        r12 = ((t3 != 0) ? t4 : r12);
        if (!(cnd_206610)) {
            t5 = *G<u32>(r4 + 0x14);
            t7 = fcallx(r12, t5, 0x104, *G<u32>(r4), r3, f0);
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r7);
        r12 = t8;
        r0 = ((t8 == 0) ? 0 : r0);
        if (t8 != 0) {
            t10 = fcall(r12, r6, 0x104, *G<u32>(r4), (r5 * r9) * r10);
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x14) = r6;
        *G<u32>(r4 + 4) = r0;
        *G<u32>(r4 + 8) = r8;
        *G<u32>(r4 + 0xc) = r9;
        *G<u32>(r4 + 0x10) = r10;
        r4 = r4 + 4;
    }
L_20666c:
    return r0;
}

// 0x208ed8: machine-generated draft
// not decompiled yet: sub_11D1C0, sub_11D4DC, sub_11D638, sub_11D778, sub_11D954, sub_123F28, sub_20CD48
GFUNC(0x208ed8, u32, sub_208ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(0x2ef7d8);
    r12 = r2;
    r7 = 0x2ef7d8;
    r4 = t1;
    r5 = t2;
    r6 = r3;
    r0 = t3;
    switch (r1) {
        case 0: goto L_208fec;
        case 1: goto L_208f20;
        case 2: goto L_208f40;
        case 3: goto L_208f58;
        case 4: goto L_208f58;
        case 5: goto L_208f70;
        case 6: goto L_208f70;
        case 7: goto L_208f88;
        case 8: goto L_208fc0;
    }
    goto L_208fec;
L_208f20:
    t4 = (u32)sub_123F28(0, 0, r4, r5, f0);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r14 = 0;
    goto L_208fec;
L_208f40:
    t5 = (u32)sub_11D638(r4, r5);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_208fec;
L_208f58:
    t6 = (u32)sub_11D954(r4, r5);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_208fec;
L_208f70:
    t7 = (u32)sub_11D4DC(r4, r5);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_208fec;
L_208f88:
    t8 = (u32)sub_20CD48(r0, 0x880, 0xfffffffc);
    t9 = (u32)sub_11D1C0(r4, r5, t8);
    t11 = (u32)HAND(Heap_FreeNonNull(*G<u32>(r7), t8));
    r2 = 0;
    r1 = 0;
    r0 = t11;
    r3 = 0;
    r14 = 0;
    r6 = t8;
    goto L_208fec;
L_208fc0:
    t12 = (u32)sub_20CD48(r0, 0x9000, 0xfffffffc);
    t13 = (u32)sub_11D778(r4, r5, t12);
    t15 = (u32)HAND(Heap_FreeNonNull(*G<u32>(r7), t12));
    r2 = 0;
    r1 = 0;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    r6 = t12;
L_208fec:
    return 1;
}

// 0x20a094: machine-generated draft
// not decompiled yet: sub_1250A8, sub_129230, sub_129240, sub_2060DC
GFUNC(0x20a094, u32, sub_20A094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x3156ec);
    t2 = *G<u32>(0x2f01a8);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(t1 + 0xc) = t2 - t3;
    t4 = *G<u32>(t1 + 0x14);
    r6 = 0x315650;
    r0 = 0x2f01a8;
    r4 = t1;
    r1 = t2;
    r2 = t2 - t3;
    r3 = t4;
    if (t4 != (t2 - t3)) {
        if ((r2 & 8) != 0) { *G<u32>(r4 + 0xc) = (((r2 & 8) != 0) ? (r2 + 0x18) : r1); }
        r3 = 0x2f01ac;
        r1 = (((r2 & 8) != 0) ? (r2 + 0x18) : r1);
        if ((r2 & 8) == 0) {
            *G<u32>(r4 + 0xc) = r2 + 0x20;
            t5 = *G<u32>(r3);
            r2 = t5;
            if (r1 < t5) {
                *G<u32>(r1 + 4) = 0x8025e;
                *G<u32>(r1) = 0;
                *G<u32>(r0) = r1 + 8;
                r5 = 0x8025e;
                r12 = 0;
                r7 = r1 + 8;
            }
        }
        t6 = *G<u32>(r3);
        t7 = *G<u32>(r0);
        r1 = t6;
        r2 = t7;
        r7 = 1;
        if (t7 < t6) {
            *G<u32>(r2) = r7;
            *G<u32>(r2 + 4) = 0xf0111;
            *G<u32>(r0) = r2 + 8;
            r12 = 0xf0111;
            r5 = r2 + 8;
        }
        t8 = *G<u32>(r0);
        t9 = *G<u32>(r3);
        r2 = t8;
        r1 = t9;
        if (t8 < t9) {
            *G<u32>(r2) = r7;
            *G<u32>(r2 + 4) = 0xf0110;
            *G<u32>(r0) = r2 + 8;
            r12 = 0xf0110;
            r5 = r2 + 8;
        }
        t10 = *G<u32>(r3);
        t11 = *G<u32>(r0);
        r1 = t10;
        r2 = t11;
        if (t11 < t10) {
            *G<u32>(r2) = 0x12345678;
            *G<u32>(r2 + 4) = 0xf0010;
            *G<u32>(r0) = r2 + 8;
            r3 = 0x12345678;
            r12 = 0xf0010;
            r5 = r2 + 8;
        }
        t12 = *G<u32>(r4 + 0x20);
        t13 = *G<u32>(r4 + 0x18);
        *G<u8>(t13 + (((t12 << 3) - t12) << 2)) = r7;
        t14 = *G<u32>(r4 + 4);
        *G<u32>((t13 + (((t12 << 3) - t12) << 2)) + 4) = t14 + *G<u32>(r4 + 0x14);
        t16 = *G<u32>(r4 + 0xc);
        t17 = *G<u32>(r4 + 0x14);
        *G<u32>((t13 + (((t12 << 3) - t12) << 2)) + 8) = t16 - t17;
        t18 = *G<u32>(r4 + 0x34);
        r1 = t17;
        r0 = t18;
        r5 = t13 + (((t12 << 3) - t12) << 2);
        if (t18 != 0) {
            t19 = (u32)sub_1250A8(r4, r5);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t20 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t20 & 0xfffffffd;
        t21 = *G<u8>(r4 + 0x3d);
        if (t21 != 0) { *G<u32>(r5 + 0xc) = ((t21 != 0) ? ((t20 & 0xfffffffd) | 1) : (t20 & 0xfffffffd)); }
        t22 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0x14) = t22;
        t23 = (u32)sub_129230(t22, 0, 0, r3);
        *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
        t25 = *G<u32>(r6 + 0xa0);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 == r4) {
            t26 = *G<u8>(r6 + 0x12);
            r0 = t26;
            if (t26 != 0) {
                t27 = *G<u8>(r6 + 0x11);
                if (t27 == 0) { *G<u8>(r6 + 0x11) = r7; }
                if (t27 == 0) { t28 = (u32)sub_2060DC(); }
                r0 = ((t27 == 0) ? t28 : t27);
            }
        }
        return sub_129240(r0);
    }
    return r0;
}

// 0x20af54: machine-generated draft
GFUNC(0x20af54, u32, sub_20AF54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20af74{};
    t1 = *G<u32>((0x315650 + ((r0 & 0x1f) << 2)) + 0xa4);
    r4 = r0;
    r5 = 0x315650;
    r6 = 0x315650 + ((r0 & 0x1f) << 2);
    r0 = t1;
    if (t1 != 0) {
    L_20af74:
        t2 = *G<u32>(r0);
        if (t2 != r4) { t3 = *G<u32>(r0 + 0x18); }
        cnd_20af74 = (t2 != r4) && (((t2 != r4) ? t3 : r0) != 0);
        r1 = t2;
        r0 = ((t2 != r4) ? t3 : r0);
        if (cnd_20af74) goto L_20af74;
    }
    if (r4 != 0) {
        if (r0 == 0) {
            t4 = *G<u32>(0x2efd78);
            r0 = ((t4 == 0) ? 0 : 0x2efd78);
            r12 = t4;
            if (t4 != 0) {
                t5 = fcallx(r12, 0x10000, 0x100, 0, 0x1c, f0);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t5;
                r14 = 0;
            }
            *G<u32>(r0 + 4) = 0;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = 0;
            *G<u32>(r0 + 0x10) = 0;
            *G<u32>(r0 + 0x14) = 0;
            *G<u32>(r0 + 0x18) = 0;
            *G<u32>(r0) = r4;
            t6 = *G<u32>(r6 + 0xa4);
            if (t6 == 0) { *G<u32>(r6 + 0xa4) = r0; }
            r1 = 0;
            r2 = t6;
            if (t6 != 0) {
                t7 = *G<u32>(r2);
                if (t7 > r4) { *G<u32>(r0 + 0x18) = r2; }
                if (t7 > r4) { *G<u32>(r6 + 0xa4) = r0; }
                r1 = t7;
                if (t7 <= r4) {
                    t8 = *G<u32>(r2 + 0x18);
                    r1 = t8;
                    if (t8 != 0) {
                    L_20b010:
                        t9 = *G<u32>(r1);
                        r3 = t9;
                        if (t9 > r4) {
                            *G<u32>(r2 + 0x18) = r0;
                            *G<u32>(r0 + 0x18) = r1;
                            if (r1 != 0) goto L_20b044;
                        } else {
                            t10 = *G<u32>(r1 + 0x18);
                            r2 = r1;
                            r1 = t10;
                            if (t10 != 0) goto L_20b010;
                        }
                    }
                    *G<u32>(r2 + 0x18) = r0;
                }
            }
        }
    }
L_20b044:
    *G<u32>((r5 + (*G<u32>(r5 + 0x124) << 2)) + 0x128) = r0;
    return r0;
}

// 0x20b1b4: machine-generated draft
GFUNC(0x20b1b4, u32, sub_20B1B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{};
    u32 t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t1{}, t10{}, t5{}, t6{};
    bool cnd_20b240{}, cnd_20b294{};
    t1 = *G<float>(r0 + 0x10);
    f2 = 0.0f;
    f1 = t1;
    r2 = 0;
    if (r1 == 0) goto L_20b208;
    t2 = *G<u32>(r0);
    r3 = t2;
    if (t2 == r1) goto L_20b234;
    r12 = ((r3 != 0) ? (r3 & r1) : r12);
    if ((r3 == 0) || ((r3 & r1) == 0)) goto L_20b228;
    if (r3 != r12) { *G<u32>(r0 + 4) = r2; }
    if (r3 == r12) goto L_20b228;
L_20b1ec:
    *G<u8>(r0 + 0x1a) = r2;
    t3 = *G<u8>(r0 + 0x19);
    *G<u32>(r0) = r1;
    *G<float>(r0 + 8) = f2;
    *G<float>(r0 + 0xc) = f1;
    *G<u8>(r0 + 0x18) = t3;
    r2 = t3;
L_20b204:
    return r0;
L_20b208:
    *G<float>(r0 + 0xc) = f1;
    t4 = *G<u8>(r0 + 0x19);
    *G<float>(r0 + 8) = f2;
    *G<u32>(r0) = r2;
    *G<u32>(r0 + 4) = r2;
    *G<u8>(r0 + 0x1a) = r2;
    r1 = t4;
L_20b220:
    *G<u8>(r0 + 0x18) = r1;
    return r0;
L_20b228:
    *G<u32>(r0 + 4) = r1;
    r2 = 1;
    goto L_20b1ec;
L_20b234:
    if (!(f1 > f2)) goto L_20b204;
    t5 = *G<float>(r0 + 8);
    t6 = *G<float>(r0 + 0xc);
    *G<float>(r0 + 8) = t5 + f0;
    if (!(t6 <= (t5 + f0))) { *G<u32>(r0 + 4) = r2; }
    cnd_20b240 = !(t6 <= (t5 + f0));
    f3 = t5;
    f1 = t6;
    f0 = t5 + f0;
    if (cnd_20b240) goto L_20b204;
    t7 = *G<u8>(r0 + 0x18);
    *G<u32>(r0 + 4) = r1;
    *G<float>(r0 + 8) = f2;
    if (t7 == 0) { t8 = *G<u32>(r0 + 0x14); }
    if (t7 == 0) { *G<u32>(r0 + 0xc) = ((t7 == 0) ? t8 : r1); }
    r3 = t7;
    r1 = ((t7 == 0) ? t8 : r1);
    if (t7 == 0) goto L_20b204;
    t9 = *G<u8>(r0 + 0x1a);
    *G<u8>(r0 + 0x1a) = (t9 + 1) & 0xff;
    r1 = (t9 + 1) & 0xff;
    if (r3 > ((t9 + 1) & 0xff)) goto L_20b204;
    t10 = *G<float>(r0 + 0x14);
    *G<u8>(r0 + 0x1a) = r2;
    if (!((f1 * 0.5f) > t10)) { *G<float>(r0 + 0xc) = t10; }
    cnd_20b294 = !((f1 * 0.5f) > t10);
    f0 = t10;
    f2 = 0.5f;
    f1 = f1 * 0.5f;
    if (cnd_20b294) goto L_20b204;
    *G<float>(r0 + 0xc) = f1;
    if (r3 < 0x7f) { *G<u8>(r0 + 0x18) = ((r3 < 0x7f) ? (r3 << 1) : r1); }
    r1 = ((r3 >= 0x7f) ? 0xff : ((r3 < 0x7f) ? (r3 << 1) : r1));
    if (r3 >= 0x7f) goto L_20b220;
    return r0;
}

// 0x20b77c: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x20b77c, u32, sub_20B77C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20b7c0{};
    t1 = (u32)sub_209060(r0 + 0xc, 0, 0, r3);
    t2 = *G<u32>(r0 + 8);
    r5 = r1;
    r7 = r0;
    r9 = r2;
    r10 = r3;
    r6 = r0 + 0xc;
    r12 = t2;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r12);
        t4 = *G<u32>(r7 + 4);
        r4 = t3;
        r1 = t4;
        r8 = ((t3 != 0) ? (r9 + r10) : r8);
        if (t3 == 0) goto L_20b8ac;
    L_20b7c0:
        t5 = *G<u32>(r4 + 8);
        t6 = *G<u32>(r4 + 0xc);
        cnd_20b7c0 = r8 > (r1 - (t6 + t5));
        r0 = t5;
        r2 = t6 + t5;
        r1 = r1 - (t6 + t5);
        if (!(cnd_20b7c0)) {
            r3 = r4;
        } else {
            r1 = r0 - r10;
            if (r12 != r4) {
                t7 = *G<u32>(r4);
                r4 = t7;
                if (t7 != 0) goto L_20b7c0;
                goto L_20b8ac;
            }
        }
    }
    if (r3 != 0) {
        t8 = *G<u32>(r3 + 8);
        t9 = *G<u32>(r3 + 0xc);
        if (r12 != 0) { t10 = *G<u32>(r12); }
        if (((r12 == 0) ? 0 : ((r12 != 0) ? t10 : (t8 + t9))) != r3) { t11 = *G<u32>(r3 + 4); }
        t12 = ((((r12 == 0) ? 0 : ((r12 != 0) ? t10 : (t8 + t9))) != r3) ? t11 : ((r12 == 0) ? 0 : ((r12 != 0) ? t10 : (t8 + t9))));
        t13 = (((r12 == 0) ? 0 : ((r12 != 0) ? t10 : (t8 + t9))) == r3) || (t12 == 0);
        r0 = t12;
        r1 = r3;
        r8 = (t8 + t9) + r10;
        if (t13 == 0) {
            if (r12 == r0) {
                if (r12 == 0) { *G<u32>(r5 + 4) = r5; }
                if (r12 == 0) { *G<u32>(r5) = r5; }
                r0 = r5;
                if (r12 != 0) {
                    *G<u32>(r5 + 4) = r12;
                    *G<u32>(*G<u32>(r12) + 4) = r5;
                    t15 = *G<u32>(r12);
                    *G<u32>(r5) = t15;
                    *G<u32>(r12) = r5;
                    r2 = t15;
                }
                *G<u32>(r7 + 8) = r0;
                goto L_20b918;
            }
            *G<u32>(r5 + 4) = r0;
            *G<u32>(*G<u32>(r0) + 4) = r5;
            t17 = *G<u32>(r0);
            *G<u32>(r5) = t17;
            *G<u32>(r0) = r5;
            r2 = t17;
            goto L_20b918;
        }
        if (r12 == 0) goto L_20b90c;
        *G<u32>(r5 + 4) = r12;
        *G<u32>(*G<u32>(r12) + 4) = r5;
        t19 = *G<u32>(r12);
        *G<u32>(r5) = t19;
        *G<u32>(r12) = r5;
        r1 = t19;
        goto L_20b918;
    }
L_20b8ac:
    r8 = *G<u32>(r7);
    if (r12 != 0) {
        t21 = *G<u32>(r12 + 8);
        r0 = t21;
        r1 = (r8 + r9) + r10;
        if (((r8 + r9) + r10) > t21) goto L_20b8fc;
        *G<u32>(r5 + 4) = r12;
        *G<u32>(*G<u32>(r12) + 4) = r5;
        t23 = *G<u32>(r12);
        *G<u32>(r5) = t23;
        *G<u32>(r12) = r5;
        *G<u32>(r7 + 8) = r5;
        r2 = t23;
        goto L_20b918;
    }
    t24 = *G<u32>(r7 + 4);
    r1 = t24;
    r0 = r8 + r9;
    if (t24 >= (r8 + r9)) goto L_20b90c;
L_20b8fc:
    t25 = (u32)sub_209040(r6);
    return 0;
L_20b90c:
    *G<u32>(r5 + 4) = r5;
    *G<u32>(r5) = r5;
    *G<u32>(r7 + 8) = r5;
L_20b918:
    *G<u32>(r5 + 8) = r8;
    *G<u32>(r5 + 0xc) = r9;
    t27 = (u32)sub_209040(r6);
    return r8;
}

// 0x20d8e4: machine-generated draft
// not decompiled yet: sub_108D58, sub_108E24, sub_108E30, sub_108ED0, sub_108F24, sub_10A624, sub_10A9B0, sub_10E140, sub_10E290, sub_111740, sub_208124, sub_20B98C, sub_20B9C8, sub_20B9F4, sub_20C544, sub_20D7E4, sub_20D7F4
GFUNC(0x20d8e4, u32, sub_20D8E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r8{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t18{}, t19{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)(s32)*G<s8>(0x2fe894);
    r4 = 0x2fe84c;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_111740(r0);
        t4 = (u32)sub_108E24(r4 + 0x28);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_20B9F4();
    if (t5 != 0) { t6 = (u32)sub_108E30(((t5 != 0) ? (r4 + 0x28) : t5), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t7 = (u32)sub_10A624();
    r0 = t7;
    r14 = 0;
    r6 = 0x3fff;
    if (t7 != 0) {
        t8 = *G<u8>(r4 + 3);
        r0 = t8;
        if (t8 == 0) {
            t9 = *G<u32>(r4 + 0x78);
            r1 = t9;
            r5 = 0x2ef830;
            if ((t9 + 1) != 0) {
                t11 = (u32)sub_20B9C8(*G<u32>(r5), r1);
                r0 = t11;
                r2 = 0;
                r14 = 0;
                if (t11 != 0) {
                    t12 = *G<u32>(r4 + 0x78);
                    t14 = (u32)sub_20B9C8(*G<u32>(r5), t12);
                    t15 = (u32)sub_20B98C(t14);
                    r1 = t12;
                    r0 = t15;
                    r2 = 0;
                    r14 = 0;
                    if (t15 != 0) goto L_20da0c;
                }
            }
            *G<u32>(r4 + 0x78) = 0xffffffff;
            t16 = *G<u8>(r4 + 1);
            r0 = t16;
            if (t16 == 0) goto L_20da20;
            t17 = *G<u8>(r4 + 2);
            r0 = t17;
            if (t17 != 0) {
                t18 = *G<float>(r4 + 0x70);
                t19 = *G<float>(r4 + 0x74);
                *G<float>(fr + 0) = t18;
                *G<u32>(fr + 4) = 0x20dacc;
                *G<float>(fr + 8) = t19;
                *G<u32>(fr + 0xc) = 0;
                *G<u32>(fr + 0x10) = 0;
                *G<u32>(fr + 0x14) = 0;
                *G<u8>(fr + 0x1c) = 1;
                *G<u8>(fr + 0x1d) = 5;
                *G<u8>(fr + 0x1e) = 0;
                *G<u16>(fr + 0x18) = 0xbb8;
                *G<u8>(fr + 0x1f) = 1;
                t21 = (u32)sub_20C544(*G<u32>(r5), fr + 0, 0);
                *G<u32>(r4 + 0x78) = t21;
                r14 = 0;
                r1 = 0;
                r0 = t21;
                r2 = 0;
                r8 = 0;
                r3 = 0;
                r10 = 0xbb8;
            }
        }
    L_20da0c:
        t22 = (u32)sub_208124();
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_20da40;
    L_20da20:
        t23 = (u32)sub_108F24(r4 + 0x4c, 0, r2);
        t24 = (u32)sub_10E140(r6);
        t25 = (u32)sub_10E290(r6, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_20da40:
    t26 = (u32)sub_10A9B0();
    r0 = t26;
    r14 = 0;
    if (t26 != 0) {
        t27 = (u32)sub_108D58(r4 + 4, 0, r2, r3);
        t28 = (u32)sub_10E140(r6);
        t29 = (u32)sub_10E290(r6, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t30 = (u32)sub_108ED0(r4 + 0x58, 0, r2);
    t31 = (u32)(s32)*G<s8>(r4 + 0x68);
    t32 = (u32)sub_20D7F4();
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 == 0) {
        t33 = (u32)sub_20D7E4();
        r0 = t33;
        r14 = 0;
        if (t33 == 0) goto L_20dab8;
    }
    *G<u8>(r4) = 1;
    r0 = 1;
L_20dab8:
    return r0;
}

// 0x20dc54: machine-generated draft
GFUNC(0x20dc54, u32, sub_20DC54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_20dcc0{};
    t1 = *G<u16>(r0 + 4);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_20dc6c:
        t3 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r0 + 0x10);
            t5 = *G<u32>(t4 + 0xdc);
            if (t5 == 0) { t6 = *G<u8>(t4 + 0xe4); }
            if ((t5 != 0) || (((t5 == 0) ? t6 : t5) != 0)) { t7 = (u32)HAND(Node_Detach(t4)); }
            t10 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(*G<u32>(r5) + (r4 << 2)), 0));
            t11 = *G<u16>(r5 + 0x10);
            *G<u16>(*G<u32>(r5 + 0xc) + (t11 << 1)) = r4;
            t13 = *G<u16>(r5 + 0x10);
            *G<u16>(r5 + 0x10) = t13 + 1;
            r0 = t13 + 1;
            r1 = t11;
            r14 = 0;
        }
        t14 = *G<u16>(r5 + 4);
        cnd_20dcc0 = (s32)t14 > (s32)(r4 + 1);
        r0 = t14;
        r4 = r4 + 1;
        if (cnd_20dcc0) goto L_20dc6c;
    }
    return r0;
}

// 0x20dcd8: machine-generated draft
// not decompiled yet: sub_2093C4, sub_20BAFC, sub_20BB60, sub_20BC2C, sub_20D308
EXTRA_RESULTS(0x20dcd8, 2)
GFUNC(0x20dcd8, u32, sub_20DCD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_20ddb8{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2eff10));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2d1c00));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D308(t7); }
    if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
    t10 = *G<u32>(fr + 0);
    r7 = r0;
    r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x2d1c00;
    r4 = t5;
    r0 = t10;
    if (t5 == t10) goto L_20dda8;
    t11 = *G<u8>(r7);
    t12 = *G<u32>(r7 + 4);
    r0 = (t11 + (t11 << 1)) + (t11 << 4);
    r4 = t12;
    r1 = t11 + (t11 << 1);
    r5 = t12 + (((t11 + (t11 << 1)) + (t11 << 4)) << 2);
    if (t12 == (t12 + (((t11 + (t11 << 1)) + (t11 << 4)) << 2))) goto L_20dda8;
L_20dd40:
    t13 = *G<u16>(r4);
    r0 = t13;
    if ((t13 & 1) == 0) goto L_20ddb8;
    t15 = (u32)sub_2093C4(fr + 0, *G<u32>(r4 + 0x24));
    if ((t15 >> 0x1f) != 0) { t16 = (u32)sub_20D308(t15); }
    t18 = *G<u32>(r8);
    t19 = *G<u32>(fr + 0);
    t20 = (u32)sub_2093C4(fr + 4, t18);
    if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_20D308(t20); }
    if ((t20 >> 0x1f) != 0) { t22 = xr.r1; }
    t23 = *G<u32>(fr + 4);
    r1 = (((t20 >> 0x1f) != 0) ? t22 : (t20 >> 0x1f));
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t19;
    if (t19 != t23) goto L_20ddb8;
    if (r4 != 0) {
        t24 = (u32)sub_20BB60(r4 + 0x44, 0, 0, r3);
        t25 = (u32)sub_20BAFC(r4 + 0x44, 0, 0, 0);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_20dda8:
    return sub_20BC2C(r7 + 0xc, 0, 0, r3);
L_20ddb8:
    cnd_20ddb8 = (r4 + 0x4c) != r5;
    r4 = r4 + 0x4c;
    if (cnd_20ddb8) goto L_20dd40;
    goto L_20dda8;
}

// 0x20de10: machine-generated draft
// not decompiled yet: sub_103B80, sub_209040, sub_209060
GFUNC(0x20de10, u32, sub_20DE10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = (u32)sub_209060(0x33c5e8, 0, 0, r3);
    t2 = *G<u32>(0x2f0810);
    r4 = 0x33c5e8;
    r0 = t2;
    r1 = 0x2f0810;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t2 > (s32)0) {
        *G<u32>(r1) = r0 + 1;
        t3 = (u32)sub_209040(r4);
        return 0x82067f9;
    }
    t5 = (u32)sub_103B80(0x2d4e64);
    t6 = (u32)sub_209040(r4);
    return t5;
}

// 0x20e474: machine-generated draft
// not decompiled yet: sub_1D92FC, sub_1E0D8C, sub_1E3EB0, sub_1E403C, sub_1EAD4C, sub_2054A8, sub_20DE98, sub_20E830
GFUNC(0x20e474, u32, sub_20E474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t6{}, t7{}, t8{};
    bool cnd_20e544{}, cnd_20e6c4{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(r0 + 0x3c4) = 0;
    t1 = (u32)sub_20DE98(r0 + 0x44, 0x254);
    t2 = (u32)sub_20DE98(r0 + 0x298, 0x12a);
    *G<u32>(fr + 0x14) = r0 + 0x300;
    t3 = *G<u8>(r0 + 0x3cd);
    r5 = r0;
    r1 = 0;
    r11 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x12a;
    r10 = 0x2ec8d0;
    r7 = ((t3 != 0) ? 4 : 3);
    r4 = 0;
    r8 = r0 + 0x298;
    r0 = t3;
L_20e4c8:
    t4 = *G<u32>(r10);
    t6 = *G<u32>(*G<u32>(t4 + 0x138));
    if (t6 > r4) { *G<u32>(t4 + 0x140) = r4; }
    if (t6 > r4) { *G<u8>(t4 + 0x148) = ((t6 > r4) ? 1 : t6); }
    t7 = (u32)HAND(Cursor_ElementAddr(t4 + 0x134, ((t6 <= r4) ? 0xffffffff : r4)));
    *G<u32>(t4 + 0x144) = t7;
    t8 = *G<u8>(t7 + 0x1a);
    r0 = t8;
    r1 = 0;
    r6 = t4 + 0x134;
    r2 = 0;
    r14 = 0;
    if (t8 == r7) {
        t10 = (u32)sub_1E403C(*G<u32>(0x2ef478), r4);
        r0 = t10 & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t10 & 0xff) != 0) {
            *G<u16>((r5 + (*G<u32>(r5 + 0x3c4) << 1)) + 0x44) = r4;
            *G<u8>(*G<u32>(r5 + 0x3c4) + r8) = r0;
            t13 = *G<u32>(r5 + 0x3c4);
            *G<u32>(r5 + 0x3c4) = t13 + 1;
            r1 = t13 + 1;
            r0 = t13;
        }
    }
    cnd_20e544 = (s32)(r4 + 1) < (s32)r9;
    r4 = r4 + 1;
    if (cnd_20e544) goto L_20e4c8;
    t14 = *G<u32>(r5 + 0x3c4);
    *G<u32>(r5 + 0x2c) = t14 + 2;
    *G<u32>(r5 + 0x2c) = (((s32)(t14 + 2) > (s32)0xa) ? 0xa : (t14 + 2));
    t15 = (u32)sub_20E830(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) {
        t16 = (u32)sub_1EAD4C(r5 + 8, 0xfd);
        *G<u32>(fr + 0xc) = t16;
        t17 = (u32)sub_1D92FC(t16);
        *G<u16>(fr + 0x10) = 0x32;
        t18 = *G<u32>(fr + 0x14);
        *G<u16>(fr + 0x12) = 2;
        t19 = *G<u8>(t18 + 0xcd);
        *G<u32>(fr + 4) = r11;
        *G<u16>(fr + 0x14) = 5;
        *G<u16>(fr + 0x16) = 5;
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 8) = r11;
        r1 = fr + 0x14;
        r0 = 5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
            t21 = (u32)sub_1E3EB0(*G<u32>(fr + 0xc), r1, 0x1220, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r0 = t21;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t23 = (u32)sub_1E3EB0(*G<u32>(fr + 0xc), r1, 0x121f, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r0 = t23;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        r9 = 0x2d0f3c;
        r10 = 0x121e;
        r4 = 0;
        r8 = 5;
    L_20e608:
        t25 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r9 + ((r4 + 1) << 2)));
        t26 = *G<u32>(r5 + 0x3c4);
        r6 = r4 + 1;
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t25;
        if ((s32)t26 <= (s32)r4) {
            t27 = (u32)sub_2054A8(r7, 0);
            t29 = *G<u32>(r7 + 0x5a8);
            *G<u32>(r7 + 0x5a8) = t29 & 0xfffffff7;
            r1 = t29 & 0xfffffff7;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t30 = (u32)sub_2054A8(r7, 1);
            *G<u32>(r7 + 0x5a8) = *G<u32>(r7 + 0x5a8) | 8;
            *G<u16>(fr + 0x10) = r8;
            *G<u16>(fr + 0x12) = r8 + (((r6 + (r6 << 1)) + (r6 << 3)) << 1);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            t33 = *G<u16>((r5 + (r4 << 1)) + 0x44);
            t35 = (u32)sub_1E3EB0(*G<u32>(fr + 0xc), fr + 0x10, 0xa, t33, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t36 = *G<u16>(fr + 0x10);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u16>(fr + 0x10) = t36 + 0x67;
            *G<u32>(fr + 8) = r11;
            t37 = *G<u8>((r5 + r4) + 0x298);
            t39 = (u32)sub_1E3EB0(*G<u32>(fr + 0xc), fr + 0x10, r10, t37, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r0 = t39;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_20e6c4 = (s32)(r4 + 1) < (s32)8;
        r4 = r4 + 1;
        if (cnd_20e6c4) goto L_20e608;
        t40 = *G<u32>(r5 + 0x3c4);
        *G<u16>(fr + 0x10) = 0x32;
        *G<u16>(fr + 0x12) = 0x1b + (((t40 + (t40 << 1)) + (t40 << 3)) << 1);
        t41 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        *G<u32>(fr + 8) = r11;
        t42 = (u32)sub_1E3EB0(t41, fr + 0x10, 0x121c, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t43 = (u32)sub_1EAD4C(r5 + 8, 0xf3);
        t44 = (u32)sub_1E0D8C(t43, 2, 1);
        t45 = (u32)sub_1EAD4C(r5 + 8, 0xfc);
        t46 = (u32)sub_1E0D8C(t45, 3, 1);
        r1 = 3;
        r0 = t46;
        r2 = 1;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x20e830: machine-generated draft
// not decompiled yet: sub_1912F4, sub_19131C, sub_1D6FD8, sub_1D7114, sub_1D72F0, sub_1D733C, sub_1EAD4C, sub_1FCA5C, sub_200B2C, sub_2054A8
GFUNC(0x20e830, u32, sub_20E830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t31{}, t34{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t42{}, t43{}, t44{};
    bool cnd_20e848{};
    const Frame fr(136);   // 136 bytes of locals
    r5 = r0;
    r4 = 0;
    r7 = 0x2d0f3c;
    r6 = fr + 0x28;
L_20e848:
    t2 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r7 + (r4 << 2)));
    *G<u32>(r6 + (r4 << 2)) = t2;
    cnd_20e848 = (s32)(r4 + 1) < (s32)0xa;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_20e848) goto L_20e848;
    t3 = (u32)sub_1EAD4C(r5 + 8, 0xfe);
    t4 = (u32)sub_1EAD4C(r5 + 8, 0xff);
    t5 = (u32)sub_1EAD4C(r5 + 8, 0x100);
    t6 = (u32)sub_1EAD4C(r5 + 8, 0x102);
    t7 = (u32)sub_1EAD4C(r5 + 8, 0x101);
    t8 = (u32)sub_1EAD4C(r5 + 0x18, 0x1c);
    *G<u32>(fr + 0x50) = *G<u32>(r5 + 0x38);
    *G<u32>(fr + 0x54) = *G<u32>(r5 + 0x3c);
    *G<u32>(fr + 0x58) = *G<u32>(r5 + 0x40);
    t12 = (u32)sub_200B2C(fr + 0x5c, t3);
    t13 = (u32)sub_1FCA5C(fr + 0x50, fr + 0x5c, fr + 0x50);
    t14 = (u32)sub_200B2C(fr + 0x5c, t4);
    t15 = (u32)sub_1FCA5C(fr + 0x50, fr + 0x5c, fr + 0x50);
    t16 = *G<u32>(r5 + 0x3c4);
    r1 = fr + 0x5c;
    r0 = t16;
    r2 = fr + 0x50;
    r3 = 0;
    r14 = 0;
    r9 = t3;
    r10 = t4;
    r4 = t5;
    r6 = t6;
    r7 = t7;
    r8 = t8;
    if ((s32)t16 > (s32)8) {
        t17 = *G<u32>(r5 + 0x28);
        r0 = t17;
        r9 = 0;
        if (t17 != 0) {
            t18 = (u32)sub_1D733C(r0);
            t19 = *G<u32>(r5 + 0x28);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 != 0) {
                t22 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                t44 = xr.s3;
                t43 = xr.s2;
                t42 = xr.s1;
                r1 = 0;
                r0 = t22;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t42;
                f2 = t43;
                f3 = t44;
            }
            *G<u32>(r5 + 0x28) = r9;
        }
        *G<u32>(r5 + 0x3c8) = r9;
        t23 = (u32)HAND(Game_Alloc_B(0x90));
        if (t23 != 0) { t24 = (u32)sub_1D72F0(t23); }
        *G<u32>(r5 + 0x28) = ((t23 != 0) ? t24 : t23);
        *G<u32>(((t23 != 0) ? t24 : t23) + 0x8c) = r5;
        *G<u32>(fr + 0x14) = 0x40;
        *G<u32>(fr + 8) = fr + 0x50;
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr + 0x10) = r4;
        *G<u32>(fr + 0x18) = 0x80;
        *G<u32>(fr + 0x1c) = r6;
        *G<u32>(fr + 0x20) = r7;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = 0x20ea64;
        t25 = *G<u32>(r5 + 0x3c4);
        t27 = (u32)sub_1D7114(*G<u32>(r5 + 0x28), t25 + 2, fr + 0x28, 0xa, 176.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        t29 = (u32)sub_19131C(*G<u32>(r5 + 0x28), 0x20);
        t31 = (u32)sub_1912F4(*G<u32>(r5 + 0x28), 0x10);
        *G<u32>(*G<u32>(r5 + 0x28) + 0x70) = 0x2b;
        t34 = (u32)sub_1D6FD8(*G<u32>(fr + 0x28), 0x20e414, r5);
        t36 = (u32)sub_1D6FD8(*G<u32>(fr + 0x4c), 0x20e414, r5);
        return 1;
    }
    t37 = (u32)sub_2054A8(r10, 0);
    *G<u32>(r4 + 0x5a8) = *G<u32>(r4 + 0x5a8) & 0xfffffff7;
    *G<u32>(r6 + 0x5a8) = *G<u32>(r6 + 0x5a8) & 0xfffffff7;
    *G<u32>(r7 + 0x5a8) = *G<u32>(r7 + 0x5a8) & 0xfffffff7;
    return 0;
}

// 0x20f694: machine-generated draft
// not decompiled yet: sub_1D90AC, sub_1D92FC, sub_1E0D8C, sub_1E3D3C, sub_1E3EB0, sub_1E40BC, sub_1EAD4C, sub_1EDC50, sub_1F27E4, sub_1F293C, sub_1F3F60, sub_1F761C, sub_2054A8
GFUNC(0x20f694, u32, sub_20F694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t6{}, t8{}, t9{};
    bool cnd_20f94c{};
    const Frame fr(344);   // 344 bytes of locals
    t2 = (u32)sub_1EDC50(*G<u32>(0x2ef478));
    *G<u32>(r0 + 0x114) = t2;
    t3 = (u32)sub_1EAD4C(r0 + 8, 0xa6);
    *G<u32>(fr + 0x128) = t3;
    t4 = (u32)sub_1EAD4C(r0 + 8, 0xa7);
    *G<u32>(fr + 0x14) = t4;
    t6 = (u32)sub_1D92FC(*G<u32>(fr + 0x128));
    t8 = (u32)sub_1D92FC(*G<u32>(fr + 0x14));
    t9 = *G<u32>(r0 + 0x114);
    *G<u32>(r0 + 0x11c) = t9;
    r5 = r0;
    r6 = 0x2ef478;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2d0f88;
    r10 = 0x2ef7a8;
    r4 = 0;
    r9 = 0;
    r11 = 3;
    r0 = t9;
L_20f6fc:
    t11 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r7 + (r4 << 2)));
    t12 = *G<u32>(r5 + 0x114);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t11;
    if ((s32)t12 <= (s32)r4) {
        t13 = (u32)sub_2054A8(r6, 0);
        t15 = *G<u32>(r6 + 0x5a8);
        *G<u32>(r6 + 0x5a8) = t15 & 0xfffffff7;
        r1 = t15 & 0xfffffff7;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t16 = (u32)sub_1F293C(fr + 0x28);
        *G<u32>(t16 + 0x38) = 0;
        *G<u32>(t16 + 0x3c) = 0;
        *G<u32>(fr + 0) = r9;
        t17 = (u32)sub_1E3D3C(r4, fr + 0x18, fr + 0x12c, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t17 != 0) {
            t18 = (u32)sub_2054A8(r6, 1);
            t19 = xr.r1;
            t20 = *G<u32>(r10);
            t21 = *G<u32>(r5 + 0x110);
            t22 = *G<u32>(t20 + 8);
            r1 = t19;
            r0 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t21;
            if (t22 != 4) {
                if (r0 == 3) goto L_20f7f8;
                goto L_20f87c;
            }
            r0 = r4;
            if (r4 >= 8) goto L_20f8b8;
            t24 = (u32)sub_1F3F60(*G<u32>(0x2ef478), r0);
            r1 = 0;
            r0 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t24 < (s32)0) goto L_20f8b8;
            t26 = (u32)sub_1E40BC(*G<u32>(0x2ec77c), r4);
            t28 = (u32)sub_1F761C(*G<u32>(0x2ef478) + 0x48, r8 & 0xff, t26);
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_20f874;
        L_20f7f8:
            t30 = (u32)sub_1F3F60(*G<u32>(0x2ef478), r4);
            *G<u32>(fr + 4) = t30;
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t30 < (s32)0) goto L_20f8b8;
            t31 = (u32)sub_1F293C(fr + 0xb0);
            *G<u32>(t31 + 0x38) = 0;
            *G<u32>(t31 + 0x3c) = 0;
            *G<u32>(fr + 0) = 1;
            t32 = *G<u32>(fr + 4);
            t34 = (u32)sub_1F27E4(*G<u32>(0x2ef478), (u32)(u16)t32, fr + 0xa0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r0 = t34;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if (t34 == 0) goto L_20f8b8;
            t36 = (u32)sub_1F761C(*G<u32>(0x2ef478) + 0x48, r8 & 0xff, fr + 0xa0);
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_20f874:
            if (r0 == 0) goto L_20f8b8;
        L_20f87c:
            *G<u32>(r6 + 0x5a8) = *G<u32>(r6 + 0x5a8) | 8;
            t38 = *G<u32>(r5 + 0x11c);
            t39 = *G<u32>(r5 + 0x114);
            r1 = t39;
            r0 = t38;
            if (t38 != t39) goto L_20f8c4;
            *G<u32>(r5 + 0x11c) = r4;
            t40 = (u32)sub_1E0D8C(r6, 2, 1);
            r2 = 1;
            r1 = 2;
            r0 = t40;
            r14 = 0;
            goto L_20f8c4;
        L_20f8b8:
            t41 = *G<u32>(r6 + 0x5a8);
            *G<u32>(r6 + 0x5a8) = t41 & 0xfffffff7;
            r1 = t41 & 0xfffffff7;
        L_20f8c4:
            *G<u16>(fr + 0x10) = 5;
            *G<u16>(fr + 0x12) = 9 + (((r4 + (r4 << 2)) + (r4 << 3)) << 1);
            t42 = *G<u32>(fr + 0x128);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            t43 = (u32)sub_1E3EB0(t42, fr + 0x10, 2, r4 + 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u16>(fr + 0xc) = 5;
            *G<u32>(fr + 0) = r9;
            *G<u16>(fr + 0xe) = r11 + (((r4 + (r4 << 2)) + (r4 << 3)) << 1);
            t44 = *G<u32>(fr + 0x12c);
            t45 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            t46 = (u32)sub_1E3EB0(t45, fr + 0xc, 7, t44, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u16>(fr + 0xc) = 0x48;
            t48 = (u32)sub_1D90AC(*G<u32>(fr + 0x14), r4, fr + 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r6 = (r4 + (r4 << 2)) + (r4 << 3);
            r2 = 0;
            r0 = t48;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_20f94c = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_20f94c) goto L_20f6fc;
    t49 = (u32)sub_1EAD4C(r5 + 8, 0xa4);
    return sub_1E0D8C(t49, 3, 1);
}

// 0x20fe74: machine-generated draft
// not decompiled yet: sub_1E3D3C, sub_1E40BC, sub_1F293C
GFUNC(0x20fe74, u32, sub_20FE74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t6{};
    const Frame fr(216, 32);   // 184 bytes of locals, 8 stack arguments
    *G<u32>(fr + 184) = a4;
    *G<u32>(fr + 188) = a5;
    *G<u32>(fr + 192) = a6;
    *G<u32>(fr + 196) = a7;
    *G<u32>(fr + 200) = a8;
    *G<u32>(fr + 204) = a9;
    *G<u32>(fr + 208) = a10;
    *G<u32>(fr + 212) = a11;
    t1 = *G<u8>((r0 + r1) + 0xf8);
    t2 = *G<u32>(fr + 0xb8);
    t3 = *G<u32>(fr + 0xbc);
    t4 = *G<u32>(fr + 0xc0);
    t5 = *G<u32>(fr + 0xc4);
    t6 = *G<float>(fr + 0xc8);
    r8 = r2;
    r10 = r1;
    r0 = t1;
    r4 = t2;
    r5 = t3;
    r6 = t4;
    r7 = t5;
    r9 = r3;
    f16 = t6;
    r1 = fr + 0xb8;
    if (t1 == 0) goto L_20ff44;
    *G<u32>(r7) = 0;
    *G<u32>(r6) = 0;
    *G<u32>(r5) = 0;
    *G<u32>(r4) = 0;
    *G<u32>(r9) = 0;
    *G<u32>(r8) = 0;
    t8 = *G<u32>(*G<u32>(0x2ef7a8) + 8);
    r0 = t8;
    r1 = 0x2ef7a8;
    if (t8 == 4) goto L_20ff50;
    if (r0 != 3) goto L_20ff44;
    t9 = (u32)sub_1F293C(fr + 0x18);
    *G<u32>(t9 + 0x38) = 0;
    *G<u32>(t9 + 0x3c) = 0;
    *G<float>(fr + 0) = f16;
    t10 = (u32)sub_1E3D3C(r10, fr + 8, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t10 == 0) goto L_20ff44;
    t11 = (u32)(s32)*G<s16>(fr + 0x5a);
    *G<u32>(r8) = t11;
    t12 = (u32)(s32)*G<s16>(fr + 0x60);
    *G<u32>(r9) = t12;
    t13 = (u32)(s32)*G<s16>(fr + 0x58);
    *G<u32>(r4) = t13;
    t14 = (u32)(s32)*G<s16>(fr + 0x5e);
    *G<u32>(r5) = t14;
    t15 = (u32)(s32)*G<s16>(fr + 0x5c);
    *G<u32>(r6) = t15;
    t16 = (u32)(s32)*G<s16>(fr + 0x62);
    r0 = t16;
L_20ff40:
    *G<u32>(r7) = r0;
L_20ff44:
    return r0;
L_20ff50:
    t18 = (u32)sub_1E40BC(*G<u32>(0x2ec77c), r10);
    t19 = (u32)(s32)*G<s16>(t18 + 0x52);
    *G<u32>(r8) = t19;
    t20 = (u32)(s32)*G<s16>(t18 + 0x58);
    *G<u32>(r9) = t20;
    t21 = (u32)(s32)*G<s16>(t18 + 0x50);
    *G<u32>(r4) = t21;
    t22 = (u32)(s32)*G<s16>(t18 + 0x56);
    *G<u32>(r5) = t22;
    t23 = (u32)(s32)*G<s16>(t18 + 0x54);
    *G<u32>(r6) = t23;
    t24 = (u32)(s32)*G<s16>(t18 + 0x5a);
    r0 = t24;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_20ff40;
}

// 0x210640: machine-generated draft
// not decompiled yet: sub_1E24DC, sub_1F2C9C, sub_1F33B4, sub_1F34A4, sub_1F3C04, sub_2035F4, sub_20A638
GFUNC(0x210640, u32, sub_210640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t22{}, t3{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    r4 = r0;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4 + 0x64) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_1F2C9C(*G<u32>(0x2ef478), r4 + 0x6c, 0, 1, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0xcc) = t5;
    t6 = *G<u32>(0x2ed388);
    r0 = t6;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if ((t6 & 1) == 0) {
        t7 = (u32)sub_20A638(0x2ed388);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r14 = 0;
        if (t7 != 0) {
            *G<float>(0x2fe5e8) = 5000.0f;
            *G<float>(0x2fe5ec) = 5000.0f;
            *G<float>(0x2fe5f0) = 4850.0f;
            r0 = 0x2ed388;
            f0 = 5000.0f;
            f1 = 4850.0f;
        }
    }
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 2;
    t10 = (u32)sub_1E24DC(*G<u32>(r4 + 0xcc), 0x20f, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x64) = t10;
    t11 = (u32)sub_1F3C04(t10, 0x2fe5e8);
    t13 = (u32)sub_1F34A4(*G<u32>(r4 + 0x64), 0, 0, 0, 0.0f);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 3.1415927410125732f;
    *G<float>(fr + 0x10) = 0.0f;
    t15 = (u32)sub_2035F4(*G<u32>(r4 + 0x64), fr + 8);
    t17 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 0x64), 0));
    *G<float>(fr + 8) = 0.75f;
    *G<float>(fr + 0xc) = 0.75f;
    *G<float>(fr + 0x10) = 0.75f;
    t19 = (u32)sub_1F33B4(*G<u32>(r4 + 0x64), fr + 8);
    *G<float>(fr + 8) = -0.39269909262657166f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    t22 = (u32)sub_2035F4(*G<u32>(*G<u32>(r4 + 0x64) + 0xa4), fr + 8);
    return t22;
}

// 0x211084: machine-generated draft
// not decompiled yet: sub_1E6208
GFUNC(0x211084, u32, sub_211084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{};
    const Frame fr(8, 8);   // 0 bytes of locals, 2 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr) = r2;
    *G<u32>(fr + 4) = r0;
    t1 = (u32)sub_1E6208(r0 + 0x174, 6, r1, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x211398: machine-generated draft
// not decompiled yet: sub_184DE8, sub_1A5FA4, sub_1F256C, sub_1F69B8, sub_202EB8, sub_20B310, sub_29FFA0
GFUNC(0x211398, u32, sub_211398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_211428{}, cnd_2114b8{}, cnd_2114d8{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)(s32)*G<s16>(r2 + 4);
    t2 = *G<u16>(r2 + 8);
    t3 = *G<u16>(r2 + 0xa);
    t4 = (u32)(s32)*G<s16>(r2 + 6);
    *G<u32>(fr + 0) = (u32)(s32)(s16)((t2 + (u32)((s32)(t1 + (t1 >> 0x1f)) >> 1)) - 0x64);
    *G<u32>(fr + 0xc) = (u32)(s32)(s16)((u32)(s32)(s16)((t3 + (u32)((s32)(t4 + (t4 >> 0x1f)) >> 1)) - 0x64) + 0xc8);
    *G<u32>(fr + 4) = (u32)(s32)(s16)((t3 + (u32)((s32)(t4 + (t4 >> 0x1f)) >> 1)) - 0x64);
    *G<u32>(fr + 8) = (u32)(s32)(s16)((u32)(s32)(s16)((t2 + (u32)((s32)(t1 + (t1 >> 0x1f)) >> 1)) - 0x64) + 0xc8);
    t5 = (u32)(s32)*G<s16>(r2 + 2);
    t6 = *G<u32>(r0 + 0x5c);
    t7 = (u32)(s32)*G<s16>(r2);
    t8 = (u32)sub_184DE8(t6, r1, t7, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r4 = r0;
    r3 = 0;
    r5 = (u32)(s32)(s16)((u32)(s32)(s16)((t3 + (u32)((s32)(t4 + (t4 >> 0x1f)) >> 1)) - 0x64) + 0xc8);
    r14 = 0;
    r2 = 0;
    r1 = 0;
    r0 = ((t8 == 0) ? 1 : t8);
    if (t8 == 0) goto L_2114d0;
    t10 = (u32)sub_29FFA0(*G<u32>(r4 + 0x5c));
    t11 = (u32)sub_1A5FA4(t10);
    r0 = t11;
    r14 = 0;
    r5 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t11 == 0) goto L_2114cc;
    t12 = (u32)sub_1F69B8(fr + 0x10);
    t13 = (u32)sub_202EB8(t12 + 4, r5 + 4, 0x31, r3);
    t14 = *G<u8>(fr + 0x14);
    *G<u32>(fr + 4) = fr + 0x2a;
    *G<u8>(fr + 8) = 0;
    *G<u32>(fr + 0) = fr + 8;
    t15 = (u32)sub_1F256C(r4 + 0x6c, 0, t14, fr + 0x16, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = *G<u16>(r4 + 0x88);
    t17 = (u32)sub_20B310(((t16 == 0) ? 0 : ((t16 != 0) ? (r4 + 0x88) : r4)), 0, 0);
    t18 = xr.r1;
    t19 = (((t17 > 0x18) ? 0x18 : t17) & 0xfffffffe) + ((t16 == 0) ? 0 : ((t16 != 0) ? (r4 + 0x88) : r4));
    cnd_211428 = ((t16 == 0) ? 0 : ((t16 != 0) ? (r4 + 0x88) : r4)) == t19;
    r0 = t19;
    r1 = t18;
    r14 = 0;
    r2 = 0;
    r3 = 0x30fc;
    r5 = fr + 8;
    r4 = ((t16 == 0) ? 0 : ((t16 != 0) ? (r4 + 0x88) : r4));
    if (cnd_211428) goto L_2114e4;
L_2114a4:
    t20 = *G<u16>(r4);
    r1 = t20;
    r2 = t20 - 0x3041;
    if ((t20 - 0x3041) <= 0x52) goto L_2114d8;
    t21 = ((r1 != r3) ? (((r1 != r3) ? (r1 - 0x3000) : r1) - 0xa1) : ((r1 != r3) ? (r1 - 0x3000) : r1));
    cnd_2114b8 = ((r1 != r3) ? (t21 <= 0x55) : (r1 <= r3));
    r1 = t21;
    if (cnd_2114b8) goto L_2114d8;
L_2114cc:
    r0 = 2;
L_2114d0:
    return r0;
L_2114d8:
    cnd_2114d8 = (r4 + 2) != r0;
    r4 = r4 + 2;
    if (cnd_2114d8) goto L_2114a4;
L_2114e4:
    return 4;
}

// 0x22013c: machine-generated draft
// not decompiled yet: sub_1D4D20, sub_1D4D38, sub_1D4D74, sub_1E6208
GFUNC(0x22013c, u32, sub_22013C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u8>(0x2ec9e8) = 1;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = 0;
    t1 = (u32)sub_1E6208(0x1ef, 5, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t2 = (u32)sub_1D4D74(fr + 0x10, 0x21ff14, r0, 0x1000);
    t3 = (u32)sub_1D4D38(fr + 0x10);
    t4 = (u32)(s32)*G<s8>(r0 + 0xd);
    t5 = (u32)sub_1D4D20(fr + 0x10);
    return t4;
}

// 0x2284bc: machine-generated draft
// not decompiled yet: sub_1F4C48
GFUNC(0x2284bc, u32, sub_2284BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t5{}, t6{}, t7{}, t8{};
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
    *G<u16>(r0 + 4) = 0xdf;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0) = 0x2dfe1c;
    *G<u8>(r0 + 0xc) = r3;
    t5 = (u32)sub_1F4C48(r0 + 0x14, 0, 1);
    t6 = (u32)HAND(VecCtor(t5 + 0x6c, 0x21fe34, 0x420, 8));
    *G<float>(t6 + 0x2100) = t2;
    *G<float>(t6 + 0x2104) = t3;
    *G<u8>(t6 + 0x210a) = t1;
    *G<float>(t6 - 8) = t4;
    t7 = *G<u8>(t6 - 0x74);
    r6 = r2;
    r5 = t1;
    f16 = t2;
    f17 = t3;
    f18 = t4;
    r1 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    r7 = t6 + 0x1f80;
    r4 = t6 - 0x80;
    r9 = 0x2ec8d0;
    r8 = 1;
    r2 = t6 + 0x2100;
    if (t7 != 0) {
        if (r0 == 1) { *G<u16>(((r0 == 1) ? 0x2188 : r0) + r4) = r6; }
        r0 = ((r0 == 1) ? 0x2188 : r0);
    } else {
        t8 = *G<u32>(r9);
        t10 = *G<u32>(*G<u32>(t8 + 0x138));
        if (t10 > r6) { *G<u32>(t8 + 0x140) = r6; }
        if (t10 > r6) { *G<u8>(t8 + 0x148) = r8; }
        t11 = (u32)HAND(Cursor_ElementAddr(t8 + 0x134, ((t10 <= r6) ? 0xffffffff : r6)));
        *G<u32>(t8 + 0x144) = t11;
        t12 = *G<u8>(t11 + 0x19);
        *G<u16>(0x2188 + r4) = t12;
        r0 = t12;
        r1 = 0x2188;
        r5 = t8 + 0x134;
        r2 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r9);
    t14 = *G<u32>(t13 + 0xe4);
    t15 = *G<u16>(0x2188 + r4);
    t16 = *G<u32>(t14);
    if (t16 > t15) { *G<u32>(t13 + 0xec) = t15; }
    if (t16 > t15) { *G<u8>(t13 + 0xf4) = r8; }
    t17 = (u32)HAND(Cursor_ElementAddr(t13 + 0xe0, ((t16 <= t15) ? 0xffffffff : t15)));
    *G<u32>(t13 + 0xf0) = t17;
    t18 = *G<u32>(t17 + 0xc);
    if ((t18 & 2) != 0) { *G<u32>(r7 + 0x184) = (((t18 & 2) != 0) ? 0xffff : t18); }
    *G<u8>(r4 + 0xd) = 9;
    *G<u32>(r4 + 0x10) = 0;
    *G<float>(r4 + 0x60) = 0.0f;
    *G<float>(r4 + 0x64) = 80.0f;
    *G<float>(r4 + 0x68) = 0.0f;
    *G<float>(r4 + 0x6c) = 0.0f;
    *G<float>(r4 + 0x70) = 100.0f;
    *G<float>(r4 + 0x74) = 500.0f;
    return r4;
}

// 0x22bf78: machine-generated draft
// not decompiled yet: sub_1C7F14, sub_20C6C4, sub_20C6E4
GFUNC(0x22bf78, u32, sub_22BF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_22c004{}, cnd_22c050{}, cnd_22c0a8{}, cnd_22c0f8{}, cnd_22c140{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)HAND(Game_Alloc_B(0x10));
    r4 = r1;
    r11 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        r2 = 0;
        r1 = r0 + 4;
    }
    *G<u32>(r11) = r0;
    *G<u32>(r0) = r4;
    t2 = *G<u32>(r4 + 4);
    r10 = t2;
    r6 = r4 + 8;
    r5 = 0;
    if (t2 > 0) {
    L_22bfc8:
        t3 = (u32)HAND(Game_Alloc_B(4));
        if (t3 != 0) { *G<u32>(t3) = r6; }
        t4 = *G<u32>(r11);
        t5 = *G<u32>(t4 + 8);
        t6 = *G<u32>(t4 + 0xc);
        r0 = t5;
        r1 = 0;
        r2 = t6;
        r3 = 0;
        r14 = 0;
        r8 = t3;
        r4 = t4 + 4;
        if (t5 != t6) {
            *G<u32>(r4 + 4) = r0 + 4;
            if ((r0 + 4) != 4) { *G<u32>(r0) = r8; }
        } else {
            t7 = *G<u32>(r4);
            cnd_22c004 = (u32)((s32)(r2 - t7) >> 2) <= (u32)((s32)(r0 - t7) >> 2);
            r1 = r0 - t7;
            r7 = r0;
            r2 = (u32)((s32)(r2 - t7) >> 2);
            if (!(cnd_22c004)) {
                *G<u32>(r4 + 4) = r0 + 4;
                if (r0 != 0) { t8 = *G<u32>(r0 - 4); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t8 : r2); }
                t9 = (((s32)(u32)((s32)((r0 - 4) - r7) >> 2) > (s32)0) ? 0 : (u32)((s32)((r0 - 4) - r7) >> 2));
                t10 = (((s32)(u32)((s32)((r0 - 4) - r7) >> 2) > (s32)0) ? (u32)((s32)((r0 - 4) - r7) >> 2) : ((r0 - 4) - r7));
                r1 = t9;
                r2 = r0 - 4;
                r3 = t10;
                if ((s32)(u32)((s32)((r0 - 4) - r7) >> 2) > (s32)0) {
                L_22c050:
                    t11 = *G<u32>((r2 + (r1 << 2)) - 4);
                    *G<u32>((r0 + (r1 << 2)) - 4) = t11;
                    cnd_22c050 = r3 != 1;
                    r4 = t11;
                    r12 = r0 + (r1 << 2);
                    r3 = r3 - 1;
                    r1 = r1 - 1;
                    if (cnd_22c050) goto L_22c050;
                }
                *G<u32>(r7) = r8;
            } else {
                t12 = (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)) < ((u32)((s32)r1 >> 2) + 0x20);
                t13 = ((t12 != 0) ? ((u32)((s32)r1 >> 2) + 0x20) : (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)));
                *G<u32>(fr + 0) = t13;
                t14 = (u32)sub_20C6E4(t13 << 2);
                t15 = *G<u32>(r4);
                r1 = t15;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = t14;
                if (t15 != r7) {
                L_22c0a8:
                    if (r0 != 0) { t16 = *G<u32>(r1); }
                    if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t16 : r3); }
                    cnd_22c0a8 = (r1 + 4) != r7;
                    r3 = ((r0 != 0) ? t16 : r3);
                    r1 = r1 + 4;
                    r0 = r0 + 4;
                    if (cnd_22c0a8) goto L_22c0a8;
                }
                t17 = *G<u32>(r4);
                if ((((r7 - t17) & 0xfffffffc) + r9) != 0) { *G<u32>(((r7 - t17) & 0xfffffffc) + r9) = r8; }
                t18 = *G<u32>(r4);
                t19 = *G<u32>(r4 + 4);
                r0 = (((r7 - t18) & 0xfffffffc) + r9) + 4;
                r1 = t19;
                if (r7 != t19) {
                L_22c0f8:
                    if (r0 != 0) { t20 = *G<u32>(r7); }
                    if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t20 : r3); }
                    cnd_22c0f8 = (r7 + 4) != r1;
                    r3 = ((r0 != 0) ? t20 : r3);
                    r7 = r7 + 4;
                    r0 = r0 + 4;
                    if (cnd_22c0f8) goto L_22c0f8;
                }
                t21 = *G<u32>(r4);
                t22 = *G<u32>(r4 + 4);
                t23 = (u32)sub_20C6C4(t21);
                t24 = *G<u32>(fr + 0);
                *G<u32>(r4 + 8) = r9 + (t24 << 2);
                *G<u32>(r4 + 4) = (r9 + ((u32)((s32)(t22 - t21) >> 2) << 2)) + 4;
                *G<u32>(r4) = r9;
                r0 = r9 + (t24 << 2);
                r1 = (r9 + ((u32)((s32)(t22 - t21) >> 2) << 2)) + 4;
                r7 = (u32)((s32)(t22 - t21) >> 2);
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t25 = (u32)sub_1C7F14(r6);
        t26 = *G<u32>(t25);
        t27 = *G<u32>((t25 + 4) + ((t26 + (t26 << 1)) << 2));
        t28 = *G<u32>((((t25 + 4) + ((t26 + (t26 << 1)) << 2)) + 4) + ((t27 + (t27 << 1)) << 1));
        t29 = (((t25 + 4) + ((t26 + (t26 << 1)) << 2)) + 4) + ((t27 + (t27 << 1)) << 1);
        t30 = *G<u32>((t29 + 4) + (t28 << 3));
        t31 = *G<u32>((((t29 + 4) + (t28 << 3)) + 4) + ((t30 + (t30 << 1)) << 2));
        t32 = (((t29 + 4) + (t28 << 3)) + 4) + ((t30 + (t30 << 1)) << 2);
        cnd_22c140 = (r5 + 1) < r10;
        r0 = t32 + 4;
        r1 = t31;
        r14 = 0;
        r5 = r5 + 1;
        r6 = (t32 + 4) + (t31 << 2);
        if (cnd_22c140) goto L_22bfc8;
    }
    return r0;
}

// 0x230df8: machine-generated draft
// not decompiled yet: sub_15B880, sub_1C77A4
GFUNC(0x230df8, u32, sub_230DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r5{};
    u32 t1{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x10);
    r5 = r1;
    r1 = t1;
    if ((s32)t1 >= (s32)0) {
        t4 = *G<u32>(*G<u32>(*G<u32>(r0 + 8) + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x10);
        t5 = (u32)sub_15B880(t4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        return sub_1C77A4(t4, 0, r5, 0, 0.0f);
    }
    return r0;
}

// 0x234bcc: machine-generated draft
EXTRA_RESULTS(0x234bcc, 2)
GFUNC(0x234bcc, u32, sub_234BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2380d0: machine-generated draft
// not decompiled yet: sub_13F90C, sub_14023C, sub_140690, sub_20C300, sub_20CF08, sub_20DE98, sub_2B8DE0, sub_2B8E84
GFUNC(0x2380d0, u32, sub_2380D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t44{}, t45{}, t5{}, t50{}, t51{}, t52{}, t56{}, t57{}, t58{}, t59{}, t6{}, t62{}, t63{}, t66{}, t68{}, t7{}, t70{}, t72{}, t74{}, t8{}, t9{};
    float t31{}, t46{}, t47{}, t48{}, t49{}, t60{}, t61{};
    bool cnd_2381b4{}, cnd_238354{}, cnd_238424{}, cnd_238430{}, cnd_238530{}, cnd_238604{};
    const Frame fr(232);   // 232 bytes of locals
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x90) = 0;
    t1 = *G<u8>(0x2efadb);
    r6 = r1;
    r7 = 0;
    r4 = r2;
    r5 = 0;
    r11 = 0x2efad8;
    f17 = 0.0f;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r11 + 2);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r11 + 2) = r7;
            r0 = t3;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t5 = *G<u32>(r11 + 4);
    r8 = t5;
    r0 = ((t5 == 0) ? 6 : r0);
    if (t5 != 0) {
        if (!((r6 == 0) || (r4 == 0))) {
            t6 = *G<u32>(r4 + 8);
            if ((s32)t6 >= (s32)0) { t7 = *G<u32>(r4 + 0xc); }
            r0 = (((s32)t6 >= (s32)0) ? t7 : t6);
            if (!(((s32)t6 < (s32)0) || ((s32)(((s32)t6 >= (s32)0) ? t7 : t6) < (s32)0))) {
                t8 = *G<u32>(r4 + 0x10);
                if ((s32)t8 >= (s32)0) { t9 = *G<u32>(r4 + 0x14); }
                r0 = (((s32)t8 >= (s32)0) ? t9 : t8);
                if (((s32)t8 >= (s32)0) && ((s32)(((s32)t8 >= (s32)0) ? t9 : t8) >= (s32)0)) goto L_23817c;
            }
        }
        *G<u8>(r11 + 1) = 1;
        r0 = 1;
    }
L_238170:
    return r0;
L_23817c:
    t10 = *G<u16>(r4);
    t11 = *G<u16>(r4 + 2);
    r9 = t10;
    r10 = t11;
    r0 = (((t10 > 0x280) || (t11 > 0x1e0)) ? 0 : r0);
    if (!((t10 > 0x280) || (t11 > 0x1e0))) {
        t12 = ((r9 * r10) + ((r9 * r10) << 2)) + (u32)((s32)((r9 * r10) + ((u32)((s32)(r9 * r10) >> 0x1f) >> 0x1d)) >> 3);
        r0 = (t12 + 0x4001f) & 0xffffffe0;
        r1 = (u32)((s32)(r9 * r10) >> 0x1f);
        r2 = (r9 * r10) + ((r9 * r10) << 2);
    }
    t13 = *G<u32>(r11 + 8);
    cnd_2381b4 = (r0 - 8) > t13;
    r1 = t13;
    r0 = r0 - 8;
    if (!(cnd_2381b4)) {
        *G<u32>(r11 + 0x10) = r7;
        t14 = (u32)sub_20DE98(0x31264c, 0x3000);
        *G<u32>(r11 + 0x14) = r8;
        t15 = *G<u16>(r4);
        t16 = *G<u16>(r4 + 2);
        *G<u32>(r11 + 0x18) = r8 + (((r9 * r10) + 0x1f) & 0xffffffe0);
        t17 = (((r9 * r10) + 0x1f) & 0xffffffe0) + ((0x1f + ((t15 * t16) << 2)) & 0xffffffe0);
        t18 = *G<u16>(r4);
        t19 = *G<u16>(r4 + 2);
        t20 = (0x1f + (u32)((s32)((t18 * t19) + ((u32)((s32)(t18 * t19) >> 0x1f) >> 0x1d)) >> 3)) & 0xffffffe0;
        *G<u32>(r11 + 0xc) = t17 + t20;
        *G<u32>(r11 + 0x1c) = r8 + t17;
        *G<u32>(fr + 0x78) = r7;
        *G<u32>(fr + 0x7c) = r7;
        *G<u32>(fr + 0x80) = r7;
        *G<u32>(fr + 0x84) = r7;
        *G<u32>(fr + 0x88) = r7;
        *G<u32>(fr + 0x8c) = r7;
        *G<u32>(0x31263c) = r7;
        *G<u32>(0x312640) = r7;
        *G<u32>(0x312644) = r7;
        *G<u32>(0x312648) = r7;
        t21 = (u32)sub_20DE98(fr + 0x18, 0x58);
        *G<float>(0x31263c) = f17;
        *G<float>(0x312640) = 0.02500000037252903f;
        *G<u16>(fr + 0x78) = *G<u16>(r4);
        *G<u16>(fr + 0x7a) = *G<u16>(r4 + 2);
        *G<u32>(fr + 0x7c) = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x80) = *G<u32>(r4 + 8);
        *G<u32>(fr + 0x84) = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0x88) = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0x8c) = *G<u32>(r4 + 0x14);
        t29 = (u32)sub_14023C(0, 0, 0, 0);
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = 0x31263c;
        f18 = 0.02500000037252903f;
        r8 = 0x31264c;
        r9 = 1;
    L_2382b8:
        *G<u32>(fr + 0x90) = r7;
        *G<u32>(fr + 0) = fr + 0x98;
        *G<u32>(fr + 4) = fr + 0x18;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x98) = r9;
        t30 = (u32)sub_2B8E84(0x31263c, fr + 0x78, fr + 0x10, fr + 0x90, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u8>(r11 + 1) = t30;
        t31 = *G<float>(0x2f01a0);
        r1 = 0;
        r0 = 0x2f01a0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f16 = t31;
        if (t30 == 0) {
            t32 = *G<u32>(r11 + 4);
            t33 = *G<u32>(fr + 0x10);
            r10 = t32;
            r14 = t33;
            if (t32 != 0) {
                t34 = *G<u32>(r11 + 0x10);
                r1 = t34;
                r2 = (r14 + 0x1f) & 0xffffffe0;
                r0 = 1;
                if (t34 > 1) {
                L_238320:
                    t35 = *G<u8>((r8 + ((r0 + (r0 << 1)) << 2)) + 8);
                    r3 = r0 + (r0 << 1);
                    r12 = t35;
                    if (t35 == 0) {
                        t36 = *G<u32>(r8 + (r3 << 2));
                        r3 = t36;
                        if (t36 >= r2) {
                            t37 = *G<u32>((r8 + ((r0 + (r0 << 1)) << 2)) + 4);
                            *G<u8>((r8 + ((r0 + (r0 << 1)) << 2)) + 8) = r9;
                            r0 = r8 + ((r0 + (r0 << 1)) << 2);
                            r10 = t37;
                            goto L_23839c;
                        }
                    }
                    cnd_238354 = (r0 + 1) < r1;
                    r0 = r0 + 1;
                    if (cnd_238354) goto L_238320;
                }
                t38 = *G<u32>(r11 + 0xc);
                t39 = *G<u32>(r11 + 8);
                r0 = t38;
                r3 = t39 - t38;
                if (((r2 <= (t39 - t38)) ? (r1 >= 0x400) : (r2 >= (t39 - t38)))) goto L_2383e0;
                *G<u8>((r8 + ((r1 + (r1 << 1)) << 2)) + 8) = r9;
                *G<u32>(r8 + ((r1 + (r1 << 1)) << 2)) = r2;
                *G<u32>((r8 + ((r1 + (r1 << 1)) << 2)) + 4) = r10 + r0;
                *G<u32>(r11 + 0xc) = r0 + r2;
                *G<u32>(r11 + 0x10) = r1 + 1;
                r3 = r1 + (r1 << 1);
                r10 = r10 + r0;
                r12 = r8 + ((r1 + (r1 << 1)) << 2);
                r1 = r1 + 1;
                r0 = r0 + r2;
            L_23839c:
                if (r10 != 0) {
                    t40 = (u32)sub_2B8DE0(r10, r14, fr + 0x90, r3);
                    *G<u8>(r11 + 1) = t40;
                    r2 = 0;
                    r1 = 0;
                    r0 = t40;
                    r3 = 0;
                    r14 = 0;
                    if (t40 == 0) goto L_2383f8;
                    goto L_2384f4;
                }
            }
        L_2383e0:
            *G<u8>(r11 + 1) = 2;
            return 3;
        L_2383f8:
            *G<u32>(fr + 0x14) = r7;
            *G<u32>(fr + 0x70) = r7;
            *G<u32>(fr + 0x9c) = r7;
            t41 = *G<u8>(r10);
            if ((t41 >> 4) == 1) { *G<u8>(r11) = r7; }
            r0 = t41 >> 4;
            if ((t41 >> 4) != 1) {
                if (r0 == 2) { *G<u8>(r11) = r9; }
                if (r0 != 2) {
                    cnd_238424 = r0 == 4;
                    r0 = ((r0 == 4) ? 3 : r0);
                    if (cnd_238424) goto L_238528;
                    if (r0 != 8) { *G<u8>(r11) = ((r0 != 8) ? 3 : r0); }
                    cnd_238430 = r0 == 8;
                    r0 = ((r0 == 8) ? 2 : ((r0 != 8) ? 3 : r0));
                    if (cnd_238430) goto L_238528;
                }
            }
        L_238444:
            *G<u32>(fr + 0xb0) = *G<u32>(fr + 0x90);
            *G<u32>(fr + 8) = fr + 0x9c;
            *G<u32>(fr + 4) = fr + 0x14;
            *G<u32>(fr + 0) = fr + 0x70;
            t44 = (u32)sub_140690(r10, *G<u32>(fr + 0x10), fr + 0xb0, r6 + 0x25, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            if ((s32)t44 <= (s32)0) { *G<u8>(r11 + 1) = (((s32)t44 <= (s32)0) ? 2 : t44); }
            r0 = (((s32)t44 <= (s32)0) ? 2 : t44);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r12 = t44;
            r14 = 0;
            if ((s32)t44 > (s32)0) {
                t45 = *G<u32>(fr + 0x90);
                t46 = *G<float>(0x2d2148);
                t47 = *G<float>(0x2d214c);
                t48 = *G<float>(0x2d2150);
                t49 = *G<float>(0x2d2154);
                t50 = *G<u8>(0x33b0ac);
                *G<float>(fr + 0xa0) = t46;
                *G<float>(fr + 0xa4) = t47;
                *G<float>(fr + 0xa8) = t48;
                *G<float>(fr + 0xac) = t49;
                t51 = *G<u32>((fr + 0xa0) + (t50 << 2));
                t52 = *G<u32>((0x2efaf8 + (t45 << 4)) + (t51 << 2));
                if ((s32)r12 > (s32)t52) { *G<u8>(r11 + 1) = r9; }
                r2 = fr + 0xa0;
                r0 = t52;
                r1 = t51;
                r3 = fr + 0xa0;
                f0 = t46;
                f1 = t47;
                f2 = t48;
                f3 = t49;
                if ((s32)r12 <= (s32)t52) {
                    *G<u32>(r6 + 0x14) = r12;
                    *G<u32>(r6 + 0x18) = *G<u32>(fr + 0x14);
                    *G<u32>(r6 + 0x1c) = *G<u32>(fr + 0x70);
                    *G<u32>(r6 + 0x20) = *G<u32>(fr + 0x9c);
                    t56 = (u32)sub_20C300((r6 + r12) + 0x25, 0x1bb2 - r12);
                    r1 = 0;
                    r0 = t56;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        L_2384f4:
            t57 = *G<u32>(r11 + 0x10);
            r1 = t57;
            r0 = 1;
            if (t57 <= 1) goto L_23853c;
        L_238504:
            t58 = *G<u32>((r8 + ((r0 + (r0 << 1)) << 2)) + 4);
            r2 = t58;
            if (t58 != r10) goto L_238530;
            *G<u8>((r8 + ((r0 + (r0 << 1)) << 2)) + 8) = r7;
            r0 = r8 + ((r0 + (r0 << 1)) << 2);
            goto L_23853c;
        L_238528:
            *G<u8>(r11) = r0;
            goto L_238444;
        L_238530:
            cnd_238530 = r1 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_238530) goto L_238504;
        L_23853c:
            t59 = *G<u8>(r11 + 1);
            r0 = t59;
            if (t59 == 0) goto L_238610;
        }
        switch (r5) {
            case 0: goto L_238568;
            case 1: goto L_238590;
            case 2: goto L_2385b8;
            case 3: goto L_2385d8;
            case 4: goto L_2385f0;
        }
        goto L_238604;
    L_238568:
        if (f16 != f17) {
            *G<float>(0x31263c) = f16 * 10.0f;
            r0 = 0x31263c;
            f0 = f16 * 10.0f;
        }
        *G<u32>(0x312644) = r9;
        r0 = 0x31263c;
        goto L_238604;
    L_238590:
        if (f16 != f17) {
            *G<float>(0x31263c) = f16 * 10.0f;
            r0 = 0x31263c;
            f0 = f16 * 10.0f;
        }
        *G<float>(0x312640) = f17;
        r0 = 0x31263c;
        goto L_238604;
    L_2385b8:
        t60 = *G<float>(0x31263c);
        *G<float>(0x31263c) = t60 * 0.75f;
        *G<float>(0x312640) = 0.15000000596046448f;
        r0 = 0x31263c;
        f1 = 0.75f;
        f2 = 0.15000000596046448f;
        f0 = t60 * 0.75f;
        goto L_238604;
    L_2385d8:
        *G<float>(0x31263c) = f16 * 3.5f;
        *G<float>(0x312640) = f18;
        f0 = f16 * 3.5f;
        r0 = 0x31263c;
        goto L_238604;
    L_2385f0:
        t61 = *G<float>(0x31263c);
        *G<float>(0x31263c) = t61 * 6.173099517822266f;
        r0 = 0x31263c;
        f1 = 6.173099517822266f;
        f0 = t61 * 6.173099517822266f;
    L_238604:
        cnd_238604 = (s32)(r5 + 1) < (s32)6;
        r5 = r5 + 1;
        if (cnd_238604) goto L_2382b8;
    L_238610:
        t62 = (u32)sub_13F90C(0, 0, 0, r3);
        t63 = *G<u8>(r11 + 1);
        r0 = t63;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t63 != 0) {
            if (r0 == 2) goto L_2386bc;
            if ((r0 != 6) && (r0 != 8)) goto L_2386ac;
        } else {
            *G<u32>(r6 + 0x10) = *G<u32>(fr + 0x90);
            *G<u8>(r6 + 0x24) = *G<u8>(r11);
            t66 = *G<u32>(fr + 0x28);
            *G<u32>(r6) = t66 + *G<u32>(r4 + 8);
            t68 = *G<u32>(fr + 0x20);
            *G<u32>(r6 + 4) = t68 + *G<u32>(r4 + 0xc);
            t70 = *G<u32>(fr + 0x24);
            *G<u32>(r6 + 8) = t70 + *G<u32>(r4 + 0xc);
            t72 = *G<u32>(fr + 0x2c);
            *G<u32>(r6 + 0xc) = t72 + *G<u32>(r4 + 8);
            return 0;
        }
        t74 = *G<u32>(fr + 0x90);
        r0 = (((s32)t74 > (s32)0x28) ? 4 : t74);
        if ((s32)t74 > (s32)0x28) goto L_238170;
    L_2386ac:
        return 2;
    }
L_2386bc:
    return 3;
}

// 0x2389a4: machine-generated draft
// not decompiled yet: sub_239A64, sub_2C82DC
GFUNC(0x2389a4, u32, sub_2389A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2C82DC(r0);
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        t3 = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 0x14) = *G<u32>(0x2efdd8);
        *G<u32>(fr + 8) = 1;
        *G<u32>(fr + 0xc) = fr + 0x1c;
        *G<u32>(fr + 0x10) = 1;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = fr + 0x18;
        t5 = (u32)sub_239A64(fr + 0x14, 0, t2, t3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t5;
        r4 = fr + 0x18;
        r1 = 0;
    }
    return r0;
}

// 0x238a04: machine-generated draft
// not decompiled yet: sub_239AD0, sub_241680
GFUNC(0x238a04, u32, sub_238A04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_241680(r1);
    t2 = (u32)sub_241680(r0);
    *G<u32>(fr + 0x1c) = 1;
    *G<u32>(fr + 0x20) = fr + 0x20;
    *G<u32>(fr + 0x24) = 1;
    *G<u32>(fr + 0x28) = *G<u32>(0x2efdd8);
    *G<u32>(fr + 0x14) = t2;
    *G<u32>(fr + 0x18) = r2;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0x200;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 0xc) = r0;
    *G<u32>(fr + 0x10) = t1;
    t4 = (u32)sub_239AD0(fr + 0x28, 4, 1, fr + 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t4;
}

// 0x238adc: machine-generated draft
// not decompiled yet: sub_238B78, sub_239B28
EXTRA_RESULTS(0x238adc, 2)
GFUNC(0x238adc, u32, sub_238ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(fr + 0x3c);
    t3 = (u32)sub_238B78(fr + 0x10, 1, r0, r1);
    t4 = *G<u32>(0x2efdd8);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 0x1c) = t4;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 0xc) = r3;
    t5 = (u32)sub_239B28(fr + 0x1c, fr + 0x10, t1, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r4 = r2;
    r5 = r3;
    r6 = t1;
    r7 = t2;
    r1 = (t5 & 0x3fc00) >> 0xa;
    r0 = t5;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (((t5 & 0x3fc00) >> 0xa) == 0x11) {
        r1 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0xdc) {
            r0 = (((s32)r1 <= (s32)0xe5) ? 0xc8804482 : r0);
        }
    }
    return (xr.r1 = r0 >> 0x1f, (((r0 >> 0x1f) == 0) ? 0 : r0));
}

// 0x23908c: machine-generated draft
// not decompiled yet: sub_128314
GFUNC(0x23908c, u32, sub_23908C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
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
    t4 = (((r0 != 0) && (r1 != 0)) ? (t1 == 0) : ((r0 == 0) || (r1 == 0)));
    t5 = (((r0 != 0) && (r1 != 0)) ? (t1 == 0) : ((r0 == 0) || (r1 == 0)));
    r5 = r0;
    r4 = r1;
    r8 = t1;
    r9 = t2;
    r10 = t3;
    r6 = r2;
    r7 = r3;
    r0 = ((t4 != 0) ? 0xe0e046bc : (fr + 0x30));
    if (t5 == 0) {
        t6 = (u32)sub_128314(0);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r10;
        t9 = vcallx(r4, 1, r5, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x239144: machine-generated draft
EXTRA_RESULTS(0x239144, 2)
GFUNC(0x239144, u32, sub_239144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r5{}, r7{}, r8{};
    u32 t3{}, t4{};
    const Frame fr(12, 12);   // 0 bytes of locals, 3 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 8) = r0;
    t3 = vcallx(r5, 6, r1, r7, r8, f0);
    t4 = xr.r1;
    return (xr.r1 = t4, t3);
}

// 0x23922c: machine-generated draft
// not decompiled yet: sub_1C70AC, sub_208ADC, sub_239A04
GFUNC(0x23922c, u32, sub_23922C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 sv_2392a0_r4{}, t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2392a0{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x2efdd8);
    *G<u32>(fr + 4) = 0xc;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 0xc) = t1;
    t2 = (u32)sub_239A04(fr + 0xc, fr + 0x10, ((r2 == 0) ? 6 : ((r2 != 0) ? 0x12345678 : r2)), 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r6 = r0;
    r7 = 0x2efdc8;
    r2 = 0;
    r3 = 0;
    r1 = t2 >> 0x1f;
    r14 = 0;
    r0 = t2;
    if ((t2 >> 0x1f) == 0) {
        t4 = *G<u32>(fr + 0x10);
        t5 = *G<u32>(fr + 0x14);
        t6 = *G<u32>(r7 + 0x10);
        t7 = (u32)sub_208ADC(0x3158fc, 0, 0, r3);
        r8 = r6;
        r4 = t4;
        r5 = t5;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t6;
        if (t7 != 0) {
            *G<u32>(r0) = 0x2e1198;
            *G<u32>(r0 + 8) = r4;
            *G<u32>(r0 + 0xc) = r5;
            *G<u32>(r0 + 4) = r6;
            r1 = 0x2e1198;
        }
        *G<u32>(r8) = r0;
        cnd_2392a0 = (((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4)) >> 0x1f) == 0;
        sv_2392a0_r4 = ((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4));
        r0 = ((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4)) >> 0x1f;
        r4 = sv_2392a0_r4;
        if (!(cnd_2392a0)) {
            t8 = *G<u32>(r7 + 0x10);
            t9 = *G<u32>(fr + 0x10);
            t10 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 4) = t8;
            t11 = (u32)sub_1C70AC(fr + 4, 0, t9, t10);
            r0 = r4;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x239dd8: machine-generated draft
// not decompiled yet: sub_20A2A0, sub_2BA658
GFUNC(0x239dd8, u32, sub_239DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t6{}, t7{}, t8{};
    float sv_239ef8_f2{}, sv_239f50_f2{}, sv_239fe8_f2{}, t1{}, t16{}, t2{}, t20{}, t3{}, t5{}, t9{};
    bool cnd_23a0b4{}, cnd_23a120{}, cnd_23a178{};
    const Frame fr(56);   // 56 bytes of locals
    r7 = 0;
    r4 = r0;
    f5 = 1.0f;
    f4 = 0.0f;
    r6 = r1;
    r14 = r2;
    r8 = 0;
    r9 = 0;
    if ((r1 & 1) != 0) {
        t1 = *G<float>(r4 + 0x10);
        f0 = f4;
        f1 = fselect((t1 < f4), f4, t1);
        if (!(t1 < f4)) {
            r0 = f2u(f1);
            f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f1);
        }
        t2 = *G<float>(r4 + 0x14);
        f2 = 0.5f;
        f3 = 255.0f;
        f6 = 0.5f + f1 * 255.0f;
        r0 = ftou((0.5f + f1 * 255.0f)) & 0xff;
        f1 = fselect((t2 < f0), f0, t2);
        if (!(t2 < f0)) {
            r1 = f2u(f1);
            f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f1);
        }
        t3 = *G<float>(r4 + 0x18);
        f6 = f2 + f1 * f3;
        r1 = ftou((f2 + f1 * f3)) & 0xff;
        f1 = fselect((t3 < f0), f0, t3);
        if (!(t3 < f0)) {
            r2 = f2u(f1);
            f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f1);
        }
        t4 = *G<u8>(r4 + 4);
        f6 = f2 + f1 * f3;
        r3 = t4;
        r2 = ftou((f2 + f1 * f3)) & 0xff;
        f1 = u2f(ftou((f2 + f1 * f3)));
        if (t4 != 0) {
            if (r3 == 2) goto L_239f30;
            if (r3 == 3) goto L_239fa0;
            if (r3 == 4) goto L_239fc8;
            goto L_23a028;
        }
        t5 = *G<float>(r4 + 0x1c);
        f1 = t5;
        if (!(t5 < f0)) {
            r3 = f2u(f1);
            f0 = (((s32)f2u(f1) <= (s32)0x3f800000) ? f1 : (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f0));
        }
        t6 = *G<u32>(r4 + 8);
        t7 = *G<u32>(r4 + 0xc);
        t8 = (((r0 << 0x18) | (r1 << 0x10)) | (r2 << 8)) | (ftou((f2 + f0 * f3)) & 0xff);
        r5 = t6;
        r0 = ((r0 << 0x18) | (r1 << 0x10)) | (r2 << 8);
        r12 = t7;
        r8 = 0x20;
        r7 = (t6 * t7) << 2;
        r3 = ftou((f2 + f0 * f3)) & 0xff;
        r9 = t8;
        r1 = t6 * t7;
        sv_239ef8_f2 = f2 + f0 * f3;
        f0 = u2f(ftou((f2 + f0 * f3)));
        f2 = sv_239ef8_f2;
        goto L_23a028;
    L_239f30:
        t9 = *G<float>(r4 + 0x1c);
        f1 = t9;
        if (!(t9 < f0)) {
            r3 = f2u(f1);
            f0 = (((s32)f2u(f1) <= (s32)0x3f800000) ? f1 : (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f0));
        }
        t10 = *G<u32>(r4 + 8);
        t11 = *G<u32>(r4 + 0xc);
        t12 = (((r0 >> 3) << 0xb) | ((r1 >> 3) << 6)) | ((r2 >> 3) << 1);
        t13 = (((ftou((f2 + f0 * f3)) & 0xff) <= 0x7f) ? 0 : (((ftou((f2 + f0 * f3)) & 0xff) > 0x7f) ? 1 : (r2 >> 3)));
        r5 = t10;
        r7 = (t10 * t11) << 1;
        r12 = t11;
        r0 = t12;
        r1 = t13;
        r2 = t10 * t11;
        r8 = 0x10;
        r3 = ftou((f2 + f0 * f3)) & 0xff;
        r9 = t12 | t13;
        sv_239f50_f2 = f2 + f0 * f3;
        f0 = u2f(ftou((f2 + f0 * f3)));
        f2 = sv_239f50_f2;
        goto L_23a028;
    L_239fa0:
        t14 = *G<u32>(r4 + 8);
        t15 = *G<u32>(r4 + 0xc);
        r3 = t14;
        r5 = r0 >> 3;
        r12 = t15;
        r8 = 0x10;
        r9 = (((r0 >> 3) << 0xb) | ((r1 >> 2) << 5)) | (r2 >> 3);
        r1 = ((r0 >> 3) << 0xb) | ((r1 >> 2) << 5);
        r0 = t14 * t15;
        goto L_23a024;
    L_239fc8:
        t16 = *G<float>(r4 + 0x1c);
        f1 = t16;
        if (!(t16 < f0)) {
            r3 = f2u(f1);
            f0 = (((s32)f2u(f1) <= (s32)0x3f800000) ? f1 : (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f0));
        }
        t17 = *G<u32>(r4 + 8);
        t18 = *G<u32>(r4 + 0xc);
        t19 = ((((r0 >> 4) << 0xc) | ((r1 >> 4) << 8)) | (r2 & 0xfffffff0)) | ((ftou((f2 + f0 * f3)) & 0xff) >> 4);
        r5 = t17;
        r7 = r0 >> 4;
        r12 = t18;
        r1 = (((r0 >> 4) << 0xc) | ((r1 >> 4) << 8)) | (r2 & 0xfffffff0);
        r8 = 0x10;
        r3 = ftou((f2 + f0 * f3)) & 0xff;
        r9 = t19;
        r0 = t17 * t18;
        r2 = r2 & 0xfffffff0;
        sv_239fe8_f2 = f2 + f0 * f3;
        f0 = u2f(ftou((f2 + f0 * f3)));
        f2 = sv_239fe8_f2;
    L_23a024:
        r7 = r0 << 1;
    }
L_23a028:
    r10 = 0;
    r5 = 0;
    r11 = 0;
    if ((r6 & 6) != 0) {
        t20 = *G<float>(r4 + 0x34);
        f0 = (((s32)f2u(t20) > (s32)0x3f800000) ? f5 : t20);
        r0 = f2u(t20);
        if ((s32)f2u(t20) <= (s32)0x3f800000) {
            f0 = fselect((f0 < f4), f4, f0);
        }
        t21 = *G<u8>(r4 + 0x28);
        *G<float>(r4 + 0x34) = f0;
        r2 = t21;
        r12 = 0x4b800000;
        f1 = 16777216.0f;
        r0 = 0;
        r3 = 0xff;
        r1 = 0xffffff;
        if (t21 != 3) {
            if (r2 == 0) goto L_23a100;
            if (r2 == 2) goto L_23a158;
            goto L_23a1a4;
        }
        t22 = *G<u32>(r4 + 0x2c);
        t23 = *G<u32>(r4 + 0x30);
        r2 = f2u(f0);
        r5 = t23;
        r10 = (t22 * t23) << 2;
        if (!(f0 <= f4)) {
            cnd_23a0b4 = r3 == ((r2 << 1) >> 0x18);
            r2 = r2 << 1;
            if (!(cnd_23a0b4)) {
                t24 = (((s32)r12 > (s32)f2u((f0 * f1))) ? f2u((((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1))) : (((s32)r12 <= (s32)f2u((f0 * f1))) ? r1 : f2u((f0 * f1))));
                f0 = (((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1));
                r0 = t24;
            }
        }
        t25 = *G<u8>(r4 + 0x38);
        r1 = t25;
        r11 = 0x20;
        r5 = r0 | (t25 << 0x18);
        goto L_23a1a4;
    L_23a100:
        t26 = *G<u32>(r4 + 0x2c);
        t27 = *G<u32>(r4 + 0x30);
        r1 = f2u(f0);
        r2 = t27;
        r10 = (t26 * t27) << 1;
        if (!(f0 <= f4)) {
            cnd_23a120 = r3 == ((r1 << 1) >> 0x18);
            r1 = r1 << 1;
            if (!(cnd_23a120)) {
                t28 = (((s32)0x47800000 > (s32)f2u((f0 * 65536.0f))) ? f2u((((s32)0x47800000 > (s32)f2u((f0 * 65536.0f))) ? u2f(ftou((f0 * 65536.0f))) : (f0 * 65536.0f))) : (((s32)0x47800000 <= (s32)f2u((f0 * 65536.0f))) ? 0xffff : f2u((f0 * 65536.0f))));
                r1 = 0x47800000;
                f1 = 65536.0f;
                f0 = (((s32)0x47800000 > (s32)f2u((f0 * 65536.0f))) ? u2f(ftou((f0 * 65536.0f))) : (f0 * 65536.0f));
                r0 = t28;
            }
        }
        r11 = 0x10;
        r5 = r0;
        goto L_23a1a4;
    L_23a158:
        t29 = *G<u32>(r4 + 0x2c);
        t30 = *G<u32>(r4 + 0x30);
        r2 = f2u(f0);
        r5 = t30;
        r10 = (t29 * t30) + ((t29 * t30) << 1);
        if (!(f0 <= f4)) {
            cnd_23a178 = r3 == ((r2 << 1) >> 0x18);
            r2 = r2 << 1;
            if (!(cnd_23a178)) {
                t31 = (((s32)r12 > (s32)f2u((f0 * f1))) ? f2u((((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1))) : (((s32)r12 <= (s32)f2u((f0 * f1))) ? r1 : f2u((f0 * f1))));
                f0 = (((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1));
                r0 = t31;
            }
        }
        r11 = 0x18;
        r5 = r0;
    }
L_23a1a4:
    if ((r6 & 3) != 0) {
        if (r14 != 0) { t32 = (u32)sub_20A2A0(); }
        if ((r6 & 6) != 0) { t33 = *G<u32>(r4 + 0x24); }
        *G<u32>(fr + 0) = (((r6 & 6) != 0) ? t33 : (r6 & 6));
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = r11;
        if ((r6 & 1) != 0) { t34 = *G<u32>(r4); }
        t35 = (u32)sub_2BA658((((r6 & 1) != 0) ? t34 : (r6 & 1)), r7, r9, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23a1f4: machine-generated draft
GFUNC(0x23a1f4, u32, sub_23A1F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0x10040;
    *G<u32>(r0 + 8) = 0xe40100;
    *G<u32>(r0 + 0xc) = 0x30100;
    *G<u32>(r0 + 0x10) = 0x1010000;
    *G<u32>(r0 + 0x14) = 0xf0101;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0x10104;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0x10104 | (u32)((s32)0x10104 >> 8);
    *G<u32>(r0 + 0x28) = 0xf40;
    *G<u32>(r0 + 0x2c) = 0xf0107;
    r3 = 0xf0107;
    r12 = 0xf40;
    r2 = 0;
    r0 = r0 + 0x30;
    if (r1 != 0) {
        *G<u32>(r0) = 1;
        *G<u32>(r0 + 4) = r3 + 0xa;
        *G<u32>(r0 + 8) = 1;
        *G<u32>(r0 + 0xc) = (r3 + 0xa) & 0xfffffffe;
        r1 = 1;
        r12 = r3 + 0xa;
        r0 = r0 + 0x10;
        r3 = (r3 + 0xa) & 0xfffffffe;
    }
    *G<u32>(r0) = 0xf;
    *G<u32>(r0 + 4) = 0x80310112;
    *G<u32>(r0 + 8) = 0xf;
    *G<u32>(r0 + 0xc) = r2;
    *G<u32>(r0 + 0x10) = r2;
    *G<u32>(r0 + 0x14) = r2;
    return r0 + 0x18;
}

// 0x23a3d4: machine-generated draft
GFUNC(0x23a3d4, u32, sub_23A3D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0x200080;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        r2 = 0x200080;
        r1 = 0;
        r0 = r0 + 0x10;
    }
    *G<u32>(r0) = 0x13000;
    *G<u32>(r0 + 4) = 0xf0080;
    return r0 + 8;
}

// 0x23a98c: machine-generated draft
// not decompiled yet: sub_23AD44
GFUNC(0x23a98c, u32, sub_23A98C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(0x2f0668);
    r3 = r1;
    r2 = r0;
    r12 = t1;
    r1 = 0x2f0660;
    r0 = 0xc8a0a7f8;
    if (t1 != 0) {
        return sub_23AD44(r12, *G<u32>(0x2d4e14), r2, r3);
    }
    return r0;
}

// 0x23ac04: machine-generated draft
GFUNC(0x23ac04, u32, sub_23AC04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{};
    bool cnd_23ac1c{};
    r12 = 0x33c254;
    r3 = 0;
L_23ac10:
    t1 = *G<u32>(r12 + (r3 << 2));
    r4 = t1;
    if (t1 != 0) {
        cnd_23ac1c = (s32)(r3 + 1) < (s32)8;
        r3 = r3 + 1;
        if (cnd_23ac1c) goto L_23ac10;
        return 0;
    }
    *G<u32>(r12 + (r3 << 2)) = r0;
    *G<u32>(0x33c274 + (r3 << 2)) = r1;
    *G<u32>(0x33c294 + (r3 << 2)) = r2;
    return 1;
}

// 0x23b1cc: machine-generated draft
// not decompiled yet: sub_23B0D0
GFUNC(0x23b1cc, u32, sub_23B1CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    u64 t6{}, t7{}, t8{}, t9{};
    const Frame fr(60, 32);   // 28 bytes of locals, 8 stack arguments
    *G<u32>(fr + 28) = a4;
    *G<u32>(fr + 32) = a5;
    *G<u32>(fr + 36) = a6;
    *G<u32>(fr + 40) = a7;
    *G<u32>(fr + 44) = a8;
    *G<u32>(fr + 48) = a9;
    *G<u32>(fr + 52) = a10;
    *G<u32>(fr + 56) = a11;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x20);
    t4 = *G<u32>(fr + 0x24);
    t5 = (u32)sub_23B0D0(r1, r2, r3, fr + 0x1c);
    t6 = (u64)(s64)(s32)t3 * (s64)(s32)0xea60;
    t7 = (((u64)(u32)((s32)t1 >> 0x1f) << 32) | t1) + (u64)((s64)(s32)t2 * (s32)0x36ee80);
    t8 = (((u64)(u32)(t6 >> 32) << 32) | (u32)t6) + (u64)((s64)(s32)t4 * (s32)0x3e8);
    t9 = (((u64)(((u32)(t8 >> 32) + (u32)(t7 >> 32)) + ((((u32)t8 + (u32)t7) < (u32)t8) ? 1 : 0)) << 32) | ((u32)t8 + (u32)t7)) + (u64)((s64)(s32)t5 * (s32)0x5265c00);
    *G<u32>(r0 + 4) = (u32)(t9 >> 32);
    *G<u32>(r0) = (u32)t9;
    return (u32)(t9 >> 32);
}

// 0x23b23c: machine-generated draft
// not decompiled yet: sub_205E34, sub_23BE10
GFUNC(0x23b23c, u32, sub_23B23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    u64 t3{};
    t1 = (u32)sub_23BE10();
    t2 = xr.r1;
    t3 = (u64)t1 * (u64)0xf4240;
    t4 = *G<u32>(0x2efda8);
    t5 = *G<u32>(0x2efdac);
    t6 = (u32)sub_205E34((u32)t3, (t1 * 0) + ((t2 * 0xf4240) + (u32)(t3 >> 32)), 0xf4240, 0);
    t7 = xr.r1;
    *G<u32>(r0 + 4) = (t7 + t5) + (((t6 + t4) < t6) ? 1 : 0);
    *G<u32>(r0) = t6 + t4;
    return (t7 + t5) + (((t6 + t4) < t6) ? 1 : 0);
}

// 0x23b590: machine-generated draft
// not decompiled yet: sub_1C6FD8, sub_23B3C0, sub_23B480, sub_23B960
EXTRA_RESULTS(0x23b590, 2)
GFUNC(0x23b590, u32, sub_23B590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_23b684{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u8>(r0 + 0x854) = 0;
    *G<u8>(r0 + 0x855) = 1;
    *G<u8>(r0 + 0x856) = 1;
    *G<float>(r0 + 0x858) = 0.004999999888241291f;
    *G<u8>(fr + 0) = 1;
    t1 = (u32)sub_1C6FD8(r0, fr + 0);
    *G<float>(r0 + 0x868) = 0.029999999329447746f;
    *G<float>(r0 + 0x86c) = 0.4000000059604645f;
    t2 = (u32)sub_23B3C0(r0);
    *G<u8>(r0 + 0x857) = 0;
    t3 = (u32)sub_23B960(r0 + 0x788);
    *G<float>(r0 + 0x7ec) = 0.0f;
    *G<float>(r0 + 0x7f0) = 0.0f;
    *G<float>(r0 + 0x7f4) = 0.0f;
    t4 = *G<u32>(0x33c380);
    t5 = *G<u32>(0x33c384);
    t6 = *G<u32>(0x33c388);
    t7 = *G<u32>(0x33c38c);
    t8 = *G<u32>(0x33c390);
    t9 = *G<u32>(0x33c394);
    t10 = *G<u32>(0x33c398);
    t11 = *G<u32>(0x33c39c);
    *G<u32>(r0 + 0x7f8) = t4;
    *G<u32>(r0 + 0x7fc) = t5;
    *G<u32>(r0 + 0x800) = t6;
    *G<u32>(r0 + 0x804) = t7;
    *G<u32>(r0 + 0x808) = t8;
    *G<u32>(r0 + 0x80c) = t9;
    *G<u32>(r0 + 0x810) = t10;
    *G<u32>(r0 + 0x814) = t11;
    *G<u32>(r0 + 0x818) = *G<u32>(0x33c3a0);
    *G<u32>(r0) = 0;
    t13 = *G<u32>(0x33c374);
    t14 = *G<u32>(0x33c378);
    t15 = *G<u32>(0x33c37c);
    *G<u32>(r0 + 0x820) = t13;
    *G<u32>(r0 + 0x824) = t14;
    *G<u32>(r0 + 0x828) = t15;
    *G<u32>(r0 + 0x7e0) = t13;
    *G<u32>(r0 + 0x7e4) = t14;
    *G<u32>(r0 + 0x7e8) = t15;
    *G<u32>(r0 + 0x8a0) = t13;
    *G<u32>(r0 + 0x8a4) = t14;
    *G<u32>(r0 + 0x8a8) = t15;
    *G<float>(r0 + 0x878) = 0.0f;
    *G<float>(r0 + 0x874) = 0.0f;
    *G<float>(r0 + 0x870) = 0.0f;
    *G<float>(r0 + 0x844) = 1.0f;
    *G<float>(r0 + 0x14b8) = 1.0f;
    *G<float>(r0 + 0x14b4) = 1.0f;
    *G<float>(r0 + 0x14b0) = 1.0f;
    *G<u32>(r0 + 0x14ac) = 0;
    *G<u32>(r0 + 0x10ac) = 0;
    *G<u32>(r0 + 0xcac) = 0;
    r1 = 0xff;
    r6 = 0;
    r5 = r0 + 0x800;
    r4 = r0;
    f0 = 0.0f;
    r2 = t13;
    r14 = r0 + 0x7f8;
    f1 = 1.0f;
    r3 = t14;
    r12 = t15;
    r7 = r0 + 0x1400;
    r8 = r0 + 0x14ac;
    r9 = r0 + 0x1000;
    r10 = r0 + 0x8a0;
    r11 = t10;
    r0 = 0;
L_23b684:
    *G<u32>(0x10b0 + (r4 + ((0xfe - r0) << 2))) = r6;
    *G<u32>((r4 + ((0xfe - r0) << 2)) + 0xcb0) = r6;
    *G<u32>((r4 + ((0xfe - r0) << 2)) + 0x8b0) = r6;
    cnd_23b684 = r1 != 1;
    r3 = 0x10b0;
    r2 = r4 + ((0xfe - r0) << 2);
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_23b684) goto L_23b684;
    *G<u32>(r4 + 0x8ac) = r6;
    *G<float>(r5 + 0x48) = 0.009999999776482582f;
    *G<float>(r5 + 0x4c) = 3.5999999046325684f;
    *G<float>(r5 + 0x50) = 0.06283185631036758f;
    return sub_23B480(r4);
}

// 0x23bdf0: machine-generated draft
// not decompiled yet: sub_109F44
GFUNC(0x23bdf0, u32, sub_23BDF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_23bdf0{};
    cnd_23bdf0 = r0 >= 4;
    r0 = ((r0 >= 4) ? 0xd8e06bed : r0);
    if (!(cnd_23bdf0)) {
        return sub_109F44(lslr(1, r0));
    }
    return r0;
}

// 0x23c0b4: machine-generated draft
// not decompiled yet: sub_1C6F78, sub_1C6F84, sub_20DE10, sub_23AC04, sub_23C398, sub_23C764, sub_23D4F4, sub_23DF7C
EXTRA_RESULTS(0x23c0b4, 2)
GFUNC(0x23c0b4, u32, sub_23C0B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x2f07f0);
    r4 = 0x2f07f0;
    r0 = ((t1 != 0) ? 0x820abf9 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_20DE10(0, 0, 0, r3);
        r0 = t2;
        r1 = t2 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t2 >> 0x1f) == 0) {
            t3 = (u32)sub_23DF7C(0x3401b0, 0, r2, r3);
            r0 = t3;
            r1 = t3 >> 0x1f;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t3 >> 0x1f) == 0) {
                t4 = (u32)(s32)*G<s8>(0x1ff810c0);
                *G<u8>(r4 + 4) = t4;
                t5 = (u32)sub_1C6F84(0x340160, t4);
                t6 = (u32)sub_23C398(0x3417b0, 0, 0, r3);
                t7 = (u32)sub_23C764(0x340160, 0, 0, r3);
                t8 = (u32)sub_1C6F78();
                t9 = (u32)sub_23D4F4(t8);
                t10 = (u32)sub_23AC04(0x23dd18, 0x23f45c, 0x23dcdc);
                *G<u8>(r4 + 1) = 0;
                *G<u8>(r4 + 2) = 0;
                *G<u8>(r4 + 3) = 0;
                *G<u8>(r4 + 5) = 1;
                *G<u8>(r4) = 1;
                r0 = 0;
                r1 = 1;
                r14 = 0;
                r2 = 0x23dcdc;
                r3 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x23c180: machine-generated draft
GFUNC(0x23c180, u32, sub_23C180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_23c190{};
    r2 = 0;
    r1 = 0;
    r3 = r0 + 2;
L_23c190:
    t1 = *G<u8>(((u32)(s32)(s8)r1 + r0) + 4);
    if (t1 != 0) { t2 = (u32)(s32)*G<s8>(((u32)(s32)(s8)r1 + r0) + 8); }
    t3 = r2 + ((((t1 == 0) ? 0 : ((t1 != 0) ? t2 : ((u32)(s32)(s8)r1 + r0))) * 0x271) << 4);
    t4 = *G<u8>(((u32)(s32)(s8)r1 + r3) + 4);
    if (t4 != 0) { t5 = (u32)(s32)*G<s8>(((u32)(s32)(s8)r1 + r3) + 8); }
    t6 = t3 + ((((t4 == 0) ? 0 : ((t4 != 0) ? t5 : ((u32)(s32)(s8)r1 + r3))) * 0x271) << 6);
    cnd_23c190 = (s32)(r1 + 1) < (s32)2;
    r12 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : ((u32)(s32)(s8)r1 + r3))) * 0x271;
    r4 = 0x271;
    r2 = t6;
    r1 = r1 + 1;
    if (cnd_23c190) goto L_23c190;
    return r2;
}

// 0x23c398: machine-generated draft
// not decompiled yet: sub_20B970
GFUNC(0x23c398, u32, sub_23C398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xe) = 0;
    return sub_20B970(r0 + 0x10, 0, 0, r3);
}

// 0x23c4c8: machine-generated draft
// not decompiled yet: sub_23FF14
GFUNC(0x23c4c8, u32, sub_23C4C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{};
    bool cnd_23c4d4{};
    r5 = r0;
    r4 = 0;
L_23c4d4:
    t3 = (u32)sub_23FF14(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x15dc) + 0x68));
    cnd_23c4d4 = (s32)(r4 + 1) < (s32)0x18;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_23c4d4) goto L_23c4d4;
    return r0;
}

// 0x23c4fc: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_23FED8, sub_2407A4, sub_2407F4
GFUNC(0x23c4fc, u32, sub_23C4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0xe);
    r5 = r0;
    r7 = r1;
    r0 = t1;
    if (t1 == 1) {
        r0 = 0xfff6003c + r2;
        r7 = (((s32)(0xfff6003c + r2) > (s32)0) ? (r1 - (0xfff6003c + r2)) : r7);
    }
    t2 = (u32)sub_209060(r5 + 0x10, 0, 0, r3);
    t3 = *G<u32>(r5 + 4);
    r6 = r5 + 0x10;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    if (t3 != 0) {
        r10 = 0x7fff;
        r9 = 0;
        r8 = 1;
    L_23c548:
        t4 = *G<u32>(r4 + 0x68);
        t5 = *G<u8>(t4 + 0xd);
        r0 = t4;
        r1 = t5;
        if (t5 == 0) {
            t6 = *G<u32>(r0 + 0x30);
            r1 = t6;
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 0x2c);
                r0 = t7;
                r11 = t7;
                if ((s32)t7 > (s32)r7) {
                    t8 = *G<u32>(r4 + 0x20);
                    r0 = t8;
                    if (t8 != r10) goto L_23c5a4;
                }
                t10 = (u32)sub_23FED8(*G<u32>(r4 + 0x68));
                t11 = *G<u32>(r4 + 0x68);
                t12 = *G<u8>(t11 + 0xc);
                if (t12 == 0) { t13 = (u32)sub_2407A4(t11); }
                r0 = ((t12 == 0) ? t13 : t11);
                r1 = t12;
                r2 = 0;
                r14 = 0;
                r7 = r7 - r11;
                goto L_23c654;
            L_23c5a4:
                t14 = *G<u32>(r4);
                t15 = *G<u32>(r5);
                r0 = t14;
                r1 = t15;
                if ((t15 & lslr(r8, t14)) != 0) {
                    t16 = *G<u8>(r4 + 4);
                    r0 = t16;
                    if (t16 != 1) {
                        t17 = (u32)sub_2407F4(r4, 1, 0, r3);
                        r1 = 0;
                        r0 = t17;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t18 = (u32)sub_209060(r5 + 0x10, 0, 0, r3);
                    t19 = *G<u32>(r4 + 0x24);
                    t20 = *G<u32>(r4 + 0x28);
                    if ((t19 | t20) == 0) { *G<u32>(r5 + 4) = r9; }
                    if ((t19 | t20) == 0) { *G<u32>(r5 + 8) = r9; }
                    r0 = t19;
                    r11 = r5 + 0x10;
                    r1 = t20;
                    r2 = t19 | t20;
                    r3 = 0;
                    r14 = 0;
                    if ((t19 | t20) != 0) {
                        if (r1 != 0) {
                            *G<u32>(r1 + 0x24) = r0;
                            if (r0 == 0) { *G<u32>(r5 + 4) = r1; }
                        }
                        if (r0 != 0) {
                            t21 = *G<u32>(r4 + 0x28);
                            *G<u32>(r0 + 0x28) = t21;
                            if (t21 == 0) { *G<u32>(r5 + 8) = r0; }
                            r1 = t21;
                        }
                    }
                    t22 = *G<u32>(r4);
                    *G<u32>(r5) = *G<u32>(r5) & ~lslr(r8, t22);
                    *G<u16>(r5 + 0xc) = (u32)*G<u16>(r5 + 0xc) - 1;
                    t25 = (u32)sub_209040(r11);
                    t26 = xr.r1;
                    r1 = t26;
                    r0 = t25;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t27 = *G<u32>(r4 + 0x2c);
                r2 = t27;
                if (t27 != 0) {
                    t29 = fcall(r2, r4, *G<u32>(r4 + 0x30), r2, r3);
                    r1 = 0;
                    r0 = t29;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_23c654:
        t30 = *G<u32>(r4 + 0x28);
        r4 = t30;
        if (t30 != 0) goto L_23c548;
    }
    return sub_209040(r6);
}

// 0x23c6a8: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_2407F4
GFUNC(0x23c6a8, u32, sub_23C6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r0);
    r4 = r0;
    r6 = r1;
    r7 = 1;
    r0 = t1;
    r1 = t2;
    if ((t2 & lslr(1, t1)) != 0) {
        t3 = *G<u8>(r6 + 4);
        r0 = t3;
        if (t3 != 1) {
            t4 = (u32)sub_2407F4(r6, 1, 0, r3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t5 = (u32)sub_209060(r4 + 0x10, 0, 0, r3);
        t6 = *G<u32>(r6 + 0x24);
        t7 = *G<u32>(r6 + 0x28);
        r0 = t6;
        r5 = r4 + 0x10;
        r1 = t7;
        r2 = t6 | t7;
        r3 = 0;
        r14 = 0;
        if ((t6 | t7) == 0) goto L_23c74c;
        if (r1 != 0) {
            *G<u32>(r1 + 0x24) = r0;
            if (r0 == 0) { *G<u32>(r4 + 4) = r1; }
        }
        if (r0 != 0) {
            t8 = *G<u32>(r6 + 0x28);
            *G<u32>(r0 + 0x28) = t8;
            if (t8 == 0) { *G<u32>(r4 + 8) = r0; }
            r1 = t8;
        }
    L_23c724:
        t9 = *G<u32>(r6);
        *G<u32>(r4) = *G<u32>(r4) & ~lslr(r7, t9);
        *G<u16>(r4 + 0xc) = (u32)*G<u16>(r4 + 0xc) - 1;
        return sub_209040(r5);
    L_23c74c:
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        r0 = 0;
        goto L_23c724;
    }
    return r0;
}

// 0x23c764: machine-generated draft
// not decompiled yet: sub_110B8C, sub_11E368, sub_11E3B8, sub_20B970, sub_23D750, sub_23D7F8, sub_23DAEC
GFUNC(0x23c764, u32, sub_23C764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u8>(r4) = 1;
        t2 = (u32)sub_23D750(0x343bcc, 0, 0, r3);
        *G<u8>(r4 + 2) = 1;
        *G<float>(r4 + 4) = 1.0f;
        *G<float>(r4 + 8) = 1.0f;
        *G<float>(r4 + 0xc) = 1.0f;
        *G<float>(r4 + 0x10) = 1.0f;
        *G<u32>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x18) = 0;
        *G<u32>(r4 + 0x1c) = 0;
        *G<u32>(r4 + 0x20) = 0;
        *G<u8>(r4 + 0x24) = 0;
        *G<u8>(r4 + 0x25) = 0;
        *G<float>(r4 + 0x2c) = 1.0f;
        *G<float>(r4 + 0x28) = 1.0f;
        t3 = (u32)sub_23D7F8(0x343bcc, 0, 0, r3);
        t4 = (u32)sub_110B8C(0, 0, 0, 0);
        t6 = (u32)sub_11E368(fr + 0, 1, 0x70001);
        t7 = (u32)sub_11E3B8(t6, 0, 0, 0);
        r6 = t6;
        r0 = t6 & 0x80000000;
        r1 = 1;
        r2 = 0;
        r14 = 0;
        r5 = 0;
        r3 = 0;
        if (!((s32)(t6 & 0x80000000) < 0)) {
            t8 = *G<u8>(fr + 0);
            r0 = t8;
            r1 = ((t8 == 0) ? 0 : r1);
            if (!((t8 == 0) || (t8 == 1))) {
                r1 = ((r0 == 2) ? 2 : r1);
            }
        }
        *G<u8>(r4 + 3) = r1;
        t9 = (u32)sub_23DAEC(0x343bcc, r1);
        *G<u32>(r4 + 0x30) = r5;
        *G<u32>(r4 + 0x34) = r5;
        *G<u32>(r4 + 0x38) = r5;
        *G<u32>(r4 + 0x3c) = r5;
        *G<u32>(r4 + 0x40) = r5;
        t10 = (u32)sub_20B970(r4 + 0x44, 0, 0, r3);
        r0 = t10;
        r1 = 0;
        r14 = 0;
        r2 = 0;
    }
    return r0;
}

// 0x23c924: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_23F56C, sub_23F768
GFUNC(0x23c924, u32, sub_23C924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_209060(r0 + 0x44, 0, 0, r3);
    *G<u32>(fr + 0) = r2;
    *G<u32>(fr + 4) = r2 + 0x280;
    *G<u32>(fr + 8) = r2 + 0x500;
    *G<u32>(fr + 0xc) = r2 + 0x780;
    t2 = *G<u32>((r0 + (r1 << 3)) + 0x34);
    r6 = r0;
    r4 = r0 + 0x44;
    r7 = r1;
    r5 = r2;
    r3 = fr + 4;
    r14 = 0;
    r1 = r0 + (r1 << 3);
    r2 = r2 + 0x780;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_23F56C(r0, fr + 0);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t3;
    } else {
        t4 = *G<u32>(r1 + 0x38);
        if (t4 != 0) { t5 = (u32)sub_23F768(t4, ((t4 != 0) ? (fr + 0) : r1)); }
        r0 = ((t4 != 0) ? t5 : t4);
        r1 = ((t4 != 0) ? (fr + 0) : r1);
    }
    t6 = (u32)sub_209040(r4);
    return t6;
}

// 0x23cbe0: machine-generated draft
// not decompiled yet: sub_2006C8, sub_20B970, sub_20D308, sub_20D378
GFUNC(0x23cbe0, u32, sub_23CBE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u8>(r0 + 0xc);
    t4 = *G<u32>(fr + 0x50);
    r8 = r1;
    r4 = r0;
    r10 = t2;
    r9 = r2;
    r7 = t4;
    r1 = t3;
    r0 = ((t3 != 0) ? 0x820abf9 : t1);
    if (t3 == 0) {
        t5 = (u32)sub_2006C8();
        r5 = r3 + r0;
        r14 = 0;
        r0 = t5;
        if (t5 != 0) {
            r10 = ((r7 == 1) ? 0x5109d500 : r10);
        }
        t6 = (u32)sub_20B970(r4 + 0x34, 0, 0, r3);
        *G<u32>(fr + 0x10) = 4;
        *G<u32>(fr + 0x14) = 0x2c839c;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0x18) = 0x1310b0;
        *G<u32>(fr + 0x1c) = 0x1310a4;
        *G<u32>(fr + 0x20) = 0;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r10;
        t7 = (u32)sub_20D378(r4 + 0x10, fr + 0x10, 0x23cee8, fr + 0x20, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t8 = xr.r1;
        r0 = t7 & 0x7e00000;
        r1 = t8;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = 0;
        r5 = t7;
        if ((t7 & 0x7e00000) != 0x600000) {
            if ((r5 >> 0x1f) != 0) { t9 = (u32)sub_20D308(r5); }
            if ((r5 >> 0x1f) != 0) { t10 = xr.r1; }
            r1 = (((r5 >> 0x1f) != 0) ? t10 : (r5 >> 0x1f));
            r0 = (((r5 >> 0x1f) != 0) ? t9 : r5);
        }
        if ((s32)(r5 & 0x80000000) < (s32)0) { *G<u32>(r4 + 0x3c) = (((s32)(r5 & 0x80000000) < (s32)0) ? 0xffffffff : (r5 & 0x80000000)); }
        r0 = (((s32)(r5 & 0x80000000) < (s32)0) ? 0xffffffff : (r5 & 0x80000000));
        if ((s32)(r5 & 0x80000000) >= (s32)0) {
            *G<u32>(r4 + 0x20) = r6;
            *G<u8>(r4 + 0xc) = 1;
            *G<u32>(r4 + 0x24) = r6;
            *G<u32>(r4 + 0x28) = r8;
            *G<u32>(r4 + 0x2c) = r9;
            *G<u8>(0x34175c) = ((r7 != 0) ? 0 : ((r7 == 0) ? 1 : (r4 + 0x24)));
            *G<u8>(r4 + 0x31) = r6;
            *G<u32>(r4) = 0;
            *G<u32>(r4 + 4) = 0;
            *G<u8>(r4 + 0x30) = r7;
            r0 = 0;
            r1 = 0;
        }
        r0 = r5;
    }
    return r0;
}

// 0x23d080: machine-generated draft
// not decompiled yet: sub_20BAC0, sub_20D308, sub_20D378
GFUNC(0x23d080, u32, sub_23D080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    r6 = r1;
    r5 = r0;
    r7 = r2;
    r4 = r3;
    r1 = t1;
    r0 = 0xe0e0abee;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 0xe);
        r1 = t2;
        r0 = ((t2 != 0) ? 0x820abf9 : r0);
        if (t2 == 0) {
            t3 = *G<u8>(r5 + 0x30);
            r1 = t3;
            if (t3 == 1) {
                t4 = (u32)sub_20BAC0(r5 + 0x48, 0, 0, r3);
                t5 = (u32)sub_20BAC0(r5 + 0x40, 0, 0, r3);
                *G<u32>(fr + 0x10) = 4;
                *G<u32>(fr + 0x20) = 0;
                *G<u32>(fr + 0x14) = 0x2c839c;
                *G<u32>(fr + 0xc) = 0;
                *G<u32>(fr + 0x18) = 0x1310b0;
                *G<u32>(fr + 0x1c) = 0x1310a4;
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 0) = r6 + r7;
                *G<u32>(fr + 4) = r4;
                t6 = (u32)sub_20D378(r5 + 0x18, fr + 0x10, 0x23dc38, fr + 0x20, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t7 = xr.r1;
                r1 = t7;
                r0 = t6 & 0x7e00000;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                r4 = t6;
                if ((t6 & 0x7e00000) != 0x600000) {
                    if ((r4 >> 0x1f) != 0) { t8 = (u32)sub_20D308(r4); }
                    if ((r4 >> 0x1f) != 0) { t9 = xr.r1; }
                    r1 = (((r4 >> 0x1f) != 0) ? t9 : (r4 >> 0x1f));
                    r0 = (((r4 >> 0x1f) != 0) ? t8 : r4);
                }
                *G<u8>(r5 + 0xe) = (r4 >> 0x1f) ^ 1;
                r1 = (r4 >> 0x1f) ^ 1;
                r0 = r4;
            }
        }
    }
    return r0;
}

// 0x23d1f4: machine-generated draft
// not decompiled yet: sub_1C6E70
GFUNC(0x23d1f4, u32, sub_23D1F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1C6E70(0x340160, r0, r1, r2);
}

// 0x23d3b4: machine-generated draft
GFUNC(0x23d3b4, u32, sub_23D3B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_23d404{}, cnd_23d424{}, cnd_23d438{}, cnd_23d488{};
    const Frame fr(132, 4);   // 128 bytes of locals, 1 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    *G<u32>(fr + 88) = r3;
    t1 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x14) = r2;
    t2 = *G<u32>(fr + 0x80);
    t3 = (u32)(s32)*G<s16>(t1 + 2);
    t4 = (u32)(s32)*G<s16>(t1 + 4);
    r1 = t1;
    r6 = t2;
    r3 = t3;
    r12 = t4;
    if ((s32)t2 > (s32)0) {
    L_23d3d8:
        t5 = *G<u8>(r0);
        t6 = *G<u32>(fr + 0x14);
        t7 = (u32)(s32)*G<s16>(t6 + ((t5 >> 4) << 2));
        t8 = (u32)(s32)*G<s16>((t6 + ((t5 >> 4) << 2)) + 2);
        r7 = t5;
        r1 = 7;
        r5 = r0 + 1;
        r11 = t5 & 0xf;
        r2 = fr + 0x18;
        r8 = t7;
        r9 = t8;
        r0 = r0 + 1;
    L_23d404:
        t9 = *G<u8>(r0);
        *G<u16>(r2) = t9 >> 4;
        *G<u16>(r2 + 2) = t9 & 0xf;
        cnd_23d404 = r1 != 1;
        r1 = r1 - 1;
        r4 = t9 & 0xf;
        r0 = r0 + 1;
        r10 = t9 >> 4;
        r2 = r2 + 4;
        if (cnd_23d404) goto L_23d404;
        cnd_23d424 = (s32)r6 >= (s32)0xe;
        r0 = r5 + 7;
        r10 = 0xe;
        r6 = (((s32)r6 >= (s32)0xe) ? (r6 - 0xe) : r6);
        if (!(cnd_23d424)) {
            cnd_23d438 = (s32)r6 <= (s32)0;
            r10 = r6;
            r6 = 0;
            if (cnd_23d438) goto L_23d4b0;
        }
        r4 = *G<u32>(fr + 0x50);
        r5 = fr + 0x18;
        r1 = r10;
        r11 = 0x11 - r11;
    L_23d454:
        t11 = *G<u16>(r5);
        t12 = (u32)((s32)((u32)((s32)(s16)(r12) * (s32)(s16)(r9) + (s32)(u32)((s32)(s16)(r3) * (s32)(s16)(r8))) + (asrr((t11 << 0x1c), r11) + 0x400)) >> 0xb);
        r14 = t11 << 0x1c;
        r5 = r5 + 2;
        r2 = (((s32)(t12 + 0x8000) < (s32)0) ? 0xffff8000 : t12);
        r12 = asrr((t11 << 0x1c), r11) + 0x400;
        if ((s32)(t12 + 0x8000) >= (s32)0) {
            r2 = (((s32)r2 >= (s32)0x8000) ? 0x7fff : r2);
        }
        *G<u16>(r4) = r2;
        cnd_23d488 = r1 != 1;
        r12 = r3;
        r1 = r1 - 1;
        r4 = r4 + 2;
        r3 = (u32)(s32)(s16)r2;
        if (cnd_23d488) goto L_23d454;
        t13 = *G<u32>(fr + 0x50);
        *G<u32>(fr + 0x50) = t13 + (r10 << 1);
        r1 = t13 + (r10 << 1);
        if ((s32)r6 > (s32)0) goto L_23d3d8;
    }
L_23d4b0:
    *G<u16>(*G<u32>(fr + 0x58)) = r7;
    *G<u16>(*G<u32>(fr + 0x58) + 2) = r3;
    t16 = *G<u32>(fr + 0x58);
    *G<u16>(t16 + 4) = r12;
    return t16;
}

// 0x23d4d8: machine-generated draft
// not decompiled yet: sub_23C998
GFUNC(0x23d4d8, u32, sub_23D4D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_23C998(0x340160, 0, 0, 0, f0);
}

// 0x23d4f4: machine-generated draft
// not decompiled yet: sub_23D6A4, sub_23E4E0, sub_23E620
GFUNC(0x23d4f4, u32, sub_23D4F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t24{}, t25{}, t30{}, t31{}, t7{}, t8{}, t9{};
    bool cnd_23d684{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<u8>(r0 + 0xa) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 3) = 0;
    *G<u8>(r0 + 7) = 0;
    *G<u8>(r0 + 0xb) = 0;
    t1 = (u32)sub_23D6A4();
    r1 = 0;
    r0 = t1;
    r14 = 0;
    r7 = 0;
    r5 = t1;
    r6 = 0;
    r8 = 1;
L_23d550:
    *G<u16>(fr + 2) = r6;
    *G<u16>(fr + 0) = r8;
    *G<u16>((r5 + (((u32)(s32)(s8)r7 + ((u32)(s32)(s8)r7 << 2)) << 2)) + 2) = r6;
    t2 = *G<u16>(fr + 0);
    r1 = (u32)(s32)(s8)r7;
    r12 = (u32)(s32)(s8)r7 + ((u32)(s32)(s8)r7 << 2);
    r0 = r5 + (((u32)(s32)(s8)r7 + ((u32)(s32)(s8)r7 << 2)) << 2);
    r4 = (u32)(s32)(s8)r7;
    r3 = t2;
    r2 = fr + 0;
    if ((t2 & 4) != 0) {
        *G<u16>(r0 + 6) = *G<u16>(fr + 6);
        *G<u16>(r0 + 0xc) = *G<u16>(fr + 0xc);
        *G<u16>(r0 + 0xe) = *G<u16>(fr + 0xe);
        *G<u16>(r0 + 0x10) = *G<u16>(fr + 0x10);
        t7 = *G<u16>(fr + 0x12);
        *G<u16>(r0 + 0x12) = t7;
        r3 = t7;
    }
    t8 = *G<u16>(fr + 0);
    if ((t8 & 2) != 0) { t9 = *G<u32>(fr + 8); }
    if ((t8 & 2) != 0) { *G<u32>(r0 + 8) = (((t8 & 2) != 0) ? t9 : t8); }
    t10 = (u32)sub_23E4E0(0x3401b0, r1, r2);
    *G<u16>(fr + 2) = r6;
    *G<u16>(fr + 0) = r8;
    *G<u16>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 2)) + 0x2a) = r6;
    t11 = *G<u16>(fr + 0);
    r3 = r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 2);
    r0 = t11;
    r1 = r4;
    r2 = fr + 0;
    r12 = (r4 + (r4 << 2)) + (r4 << 3);
    r14 = 0;
    if ((t11 & 4) != 0) {
        *G<u16>(r3 + 0x2e) = *G<u16>(fr + 6);
        *G<u16>(r3 + 0x44) = *G<u16>(fr + 0x1c);
        *G<u16>(r3 + 0x46) = *G<u16>(fr + 0x1e);
        *G<u16>(r3 + 0x48) = *G<u16>(fr + 0x20);
        *G<u16>(r3 + 0x4a) = *G<u16>(fr + 0x22);
        *G<u16>(r3 + 0x4c) = *G<u16>(fr + 0x24);
        *G<u16>(r3 + 0x4e) = *G<u16>(fr + 0x26);
        *G<u16>(r3 + 0x50) = *G<u16>(fr + 0x28);
        *G<u16>(r3 + 0x52) = *G<u16>(fr + 0x2a);
        *G<u16>(r3 + 0x54) = *G<u16>(fr + 0x2c);
        *G<u16>(r3 + 0x56) = *G<u16>(fr + 0x2e);
        *G<u16>(r3 + 0x58) = *G<u16>(fr + 0x30);
        t24 = *G<u16>(fr + 0x32);
        *G<u16>(r3 + 0x5a) = t24;
        r0 = t24;
    }
    t25 = *G<u16>(fr + 0);
    r0 = t25;
    if ((t25 & 2) != 0) {
        *G<u32>(r3 + 0x30) = *G<u32>(fr + 8);
        *G<u32>(r3 + 0x34) = *G<u32>(fr + 0xc);
        *G<u32>(r3 + 0x38) = *G<u32>(fr + 0x10);
        *G<u32>(r3 + 0x3c) = *G<u32>(fr + 0x14);
        t30 = *G<u32>(fr + 0x18);
        *G<u32>(r3 + 0x40) = t30;
        r0 = t30;
    }
    t31 = (u32)sub_23E620(0x3401b0, r1, r2);
    cnd_23d684 = (s32)(r7 + 1) < (s32)2;
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r7 + 1;
    if (cnd_23d684) goto L_23d550;
    return r0;
}

// 0x23d710: machine-generated draft
// not decompiled yet: sub_1C6CC0, sub_23CD0C
GFUNC(0x23d710, u32, sub_23D710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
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
    t4 = (u32)sub_1C6CC0();
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = t2;
    *G<u32>(fr + 0xc) = t3;
    t6 = (u32)sub_23CD0C(t4, r0, r1, r2, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t6;
}

// 0x23dbc0: machine-generated draft
GFUNC(0x23dbc0, u32, sub_23DBC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f07f4);
    return t1;
}

// 0x23dbd0: machine-generated draft
// not decompiled yet: sub_23C9D8
GFUNC(0x23dbd0, u32, sub_23DBD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_23C9D8(0x340160);
}

// 0x23dd60: machine-generated draft
// not decompiled yet: sub_1D5000, sub_23FC7C
GFUNC(0x23dd60, u32, sub_23DD60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0 + 4) = 2;
    *G<u32>(r0 + 0x18) = 0x7fd8;
    *G<float>(r0 + 0x1c) = 1.0f;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 7) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_1D5000(r0 + 0xc);
    *G<float>(r0 + 0x64) = 1.0f;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x34) = f2u(1.0f);
    *G<u32>(r0 + 0x38) = f2u(1.0f);
    *G<u32>(r0 + 0x3c) = f2u(0.0f);
    *G<u32>(r0 + 0x40) = f2u(0.0f);
    *G<u32>(r0 + 0x44) = f2u(0.0f);
    *G<u32>(r0 + 0x48) = f2u(0.0f);
    *G<u32>(r0 + 0x4c) = f2u(0.0f);
    *G<u32>(r0 + 0x50) = f2u(0.0f);
    *G<u32>(r0 + 0x54) = f2u(0.0f);
    *G<u32>(r0 + 0x58) = f2u(0.0f);
    *G<u32>(r0 + 0x5c) = f2u(0.0f);
    *G<u32>(r0 + 0x60) = f2u(0.0f);
    *G<u32>(r0 + 0x30) = 0;
    return sub_23FC7C(*G<u32>(r0 + 0x68));
}
