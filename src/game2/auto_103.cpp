// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3da614: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x3da614, u32, sub_3DA614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t3{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_3216CC(fr + 0, r1, 0x40, r3);
    t3 = *G<u32>(fr + 0);
    r4 = r0;
    r2 = 0;
    r1 = 0x31534433;
    r3 = 0;
    r14 = 0;
    r0 = ((t3 != 0x31534433) ? 0 : t3);
    if (t3 == 0x31534433) {
        t4 = *G<float>(fr + 4);
        t5 = *G<float>(fr + 8);
        t6 = *G<float>(fr + 0xc);
        t7 = *G<float>(fr + 0x10);
        t8 = *G<float>(fr + 0x14);
        t9 = *G<float>(fr + 0x18);
        t10 = *G<float>(fr + 0x1c);
        *G<u32>(r4 + 0x38) = r0;
        *G<float>(r4 + 0x3c) = t4;
        *G<float>(r4 + 0x40) = t5;
        *G<float>(r4 + 0x44) = t6;
        *G<float>(r4 + 0x48) = t7;
        *G<float>(r4 + 0x4c) = t8;
        *G<float>(r4 + 0x50) = t9;
        *G<float>(r4 + 0x54) = t10;
        t11 = *G<float>(fr + 0x20);
        t12 = *G<float>(fr + 0x24);
        t13 = *G<float>(fr + 0x28);
        t14 = *G<float>(fr + 0x2c);
        t15 = *G<float>(fr + 0x30);
        t16 = *G<float>(fr + 0x34);
        t17 = *G<float>(fr + 0x38);
        t18 = *G<float>(fr + 0x3c);
        *G<float>(r4 + 0x58) = t11;
        *G<float>(r4 + 0x5c) = t12;
        *G<float>(r4 + 0x60) = t13;
        *G<float>(r4 + 0x64) = t14;
        *G<float>(r4 + 0x68) = t15;
        *G<float>(r4 + 0x6c) = t16;
        *G<float>(r4 + 0x70) = t17;
        *G<float>(r4 + 0x74) = t18;
        r1 = fr + 0x20;
        f1 = t12;
        f2 = t13;
        f3 = t14;
        f4 = t15;
        f5 = t16;
        f6 = t17;
        f7 = t18;
        r4 = r4 + 0x58;
        r0 = 1;
        f0 = t11;
    }
    return r0;
}

// 0x3da674: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x3da674, u32, sub_3DA674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t3{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_3216CC(fr + 0, r1, 0x40, r3);
    t3 = *G<u32>(fr + 0);
    r4 = r0;
    r2 = 0;
    r1 = 0x31534433;
    r3 = 0;
    r14 = 0;
    r0 = ((t3 != 0x31534433) ? 0 : t3);
    if (t3 == 0x31534433) {
        t4 = *G<float>(fr + 4);
        t5 = *G<float>(fr + 8);
        t6 = *G<float>(fr + 0xc);
        t7 = *G<float>(fr + 0x10);
        t8 = *G<float>(fr + 0x14);
        t9 = *G<float>(fr + 0x18);
        t10 = *G<float>(fr + 0x1c);
        *G<u32>(r4 + 0x38) = r0;
        *G<float>(r4 + 0x3c) = t4;
        *G<float>(r4 + 0x40) = t5;
        *G<float>(r4 + 0x44) = t6;
        *G<float>(r4 + 0x48) = t7;
        *G<float>(r4 + 0x4c) = t8;
        *G<float>(r4 + 0x50) = t9;
        *G<float>(r4 + 0x54) = t10;
        t11 = *G<float>(fr + 0x20);
        t12 = *G<float>(fr + 0x24);
        t13 = *G<float>(fr + 0x28);
        t14 = *G<float>(fr + 0x2c);
        t15 = *G<float>(fr + 0x30);
        t16 = *G<float>(fr + 0x34);
        t17 = *G<float>(fr + 0x38);
        t18 = *G<float>(fr + 0x3c);
        *G<float>(r4 + 0x58) = t11;
        *G<float>(r4 + 0x5c) = t12;
        *G<float>(r4 + 0x60) = t13;
        *G<float>(r4 + 0x64) = t14;
        *G<float>(r4 + 0x68) = t15;
        *G<float>(r4 + 0x6c) = t16;
        *G<float>(r4 + 0x70) = t17;
        *G<float>(r4 + 0x74) = t18;
        r1 = fr + 0x20;
        f1 = t12;
        f2 = t13;
        f3 = t14;
        f4 = t15;
        f5 = t16;
        f6 = t17;
        f7 = t18;
        r4 = r4 + 0x58;
        r0 = 1;
        f0 = t11;
    }
    return r0;
}

// 0x3da6d4: machine-generated draft
GFUNC(0x3da6d4, u32, sub_3DA6D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(((r0 + 0x38) + (r1 << 2)) + 0x18) = r2;
    *G<u16>(r0 + 0x4e) = *G<u16>(r0 + 0x4e) | lslr(1, r1);
    return r0 + 0x38;
}

// 0x3da6f8: machine-generated draft
GFUNC(0x3da6f8, u32, sub_3DA6F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (((r2 & 0xf) > 9) ? ((((r2 & 0xf) <= 9) ? ((r2 & 0xf) + 0x30) : (r2 & 0xf)) + 0x57) : (((r2 & 0xf) <= 9) ? ((r2 & 0xf) + 0x30) : (r2 & 0xf)));
    t2 = ((((r2 >> 4) & 0xf) <= 9) ? (((r2 >> 4) & 0xf) + 0x30) : ((r2 >> 4) & 0xf));
    *G<u8>(r0 + 4) = (u32)(s32)(s8)t1;
    t3 = (((((r2 >> 4) >> 4) & 0xf) <= 9) ? ((((r2 >> 4) >> 4) & 0xf) + 0x30) : (((r2 >> 4) >> 4) & 0xf));
    *G<u8>(r0 + 3) = (u32)(s32)(s8)((((r2 >> 4) & 0xf) > 9) ? (t2 + 0x57) : t2);
    t4 = ((((((r2 >> 4) >> 4) >> 4) & 0xf) <= 9) ? (((((r2 >> 4) >> 4) >> 4) & 0xf) + 0x30) : ((((r2 >> 4) >> 4) >> 4) & 0xf));
    *G<u8>(r0 + 2) = (u32)(s32)(s8)(((((r2 >> 4) >> 4) & 0xf) > 9) ? (t3 + 0x57) : t3);
    t5 = (u32)(s32)(s8)((((((r2 >> 4) >> 4) >> 4) & 0xf) > 9) ? (t4 + 0x57) : t4);
    t6 = (((((((r2 >> 4) >> 4) >> 4) >> 4) & 0xf) <= 9) ? ((((((r2 >> 4) >> 4) >> 4) >> 4) & 0xf) + 0x30) : (((((r2 >> 4) >> 4) >> 4) >> 4) & 0xf));
    t7 = (((((((r2 >> 4) >> 4) >> 4) >> 4) & 0xf) > 9) ? (t6 + 0x57) : t6);
    *G<u8>(r0 + 1) = t5;
    *G<u8>(r0) = (u32)(s32)(s8)t7;
    *G<u8>(r0 + 5) = 0;
    return r0;
}

// 0x3da78c: machine-generated draft
GFUNC(0x3da78c, u32, sub_3DA78C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x40) = t1;
    *G<u32>(r0 + 0x44) = t2;
    return r0;
}

// 0x3da79c: machine-generated draft
GFUNC(0x3da79c, u32, sub_3DA79C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x48) = r1;
    *G<u8>(r0 + 0x78) = 1;
    return r0;
}

// 0x3da7ac: machine-generated draft
GFUNC(0x3da7ac, u32, sub_3DA7AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if ((r1 == 0) || (r1 == 1)) { *G<u8>(r0 + 0xa) = r1; }
    return r0;
}

// 0x3da7bc: machine-generated draft
// not decompiled yet: sub_278054, sub_322234
GFUNC(0x3da7bc, u32, sub_3DA7BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{};
    bool cnd_3da7bc{};
    t1 = (u32)sub_322234(r0, 0x6c);
    t3 = (u32)sub_278054(r0);
    *G<u8>(r0 + 0xd) = 4;
    cnd_3da7bc = (r1 == 1) || (r1 == 2);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = (((r1 == 1) || (r1 == 2)) ? 0 : 4);
    r1 = 0;
    if (!(cnd_3da7bc)) {
        r0 = ((r5 == 3) ? 9 : r0);
        if (r5 != 3) goto L_3da800;
    }
    *G<u8>(r4 + 0x20) = r0;
L_3da800:
    return r0;
}

// 0x3da804: machine-generated draft
GFUNC(0x3da804, u32, sub_3DA804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xf) = *G<u8>(r0 + 0xf) & ~lslr(1, r1);
    *G<u32>((r0 + (r1 << 2)) + 0x10) = 0;
    return r0;
}

// 0x3da82c: machine-generated draft
GFUNC(0x3da82c, u32, sub_3DA82C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xf) = *G<u8>(r0 + 0xf) | lslr(1, r1);
    *G<u32>((r0 + (r1 << 2)) + 0x10) = r2;
    return r0;
}

// 0x3da850: machine-generated draft
GFUNC(0x3da850, u32, sub_3DA850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if ((r1 == 0) || (r1 == 1)) { *G<u8>(r0 + 0xe) = r1; }
    return r0;
}

// 0x3da860: machine-generated draft
GFUNC(0x3da860, u32, sub_3DA860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r0 + 7) & 0xfffffffc;
}

// 0x3da86c: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x3da86c, u32, sub_3DA86C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_3da86c{}, cnd_3da8cc{};
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    cnd_3da86c = (r1 == 0) || (r2 == 0);
    r4 = r3;
    r5 = r0;
    r3 = r1;
    r1 = r2;
    if (!(cnd_3da86c)) {
        r0 = ((((r4 + 7) & 0xfffffffc) > r2) ? 0 : ((r4 + 7) & 0xfffffffc));
        if (((r4 + 7) & 0xfffffffc) > r2) goto L_3da8e8;
        t1 = (u32)sub_31F33C(r3, r1);
        t2 = *G<u32>(r5);
        *G<u32>(t2) = 0;
        *G<u16>(t2) = r4;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)r4 > (s32)0) {
        L_3da8cc:
            t3 = *G<u32>(r5);
            *G<u8>((t3 + 4) + r0) = r2;
            cnd_3da8cc = (s32)r4 > (s32)(r0 + 1);
            r1 = t3 + 4;
            r0 = r0 + 1;
            if (cnd_3da8cc) goto L_3da8cc;
        }
    }
    r0 = 1;
L_3da8e8:
    return r0;
}

// 0x3da8ec: machine-generated draft
GFUNC(0x3da8ec, u32, sub_3DA8EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x3da8fc: machine-generated draft
// not decompiled yet: sub_31FFF4, sub_32F2A8
GFUNC(0x3da8fc, u32, sub_3DA8FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t5{}, t6{};
    t1 = *G<u8>(r0 + 8);
    r4 = r0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t3 = (u32)sub_32F2A8(*G<u32>(0x59e998), 0xf0000001);
        *G<u8>(r4 + 8) = (t3 >> 0x1f) ^ 1;
        r0 = t3;
        r1 = (t3 >> 0x1f) ^ 1;
        r2 = t3 >> 0x1f;
        r3 = 0;
        r14 = 0;
        if (((t3 >> 0x1f) ^ 1) == 0) {
            if (r2 != 0) { t5 = (u32)sub_31FFF4(r0, 0x3da93c); }
            r1 = 0x3da93c;
            r0 = ((r2 != 0) ? t5 : r0);
        }
        t6 = (u32)(s32)*G<s8>(r4 + 8);
        r0 = t6;
    }
    return r0;
}

// 0x3da94c: machine-generated draft
// not decompiled yet: sub_2DA00C, sub_31FFF4
EXTRA_RESULTS(0x3da94c, 2)
GFUNC(0x3da94c, u32, sub_3DA94C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2DA00C(*G<u32>(0x59e998), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = t3 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t3 & 0x80000000) < 0)) {
            if ((r0 >> 0x1f) != 0) { t4 = (u32)sub_31FFF4(r0, 0x3da97c); }
            r1 = 0x3da97c;
            r2 = r0 >> 0x1f;
            r0 = (((r0 >> 0x1f) != 0) ? t4 : r0);
        }
        *G<u8>(r4 + 8) = 0;
        r0 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x3da990: machine-generated draft
GFUNC(0x3da990, u32, sub_3DA990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 8) = 0;
    *G<u32>(r0) = 0x4d1444;
    *G<u32>(r0 + 4) = 0x4d1464;
    return r0;
}

// 0x3da9ac: machine-generated draft
GFUNC(0x3da9ac, u32, sub_3DA9AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d1554;
    return r0;
}

// 0x3da9bc: machine-generated draft
GFUNC(0x3da9bc, u32, sub_3DA9BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x59e9d4) = r0;
    *G<u8>(0x59e9ca) = 1;
    return r0;
}

// 0x3da9d4: machine-generated draft
GFUNC(0x3da9d4, u32, sub_3DA9D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x59e9d0) = r0;
    *G<u8>(0x59e9c9) = 1;
    return r0;
}

// 0x3da9ec: machine-generated draft
// not decompiled yet: sub_27A398, sub_3D4B84
GFUNC(0x3da9ec, u32, sub_3DA9EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{};
    const Frame fr(60, 12);   // 48 bytes of locals, 3 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    t1 = *G<float>(fr + 0x30);
    t2 = *G<float>(fr + 0x34);
    t3 = *G<float>(fr + 0x38);
    t4 = (u32)sub_27A398(r1, r2, 0, 0, f0, f1);
    t5 = xr.r1;
    t6 = *G<u32>(r0 + 0x30);
    t7 = t5;
    t8 = ((t6 >= t4) ? 0 : 1);
    r5 = r1;
    r6 = r2;
    r4 = r0;
    f17 = t1;
    f16 = t2;
    f18 = t3;
    r3 = 0;
    r14 = 0;
    r2 = t6;
    r1 = t5;
    r0 = ((((s64)(s32)0 - (s32)t7 - t8) < 0) ? 0 : ((0 - t7) - t8));
    if (!(((s64)(s32)0 - (s32)t7 - t8) < 0)) {
        *G<float>(fr + 8) = f18;
        *G<float>(fr + 0) = f17;
        *G<float>(fr + 4) = f16;
        t9 = (u32)sub_3D4B84(r4, r5, r6, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3daa5c: machine-generated draft
// not decompiled yet: sub_32F1BC
GFUNC(0x3daa5c, u32, sub_3DAA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 8);
    r4 = r0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t3 = (u32)sub_32F1BC(*G<u32>(0x59e99c), 0x567890ac);
        t4 = xr.r1;
        *G<u8>(r4 + 8) = (t3 >> 0x1f) ^ 1;
        r0 = (t3 >> 0x1f) ^ 1;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3daa9c: machine-generated draft
// not decompiled yet: sub_2DA00C, sub_31FFF4
EXTRA_RESULTS(0x3daa9c, 2)
GFUNC(0x3daa9c, u32, sub_3DAA9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2DA00C(*G<u32>(0x59e99c), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = t3 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t3 & 0x80000000) < 0)) {
            if ((r0 >> 0x1f) != 0) { t4 = (u32)sub_31FFF4(r0, 0x3daacc); }
            r1 = 0x3daacc;
            r2 = r0 >> 0x1f;
            r0 = (((r0 >> 0x1f) != 0) ? t4 : r0);
        }
        *G<u8>(r4 + 8) = 0;
        r0 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x3daae0: machine-generated draft
GFUNC(0x3daae0, u32, sub_3DAAE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 8) = 0;
    *G<u32>(r0) = 0x4d149c;
    *G<u32>(r0 + 4) = 0x4d14bc;
    return r0;
}

// 0x3daafc: machine-generated draft
GFUNC(0x3daafc, u32, sub_3DAAFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d1564;
    return r0;
}

// 0x3dab0c: machine-generated draft
// not decompiled yet: sub_277E30, sub_277E88, sub_277EC8, sub_277F10, sub_279138, sub_2792B0, sub_279344, sub_27B7D8, sub_41CDF4, sub_41CDFC
GFUNC(0x3dab0c, u32, sub_3DAB0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(184, 32);   // 152 bytes of locals, 8 stack arguments
    *G<u32>(fr + 152) = a4;
    *G<u32>(fr + 156) = a5;
    *G<u32>(fr + 160) = a6;
    *G<u32>(fr + 164) = a7;
    *G<u32>(fr + 168) = a8;
    *G<u32>(fr + 172) = a9;
    *G<u32>(fr + 176) = a10;
    *G<u32>(fr + 180) = a11;
    t1 = *G<u32>(fr + 0x98);
    t2 = *G<u32>(fr + 0x9c);
    t3 = (u32)sub_279344(fr + 0, r1, r2, 0, f0);
    *G<u8>(r0) = 0;
    t4 = (u32)sub_277F10(fr + 0, 1, 0, 0, 0.0f);
    *G<u8>(r0 + 0x18) = t4;
    r4 = r0;
    r5 = t1;
    r6 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(fr + 0x4c);
        t6 = *G<u32>(fr + 0x68);
        r0 = t5;
        r1 = t6;
        if ((s32)t5 < (s32)t6) goto L_3dac6c;
        t7 = (u32)sub_277EC8(fr + 0);
        t8 = *G<u32>(fr + 0x34);
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r14 = 0;
        if ((s32)t7 < (s32)t8) goto L_3dac6c;
        t9 = (u32)sub_277EC8(fr + 0);
        t10 = *G<u32>(fr + 0x3c);
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r14 = 0;
        if ((s32)t10 < (s32)t9) goto L_3dac6c;
        t11 = (u32)sub_277E88(fr + 0);
        t12 = *G<u32>(fr + 0x38);
        r0 = t11;
        r1 = t12;
        r2 = 0;
        r14 = 0;
        if ((s32)t11 < (s32)t12) goto L_3dac6c;
        t13 = (u32)sub_277E88(fr + 0);
        t14 = *G<u32>(fr + 0x40);
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r14 = 0;
        if ((s32)t14 < (s32)t13) goto L_3dac6c;
    } else {
        t15 = r6;
        t16 = ((0x64000 >= r5) ? 0 : 1);
        r1 = 0x64000 - r5;
        r0 = (0 - t15) - t16;
        if ((((s64)(s32)0 - (s32)t15 - t16) < 0)) goto L_3dac6c;
    }
    t17 = (u32)sub_277F10(fr + 0, 0, 0, r3, f0);
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        t18 = *G<u32>(fr + 0x48);
        t19 = *G<u32>(fr + 0x68);
        r0 = t18;
        r1 = t19;
        if ((s32)t19 <= (s32)t18) {
            t20 = (u32)sub_277EC8(fr + 0);
            t21 = *G<u32>(fr + 0x24);
            r0 = t20;
            r1 = t21;
            r2 = 0;
            r14 = 0;
            if ((s32)t20 >= (s32)t21) {
                t22 = (u32)sub_277EC8(fr + 0);
                t23 = *G<u32>(fr + 0x2c);
                r0 = t22;
                r1 = t23;
                r2 = 0;
                r14 = 0;
                if ((s32)t23 >= (s32)t22) {
                    t24 = (u32)sub_277E88(fr + 0);
                    t25 = *G<u32>(fr + 0x28);
                    r0 = t24;
                    r1 = t25;
                    r2 = 0;
                    r14 = 0;
                    if ((s32)t24 >= (s32)t25) {
                        t26 = (u32)sub_277E88(fr + 0);
                        t27 = *G<u32>(fr + 0x30);
                        r0 = t26;
                        r1 = t27;
                        r2 = 0;
                        r14 = 0;
                        if ((s32)t26 <= (s32)t27) {
                            t28 = *G<u8>(r4 + 0x18);
                            r0 = t28;
                            if (t28 != 0) goto L_3dac80;
                            t29 = (u32)sub_41CDF4(fr + 0);
                            t30 = (u32)sub_41CDFC(fr + 0);
                            r0 = t30;
                            r1 = t29 - 0xa0;
                            r14 = 0;
                            r7 = t29;
                            if ((t29 - 0xa0) <= 0x360) {
                                if ((s32)r0 >= (s32)0x78) {
                                    if ((s32)r0 <= (s32)0x300) goto L_3dac80;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_3dac6c:
    t31 = (u32)sub_2792B0(fr + 0, 0, 0, r3, f0, f1);
    return 0;
L_3dac80:
    *G<u32>(fr + 0x70) = 0;
    *G<u32>(fr + 0x74) = 0;
    t32 = (u32)sub_277E30(fr + 0, fr + 0x70);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 != 0) {
        t33 = (u32)sub_27B7D8(r4 + 8, fr + 0x70);
        r1 = 0;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t34 = (u32)sub_279138(fr + 0x78);
        t35 = *G<u32>(fr + 0x78);
        t36 = *G<u32>(fr + 0x7c);
        *G<u32>(r4 + 8) = t35;
        *G<u32>(r4 + 0xc) = t36;
        r0 = t35;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4) = 1;
    *G<u32>(r4 + 0x10) = r5;
    *G<u32>(r4 + 0x14) = r6;
    t37 = (u32)sub_2792B0(fr + 0, 0, 0, r3, f0, f1);
    return 1;
}

// 0x3dacec: machine-generated draft
// not decompiled yet: sub_277E30, sub_279138, sub_27941C, sub_2797B8, sub_27B7D8, sub_27B818, sub_27B880, sub_3D4FFC, sub_41BAEC, sub_41BAF4
GFUNC(0x3dacec, u32, sub_3DACEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(176, 32);   // 144 bytes of locals, 8 stack arguments
    *G<u32>(fr + 144) = a4;
    *G<u32>(fr + 148) = a5;
    *G<u32>(fr + 152) = a6;
    *G<u32>(fr + 156) = a7;
    *G<u32>(fr + 160) = a8;
    *G<u32>(fr + 164) = a9;
    *G<u32>(fr + 168) = a10;
    *G<u32>(fr + 172) = a11;
    t1 = *G<u32>(fr + 0x90);
    t2 = *G<u32>(fr + 0x94);
    t3 = (u32)sub_2797B8(fr + 0, r1, r2, 0, f0);
    *G<u8>(r0) = 0;
    t4 = (u32)sub_3D4FFC(fr + 0, 1, 0, 0, 0.0f);
    *G<u8>(r0 + 0x18) = t4;
    r4 = r0;
    r5 = t1;
    r6 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(fr + 0x4c);
        t6 = *G<u32>(fr + 0x64);
        r0 = t5;
        r1 = t6;
        if ((s32)t5 < (s32)t6) goto L_3dae4c;
        t7 = (u32)sub_27B880(fr + 0);
        t8 = *G<u32>(fr + 0x34);
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r14 = 0;
        if ((s32)t7 < (s32)t8) goto L_3dae4c;
        t9 = (u32)sub_27B880(fr + 0);
        t10 = *G<u32>(fr + 0x3c);
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r14 = 0;
        if ((s32)t10 < (s32)t9) goto L_3dae4c;
        t11 = (u32)sub_27B818(fr + 0);
        t12 = *G<u32>(fr + 0x38);
        r0 = t11;
        r1 = t12;
        r2 = 0;
        r14 = 0;
        if ((s32)t11 < (s32)t12) goto L_3dae4c;
        t13 = (u32)sub_27B818(fr + 0);
        t14 = *G<u32>(fr + 0x40);
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r14 = 0;
        if ((s32)t14 < (s32)t13) goto L_3dae4c;
    } else {
        t15 = r6;
        t16 = ((0x32000 >= r5) ? 0 : 1);
        r1 = 0x32000 - r5;
        r0 = (0 - t15) - t16;
        if ((((s64)(s32)0 - (s32)t15 - t16) < 0)) goto L_3dae4c;
    }
    t17 = (u32)sub_3D4FFC(fr + 0, 0, 0, r3, f0);
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        t18 = *G<u32>(fr + 0x48);
        t19 = *G<u32>(fr + 0x64);
        r0 = t18;
        r1 = t19;
        if ((s32)t19 <= (s32)t18) {
            t20 = (u32)sub_27B880(fr + 0);
            t21 = *G<u32>(fr + 0x24);
            r0 = t20;
            r1 = t21;
            r2 = 0;
            r14 = 0;
            if ((s32)t20 >= (s32)t21) {
                t22 = (u32)sub_27B880(fr + 0);
                t23 = *G<u32>(fr + 0x2c);
                r0 = t22;
                r1 = t23;
                r2 = 0;
                r14 = 0;
                if ((s32)t23 >= (s32)t22) {
                    t24 = (u32)sub_27B818(fr + 0);
                    t25 = *G<u32>(fr + 0x28);
                    r0 = t24;
                    r1 = t25;
                    r2 = 0;
                    r14 = 0;
                    if ((s32)t24 >= (s32)t25) {
                        t26 = (u32)sub_27B818(fr + 0);
                        t27 = *G<u32>(fr + 0x30);
                        r0 = t26;
                        r1 = t27;
                        r2 = 0;
                        r14 = 0;
                        if ((s32)t26 <= (s32)t27) {
                            t28 = *G<u8>(r4 + 0x18);
                            r0 = t28;
                            if (t28 != 0) goto L_3dae60;
                            t29 = (u32)sub_41BAEC(fr + 0);
                            t30 = (u32)sub_41BAF4(fr + 0);
                            r0 = t30;
                            r1 = t29 - 0xa0;
                            r14 = 0;
                            r7 = t29;
                            if ((t29 - 0xa0) <= 0x360) {
                                if ((s32)r0 >= (s32)0x78) {
                                    if ((s32)r0 <= (s32)0x300) goto L_3dae60;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_3dae4c:
    t31 = (u32)sub_27941C(fr + 0, 0, 0, r3, f0, f1);
    return 0;
L_3dae60:
    *G<u32>(fr + 0x68) = 0;
    *G<u32>(fr + 0x6c) = 0;
    t34 = (u32)sub_277E30(fr + 0, fr + 0x68);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        t35 = (u32)sub_27B7D8(r4 + 8, fr + 0x68);
        r1 = 0;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t36 = (u32)sub_279138(fr + 0x70);
        t37 = *G<u32>(fr + 0x70);
        t38 = *G<u32>(fr + 0x74);
        *G<u32>(r4 + 8) = t37;
        *G<u32>(r4 + 0xc) = t38;
        r0 = t37;
        r1 = t38;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4) = 1;
    *G<u32>(r4 + 0x10) = r5;
    *G<u32>(r4 + 0x14) = r6;
    t39 = (u32)sub_27941C(fr + 0, 0, 0, r3, f0, f1);
    return 1;
}

// 0x3daecc: machine-generated draft
// not decompiled yet: sub_277D34, sub_277D88, sub_277DDC, sub_27AD40, sub_27B964, sub_3DAB0C, sub_3DACEC, sub_41BADC
GFUNC(0x3daecc, u32, sub_3DAECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u8>(r0) = 0;
    t1 = (u32)sub_27AD40(r2);
    r8 = 0;
    r4 = r0;
    r7 = r1;
    r5 = r3;
    r6 = r2;
    r14 = 0;
    r0 = ((t1 == 3) ? 0 : t1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t1 != 3) {
        t2 = (u32)sub_27B964();
        *G<u32>(fr + 0) = r5;
        t3 = (u32)sub_277DDC(fr + 8, t2, r7, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
        t4 = (u32)sub_277D88(fr + 8, 0, 0, 0, f0, f1);
        r0 = t4;
        r14 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        if (t4 == 0) goto L_3daf40;
        t5 = (u32)sub_277D34(fr + 8, 0, 0, r3, f0, f1);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_3daf40:
    t6 = (u32)sub_27AD40(r6);
    t7 = *G<u32>(fr + 0x1c);
    t8 = *G<u32>(fr + 0x20);
    t9 = (u32)sub_41BADC(fr + 8);
    t10 = xr.r1;
    *G<u8>(r4) = r8;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    r7 = t7;
    r6 = t8;
    if (t6 == 1) goto L_3daf98;
    r4 = ((r5 != 2) ? 0 : r4);
    if (r5 == 2) goto L_3dafb8;
L_3daf84:
    t11 = (u32)sub_277D34(fr + 8, 0, 0, r3, f0, f1);
    return r4;
L_3daf98:
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t12 = (u32)sub_3DACEC(r4, r7, r6, 0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r0 = t12;
    r3 = 0;
    r14 = 0;
    goto L_3dafcc;
L_3dafb8:
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t13 = (u32)sub_3DAB0C(r4, r7, r6, 0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r0 = t13;
    r3 = 0;
    r14 = 0;
L_3dafcc:
    r4 = r0;
    goto L_3daf84;
}

// 0x3dafd4: machine-generated draft
// not decompiled yet: sub_278054
GFUNC(0x3dafd4, u32, sub_3DAFD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    t1 = (u32)sub_278054(r0 + 8);
    return r0;
}

// 0x3db004: machine-generated draft
GFUNC(0x3db004, u32, sub_3DB004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x59e9da);
    return t1;
}

// 0x3db014: machine-generated draft
// not decompiled yet: sub_277994, sub_27A5A8, sub_27AD40, sub_3DDA20
GFUNC(0x3db014, u32, sub_3DB014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)sub_27AD40(r1);
    r6 = r0;
    r5 = r2;
    r7 = r1;
    r4 = 1;
    r3 = 0;
    r14 = 0;
    r9 = 0x5b1d4c;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 1) {
        t2 = (u32)sub_27AD40(r7);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_3db0d8;
        t3 = (u32)sub_27AD40(r7);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 3) goto L_3db148;
        goto L_3db160;
    }
    t4 = (u32)sub_277994(r6, r7, 0, r5, f0, f1);
    r4 = r6;
    r3 = 0;
    r8 = r5;
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    r5 = t4;
    if (r6 == 0) {
        t5 = *G<u32>(r9);
        t8 = vcall(t5, 4, *G<u32>(*G<u32>(t5) + 0x10), r2, r3);
        t22 = xr.s3;
        t21 = xr.s2;
        t20 = xr.s1;
        t19 = xr.s0;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t19;
        f1 = t20;
        f2 = t21;
        f3 = t22;
        if (t8 != 0) {
            t9 = (u32)sub_3DDA20(fr + 0, r7, 1, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_277994(r4, fr + 0, 1, r8, 0.0f, 0.0f);
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r3 = 0;
            r14 = 0;
            r5 = ((t10 != 0) ? t10 : r5);
        }
    }
    r4 = r5;
    goto L_3db160;
L_3db0d8:
    t11 = (u32)sub_277994(r6, r7, 0, r5, f0, f1);
    r4 = r6;
    r1 = 0;
    r8 = r7;
    r3 = 0;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    r7 = t11;
    if (r6 == 0) {
        t12 = *G<u32>(r9);
        t15 = vcall(t12, 4, *G<u32>(*G<u32>(t12) + 0x10), r2, r3);
        t26 = xr.s3;
        t25 = xr.s2;
        t24 = xr.s1;
        t23 = xr.s0;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t23;
        f1 = t24;
        f2 = t25;
        f3 = t26;
        if (t15 != 0) {
            t16 = (u32)sub_27A5A8(fr + 0, r8, 1, 1, f0, f1, 0, 0, f2, f3);
            t17 = (u32)sub_277994(r4, fr + 0, 1, r5, 0.0f, 0.0f);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t17;
            r14 = 0;
        }
    }
    r4 = r7;
    goto L_3db160;
L_3db148:
    t18 = (u32)sub_277994(r6, r7, 0, r5, f0, f1);
    r0 = t18;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = t18;
L_3db160:
    return r4;
}

// 0x3db170: machine-generated draft
// not decompiled yet: sub_277994, sub_2791C4, sub_2792B0, sub_279344, sub_27A204, sub_27A288, sub_27A38C, sub_27A5A8, sub_27B964, sub_3DE080, sub_3DE0F0
GFUNC(0x3db170, u32, sub_3DB170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t44{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t9{};
    float t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{};
    bool cnd_3db170{};
    const Frame fr(224, 32);   // 192 bytes of locals, 8 stack arguments
    *G<u32>(fr + 192) = a4;
    *G<u32>(fr + 196) = a5;
    *G<u32>(fr + 200) = a6;
    *G<u32>(fr + 204) = a7;
    *G<u32>(fr + 208) = a8;
    *G<u32>(fr + 212) = a9;
    *G<u32>(fr + 216) = a10;
    *G<u32>(fr + 220) = a11;
    t1 = *G<u32>(fr + 0xc0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0xc4); }
    cnd_3db170 = (t1 != 0) && (((t1 != 0) ? t2 : r0) != 0);
    r5 = r0;
    r10 = 0;
    r8 = r1;
    r4 = t1;
    r9 = 0x5b1d4c;
    r11 = r2;
    r7 = r3;
    r6 = 0;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_3db170)) {
        t3 = (u32)sub_279344(fr + 0, r11, r3, 0, f0);
        t4 = (u32)sub_3DE0F0(fr + 0);
        t5 = (u32)sub_27B964();
        t9 = vcall(*G<u32>(t5), 0, t4, 0x20);
        t10 = (u32)sub_3DE080(fr + 0, t9, t4, fr + 0xc4);
        r2 = 0;
        r1 = 0;
        r0 = t10;
        r3 = 0;
        r14 = 0;
        r6 = t4;
        r4 = t9;
        r7 = ((t10 == 0) ? 6 : r7);
        if (t10 == 0) goto L_3db25c;
        t11 = (u32)sub_2792B0(fr + 0, 0, 0, r3, f0, f1);
        r6 = 1;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_27A38C();
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r11;
    *G<u32>(fr + 8) = r7;
    t13 = (u32)sub_27A288(fr + 0xc, t12, r5, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = (u32)sub_27A204(fr + 0xc, 0, 0, 0, 0.0f, 0.0f);
    r0 = fr + 0xc;
    r14 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r7 = t14;
    if (t14 == 0) goto L_3db270;
    goto L_3db3a4;
L_3db25c:
    t15 = (u32)sub_2792B0(fr + 0, 0, 0, r3, f0, f1);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3db3ac;
L_3db270:
    if (r5 != 1) {
        if (r5 == 0) goto L_3db2ec;
        goto L_3db3a4;
    }
    t16 = (u32)sub_27A5A8(fr + 0x10, r8, 1, 0, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_27A38C();
    *G<u32>(fr + 8) = *G<u32>(fr + 0xc4);
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 0) = r10;
    t19 = (u32)sub_27A288(fr + 0x70, t17, r5, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = (u32)sub_27A204(fr + 0x70, 0, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = fr + 0x70;
    r14 = 0;
    r7 = t20;
    goto L_3db3a4;
L_3db2ec:
    t21 = *G<u32>(r9);
    t24 = vcallx(t21, 4, *G<u32>(*G<u32>(t21) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t55 = xr.s3;
    t54 = xr.s2;
    t53 = xr.s1;
    t52 = xr.s0;
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t52;
    f1 = t53;
    f2 = t54;
    f3 = t55;
    if (t24 != 0) {
        t25 = (u32)sub_27A5A8(fr + 0x10, r8, 1, 1, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x60) = r10;
        t26 = *G<u32>(fr + 0xc4);
        *G<u32>(fr + 0xc) = r10;
        t27 = (u32)sub_2791C4(fr + 0xc, fr + 0x60, r4, t26);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t27;
        r14 = 0;
        if (t27 != 0) {
            t28 = (u32)sub_27A38C();
            t29 = *G<u32>(fr + 0xc);
            t30 = *G<u32>(fr + 0x60);
            *G<u32>(fr + 0) = 1;
            *G<u32>(fr + 4) = t29;
            *G<u32>(fr + 8) = t30;
            t31 = (u32)sub_27A288(fr + 0x70, t28, r5, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t32 = (u32)sub_27A204(fr + 0x70, 0, 0, 0, 0.0f, 0.0f);
            r0 = fr + 0x70;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r1 = 0;
        }
        t33 = *G<u32>(fr + 0xc);
        r0 = t33;
        if (t33 != 0) {
            t34 = (u32)sub_27B964();
            t35 = *G<u32>(t34);
            t36 = *G<u32>(fr + 0xc);
            t39 = vcallx(t35, 1, t36, *G<u32>(*G<u32>(t35) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t57 = xr.s1;
            t56 = xr.s0;
            r0 = t39;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            f0 = t56;
            f1 = t57;
        }
    }
L_3db3a4:
    if (r6 == 0) goto L_3db3cc;
L_3db3ac:
    t40 = (u32)sub_27B964();
    t41 = *G<u32>(t40);
    t44 = vcallx(t41, 1, r4, *G<u32>(*G<u32>(t41) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t59 = xr.s1;
    t58 = xr.s0;
    *G<u32>(fr + 0xc4) = r10;
    r0 = t44;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t58;
    f1 = t59;
L_3db3cc:
    if (r7 != 0) {
        t45 = (u32)sub_277994(r5, r8, 0, 1, f0, f1);
        r3 = 0;
        r4 = r5;
        r6 = 1;
        r1 = 0;
        r0 = t45;
        r2 = 0;
        r14 = 0;
        if (r5 == 0) {
            t46 = *G<u32>(r9);
            t49 = vcallx(t46, 4, *G<u32>(*G<u32>(t46) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t63 = xr.s3;
            t62 = xr.s2;
            t61 = xr.s1;
            t60 = xr.s0;
            r0 = t49;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t60;
            f1 = t61;
            f2 = t62;
            f3 = t63;
            if (t49 != 0) {
                t50 = (u32)sub_27A5A8(fr + 0, r8, 1, 1, f0, f1, 0, 0, f2, f3);
                t51 = (u32)sub_277994(r4, fr + 0, 1, r6, 0.0f, 0.0f);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t51;
                r14 = 0;
            }
        }
    }
    return r7;
}

// 0x3db44c: machine-generated draft
// not decompiled yet: sub_320108
GFUNC(0x3db44c, u32, sub_3DB44C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(0x59e9dc);
    r4 = 0x59e9dc;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_320108(0x204);
        *G<u32>(r4 + 4) = t2;
        *G<u8>(r4) = 1;
        r0 = t2;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return *G<u32>(r4 + 4);
}

// 0x3db480: machine-generated draft
// not decompiled yet: sub_277764, sub_2777D0, sub_277864, sub_279D20, sub_279DFC, sub_279E44, sub_279E9C, sub_27B964, sub_2919C8, sub_316FE0, sub_3DDAC4, sub_48B8CC, sub_48D9C8
GFUNC(0x3db480, u32, sub_3DB480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t7{}, t8{}, t9{};
    bool cnd_3db5fc{}, cnd_3db6ac{}, cnd_3db6b4{}, cnd_3db730{}, cnd_3db74c{}, cnd_3db7a4{}, cnd_3db800{}, cnd_3db848{}, cnd_3db8b4{}, cnd_3db8bc{}, cnd_3db900{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    t1 = *G<u32>(fr + 0x34);
    t2 = *G<u32>(t1 + 0x14);
    t3 = *G<u32>(t1 + 0x10);
    r6 = r3;
    r7 = r2;
    r5 = r1;
    r0 = t1;
    r1 = 0;
    r2 = t2;
    r3 = t2 - t3;
    if (0 < (u32)((s32)(t2 - t3) >> 2)) {
        *G<u32>(r0 + 0x14) = r2 - (((u32)((s32)r3 >> 2) - r1) << 2);
        t4 = (u32)sub_48B8CC(r0, 0, 0, r3, f0);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(fr + 0x34);
    t6 = *G<u32>(t5 + 8);
    *G<u32>(t5 + 0xc) = 0x64;
    if (t6 < 0x64) { t7 = (u32)sub_277864(((t6 < 0x64) ? t5 : t6), 0x64, 0, r3, f0); }
    t8 = (u32)sub_48B8CC(t5, 0, 0, r3, f0);
    t9 = (u32)sub_27B964();
    *G<u32>(fr + 0) = 0x1770;
    t10 = (u32)sub_2777D0(fr + 8, t9, r5, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
    t11 = *G<u8>(fr + 0xc);
    r4 = t5;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_279E9C(fr + 8);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_3db61c;
        r10 = 0x5aeb80;
        r11 = 0x4b871c;
        r9 = 1;
    L_3db53c:
        t13 = (u32)sub_279E44(fr + 8);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t13 != 0) {
            t14 = (u32)sub_279DFC(fr + 8);
            t15 = (u32)sub_316FE0(t14, 0, 0, r3, f0, f1);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r8 = t14;
            r3 = 0;
            r7 = t15;
            if ((s32)t15 >= (s32)8) {
                t17 = (u32)sub_2919C8(r8, *G<u32>(0x5aeb78), 4, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t17;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t17 == 0) {
                    t18 = (u32)sub_277764(fr + 0, r8 + 8, 4);
                    r2 = 0;
                    r1 = 0;
                    r0 = t18;
                    r3 = 0;
                    r14 = 0;
                    if (t18 != 0) {
                        t20 = (u32)sub_3DDAC4(*G<u32>(fr + 0) - 1);
                        r0 = t20;
                        r1 = 0;
                        r14 = 0;
                        r4 = ((t20 != 0) ? 0 : r4);
                        if (t20 != 0) {
                        L_3db5c4:
                            if ((r6 & lslr(r9, r4)) != 0) {
                                t21 = *G<u32>(r11 + ((r4 & 0xff) << 2));
                                t22 = *G<u32>(r10 + ((r4 & 0xff) << 2));
                                r5 = r4 & 0xff;
                                r2 = t21;
                                r1 = t22;
                                r0 = t21 + 8;
                                if ((t21 + 8) == r7) {
                                    t23 = (u32)sub_2919C8(r8 + ((r7 - r2) << 1), r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12));
                                    r0 = t23;
                                    r1 = 0;
                                    r2 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                    if (t23 == 0) goto L_3db6d8;
                                }
                            }
                            cnd_3db5fc = (s32)(r4 + 1) < (s32)4;
                            r4 = r4 + 1;
                            if (cnd_3db5fc) goto L_3db5c4;
                        }
                    }
                }
            }
        }
    L_3db608:
        t24 = (u32)sub_279E9C(fr + 8);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 0) goto L_3db53c;
    L_3db61c:
        t25 = *G<u32>(fr + 0x34);
        t26 = *G<u32>(t25 + 0x10);
        t27 = *G<u32>(t25 + 0x14);
        r0 = t25;
        r4 = t26;
        r5 = t27;
        if (t26 == t27) goto L_3db90c;
        t28 = (u32)sub_48D9C8(r4, r5, (u32)((s32)(r5 - r4) >> 2), r3);
        r6 = r5 - r4;
        r1 = 0;
        r2 = 0;
        r0 = 0x10;
        r3 = 0;
        r14 = 0;
        if ((s32)0x10 >= (s32)(u32)((s32)(r5 - r4) >> 2)) goto L_3db85c;
        r6 = r4 + 0x40;
        r12 = r4 + 4;
        if ((r4 + 4) == (r4 + 0x40)) goto L_3db80c;
    L_3db65c:
        t29 = *G<u32>(r12);
        t30 = *G<u32>(r4);
        t31 = (((t29 << 0x12) >= (t30 << 0x12)) ? ((((t29 << 0x12) >= (t30 << 0x12)) ? (t29 << 0x12) : t30) >> 0x12) : (((t29 << 0x12) >= (t30 << 0x12)) ? (t29 << 0x12) : t30));
        r3 = t29;
        r2 = t31;
        r0 = r12;
        r7 = r4;
        r1 = (((t29 << 0x12) >= (t30 << 0x12)) ? r12 : (t29 << 0x12));
        if ((t29 << 0x12) >= (t30 << 0x12)) goto L_3db7e0;
        r2 = r0 - r7;
        r1 = r0 + 4;
        r8 = (u32)((s32)(r0 - r7) >> 2);
        if ((s32)(u32)((s32)(r0 - r7) >> 2) > (s32)0) {
            r8 = r2 << 0x1d;
            if (((s32)(r2 << 0x1d) < 0)) {
                t32 = *G<u32>(r12 - 4);
                *G<u32>(r1 - 4) = t32;
                r8 = t32;
                r0 = r12 - 4;
                r1 = r1 - 4;
            }
            cnd_3db6ac = (u32)((s32)r2 >> 3) == 0;
            r2 = (u32)((s32)r2 >> 3);
            if (!(cnd_3db6ac)) {
            L_3db6b4:
                t33 = *G<u32>(r0 - 4);
                *G<u32>(r1 - 4) = t33;
                t34 = *G<u32>(r0 - 8);
                *G<u32>(r1 - 8) = t34;
                cnd_3db6b4 = r2 != 1;
                r9 = t33;
                r8 = t34;
                r2 = r2 - 1;
                r0 = r0 - 8;
                r1 = r1 - 8;
                if (cnd_3db6b4) goto L_3db6b4;
            }
        }
        *G<u32>(r4) = r3;
        goto L_3db800;
    L_3db6d8:
        t35 = *G<u32>(fr + 0x34);
        t36 = *G<u32>(fr + 0x34);
        t37 = *G<u32>(t35 + 0x10);
        t38 = *G<u32>(t36 + 0x14);
        if (t38 != t37) { t39 = *G<u32>(fr + 0); }
        r0 = t37;
        r1 = ((t38 != t37) ? t39 : t36);
        r2 = t38;
        if (t38 != t37) {
        L_3db6f4:
            t40 = *G<u32>(r0);
            r3 = (t40 << 0x12) >> 0x12;
            if (((t40 << 0x12) >> 0x12) == r1) {
                t41 = *G<u32>(r0);
                r1 = t41;
                r2 = t41 << 0xf;
                if (r9 != ((t41 << 0xf) >> 0x1d)) goto L_3db73c;
                *G<u32>(r0) = (0x1c000 & (r5 << 0xe)) | (r1 & 0xfffe3fff);
                r2 = (0x1c000 & (r5 << 0xe)) | (r1 & 0xfffe3fff);
                r1 = r1 & 0xfffe3fff;
            } else {
                cnd_3db730 = r2 != (r0 + 4);
                r0 = r0 + 4;
                if (cnd_3db730) goto L_3db6f4;
            }
        }
    L_3db73c:
        t43 = *G<u32>(*G<u32>(fr + 0x34) + 0x14);
        r1 = t43;
        if (t43 != r0) goto L_3db608;
        t44 = *G<u32>(fr + 0);
        t45 = *G<u32>(fr + 0x34);
        t46 = *G<u32>(t45 + 0x10);
        t47 = *G<u32>(t45 + 8);
        if ((r9 + (u32)((s32)(r1 - t46) >> 2)) > t47) { t48 = (u32)sub_277864((((r9 + (u32)((s32)(r1 - t46) >> 2)) > t47) ? t45 : (r1 - t46)), r9 + (u32)((s32)(r1 - t46) >> 2), 0, r3, f0); }
        t49 = (((r9 + (u32)((s32)(r1 - t46) >> 2)) > t47) ? t48 : (((r9 + (u32)((s32)(r1 - t46) >> 2)) > t47) ? t45 : (r1 - t46)));
        t50 = *G<u32>(t45 + 0x14);
        t51 = *G<u32>(t45 + 0x10);
        cnd_3db74c = (u32)((s32)(t50 - t51) >> 2) == (u32)((s32)(r1 - t46) >> 2);
        r0 = (u32)((s32)(t50 - t51) >> 2) - (u32)((s32)(r1 - t46) >> 2);
        r4 = t45;
        r2 = t47;
        r7 = ((t44 << 0x12) >> 0x12) | (0x1c000 & (r5 << 0xe));
        r8 = (((u32)((s32)(t50 - t51) >> 2) != (u32)((s32)(r1 - t46) >> 2)) ? 0xfffffffc : r8);
        r5 = (u32)((s32)(r1 - t46) >> 2);
        r1 = (((u32)((s32)(t50 - t51) >> 2) != (u32)((s32)(r1 - t46) >> 2)) ? 0 : t51);
        if (!(cnd_3db74c)) {
        L_3db7a4:
            t52 = *G<u32>(r4 + 0x10);
            t53 = *G<u32>(r4 + 0x14);
            t54 = *G<u32>((r8 + ((r1 + (u32)((s32)(t53 - t52) >> 2)) << 2)) + t52);
            *G<u32>(t52 + ((r1 + (u32)((s32)(t53 - t52) >> 2)) << 2)) = t54;
            cnd_3db7a4 = r0 != 1;
            r2 = t52;
            r3 = r1 + (u32)((s32)(t53 - t52) >> 2);
            r0 = r0 - 1;
            r12 = t54;
            r1 = r1 - 1;
            if (cnd_3db7a4) goto L_3db7a4;
        }
        *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) + 4;
        t56 = *G<u32>(r4 + 0x10);
        *G<u32>(t56 + (r5 << 2)) = r7;
        r0 = t56;
        goto L_3db608;
    L_3db7e0:
        t57 = *G<u32>(r1 - 4);
        if (r2 < ((t57 << 0x12) >> 0x12)) { *G<u32>(r0) = t57; }
        r7 = t57;
        r8 = (t57 << 0x12) >> 0x12;
        r0 = ((r2 < ((t57 << 0x12) >> 0x12)) ? (r1 - 4) : r0);
        r1 = r1 - 4;
        if (r2 < ((t57 << 0x12) >> 0x12)) goto L_3db7e0;
        *G<u32>(r0) = r3;
    L_3db800:
        cnd_3db800 = (r12 + 4) != r6;
        r12 = r12 + 4;
        if (cnd_3db800) goto L_3db65c;
    L_3db80c:
        r12 = r6;
        if (r6 == r5) goto L_3db90c;
    L_3db818:
        t58 = *G<u32>(r12);
        r4 = t58;
        r0 = r12;
        r1 = r12;
        r2 = (t58 << 0x12) >> 0x12;
    L_3db82c:
        t59 = *G<u32>(r1 - 4);
        if (r2 < ((t59 << 0x12) >> 0x12)) { *G<u32>(r0) = t59; }
        r3 = t59;
        r6 = (t59 << 0x12) >> 0x12;
        r0 = ((r2 < ((t59 << 0x12) >> 0x12)) ? (r1 - 4) : r0);
        r1 = r1 - 4;
        if (r2 < ((t59 << 0x12) >> 0x12)) goto L_3db82c;
        *G<u32>(r0) = r4;
        cnd_3db848 = (r12 + 4) != r5;
        r12 = r12 + 4;
        if (cnd_3db848) goto L_3db818;
        goto L_3db90c;
    L_3db85c:
        r12 = r4 + 4;
        if ((r4 + 4) != r5) {
        L_3db868:
            t60 = *G<u32>(r12);
            t61 = *G<u32>(r4);
            t62 = (((t60 << 0x12) >= (t61 << 0x12)) ? ((((t60 << 0x12) >= (t61 << 0x12)) ? (t60 << 0x12) : t61) >> 0x12) : (((t60 << 0x12) >= (t61 << 0x12)) ? (t60 << 0x12) : t61));
            r3 = t60;
            r2 = t62;
            r0 = r12;
            r1 = (((t60 << 0x12) >= (t61 << 0x12)) ? r12 : (t60 << 0x12));
            if ((t60 << 0x12) < (t61 << 0x12)) {
                r2 = r0 - r4;
                r1 = r0 + 4;
                r6 = (u32)((s32)(r0 - r4) >> 2);
                if ((s32)(u32)((s32)(r0 - r4) >> 2) > (s32)0) {
                    r6 = r2 << 0x1d;
                    if (((s32)(r2 << 0x1d) < 0)) {
                        t63 = *G<u32>(r12 - 4);
                        *G<u32>(r1 - 4) = t63;
                        r6 = t63;
                        r0 = r12 - 4;
                        r1 = r1 - 4;
                    }
                    cnd_3db8b4 = (u32)((s32)r2 >> 3) == 0;
                    r2 = (u32)((s32)r2 >> 3);
                    if (!(cnd_3db8b4)) {
                    L_3db8bc:
                        t64 = *G<u32>(r0 - 4);
                        *G<u32>(r1 - 4) = t64;
                        t65 = *G<u32>(r0 - 8);
                        *G<u32>(r1 - 8) = t65;
                        cnd_3db8bc = r2 != 1;
                        r7 = t64;
                        r6 = t65;
                        r2 = r2 - 1;
                        r0 = r0 - 8;
                        r1 = r1 - 8;
                        if (cnd_3db8bc) goto L_3db8bc;
                    }
                }
                *G<u32>(r4) = r3;
            } else {
            L_3db8e0:
                t66 = *G<u32>(r1 - 4);
                if (r2 < ((t66 << 0x12) >> 0x12)) { *G<u32>(r0) = t66; }
                r6 = t66;
                r7 = (t66 << 0x12) >> 0x12;
                r0 = ((r2 < ((t66 << 0x12) >> 0x12)) ? (r1 - 4) : r0);
                r1 = r1 - 4;
                if (r2 < ((t66 << 0x12) >> 0x12)) goto L_3db8e0;
                *G<u32>(r0) = r3;
            }
            cnd_3db900 = (r12 + 4) != r5;
            r12 = r12 + 4;
            if (cnd_3db900) goto L_3db868;
        }
    }
L_3db90c:
    t67 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t67;
}

// 0x3db92c: machine-generated draft
// not decompiled yet: sub_3DB480
GFUNC(0x3db92c, u32, sub_3DB92C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_3DB480(r0, r1, r2, lslr(1, r3) & 0xff, f0);
    return t2;
}

// 0x3db94c: machine-generated draft
// not decompiled yet: sub_277994, sub_2791C4, sub_27A204, sub_27A288, sub_27A38C, sub_27A5A8, sub_27AD40, sub_27B964, sub_3DDA20
GFUNC(0x3db94c, u32, sub_3DB94C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t4{}, t7{}, t8{}, t9{};
    float t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{};
    bool cnd_3db94c{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = (u32)sub_27A38C();
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 8) = r3;
    t2 = (u32)sub_27A288(fr + 0xc, t1, r0, r1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t3 = (u32)sub_27A204(fr + 0xc, 0, 0, 0, 0.0f, 0.0f);
    cnd_3db94c = (t3 | r0) != 0;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r9 = r3;
    r14 = 0;
    r10 = 0;
    r7 = t3;
    r8 = 0x5b1d4c;
    r0 = t3 | r0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    if (!(cnd_3db94c)) {
        t4 = *G<u32>(r8);
        t7 = vcallx(t4, 4, *G<u32>(*G<u32>(t4) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t40 = xr.s1;
        t39 = xr.s0;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t39;
        f1 = t40;
        if (t7 != 0) {
            *G<u32>(fr + 0x88) = r10;
            *G<u32>(fr + 0xc) = r10;
            t8 = (u32)sub_2791C4(fr + 0x88, fr + 0xc, r5, r9);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r14 = 0;
            if (t8 != 0) {
                t9 = (u32)sub_27A5A8(fr + 0x10, r6, 1, 1, f0, f1, 0, 0, f2, f3);
                t10 = (u32)sub_27A38C();
                t11 = *G<u32>(fr + 0x88);
                t12 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = 1;
                *G<u32>(fr + 4) = t11;
                *G<u32>(fr + 8) = t12;
                t13 = (u32)sub_27A288(fr + 0x64, t10, r4, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t14 = (u32)sub_27A204(fr + 0x64, 0, 0, 0, 0.0f, 0.0f);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = fr + 0x64;
                r14 = 0;
            }
            t15 = *G<u32>(fr + 0x88);
            r0 = t15;
            if (t15 != 0) {
                t16 = (u32)sub_27B964();
                t17 = *G<u32>(t16);
                t18 = *G<u32>(fr + 0x88);
                t21 = vcallx(t17, 1, t18, *G<u32>(*G<u32>(t17) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t42 = xr.s1;
                t41 = xr.s0;
                r0 = t21;
                r14 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                f0 = t41;
                f1 = t42;
            }
        }
    }
    if (r7 != 0) {
        t22 = (u32)sub_27AD40(r6);
        r5 = 1;
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 != 1) {
            t23 = (u32)sub_27AD40(r6);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t23 == 2) goto L_3dbb0c;
            t24 = (u32)sub_27AD40(r6);
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t24 == 3) goto L_3dbb6c;
            goto L_3dbb80;
        }
        t25 = (u32)sub_277994(r4, r6, 0, r5, f0, f1);
        r1 = 0;
        r3 = 0;
        r0 = t25;
        r2 = 0;
        r14 = 0;
        if (r4 != 0) goto L_3dbb80;
        t26 = *G<u32>(r8);
        t29 = vcallx(t26, 4, *G<u32>(*G<u32>(t26) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t46 = xr.s3;
        t45 = xr.s2;
        t44 = xr.s1;
        t43 = xr.s0;
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t43;
        f1 = t44;
        f2 = t45;
        f3 = t46;
        if (t29 == 0) goto L_3dbb80;
        t30 = (u32)sub_3DDA20(fr + 0, r6, 1, r3, f0, f1, 0, 0, f2, f3);
        t31 = (u32)sub_277994(r4, fr + 0, 1, r5, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t31;
        r3 = 0;
        r14 = 0;
        goto L_3dbb80;
    L_3dbb0c:
        t32 = (u32)sub_277994(r4, r6, 0, r5, f0, f1);
        r1 = 0;
        r3 = 0;
        r0 = t32;
        r2 = 0;
        r14 = 0;
        if (r4 != 0) goto L_3dbb80;
        t33 = *G<u32>(r8);
        t36 = vcallx(t33, 4, *G<u32>(*G<u32>(t33) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t50 = xr.s3;
        t49 = xr.s2;
        t48 = xr.s1;
        t47 = xr.s0;
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t47;
        f1 = t48;
        f2 = t49;
        f3 = t50;
        if (t36 == 0) goto L_3dbb80;
        t37 = (u32)sub_27A5A8(fr + 0, r6, 1, 1, f0, f1, 0, 0, f2, f3);
        r3 = r5;
        r2 = 1;
        r1 = fr + 0;
        r0 = r4;
        r14 = 0;
        goto L_3dbb7c;
    L_3dbb6c:
        r0 = r4;
        r1 = r6;
        r3 = r5;
        r2 = 0;
    L_3dbb7c:
        t38 = (u32)sub_277994(r0, r1, r2, r3, f0, f1);
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3dbb80:
    return r7;
}

// 0x3dbb90: machine-generated draft
// not decompiled yet: sub_277994
GFUNC(0x3dbb90, u32, sub_3DBB90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_277994(r0, r1, 1, r2, f0, f1);
}

// 0x3dbb9c: machine-generated draft
// not decompiled yet: sub_2775D0, sub_277764, sub_2777D0, sub_279D20, sub_279D98, sub_279DFC, sub_279E9C, sub_27B964, sub_2919C8, sub_316FE0, sub_3DDADC, sub_48B968, sub_48DDD4
GFUNC(0x3dbb9c, u32, sub_3DBB9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3dbd44{}, cnd_3dbe30{}, cnd_3dbe38{}, cnd_3dbe70{}, cnd_3dbea8{}, cnd_3dbf08{}, cnd_3dbf10{}, cnd_3dbf48{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x14);
    r7 = r2;
    r5 = r3;
    r6 = r1;
    r4 = r0;
    r2 = t2 - t1;
    r3 = t2;
    r1 = 0;
    if (0 < (u32)((s32)(t2 - t1) >> 2)) {
        *G<u32>(r0 + 0x14) = r3 - (((u32)((s32)r2 >> 2) - r1) << 2);
        t3 = (u32)sub_48B968(r0, 0, 0, r3, f0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = 0x384;
    if (t4 < 0x384) { t5 = (u32)sub_2775D0(((t4 < 0x384) ? r4 : t4), 0x384, 0, r3, f0); }
    t6 = (u32)sub_48B968(r4, 0, 0, r3, f0);
    t7 = (u32)sub_27B964();
    *G<u32>(fr + 0) = 0x3e8;
    t8 = (u32)sub_2777D0(fr + 8, t7, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
    t9 = *G<u8>(fr + 0xc);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) {
        t10 = *G<u32>(((r5 == 0) ? 0x5aeb68 : ((r5 != 0) ? 0x5aeb70 : r0)));
        r0 = ((r5 == 0) ? 0x5aeb68 : ((r5 != 0) ? 0x5aeb70 : r0));
        r7 = 1;
        r6 = 0xfffffffc;
        r8 = t10;
    L_3dbc48:
        t11 = (u32)sub_279E9C(fr + 8);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = (u32)sub_279D98(fr + 8);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t12 == 0) goto L_3dbc48;
            t13 = (u32)sub_279DFC(fr + 8);
            t14 = (u32)sub_316FE0(t13, 0, 0, r3, f0, f1);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = t13;
            r3 = 0;
            if (t14 != 8) goto L_3dbc48;
            t15 = (u32)sub_2919C8(r5 + 6, r8, 5, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12));
            r2 = 0;
            r1 = 0;
            r0 = t15;
            r3 = 0;
            r14 = 0;
            if (t15 != 0) goto L_3dbc48;
            t16 = (u32)sub_277764(fr + 0, r5, 3);
            r2 = 0;
            r1 = 0;
            r0 = t16;
            r3 = 0;
            r14 = 0;
            if (t16 == 0) goto L_3dbc48;
            t18 = (u32)sub_3DDADC(*G<u32>(fr + 0) - 0x64);
            r0 = t18;
            r14 = 0;
            if (t18 == 0) goto L_3dbc48;
            t19 = *G<u32>(r4 + 0x14);
            t20 = *G<u32>(r4 + 0x10);
            t21 = *G<u32>(r4 + 8);
            if ((r7 + (u32)((s32)(t19 - t20) >> 2)) > t21) { t22 = (u32)sub_2775D0((((r7 + (u32)((s32)(t19 - t20) >> 2)) > t21) ? r4 : (t19 - t20)), r7 + (u32)((s32)(t19 - t20) >> 2), 0, r3, f0); }
            t23 = (((r7 + (u32)((s32)(t19 - t20) >> 2)) > t21) ? t22 : (((r7 + (u32)((s32)(t19 - t20) >> 2)) > t21) ? r4 : (t19 - t20)));
            t24 = *G<u32>(r4 + 0x14);
            t25 = *G<u32>(r4 + 0x10);
            r0 = t24;
            r1 = r7 + (u32)((s32)(t19 - t20) >> 2);
            r2 = (u32)((s32)(t24 - t25) >> 2) - (u32)((s32)(t19 - t20) >> 2);
            r5 = (u32)((s32)(t19 - t20) >> 2);
            r3 = t25;
            r12 = t24 - t25;
            if ((u32)((s32)(t24 - t25) >> 2) != (u32)((s32)(t19 - t20) >> 2)) {
                r0 = r2 & 1;
                r1 = 0;
                if ((r2 & 1) == 1) {
                    t26 = *G<u32>(r3 + (r6 + (((u32)((s32)r12 >> 2) - r1) << 2)));
                    *G<u32>(r3 + (((u32)((s32)r12 >> 2) - r1) << 2)) = t26;
                    r12 = (u32)((s32)r12 >> 2) - r1;
                    r9 = t26;
                    r1 = 1;
                }
                if (r0 < r2) {
                L_3dbd44:
                    t27 = *G<u32>(r4 + 0x10);
                    t28 = *G<u32>(r4 + 0x14);
                    *G<u32>(t27 + (((u32)((s32)(t28 - t27) >> 2) - r1) << 2)) = *G<u32>(t27 + (r6 + (((u32)((s32)(t28 - t27) >> 2) - r1) << 2)));
                    t30 = *G<u32>(r4 + 0x10);
                    t31 = *G<u32>(r4 + 0x14);
                    t32 = *G<u32>(t30 + (r6 + (((u32)((s32)(t31 - t30) >> 2) - (r1 + 1)) << 2)));
                    *G<u32>(t30 + (((u32)((s32)(t31 - t30) >> 2) - (r1 + 1)) << 2)) = t32;
                    cnd_3dbd44 = (r0 + 2) < r2;
                    r3 = t30;
                    r0 = r0 + 2;
                    r12 = (u32)((s32)(t31 - t30) >> 2) - (r1 + 1);
                    r9 = t32;
                    r1 = r1 + 2;
                    if (cnd_3dbd44) goto L_3dbd44;
                }
            }
            t33 = *G<u32>(r4 + 0x10);
            t34 = *G<u32>(r4 + 0x14);
            *G<u32>(r4 + 0x14) = t34 + 4;
            t35 = *G<u32>(fr + 0);
            *G<u32>(t33 + (r5 << 2)) = t35;
            r1 = t33;
            r2 = t34 + 4;
            r0 = t35;
            goto L_3dbc48;
        }
        t36 = *G<u32>(r4 + 0x10);
        t37 = *G<u32>(r4 + 0x14);
        r5 = t36;
        r4 = t37;
        if (t36 != t37) {
            t38 = (u32)sub_48DDD4(r5, r4, (u32)((s32)(r4 - r5) >> 2), r3);
            r6 = r4 - r5;
            r1 = 0;
            r2 = 0;
            r0 = 0x10;
            r3 = 0;
            r14 = 0;
            if ((s32)0x10 < (s32)(u32)((s32)(r4 - r5) >> 2)) {
                r12 = r5 + 0x40;
                r6 = r5 + 4;
                if ((r5 + 4) != (r5 + 0x40)) {
                L_3dbdec:
                    t39 = *G<u32>(r6);
                    t40 = *G<u32>(r5);
                    r2 = t39;
                    r1 = (((s32)t40 <= (s32)t39) ? r6 : t40);
                    r0 = r6;
                    r7 = r5;
                    if ((s32)t40 > (s32)t39) {
                        r3 = r0 - r7;
                        r1 = r0 + 4;
                        r8 = (u32)((s32)(r0 - r7) >> 2);
                        if ((s32)(u32)((s32)(r0 - r7) >> 2) > (s32)0) {
                            r8 = r3 << 0x1d;
                            if (((s32)(r3 << 0x1d) < 0)) {
                                t41 = *G<u32>(r6 - 4);
                                *G<u32>(r1 - 4) = t41;
                                r8 = t41;
                                r0 = r6 - 4;
                                r1 = r1 - 4;
                            }
                            cnd_3dbe30 = (u32)((s32)r3 >> 3) == 0;
                            r3 = (u32)((s32)r3 >> 3);
                            if (!(cnd_3dbe30)) {
                            L_3dbe38:
                                *G<u32>(r1 - 4) = *G<u32>(r0 - 4);
                                t43 = *G<u32>(r0 - 8);
                                *G<u32>(r1 - 8) = t43;
                                cnd_3dbe38 = r3 != 1;
                                r8 = t43;
                                r3 = r3 - 1;
                                r0 = r0 - 8;
                                r1 = r1 - 8;
                                if (cnd_3dbe38) goto L_3dbe38;
                            }
                        }
                        *G<u32>(r5) = r2;
                    } else {
                    L_3dbe58:
                        t44 = *G<u32>(r1 - 4);
                        if ((s32)t44 > (s32)r2) { *G<u32>(r0) = t44; }
                        r3 = t44;
                        r0 = (((s32)t44 > (s32)r2) ? (r1 - 4) : r0);
                        r1 = r1 - 4;
                        if ((s32)t44 > (s32)r2) goto L_3dbe58;
                        *G<u32>(r0) = r2;
                    }
                    cnd_3dbe70 = (r6 + 4) != r12;
                    r6 = r6 + 4;
                    if (cnd_3dbe70) goto L_3dbdec;
                }
                r2 = r12;
                if (r12 == r4) goto L_3dbf54;
            L_3dbe88:
                r3 = *G<u32>(r2);
                r0 = r2;
                r1 = r2;
            L_3dbe94:
                t46 = *G<u32>(r1 - 4);
                if ((s32)t46 > (s32)r3) { *G<u32>(r0) = t46; }
                r12 = t46;
                r0 = (((s32)t46 > (s32)r3) ? (r1 - 4) : r0);
                r1 = r1 - 4;
                if ((s32)t46 > (s32)r3) goto L_3dbe94;
                *G<u32>(r0) = r3;
                cnd_3dbea8 = (r2 + 4) != r4;
                r2 = r2 + 4;
                if (cnd_3dbea8) goto L_3dbe88;
            } else {
                r12 = r5 + 4;
                if ((r5 + 4) != r4) {
                L_3dbec8:
                    t47 = *G<u32>(r12);
                    t48 = *G<u32>(r5);
                    r2 = t47;
                    r1 = (((s32)t48 <= (s32)t47) ? r12 : t48);
                    r0 = r12;
                    if ((s32)t48 > (s32)t47) {
                        r3 = r0 - r5;
                        r1 = r0 + 4;
                        r6 = (u32)((s32)(r0 - r5) >> 2);
                        if ((s32)(u32)((s32)(r0 - r5) >> 2) > (s32)0) {
                            r6 = r3 << 0x1d;
                            if (((s32)(r3 << 0x1d) < 0)) {
                                t49 = *G<u32>(r12 - 4);
                                *G<u32>(r1 - 4) = t49;
                                r6 = t49;
                                r0 = r12 - 4;
                                r1 = r1 - 4;
                            }
                            cnd_3dbf08 = (u32)((s32)r3 >> 3) == 0;
                            r3 = (u32)((s32)r3 >> 3);
                            if (!(cnd_3dbf08)) {
                            L_3dbf10:
                                *G<u32>(r1 - 4) = *G<u32>(r0 - 4);
                                t51 = *G<u32>(r0 - 8);
                                *G<u32>(r1 - 8) = t51;
                                cnd_3dbf10 = r3 != 1;
                                r6 = t51;
                                r3 = r3 - 1;
                                r0 = r0 - 8;
                                r1 = r1 - 8;
                                if (cnd_3dbf10) goto L_3dbf10;
                            }
                        }
                        *G<u32>(r5) = r2;
                    } else {
                    L_3dbf30:
                        t52 = *G<u32>(r1 - 4);
                        if ((s32)t52 > (s32)r2) { *G<u32>(r0) = t52; }
                        r3 = t52;
                        r0 = (((s32)t52 > (s32)r2) ? (r1 - 4) : r0);
                        r1 = r1 - 4;
                        if ((s32)t52 > (s32)r2) goto L_3dbf30;
                        *G<u32>(r0) = r2;
                    }
                    cnd_3dbf48 = (r12 + 4) != r4;
                    r12 = r12 + 4;
                    if (cnd_3dbf48) goto L_3dbec8;
                }
            }
        }
    }
L_3dbf54:
    t53 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t53;
}

// 0x3dbf6c: machine-generated draft
// not decompiled yet: sub_3DB004, sub_41C6D8
EXTRA_RESULTS(0x3dbf6c, 2)
GFUNC(0x3dbf6c, u32, sub_3DBF6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t12{}, t4{}, t6{}, t7{}, t9{};
    u64 t13{};
    const Frame fr(40);   // 40 bytes of locals
    if (r0 != 0) {
        if (r0 == 1) goto L_3dc038;
        goto L_3dc054;
    }
    if (r1 != 0) {
        return vcallx(*G<u32>(0x5b1d4c), 5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t4 = (u32)sub_3DB004();
    t6 = (u32)sub_41C6D8(*G<u32>(0x5b1d44), fr + 0x10, fr + 0, fr + 8, f0, f1, 0, 0, f2, f3);
    r0 = t6;
    r14 = 0;
    r5 = ((t4 != 0) ? 0x128 : ((t4 == 0) ? 0xe4c : r5));
    r4 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if (t6 == 0) goto L_3dc054;
    t7 = *G<u32>(fr + 0);
    t9 = *G<u32>(fr + 4);
    t10 = r4;
    t11 = ((t7 >= r5) ? 0 : 1);
    *G<u32>(fr + 4) = (t9 - t10) - t11;
    *G<u32>(fr + 0) = t7 - r5;
    r1 = t7 - r5;
    r0 = (t9 - t10) - t11;
    if (((s32)((t9 - t10) - t11) < 0)) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        r1 = 0;
        r0 = 0;
    }
    t12 = *G<u32>(fr + 8);
    t13 = (u64)r1 * (u64)t12;
    return (xr.r1 = (r1 * (u32)((s32)t12 >> 0x1f)) + ((r0 * t12) + (u32)(t13 >> 32)), (u32)t13);
L_3dc038:
    return vcallx(*G<u32>(0x5b1d3c), 5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
L_3dc054:
    return (xr.r1 = 0, 0);
}

// 0x3dc074: machine-generated draft
// not decompiled yet: sub_2A5C4C
GFUNC(0x3dc074, u32, sub_3DC074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = *G<u16>(r2 + 2) + 1;
    t3 = (u32)sub_2A5C4C(r0, r1, 0x4b55b0, *G<u32>(0x5aeb78));
    return t3;
}

// 0x3dc0a0: machine-generated draft
// not decompiled yet: sub_2774F8, sub_277564, sub_2A21B8, sub_2FF2E4

// 0x3dc1b8: machine-generated draft
// not decompiled yet: sub_2776FC, sub_2777D0, sub_2798A8, sub_279D20, sub_279D98, sub_279DFC, sub_279E9C, sub_279F50, sub_27B964, sub_3DC748, sub_3DC98C
GFUNC(0x3dc1b8, u32, sub_3DC1B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 0) = r2;
    t1 = (u32)sub_2798A8(fr + 4, 0x1e, r0, r1, f0, f1, *G<u32>(fr + 0));
    t2 = (u32)sub_2776FC(r0, fr + 4, 0, 0, 0.0f, 0.0f);
    r4 = r1;
    r5 = r2;
    r6 = r0;
    r7 = 0x1e;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) goto L_3dc2c4;
    t3 = (u32)sub_279F50(fr + 0x30, 0, r6, r5, f0, f1);
    t4 = (u32)sub_27B964();
    *G<u32>(fr + 0) = 0x3e8;
    t5 = (u32)sub_2777D0(fr + 8, t4, r6, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t6 = *G<u8>(fr + 0xc);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t6;
    r14 = 0;
    if (t6 == 0) goto L_3dc2bc;
    t7 = (u32)sub_279E9C(fr + 8);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_3dc2bc;
L_3dc24c:
    t8 = (u32)sub_279D98(fr + 8);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t8 == 0) goto L_3dc2a8;
    t9 = (u32)sub_279DFC(fr + 8);
    t10 = (u32)sub_3DC98C(t9, fr + 0, 0, r3, f0, f1);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t10 == 0) goto L_3dc2a8;
    t11 = *G<u16>(r4);
    t12 = *G<u32>(fr + 0);
    r0 = t11 + 0x64;
    r1 = t12;
    if ((t11 + 0x64) != t12) goto L_3dc2a8;
    t13 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3dc2a0:
    return r0;
L_3dc2a8:
    t14 = (u32)sub_279E9C(fr + 8);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) goto L_3dc24c;
L_3dc2bc:
    t15 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3dc2c4:
    *G<u32>(fr + 0) = r5;
    t16 = (u32)sub_2798A8(fr + 4, r7, r6, r4, f0, f1, *G<u32>(fr + 0));
    t17 = (u32)sub_2776FC(r6, fr + 4, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t17;
    r14 = 0;
    if (t17 != 0) {
        t18 = (u32)sub_3DC748(r6, r4, r5, 0, f0, f1);
        r2 = 0;
        r1 = 0;
        r0 = t18;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) goto L_3dc2a0;
    }
    return 1;
}

// 0x3dc31c: machine-generated draft
// not decompiled yet: sub_2773C0, sub_277400, sub_277460, sub_27746C, sub_2774C8, sub_277E30, sub_27941C, sub_2797B8, sub_27B818, sub_27B880, sub_27B964, sub_3216CC, sub_3D51D8, sub_3D54DC, sub_3D58A8, sub_3D5C04, sub_3D9300, sub_3DA614, sub_3DA6D4, sub_3DA78C, sub_3DA79C, sub_3DB44C, sub_4115D0, sub_41161C, sub_41166C, sub_41BAEC, sub_41BAF4
GFUNC(0x3dc31c, u32, sub_3DC31C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t45{}, t47{}, t48{}, t5{}, t51{}, t52{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(300, 4);   // 296 bytes of locals, 1 stack arguments
    *G<u32>(fr + 296) = a4;
    t1 = *G<u32>(fr + 0x128);
    *G<u32>(r0) = 0;
    *G<u32>(r1) = 0;
    t2 = (u32)sub_2797B8(fr + 0xa0, r2, r3, 0, f0);
    t3 = (u32)sub_3D51D8(fr + 0xa0, 0, 0, 0, 0.0f);
    r5 = r0;
    r4 = r1;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_41BAEC(fr + 0xa0);
        t5 = (u32)sub_41BAF4(fr + 0xa0);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r7 = t4;
        if (!((t4 != 0x280) || (t5 != 0x1e0))) {
            t6 = (u32)sub_27B818(fr + 0xa0);
            t7 = (u32)sub_27B880(fr + 0xa0);
            t8 = *G<u32>(fr + 0xf4);
            *G<u32>(fr + 0) = t6;
            t9 = (u32)sub_3D58A8(fr + 8, t8, 0, t7, 0.0f, 0.0f, *G<u32>(fr + 0));
            t10 = (u32)sub_2774C8(fr + 0xa0);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r7 = t6;
            r3 = 0;
            if (t10 != 0) {
                t11 = (u32)sub_2774C8(fr + 0xa0);
                t12 = (u32)sub_3DA614(fr + 8, t11, 0, 0);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0x44) = 1;
                t13 = (u32)sub_3DB44C();
                t14 = (u32)sub_3DA6D4(fr + 8, 0, t13);
                t15 = (u32)sub_3D5C04(fr + 8, 0);
                t16 = (u32)sub_3DA79C(fr + 8, 0x204);
                r1 = 0x204;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t17 = *G<u32>(r6);
            t18 = *G<u32>(r6 + 4);
            *G<u32>(fr + 0) = t17;
            *G<u32>(fr + 4) = t18;
            t19 = (u32)sub_27746C(fr + 0);
            if (t19 != 0) { t21 = (u32)sub_3D9300(((t19 != 0) ? (fr + 0) : t19)); }
            t22 = (u32)sub_3DA78C(fr + 8, fr + 0);
            t23 = (u32)sub_41166C(fr + 0xa0);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t23 != 0) {
                t24 = (u32)sub_41161C(fr + 0xa0);
                r0 = t24;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t24 != 0) {
                    t25 = (u32)sub_41161C(fr + 0xa0);
                    t26 = (u32)sub_41166C(fr + 0xa0);
                    t27 = (u32)sub_277460(fr + 8, t26, t25);
                    r0 = t27;
                    r1 = t26;
                    r2 = t25;
                    r3 = 0;
                    r14 = 0;
                    r7 = t25;
                }
            }
            t28 = (u32)sub_4115D0(fr + 0xa0);
            *G<u32>(fr + 0x38) = t28;
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t29 = (u32)sub_277E30(fr + 0xa0, fr + 0);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t29 == 0) {
                t30 = (u32)sub_277400(fr + 0x108, r6);
                t31 = *G<u32>(fr + 0x108);
                t32 = *G<u32>(fr + 0x10c);
                *G<u32>(fr + 0) = t31;
                *G<u32>(fr + 4) = t32;
                r1 = t32;
                r0 = t31;
                r2 = fr + 0x108;
                r3 = 0;
                r14 = 0;
            }
            t33 = *G<u32>(fr + 0);
            t34 = *G<u32>(fr + 4);
            *G<u32>(fr + 0x28) = t33;
            *G<u32>(fr + 0x2c) = t34;
            t35 = (u32)sub_3D54DC(fr + 8, 1, 0, r3, f0);
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t35 != 0) {
                *G<u32>(r4) = *G<u32>(fr + 0x9c);
                t37 = (u32)sub_27B964();
                t38 = *G<u32>(t37);
                t39 = *G<u32>(r4);
                t42 = vcallx(t38, 0, t39, 4, *G<u32>(*G<u32>(t38)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                *G<u32>(r5) = t42;
                t43 = *G<u32>(fr + 0x94);
                t45 = (u32)sub_3216CC(t42, t43, *G<u32>(r4), 0);
                t47 = (u32)sub_2773C0(fr + 8, 0, 0, 0, 0.0f, 0.0f);
                t48 = (u32)sub_27941C(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f);
                return 1;
            }
            t51 = (u32)sub_2773C0(fr + 8, 0, 0, r3, f0, f1);
            r0 = t51;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t52 = (u32)sub_27941C(fr + 0xa0, 0, 0, r3, f0, f1);
    return 0;
}

// 0x3dc570: machine-generated draft
// not decompiled yet: sub_2A5C4C
GFUNC(0x3dc570, u32, sub_3DC570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u16>(r2);
    *G<float>(fr + 0) = *G<float>(((r3 == 0) ? 0x5aeb68 : ((r3 != 0) ? 0x5aeb70 : r3)));
    t3 = (u32)sub_2A5C4C(r0, r1, 0x4b55c0, t1 + 0x64);
    return t3;
}

// 0x3dc5a8: machine-generated draft
// not decompiled yet: sub_3DBF6C, sub_3DCF10
GFUNC(0x3dc5a8, u32, sub_3DC5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_3DBF6C(r0, r2, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r2;
    t3 = (u32)sub_3DCF10(r0, 0, t1, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t3;
}

// 0x3dc5e0: machine-generated draft
GFUNC(0x3dc5e0, u32, sub_3DC5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0);
    r1 = t1;
    r0 = r0 + 1;
    if (t1 != 0) {
        t2 = *G<u8>(r0);
        r1 = t2;
        r0 = r0 + 1;
        if (t2 != 0) {
            t3 = *G<u8>(r0);
            r1 = t3;
            r0 = r0 + 1;
            if (t3 != 0) {
                t4 = *G<u8>(r0);
                r1 = t4;
                r0 = r0 + 1;
                if (t4 != 0) {
                    t5 = (u32)(s32)*G<s8>(r0);
                    r2 = t5;
                    r1 = t5 - 0x30;
                    if ((t5 - 0x30) < 0xa) {
                        t6 = (u32)(s32)*G<s8>(r0 + 1);
                        r3 = t6;
                        r0 = r0 + 1;
                        r12 = r2 - 0x30;
                        r1 = 0xffffffd0;
                        r2 = t6 - 0x30;
                        if ((t6 - 0x30) < 0xa) {
                            t7 = (u32)(s32)*G<s8>(r0 + 1);
                            r2 = t7;
                            r0 = r0 + 1;
                            r4 = r1 + ((r12 + (r12 << 2)) << 1);
                            r3 = r3 + (r1 + ((r12 + (r12 << 2)) << 1));
                            r12 = t7 - 0x30;
                            if ((t7 - 0x30) < 0xa) {
                                t8 = (u32)(s32)*G<s8>(r0 + 1);
                                r0 = t8;
                                r12 = r1 + ((r3 + (r3 << 2)) << 1);
                                r2 = r2 + (r1 + ((r3 + (r3 << 2)) << 1));
                                r3 = t8 - 0x30;
                                if ((t8 - 0x30) < 0xa) goto L_3dc680;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0xffffffff;
L_3dc680:
    return r0 + (r1 + ((r2 + (r2 << 2)) << 1));
}

// 0x3dc694: machine-generated draft
GFUNC(0x3dc694, u32, sub_3DC694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u16>(r0);
    r1 = t1;
    r0 = r0 + 2;
    if (t1 != 0) {
        t2 = *G<u16>(r0);
        r1 = t2;
        r0 = r0 + 2;
        if (t2 != 0) {
            t3 = *G<u16>(r0);
            r1 = t3;
            r0 = r0 + 2;
            if (t3 != 0) {
                t4 = *G<u16>(r0);
                r1 = t4;
                r0 = r0 + 2;
                if (t4 != 0) {
                    t5 = *G<u16>(r0);
                    r2 = t5;
                    r1 = t5 - 0x30;
                    if ((t5 - 0x30) < 0xa) {
                        t6 = *G<u16>(r0 + 2);
                        r3 = t6;
                        r0 = r0 + 2;
                        r12 = r2 - 0x30;
                        r1 = 0xffffffd0;
                        r2 = t6 - 0x30;
                        if ((t6 - 0x30) < 0xa) {
                            t7 = *G<u16>(r0 + 2);
                            r2 = t7;
                            r0 = r0 + 2;
                            r4 = r1 + ((r12 + (r12 << 2)) << 1);
                            r3 = r3 + (r1 + ((r12 + (r12 << 2)) << 1));
                            r12 = t7 - 0x30;
                            if ((t7 - 0x30) < 0xa) {
                                t8 = *G<u16>(r0 + 2);
                                r0 = t8;
                                r12 = r1 + ((r3 + (r3 << 2)) << 1);
                                r2 = r2 + (r1 + ((r3 + (r3 << 2)) << 1));
                                r3 = t8 - 0x30;
                                if ((t8 - 0x30) < 0xa) goto L_3dc734;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0xffffffff;
L_3dc734:
    return r0 + (r1 + ((r2 + (r2 << 2)) << 1));
}

// 0x3dc748: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_2798A8, sub_27BA64, sub_2FF2E4, sub_316FE0, sub_31FE98, sub_320024, sub_3DC074

// 0x3dc8d0: machine-generated draft
// not decompiled yet: sub_2776FC, sub_279F50
GFUNC(0x3dc8d0, u32, sub_3DC8D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t8{}, t9{};
    float t11{}, t12{};
    const Frame fr(64);   // 64 bytes of locals
    r4 = r0;
    r1 = 0x15;
    if (r0 != 0) {
        r0 = ((r4 != 1) ? 0 : r0);
        if (r4 == 1) {
            t1 = (u32)sub_279F50(fr + 0, 0, r0, 0, f0, f1);
            t2 = (u32)sub_2776FC(r4, fr + 0, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r3 = 0;
            r0 = t2;
            r1 = 0;
            r14 = 0;
        }
        return r0;
    }
    t3 = (u32)sub_279F50(fr + 0, 0, r0, 0, f0, f1);
    t4 = (u32)sub_2776FC(r4, fr + 0, 0, 0, 0.0f, 0.0f);
    t8 = vcall(*G<u32>(0x5b1d4c), 4);
    t12 = xr.s1;
    t11 = xr.s0;
    r5 = 0;
    r2 = 0;
    r7 = r1;
    r3 = 0;
    r0 = t8;
    r14 = 0;
    f0 = t11;
    f1 = t12;
    r6 = t4;
    r1 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_279F50(fr + 0, 0, r4, 1, f0, f1);
        t10 = (u32)sub_2776FC(r4, fr + 0, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t10;
        r14 = 0;
        r5 = t10;
    }
    return r6 | r5;
}

// 0x3dc98c: machine-generated draft
// not decompiled yet: sub_316FE0, sub_3DD14C

// 0x3dc9bc: machine-generated draft
// not decompiled yet: sub_276FC4, sub_2774F8, sub_2A21B8, sub_2FF2E4

// 0x3dcaf0: machine-generated draft
// not decompiled yet: sub_277D34, sub_277D88, sub_277DDC, sub_277F08, sub_2792B0, sub_279344, sub_27941C, sub_279488, sub_2797B8, sub_27AD40, sub_27B964, sub_3D50F4
GFUNC(0x3dcaf0, u32, sub_3DCAF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t20{}, t21{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = (u32)sub_27AD40(r2);
    r7 = r0;
    r6 = r1;
    r4 = r3;
    r5 = r2;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t1 == 1) goto L_3dcb6c;
    t2 = (u32)sub_27AD40(r5);
    r0 = ((t2 != 2) ? 0 : t2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 2) goto L_3dcb64;
    t3 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r4;
    t4 = (u32)sub_277DDC(fr + 0x70, t3, r6, r5, 0.0f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_277D88(fr + 0x70, 0, 0, 0, f0, f1);
    r0 = t5;
    r14 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    if (t5 == 0) goto L_3dcc24;
L_3dcb58:
    t6 = (u32)sub_277D34(fr + 0x70, 0, 0, r3, f0, f1);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3dcb64:
    return r0;
L_3dcb6c:
    t7 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r4;
    t8 = (u32)sub_277DDC(fr + 0x70, t7, r6, r5, 0.0f, 0.0f, *G<u32>(fr + 0));
    t9 = (u32)sub_277D88(fr + 0x70, 0, 0, 0, f0, f1);
    r0 = t9;
    r14 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    if (t9 != 0) goto L_3dcb58;
    t10 = *G<u32>(fr + 0x88);
    t12 = (u32)sub_2797B8(fr + 8, *G<u32>(fr + 0x84), t10, 0, f0);
    t13 = (u32)sub_3D50F4(fr + 8, 0, 0, 0, 0.0f);
    r0 = t13;
    r4 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = (u32)sub_279488(r7, fr + 8);
        t15 = (u32)sub_27941C(fr + 8, 0, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_277D34(fr + 0x70, 0, 0, 0, 0.0f, 0.0f);
        return 1;
    }
    t19 = (u32)sub_27941C(fr + 8, 0, 0, r3, f0, f1);
    t20 = xr.s2;
    t21 = xr.s3;
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t20;
    f3 = t21;
    goto L_3dcb58;
L_3dcc24:
    t22 = *G<u32>(fr + 0x88);
    t24 = (u32)sub_279344(fr + 4, *G<u32>(fr + 0x84), t22, 0, f0);
    t25 = (u32)sub_277F08(fr + 4, 0, 0, 0, 0.0f);
    r0 = t25;
    r4 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) {
        t26 = (u32)sub_279488(r7, fr + 4);
        t27 = (u32)sub_2792B0(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_277D34(fr + 0x70, 0, 0, 0, 0.0f, 0.0f);
        return 1;
    }
    t29 = (u32)sub_2792B0(fr + 4, 0, 0, r3, f0, f1);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3dcb58;
}

// 0x3dcca4: machine-generated draft
// not decompiled yet: sub_3DC5E0
GFUNC(0x3dcca4, u32, sub_3DCCA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)(s32)*G<s8>(r0 + 4);
    t2 = ((t1 - 0x30) > 9) && ((((t1 - 0x30) > 9) ? (t1 - 0x41) : (t1 - 0x30)) > 0x19);
    t3 = ((t2 != 0) ? (t1 - 0x61) : (((t1 - 0x30) > 9) ? (t1 - 0x41) : (t1 - 0x30)));
    t4 = ((t1 - 0x30) > 9) && ((((t1 - 0x30) > 9) ? (t1 - 0x41) : (t1 - 0x30)) > 0x19);
    t5 = ((t4 != 0) ? (t3 <= 0x19) : (((t1 - 0x30) <= 9) || ((((t1 - 0x30) > 9) ? (t1 - 0x41) : (t1 - 0x30)) <= 0x19)));
    r1 = t3;
    r0 = r0 + 4;
    r2 = t1;
    r4 = 0;
    if (t5 == 0) {
        if (r2 != 0x5f) goto L_3dcd70;
    }
    t6 = (u32)(s32)*G<s8>(r0 + 1);
    t7 = ((t6 - 0x30) > 9) && ((((t6 - 0x30) > 9) ? (t6 - 0x41) : (t6 - 0x30)) > 0x19);
    t8 = ((t7 != 0) ? (t6 - 0x61) : (((t6 - 0x30) > 9) ? (t6 - 0x41) : (t6 - 0x30)));
    t9 = ((t6 - 0x30) > 9) && ((((t6 - 0x30) > 9) ? (t6 - 0x41) : (t6 - 0x30)) > 0x19);
    t10 = ((t9 != 0) ? (t8 <= 0x19) : (((t6 - 0x30) <= 9) || ((((t6 - 0x30) > 9) ? (t6 - 0x41) : (t6 - 0x30)) <= 0x19)));
    r2 = t6;
    r1 = t8;
    if (t10 == 0) {
        if (r2 != 0x5f) goto L_3dcd70;
    }
    t11 = (u32)(s32)*G<s8>(r0 + 2);
    t12 = ((t11 - 0x30) > 9) && ((((t11 - 0x30) > 9) ? (t11 - 0x41) : (t11 - 0x30)) > 0x19);
    t13 = ((t12 != 0) ? (t11 - 0x61) : (((t11 - 0x30) > 9) ? (t11 - 0x41) : (t11 - 0x30)));
    t14 = ((t11 - 0x30) > 9) && ((((t11 - 0x30) > 9) ? (t11 - 0x41) : (t11 - 0x30)) > 0x19);
    t15 = ((t14 != 0) ? (t13 <= 0x19) : (((t11 - 0x30) <= 9) || ((((t11 - 0x30) > 9) ? (t11 - 0x41) : (t11 - 0x30)) <= 0x19)));
    r2 = t11;
    r1 = t13;
    if (t15 == 0) {
        if (r2 != 0x5f) goto L_3dcd70;
    }
    t16 = (u32)(s32)*G<s8>(r0 + 3);
    t17 = ((t16 - 0x30) > 9) && ((((t16 - 0x30) > 9) ? (t16 - 0x41) : (t16 - 0x30)) > 0x19);
    t18 = ((t17 != 0) ? (t16 - 0x61) : (((t16 - 0x30) > 9) ? (t16 - 0x41) : (t16 - 0x30)));
    t19 = ((t16 - 0x30) > 9) && ((((t16 - 0x30) > 9) ? (t16 - 0x41) : (t16 - 0x30)) > 0x19);
    t20 = ((t19 != 0) ? (t18 <= 0x19) : (((t16 - 0x30) <= 9) || ((((t16 - 0x30) > 9) ? (t16 - 0x41) : (t16 - 0x30)) <= 0x19)));
    r2 = t16;
    r1 = t18;
    if (t20 == 0) {
        if (r2 != 0x5f) goto L_3dcd70;
    }
    t21 = (u32)sub_3DC5E0(r0);
    r0 = t21;
    r1 = 0x270f;
    r2 = t21 - 1;
    r3 = 0;
    r14 = 0;
    if ((t21 - 1) < 0x270f) goto L_3dcd78;
L_3dcd70:
    return 0;
L_3dcd78:
    if (r4 != 0) { *G<u32>(r4) = r0; }
    return 1;
}

// 0x3dccb0: machine-generated draft
// not decompiled yet: sub_3DC5E0
GFUNC(0x3dccb0, u32, sub_3DCCB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)(s32)*G<s8>(r0);
    t2 = ((t1 - 0x30) > 9) && ((((t1 - 0x30) > 9) ? (t1 - 0x41) : (t1 - 0x30)) > 0x19);
    t3 = ((t2 != 0) ? (t1 - 0x61) : (((t1 - 0x30) > 9) ? (t1 - 0x41) : (t1 - 0x30)));
    t4 = ((t1 - 0x30) > 9) && ((((t1 - 0x30) > 9) ? (t1 - 0x41) : (t1 - 0x30)) > 0x19);
    t5 = ((t4 != 0) ? (t3 <= 0x19) : (((t1 - 0x30) <= 9) || ((((t1 - 0x30) > 9) ? (t1 - 0x41) : (t1 - 0x30)) <= 0x19)));
    r2 = t1;
    r4 = r1;
    r1 = t3;
    if (t5 == 0) {
        if (r2 != 0x5f) goto L_3dcd70;
    }
    t6 = (u32)(s32)*G<s8>(r0 + 1);
    t7 = ((t6 - 0x30) > 9) && ((((t6 - 0x30) > 9) ? (t6 - 0x41) : (t6 - 0x30)) > 0x19);
    t8 = ((t7 != 0) ? (t6 - 0x61) : (((t6 - 0x30) > 9) ? (t6 - 0x41) : (t6 - 0x30)));
    t9 = ((t6 - 0x30) > 9) && ((((t6 - 0x30) > 9) ? (t6 - 0x41) : (t6 - 0x30)) > 0x19);
    t10 = ((t9 != 0) ? (t8 <= 0x19) : (((t6 - 0x30) <= 9) || ((((t6 - 0x30) > 9) ? (t6 - 0x41) : (t6 - 0x30)) <= 0x19)));
    r2 = t6;
    r1 = t8;
    if (t10 == 0) {
        if (r2 != 0x5f) goto L_3dcd70;
    }
    t11 = (u32)(s32)*G<s8>(r0 + 2);
    t12 = ((t11 - 0x30) > 9) && ((((t11 - 0x30) > 9) ? (t11 - 0x41) : (t11 - 0x30)) > 0x19);
    t13 = ((t12 != 0) ? (t11 - 0x61) : (((t11 - 0x30) > 9) ? (t11 - 0x41) : (t11 - 0x30)));
    t14 = ((t11 - 0x30) > 9) && ((((t11 - 0x30) > 9) ? (t11 - 0x41) : (t11 - 0x30)) > 0x19);
    t15 = ((t14 != 0) ? (t13 <= 0x19) : (((t11 - 0x30) <= 9) || ((((t11 - 0x30) > 9) ? (t11 - 0x41) : (t11 - 0x30)) <= 0x19)));
    r2 = t11;
    r1 = t13;
    if (t15 == 0) {
        if (r2 != 0x5f) goto L_3dcd70;
    }
    t16 = (u32)(s32)*G<s8>(r0 + 3);
    t17 = ((t16 - 0x30) > 9) && ((((t16 - 0x30) > 9) ? (t16 - 0x41) : (t16 - 0x30)) > 0x19);
    t18 = ((t17 != 0) ? (t16 - 0x61) : (((t16 - 0x30) > 9) ? (t16 - 0x41) : (t16 - 0x30)));
    t19 = ((t16 - 0x30) > 9) && ((((t16 - 0x30) > 9) ? (t16 - 0x41) : (t16 - 0x30)) > 0x19);
    t20 = ((t19 != 0) ? (t18 <= 0x19) : (((t16 - 0x30) <= 9) || ((((t16 - 0x30) > 9) ? (t16 - 0x41) : (t16 - 0x30)) <= 0x19)));
    r2 = t16;
    r1 = t18;
    if (t20 == 0) {
        if (r2 != 0x5f) goto L_3dcd70;
    }
    t21 = (u32)sub_3DC5E0(r0);
    r0 = t21;
    r1 = 0x270f;
    r2 = t21 - 1;
    r3 = 0;
    r14 = 0;
    if ((t21 - 1) < 0x270f) goto L_3dcd78;
L_3dcd70:
    return 0;
L_3dcd78:
    if (r4 != 0) { *G<u32>(r4) = r0; }
    return 1;
}

// 0x3dcd8c: machine-generated draft
// not decompiled yet: sub_316FE0, sub_3DC694

// 0x3dceac: machine-generated draft
// not decompiled yet: sub_3DCF00
GFUNC(0x3dceac, u32, sub_3DCEAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)(s32)*G<s8>(r0 + 0xc);
    r0 = r0 + 0xc;
    r3 = t1;
    r1 = t1 - 0x30;
    if ((t1 - 0x30) < 0xa) {
        t2 = (u32)(s32)*G<s8>(r0 + 1);
        r2 = t2;
        r0 = r0 + 1;
        r1 = 0xffffffd0;
        r3 = r3 - 0x30;
        r12 = t2 - 0x30;
        if ((t2 - 0x30) < 0xa) {
            t3 = (u32)(s32)*G<s8>(r0 + 1);
            if ((t3 - 0x30) < 0xa) return sub_3DCF00(t3, r1, r2 + (r1 + ((r3 + (r3 << 2)) << 1)));
            r0 = t3;
            r12 = r1 + ((r3 + (r3 << 2)) << 1);
            r2 = r2 + (r1 + ((r3 + (r3 << 2)) << 1));
            r3 = t3 - 0x30;
        }
    }
    return 0xffffffff;
}

// 0x3dceb4: machine-generated draft
GFUNC(0x3dceb4, u32, sub_3DCEB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)(s32)*G<s8>(r0);
    r3 = t1;
    r1 = t1 - 0x30;
    if ((t1 - 0x30) < 0xa) {
        t2 = (u32)(s32)*G<s8>(r0 + 1);
        r2 = t2;
        r0 = r0 + 1;
        r1 = 0xffffffd0;
        r3 = r3 - 0x30;
        r12 = t2 - 0x30;
        if ((t2 - 0x30) < 0xa) {
            t3 = (u32)(s32)*G<s8>(r0 + 1);
            r0 = t3;
            r12 = r1 + ((r3 + (r3 << 2)) << 1);
            r2 = r2 + (r1 + ((r3 + (r3 << 2)) << 1));
            r3 = t3 - 0x30;
            if ((t3 - 0x30) < 0xa) goto L_3dcf00;
        }
    }
    return 0xffffffff;
L_3dcf00:
    return r0 + (r1 + ((r2 + (r2 << 2)) << 1));
}

// 0x3dcf00: machine-generated draft
GFUNC(0x3dcf00, u32, sub_3DCF00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + (r1 + ((r2 + (r2 << 2)) << 1));
}

// 0x3dcf10: machine-generated draft
// not decompiled yet: sub_276F98, sub_316C94
GFUNC(0x3dcf10, u32, sub_3DCF10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u64 t5{};
    bool cnd_3dcf10{};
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
    t4 = (u32)sub_276F98(*G<u32>(0x5b1d34), r0);
    cnd_3dcf10 = r0 == 1;
    r4 = r2;
    r7 = r0;
    r5 = r3;
    r6 = t1;
    r8 = t2;
    r1 = 0x96000;
    r14 = 0;
    r9 = t4;
    r0 = ((r0 == 1) ? 0x96000 : t4);
    r2 = 0;
    if (!(cnd_3dcf10)) {
        r1 = 0;
        r0 = 0;
        if (r7 == 0) goto L_3dcfe0;
    }
L_3dcf5c:
    t5 = (u64)r6 * (u64)(r9 - 1);
    t6 = (((r6 * (u32)((s32)(r9 - 1) >> 0x1f)) + ((0 * (r9 - 1)) + (u32)(t5 >> 32))) + ((0 + 0) + (((r0 + r1) < r0) ? 1 : 0))) + ((((u32)t5 + (r0 + r1)) < (u32)t5) ? 1 : 0);
    t7 = t6;
    t8 = r5;
    t9 = ((((u32)t5 + (r0 + r1)) >= r4) ? 0 : 1);
    r12 = t6;
    r10 = r0 + r1;
    r3 = (t7 - t8) - t9;
    r14 = (u32)(t5 >> 32);
    r11 = (u32)((s32)(r9 - 1) >> 0x1f);
    r8 = 0;
    r7 = (0 + 0) + (((r0 + r1) < r0) ? 1 : 0);
    r2 = ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? r9 : 0);
    if (!(((s64)(s32)t7 - (s32)t8 - t9) < 0)) {
        t10 = r5;
        t11 = ((r4 >= (r0 + r1)) ? 0 : 1);
        r3 = (t10 - 0) - t11;
        if (!(((s64)(s32)t10 - (s32)0 - t11) < 0)) {
            t12 = r5;
            t13 = ((r4 >= r0) ? 0 : 1);
            t14 = (t12 - 0) - t13;
            t15 = (((r4 - r0) >= r1) ? 0 : 1);
            t16 = (u32)sub_316C94((r4 - r0) - r1, (t14 - 0) - t15, r6, 0);
            t17 = xr.r1;
            r2 = t16 + 1;
            r0 = t16;
            r4 = (t12 - 0) - t13;
            r3 = 0;
            r1 = t17;
            r14 = 0;
        }
    }
    return r2;
L_3dcfe0:
    r0 = ((r8 == 0) ? 0x64000 : ((r8 != 0) ? 0x32000 : r0));
    goto L_3dcf5c;
}

// 0x3dcff4: machine-generated draft
GFUNC(0x3dcff4, u32, sub_3DCFF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 sv_3dd04c_r12{}, sv_3dd04c_r3{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3dd04c{};
    t1 = (u32)(s32)*G<s8>(r0 + 0xc);
    r1 = 0;
    r0 = r0 + 0xc;
    r4 = t1;
    r2 = t1 - 0x30;
    if ((t1 - 0x30) < 0xa) {
        t2 = (u32)(s32)*G<s8>(r0 + 1);
        r12 = t2;
        r2 = r0 + 1;
        r3 = 0xffffffd0;
        r5 = t2 - 0x30;
        r4 = r4 - 0x30;
        if ((t2 - 0x30) < 0xa) {
            t3 = (u32)(s32)*G<s8>(r2 + 1);
            r2 = t3;
            r5 = r3 + ((r4 + (r4 << 2)) << 1);
            r12 = r12 + (r3 + ((r4 + (r4 << 2)) << 1));
            r4 = t3 - 0x30;
            if ((t3 - 0x30) < 0xa) {
                cnd_3dd04c = ((r2 + (r3 + ((r12 + (r12 << 2)) << 1))) - 0x64) >= 0x384;
                sv_3dd04c_r12 = r12 + (r12 << 2);
                sv_3dd04c_r3 = (r2 + (r3 + ((r12 + (r12 << 2)) << 1))) - 0x64;
                r2 = r2 + (r3 + ((r12 + (r12 << 2)) << 1));
                r12 = sv_3dd04c_r12;
                r3 = sv_3dd04c_r3;
                if (!(cnd_3dd04c)) {
                    if (r1 != 0) { *G<u32>(r1) = r2; }
                    t4 = (u32)(s32)*G<s8>(r0 + 3);
                    t5 = ((t4 - 0x30) > 9) && ((((t4 - 0x30) > 9) ? (t4 - 0x41) : (t4 - 0x30)) > 0x19);
                    t6 = ((t5 != 0) ? (t4 - 0x61) : (((t4 - 0x30) > 9) ? (t4 - 0x41) : (t4 - 0x30)));
                    t7 = ((t4 - 0x30) > 9) && ((((t4 - 0x30) > 9) ? (t4 - 0x41) : (t4 - 0x30)) > 0x19);
                    t8 = ((t7 != 0) ? (t6 <= 0x19) : (((t4 - 0x30) <= 9) || ((((t4 - 0x30) > 9) ? (t4 - 0x41) : (t4 - 0x30)) <= 0x19)));
                    r1 = t4;
                    r0 = r0 + 3;
                    r2 = t6;
                    if (t8 == 0) {
                        if (r1 != 0x5f) goto L_3dd134;
                    }
                    t9 = (u32)(s32)*G<s8>(r0 + 1);
                    t10 = ((t9 - 0x30) > 9) && ((((t9 - 0x30) > 9) ? (t9 - 0x41) : (t9 - 0x30)) > 0x19);
                    t11 = ((t10 != 0) ? (t9 - 0x61) : (((t9 - 0x30) > 9) ? (t9 - 0x41) : (t9 - 0x30)));
                    t12 = ((t9 - 0x30) > 9) && ((((t9 - 0x30) > 9) ? (t9 - 0x41) : (t9 - 0x30)) > 0x19);
                    t13 = ((t12 != 0) ? (t11 <= 0x19) : (((t9 - 0x30) <= 9) || ((((t9 - 0x30) > 9) ? (t9 - 0x41) : (t9 - 0x30)) <= 0x19)));
                    r1 = t9;
                    r0 = r0 + 1;
                    r2 = t11;
                    if (t13 == 0) {
                        if (r1 != 0x5f) goto L_3dd134;
                    }
                    t14 = (u32)(s32)*G<s8>(r0 + 1);
                    t15 = ((t14 - 0x30) > 9) && ((((t14 - 0x30) > 9) ? (t14 - 0x41) : (t14 - 0x30)) > 0x19);
                    t16 = ((t15 != 0) ? (t14 - 0x61) : (((t14 - 0x30) > 9) ? (t14 - 0x41) : (t14 - 0x30)));
                    t17 = ((t14 - 0x30) > 9) && ((((t14 - 0x30) > 9) ? (t14 - 0x41) : (t14 - 0x30)) > 0x19);
                    t18 = ((t17 != 0) ? (t16 <= 0x19) : (((t14 - 0x30) <= 9) || ((((t14 - 0x30) > 9) ? (t14 - 0x41) : (t14 - 0x30)) <= 0x19)));
                    r1 = t14;
                    r0 = r0 + 1;
                    r2 = t16;
                    if (t18 == 0) {
                        if (r1 != 0x5f) goto L_3dd134;
                    }
                    t19 = (u32)(s32)*G<s8>(r0 + 1);
                    t20 = ((t19 - 0x30) > 9) && ((((t19 - 0x30) > 9) ? (t19 - 0x41) : (t19 - 0x30)) > 0x19);
                    t21 = ((t20 != 0) ? (t19 - 0x61) : (((t19 - 0x30) > 9) ? (t19 - 0x41) : (t19 - 0x30)));
                    t22 = ((t19 - 0x30) > 9) && ((((t19 - 0x30) > 9) ? (t19 - 0x41) : (t19 - 0x30)) > 0x19);
                    t23 = ((t22 != 0) ? (t21 <= 0x19) : (((t19 - 0x30) <= 9) || ((((t19 - 0x30) > 9) ? (t19 - 0x41) : (t19 - 0x30)) <= 0x19)));
                    r1 = t19;
                    r0 = r0 + 1;
                    r2 = t21;
                    if (t23 == 0) {
                        if (r1 != 0x5f) goto L_3dd134;
                    }
                    t24 = (u32)(s32)*G<s8>(r0 + 1);
                    t25 = ((t24 - 0x30) > 9) && ((((t24 - 0x30) > 9) ? (t24 - 0x41) : (t24 - 0x30)) > 0x19);
                    t26 = ((t25 != 0) ? (t24 - 0x61) : (((t24 - 0x30) > 9) ? (t24 - 0x41) : (t24 - 0x30)));
                    t27 = ((t24 - 0x30) > 9) && ((((t24 - 0x30) > 9) ? (t24 - 0x41) : (t24 - 0x30)) > 0x19);
                    t28 = ((t27 != 0) ? (t26 <= 0x19) : (((t24 - 0x30) <= 9) || ((((t24 - 0x30) > 9) ? (t24 - 0x41) : (t24 - 0x30)) <= 0x19)));
                    r0 = t24;
                    r1 = t26;
                    if (t28 != 0) goto L_3dd140;
                    if (r0 == 0x5f) goto L_3dd140;
                }
            }
        }
    }
L_3dd134:
    return 0;
L_3dd140:
    return 1;
}

// 0x3dd000: machine-generated draft
GFUNC(0x3dd000, u32, sub_3DD000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 sv_3dd04c_r12{}, sv_3dd04c_r3{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3dd04c{};
    t1 = (u32)(s32)*G<s8>(r0);
    r4 = t1;
    r2 = t1 - 0x30;
    if ((t1 - 0x30) < 0xa) {
        t2 = (u32)(s32)*G<s8>(r0 + 1);
        r12 = t2;
        r2 = r0 + 1;
        r3 = 0xffffffd0;
        r5 = t2 - 0x30;
        r4 = r4 - 0x30;
        if ((t2 - 0x30) < 0xa) {
            t3 = (u32)(s32)*G<s8>(r2 + 1);
            r2 = t3;
            r5 = r3 + ((r4 + (r4 << 2)) << 1);
            r12 = r12 + (r3 + ((r4 + (r4 << 2)) << 1));
            r4 = t3 - 0x30;
            if ((t3 - 0x30) < 0xa) {
                cnd_3dd04c = ((r2 + (r3 + ((r12 + (r12 << 2)) << 1))) - 0x64) >= 0x384;
                sv_3dd04c_r12 = r12 + (r12 << 2);
                sv_3dd04c_r3 = (r2 + (r3 + ((r12 + (r12 << 2)) << 1))) - 0x64;
                r2 = r2 + (r3 + ((r12 + (r12 << 2)) << 1));
                r12 = sv_3dd04c_r12;
                r3 = sv_3dd04c_r3;
                if (!(cnd_3dd04c)) {
                    if (r1 != 0) { *G<u32>(r1) = r2; }
                    t4 = (u32)(s32)*G<s8>(r0 + 3);
                    t5 = ((t4 - 0x30) > 9) && ((((t4 - 0x30) > 9) ? (t4 - 0x41) : (t4 - 0x30)) > 0x19);
                    t6 = ((t5 != 0) ? (t4 - 0x61) : (((t4 - 0x30) > 9) ? (t4 - 0x41) : (t4 - 0x30)));
                    t7 = ((t4 - 0x30) > 9) && ((((t4 - 0x30) > 9) ? (t4 - 0x41) : (t4 - 0x30)) > 0x19);
                    t8 = ((t7 != 0) ? (t6 <= 0x19) : (((t4 - 0x30) <= 9) || ((((t4 - 0x30) > 9) ? (t4 - 0x41) : (t4 - 0x30)) <= 0x19)));
                    r1 = t4;
                    r0 = r0 + 3;
                    r2 = t6;
                    if (t8 == 0) {
                        if (r1 != 0x5f) goto L_3dd134;
                    }
                    t9 = (u32)(s32)*G<s8>(r0 + 1);
                    t10 = ((t9 - 0x30) > 9) && ((((t9 - 0x30) > 9) ? (t9 - 0x41) : (t9 - 0x30)) > 0x19);
                    t11 = ((t10 != 0) ? (t9 - 0x61) : (((t9 - 0x30) > 9) ? (t9 - 0x41) : (t9 - 0x30)));
                    t12 = ((t9 - 0x30) > 9) && ((((t9 - 0x30) > 9) ? (t9 - 0x41) : (t9 - 0x30)) > 0x19);
                    t13 = ((t12 != 0) ? (t11 <= 0x19) : (((t9 - 0x30) <= 9) || ((((t9 - 0x30) > 9) ? (t9 - 0x41) : (t9 - 0x30)) <= 0x19)));
                    r1 = t9;
                    r0 = r0 + 1;
                    r2 = t11;
                    if (t13 == 0) {
                        if (r1 != 0x5f) goto L_3dd134;
                    }
                    t14 = (u32)(s32)*G<s8>(r0 + 1);
                    t15 = ((t14 - 0x30) > 9) && ((((t14 - 0x30) > 9) ? (t14 - 0x41) : (t14 - 0x30)) > 0x19);
                    t16 = ((t15 != 0) ? (t14 - 0x61) : (((t14 - 0x30) > 9) ? (t14 - 0x41) : (t14 - 0x30)));
                    t17 = ((t14 - 0x30) > 9) && ((((t14 - 0x30) > 9) ? (t14 - 0x41) : (t14 - 0x30)) > 0x19);
                    t18 = ((t17 != 0) ? (t16 <= 0x19) : (((t14 - 0x30) <= 9) || ((((t14 - 0x30) > 9) ? (t14 - 0x41) : (t14 - 0x30)) <= 0x19)));
                    r1 = t14;
                    r0 = r0 + 1;
                    r2 = t16;
                    if (t18 == 0) {
                        if (r1 != 0x5f) goto L_3dd134;
                    }
                    t19 = (u32)(s32)*G<s8>(r0 + 1);
                    t20 = ((t19 - 0x30) > 9) && ((((t19 - 0x30) > 9) ? (t19 - 0x41) : (t19 - 0x30)) > 0x19);
                    t21 = ((t20 != 0) ? (t19 - 0x61) : (((t19 - 0x30) > 9) ? (t19 - 0x41) : (t19 - 0x30)));
                    t22 = ((t19 - 0x30) > 9) && ((((t19 - 0x30) > 9) ? (t19 - 0x41) : (t19 - 0x30)) > 0x19);
                    t23 = ((t22 != 0) ? (t21 <= 0x19) : (((t19 - 0x30) <= 9) || ((((t19 - 0x30) > 9) ? (t19 - 0x41) : (t19 - 0x30)) <= 0x19)));
                    r1 = t19;
                    r0 = r0 + 1;
                    r2 = t21;
                    if (t23 == 0) {
                        if (r1 != 0x5f) goto L_3dd134;
                    }
                    t24 = (u32)(s32)*G<s8>(r0 + 1);
                    t25 = ((t24 - 0x30) > 9) && ((((t24 - 0x30) > 9) ? (t24 - 0x41) : (t24 - 0x30)) > 0x19);
                    t26 = ((t25 != 0) ? (t24 - 0x61) : (((t24 - 0x30) > 9) ? (t24 - 0x41) : (t24 - 0x30)));
                    t27 = ((t24 - 0x30) > 9) && ((((t24 - 0x30) > 9) ? (t24 - 0x41) : (t24 - 0x30)) > 0x19);
                    t28 = ((t27 != 0) ? (t26 <= 0x19) : (((t24 - 0x30) <= 9) || ((((t24 - 0x30) > 9) ? (t24 - 0x41) : (t24 - 0x30)) <= 0x19)));
                    r0 = t24;
                    r1 = t26;
                    if (t28 != 0) goto L_3dd140;
                    if (r0 == 0x5f) goto L_3dd140;
                }
            }
        }
    }
L_3dd134:
    return 0;
L_3dd140:
    return 1;
}

// 0x3dd14c: machine-generated draft
GFUNC(0x3dd14c, u32, sub_3DD14C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 sv_3dd198_r12{}, sv_3dd198_r3{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3dd198{};
    t1 = *G<u16>(r0);
    r4 = t1;
    r2 = t1 - 0x30;
    if ((t1 - 0x30) < 0xa) {
        t2 = *G<u16>(r0 + 2);
        r12 = t2;
        r2 = r0 + 2;
        r3 = 0xffffffd0;
        r5 = t2 - 0x30;
        r4 = r4 - 0x30;
        if ((t2 - 0x30) < 0xa) {
            t3 = *G<u16>(r2 + 2);
            r2 = t3;
            r5 = r3 + ((r4 + (r4 << 2)) << 1);
            r12 = r12 + (r3 + ((r4 + (r4 << 2)) << 1));
            r4 = t3 - 0x30;
            if ((t3 - 0x30) < 0xa) {
                cnd_3dd198 = ((r2 + (r3 + ((r12 + (r12 << 2)) << 1))) - 0x64) >= 0x384;
                sv_3dd198_r12 = r12 + (r12 << 2);
                sv_3dd198_r3 = (r2 + (r3 + ((r12 + (r12 << 2)) << 1))) - 0x64;
                r2 = r2 + (r3 + ((r12 + (r12 << 2)) << 1));
                r12 = sv_3dd198_r12;
                r3 = sv_3dd198_r3;
                if (!(cnd_3dd198)) {
                    if (r1 != 0) { *G<u32>(r1) = r2; }
                    t4 = *G<u16>(r0 + 6);
                    t5 = ((t4 - 0x30) > 9) && ((((t4 - 0x30) > 9) ? (t4 - 0x41) : (t4 - 0x30)) > 0x19);
                    t6 = ((t5 != 0) ? (t4 - 0x61) : (((t4 - 0x30) > 9) ? (t4 - 0x41) : (t4 - 0x30)));
                    t7 = ((t4 - 0x30) > 9) && ((((t4 - 0x30) > 9) ? (t4 - 0x41) : (t4 - 0x30)) > 0x19);
                    t8 = ((t7 != 0) ? (t6 <= 0x19) : (((t4 - 0x30) <= 9) || ((((t4 - 0x30) > 9) ? (t4 - 0x41) : (t4 - 0x30)) <= 0x19)));
                    r1 = t4;
                    r0 = r0 + 6;
                    r2 = t6;
                    if (t8 == 0) {
                        if (r1 != 0x5f) goto L_3dd280;
                    }
                    t9 = *G<u16>(r0 + 2);
                    t10 = ((t9 - 0x30) > 9) && ((((t9 - 0x30) > 9) ? (t9 - 0x41) : (t9 - 0x30)) > 0x19);
                    t11 = ((t10 != 0) ? (t9 - 0x61) : (((t9 - 0x30) > 9) ? (t9 - 0x41) : (t9 - 0x30)));
                    t12 = ((t9 - 0x30) > 9) && ((((t9 - 0x30) > 9) ? (t9 - 0x41) : (t9 - 0x30)) > 0x19);
                    t13 = ((t12 != 0) ? (t11 <= 0x19) : (((t9 - 0x30) <= 9) || ((((t9 - 0x30) > 9) ? (t9 - 0x41) : (t9 - 0x30)) <= 0x19)));
                    r1 = t9;
                    r0 = r0 + 2;
                    r2 = t11;
                    if (t13 == 0) {
                        if (r1 != 0x5f) goto L_3dd280;
                    }
                    t14 = *G<u16>(r0 + 2);
                    t15 = ((t14 - 0x30) > 9) && ((((t14 - 0x30) > 9) ? (t14 - 0x41) : (t14 - 0x30)) > 0x19);
                    t16 = ((t15 != 0) ? (t14 - 0x61) : (((t14 - 0x30) > 9) ? (t14 - 0x41) : (t14 - 0x30)));
                    t17 = ((t14 - 0x30) > 9) && ((((t14 - 0x30) > 9) ? (t14 - 0x41) : (t14 - 0x30)) > 0x19);
                    t18 = ((t17 != 0) ? (t16 <= 0x19) : (((t14 - 0x30) <= 9) || ((((t14 - 0x30) > 9) ? (t14 - 0x41) : (t14 - 0x30)) <= 0x19)));
                    r1 = t14;
                    r0 = r0 + 2;
                    r2 = t16;
                    if (t18 == 0) {
                        if (r1 != 0x5f) goto L_3dd280;
                    }
                    t19 = *G<u16>(r0 + 2);
                    t20 = ((t19 - 0x30) > 9) && ((((t19 - 0x30) > 9) ? (t19 - 0x41) : (t19 - 0x30)) > 0x19);
                    t21 = ((t20 != 0) ? (t19 - 0x61) : (((t19 - 0x30) > 9) ? (t19 - 0x41) : (t19 - 0x30)));
                    t22 = ((t19 - 0x30) > 9) && ((((t19 - 0x30) > 9) ? (t19 - 0x41) : (t19 - 0x30)) > 0x19);
                    t23 = ((t22 != 0) ? (t21 <= 0x19) : (((t19 - 0x30) <= 9) || ((((t19 - 0x30) > 9) ? (t19 - 0x41) : (t19 - 0x30)) <= 0x19)));
                    r1 = t19;
                    r0 = r0 + 2;
                    r2 = t21;
                    if (t23 == 0) {
                        if (r1 != 0x5f) goto L_3dd280;
                    }
                    t24 = *G<u16>(r0 + 2);
                    t25 = ((t24 - 0x30) > 9) && ((((t24 - 0x30) > 9) ? (t24 - 0x41) : (t24 - 0x30)) > 0x19);
                    t26 = ((t25 != 0) ? (t24 - 0x61) : (((t24 - 0x30) > 9) ? (t24 - 0x41) : (t24 - 0x30)));
                    t27 = ((t24 - 0x30) > 9) && ((((t24 - 0x30) > 9) ? (t24 - 0x41) : (t24 - 0x30)) > 0x19);
                    t28 = ((t27 != 0) ? (t26 <= 0x19) : (((t24 - 0x30) <= 9) || ((((t24 - 0x30) > 9) ? (t24 - 0x41) : (t24 - 0x30)) <= 0x19)));
                    r0 = t24;
                    r1 = t26;
                    if (t28 != 0) goto L_3dd28c;
                    if (r0 == 0x5f) goto L_3dd28c;
                }
            }
        }
    }
L_3dd280:
    return 0;
L_3dd28c:
    return 1;
}

// 0x3dd298: machine-generated draft
GFUNC(0x3dd298, u32, sub_3DD298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_3dd298{}, cnd_3dd2ac{};
L_3dd298:
    t1 = *G<u16>(r0);
    if (t1 != 0) { t2 = *G<u16>(r1); }
    cnd_3dd298 = (t1 == 0) || (((t1 != 0) ? t2 : r3) == 0);
    r2 = t1;
    r3 = ((t1 != 0) ? t2 : r3);
    if (!(cnd_3dd298)) {
        cnd_3dd2ac = (u32)(u16)(((r2 - 0x41) <= 0x19) ? (r2 + 0x20) : r2) == (u32)(u16)(((r3 - 0x41) <= 0x19) ? (r3 + 0x20) : r3);
        r12 = r3 - 0x41;
        r0 = (((u32)(u16)(((r2 - 0x41) <= 0x19) ? (r2 + 0x20) : r2) == (u32)(u16)(((r3 - 0x41) <= 0x19) ? (r3 + 0x20) : r3)) ? (r0 + 2) : r0);
        r1 = (((u32)(u16)(((r2 - 0x41) <= 0x19) ? (r2 + 0x20) : r2) == (u32)(u16)(((r3 - 0x41) <= 0x19) ? (r3 + 0x20) : r3)) ? (r1 + 2) : r1);
        r2 = (u32)(u16)(((r2 - 0x41) <= 0x19) ? (r2 + 0x20) : r2);
        r3 = (u32)(u16)(((r3 - 0x41) <= 0x19) ? (r3 + 0x20) : r3);
        if (cnd_3dd2ac) goto L_3dd298;
    }
    t3 = *G<u16>(r0);
    t4 = *G<u16>(r1);
    return (u32)(u16)(((t3 - 0x41) <= 0x19) ? (t3 + 0x20) : t3) - (u32)(u16)(((t4 - 0x41) <= 0x19) ? (t4 + 0x20) : t4);
}

// 0x3dd30c: machine-generated draft
// not decompiled yet: sub_27AD40, sub_3DB170, sub_3DB94C
GFUNC(0x3dd30c, u32, sub_3DD30C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t3{}, t4{}, t5{}, t6{};
    float t1{}, t2{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<float>(fr + 0x28);
    t2 = *G<float>(fr + 0x2c);
    r5 = r2;
    r8 = r0;
    r6 = r3;
    f16 = t1;
    f17 = t2;
    r7 = r1;
    r4 = 1;
    r0 = fr + 0x28;
    if (!((r2 == 0) || (r3 == 0))) {
        t3 = (u32)sub_27AD40(r1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 1) {
            t4 = (u32)sub_27AD40(r7);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 2) goto L_3dd380;
            goto L_3dd39c;
        }
        t5 = (u32)sub_3DB94C(r8, r7, r5, r6);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
        goto L_3dd398;
    L_3dd380:
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f17;
        t6 = (u32)sub_3DB170(r8, r7, r5, r6, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r14 = 0;
    L_3dd398:
        r4 = r0;
    }
L_3dd39c:
    return r4;
}

// 0x3dd3ac: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x3dd3ac, u32, sub_3DD3AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3dd3fc{};
    u32 fl_3dd3fca{}, fl_3dd3fcb{};
    t1 = *G<u32>(0x5aeb94);
    r9 = 0x5aeb94;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_27B964();
        t3 = *G<u32>(r9);
        r0 = t2;
        r14 = 0;
        r5 = t3;
        r7 = t2;
        r8 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r5 + 0x18);
            r6 = t4;
            r4 = r5 + 8;
            if (t4 != 0) {
                t5 = *G<u32>(r4 + 0x14);
                r0 = 0;
                r1 = t5 - r6;
                if (0 < (u32)((s32)(t5 - r6) >> 3)) {
                L_3dd3fc:
                    cnd_3dd3fc = (r0 + 1) < (u32)((s32)r1 >> 3);
                    fl_3dd3fca = r0 + 1;
                    fl_3dd3fcb = (u32)((s32)r1 >> 3);
                    r0 = r0 + 1;
                    if (cnd_3dd3fc) goto L_3dd3fc;
                }
                t6 = (u32)sub_27B964();
                t7 = *G<u32>(t6);
                t10 = vcall(t7, 1, r6, *G<u32>(*G<u32>(t7) + 4), r3);
                *G<u32>(r4 + 0x14) = r8;
                *G<u32>(r4 + 0x10) = r8;
                *G<u32>(r4 + 8) = r8;
                r0 = t10;
                r14 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
            t11 = *G<u32>(r7);
            t14 = vcall(t11, 1, r5, *G<u32>(*G<u32>(t11) + 4), r3);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r9) = r8;
    }
    return r0;
}

// 0x3dd450: machine-generated draft
// not decompiled yet: sub_276EC4, sub_276F04, sub_276F98, sub_277400, sub_277460, sub_278990, sub_279210, sub_27993C, sub_27A700, sub_27A990, sub_27AE1C, sub_27B394, sub_27B404, sub_32F088, sub_32F0C0, sub_3D5CD4, sub_3DA674, sub_3DA6F8, sub_3DA804, sub_3DA82C, sub_3DC5A8, sub_3DE204, sub_3DE62C, sub_41C9F0
GFUNC(0x3dd450, u32, sub_3DD450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t63{}, t64{}, t65{}, t66{}, t69{}, t7{}, t72{}, t74{}, t75{}, t8{}, t9{};
    float t70{}, t71{}, t76{}, t77{}, t78{}, t79{};
    bool cnd_3dd6c0{};
    const Frame fr(344);   // 344 bytes of locals
    t1 = *G<u32>(0x5b1d34);
    t3 = (u32)sub_276F04(*G<u32>(r0 + 0x34), 0, 0x3dd740, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_41C9F0(r0);
    r6 = r0;
    r2 = 0;
    r1 = 0;
    r7 = t1;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) goto L_3dd5d4;
    t5 = *G<u32>(r6 + 0xc);
    t6 = (u32)sub_279210(fr + 0);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x128) = t7;
    *G<u32>(fr + 0x12c) = t8;
    t9 = *G<u32>(r6 + 0x24);
    t10 = *G<u32>(r6 + 0x28);
    t11 = *G<u32>(r6 + 0x1c);
    t12 = *G<u32>(r6 + 0x20);
    t13 = *G<u8>(r6 + 0x2c);
    *G<u32>(fr + 0) = t9;
    *G<u32>(fr + 4) = t10;
    t14 = (u32)sub_3DE62C(fr + 8, t11, t12, t13, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(fr + 0x82) = *G<u8>(r6 + 0x19);
    *G<u8>(fr + 0xc) = *G<u8>(r6 + 0x18);
    *G<u32>(fr + 0x10) = *G<u32>(r6 + 0x14);
    t18 = *G<u32>(r6 + 4);
    t20 = (u32)sub_277460(fr + 8, t18, *G<u32>(r6 + 8));
    t21 = (u32)sub_3DA674(fr + 8, t5, 0, 0);
    t22 = (u32)sub_277400(fr + 0, fr + 0x128);
    t23 = *G<u32>(fr + 0);
    t24 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x28) = t23;
    *G<u32>(fr + 0x2c) = t24;
    t27 = (u32)sub_3DA6F8(fr + 0x130, 0, *G<u32>(*G<u32>(r6 + 0xc) + 0x10));
    *G<u32>(fr + 0x38) = fr + 0x130;
    t28 = (u32)sub_3DE204(fr + 8, 0, 0, 0, 0.0f);
    if (t28 == 0) { t29 = (u32)(s32)*G<s8>(fr + 0x81); }
    r5 = t5;
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t28 == 0) ? t29 : r4);
    if (t28 == 0) goto L_3dd728;
    t30 = *G<u32>(0x5b1d3c);
    t31 = (u32)sub_32F088(r0, r1);
    r8 = 0x5b1d3c;
    r4 = t30;
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_3dd5c8;
    t32 = (u32)sub_32F088(r0, r1);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 != 0) {
        t35 = vcallx(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t77 = xr.s1;
        t76 = xr.s0;
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t76;
        f1 = t77;
        if (t35 == 0) goto L_3dd5dc;
    }
    t36 = (u32)sub_32F0C0(r0, r1);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_3dd5f0;
    t37 = (u32)sub_27B404(r7, 1, 0, 0, f0, f1);
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_3dd604;
    t38 = (u32)sub_27B394(r7, 1, 0, 0, f0, f1);
    r1 = 0;
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t38;
    if (t38 == 0) goto L_3dd604;
L_3dd5b4:
    t39 = (u32)sub_27AE1C(fr + 0x120);
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_3dd6f8;
L_3dd5c8:
    t40 = (u32)sub_276EC4(fr + 8, 0, 0, r3, f0, f1);
    r0 = 8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3dd5d4:
    return r0;
L_3dd5dc:
    t41 = (u32)sub_276EC4(fr + 8, 0, 0, r3, f0, f1);
    return 0xe;
L_3dd5f0:
    t42 = (u32)sub_276EC4(fr + 8, 0, 0, r3, f0, f1);
    return 9;
L_3dd604:
    t43 = (u32)sub_276F98(r7, 1);
    r1 = 0;
    r0 = t43;
    r2 = 0;
    r14 = 0;
    r4 = (((s32)t43 <= (s32)0) ? 3 : r4);
    if ((s32)t43 <= (s32)0) goto L_3dd5b4;
    t44 = (u32)sub_3DC5A8(1, 0x96000, 0, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t44;
    r3 = 0;
    r14 = 0;
    r4 = ((t44 == 0) ? 0xa : r4);
    if (t44 == 0) goto L_3dd5b4;
    t45 = (u32)sub_27AE1C(fr + 0x120);
    t46 = (u32)sub_27A700(fr + 0xa8);
    t47 = *G<u32>(fr + 0x128);
    t48 = *G<u32>(fr + 0x12c);
    *G<u32>(fr + 0xa8) = t47;
    *G<u32>(fr + 0xac) = t48;
    *G<u32>(fr + 0xb0) = *G<u32>(r5 + 0x10);
    *G<u8>(fr + 0xb4) = *G<u32>(r5 + 4);
    *G<u8>(fr + 0xb5) = *G<u16>(r5 + 0x14);
    t52 = (u32)sub_278990(r5);
    *G<u8>(fr + 0xb6) = t52;
    *G<u8>(fr + 0xc8) = 0;
    r0 = t52;
    r1 = t48;
    r2 = fr + 0x128;
    r14 = 0;
    r3 = 0;
    r9 = 0;
    r4 = 0;
    r10 = 1;
L_3dd68c:
    t53 = *G<u16>(r5 + 0x16);
    r0 = t53;
    r1 = r4 & 0xff;
    if ((t53 & lslr(r10, (r4 & 0xff))) != 0) {
        t54 = *G<u32>((r5 + (r1 << 2)) + 0x18);
        t55 = (u32)sub_3DA82C(fr + 0xa8, r1, t54);
        r0 = t55;
        r2 = t54;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t56 = (u32)sub_3DA804(fr + 0xa8, r1);
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3dd6c0 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_3dd6c0) goto L_3dd68c;
    *G<u32>(fr + 0) = fr + 0xa8;
    *G<u32>(fr + 4) = fr + 0x120;
    t57 = *G<u32>(fr + 0x98);
    t59 = (u32)sub_3D5CD4(r7, 1, t57, *G<u32>(fr + 0xa0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t59;
    if (t59 == 0) goto L_3dd748;
L_3dd6f8:
    t60 = *G<u32>(r8);
    t63 = vcallx(t60, 4, *G<u32>(*G<u32>(t60) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t79 = xr.s1;
    t78 = xr.s0;
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t78;
    f1 = t79;
    if (t63 != 0) {
        t64 = (u32)sub_32F088(r0, r1);
        r0 = t64;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((t64 != 0) && (r4 != 8)) && (r4 != 0xe)) goto L_3dd728;
    }
    r4 = 5;
L_3dd728:
    t65 = (u32)sub_276EC4(fr + 8, 0, 0, r3, f0, f1);
    return r4;
L_3dd748:
    t66 = (u32)sub_27A990(r7, fr + 0x120, r2, r3, f0);
    t69 = vcallx(t66, 0, *G<u32>(*G<u32>(t66)), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t71 = xr.s1;
    t70 = xr.s0;
    *G<u32>(fr + 0) = r9;
    t72 = (u32)sub_27993C(fr + 0xa8, 0x2c, 1, t69, t70, t71, *G<u32>(fr + 0));
    t74 = (u32)sub_276F04(*G<u32>(r6 + 0x34), 0, fr + 0xa8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_276EC4(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    return r9;
}

// 0x3dd7a0: machine-generated draft
GFUNC(0x3dd7a0, u32, sub_3DD7A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{};
    float t2{};
    const Frame fr(8, 8);   // 0 bytes of locals, 2 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    t1 = *G<u32>(fr + 4);
    t2 = *G<float>(fr);
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 0x20) = r2;
    *G<u32>(r0 + 0x24) = r3;
    *G<float>(r0 + 0x28) = t2;
    *G<u8>(r0 + 0x2c) = t1;
    return r0;
}

// 0x3dd7bc: machine-generated draft
// not decompiled yet: sub_276F04, sub_27B964, sub_3D9488
GFUNC(0x3dd7bc, u32, sub_3DD7BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t2{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3D9488(r0, 0, 0, 0, f0);
    *G<u32>(t1) = 0x4d14f4;
    *G<u32>(t1 + 0x14) = 0x50;
    *G<u8>(t1 + 0x18) = 3;
    *G<u8>(t1 + 0x19) = 1;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x28) = 0;
    *G<u8>(t1 + 0x2c) = 9;
    *G<float>(t1 + 0x30) = 0.0f;
    *G<u32>(t1 + 0x34) = 0;
    t2 = (u32)sub_27B964();
    t6 = vcall(*G<u32>(t2), 0, 0x58, 0x20);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    *G<u32>(t1 + 0x34) = t6;
    t11 = (u32)sub_276F04(t6, 0, 0x3dd858, 0, t7, t8, 0, 0, t9, t10);
    *G<u8>(t1 + 0x19) = 1;
    *G<u32>(t1 + 0x14) = 0x50;
    *G<u8>(t1 + 0x18) = 3;
    return t1;
}

// 0x3dd85c: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x3dd85c, u32, sub_3DD85C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t12{}, t2{}, t3{}, t6{}, t7{}, t8{};
    *G<u32>(r0) = 0x4d14f4;
    t1 = (u32)sub_27B964();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(r0 + 0x34);
    t6 = vcall(t2, 1, t3, *G<u32>(*G<u32>(t2) + 4), r3);
    *G<u32>(r0) = 0x4d139c;
    t7 = (u32)sub_27B964();
    t8 = *G<u32>(t7);
    t12 = vcall(t8, 1, *G<u32>(r0 + 0xc));
    return r0;
}

// 0x3dd8b4: machine-generated draft
GFUNC(0x3dd8b4, u32, sub_3DD8B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u16>(r0 + 0x10) = 0;
    return r0;
}

// 0x3dd8d0: machine-generated draft
GFUNC(0x3dd8d0, u32, sub_3DD8D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x3dd8dc: machine-generated draft
// not decompiled yet: sub_277CA8, sub_27BA64
GFUNC(0x3dd8dc, u32, sub_3DD8DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t5{}, t8{};
    float t6{}, t7{};
    bool cnd_3dd8dc{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(r0 + 0x20) = *G<u32>(fr + 0x10);
    *G<u32>(r0) = r1;
    *G<u8>(r0 + 8) = r2;
    t2 = *G<u32>(r1);
    t5 = vcallx(t2, 0, 0x8a00, 4, *G<u32>(*G<u32>(t2)), f0);
    t7 = xr.s1;
    t6 = xr.s0;
    *G<u32>(r0 + 0x14) = t5;
    t8 = (u32)sub_277CA8(r0 + 0x10, r3, 0, 0, t6, t7);
    *G<u8>(r0 + 4) = (t8 >> 0x1f) ^ 1;
    cnd_3dd8dc = (((t8 >> 0x1f) ^ 1) != 0) || (r2 != 0);
    r4 = r0;
    r6 = r3;
    r5 = r2;
    r1 = (t8 >> 0x1f) ^ 1;
    r14 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    if (!(cnd_3dd8dc)) {
        return sub_27BA64(r0);
    }
    return r0;
}

// 0x3dd948: machine-generated draft
GFUNC(0x3dd948, u32, sub_3DD948, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 2;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = 0x4cdaec;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    return r0;
}

// 0x3dd984: machine-generated draft
GFUNC(0x3dd984, u32, sub_3DD984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x28);
    t2 = (t1 & 0xffffe1ff) | (0x1e00 & ((((t1 & 0x1e00) >> 9) & ~lslr(1, r1)) << 9));
    *G<u32>(r0 + 0x28) = t2;
    *G<u32>((r0 + (r1 << 2)) + 0x30) = 0;
    return 0;
}

// 0x3dd9c8: machine-generated draft
// not decompiled yet: sub_2A741C

// 0x3dda20: machine-generated draft
// not decompiled yet: sub_276D04, sub_2799DC, sub_27ACEC, sub_31C1A4
GFUNC(0x3dda20, u32, sub_3DDA20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    bool cnd_3dda20{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31C1A4(r0, r1, 0x50, r3);
    cnd_3dda20 = r2 == 0;
    r4 = r2;
    r5 = r0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    if (!(cnd_3dda20)) {
        t2 = (u32)sub_27ACEC(r0);
        *G<u32>(fr + 0) = t2;
        t3 = (u32)sub_2799DC(r5, fr + 0, r4, 0, f0, f1, 0, 0, f2, f3);
        return t3;
    }
    t4 = (u32)sub_27ACEC(r0);
    t5 = (u32)sub_276D04(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r5 + 0xc) = *G<u8>(fr + 0);
    *G<u8>(r5 + 0xd) = *G<u8>(fr + 1);
    t8 = *G<u8>(fr + 2);
    *G<u8>(r5 + 0xe) = t8;
    return t8;
}

// 0x3dda78: machine-generated draft
// not decompiled yet: sub_276D04
GFUNC(0x3dda78, u32, sub_3DDA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_276D04(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r0 + 0xc) = *G<u8>(fr + 0);
    *G<u8>(r0 + 0xd) = *G<u8>(fr + 1);
    t4 = *G<u8>(fr + 2);
    *G<u8>(r0 + 0xe) = t4;
    return t4;
}

// 0x3ddab4: machine-generated draft
// not decompiled yet: sub_276D3C
GFUNC(0x3ddab4, u32, sub_3DDAB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_276D3C(r0 + 0xc, 8, r1, r3, f0, f1);
}

// 0x3ddac4: machine-generated draft
GFUNC(0x3ddac4, u32, sub_3DDAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (((s32)r0 > (s32)0x270e) ? 0 : (((s32)r0 <= (s32)0x270e) ? 1 : r0));
}

// 0x3ddadc: machine-generated draft
GFUNC(0x3ddadc, u32, sub_3DDADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (((s32)r0 >= (s32)0x384) ? 0 : (((s32)r0 < (s32)0x384) ? 1 : r0));
}

// 0x3ddaec: machine-generated draft
GFUNC(0x3ddaec, u32, sub_3DDAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 2);
    *G<u16>(r0 + 2) = (u32)(u16)(t1 + 1);
    r1 = (u32)(u16)(t1 + 1);
    if ((u32)(u16)(t1 + 1) > 0x63) {
        t2 = *G<u16>(r0);
        *G<u16>(r0 + 2) = 0;
        *G<u16>(r0) = (u32)(u16)(t2 + 1);
        if ((u32)(u16)(t2 + 1) >= 0x384) { *G<u16>(r0) = 0; }
        r2 = (u32)(u16)(t2 + 1);
        r1 = 0;
    }
    return r0;
}

// 0x3ddb28: machine-generated draft
GFUNC(0x3ddb28, u32, sub_3DDB28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0);
    *G<u16>(r0 + 2) = 0;
    *G<u16>(r0) = (u32)(u16)(t1 + 1);
    if ((u32)(u16)(t1 + 1) >= 0x384) { *G<u16>(r0) = 0; }
    return r0;
}

// 0x3ddb4c: machine-generated draft
// not decompiled yet: sub_276F04, sub_276F98, sub_2773C0, sub_277400, sub_277460, sub_278990, sub_279210, sub_27993C, sub_27A700, sub_27A990, sub_27AE1C, sub_27B394, sub_27B404, sub_32F088, sub_32F0C0, sub_3D54DC, sub_3D58A8, sub_3D5D20, sub_3DA674, sub_3DA6F8, sub_3DA804, sub_3DA82C, sub_3DC5A8, sub_41CD18
GFUNC(0x3ddb4c, u32, sub_3DDB4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t62{}, t63{}, t64{}, t65{}, t68{}, t7{}, t71{}, t73{}, t74{}, t8{}, t9{};
    float t69{}, t70{}, t75{}, t76{}, t77{}, t78{};
    bool cnd_3dddbc{};
    const Frame fr(336);   // 336 bytes of locals
    t1 = *G<u32>(0x5b1d34);
    t3 = (u32)sub_276F04(*G<u32>(r0 + 0x2c), 0, 0x3dde3c, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_41CD18(r0);
    r6 = r0;
    r2 = 0;
    r1 = 0;
    r7 = t1;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) goto L_3ddcd0;
    t5 = *G<u32>(r6 + 0xc);
    t6 = (u32)sub_279210(fr + 0xa0);
    t7 = *G<u32>(fr + 0xa0);
    t8 = *G<u32>(fr + 0xa4);
    *G<u32>(fr + 0x118) = t7;
    *G<u32>(fr + 0x11c) = t8;
    t9 = *G<u32>(r6 + 0x24);
    t10 = *G<u32>(r6 + 0x20);
    t11 = *G<u8>(r6 + 0x28);
    t12 = *G<u32>(r6 + 0x1c);
    *G<u32>(fr + 0) = t9;
    t13 = (u32)sub_3D58A8(fr + 8, t12, t11, t10, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u8>(fr + 0x82) = *G<u8>(r6 + 0x19);
    *G<u8>(fr + 0xc) = *G<u8>(r6 + 0x18);
    *G<u32>(fr + 0x10) = *G<u32>(r6 + 0x14);
    t17 = *G<u32>(r6 + 4);
    t19 = (u32)sub_277460(fr + 8, t17, *G<u32>(r6 + 8));
    t20 = (u32)sub_3DA674(fr + 8, t5, 0, 0);
    t21 = (u32)sub_277400(fr + 0xa0, fr + 0x118);
    t22 = *G<u32>(fr + 0xa0);
    t23 = *G<u32>(fr + 0xa4);
    *G<u32>(fr + 0x28) = t22;
    *G<u32>(fr + 0x2c) = t23;
    t26 = (u32)sub_3DA6F8(fr + 0x120, 0, *G<u32>(*G<u32>(r6 + 0xc) + 0x10));
    *G<u32>(fr + 0x38) = fr + 0x120;
    t27 = (u32)sub_3D54DC(fr + 8, 0, 0, 0, 0.0f);
    if (t27 == 0) { t28 = (u32)(s32)*G<s8>(fr + 0x81); }
    r5 = t5;
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t27 == 0) ? t28 : r4);
    if (t27 == 0) goto L_3dde24;
    t29 = *G<u32>(0x5b1d3c);
    t30 = (u32)sub_32F088(r0, r1);
    r8 = 0x5b1d3c;
    r4 = t29;
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_3ddcc4;
    t31 = (u32)sub_32F088(r0, r1);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 != 0) {
        t34 = vcallx(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t76 = xr.s1;
        t75 = xr.s0;
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t75;
        f1 = t76;
        if (t34 == 0) goto L_3ddcd8;
    }
    t35 = (u32)sub_32F0C0(r0, r1);
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 == 0) goto L_3ddcec;
    t36 = (u32)sub_27B404(r7, 1, 0, 0, f0, f1);
    r1 = 0;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_3ddd00;
    t37 = (u32)sub_27B394(r7, 1, 0, 0, f0, f1);
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t37;
    if (t37 == 0) goto L_3ddd00;
L_3ddcb0:
    t38 = (u32)sub_27AE1C(fr + 0x110);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_3dddf4;
L_3ddcc4:
    t39 = (u32)sub_2773C0(fr + 8, 0, 0, r3, f0, f1);
    r0 = 8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3ddcd0:
    return r0;
L_3ddcd8:
    t40 = (u32)sub_2773C0(fr + 8, 0, 0, r3, f0, f1);
    return 0xe;
L_3ddcec:
    t41 = (u32)sub_2773C0(fr + 8, 0, 0, r3, f0, f1);
    return 9;
L_3ddd00:
    t42 = (u32)sub_276F98(r7, 1);
    r1 = 0;
    r0 = t42;
    r2 = 0;
    r14 = 0;
    r4 = (((s32)t42 <= (s32)0) ? 3 : r4);
    if ((s32)t42 <= (s32)0) goto L_3ddcb0;
    t43 = (u32)sub_3DC5A8(1, 0x32000, 0, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t43;
    r3 = 0;
    r14 = 0;
    r4 = ((t43 == 0) ? 0xa : r4);
    if (t43 == 0) goto L_3ddcb0;
    t44 = (u32)sub_27AE1C(fr + 0x110);
    t45 = (u32)sub_27A700(fr + 0xa0);
    t46 = *G<u32>(fr + 0x118);
    t47 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0xa0) = t46;
    *G<u32>(fr + 0xa4) = t47;
    *G<u32>(fr + 0xa8) = *G<u32>(r5 + 0x10);
    *G<u8>(fr + 0xac) = *G<u32>(r5 + 4);
    *G<u8>(fr + 0xad) = *G<u16>(r5 + 0x14);
    t51 = (u32)sub_278990(r5);
    *G<u8>(fr + 0xae) = t51;
    *G<u8>(fr + 0xc0) = 0;
    r0 = t51;
    r1 = t47;
    r2 = fr + 0x118;
    r14 = 0;
    r3 = 0;
    r9 = 0;
    r4 = 0;
    r10 = 1;
L_3ddd88:
    t52 = *G<u16>(r5 + 0x16);
    r0 = t52;
    r1 = r4 & 0xff;
    if ((t52 & lslr(r10, (r4 & 0xff))) != 0) {
        t53 = *G<u32>((r5 + (r1 << 2)) + 0x18);
        t54 = (u32)sub_3DA82C(fr + 0xa0, r1, t53);
        r0 = t54;
        r2 = t53;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t55 = (u32)sub_3DA804(fr + 0xa0, r1);
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3dddbc = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_3dddbc) goto L_3ddd88;
    *G<u32>(fr + 0) = fr + 0xa0;
    *G<u32>(fr + 4) = fr + 0x110;
    t56 = *G<u32>(fr + 0x94);
    t58 = (u32)sub_3D5D20(r7, 1, t56, *G<u32>(fr + 0x9c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t58;
    if (t58 == 0) goto L_3dde44;
L_3dddf4:
    t59 = *G<u32>(r8);
    t62 = vcallx(t59, 4, *G<u32>(*G<u32>(t59) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t78 = xr.s1;
    t77 = xr.s0;
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t77;
    f1 = t78;
    if (t62 != 0) {
        t63 = (u32)sub_32F088(r0, r1);
        r0 = t63;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((t63 != 0) && (r4 != 8)) && (r4 != 0xe)) goto L_3dde24;
    }
    r4 = 5;
L_3dde24:
    t64 = (u32)sub_2773C0(fr + 8, 0, 0, r3, f0, f1);
    return r4;
L_3dde44:
    t65 = (u32)sub_27A990(r7, fr + 0x110, r2, r3, f0);
    t68 = vcallx(t65, 0, *G<u32>(*G<u32>(t65)), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t70 = xr.s1;
    t69 = xr.s0;
    *G<u32>(fr + 0) = r9;
    t71 = (u32)sub_27993C(fr + 0xa0, 0x2c, 1, t68, t69, t70, *G<u32>(fr + 0));
    t73 = (u32)sub_276F04(*G<u32>(r6 + 0x2c), 0, fr + 0xa0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t74 = (u32)sub_2773C0(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    return r9;
}

// 0x3dde9c: machine-generated draft
GFUNC(0x3dde9c, u32, sub_3DDE9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<u32>(fr);
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 0x20) = r2;
    *G<u32>(r0 + 0x24) = r3;
    *G<u8>(r0 + 0x28) = t1;
    return r0;
}

// 0x3ddeb0: machine-generated draft
// not decompiled yet: sub_276F04, sub_27B964, sub_3D9488
GFUNC(0x3ddeb0, u32, sub_3DDEB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t2{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3D9488(r0, 0, 0, 0, f0);
    *G<u32>(t1) = 0x4d1504;
    *G<u32>(t1 + 0x14) = 0x50;
    *G<u8>(t1 + 0x18) = 3;
    *G<u8>(t1 + 0x19) = 1;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    *G<u8>(t1 + 0x28) = 9;
    *G<u32>(t1 + 0x2c) = 0;
    t2 = (u32)sub_27B964();
    t6 = vcall(*G<u32>(t2), 0, 0x58, 0x20);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    *G<u32>(t1 + 0x2c) = t6;
    t11 = (u32)sub_276F04(t6, 0, 0x3ddf3c, 0, t7, t8, 0, 0, t9, t10);
    *G<u8>(t1 + 0x19) = 1;
    *G<u32>(t1 + 0x14) = 0x50;
    *G<u8>(t1 + 0x18) = 3;
    return t1;
}

// 0x3ddf40: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x3ddf40, u32, sub_3DDF40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t12{}, t2{}, t3{}, t6{}, t7{}, t8{};
    *G<u32>(r0) = 0x4d1504;
    t1 = (u32)sub_27B964();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(r0 + 0x2c);
    t6 = vcall(t2, 1, t3, *G<u32>(*G<u32>(t2) + 4), r3);
    *G<u32>(r0) = 0x4d139c;
    t7 = (u32)sub_27B964();
    t8 = *G<u32>(t7);
    t12 = vcall(t8, 1, *G<u32>(r0 + 0xc));
    return r0;
}

// 0x3ddf98: machine-generated draft
// not decompiled yet: sub_276A40, sub_276B2C, sub_276C3C, sub_3216CC
GFUNC(0x3ddf98, u32, sub_3DDF98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(132, 4);   // 128 bytes of locals, 1 stack arguments
    *G<u32>(fr + 128) = a4;
    t1 = *G<u32>(fr + 0x80);
    t2 = *G<u32>(r0 + 0x1c);
    t4 = (u32)sub_276C3C(r0 + 8, fr + 0x10, t2, *G<u32>(r0 + 0x20));
    if (t4 != 0) { t5 = *G<u8>(fr + 0x32); }
    r4 = r0;
    r5 = t1;
    r8 = r1;
    r6 = r2;
    r7 = r3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = ((t4 != 0) ? t5 : t4);
    if (!((t4 == 0) || (((t4 != 0) ? t5 : t4) == 0))) {
        t6 = *G<u32>(fr + 0x38);
        r0 = t6;
        if (t6 >= 2) {
            t7 = (u32)sub_276B2C(fr + 0x4c, fr + 0x10, r8);
            r2 = 0;
            r1 = 0;
            r0 = t7;
            r3 = 0;
            r14 = 0;
            if (t7 == 0) goto L_3de04c;
            t8 = *G<u32>(fr + 0x54);
            t9 = *G<u32>(fr + 0x50);
            t10 = *G<u32>(r4 + 0x1c);
            t11 = *G<u32>(r4 + 0x20);
            r12 = r4 + 8;
            r0 = t8;
            r3 = t9;
            r2 = t10;
            r1 = fr + 0;
            r8 = t8 + t9;
            r4 = t11;
            if ((t8 + t9) <= t11) {
                t12 = (u32)sub_276A40(r12, r1, r2 + r0, r3);
                r2 = 0;
                r0 = t12;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 != 0) {
                    t13 = *G<u32>(fr + 4);
                    t14 = *G<u32>(fr + 0xc);
                    *G<u32>(r5) = t13 + t14;
                    r0 = t13 + t14;
                    r1 = t14;
                    if ((t13 + t14) <= r7) goto L_3de054;
                }
            }
        }
    }
    r0 = 0;
L_3de04c:
    return r0;
L_3de054:
    t15 = *G<u32>(fr + 0);
    t17 = (u32)sub_3216CC(r6, t15, *G<u32>(fr + 4), r3);
    t19 = *G<u32>(fr + 4);
    t20 = *G<u32>(fr + 8);
    t22 = (u32)sub_3216CC(t19 + r6, t20, *G<u32>(fr + 0xc), fr + 8);
    return 1;
}

// 0x3de080: machine-generated draft
// not decompiled yet: sub_276C3C, sub_3DDF98
GFUNC(0x3de080, u32, sub_3DE080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x1c);
    t3 = (u32)sub_276C3C(r0 + 8, fr + 8, t1, *G<u32>(r0 + 0x20));
    if (t3 != 0) { t4 = *G<u8>(fr + 0x2a); }
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r5 = r3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = ((t3 != 0) ? t4 : t3);
    if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
        t5 = *G<u32>(fr + 0x30);
        r0 = t5;
        r1 = ((t5 >= 2) ? 0 : r1);
        if (t5 >= 2) {
            *G<u32>(fr + 0) = r5;
            t6 = (u32)sub_3DDF98(r4, r1, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
            return t6;
        }
    }
    return 0;
}

// 0x3de0f0: machine-generated draft
// not decompiled yet: sub_276A40, sub_276B2C, sub_276C3C
GFUNC(0x3de0f0, u32, sub_3DE0F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x1c);
    t3 = (u32)sub_276C3C(r0 + 8, fr + 0, t1, *G<u32>(r0 + 0x20));
    if (t3 != 0) { t4 = *G<u8>(fr + 0x22); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t3 != 0) ? t4 : t3);
    if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
        t5 = *G<u32>(fr + 0x28);
        r0 = t5;
        r2 = ((t5 >= 2) ? 0 : r2);
        r5 = ((t5 >= 2) ? 1 : r5);
        if (t5 >= 2) {
            t6 = (u32)sub_276B2C(fr + 0x50, fr + 0, r2);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) {
                t7 = *G<u32>(fr + 0x58);
                t8 = *G<u32>(fr + 0x54);
                t9 = *G<u32>(r4 + 0x1c);
                t10 = *G<u32>(r4 + 0x20);
                r2 = t9;
                r0 = t7;
                r3 = t8;
                r6 = t10;
                r1 = fr + 0x30;
                r7 = t7 + t8;
                r12 = r4 + 8;
                if ((t7 + t8) > t10) goto L_3de1f8;
                t11 = (u32)sub_276A40(r12, r1, r2 + r0, r3);
                r2 = 0;
                r0 = t11;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 0) goto L_3de1f8;
                t12 = (u32)sub_276B2C(fr + 0x50, fr + 0, r5);
                r2 = 0;
                r1 = 0;
                r0 = t12;
                r3 = 0;
                r14 = 0;
                if (t12 != 0) {
                    t13 = *G<u32>(fr + 0x58);
                    t14 = *G<u32>(fr + 0x54);
                    t15 = *G<u32>(r4 + 0x1c);
                    t16 = *G<u32>(r4 + 0x20);
                    r12 = r4 + 8;
                    r0 = t13;
                    r3 = t14;
                    r2 = t15;
                    r1 = fr + 0x40;
                    r5 = t13 + t14;
                    r4 = t16;
                    if ((t13 + t14) > t16) goto L_3de1f8;
                    t17 = (u32)sub_276A40(r12, r1, r2 + r0, r3);
                    r2 = 0;
                    r0 = t17;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t17 == 0) goto L_3de1f8;
                    t18 = *G<u32>(fr + 0x34);
                    t19 = *G<u32>(fr + 0x3c);
                    t20 = *G<u32>(fr + 0x44);
                    t21 = *G<u32>(fr + 0x4c);
                    r0 = (((t18 + t19) <= (t20 + t21)) ? (t20 + t21) : (t18 + t19));
                    r3 = t19;
                    r1 = t20 + t21;
                    r2 = t21;
                    if ((t18 + t19) <= (t20 + t21)) goto L_3de1f0;
                }
            }
        L_3de1f0:
            return r0;
        }
    }
L_3de1f8:
    return 0;
}

// 0x3de62c: machine-generated draft
// not decompiled yet: sub_27B718, sub_320134
GFUNC(0x3de62c, u32, sub_3DE62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{}, t4{}, t5{}, t6{};
    float t1{}, t2{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<float>(fr + 0x30);
    t2 = *G<float>(fr + 0x34);
    *G<u32>(r0) = 0x4d141c;
    *G<u8>(r0 + 4) = 3;
    *G<u32>(r0 + 8) = 0x50;
    *G<u8>(r0 + 0xc) = 1;
    *G<u8>(r0 + 0xd) = 3;
    *G<u32>(r0 + 0x10) = 0xa0;
    *G<u32>(r0 + 0x14) = 0x78;
    *G<u8>(r0 + 0x18) = 1;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x78) = 0;
    t3 = (u32)sub_320134(fr + 0);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x20) = t4;
    *G<u32>(r0 + 0x24) = t5;
    t6 = (u32)sub_27B718(r0 + 0x38);
    *G<u32>(r0) = 0x4d1524;
    *G<u8>(r0 + 0x79) = 1;
    *G<u8>(r0 + 0x7a) = 1;
    *G<u32>(r0 + 0x7c) = r1;
    *G<u32>(r0 + 0x80) = r2;
    *G<u8>(r0 + 0x84) = r3;
    *G<float>(r0 + 0x88) = t1;
    *G<float>(r0 + 0x8c) = t2;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x94) = 0;
    *G<u32>(r0 + 0x98) = 0;
    return r0;
}

// 0x3de708: machine-generated draft
GFUNC(0x3de708, u32, sub_3DE708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    u64 t10{}, t13{}, t15{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r1);
    t4 = *G<u32>(r1 + 4);
    t5 = t2;
    t6 = t4;
    t7 = ((t1 >= t3) ? 0 : 1);
    t8 = (u64)(t1 - t3) * (u64)0xf4240;
    t9 = (u64)(u32)t8 * (u64)0x48f948e3;
    t10 = (u64)(((t1 - t3) * 0) + ((((t5 - t6) - t7) * 0xf4240) + (u32)(t8 >> 32))) * (u64)0x48f948e3;
    t11 = (u32)((s32)(((t1 - t3) * 0) + ((((t5 - t6) - t7) * 0xf4240) + (u32)(t8 >> 32))) >> 0x1f);
    t12 = ((((t1 - t3) * 0) + ((((t5 - t6) - t7) * 0xf4240) + (u32)(t8 >> 32))) * 0) + ((t11 * 0x48f948e3) + (u32)(t10 >> 32));
    t13 = (u64)(u32)t8 * (u64)0x683fff6f;
    t14 = (t12 + 0) + ((((u32)t10 + (((u32)t8 * 0) + ((0 * 0x48f948e3) + (u32)(t9 >> 32)))) < (u32)t10) ? 1 : 0);
    t15 = (u64)(((t1 - t3) * 0) + ((((t5 - t6) - t7) * 0xf4240) + (u32)(t8 >> 32))) * (u64)0x683fff6f;
    t16 = ((((u32)t8 * 0) + ((0 * 0x683fff6f) + (u32)(t13 >> 32))) + 0) + (((((u32)t10 + (((u32)t8 * 0) + ((0 * 0x48f948e3) + (u32)(t9 >> 32)))) + (u32)t13) < ((u32)t10 + (((u32)t8 * 0) + ((0 * 0x48f948e3) + (u32)(t9 >> 32))))) ? 1 : 0);
    t17 = ((((t1 - t3) * 0) + ((((t5 - t6) - t7) * 0xf4240) + (u32)(t8 >> 32))) * 0) + ((t11 * 0x683fff6f) + (u32)(t15 >> 32));
    t18 = (t17 + (((u32)((s32)t16 >> 0x1f) + (u32)((s32)t14 >> 0x1f)) + (((t16 + t14) < t16) ? 1 : 0))) + ((((t16 + t14) + (u32)t15) < (t16 + t14)) ? 1 : 0);
    t19 = (((t1 - t3) * 0) + ((((t5 - t6) - t7) * 0xf4240) + (u32)(t8 >> 32))) >> 0x1f;
    return (u32)((s32)t18 >> 0xd) + t19;
}

// 0x3de7bc: machine-generated draft
// not decompiled yet: sub_334FE0
GFUNC(0x3de7bc, u32, sub_3DE7BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_334FE0(fr + 0);
    t2 = (u32)(s32)*G<s8>(fr + 0);
    *G<u32>(r0) = t2;
    t3 = (u32)(s32)*G<s8>(fr + 1);
    *G<u32>(r1) = t3;
    return t3;
}

// 0x3de7e4: machine-generated draft
// not decompiled yet: sub_276504, sub_27656C, sub_27664C, sub_276694, sub_2C5ADC, sub_2DE8FC, sub_2DEFB4, sub_2DF97C, sub_2EBCD4, sub_2F4060, sub_2F4290, sub_2F5CA4, sub_2F82F4, sub_3045C8, sub_304628, sub_304688, sub_305B98, sub_305C60, sub_307264, sub_307C6C, sub_30985C, sub_309A20, sub_318A78, sub_31C77C, sub_320AB0, sub_322234, sub_3DEF90, sub_3DF69C, sub_3E1BD8, sub_3E4C60, sub_3E5800, sub_3F7D84, sub_40C0B8
GFUNC(0x3de7e4, u32, sub_3DE7E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t111{}, t113{}, t116{}, t117{}, t12{}, t120{}, t123{}, t125{}, t127{}, t13{}, t132{}, t134{}, t136{}, t15{}, t18{}, t20{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t37{}, t38{}, t40{}, t41{}, t43{}, t45{}, t47{}, t49{}, t5{}, t51{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t80{}, t81{}, t82{}, t85{}, t86{}, t87{}, t89{}, t91{}, t93{}, t95{}, t98{}, t99{};
    float t119{};
    bool cnd_3ded50{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(0x4e6768) = r0;
    *G<u32>(r0 + 0x3b14) = 0;
    *G<u32>(r0 + 0x3b18) = 0;
    *G<u32>(r0 + 0x3b1c) = 0;
    *G<u32>(r0 + 0x3b20) = 0;
    *G<u32>(r0 + 0x3b24) = 0;
    *G<u32>(r0 + 0x3b28) = 0;
    *G<u32>(r0 + 0x3b2c) = 0;
    *G<u32>(r0 + 0x3b30) = 0;
    *G<u32>(r0 + 0x3b34) = 0;
    *G<u32>(r0 + 0x3b38) = 0;
    *G<u32>(r0 + 0x3b3c) = 0;
    *G<u32>(r0 + 0x3b40) = 0;
    *G<u32>(r0 + 0x3b44) = 0;
    *G<u32>(r0 + 0x3b48) = 0;
    *G<u32>(r0 + 0x3b4c) = 0;
    *G<u32>(r0 + 0x3b50) = 0;
    *G<u32>(r0 + 0x3b54) = 0;
    *G<u32>(r0 + 0x3b58) = 0;
    *G<u32>(r0 + 0x3b5c) = 0;
    *G<u32>(r0 + 0x3b60) = 0;
    *G<u32>(r0 + 0x3b64) = 0;
    *G<u32>(r0 + 0x3b68) = 0;
    *G<u32>(r0 + 0x3b6c) = 0;
    *G<u32>(r0 + 0x3b70) = 0;
    *G<u32>(r0 + 0x3b74) = 0;
    *G<u32>(r0 + 0x3b78) = 0;
    t1 = (u32)sub_322234(r0 + 0x3b7c, 0xf);
    t3 = (u32)sub_322234(r0 + 0x3b8c, 0x5a);
    t5 = (u32)sub_276694(r0 + 0x10540, 0xffffffff);
    t6 = (u32)sub_276694(r0 + 0x10548, 0xffffffff);
    *G<u32>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x41) = 0;
    *G<u8>(0xbda9 + r0) = 0;
    *G<u8>(r0 + 0x10612) = 8;
    *G<u8>(r0 + 0x10613) = 0;
    t7 = *G<u32>(0x530640);
    *G<u8>(r0 + 0x38) = *G<u8>(t7 + 0x3f9);
    *G<u8>(0x1080a + r0) = *G<u8>(t7 + 0x3ff);
    *G<u8>(r0 + 0x3a) = 0;
    t10 = (u32)sub_305B98();
    if (t10 == 0xa8654391) { *G<u8>(r0 + 0x3a) = 1; }
    t12 = (u32)sub_305B98();
    if (t12 == 0x9a1da1b) { *G<u8>(r0 + 0x3a) = 1; }
    *G<u8>(0x1080b + r0) = 0;
    *G<u32>(0x1080c + r0) = 0;
    *G<u32>(0x10810 + r0) = 0;
    *G<u32>(0x15444 + r0) = 0;
    *G<u32>((0x15444 + (u32)((s32)0x10810 >> 0xe)) + r0) = 0;
    *G<u32>((0x15444 | (u32)((s32)0x10810 >> 0xd)) + r0) = 0;
    *G<u32>(((0x15444 | (u32)((s32)0x10810 >> 0xd)) + 4) + r0) = 0;
    *G<u16>(r0 + 0x15456) = 0;
    *G<u8>(((0x15444 | (u32)((s32)0x10810 >> 0xd)) + 8) + r0) = 0;
    t13 = (u32)sub_322234(r0 + 0x10814, 0x2618);
    t15 = (u32)sub_322234(r0 + 0x12e2c, 0x2618);
    *G<u8>(*G<u32>(0x530640) + 0x3fc) = 0;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u8>(0xbda8 + r0) = 0xffffffff;
    *G<u8>((0xbda8 | (u32)((s32)0xbda8 >> 0xe)) + r0) = 0;
    *G<u8>((0xbda8 | (u32)((s32)0xbda8 >> 0xc)) + r0) = 0;
    *G<u8>(r0 + 0x42) = 0;
    *G<u8>(r0 + 0x43) = 0;
    t18 = (u32)sub_322234(r0 + 0xec, 0x2c24);
    t20 = (u32)sub_322234(r0 + 0x3be8, 0x81c0);
    *G<u32>(r0 + 0xbdc0) = 0;
    *G<u32>(r0 + 0xbdc4) = 0;
    *G<u32>(r0 + 0xbdc8) = 0;
    *G<u32>(r0 + 0xbdcc) = 0;
    *G<u32>(r0 + 0xbdd0) = 0;
    *G<u32>(r0 + 0xbdd4) = 0;
    *G<u32>(r0 + 0xbdd8) = 0;
    *G<u32>(r0 + 0xbddc) = 0;
    *G<u32>(r0 + 0xbde0) = 0;
    *G<u32>(r0 + 0xbde4) = 0;
    *G<u32>(r0 + 0xbde8) = 0;
    *G<u32>(r0 + 0xbdec) = 0;
    *G<u32>(r0 + 0xbdf0) = 0;
    *G<u32>(r0 + 0xbdf4) = 0;
    *G<u32>(r0 + 0xbdf8) = 0;
    *G<u32>(r0 + 0xbdfc) = 0;
    *G<u16>(r0 + 0x10800) = 0;
    *G<u16>(r0 + 0x10802) = 0;
    *G<u8>(r0 + 0x10804) = 0;
    *G<u8>(r0 + 0x10805) = 0;
    *G<u8>(0x10806 + r0) = 0;
    t23 = (u32)sub_320AB0(*G<u32>(0x540af8));
    *G<u8>(r0 + 0x10616) = t23;
    t24 = (u32)sub_27664C(0, 0, 0, 0);
    t26 = (u32)sub_307C6C(0, 0xe6e37a88, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_307C6C(0, 0x971df8d1, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_307C6C(0, 0x2713402f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_307C6C(0, 0x8f6a296b, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_307C6C(0, 0x4bdfd901, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_2F82F4();
    t37 = xr.r1;
    *G<u16>(r0 + 0x15458) = t36;
    r4 = r0;
    r1 = t37;
    r6 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r7 = 0x540c78;
    r9 = r0 + 0x10800;
    r8 = 1;
    r10 = 0x530640;
    r5 = r0 + 0x15400;
    r11 = 0x4ec440;
    r0 = t36;
    if (t36 != 0) {
        if (r0 < 0x3a) {
            t38 = *G<u32>(r11);
            t40 = *G<u32>(*G<u32>(t38 + 0x2dc));
            if (r0 < t40) { *G<u32>(t38 + 0x2e4) = ((r0 >= t40) ? 0xffffffff : r0); }
            if (r0 < t40) { *G<u8>(t38 + 0x2ec) = r8; }
            t41 = (u32)sub_309A20(t38 + 0x2d8, ((r0 >= t40) ? 0xffffffff : r0));
            *G<u32>(t38 + 0x2e8) = t41;
            t43 = *G<u32>(t41 + 0xc);
            t45 = (u32)sub_307C6C(0, t43, 0, 0, f0, f1);
            *G<u32>(0x53786c) = t43;
            r1 = 0;
            r5 = t43;
            r0 = 0x53786c;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
    t47 = (u32)sub_307C6C(0, 0x91b0619d, 0, 0, f0, f1);
    t49 = (u32)sub_304628(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f);
    t51 = (u32)sub_3045C8(*G<u32>(0x540d30) + 0x10, 0, 2, 0, 0.0f, 0.0f);
    t53 = (u32)sub_3045C8(*G<u32>(0x540d30) + 0x34, 1, 2, 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x107f8) = 0xf1bae400;
    t54 = *G<u32>(r11);
    t56 = (u32)sub_40C0B8(*G<u32>(0x530640) + 0x54);
    t58 = *G<u32>(*G<u32>(t54 + 0x368));
    if (t58 > t56) { *G<u32>(t54 + 0x370) = ((t58 <= t56) ? 0xffffffff : t56); }
    if (t58 > t56) { *G<u8>(t54 + 0x378) = r8; }
    t59 = (u32)sub_309A20(t54 + 0x364, ((t58 <= t56) ? 0xffffffff : t56));
    *G<u32>(t54 + 0x374) = t59;
    t61 = *G<u32>(r11);
    t62 = *G<u8>(t59 + 1);
    t64 = *G<u32>(*G<u32>(t61 + 0x384));
    if (t64 > t62) { *G<u32>(t61 + 0x38c) = t62; }
    if (t64 > t62) { *G<u8>(t61 + 0x394) = r8; }
    t65 = (u32)sub_309A20(t61 + 0x380, ((t64 <= t62) ? 0xffffffff : t62));
    t66 = xr.r1;
    *G<u32>(t61 + 0x390) = t65;
    t67 = *G<u32>(t65 + 0x10);
    if (t67 != 0) { *G<u32>(r4 + 0x107f8) = t67; }
    r0 = t67;
    r1 = t66;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x540d30;
    r7 = r4 + 0x107f8;
    r5 = t65;
    r6 = t61 + 0x380;
    if (t67 == 0) {
        t68 = *G<u32>(0x48f4b4);
        t69 = *G<u32>(r11);
        t70 = *G<u8>(t69 + 0x378);
        if (t70 == 3) { t71 = *G<u32>(t69 + 0x36c); }
        if ((t70 == 3) && (t68 == ((t70 == 3) ? t71 : t70))) { t72 = *G<u32>(t69 + 0x370); }
        t73 = (((t70 == 3) && (t68 == ((t70 == 3) ? t71 : t70))) ? t72 : (t69 + 0x364));
        if ((t70 != 3) || (t68 != ((t70 == 3) ? t71 : t70))) { t74 = (u32)sub_307264(t73, t68); }
        t75 = (u32)sub_309A20(t69 + 0x364, (((t70 != 3) || (t68 != ((t70 == 3) ? t71 : t70))) ? t74 : t73));
        *G<u32>(t69 + 0x374) = t75;
        t77 = *G<u32>(r11);
        t78 = *G<u8>(t75 + 1);
        t80 = *G<u32>(*G<u32>(t77 + 0x384));
        if (t80 > t78) { *G<u32>(t77 + 0x38c) = t78; }
        if (t80 > t78) { *G<u8>(t77 + 0x394) = r8; }
        t81 = (u32)sub_309A20(t77 + 0x380, ((t80 <= t78) ? 0xffffffff : t78));
        t82 = xr.r1;
        *G<u32>(t77 + 0x390) = t81;
        r0 = t81;
        r1 = t82;
        r5 = t81;
        r2 = 0;
        r14 = 0;
        r6 = t77 + 0x380;
    }
    t85 = (u32)sub_27656C(0, 0x4fe35212, *G<u32>(r7));
    t86 = *G<u32>(r5 + 8);
    r0 = t85;
    r2 = t86;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t86 != 0) {
        t87 = *G<u32>(r5 + 4);
        t89 = (u32)sub_2DE8FC(*G<u32>(r10), t87, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t89;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t91 = (u32)sub_3F7D84(*G<u32>(r7), 0, 0, 0, f0, f1);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = (((s32)t91 >= (s32)0) ? 0x20000 : 0);
    *G<u32>(fr + 4) = 0;
    t93 = *G<u32>(r7);
    t95 = (u32)sub_2DEFB4(*G<u32>(r10), t93, 0xffffffff, 0xffffffff, 0.0f, 1.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t95;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t91;
    f17 = 1.0f;
    f16 = 0.0f;
    r11 = 0;
    if ((s32)t91 >= (s32)0) {
        t98 = (u32)sub_2DF97C(*G<u32>(*G<u32>(r0 + 0xc)), r5 & 0xff, 1, 0, f0, f1, 0, 0, f2, f3);
        r0 = t98;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t99 = (u32)sub_3DEF90(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t100 = *G<u8>(r9 + 0xa);
    r0 = t100;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t100 != 0) {
        t101 = *G<u8>(r4 + 0xbdad);
        r6 = r4 + 0xbdad;
        r5 = 0;
        r0 = t101;
        if ((s32)t101 > (s32)0) {
        L_3ded50:
            t102 = (u32)sub_276504(r4, r5);
            t103 = *G<u8>(t102 + 0xc);
            if (t103 != 0) { t104 = (u32)sub_2C5ADC(t102); }
            t105 = *G<u8>(r6);
            cnd_3ded50 = (s32)t105 > (s32)(r5 + 1);
            r1 = t103;
            r0 = t105;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_3ded50) goto L_3ded50;
        }
        t106 = (u32)sub_3E1BD8(r4, 0, 0, 0, f0);
        r0 = t106;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t107 = (u32)sub_3DF69C(r4);
        r0 = t107;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t109 = (u32)sub_2F5CA4(*G<u32>(0x4ec3a8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r11;
    *G<u32>(fr + 4) = r11;
    t111 = (u32)sub_30985C(*G<u32>(0x540a10), 0x29, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(0x105e8 + r4) = t111;
    *G<u32>(fr + 0) = r11;
    *G<u32>(fr + 4) = r11;
    t113 = (u32)sub_304688(*G<u32>(0x540a10), 0x2e, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(0x105ec + r4) = t113;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = r11;
    *G<u32>(fr + 0xc) = r11;
    *G<u32>(fr + 0x10) = r11;
    *G<u32>(fr + 0) = r11;
    t116 = (u32)sub_2F4290(*G<u32>(0x540898), 0, 0x8f6a296b, 0x14238c00, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x105f8) = t116;
    t117 = (u32)sub_318A78(t116, 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t119 = xr.s1;
    t120 = *G<u32>(r4 + 0x105f8);
    t123 = vcallx(t120, 3, 0, *G<u32>(*G<u32>(t120) + 0xc), 0, 0.0f, t119, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t125 = (u32)sub_2EBCD4(0, 0, 0, 0, 0.7853981852531433f);
    t127 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    *G<u32>(r4 + 0x1060c) = *G<u32>(t127 + 0x354);
    *G<u8>(0x10610 + r4) = r8 & ~(*G<u16>(t127) >> 2);
    *G<u32>(r4 + 0x10604) = *G<u32>(t127 + 4);
    t132 = (u32)sub_3E5800(r4, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    t134 = (u32)sub_305C60(*G<u32>(0x540af8), 2, 0, 0, f16, 0.5f, 0, 0, 0.699999988079071f, f16);
    t136 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    if (*G<u8>(t136 + 0x6ec) != 0) { *G<u8>(t136 + 0x6ec) = r11; }
    return sub_3E4C60(r4, 0, 0, 0);
}

// 0x3def90: machine-generated draft
// not decompiled yet: sub_2763C0, sub_2764F8, sub_2B5A28, sub_2D4F58, sub_2DF8D0, sub_2DF90C, sub_2E0778, sub_2F22D0, sub_309A20, sub_30A1DC, sub_321E1C, sub_3E6504, sub_4053F0
GFUNC(0x3def90, u32, sub_3DEF90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t38{}, t39{}, t40{}, t42{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t54{}, t55{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{}, t8{}, t9{};
    u64 t41{};
    float t15{}, t16{}, t17{}, t37{};
    bool cnd_3df12c{}, cnd_3df1ec{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 0x3c) = r0 + 0xbdaf;
    *G<u32>(fr + 0x2c) = r0 + 0xbdb4;
    *G<u8>(r0 + 0xbdaf) = 0;
    *G<u32>(r0 + 0xbdb4) = 0;
    *G<u32>(r0 + 0xbdbc) = 0;
    t2 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x10) = r0 + 0xbdaa;
    *G<u32>(fr + 0x38) = r0 + 0xbdad;
    *G<u32>(fr + 0x34) = 0;
    *G<u8>(r0 + 0xbdad) = t2;
    *G<u8>(r0 + 0xbdaa) = 0xff;
    r2 = r0 + 0xbdad;
    r9 = r0;
    r1 = t2;
    r11 = r0 + 0xbdbc;
    r3 = 0xff;
    r12 = 0;
    r14 = 0;
    r7 = 0;
    r0 = r0 + 0xbdaa;
    if ((s32)t2 > (s32)0) {
        f16 = 0.5f;
        f18 = 0.75f;
        f19 = 1.52587890625e-05f;
    L_3df028:
        *G<u32>((r9 + (r7 << 2)) + 0xbde0) = (r9 + ((((r7 << 5) - r7) + (r7 << 6)) << 3)) + 0xbe00;
        *G<u8>((r9 + r7) + 0x10548) = r7;
        t5 = vcall((r9 + ((((r7 << 5) - r7) + (r7 << 6)) << 3)) + 0xbe00, 2, r7, *G<u32>(*G<u32>((r9 + ((((r7 << 5) - r7) + (r7 << 6)) << 3)) + 0xbe00) + 8), r3);
        t6 = *G<u32>((r9 + ((((r7 << 5) - r7) + (r7 << 6)) << 3)) + 0xbe04);
        t7 = *G<u32>((r9 + ((((r7 << 5) - r7) + (r7 << 6)) << 3)) + 0xc0f0);
        t8 = (u32)sub_2DF90C(t6, 0, 0, 0);
        t9 = *G<u32>(0x4ec440);
        t11 = *G<u32>(*G<u32>(t9 + 0x918));
        if (t11 > 0) { *G<u32>(t9 + 0x920) = 0; }
        if (t11 > 0) { *G<u8>(t9 + 0x928) = ((t11 > 0) ? 1 : t11); }
        t12 = (u32)sub_309A20(t9 + 0x914, ((t11 <= 0) ? 0xffffffff : 0));
        t13 = xr.r1;
        *G<u32>(t9 + 0x924) = t12;
        r1 = t13;
        r2 = 0;
        r0 = t12;
        r5 = (r9 + ((((r7 << 5) - r7) + (r7 << 6)) << 3)) + 0xbe00;
        r3 = 0;
        r14 = 0;
        r8 = t6;
        r10 = t7;
        r4 = 0;
        r6 = t12;
    L_3df0c0:
        t14 = (u32)(s32)*G<s16>((r6 + (r4 << 3)) + 0x42);
        r0 = r6 + (r4 << 3);
        r3 = t14;
        if (r4 != 0) {
            if (r4 != 1) {
                if (r4 == 2) goto L_3df104;
                if (r4 != 3) goto L_3df12c;
                goto L_3df118;
            }
            t15 = *G<float>(r8 + 0x6c);
            f0 = u2f(ftos((t15 * f16)));
            r1 = ftos((t15 * f16));
            r3 = (u32)(s32)(s16)ftos((t15 * f16));
            goto L_3df12c;
        L_3df104:
            t16 = *G<float>(r8 + 0x6c);
            f0 = u2f(ftos(t16));
            r1 = ftos(t16);
            r3 = (u32)(s32)(s16)ftos(t16);
            goto L_3df12c;
        L_3df118:
            t17 = *G<float>(r8 + 0x6c);
            f0 = u2f(ftos((t17 * f18)));
            r1 = ftos((t17 * f18));
            r3 = (u32)(s32)(s16)ftos((t17 * f18));
        }
    L_3df12c:
        t18 = (u32)(s32)*G<s16>(r0 + 0x46);
        t19 = (u32)(s32)*G<s16>(r0 + 0x44);
        *G<u32>(fr + 0) = t19;
        *G<u32>(fr + 4) = t18;
        t20 = (u32)(s32)*G<s16>(r0 + 0x40);
        t21 = (u32)sub_2DF8D0(r8, r4 & 0xff, t20, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_3df12c = (s32)(r4 + 1) < (s32)4;
        r2 = t20;
        r1 = r4 & 0xff;
        r0 = t21;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3df12c) goto L_3df0c0;
        t22 = (u32)sub_2764F8(r5, 0xc, 0xd);
        *G<u8>(r5 + 0x18c) = 0;
        t23 = (u32)(s32)*G<s16>(r10 + 0x5c);
        r2 = 0xd;
        r1 = 0xc;
        r0 = t23;
        r14 = 0;
        if ((s32)t23 > (s32)0) {
            *G<u8>(r5 + 0x1d7) = 1;
            *G<u8>(r5 + 0x1da) = 0xe;
            *G<u8>(r5 + 0x18f) = 6;
            t24 = *G<u32>(fr + 0x2c);
            t25 = (u32)(s32)*G<s16>(r10 + 0x94);
            t26 = *G<u32>(t24);
            *G<u32>(*G<u32>(fr + 0x2c)) = t25 + t26;
            t29 = *G<u8>(*G<u32>(fr + 0x10));
            t30 = *G<u32>(fr + 0x34);
            *G<u32>(fr + 0x34) = t30 + 1;
            if (t29 == 0xff) { t31 = *G<u32>(fr + 0x10); }
            if (t29 == 0xff) { *G<u8>(((t29 == 0xff) ? t31 : (t30 + 1))) = r7; }
            r0 = ((t29 == 0xff) ? t31 : (t30 + 1));
            r2 = 0xe;
            r1 = t29;
        } else {
            *G<u8>(r5 + 0x1d7) = 0xe;
            *G<u8>(r5 + 0x18f) = 6;
            *G<u8>(r5 + 0x1da) = 0xe;
            t32 = (u32)sub_2B5A28(r5, 1);
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t33 = (u32)sub_2763C0(r5, 0);
        t34 = (u32)sub_2E0778(r5, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = subf_318BA4(*G<u32>(*G<u32>(r5 + 4) + 0x10), 0, 0, 0, 0.0f);
        t38 = (u32)sub_30A1DC();
        t39 = *G<u32>(t38);
        t40 = *G<u32>(t38 + 4);
        t41 = (u64)t39 * (u64)0x6c078965;
        t42 = (((t39 * 0x5d588b65) + ((t40 * 0x6c078965) + (u32)(t41 >> 32))) + 0) + (((0x269ec3 + (u32)t41) < 0x269ec3) ? 1 : 0);
        *G<u32>(t38) = 0x269ec3 + (u32)t41;
        *G<u32>(t38 + 4) = t42;
        t45 = (u32)sub_2D4F58(*G<u32>(*G<u32>(r5 + 4) + 0x10), 0, t42, t40, ((float)(t42 >> 0x10) * f19) * t37);
        t46 = *G<u32>(r11);
        t47 = (u32)(s32)*G<s8>(r10 + 0xc);
        *G<u32>(r11) = t46 + t47;
        t49 = *G<u8>(*G<u32>(fr + 0x38));
        cnd_3df1ec = (s32)t49 > (s32)(r7 + 1);
        r1 = t47;
        r0 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = t37;
        r4 = (u32)t41;
        r6 = (u32)(t41 >> 32);
        r7 = r7 + 1;
        if (cnd_3df1ec) goto L_3df028;
    }
    t50 = *G<u32>(fr + 0x34);
    *G<u8>(*G<u32>(fr + 0x3c)) = t50 & 0xff;
    r0 = (((t50 & 0xff) == 0) ? 0 : *G<u32>(*G<u32>(fr + 0x2c)));
    r1 = t50 & 0xff;
    if ((t50 & 0xff) != 0) {
        t54 = (u32)sub_321E1C(r0, r1);
        t55 = xr.r1;
        r0 = ((t55 != 0) ? (t54 + 1) : t54);
        r1 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(*G<u32>(fr + 0x2c)) = r0;
    t58 = *G<u8>(*G<u32>(fr + 0x38));
    t59 = *G<u32>(r11);
    r1 = t58;
    r0 = ((t58 == 0) ? 0 : t59);
    if (t58 != 0) {
        t60 = (u32)sub_321E1C(r0, r1);
        t61 = xr.r1;
        r0 = ((t61 != 0) ? (t60 + 1) : t60);
        r1 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r11) = r0;
    t62 = (u32)sub_3E6504(r9);
    return sub_4053F0(*G<u32>(0x530640) + 0xb28);
}

// 0x3df334: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_119B60, sub_2BCEA4, sub_2E9EA8, sub_2EBCD4, sub_2F4328, sub_2F5A7C, sub_2F5B28, sub_309A20, sub_31C77C, sub_3E4B00, sub_3E9A68, sub_3E9AA4
GFUNC(0x3df334, u32, sub_3DF334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t2{}, t20{}, t22{}, t24{}, t28{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t41{}, t43{}, t45{}, t46{}, t47{}, t49{}, t50{}, t52{}, t54{}, t55{}, t6{}, t9{};
    float t30{}, t31{};
    t1 = (u32)sub_3E4B00(r0, 0, r2, r3);
    t2 = (u32)sub_2BCEA4(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    t4 = (u32)sub_2EBCD4(0, 0, 0, 0, 0.7853981852531433f);
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t9 = (u32)sub_119B60(t6, 0, 0, 0, *G<float>(r0 + 0x1060c), 1.0f);
    t10 = (u32)(s32)*G<s8>(0x10610 + r0);
    t11 = *G<u16>(t6);
    t12 = ((t10 != 0) ? (((t10 == 0) ? (t11 | 4) : t11) & 0xfffffffb) : ((t10 == 0) ? (t11 | 4) : t11));
    *G<u16>(t6) = t12;
    *G<u32>(t6 + 4) = *G<u32>(r0 + 0x10604);
    *G<u16>(t6) = (u32)(u16)t12 | 1;
    t15 = (u32)sub_31C77C(*G<u32>(0x540ce8), 1);
    *G<u32>(t15 + 4) = *G<u32>(r0 + 0x10608);
    *G<u16>(t15) = *G<u16>(t15) | 1;
    t20 = (u32)sub_2F5B28(*G<u32>(0x4ec3a8), 0, 0, 0, 0.0f, 1.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_2F5A7C(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2E9EA8(*G<u32>(0x540b78));
    t28 = vcall(*G<u32>(0x105f8 + r0), 3, 0);
    t31 = xr.s1;
    t30 = xr.s0;
    t32 = (u32)sub_2F4328(*G<u32>(0x540a10), 0x29, 1, 0, t30, t31);
    t33 = (u32)sub_3E9A68(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x91b0619d, 0, 0);
    t37 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x4bdfd901, 0, 0);
    t39 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x8f6a296b, 0, 0);
    t41 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x2713402f, 0, 0);
    t43 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x971df8d1, 0, 0);
    t45 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0xe6e37a88, 0, 0);
    t46 = *G<u16>(0x15458 + r0);
    r5 = r0;
    r1 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r8 = 0x540ce8;
    r4 = r0 + 0x10400;
    r6 = 0x540c78;
    r0 = 0x15458;
    if (t46 != 0) {
        if (r1 < 0x3a) {
            t47 = *G<u32>(0x4ec440);
            t49 = *G<u32>(*G<u32>(t47 + 0x2dc));
            if (r1 < t49) { *G<u32>(t47 + 0x2e4) = r1; }
            if (r1 < t49) { *G<u8>(t47 + 0x2ec) = ((r1 < t49) ? 1 : t49); }
            t50 = (u32)sub_309A20(t47 + 0x2d8, ((r1 >= t49) ? 0xffffffff : r1));
            *G<u32>(t47 + 0x2e8) = t50;
            t52 = *G<u32>(t50 + 0xc);
            t54 = (u32)sub_10D9F8(*G<u32>(r6), t52, 0, r3);
            *G<u32>(0x53786c) = r7;
            r0 = 0x53786c;
            r4 = t47 + 0x2d8;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
    t55 = (u32)sub_3E9AA4(r5);
    *G<u32>(0x4e6768) = r7;
    return 0x4e6768;
}

// 0x3df4e8: machine-generated draft
GFUNC(0x3df4e8, u32, sub_3DF4E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3df53c: machine-generated draft
// not decompiled yet: sub_23D188, sub_2B5F7C, sub_2C8500, sub_2C8694, sub_2FB328, sub_2FB70C, sub_30985C
GFUNC(0x3df53c, u32, sub_3DF53C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{};
    u32 fl_3df578a{}, fl_3df578b{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        if (r0 == 1) goto L_3df674;
    } else {
        t2 = *G<u32>(r4 + 0x3b18);
        r5 = r4 + 0x3b18;
        r0 = ((t2 == 0) ? 1 : t2);
        if (t2 == 0) goto L_3df674;
        t3 = (u32)sub_2C8694(r4, 1);
        fl_3df578a = t3;
        fl_3df578b = 0;
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
        if (t3 == 0) {
            t4 = *G<u8>(r4 + 0x43);
            *G<float>(r4 + 0x18) = 0.4000000059604645f + (float)t4 * 0.10000000149011612f;
            t5 = (u32)sub_2B5F7C(r4, 1, 2, 0, 0.4000000059604645f + (float)t4 * 0.10000000149011612f, (float)t4, 0, 0, 0.10000000149011612f);
            r0 = t5;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u16>(0x10800 + r4) = 0x48;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t7 = (u32)sub_2C8500(r4, 0x1830, *G<u32>(r5), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t11 = (u32)sub_2FB328(0, *G<u32>(r5));
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t13 = (u32)sub_30985C(*G<u32>(0x540a10), 0x32, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t15 = (u32)sub_2FB70C();
        t16 = (u32)sub_23D188(t13, t15, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = *G<u8>(*G<u32>(0x4e676c) + 0xb3);
        *G<float>(r4 + 0x14) = u2f(ftos((((float)(t18 + (t18 << 2)) * 0.5f) * 0.3333333432674408f)));
        *G<u32>(r4 + 0xc) = 1;
        r0 = t18 + (t18 << 2);
        r1 = 1;
        r6 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos((((float)(t18 + (t18 << 2)) * 0.5f) * 0.3333333432674408f)));
        f1 = 0.5f;
        f2 = 0.3333333432674408f;
        r7 = 0x530640;
        r5 = t13;
    }
    r0 = 0;
L_3df674:
    return r0;
}

// 0x3df69c: machine-generated draft
// not decompiled yet: sub_1698EC, sub_169F94, sub_16A724, sub_1B750C, sub_2760D0, sub_276380, sub_2763A0, sub_2763C0, sub_2764F8, sub_27678C, sub_2D4F58, sub_2DA520, sub_2E0778, sub_2E62A8, sub_2E6334, sub_2F1B9C, sub_2FB280, sub_309A20, sub_30A1DC, sub_321E1C, sub_3FE110
GFUNC(0x3df69c, u32, sub_3DF69C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t101{}, t102{}, t104{}, t107{}, t108{}, t11{}, t111{}, t112{}, t113{}, t13{}, t14{}, t16{}, t17{}, t19{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t5{}, t50{}, t51{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t64{}, t65{}, t66{}, t68{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t67{};
    float t63{};
    bool cnd_3df6b4{}, cnd_3df8ac{}, cnd_3df974{}, cnd_3dfbec{}, cnd_3dfd04{}, cnd_3dfd10{}, cnd_3dfd1c{};
    const Frame fr(120);   // 120 bytes of locals
    r4 = r0;
    r3 = 0;
    r0 = 0;
L_3df6b4:
    t1 = r4 + (((((r0 + 1) << 5) - (r0 + 1)) + ((r0 + 1) << 6)) << 3);
    *G<u8>((r4 + ((((r0 << 5) - r0) + (r0 << 6)) << 3)) + 0xf076) = r0;
    *G<u8>(t1 + 0xf076) = r0 + 1;
    cnd_3df6b4 = (s32)(r3 + 2) < (s32)8;
    r2 = r0;
    r1 = r0 + 1;
    r12 = t1 + 0xf000;
    r5 = ((r0 + 1) << 5) - (r0 + 1);
    r3 = r3 + 2;
    r0 = r0 + 2;
    if (cnd_3df6b4) goto L_3df6b4;
    t3 = (u32)sub_1698EC(*G<u32>(0x530640) + 0x54);
    *G<u32>(fr + 0x38) = r4 + 0xbdae;
    *G<u32>(fr + 0x34) = r4 + 0xbdb8;
    *G<u32>(fr + 0x30) = r4 + 0xbdb0;
    *G<u8>(r4 + 0xbdae) = 0;
    *G<u32>(r4 + 0xbdb0) = 0;
    *G<u32>(r4 + 0xbdb8) = 0;
    t5 = *G<u8>(*G<u32>(0x530640) + 0x3f6);
    *G<u32>(fr + 0x1c) = r4 + 0xbdac;
    *G<u32>(fr + 0x3c) = r4 + 0x10800;
    *G<u8>(r4 + 0xbdac) = t5;
    t6 = *G<u8>(r4 + 0x1080a);
    r5 = 0x530640;
    r0 = t5;
    r1 = 1;
    r2 = t6;
    r3 = r4 + 0xbdb0;
    r14 = 0;
    if (t6 == 0) {
        if (r0 != 0) goto L_3df77c;
    }
    t7 = *G<u32>(fr + 0x1c);
    *G<u8>(t7) = r1;
    r0 = t7;
L_3df77c:
    t9 = *G<u8>(*G<u32>(fr + 0x1c));
    r0 = t9;
    r6 = 0;
    r8 = 0;
    f17 = (((s32)t9 > (s32)0) ? 1.52587890625e-05f : f17);
    if ((s32)t9 > (s32)0) {
    L_3df798:
        t11 = (u32)sub_16A724(*G<u32>(0x530640) + 0x54, r8);
        t13 = *G<u8>(*G<u32>(fr + 0x3c) + 0xa);
        t14 = *G<u32>(0x4ec440);
        t16 = *G<u32>(*G<u32>(t14 + 0x950));
        if (t16 > ((t13 != 0) ? 1 : t11)) { *G<u32>(t14 + 0x958) = ((t13 != 0) ? 1 : t11); }
        if (t16 > ((t13 != 0) ? 1 : t11)) { *G<u8>(t14 + 0x960) = ((t16 > ((t13 != 0) ? 1 : t11)) ? 1 : t16); }
        t17 = (u32)sub_309A20(t14 + 0x94c, ((t16 <= ((t13 != 0) ? 1 : t11)) ? 0xffffffff : ((t13 != 0) ? 1 : t11)));
        *G<u32>(t14 + 0x95c) = t17;
        *G<u32>(fr + 0x40) = t17;
        t19 = *G<u32>(0x4ec440);
        t20 = *G<u8>(t17 + 0x4c);
        t22 = *G<u32>(*G<u32>(t19 + 0x918));
        if (t22 > t20) { *G<u32>(t19 + 0x920) = t20; }
        if (t22 > t20) { *G<u8>(t19 + 0x928) = ((t22 > t20) ? 1 : t22); }
        t23 = (u32)sub_309A20(t19 + 0x914, ((t22 <= t20) ? 0xffffffff : t20));
        *G<u32>(t19 + 0x924) = t23;
        t25 = *G<u8>(t23 + 0x6e);
        r0 = t23;
        r1 = ((t25 > 8) ? 8 : t25);
        r9 = (r4 + ((((r8 << 5) - r8) + (r8 << 6)) << 3)) + 0xed80;
        r14 = 0;
        r10 = ((t13 != 0) ? 1 : t11);
        r7 = r6 + ((t25 > 8) ? 8 : t25);
        r5 = t19 + 0x914;
        r2 = 0;
        r11 = t23;
        if ((r6 + ((t25 > 8) ? 8 : t25)) > 0x1a) {
            t26 = *G<u32>(fr + 0x1c);
            *G<u8>(t26) = r8;
            r0 = t26;
        } else {
            if (r1 != 0) {
                r0 = r1 & 1;
                r2 = 0;
                if ((r1 & 1) == 1) {
                    *G<u8>((r6 + r4) + 0x10560) = r8;
                    r3 = (r6 + r4) + 0x10560;
                    r2 = 1;
                }
                r3 = (((s32)r0 < (s32)r1) ? (u32)(s32)(s8)r8 : r3);
                if ((s32)r0 < (s32)r1) {
                L_3df8ac:
                    *G<u8>(((r6 + r2) + r4) + 0x10560) = r3;
                    *G<u8>(((r6 + (r2 + 1)) + r4) + 0x10560) = r3;
                    cnd_3df8ac = (s32)(r0 + 2) < (s32)r1;
                    r12 = ((r6 + r2) + r4) + 0x10560;
                    r5 = ((r6 + (r2 + 1)) + r4) + 0x10560;
                    r0 = r0 + 2;
                    r2 = r2 + 2;
                    if (cnd_3df8ac) goto L_3df8ac;
                }
            }
            t27 = (u32)sub_27678C(r9, r10, 1);
            t28 = *G<u32>(r9 + 0x2f0);
            t30 = (u32)sub_169F94(*G<u32>(0x530640) + 0x54, r8);
            *G<u16>(t28 + 4) = t30;
            r0 = t30;
            r6 = (r7 + 1) & 0xff;
            r2 = 0;
            r1 = r8;
            r3 = 0;
            r14 = 0;
            r5 = 0;
            if ((s32)r8 <= (s32)0) goto L_3df980;
        L_3df928:
            t31 = (u32)sub_1B750C((r4 + ((((r5 << 5) - r5) + (r5 << 6)) << 3)) + 0xed80);
            t32 = *G<u32>(0xf070 + (r4 + ((((r5 << 5) - r5) + (r5 << 6)) << 3)));
            t33 = *G<u16>(t32 + 6);
            r0 = t32;
            r7 = r4 + ((((r5 << 5) - r5) + (r5 << 6)) << 3);
            r14 = 0;
            r1 = t33;
            if (t31 == r10) {
                if (r1 == 0) goto L_3dfc28;
                t34 = *G<u32>(r9 + 0x2f0);
                if (r1 != 1) { t35 = *G<u16>(t34 + 6); }
                t36 = ((r1 != 1) ? (((r1 != 1) ? t35 : ((r1 == 1) ? 2 : r1)) + 1) : ((r1 != 1) ? t35 : ((r1 == 1) ? 2 : r1)));
                *G<u16>(t34 + 6) = t36;
                r0 = t34;
                r1 = t36;
            }
        L_3df974:
            cnd_3df974 = (s32)(r5 + 1) < (s32)r8;
            r5 = r5 + 1;
            if (cnd_3df974) goto L_3df928;
        L_3df980:
            *G<u32>((r4 + (r8 << 2)) + 0xbdc0) = r9;
            *G<u8>((r4 + r8) + 0x10540) = r8;
            *G<u8>(r9 + 0x2f5) = r8;
            t37 = *G<u32>(r9 + 4);
            t38 = *G<u32>(r9 + 0x2f0);
            t39 = (u32)sub_2E6334(t37, 0, 0, r3);
            t40 = *G<u32>(fr + 0x40);
            t41 = *G<u32>(fr + 0x40);
            t42 = *G<u8>(t40 + 0x4d);
            t43 = *G<u8>(t40 + 0x4e);
            t44 = *G<u8>(t41 + 0x4f);
            r0 = t43;
            r1 = t44;
            r5 = t37;
            r10 = t38;
            r2 = t42;
            r3 = (t42 + t43) + t44;
            r14 = 0;
            if (((t42 + t43) + t44) != 0) {
                *G<u8>(fr + 0x14) = r2;
                *G<u8>(fr + 0x15) = r0;
                *G<u8>(fr + 0x16) = r1;
                *G<u8>(fr + 0x17) = 0xff;
                t46 = (u32)sub_2F1B9C(*G<u32>(r5 + 0x10), 0, fr + 0x14, 0xffffffff);
                r0 = t46;
                r3 = 0xffffffff;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 0x24) = *G<u32>(0x5b8c38);
            *G<u32>(fr + 0x28) = *G<u32>(0x5b8c3c);
            *G<u32>(fr + 0x2c) = *G<u32>(0x5b8c40);
            t50 = (u32)sub_3FE110(r5, fr + 0x24);
            t51 = (u32)(s32)*G<s16>(r11 + 0x60);
            *G<float>(fr + 0x24) = *G<float>(fr + 0x24) + (float)(s32)t51;
            t53 = (u32)(s32)*G<s16>(r11 + 0x62);
            *G<float>(fr + 0x28) = *G<float>(fr + 0x28) + (float)(s32)t53;
            t55 = (u32)(s32)*G<s16>(r11 + 0x64);
            *G<float>(fr + 0x2c) = *G<float>(fr + 0x2c) + (float)(s32)t55;
            t57 = (u32)sub_2E62A8(r5, fr + 0x24);
            t58 = (u32)sub_2763C0(r9, 0);
            *G<u8>(r9 + 0x1d7) = 0x41;
            *G<u8>(r9 + 0x1da) = 0;
            *G<u8>(r9 + 0x18f) = 6;
            t59 = (u32)sub_2764F8(r9, 0x49, 0x4a);
            t60 = (u32)sub_2E0778(r9, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(r9 + 0x18c) = 1;
            t63 = subf_318BA4(*G<u32>(*G<u32>(r9 + 4) + 0x10), 0, 0, 0, 0.0f);
            t64 = (u32)sub_30A1DC();
            t65 = *G<u32>(t64);
            t66 = *G<u32>(t64 + 4);
            t67 = (u64)t65 * (u64)0x6c078965;
            t68 = (((t65 * 0x5d588b65) + ((t66 * 0x6c078965) + (u32)(t67 >> 32))) + 0) + ((((u32)t67 + 0x269ec3) < (u32)t67) ? 1 : 0);
            *G<u32>(t64 + 4) = t68;
            *G<u32>(t64) = (u32)t67 + 0x269ec3;
            r0 = t68 >> 0x10;
            r1 = t68;
            r2 = (u32)t67 + 0x269ec3;
            r14 = 0;
            f0 = ((float)(t68 >> 0x10) * f17) * t63;
            r3 = t66;
            r12 = 0x5d588b65;
            f16 = t63;
            r11 = 0x269ec3;
            r5 = (u32)t67;
            r7 = (u32)(t67 >> 32);
            goto L_3dfb48;
        L_3dfb48:
            t71 = (u32)sub_2D4F58(*G<u32>(*G<u32>(r9 + 4) + 0x10), 0, r2, r3, f0);
            t72 = (u32)sub_2FB280(r10);
            r0 = t72;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t72 != 0) {
                t73 = *G<u32>(fr + 0x38);
                t74 = *G<u32>(fr + 0x38);
                *G<u8>(t74) = *G<u8>(t73) + 1;
                t76 = *G<u32>(fr + 0x30);
                t77 = (u32)(s32)*G<s16>(r10 + 0x94);
                t78 = *G<u32>(t76);
                t79 = *G<u32>(fr + 0x30);
                *G<u32>(t79) = t77 + t78;
                r0 = t79;
                r1 = t77 + t78;
            }
            t80 = *G<u32>(fr + 0x34);
            t81 = (u32)(s32)*G<s8>(r10 + 0xc);
            t82 = *G<u32>(t80);
            *G<u32>(*G<u32>(fr + 0x34)) = t81 + t82;
            t85 = *G<u8>(*G<u32>(0x530640) + 0x3f9);
            if (t85 != 0) { t86 = *G<u16>(r10); }
            r0 = ((t85 != 0) ? 0 : t85);
            r1 = t81 + t82;
            r9 = 0x530640;
            r2 = ((t85 != 0) ? t86 : r2);
            if (t85 == 0) goto L_3dfd1c;
        L_3dfbcc:
            t87 = *G<u8>((r4 + r0) + 0x3b7c);
            r1 = t87;
            if (t87 == 0) goto L_3dfc40;
            if (r1 != r2) {
                cnd_3dfbec = (s32)(r0 + 1) < (s32)0xf;
                r0 = r0 + 1;
                if (cnd_3dfbec) goto L_3dfbcc;
            }
        L_3dfbf8:
            r5 = 0;
            r11 = 1;
            r7 = (r4 + ((r0 + (r0 << 1)) << 1)) + 0x3b00;
            r0 = r4 + ((r0 + (r0 << 1)) << 1);
        L_3dfc0c:
            t88 = (u32)sub_2763A0(r10, r5);
            r1 = r5;
            r0 = t88;
            r14 = 0;
            if ((t88 & 0xff) != 0) goto L_3dfd10;
            goto L_3dfc54;
        L_3dfc28:
            *G<u16>(r0 + 6) = 1;
            t89 = *G<u32>(r9 + 0x2f0);
            *G<u16>(t89 + 6) = 2;
            r1 = 1;
            r0 = t89;
            r2 = 2;
            goto L_3df974;
        L_3dfc40:
            *G<u8>((r4 + r0) + 0x3b7c) = r2;
            r1 = (r4 + r0) + 0x3b7c;
            goto L_3dfbf8;
        L_3dfc54:
            t90 = (u32)sub_276380(r10, r5);
            *G<u32>(fr + 0xc) = t90;
            t92 = (u32)sub_2DA520(*G<u32>(r9) + 0x4a0, fr + 0xc, 1, 0);
            t93 = xr.r1;
            t94 = *G<u32>(fr + 0xc);
            r1 = t93;
            r0 = t94;
            r14 = 0;
            r3 = 0;
            r2 = 0;
            if (t94 != 0) {
                t95 = *G<u16>(r7 + 0x8c);
                if (t95 == 0) { *G<u16>(r7 + 0x8c) = r0; }
                r1 = t95;
                if (t95 != 0) {
                    t96 = *G<u16>(r7 + 0x8e);
                    if (t96 == 0) { *G<u16>(r7 + 0x8e) = r0; }
                    r1 = t96;
                    if (t96 != 0) {
                        t97 = *G<u16>(r7 + 0x90);
                        if (t97 == 0) { *G<u16>(r7 + 0x90) = r0; }
                        r1 = t97;
                    }
                }
                r1 = 0;
            L_3dfcb8:
                t98 = *G<u16>((r4 + (r1 << 1)) + 0x3b1c);
                r2 = (r4 + (r1 << 1)) + 0x3b00;
                r3 = t98;
                if (t98 != 0) {
                    if (r3 != r0) goto L_3dfd04;
                    t99 = *G<u16>((r4 + (r1 << 1)) + 0x3b4c);
                    if (t99 < 0x63) { *G<u16>(r2 + 0x4c) = ((t99 < 0x63) ? (t99 + 1) : t99); }
                    r1 = ((t99 < 0x63) ? (t99 + 1) : t99);
                    goto L_3dfd10;
                }
                *G<u16>((r4 + (r1 << 1)) + 0x3b1c) = r0;
                *G<u16>(r2 + 0x4c) = r11;
                r1 = (r4 + (r1 << 1)) + 0x3b00;
                goto L_3dfd10;
            L_3dfd04:
                cnd_3dfd04 = (s32)(r1 + 1) < (s32)8;
                r1 = r1 + 1;
                if (cnd_3dfd04) goto L_3dfcb8;
            }
        L_3dfd10:
            cnd_3dfd10 = (s32)(r5 + 1) < (s32)9;
            r5 = r5 + 1;
            if (cnd_3dfd10) goto L_3dfc0c;
        L_3dfd1c:
            t101 = *G<u8>(*G<u32>(fr + 0x1c));
            cnd_3dfd1c = (s32)(r8 + 1) < (s32)t101;
            r0 = t101;
            r8 = r8 + 1;
            if (cnd_3dfd1c) goto L_3df798;
        }
    }
    t102 = (u32)sub_2760D0(r4, 0, 0, r3);
    t104 = *G<u8>(*G<u32>(fr + 0x1c));
    r0 = ((t104 == 0) ? 0 : *G<u32>(*G<u32>(fr + 0x30)));
    r1 = t104;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t104;
    if (t104 != 0) {
        t107 = (u32)sub_321E1C(r0, r1);
        t108 = xr.r1;
        r0 = ((t108 != 0) ? (t107 + 1) : t107);
        r1 = t108;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(*G<u32>(fr + 0x30)) = r0;
    t111 = *G<u32>(*G<u32>(fr + 0x34));
    r1 = r4;
    r0 = ((r4 == 0) ? 0 : t111);
    if (r4 != 0) {
        t112 = (u32)sub_321E1C(r0, r1);
        t113 = xr.r1;
        r0 = ((t113 != 0) ? (t112 + 1) : t112);
        r1 = t113;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(*G<u32>(fr + 0x34)) = r0;
    return r0;
}

// 0x3dfd9c: machine-generated draft
// not decompiled yet: sub_2BD770, sub_2BDDFC, sub_2C8500, sub_3E8D14
GFUNC(0x3dfd9c, u32, sub_3DFD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    u64 t10{}, t4{}, t5{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        r5 = ((r0 == 1) ? 0xae4c415d : r5);
        if (r0 != 1) goto L_3dff34;
    } else {
        *G<u32>(r4 + 0xc) = r6;
        *G<u32>(r4 + 0x10) = r6;
        t2 = (u32)sub_2BDDFC(r4, 0, 0, r3);
        *G<u32>(r4 + 8) = 1;
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3dff34;
    }
L_3dfde8:
    t3 = *G<u32>(r4 + 0xc);
    t4 = (((u64)t3 << 32) | r6) + (u64)((s64)(s32)r5 * (s32)t3);
    t5 = (((u64)t3 << 32) | r6) + (u64)((s64)(s32)r5 * (s32)t3);
    t6 = (t3 + ((((u32)((s32)(u32)(t5 >> 32) >> 6) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) * 0xffffffd1) << 1)) & 0xff;
    t7 = (u32)sub_3E8D14(r4, ((u32)((s32)(u32)(t4 >> 32) >> 6) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) & 0xff, t6, (u32)(t5 >> 32), f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r7 = 0xffffffd1;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) {
        t8 = *G<u8>(r4 + 0x41);
        r0 = t8;
        if (t8 != 0) {
            *G<u32>(r4 + 8) = r6;
            *G<u32>(r4 + 4) = 6;
            *G<u32>(r4 + 0xc) = r6;
            r0 = 6;
            r4 = r4 + 4;
        } else {
            t9 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t9 + 1;
            *G<u32>(r4 + 0x10) = r6;
            t10 = (((u64)(t9 + 1) << 32) | r6) + (u64)((s64)(s32)r5 * (s32)(t9 + 1));
            r0 = (u32)((s32)(u32)(t10 >> 32) >> 6) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f);
            r2 = r4 + 0xc;
            r1 = (u32)((s32)(u32)(t10 >> 32) >> 6);
            if (((u32)((s32)(u32)(t10 >> 32) >> 6) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) < 2) goto L_3dfde8;
            t11 = (u32)sub_2BD770(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2);
            t12 = *G<u8>(0x1080a + r4);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 != 0) {
                t13 = *G<u8>(r4 + 0x1080b);
                r5 = r4 + 0x1080b;
                r0 = t13;
                if (t13 >= 0x10) {
                    t14 = (u32)sub_2BDDFC(r4, 1, 0, r3);
                    *G<u8>(r5) = 0x11;
                    *G<u32>(fr + 0) = r6;
                    *G<u32>(fr + 4) = r6;
                    t15 = (u32)sub_2C8500(r4, 0x1813, 0x10, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t17 = *G<u32>(0x1080c + r4);
                    t18 = *G<u32>(0x10810 + r4);
                    *G<u8>(r4 + 0x41) = ((t18 > t17) ? 4 : ((t18 <= t17) ? 3 : t17));
                    *G<u16>(r4 + 0x3b1c) = r6;
                    *G<u16>(r4 + 0x3b4c) = r6;
                    *G<u32>(r4 + 4) = 6;
                    *G<u32>(r4 + 8) = r6;
                    *G<u32>(r4 + 0xc) = r6;
                    r1 = r4 + 4;
                    r0 = 6;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_3dff34;
                }
            }
            *G<u32>(r4 + 8) = r6;
            *G<u32>(r4 + 4) = 2;
            *G<u32>(r4 + 0xc) = r6;
            r0 = 2;
            r4 = r4 + 4;
        }
    }
L_3dff34:
    return 0;
}

// 0x3dff54: machine-generated draft
// not decompiled yet: sub_1E1024, sub_275FE4, sub_27607C, sub_2AF3DC, sub_2C8500, sub_2E0A5C, sub_30A1DC, sub_31CE30, sub_320C24, sub_3E5750
GFUNC(0x3dff54, u32, sub_3DFF54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t9{};
    u64 t30{}, t32{}, t45{}, t47{};
    bool cnd_3e0070{};
    u32 fl_3e0080a{}, fl_3e0080b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r7 = r0 + 0xbdac;
    r9 = 6;
    f0 = 1.2999999523162842f;
    r11 = 0x27;
    r6 = 0;
    r5 = r0 + 0x1d;
    r10 = r0 + 0x10800;
    r8 = r0 + 0x2d;
    r0 = t1;
    switch (t1) {
        case 0: goto L_3dffb0;
        case 1: goto L_3e01dc;
        case 2: goto L_3e025c;
        case 3: goto L_3e036c;
        case 4: goto L_3e03f0;
        case 5: goto L_3e0448;
        case 6: goto L_3e0474;
    }
    goto L_3e0490;
L_3dffb0:
    *G<u8>(r4 + 0x1c) = 0;
    *G<u32>(r4 + 8) = 1;
    *G<u32>(r4 + 0xc) = 0;
    *G<u8>(r4 - 0xfffefa6b) = 1;
    t2 = (u32)sub_3E5750(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t3 = (u32)sub_31CE30(r5);
    t4 = (u32)sub_31CE30(r8);
    *G<u8>(r4 + 0x42) = 0;
    t5 = *G<u8>(r7);
    r1 = 0;
    r9 = (((s32)t5 > (s32)0) ? (r4 + 0x1c) : 0);
    r2 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    r6 = 8;
    r5 = 0;
    r11 = (((s32)t5 > (s32)0) ? 0x4e6768 : r11);
    if ((s32)t5 > (s32)0) {
    L_3e0010:
        t7 = (u32)sub_2E0A5C(*G<u32>(r11), 0, r5);
        t8 = (u32)sub_1E1024(t7);
        t9 = (u32)sub_2AF3DC(r4, r5);
        t10 = *G<u16>(t9 + 4);
        r0 = t9;
        r2 = 0;
        r1 = t10;
        r3 = 0;
        r14 = 0;
        if (t10 == r6) {
            t11 = *G<u8>(r4 + 0x42);
            t12 = *G<u8>(t11 + r9);
            *G<u8>(t11 + r9) = t12 + 1;
            r0 = t11 + r9;
            r1 = t12 + 1;
        } else {
            *G<u8>(*G<u8>(r4 + 0x42) + r8) = r5;
            t14 = *G<u8>(r4 + 0x42);
            t15 = *G<u16>(r0 + 4);
            *G<u8>(r4 + 0x42) = t14 + 1;
            r1 = t14;
            r6 = t15;
            r0 = t14 + 1;
        }
        t16 = *G<u8>(r7);
        cnd_3e0070 = (s32)t16 > (s32)(r5 + 1);
        r0 = t16;
        r5 = r5 + 1;
        if (cnd_3e0070) goto L_3e0010;
    }
    t17 = *G<u8>(r4 + 0x42);
    *G<u8>(r4 + 0x43) = t17;
    *G<u8>(r4 + 0x42) = 0;
    t18 = *G<u8>(r4 + 0x10612);
    fl_3e0080a = t18;
    fl_3e0080b = 0x14;
    r1 = t17;
    r2 = 0x10612;
    r0 = t18;
    if (t18 != 0x14) {
        if ((s32)fl_3e0080a <= (s32)fl_3e0080b) goto L_3e00c4;
        if ((r0 == 0x15) || (r0 == 0x16)) goto L_3e00c4;
        if (r0 != 0x1a) goto L_3e00c4;
    }
    t19 = (u32)sub_27607C(r4, 0);
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r14 = 0;
L_3e00c4:
    t20 = *G<u32>(0x530640);
    t21 = *G<u8>(t20 + 0x3f8);
    r7 = 0x530640;
    r0 = t20;
    r1 = t21;
    if (t21 == 0) goto L_3e0490;
    t22 = *G<u8>(r10 + 0xa);
    r1 = t22;
    if (t22 != 0) goto L_3e0490;
    t23 = *G<u8>(r0 + 0x3f7);
    t24 = *G<u32>(0x4e676c);
    t25 = *G<u8>(t24 + 0x12c);
    t26 = *G<u8>((t23 + t24) + 0x12d);
    t27 = (u32)sub_30A1DC();
    t28 = *G<u32>(t27);
    t29 = *G<u32>(t27 + 4);
    t30 = (u64)t28 * (u64)0x6c078965;
    t31 = (((t28 * 0x5d588b65) + ((t29 * 0x6c078965) + (u32)(t30 >> 32))) + 0) + ((((u32)t30 + 0x269ec3) < (u32)t30) ? 1 : 0);
    *G<u32>(t27 + 4) = t31;
    *G<u32>(t27) = (u32)t30 + 0x269ec3;
    t32 = (u64)t31 * (u64)t25;
    r8 = 0x4e676c;
    r1 = (u32)t32;
    r0 = ((t26 >= ((u32)(t32 >> 32) + 1)) ? 1 : ((u32)(t32 >> 32) + 1));
    r5 = t25;
    r6 = t26;
    r14 = 0;
    r12 = t28;
    r2 = (t28 * 0x5d588b65) + ((t29 * 0x6c078965) + (u32)(t30 >> 32));
    r3 = (u32)t30 + 0x269ec3;
    r9 = 0x5d588b65;
    r10 = 0x269ec3;
    r11 = (u32)(t30 >> 32);
    if (t26 < ((u32)(t32 >> 32) + 1)) {
        t33 = *G<u32>(r7);
        t34 = *G<u8>(t33 + 0x3fd);
        r2 = t33;
        r0 = t34;
        if (t34 != 0) goto L_3e0490;
        t35 = *G<u32>(r8);
        t36 = *G<u32>(0xbdbc + r4);
        t37 = *G<u32>(0xbdb8 + r4);
        t38 = *G<u8>(t35 + 0x133);
        r0 = (u32)(s32)(s16)(t36 - t37);
        r1 = t35;
        r3 = t37;
        r12 = t38;
        if ((s32)t38 <= (s32)(u32)(s32)(s16)(t36 - t37)) goto L_3e0490;
        t39 = *G<u8>(r2 + 0x3f7);
        t40 = *G<u8>(r1 + 0x12c);
        t41 = *G<u8>((t39 + r1) + 0x130);
        t42 = (u32)sub_30A1DC();
        t43 = *G<u32>(t42);
        t44 = *G<u32>(t42 + 4);
        t45 = (u64)t43 * (u64)0x6c078965;
        t46 = (((t43 * 0x5d588b65) + ((t44 * 0x6c078965) + (u32)(t45 >> 32))) + 0) + ((((u32)t45 + 0x269ec3) < (u32)t45) ? 1 : 0);
        *G<u32>(t42 + 4) = t46;
        *G<u32>(t42) = (u32)t45 + 0x269ec3;
        t47 = (u64)t46 * (u64)t40;
        r0 = ((t41 >= ((u32)(t47 >> 32) + 1)) ? 2 : ((u32)(t47 >> 32) + 1));
        r5 = t40;
        r6 = t41;
        r14 = 0;
        r2 = (u32)t45 + 0x269ec3;
        r3 = 0x6c078965;
        r1 = (u32)t47;
        r12 = 0x5d588b65;
        r8 = 0x269ec3;
        r7 = (u32)t45;
        r9 = (u32)(t45 >> 32);
        if (t41 < ((u32)(t47 >> 32) + 1)) goto L_3e0490;
    }
    *G<u8>(r4 + 0x1c) = r0;
    goto L_3e0490;
L_3e01dc:
    t48 = *G<u32>(0x105ec + r4);
    r0 = t48;
    if (t48 != 0) {
        *G<u32>(fr + 0) = r0;
        t49 = (u32)sub_320C24(0x18, 0, 0, r3);
        t50 = xr.r1;
        r11 = 4;
        r0 = t49;
        r1 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t49 != 0) {
            *G<u32>(r0 + 8) = r6;
            *G<u32>(r0) = 0xfffffffe;
            *G<u32>(r0 + 4) = r11;
            *G<u32>(r0 + 0xc) = r6;
            *G<u32>(r0 + 0x10) = r6;
            *G<float>(r0 + 0x14) = 0.0f;
            r1 = r0 + 0xc;
            r2 = r6;
            f0 = 0.0f;
        }
        t52 = *G<u32>(*G<u32>(fr + 0) + 0x36c);
        t53 = *G<u32>(t52 + 8);
        t54 = *G<u32>(t52);
        t55 = *G<u32>(t52 + 4);
        r1 = t52;
        r3 = t53;
        r12 = t55;
        r2 = (((s32)t54 <= (s32)(t53 + 1)) ? 0 : (t53 + 1));
        if (t55 != (((s32)t54 <= (s32)(t53 + 1)) ? 0 : (t53 + 1))) {
            t56 = *G<u32>(r1 + 0xc);
            *G<u32>(t56 + (r3 << 2)) = r0;
            *G<u32>(r1 + 8) = r2;
            r12 = t56;
        }
    }
L_3e025c:
    t57 = *G<u8>(r4 + 0x42);
    t58 = (u32)(s32)*G<s8>(t57 + r8);
    t59 = (u32)sub_2AF3DC(r4, t58);
    t60 = *G<u8>(r10 + 0xa);
    r1 = t60;
    r0 = t59;
    r5 = r5 + t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t60 != 0) {
        t62 = *G<u16>(*G<u32>(0x530640) + 0x400);
        r0 = t62;
        r1 = ((t62 != 0) ? 0x1825 : r1);
        if (t62 == 0) goto L_3e02f8;
    L_3e0298:
        *G<u32>(r4 + 0x14) = r9;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t63 = (u32)sub_2C8500(r4, r1, 0xfff0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t64 = xr.r1;
        t65 = *G<u8>(r4 + 0x43);
        *G<u8>(r4 + 0x42) = t65;
        r2 = 0;
        r3 = 0;
        r0 = t65;
        r1 = t64;
        r14 = 0;
        goto L_3e034c;
    L_3e02f8:
        t66 = *G<u8>(r7);
        r0 = t66;
        r1 = ((t66 != 1) ? 0x1824 : ((t66 == 1) ? 0x1823 : r1));
        goto L_3e0298;
    }
    t67 = *G<u8>(r4 + 0x43);
    t68 = *G<u8>(r4 + 0x42);
    r1 = *G<u8>(r5);
    r2 = t68;
    if ((s32)(t67 - 1) <= (s32)t68) goto L_3e035c;
    r1 = ((r1 != 0) ? 0x1820 : ((r1 == 0) ? 0x181f : r1));
L_3e0330:
    *G<u32>(r4 + 0x14) = r9;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t71 = (u32)sub_2C8500(r4, r1, *G<u16>(r0), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t72 = xr.r1;
    r2 = 0;
    r3 = 0;
    r0 = t71;
    r1 = t72;
    r14 = 0;
L_3e034c:
    *G<u32>(r4 + 8) = 3;
    *G<u32>(r4 + 0xc) = r6;
    r4 = r4 + 8;
    r0 = 3;
    goto L_3e0490;
L_3e035c:
    r1 = ((r1 == 0) ? 0x1821 : ((r1 != 0) ? 0x1822 : r1));
    goto L_3e0330;
L_3e036c:
    t73 = *G<u32>(r4 + 0x14);
    r0 = t73;
    if ((s32)t73 <= (s32)0) goto L_3e0384;
L_3e0378:
    *G<u32>(r4 + 0x14) = r0 - 1;
    r0 = r0 - 1;
    goto L_3e0490;
L_3e0384:
    t74 = *G<u8>(r4 + 0x42);
    t75 = *G<u8>(r4 + 0x43);
    *G<u8>(r4 + 0x42) = (t74 + 1) & 0xff;
    r0 = (t74 + 1) & 0xff;
    r1 = t75;
    if (t75 > ((t74 + 1) & 0xff)) {
        *G<u32>(r4 + 8) = 2;
        *G<u32>(r4 + 0xc) = r6;
        r4 = r4 + 8;
        r0 = 2;
        goto L_3e0490;
    }
    t76 = *G<u8>(r4 + 0x1c);
    r0 = t76;
    if (t76 != 2) {
        if (r0 != 1) { *G<u32>(r4 + 8) = r9; }
        if (r0 != 1) { *G<u32>(((r0 != 1) ? (r4 + 8) : r4) + 4) = r6; }
        r4 = ((r0 != 1) ? (r4 + 8) : r4);
        if (r0 != 1) goto L_3e0490;
    } else {
        *G<u32>(r4 + 8) = 5;
        *G<u32>(r4 + 0xc) = r6;
        r4 = r4 + 8;
        r0 = 5;
        goto L_3e0490;
    }
    *G<u32>(r4 + 8) = 4;
    *G<u32>(r4 + 0xc) = r6;
    r4 = r4 + 8;
    r0 = 4;
    goto L_3e0490;
L_3e03f0:
    t78 = *G<u8>(*G<u32>(0x530640) + 0x3f7);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    r0 = t78;
    r3 = 0;
    r2 = 0;
    if (t78 == 0) goto L_3e0430;
    t79 = (u32)sub_275FE4(r4, 0x182c, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3e0420:
    *G<u32>(r4 + 8) = r9;
    *G<u32>(r4 + 0xc) = r6;
    *G<u32>(r4 + 0x14) = r11;
    r4 = r4 + 0xc;
    goto L_3e0490;
L_3e0430:
    t80 = (u32)sub_275FE4(r4, 0x183d, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e0420;
L_3e0448:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t81 = (u32)sub_275FE4(r4, 0x182d, 0, 0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 8) = r9;
    *G<u32>(r4 + 0xc) = r6;
    *G<u32>(r4 + 0x14) = r11;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t81;
    r14 = 0;
    r4 = r4 + 0xc;
    goto L_3e0490;
L_3e0474:
    t82 = *G<u32>(r4 + 0x14);
    r0 = t82;
    if ((s32)t82 > (s32)0) goto L_3e0378;
    *G<u32>(r4 + 8) = r6;
    *G<u32>(r4 + 4) = 2;
    *G<u32>(r4 + 0xc) = r6;
    r0 = 2;
    r4 = r4 + 4;
L_3e0490:
    return 0;
}

// 0x3e0080: machine-generated draft
// not decompiled yet: sub_27607C, sub_30A1DC
GFUNC(0x3e0080, u32, sub_3E0080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t14{}, t16{}, t29{}, t31{};
    u32 fl_3e0080a{}, fl_3e0080b{};
    t1 = *G<u8>(r4 + 0x42);
    *G<u8>(r4 + 0x43) = t1;
    *G<u8>(r4 + 0x42) = 0;
    t2 = *G<u8>(r4 + 0x10612);
    fl_3e0080a = t2;
    fl_3e0080b = 0x14;
    r1 = t1;
    r2 = 0x10612;
    r0 = t2;
    if (t2 != 0x14) {
        if ((s32)fl_3e0080a <= (s32)fl_3e0080b) goto L_3e00c4;
        if ((r0 == 0x15) || (r0 == 0x16)) goto L_3e00c4;
        if (r0 != 0x1a) goto L_3e00c4;
    }
    t3 = (u32)sub_27607C(r4, 0);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r14 = 0;
L_3e00c4:
    t4 = *G<u32>(0x530640);
    t5 = *G<u8>(t4 + 0x3f8);
    r7 = 0x530640;
    r0 = t4;
    r1 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r10 + 0xa);
        r1 = t6;
        if (t6 == 0) {
            t7 = *G<u8>(r0 + 0x3f7);
            t8 = *G<u32>(0x4e676c);
            t9 = *G<u8>(t8 + 0x12c);
            t10 = *G<u8>((t7 + t8) + 0x12d);
            t11 = (u32)sub_30A1DC();
            t12 = *G<u32>(t11);
            t13 = *G<u32>(t11 + 4);
            t14 = (u64)t12 * (u64)0x6c078965;
            t15 = (((t12 * 0x5d588b65) + ((t13 * 0x6c078965) + (u32)(t14 >> 32))) + 0) + ((((u32)t14 + 0x269ec3) < (u32)t14) ? 1 : 0);
            *G<u32>(t11 + 4) = t15;
            *G<u32>(t11) = (u32)t14 + 0x269ec3;
            t16 = (u64)t15 * (u64)t9;
            r8 = 0x4e676c;
            r1 = (u32)t16;
            r0 = ((t10 >= ((u32)(t16 >> 32) + 1)) ? 1 : ((u32)(t16 >> 32) + 1));
            r5 = t9;
            r6 = t10;
            r14 = 0;
            r12 = t12;
            r2 = (t12 * 0x5d588b65) + ((t13 * 0x6c078965) + (u32)(t14 >> 32));
            r3 = (u32)t14 + 0x269ec3;
            r9 = 0x5d588b65;
            r10 = 0x269ec3;
            r11 = (u32)(t14 >> 32);
            if (t10 < ((u32)(t16 >> 32) + 1)) {
                t17 = *G<u32>(r7);
                t18 = *G<u8>(t17 + 0x3fd);
                r2 = t17;
                r0 = t18;
                if (t18 != 0) goto L_3e0490;
                t19 = *G<u32>(r8);
                t20 = *G<u32>(0xbdbc + r4);
                t21 = *G<u32>(0xbdb8 + r4);
                t22 = *G<u8>(t19 + 0x133);
                r0 = (u32)(s32)(s16)(t20 - t21);
                r1 = t19;
                r3 = t21;
                r12 = t22;
                if ((s32)t22 <= (s32)(u32)(s32)(s16)(t20 - t21)) goto L_3e0490;
                t23 = *G<u8>(r2 + 0x3f7);
                t24 = *G<u8>(r1 + 0x12c);
                t25 = *G<u8>((t23 + r1) + 0x130);
                t26 = (u32)sub_30A1DC();
                t27 = *G<u32>(t26);
                t28 = *G<u32>(t26 + 4);
                t29 = (u64)t27 * (u64)0x6c078965;
                t30 = (((t27 * 0x5d588b65) + ((t28 * 0x6c078965) + (u32)(t29 >> 32))) + 0) + ((((u32)t29 + 0x269ec3) < (u32)t29) ? 1 : 0);
                *G<u32>(t26 + 4) = t30;
                *G<u32>(t26) = (u32)t29 + 0x269ec3;
                t31 = (u64)t30 * (u64)t24;
                r0 = ((t25 >= ((u32)(t31 >> 32) + 1)) ? 2 : ((u32)(t31 >> 32) + 1));
                r5 = t24;
                r6 = t25;
                r14 = 0;
                r2 = (u32)t29 + 0x269ec3;
                r3 = 0x6c078965;
                r1 = (u32)t31;
                r12 = 0x5d588b65;
                r8 = 0x269ec3;
                r7 = (u32)t29;
                r9 = (u32)(t29 >> 32);
                if (t25 < ((u32)(t31 >> 32) + 1)) goto L_3e0490;
            }
            *G<u8>(r4 + 0x1c) = r0;
            goto L_3e0490;
        }
    }
L_3e0490:
    return 0;
}

// 0x3e04c0: machine-generated draft
// not decompiled yet: sub_2F613C
GFUNC(0x3e04c0, u32, sub_3E04C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_3e04f0{}, cnd_3e0530{};
    t1 = *G<u32>(r0 + 4);
    t2 = (u32)(s32)*G<s8>(0x5b244c);
    r4 = 0x5b2440;
    r14 = t1;
    r3 = (r0 + r1) + 0xbdac;
    r12 = t2;
    if (t1 == 3) goto L_3e0528;
    if ((r1 >= 2) || (r2 >= 8)) goto L_3e0578;
    if ((s32)r2 >= (s32)0) { t3 = *G<u8>(r3); }
    cnd_3e04f0 = (((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t3 : r3) <= (s32)r2) : ((s32)r2 <= (s32)0));
    r3 = (((s32)r2 >= (s32)0) ? t3 : r3);
    if (cnd_3e04f0) goto L_3e0578;
    t4 = *G<u32>(((r0 + (r1 << 5)) + (r2 << 2)) + 0xbdc0);
    if (t4 != 0) { t5 = *G<u32>(t4 + 0x2f0); }
    r0 = t4;
    r4 = ((t4 != 0) ? t5 : r4);
    if (t4 == 0) goto L_3e0578;
L_3e0520:
    return r4;
L_3e0528:
    if (r1 < 2) {
        if ((s32)r2 >= (s32)0) { t6 = *G<u8>(r3); }
        cnd_3e0530 = (((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t6 : r3) > (s32)r2) : ((s32)r2 > (s32)0));
        r3 = (((s32)r2 >= (s32)0) ? t6 : r3);
        if (cnd_3e0530) goto L_3e0554;
    }
    if (r12 != 0) { t7 = (u32)sub_2F613C(((r12 != 0) ? 0x5b2440 : r0)); }
    return 0x5b2440;
L_3e0554:
    t9 = (r0 + ((((r1 << 3) - r1) + (r1 << 9)) << 5)) + ((((r2 << 3) - r2) + (r2 << 9)) << 2);
    return t9 + 0x3be8;
L_3e0578:
    if (r12 != 0) { t10 = (u32)sub_2F613C(((r12 != 0) ? 0x5b2440 : r0)); }
    if (r12 != 0) { t11 = xr.r1; }
    r0 = ((r12 != 0) ? t10 : ((r12 != 0) ? 0x5b2440 : r0));
    r1 = ((r12 != 0) ? t11 : r1);
    goto L_3e0520;
}

// 0x3e0594: machine-generated draft
// not decompiled yet: sub_171E58, sub_1733D0, sub_1D7A14, sub_1E03F8, sub_26CAC4, sub_275E80, sub_275F64, sub_275F7C, sub_275FBC, sub_2763C0, sub_2766AC, sub_2B5A28, sub_2BD770, sub_2BDD98, sub_2C84BC, sub_2C8610, sub_2DA458, sub_2E03E8, sub_2E0604, sub_2E0A18, sub_2E0A5C, sub_2E16B0, sub_2E4E24, sub_2FB280, sub_2FCB58, sub_2FCC80, sub_2FDFAC, sub_309A20, sub_320C24, sub_3E04C0
EXTRA_RESULTS(0x3e0594, 2)
GFUNC(0x3e0594, u32, sub_3E0594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t120{}, t122{}, t124{}, t126{}, t128{}, t13{}, t130{}, t131{}, t132{}, t134{}, t136{}, t137{}, t138{}, t139{}, t14{}, t141{}, t142{}, t143{}, t145{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t163{}, t165{}, t167{}, t17{}, t170{}, t171{}, t172{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t203{}, t204{}, t206{}, t207{}, t208{}, t209{}, t21{}, t212{}, t215{}, t218{}, t22{}, t221{}, t222{}, t224{}, t225{}, t226{}, t227{}, t230{}, t231{}, t234{}, t235{}, t236{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t36{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t64{}, t65{}, t66{}, t68{}, t71{}, t72{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t82{}, t83{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{};
    float t237{}, t238{}, t239{}, t240{};
    bool cnd_3e0974{}, cnd_3e09a0{}, cnd_3e0a4c{}, cnd_3e0a58{}, cnd_3e0a74{}, cnd_3e0be4{}, cnd_3e0e70{}, cnd_3e0e80{}, cnd_3e0f50{}, cnd_3e0fa8{}, cnd_3e1010{}, cnd_3e10b4{}, cnd_3e10c4{}, cnd_3e1160{}, cnd_3e11a0{}, cnd_3e12a0{}, cnd_3e12b0{}, cnd_3e12cc{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x42);
    *G<u32>(fr + 0) = (r0 + (((t1 << 7) - ((t1 << 4) - t1)) << 2)) + 0xec;
    t2 = *G<u32>((r0 + (((t1 << 7) - ((t1 << 4) - t1)) << 2)) + 0xec);
    t3 = (u32)sub_2E0A5C(r0, t2 & 1, (t2 << 0x1c) >> 0x1d);
    *G<u32>(fr + 4) = t3;
    t4 = *G<u32>(r0 + 8);
    r7 = r0;
    r1 = t2 & 1;
    r2 = (t2 << 0x1c) >> 0x1d;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    switch (t4) {
        case 0: goto L_3e061c;
        case 1: goto L_3e0784;
        case 2: goto L_3e07d8;
        case 3: goto L_3e0804;
        case 4: goto L_3e0950;
        case 5: goto L_3e09ec;
        case 6: goto L_3e0ab8;
        case 7: goto L_3e0e8c;
        case 8: goto L_3e10d0;
        case 9: goto L_3e1210;
        case 10: goto L_3e1234;
        case 11: goto L_3e1254;
        case 12: goto L_3e1310;
        case 13: goto L_3e134c;
    }
    goto L_3e136c;
L_3e061c:
    t5 = *G<u32>(r7 + 0x105ec);
    r4 = r7 + 0x105ec;
    r5 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_320C24(0x18, 0, 0, r3);
        r0 = t6;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            *G<u32>(r1 + 4) = 0;
            *G<u32>(r1 + 8) = 0;
            *G<u32>(r1 + 0xc) = 0;
            *G<u32>(r1 + 0x10) = 0;
            *G<u32>(r1) = 0xffffffff;
            *G<float>(r1 + 0x14) = 0.0f;
            r0 = 0;
            r2 = 0xffffffff;
            f0 = 0.0f;
        }
        t8 = *G<u32>(r5 + 0x36c);
        t9 = *G<u32>(t8 + 8);
        t10 = *G<u32>(t8);
        t11 = *G<u32>(t8 + 4);
        r0 = t8;
        r2 = t9;
        r12 = t11;
        r3 = (((s32)t10 <= (s32)(t9 + 1)) ? 0 : (t9 + 1));
        if (t11 != (((s32)t10 <= (s32)(t9 + 1)) ? 0 : (t9 + 1))) {
            t12 = *G<u32>(r0 + 0xc);
            *G<u32>(t12 + (r2 << 2)) = r1;
            *G<u32>(r0 + 8) = r3;
            r12 = t12;
        }
        t13 = *G<u32>(r4);
        t14 = (u32)sub_320C24(0x18, 0, 0, r3);
        t15 = xr.r1;
        r8 = t13;
        r6 = 2;
        r5 = 0;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            *G<u32>(r0 + 8) = r5;
            *G<u32>(r0) = 0xfffffffe;
            *G<u32>(r0 + 4) = r6;
            *G<u32>(r0 + 0xc) = r5;
            *G<u32>(r0 + 0x10) = r5;
            *G<float>(r0 + 0x14) = 0.0f;
            r1 = r0 + 0xc;
            r3 = r5;
            f0 = 0.0f;
        }
        t16 = *G<u32>(r8 + 0x36c);
        t17 = *G<u32>(t16 + 8);
        t18 = *G<u32>(t16);
        t19 = *G<u32>(t16 + 4);
        r2 = t16;
        r1 = t17;
        r12 = t19;
        r3 = (((s32)t18 <= (s32)(t17 + 1)) ? 0 : (t17 + 1));
        if (t19 != (((s32)t18 <= (s32)(t17 + 1)) ? 0 : (t17 + 1))) {
            t20 = *G<u32>(r2 + 0xc);
            *G<u32>(t20 + (r1 << 2)) = r0;
            *G<u32>(r2 + 8) = r3;
            r12 = t20;
        }
        t21 = *G<u32>(r4);
        t22 = (u32)sub_320C24(0x18, 0, 0, r3);
        r4 = t21;
        r0 = t22;
        r1 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 != 0) {
            *G<u32>(r1 + 4) = r5;
            *G<u32>(r1 + 8) = r5;
            *G<u32>(r1 + 0xc) = r5;
            *G<u32>(r1) = 0xfffffffd;
            *G<u32>(r1 + 0x10) = r5;
            *G<float>(r1 + 0x14) = 0.0f;
            r2 = 0xfffffffd;
            r12 = r5;
            f0 = 0.0f;
        }
        t24 = *G<u32>(r4 + 0x36c);
        t25 = *G<u32>(t24 + 8);
        t26 = *G<u32>(t24);
        t27 = *G<u32>(t24 + 4);
        r3 = t24;
        r2 = t25;
        r12 = t27;
        r0 = (((s32)t26 <= (s32)(t25 + 1)) ? 0 : (t25 + 1));
        if (t27 != (((s32)t26 <= (s32)(t25 + 1)) ? 0 : (t25 + 1))) {
            t28 = *G<u32>(r3 + 0xc);
            *G<u32>(t28 + (r2 << 2)) = r1;
            *G<u32>(r3 + 8) = r0;
            r12 = t28;
        }
    }
    t29 = *G<u32>(r7 + 8);
    *G<u32>(r7 + 8) = t29 + 1;
    r0 = t29 + 1;
L_3e0784:
    t32 = (u32)sub_2C8610(*G<u32>(*G<u32>(0x540914)), 0);
    r4 = 0x540914;
    r1 = 0;
    r0 = ((t32 == 0) ? 3 : t32);
    r14 = 0;
    if (t32 == 0) goto L_3e11f0;
    t33 = (u32)sub_2BD770(r7, 0, 0, 0, 0.0f, f1, 0, 0, f2);
    t36 = (u32)sub_26CAC4(*G<u32>(*G<u32>(r4)), 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = *G<u32>(r7 + 8) + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e11f0;
L_3e07d8:
    t40 = (u32)sub_2DA458(*G<u32>(*G<u32>(0x540914)), 0);
    r0 = t40;
    r1 = 0;
    r14 = 0;
    if (t40 == 0) goto L_3e136c;
    t41 = *G<u32>(r7 + 8);
    *G<u32>(r7 + 8) = t41 + 1;
    r0 = t41 + 1;
L_3e0804:
    t43 = *G<u32>(*G<u32>(fr + 0));
    r0 = ((((t43 << 9) >> 0x15) == 0) ? 8 : (t43 << 9));
    r1 = (t43 << 9) >> 0x15;
    if (((t43 << 9) >> 0x15) == 0) goto L_3e11f0;
    t44 = *G<u32>(0x4ec440);
    t46 = *G<u32>(*G<u32>(t44 + 0xe4));
    if (t46 > (r0 >> 0x15)) { *G<u32>(t44 + 0xec) = r0 >> 0x15; }
    if (t46 > (r0 >> 0x15)) { *G<u8>(t44 + 0xf4) = ((t46 > (r0 >> 0x15)) ? 1 : t46); }
    t47 = (u32)sub_309A20(t44 + 0xe0, ((t46 <= (r0 >> 0x15)) ? 0xffffffff : (r0 >> 0x15)));
    t48 = xr.r1;
    *G<u32>(t44 + 0xf0) = t47;
    t50 = *G<u32>(*G<u32>(fr + 0));
    r1 = t48;
    r2 = 0;
    r4 = t44 + 0xe0;
    r0 = t50;
    r14 = 0;
    r5 = t47;
    if ((t50 & 1) != 0) {
        t51 = (u32)sub_2E0A18(r7, (r0 << 0x1c) >> 0x1d);
        t53 = (u32)sub_275FBC(t51, *G<u16>(r5 + 0x1c) & 0xff);
        t56 = (u32)sub_2E0A18(r7, (*G<u32>(*G<u32>(fr + 0)) << 0x1c) >> 0x1d);
        t57 = *G<u32>(fr + 0);
        *G<u32>(t56 + 0x190) = t57;
        r0 = t56;
        r1 = t57;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    } else {
        t58 = *G<u8>(0x1080a + r7);
        r1 = (r0 << 0x1c) >> 0x1d;
        r0 = r7;
        if (t58 != 0) {
            t59 = (u32)sub_275F7C(r0, r1);
            t61 = (u32)sub_275FBC(t59, *G<u16>(r5 + 0x1c) & 0xff);
            t64 = (u32)sub_275F7C(r7, (*G<u32>(*G<u32>(fr + 0)) << 0x1c) >> 0x1d);
            t65 = *G<u32>(fr + 0);
            *G<u32>(t64 + 0x190) = t65;
            r0 = t64;
            r2 = 0;
            r14 = 0;
            r1 = t65;
            r3 = 0;
        } else {
            t66 = (u32)sub_2E03E8(r0, r1);
            t68 = (u32)sub_275FBC(t66, *G<u16>(r5 + 0x1c) & 0xff);
            t71 = (u32)sub_2E03E8(r7, (*G<u32>(*G<u32>(fr + 0)) << 0x1c) >> 0x1d);
            t72 = *G<u32>(fr + 0);
            *G<u32>(t71 + 0x190) = t72;
            r0 = t72;
            r2 = 0;
            r14 = 0;
            r1 = t71;
            r3 = 0;
        }
    }
L_3e0930:
    r0 = *G<u32>(r7 + 8) + 1;
    goto L_3e11f0;
L_3e0950:
    r8 = 0x4e6768;
    r5 = 0;
L_3e0958:
    t74 = *G<u8>((r7 + r5) + 0xbdac);
    r6 = (r7 + r5) + 0xbdac;
    r4 = 0;
    r0 = t74;
    if ((s32)t74 > (s32)0) {
    L_3e0974:
        t76 = (u32)sub_2E0A5C(*G<u32>(r8), r5 & 0xff, r4);
        t77 = (u32)sub_1E03F8(t76, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t78 = *G<u8>(r6);
        cnd_3e0974 = (s32)t78 > (s32)(r4 + 1);
        r0 = t78;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3e0974) goto L_3e0974;
    }
    cnd_3e09a0 = (r5 + 1) < 2;
    r5 = r5 + 1;
    if (cnd_3e09a0) goto L_3e0958;
    t80 = (u32)sub_275F64(*G<u32>(0x540ce8));
    t82 = *G<u32>(*G<u32>(fr + 0));
    t83 = (u32)sub_2E0A5C(r7, t82 & 1, (t82 << 0x1c) >> 0x1d);
    t86 = vcallx(t83, 4, *G<u32>(*G<u32>(t83) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t235 = xr.r1;
    r0 = *G<u32>(r7 + 8) + 1;
    r1 = t235;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    goto L_3e11f0;
L_3e09ec:
    r5 = 0;
    r6 = r7 + 0x10800;
L_3e09f4:
    r4 = 0;
L_3e09f8:
    if (r5 != 1) {
        t88 = *G<u8>(r6 + 0xa);
        t89 = ((t88 == 0) ? ((r7 + ((((r4 << 5) - r4) + (r4 << 6)) << 3)) + 0xc000) : (r7 + ((((r4 << 5) - r4) + (r4 << 6)) << 3)));
        t90 = ((t88 != 0) ? (((t88 == 0) ? (t89 + 0x2d80) : t89) + 0xc000) : ((t88 == 0) ? (t89 + 0x2d80) : t89));
        r0 = ((t88 != 0) ? (t90 + 0x15c0) : t90);
    } else {
        r0 = (r7 + ((((r4 << 5) - r4) + (r4 << 6)) << 3)) + 0xbe00;
    }
    t91 = (u32)sub_2BDD98(r0);
    r0 = t91;
    r14 = 0;
    if (t91 != 0) goto L_3e136c;
    cnd_3e0a4c = (r4 + 1) < 8;
    r4 = r4 + 1;
    if (cnd_3e0a4c) goto L_3e09f8;
    cnd_3e0a58 = (r5 + 1) < 2;
    r5 = r5 + 1;
    if (cnd_3e0a58) goto L_3e09f4;
    r0 = 0;
    f1 = 0.0f;
    f0 = 0.10000000149011612f;
    r3 = 1;
L_3e0a74:
    *G<u8>((r7 + (((r0 << 4) - r0) << 2)) + 0x10637) = r3;
    *G<float>((r7 + (((r0 << 4) - r0) << 2)) + 0x10638) = f0;
    *G<float>((r7 + (((r0 << 4) - r0) << 2)) + 0x1063c) = f1;
    cnd_3e0a74 = (s32)(r0 + 1) < (s32)8;
    r1 = (r7 + (((r0 << 4) - r0) << 2)) + 0x10638;
    r0 = r0 + 1;
    if (cnd_3e0a74) goto L_3e0a74;
    t92 = *G<u32>(0x105e8 + r7);
    if (t92 != 0) { t93 = (u32)sub_1D7A14(t92, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    r0 = ((t92 != 0) ? t93 : t92);
    goto L_3e0930;
L_3e0ab8:
    *G<u32>(r7 + 8) = 7;
    t95 = *G<u32>(*G<u32>(fr + 4) + 0x2f0);
    t96 = *G<u32>(fr + 0);
    t97 = *G<u32>(0x4ec440);
    t98 = *G<u32>(t96);
    t100 = *G<u32>(*G<u32>(t97 + 0xe4));
    if (t100 > ((t98 << 9) >> 0x15)) { *G<u32>(t97 + 0xec) = (t98 << 9) >> 0x15; }
    if (t100 > ((t98 << 9) >> 0x15)) { *G<u8>(t97 + 0xf4) = ((t100 > ((t98 << 9) >> 0x15)) ? 1 : t100); }
    t101 = (u32)sub_309A20(t97 + 0xe0, ((t100 <= ((t98 << 9) >> 0x15)) ? 0xffffffff : ((t98 << 9) >> 0x15)));
    t102 = xr.r1;
    *G<u32>(t97 + 0xf0) = t101;
    *G<u32>(fr + 8) = t101;
    t103 = *G<u8>(t101 + 0x32);
    r0 = t103;
    r1 = t102;
    r5 = t95;
    r4 = t97 + 0xe0;
    r2 = 0;
    r14 = 0;
    if (t103 != 0x11) {
        t104 = (u32)sub_2FCC80(r5, 0x11);
        r1 = 0;
        r0 = t104;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t106 = *G<u32>(*G<u32>(fr + 0));
    t107 = *G<u32>(0x4e6768);
    t108 = *G<u8>(((t106 & 1) + t107) + 0xbdac);
    r0 = t108;
    r5 = 0x4e6768;
    r4 = 0;
    r1 = t107;
    r6 = (((s32)t108 > (s32)0) ? 1 : r6);
    if ((s32)t108 > (s32)0) {
    L_3e0b5c:
        t110 = *G<u32>(*G<u32>(fr + 0));
        r0 = t110;
        r1 = t110 << 0x1c;
        if (r4 != ((t110 << 0x1c) >> 0x1d)) {
            r2 = r0 << 0x14;
            r3 = lslr(r6, r4);
            if ((lslr(r6, r4) & ((r0 << 0x14) >> 0x18)) != 0) {
                t111 = *G<u32>(r5);
                t112 = (t111 + ((((r0 & 1) << 3) - (r0 & 1)) << 8)) + ((((r1 >> 0x1d) << 3) - (r1 >> 0x1d)) << 5);
                t113 = *G<u32>((t112 + ((((r4 & 0xff) << 3) - (r4 & 0xff)) << 2)) + 0x2d24);
                r2 = t113;
                r12 = t111;
                r3 = ((r1 >> 0x1d) << 3) - (r1 >> 0x1d);
                r1 = (t112 + ((((r4 & 0xff) << 3) - (r4 & 0xff)) << 2)) + 0x2d10;
                if ((t113 & 0x80000) == 0) {
                    t114 = *G<u32>(r1);
                    r1 = t114;
                    if (t114 == 0) goto L_3e0be4;
                }
                t115 = (u32)sub_2E0604(r7, r0 & 1, r4);
                t116 = (u32)sub_2FCC80(t115, 0x11);
                r1 = 0;
                r2 = 0;
                r0 = t116;
                r3 = 0;
                r14 = 0;
            }
        }
    L_3e0be4:
        t117 = *G<u32>(fr + 0);
        t118 = *G<u32>(r5);
        t120 = *G<u8>(((*G<u32>(t117) & 1) + t118) + 0xbdac);
        cnd_3e0be4 = (s32)t120 > (s32)(r4 + 1);
        r0 = t120;
        r1 = t118;
        r4 = r4 + 1;
        if (cnd_3e0be4) goto L_3e0b5c;
    }
    t122 = *G<u32>(*G<u32>(fr + 0));
    r0 = t122;
    if ((t122 & 1) != 0) {
        t124 = *G<u32>(*G<u32>(fr + 8));
        t126 = *G<u32>(*G<u32>(fr + 4) + 0x2f0);
        r1 = (r0 << 9) >> 0x15;
        r2 = t126;
        r0 = r0 << 9;
        if ((t124 & 1) != 0) {
            t128 = (u32)sub_2E16B0(0, r1);
            r4 = 0x530640;
            r0 = t128;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t128 == 0) goto L_3e0cac;
            t130 = (u32)sub_2FDFAC(0, r0, 0xffffffff, 0);
            t131 = xr.r1;
            r1 = t131;
            r3 = 0;
            r2 = 0;
            r0 = t130;
            r14 = 0;
        } else {
            t132 = (u32)sub_171E58(r2, r1);
            t134 = *G<u32>(*G<u32>(fr + 0));
            t136 = (u32)sub_2E4E24(*G<u32>(0x105e8 + r7), (t134 << 0x1c) >> 0x1d, 1, 0, f0, f1, 0, 0, f2, f3);
            r0 = t136;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_3e0cac:
        t137 = *G<u32>(fr + 4);
        *G<u8>(t137 + 0x1ae) = 1;
        r0 = t137;
        r1 = 1;
    }
    r6 = 0;
L_3e0cbc:
    t138 = *G<u8>((r7 + r6) + 0xbdac);
    r9 = (r7 + r6) + 0xbdac;
    r5 = 0;
    r0 = t138;
    if ((s32)t138 > (s32)0) {
        t139 = *G<u32>(fr + 0);
        r1 = t139;
        r8 = (r7 + (r6 << 2)) + 0x1080c;
        r0 = (r6 << 3) - r6;
        r10 = t139 + (((r6 << 3) - r6) << 5);
    L_3e0cf0:
        t141 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r6 & 0xff, r5);
        t142 = (u32)sub_2E0604(r7, r6 & 0xff, r5);
        t143 = *G<u32>((r10 + (((r5 << 3) - r5) << 2)) + 0x18);
        r0 = t143;
        r1 = 0;
        r2 = 0;
        r3 = t142;
        r14 = 0;
        r11 = t141;
        r4 = (r10 + (((r5 << 3) - r5) << 2)) + 4;
        if ((t143 & 0x40000000) == 0) {
            if ((r0 & 0x80000000) != 0) goto L_3e0d60;
        }
        t145 = *G<u32>(*G<u32>(fr + 8));
        r0 = t145;
        r1 = 3;
        r2 = t145 << 0x1d;
        if (3 != ((t145 << 0x1d) >> 0x1e)) goto L_3e0d7c;
        r1 = r0 & 0x78;
        if ((r0 & 0x78) != 0x10) goto L_3e0d7c;
    L_3e0d60:
        r0 = 1;
        goto L_3e0d80;
    L_3e0d7c:
        r0 = 0;
    L_3e0d80:
        *G<u8>(r11 + 0x1ad) = r0;
        t147 = (u32)sub_2FCB58(*G<u32>(0x530640) + 0x54, r4, r3, 0, f0, f1, 0, 0, f2, f3);
        t148 = *G<u32>(r4 + 0x14);
        r0 = t148;
        r2 = 0;
        r1 = (t148 << 0x15) >> 0x1e;
        r3 = 0;
        r14 = 0;
        if (((t148 << 0x15) >> 0x1e) != 1) {
            if ((r1 != 3) || (r6 != 0)) goto L_3e0e58;
        } else {
            t149 = *G<u32>(r8);
            t150 = *G<u32>(r4);
            *G<u32>(r8) = t149 + t150;
            *G<u32>(r8) = (((t149 + t150) <= 0x3b9ac9ff) ? (t149 + t150) : 0x3b9ac9ff);
            r1 = t149 + t150;
            r2 = t150;
            r0 = (((t149 + t150) <= 0x3b9ac9ff) ? (t149 + t150) : 0x3b9ac9ff);
            goto L_3e0e58;
        }
        r1 = r0 & 0x7800;
        if ((r0 & 0x7800) == 0x2800) {
            t151 = *G<u32>(r4);
            r0 = t151;
            if (t151 != 0) goto L_3e0e08;
        }
        t152 = *G<u8>(r4 + 0x1a);
        r0 = t152;
        if ((t152 & 2) == 0) goto L_3e0e14;
    L_3e0e08:
        t153 = (u32)sub_2766AC(r7, r5);
        r1 = 0;
        r0 = t153;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3e0e14:
        t154 = *G<u32>(r4 + 0x14);
        r0 = t154;
        r1 = 2;
        r2 = t154 << 0x11;
        if (!((2 != ((t154 << 0x11) >> 0x1c)) || ((t154 & 0x80000) != 0))) {
            t155 = (u32)sub_2E03E8(r7, r5);
            *G<u8>(t155 + 0x1ad) = 1;
            t156 = (u32)sub_2E03E8(r7, r5);
            t157 = (u32)sub_2B5A28(t156, 0);
            r1 = 0;
            r0 = t157;
            r2 = 0;
            r14 = 0;
        }
    L_3e0e58:
        t158 = *G<u8>(r4 + 0x1a);
        r0 = t158;
        if ((t158 & 2) != 0) {
            t159 = (u32)sub_2766AC(r7, r5);
            r1 = 0;
            r0 = t159;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t160 = *G<u8>(r9);
        cnd_3e0e70 = (s32)t160 > (s32)(r5 + 1);
        r0 = t160;
        r5 = r5 + 1;
        if (cnd_3e0e70) goto L_3e0cf0;
    }
    cnd_3e0e80 = (r6 + 1) < 2;
    r6 = r6 + 1;
    if (cnd_3e0e80) goto L_3e0cbc;
L_3e0e8c:
    t163 = *G<u32>(*G<u32>(*G<u32>(fr + 4)) + 0xc);
    t165 = fcallx(t163, *G<u32>(fr + 4), t163, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t240 = xr.s3;
    t239 = xr.s2;
    t238 = xr.s1;
    t237 = xr.s0;
    t236 = xr.r1;
    t167 = *G<u8>(*G<u32>(fr + 4) + 0x18b);
    r0 = t167;
    r1 = t236;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t237;
    f1 = t238;
    f2 = t239;
    f3 = t240;
    if (t167 == 0) goto L_3e136c;
    *G<u32>(r7 + 8) = *G<u32>(r7 + 8) + 1;
    t170 = *G<u32>(*G<u32>(fr + 0));
    r0 = t170;
    if ((t170 & 1) != 0) {
        t171 = *G<u32>(fr + 4);
        *G<u8>(t171 + 0x1ae) = 0;
        t172 = *G<u32>(0x105e8 + r7);
        r1 = t171;
        r0 = t172;
        r2 = 0;
        if (t172 != 0) {
            t174 = *G<u32>(*G<u32>(fr + 0));
            r0 = t174;
            r1 = (t174 << 9) >> 0x15;
            if (!((((t174 << 9) >> 0x15) == 0xe8) || (((t174 << 9) >> 0x15) == 0xe9))) {
                if (r1 != 0xeb) {
                    t175 = (u32)sub_2C84BC(r7, (r0 << 0x1c) >> 0x1d, 1, 0, f0, f1, 0, 0, f2, f3);
                    r0 = t175;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_3e1020;
                }
                t176 = *G<u8>(r7 + 0x41);
                r0 = t176;
                if (t176 == 1) goto L_3e1020;
                t177 = *G<u8>(r7 + 0xbdad);
                r5 = r7 + 0xbdad;
                r4 = 0;
                r0 = t177;
                if ((s32)t177 <= (s32)0) goto L_3e1020;
            L_3e0f50:
                t178 = (u32)sub_2C84BC(r7, r4 & 0xff, 1, 0, f0, f1, 0, 0, f2, f3);
                t179 = *G<u8>(r5);
                cnd_3e0f50 = (s32)t179 > (s32)(r4 + 1);
                r1 = 0;
                r2 = 0;
                r0 = t179;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_3e0f50) goto L_3e0f50;
            } else {
                t180 = *G<u8>(r7 + 0xbdad);
                r5 = r7 + 0xbdad;
                r4 = 0;
                r0 = t180;
                r8 = (((s32)t180 > (s32)0) ? 1 : r8);
                r6 = (((s32)t180 > (s32)0) ? (r7 + 0x700) : r6);
                if ((s32)t180 > (s32)0) {
                L_3e0f94:
                    t182 = *G<u32>(*G<u32>(fr + 0));
                    r0 = t182 << 0x1c;
                    r1 = t182;
                    if (r4 != ((t182 << 0x1c) >> 0x1d)) {
                        cnd_3e0fa8 = (lslr(r8, r4) & ((r1 << 0x14) >> 0x18)) == 0;
                        r1 = r1 << 0x14;
                        r2 = lslr(r8, r4);
                        if (cnd_3e0fa8) goto L_3e1010;
                        t183 = (r6 + ((((r0 >> 0x1d) << 3) - (r0 >> 0x1d)) << 5)) + ((((r4 & 0xff) << 3) - (r4 & 0xff)) << 2);
                        t184 = *G<u32>(t183 + 0x2d10);
                        r1 = t184;
                        r0 = t183 + 0x2d10;
                        if (t184 == 0) {
                            t185 = *G<u32>(r0 + 0x14);
                            r0 = t185;
                            if (!(((t185 & 0x40000) != 0) || ((t185 & 0x80000) != 0))) {
                                if (((r0 & 0x100000) == 0) && ((r0 & 0x200000) == 0)) goto L_3e1010;
                            }
                        }
                    }
                    t186 = (u32)sub_2C84BC(r7, r4 & 0xff, 1, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r2 = 0;
                    r0 = t186;
                    r3 = 0;
                    r14 = 0;
                L_3e1010:
                    t187 = *G<u8>(r5);
                    cnd_3e1010 = (s32)t187 > (s32)(r4 + 1);
                    r0 = t187;
                    r4 = r4 + 1;
                    if (cnd_3e1010) goto L_3e0f94;
                }
            }
        }
    }
L_3e1020:
    r5 = 0;
    r10 = 0;
L_3e1028:
    t188 = *G<u8>((r7 + r5) + 0xbdac);
    r8 = (r7 + r5) + 0xbdac;
    r4 = 0;
    r0 = t188;
    if ((s32)t188 > (s32)0) {
    L_3e1044:
        t189 = (u32)sub_2E0A5C(r7, r5 & 0xff, r4);
        t190 = (u32)sub_3E04C0(r7, r5 & 0xff, r4);
        if (t190 != 0) { t191 = *G<u8>(t190 + 0xc); }
        r1 = 0;
        r2 = 0;
        r0 = ((t190 != 0) ? t191 : t190);
        r3 = 0;
        r14 = 0;
        r9 = t189;
        r6 = t190;
        if (!((t190 == 0) || (((t190 != 0) ? t191 : t190) == 0))) {
            *G<u8>(r9 + 0x1ad) = r10;
            t193 = (u32)sub_1733D0(*G<u32>(r9 + 0x2f0));
            r0 = t193;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r5 == 1) {
                t194 = (u32)sub_2FB280(r6);
                r0 = t194;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t194 == 0) {
                    t195 = (u32)sub_2C84BC(r7, r4 & 0xff, 1, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r2 = 0;
                    r0 = t195;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t196 = *G<u8>(r8);
        cnd_3e10b4 = (s32)t196 > (s32)(r4 + 1);
        r0 = t196;
        r4 = r4 + 1;
        if (cnd_3e10b4) goto L_3e1044;
    }
    cnd_3e10c4 = (r5 + 1) < 2;
    r5 = r5 + 1;
    if (cnd_3e10c4) goto L_3e1028;
L_3e10d0:
    t197 = *G<u8>(r7 + 0x42);
    t198 = *G<u32>(r7 + 8);
    t199 = *G<u8>(r7 + 0x43);
    *G<u32>(r7 + 8) = t198 + 1;
    *G<u8>(r7 + 0x42) = (t197 + 1) & 0xff;
    r2 = t198 + 1;
    r0 = (t197 + 1) & 0xff;
    r1 = t199;
    r3 = t197 + 1;
    if (t199 <= ((t197 + 1) & 0xff)) goto L_3e1100;
L_3e10f8:
    r0 = 1;
    goto L_3e11f0;
L_3e1100:
    t200 = *G<u8>(r7 + 0x41);
    r0 = t200;
    if (t200 != 0) {
        if (r0 == 1) goto L_3e11f8;
        t203 = (u32)sub_2C8610(*G<u32>(*G<u32>(0x540914)), 0);
        r0 = t203;
        r1 = 0;
        r14 = 0;
        if (t203 == 0) goto L_3e11f8;
        *G<u32>(r7 + 8) = 0xc;
        r9 = 0x4e6768;
        r0 = 0xc;
        r5 = 0;
    L_3e1144:
        t204 = *G<u8>((r7 + r5) + 0xbdac);
        r6 = (r7 + r5) + 0xbdac;
        r4 = 0;
        r0 = t204;
        if ((s32)t204 > (s32)0) {
        L_3e1160:
            t206 = (u32)sub_2E0A5C(*G<u32>(r9), r5 & 0xff, r4);
            t207 = (u32)sub_275E80(t206, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            t208 = (u32)sub_2763C0(t206, ((r5 != 0) ? 0 : 1));
            t209 = *G<u8>(r6);
            cnd_3e1160 = (s32)t209 > (s32)(r4 + 1);
            r0 = t209;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t206;
            r4 = r4 + 1;
            if (cnd_3e1160) goto L_3e1160;
        }
        cnd_3e11a0 = (r5 + 1) < 2;
        r5 = r5 + 1;
        if (cnd_3e11a0) goto L_3e1144;
        goto L_3e136c;
    }
    t212 = (u32)sub_2C8610(*G<u32>(*G<u32>(0x540914)), 0);
    r4 = 0x540914;
    r1 = 0;
    r0 = ((t212 == 0) ? 0xb : t212);
    r14 = 0;
    if (t212 != 0) {
        t215 = (u32)sub_26CAC4(*G<u32>(*G<u32>(r4)), 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
        r0 = 0xa;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
L_3e11f0:
    *G<u32>(r7 + 8) = r0;
    goto L_3e136c;
L_3e11f8:
    *G<u32>(r7 + 8) = 0;
    *G<u32>(r7 + 4) = 6;
    *G<u32>(r7 + 0xc) = 0;
    r1 = 0;
    r0 = 6;
    r7 = r7 + 4;
    goto L_3e136c;
L_3e1210:
    t218 = (u32)sub_2DA458(*G<u32>(*G<u32>(0x540914)), 0);
    r0 = t218;
    r1 = 0;
    r14 = 0;
    if (t218 == 0) goto L_3e136c;
    goto L_3e10f8;
L_3e1234:
    t221 = (u32)sub_2DA458(*G<u32>(*G<u32>(0x540914)), 0);
    r0 = t221;
    r1 = 0;
    r14 = 0;
    if (t221 == 0) goto L_3e136c;
L_3e1254:
    r8 = 0x4e6768;
    r5 = 0;
L_3e125c:
    t222 = *G<u8>((r7 + r5) + 0xbdac);
    r6 = (r7 + r5) + 0xbdac;
    r4 = 0;
    r0 = t222;
    if ((s32)t222 > (s32)0) {
    L_3e1278:
        t224 = (u32)sub_2E0A5C(*G<u32>(r8), r5 & 0xff, r4);
        t225 = (u32)sub_2BDD98(t224);
        r0 = t225;
        r1 = r5 & 0xff;
        r2 = r4;
        r3 = 0;
        r14 = 0;
        if (t225 != 0) goto L_3e136c;
        t226 = *G<u8>(r6);
        cnd_3e12a0 = (s32)t226 > (s32)(r4 + 1);
        r0 = t226;
        r4 = r4 + 1;
        if (cnd_3e12a0) goto L_3e1278;
    }
    cnd_3e12b0 = (r5 + 1) < 2;
    r5 = r5 + 1;
    if (cnd_3e12b0) goto L_3e125c;
    r0 = 0;
    f0 = 0.0f;
    f1 = 0.10000000149011612f;
    r2 = 1;
L_3e12cc:
    *G<u8>((r7 + (((r0 << 4) - r0) << 2)) + 0x10637) = r2;
    *G<float>((r7 + (((r0 << 4) - r0) << 2)) + 0x10638) = f1;
    *G<float>((r7 + (((r0 << 4) - r0) << 2)) + 0x1063c) = f0;
    cnd_3e12cc = (s32)(r0 + 1) < (s32)8;
    r3 = (r0 << 4) - r0;
    r1 = (r7 + (((r0 << 4) - r0) << 2)) + 0x10618;
    r0 = r0 + 1;
    if (cnd_3e12cc) goto L_3e12cc;
    *G<u8>(r7 + 0x1c) = 0;
    *G<u32>(r7 + 8) = 0;
    *G<u32>(r7 + 4) = 5;
    *G<u32>(r7 + 0xc) = 0;
    r1 = 0;
    r0 = 5;
    r7 = r7 + 4;
    goto L_3e136c;
L_3e1310:
    t227 = (u32)sub_2BD770(r7, 0, 0, 0, 0.0f, f1, 0, 0, f2);
    t230 = (u32)sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t231 = *G<u32>(r7 + 8);
    *G<u32>(r7 + 8) = t231 + 1;
    r0 = t231 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e136c;
L_3e134c:
    t234 = (u32)sub_2DA458(*G<u32>(*G<u32>(0x540914)), 0);
    r0 = t234;
    r1 = 0;
    r14 = 0;
    if (t234 != 0) goto L_3e11f8;
L_3e136c:
    return (xr.r1 = r1, 0);
}

// 0x3e138c: machine-generated draft
// not decompiled yet: sub_1DFFDC, sub_20F70C, sub_2BE048, sub_2E9F64, sub_3E4930
GFUNC(0x3e138c, u32, sub_3E138C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t10{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{};
    bool cnd_3e13c8{}, cnd_3e13f8{}, cnd_3e141c{};
    t2 = *G<float>(*G<u32>(0x5408d4));
    t4 = (u32)sub_2E9F64(*G<u32>(0x540b78), 0, r2, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t5 = *G<u32>(0x105ec + r0);
    if (t5 != 0) { t6 = (u32)sub_20F70C(t5, 0, 0, 0, t2, 0.0f, 0, 0, 0.0f, 0.0f); }
    r7 = r0;
    f16 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t2;
    r4 = 0;
    r0 = ((t5 != 0) ? t6 : t5);
L_3e13c8:
    t7 = (u32)sub_2BE048((r7 + (((r4 << 4) - r4) << 2)) + 0x10618, 0, 0, r3, f16, 0.0f, 0, 0, f2);
    cnd_3e13c8 = (r4 + 1) < 8;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3e13c8) goto L_3e13c8;
    r6 = 0;
L_3e13f0:
    r4 = 0;
    r5 = r7 + (r6 << 5);
L_3e13f8:
    t8 = *G<u32>((r5 + (r4 << 2)) + 0xbdc0);
    if (t8 != 0) { t9 = (u32)sub_1DFFDC(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3); }
    cnd_3e13f8 = (r4 + 1) < 8;
    r0 = ((t8 != 0) ? t9 : t8);
    r4 = r4 + 1;
    if (cnd_3e13f8) goto L_3e13f8;
    cnd_3e141c = (r6 + 1) < 2;
    r6 = r6 + 1;
    if (cnd_3e141c) goto L_3e13f0;
    t10 = (u32)sub_3E4930(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x3e1448: machine-generated draft
// not decompiled yet: sub_169808, sub_1D7AE0, sub_27591C, sub_275A10, sub_275CE8, sub_275D58, sub_275E80, sub_275F64, sub_2763C0, sub_276504, sub_2BDD98, sub_2C5ADC, sub_2C83D4, sub_2C8500, sub_2DA420, sub_2E0778, sub_2E0A18, sub_2E0A5C, sub_2E679C, sub_2F13B8, sub_2FE420, sub_2FE4A8, sub_2FE564, sub_3048C0, sub_31C1A4, sub_320AB0, sub_320DD4, sub_3CC68C, sub_3DF53C, sub_3E3F00, sub_3E9AC0
GFUNC(0x3e1448, u32, sub_3E1448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t9{}, t90{}, t91{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_3e1510{}, cnd_3e1520{}, cnd_3e1570{}, cnd_3e16d0{}, cnd_3e171c{}, cnd_3e190c{}, cnd_3e193c{}, cnd_3e19c8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r6 = r0;
    r0 = t1;
    switch (t1) {
        case 0: goto L_3e149c;
        case 1: goto L_3e14c4;
        case 2: goto L_3e1604;
        case 3: goto L_3e1898;
        case 4: goto L_3e19e8;
        case 5: goto L_3e1b30;
        case 6: goto L_3e1a0c;
        case 7: goto L_3e1a30;
        case 8: goto L_3e1a48;
        case 9: goto L_3e1b40;
        case 10: goto L_3e1b10;
        case 11: goto L_3e1b4c;
        case 12: goto L_3e1b70;
    }
    goto L_3e1b30;
L_3e149c:
    *G<u32>(r6 + 8) = 1;
    *G<u32>(r6 + 0xc) = 0;
    t3 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x29);
    t4 = (u32)sub_1D7AE0(t3, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3e14c4:
    r8 = 0x4e6768;
    r5 = 0;
L_3e14cc:
    t5 = *G<u8>((r6 + r5) + 0xbdac);
    r7 = (r6 + r5) + 0xbdac;
    r4 = 0;
    r0 = t5;
    if ((s32)t5 > (s32)0) {
    L_3e14e8:
        t7 = (u32)sub_2E0A5C(*G<u32>(r8), r5 & 0xff, r4);
        t8 = (u32)sub_2BDD98(t7);
        r0 = t8;
        r1 = r5 & 0xff;
        r2 = r4;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) goto L_3e1b30;
        t9 = *G<u8>(r7);
        cnd_3e1510 = (s32)t9 > (s32)(r4 + 1);
        r0 = t9;
        r4 = r4 + 1;
        if (cnd_3e1510) goto L_3e14e8;
    }
    cnd_3e1520 = (r5 + 1) < 2;
    r5 = r5 + 1;
    if (cnd_3e1520) goto L_3e14cc;
    t10 = (u32)sub_2C83D4(r6);
    t11 = *G<u8>(0x1080a + r6);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t12 = *G<u8>(r6 + 0xbdad);
        r7 = r6 + 0xbdad;
        r5 = 0;
        r0 = t12;
        if ((s32)t12 > (s32)0) {
            r8 = 6;
            f16 = 1.0f;
            f17 = 0.0f;
            r9 = 1;
            r10 = 0xe;
        L_3e1570:
            t13 = (u32)sub_2E0A18(r6, r5);
            t15 = (u32)sub_2C5ADC(*G<u32>(t13 + 0x2f0));
            *G<u8>(t13 + 0x1d7) = r9;
            *G<u8>(t13 + 0x1da) = r10;
            *G<u8>(t13 + 0x18f) = r8;
            t16 = (u32)sub_2E0778(t13, 0, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
            t18 = (u32)sub_2FE4A8(*G<u32>(t13 + 4), 1, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
            t20 = (u32)sub_2E679C(*G<u32>(t13 + 4), 1, 0, 0, 0.0f);
            t21 = (u32)sub_275E80(t13, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_2763C0(t13, 0);
            t23 = *G<u8>(r7);
            cnd_3e1570 = (s32)t23 > (s32)(r5 + 1);
            r1 = 0;
            r0 = t23;
            r2 = 0;
            r14 = 0;
            r4 = t13;
            r3 = 0;
            r5 = r5 + 1;
            if (cnd_3e1570) goto L_3e1570;
        }
    }
    *G<u32>(r6 + 8) = 2;
    *G<u32>(r6 + 0xc) = 0;
    r0 = 2;
    r1 = 0;
    goto L_3e1b30;
L_3e1604:
    t24 = *G<u8>(r6 + 0x41);
    r1 = t24;
    if (t24 == 1) goto L_3e164c;
    t25 = *G<u32>(0x3b14 + r6);
    r0 = t25;
    if (t25 == 0) goto L_3e164c;
    t26 = *G<u8>(0x1080a + r6);
    r0 = t26;
    if (t26 == 0) goto L_3e1660;
L_3e1630:
    t27 = (u32)sub_275D58(r6, 3, 0, 0, 0.0f, f1, 0, 0, f2);
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e166c;
L_3e164c:
    t28 = *G<u8>(0x1080a + r6);
    r0 = t28;
    if (t28 != 0) goto L_3e1630;
    goto L_3e1734;
L_3e1660:
    t29 = (u32)sub_275D58(r6, r1, 0, 0, 0.0f, f1, 0, 0, f2);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3e166c:
    t30 = *G<u32>(0x540af8);
    t31 = *G<u8>(t30 + 0xce);
    r4 = 0x540af8;
    r0 = t30;
    r1 = t31;
    if (t31 != 0) {
        t32 = (u32)sub_320AB0(r0);
        r0 = t32;
        r1 = 0;
        r14 = 0;
        if (t32 == 0x3c) {
            t34 = *G<u8>(*G<u32>(r4) + 0xcf);
            r0 = t34;
            if (t34 != 0) {
                t36 = (u32)sub_320DD4(*G<u32>(0x5408e8));
                r0 = t36;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    r9 = 0x4e6768;
    r5 = 0;
L_3e16b4:
    t37 = *G<u8>((r6 + r5) + 0xbdac);
    r7 = (r6 + r5) + 0xbdac;
    r4 = 0;
    r0 = t37;
    if ((s32)t37 > (s32)0) {
    L_3e16d0:
        t39 = (u32)sub_2E0A5C(*G<u32>(r9), r5 & 0xff, r4);
        t40 = (u32)sub_275E80(t39, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t41 = (u32)sub_2763C0(t39, ((r5 != 0) ? 0 : 1));
        t42 = (u32)sub_275CE8(t39, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t43 = *G<u8>(r7);
        cnd_3e16d0 = (s32)t43 > (s32)(r4 + 1);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t39;
        r4 = r4 + 1;
        if (cnd_3e16d0) goto L_3e16d0;
    }
    cnd_3e171c = (r5 + 1) < 2;
    r5 = r5 + 1;
    if (cnd_3e171c) goto L_3e16b4;
    t45 = (u32)sub_275F64(*G<u32>(0x540ce8));
    r0 = t45;
    r1 = 0;
    r14 = 0;
L_3e1734:
    t46 = *G<u32>(0x530640);
    t47 = (u32)(s32)*G<s8>(0x3f9 + t46);
    t48 = (u32)sub_169808(t46 + 0x54);
    t49 = *G<u8>(0x1080a + r6);
    r5 = 0x530640;
    r1 = 0;
    r0 = t49;
    r4 = t47;
    r14 = 0;
    if (t49 != 0) {
        t51 = (u32)sub_3048C0(*G<u32>(r5) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t53 = (u32)sub_2F13B8(*G<u32>(r5) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t53;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t54 = *G<u8>(r6 + 0x41);
    r0 = t54;
    if (t54 == 1) goto L_3e1860;
    if (r0 == 2) goto L_3e1814;
    if (r0 != 3) {
        if (r0 != 4) goto L_3e1b30;
        t55 = *G<u32>(r5);
        *G<u8>(t55 + 0x3fb) = 1;
        t56 = *G<u8>(t55 + 0x3ff);
        r0 = t56;
        r2 = 1;
        if (t56 != 0) {
            t57 = (u32)sub_275D58(r6, 3, 0, 0, 0.0f, f1, 0, 0, f2);
            r1 = 0;
            r0 = t57;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3e17f4;
        }
        *G<u32>(r6 + 8) = 8;
        *G<u32>(r6 + 0xc) = 0;
        r0 = 8;
        r1 = 0;
        goto L_3e1b30;
    }
    t59 = *G<u8>(*G<u32>(r5) + 0x3ff);
    r0 = t59;
    if (t59 == 0) goto L_3e1804;
L_3e17f4:
    *G<u32>(r6 + 8) = 0xa;
    *G<u32>(r6 + 0xc) = 0;
    r0 = 0xa;
    r1 = 0;
    goto L_3e1b30;
L_3e1804:
    *G<u32>(r6 + 8) = 3;
    *G<u32>(r6 + 0xc) = 0;
    r0 = 3;
    r1 = 0;
    goto L_3e1b30;
L_3e1814:
    t60 = *G<u32>(0x3b14 + r6);
    r0 = t60;
    if (t60 != 0) goto L_3e1804;
L_3e1824:
    *G<u32>(r6 + 8) = 9;
    *G<u32>(r6 + 0xc) = 0;
    r0 = 9;
    r1 = 0;
    goto L_3e1b30;
L_3e1860:
    t61 = *G<u32>(r5);
    t62 = *G<u8>(t61 + 0x3ff);
    r0 = t61;
    r1 = t62;
    if (t62 != 0) {
        *G<u8>(r0 + 0x3fb) = 1;
        *G<u32>(r6 + 8) = 0xa;
        *G<u32>(r6 + 0xc) = 0;
        r2 = 1;
        r6 = r6 + 8;
        r1 = 0xa;
        r3 = 0;
        goto L_3e1b30;
    }
    if (r4 == 0) goto L_3e1824;
    goto L_3e1804;
L_3e1898:
    *G<u8>(r6 + 0xbdab) = 0;
    t63 = *G<u8>(r6 + 0xbdad);
    r7 = r6 + 0xbdab;
    r5 = r6 + 0xbdad;
    r9 = 0;
    r0 = t63;
    r4 = 0;
    r10 = (((s32)t63 > (s32)0) ? 0x81c : r10);
    if ((s32)t63 > (s32)0) {
    L_3e18c4:
        t64 = (u32)sub_276504(r6, r4);
        t65 = (u32)sub_31C1A4((r6 + ((((r4 << 3) - r4) + (r4 << 9)) << 2)) + 0x7cc8, t64, r10, 0);
        t66 = (u32)(s32)*G<s16>(t64 + 0x5c);
        r1 = 0;
        r0 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t64;
        if ((s32)t66 > (s32)0) {
            t67 = *G<u8>(r7);
            *G<u8>(r7) = t67 + 1;
            r0 = t67 + 1;
        }
        t68 = *G<u8>(r5);
        cnd_3e190c = (s32)t68 > (s32)(r4 + 1);
        r0 = t68;
        r4 = r4 + 1;
        if (cnd_3e190c) goto L_3e18c4;
    }
    r7 = 0x530640;
    r4 = 0;
L_3e1924:
    t69 = *G<u8>((r6 + r4) + 0x3b7c);
    r0 = (r6 + r4) + 0x3b7c;
    r1 = t69;
    if (t69 != 0) {
        t71 = (u32)sub_3CC68C(*G<u32>(r7), r1, (r6 + ((r4 + (r4 << 1)) << 1)) + 0x3b8c);
        cnd_3e193c = (r4 + 1) < 0xf;
        r0 = t71;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3e193c) goto L_3e1924;
    }
    t72 = *G<u8>(r6 + 0x38);
    r0 = t72;
    if (t72 != 0) {
        t73 = *G<u8>(r5);
        r0 = t73;
        r4 = 0;
        f16 = (((s32)t73 > (s32)0) ? 0.0f : f16);
        if ((s32)t73 > (s32)0) {
        L_3e1980:
            t74 = (u32)sub_276504(r6, r4);
            t75 = (u32)(s32)*G<s16>(t74 + 0x5c);
            r1 = 0;
            r0 = t75;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t75 > (s32)0) {
                t76 = (u32)sub_2E0A18(r6, r4);
                t77 = (u32)sub_2E0778(t76, 0x15, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
                t79 = (u32)sub_2FE420(*G<u32>(t76 + 4), 1, 0, 0, f16);
                r1 = 0;
                r0 = t79;
                r2 = 0;
                r14 = 0;
                r7 = t76;
                r3 = 0;
            }
            t80 = *G<u8>(r5);
            cnd_3e19c8 = (s32)t80 > (s32)(r4 + 1);
            r0 = t80;
            r4 = r4 + 1;
            if (cnd_3e19c8) goto L_3e1980;
        }
    }
    *G<u32>(r6 + 8) = 4;
    *G<u32>(r6 + 0xc) = r9;
    r6 = r6 + 8;
    r0 = 4;
    goto L_3e1b30;
L_3e19e8:
    t81 = (u32)sub_3E9AC0(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t82 = xr.r1;
    r0 = t81;
    r1 = t82;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t81 == 0) goto L_3e1b30;
    *G<u32>(r6 + 8) = 6;
    *G<u32>(r6 + 0xc) = 0;
    r0 = 6;
    r1 = 0;
    goto L_3e1b30;
L_3e1a0c:
    t83 = (u32)sub_275A10(r6, 0, 0, 0, 0.0f, f1);
    r0 = t83;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t83 == 0) goto L_3e1b30;
    *G<u32>(r6 + 8) = 7;
    *G<u32>(r6 + 0xc) = 0;
    r0 = 7;
    r1 = 0;
    goto L_3e1b30;
L_3e1a30:
    t84 = (u32)sub_3DF53C(r6);
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t84 == 0) goto L_3e1b30;
    goto L_3e1b24;
L_3e1a48:
    t85 = *G<u32>(r6 + 0xc);
    r0 = t85;
    if (t85 != 0) {
        if (r0 != 1) goto L_3e1b30;
    } else {
        t86 = (u32)sub_2DA420(0, 0, 0, r3, 0.0f, 0.20000000298023224f);
        *G<u16>(0x10800 + r6) = 0x2b;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t87 = (u32)sub_2C8500(r6, 0x1836, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t90 = *G<u8>(*G<u32>(0x4e676c) + 0xb3);
        *G<float>(r6 + 0x14) = u2f(ftos((((float)(t90 + (t90 << 2)) * 0.5f) * 0.3333333432674408f)));
        *G<u32>(r6 + 0xc) = 1;
        f1 = 0.5f;
        f0 = u2f(ftos((((float)(t90 + (t90 << 2)) * 0.5f) * 0.3333333432674408f)));
        r0 = t90 + (t90 << 2);
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = 0.3333333432674408f;
        goto L_3e1b30;
    }
    t91 = *G<u32>(r6 + 0x14);
    r0 = t91;
    if ((s32)t91 <= (s32)0) goto L_3e1b24;
    t93 = *G<u32>(*G<u32>(0x54090c) + 4);
    r1 = t93;
    r0 = 0xf0000ef3;
    if ((0xf0000ef3 & t93) != 0) goto L_3e1b24;
    t95 = *G<u8>(*G<u32>(0x540910) + 0x19);
    r0 = t95;
    if (t95 != 0) goto L_3e1b24;
    goto L_3e1b30;
L_3e1b10:
    t96 = (u32)sub_3E3F00(r6, 0, 0, r3);
    r0 = t96;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t96 == 0) goto L_3e1b30;
L_3e1b24:
    *G<u32>(r6 + 8) = 0xb;
    *G<u32>(r6 + 0xc) = 0;
    r0 = 0xb;
    r1 = 0;
L_3e1b30:
    return 0;
L_3e1b40:
    *G<u32>(r6 + 8) = 0xb;
    *G<u32>(r6 + 0xc) = 0;
    r0 = 0xb;
    r1 = 0;
L_3e1b4c:
    t97 = (u32)sub_2DA420(0, 0, 0, r3, 1.0f, 1.0f);
    *G<u8>(0x10805 + r6) = 0;
    t98 = *G<u32>(r6 + 8);
    *G<u32>(r6 + 8) = t98 + 1;
    r0 = t98 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3e1b70:
    t99 = (u32)sub_27591C(r6, 0, r2, r3);
    *G<u32>(r6 + 0x15444) = *G<u32>(0x15448 + r6);
    *G<u8>(r6 + 0x15454) = 0;
    return 1;
}

// 0x3e1b40: machine-generated draft
// not decompiled yet: sub_27591C, sub_2DA420
GFUNC(0x3e1b40, u32, sub_3E1B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r6{};
    u32 t1{}, t3{};
    *G<u32>(r6 + 8) = 0xb;
    *G<u32>(r6 + 0xc) = 0;
    t1 = (u32)sub_2DA420(0, 0, 0, r3, 1.0f, 1.0f);
    *G<u8>(0x10805 + r6) = 0;
    *G<u32>(r6 + 8) = *G<u32>(r6 + 8) + 1;
    t3 = (u32)sub_27591C(r6, 0, 0, 0);
    *G<u32>(r6 + 0x15444) = *G<u32>(0x15448 + r6);
    *G<u8>(r6 + 0x15454) = 0;
    return 1;
}

// 0x3e1bd8: machine-generated draft
// not decompiled yet: sub_17345C, sub_19A300, sub_1EEB74, sub_2763C0, sub_2764F8, sub_2B60DC, sub_2B6110, sub_2C5ADC, sub_2D4F58, sub_2DF8D0, sub_2DF90C, sub_2E0778, sub_2E6334, sub_2F1734, sub_2F22AC, sub_2F613C, sub_2FD2E8, sub_2FD2FC, sub_309A20, sub_30A1DC, sub_31F1A0, sub_321E1C, sub_3CB3A8, sub_3E6B34
GFUNC(0x3e1bd8, u32, sub_3E1BD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t36{}, t37{}, t38{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t53{}, t56{}, t57{}, t58{}, t59{}, t6{}, t63{}, t64{}, t65{}, t67{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t78{}, t79{}, t8{}, t81{}, t84{}, t85{}, t87{};
    u64 t66{};
    float t39{}, t40{}, t41{}, t62{};
    bool cnd_3e1c28{}, cnd_3e1eac{}, cnd_3e2000{};
    const Frame fr(2264);   // 2264 bytes of locals
    t1 = *G<u32>(0x530640);
    t2 = *G<u8>(t1 + 0x3fe);
    t3 = (u32)sub_2B60DC(t1);
    t4 = *G<u32>(0x530640);
    t5 = *G<u16>(0x400 + t4);
    r10 = r0;
    r5 = 0x530640;
    r4 = t2;
    r1 = 2;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r7 = t5;
    r0 = t4;
    if (t5 == 0) goto L_3e1df0;
    t6 = (u32)sub_2B6110(r0, r1, r2);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = fr + 0;
    r9 = 0xffffffff;
L_3e1c28:
    t7 = (u32)sub_31F1A0(r6 + 0xb0, 0x235368, 0x14);
    t8 = (u32)sub_2F613C(t7 - 0xb0);
    *G<u32>(t7 + 0x76c) = r9;
    *G<u8>(t7 + 0x770) = r8;
    *G<u8>(t7 + 0x771) = r8;
    t10 = (u32)sub_2FD2FC(t7 + 0x778);
    t11 = (u32)sub_2FD2E8(t10 + 0x28);
    t12 = (u32)sub_1EEB74(r6, r7 + r4, 0, r4);
    t13 = (u32)sub_2F1734(r6, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    cnd_3e1c28 = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t13;
    r14 = 0;
    r5 = t7 + 0x76c;
    r4 = r4 + 1;
    if (cnd_3e1c28) goto L_3e1c28;
L_3e1c9c:
    *G<u32>(fr + 0x18) = r10 + 0xbdae;
    *G<u32>(fr + 8) = r10 + 0xbdb8;
    *G<u32>(fr + 0x10) = r10 + 0xbdac;
    *G<u32>(fr + 0x14) = r10 + 0xbdaa;
    *G<u8>(r10 + 0xbdae) = r8;
    *G<u32>(r10 + 0xbdb0) = r8;
    *G<u32>(r10 + 0xbdb8) = r8;
    *G<u8>(r10 + 0xbdac) = r8;
    *G<u8>(r10 + 0xbdaa) = 0xff;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x1c) = r10 + 0xbdbc;
    r0 = r10 + 0xbdbc;
    r1 = r10 + 0xbdb8;
    r2 = r10 + 0xbdac;
    r12 = r10 + 0xbdaa;
    r4 = fr + 0x10;
    r11 = r10 + 0xbdb0;
    r3 = 0xff;
    r6 = 0;
    f16 = 0.5f;
    f18 = 0.75f;
    f19 = 1.52587890625e-05f;
L_3e1d10:
    t15 = (u32)sub_2F22AC(0, r6);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_3e2000;
    t17 = *G<u8>(*G<u32>(fr + 0x10));
    t18 = *G<u32>(fr + 0x10);
    *G<u8>(t18) = t17 + 1;
    *G<u32>((r10 + (r6 << 2)) + 0xbdc0) = (r10 + ((((r6 << 5) - r6) + (r6 << 6)) << 3)) + 0xd5c0;
    *G<u8>((r10 + r6) + 0x10540) = r6;
    t21 = vcall((r10 + ((((r6 << 5) - r6) + (r6 << 6)) << 3)) + 0xd5c0, 2, r6, *G<u32>(*G<u32>((r10 + ((((r6 << 5) - r6) + (r6 << 6)) << 3)) + 0xd5c0) + 8), t18);
    t22 = (u32)sub_19A300((r10 + ((((r6 << 5) - r6) + (r6 << 6)) << 3)) + 0xd5c0);
    t23 = *G<u32>((r10 + ((((r6 << 5) - r6) + (r6 << 6)) << 3)) + 0xd5c4);
    t24 = *G<u32>((r10 + ((((r6 << 5) - r6) + (r6 << 6)) << 3)) + 0xd8b0);
    t25 = (u32)sub_2DF90C(t23, 0, 0, 0);
    t26 = *G<u32>(0x4ec440);
    t28 = *G<u32>(*G<u32>(t26 + 0x918));
    if (t28 > 0) { *G<u32>(t26 + 0x920) = 0; }
    if (t28 > 0) { *G<u8>(t26 + 0x928) = ((t28 > 0) ? 1 : t28); }
    t29 = (u32)sub_309A20(t26 + 0x914, ((t28 <= 0) ? 0xffffffff : 0));
    t30 = xr.r1;
    *G<u32>(t26 + 0x924) = t29;
    r0 = t29;
    r3 = 0;
    r1 = t30;
    r2 = 0;
    r7 = (r10 + ((((r6 << 5) - r6) + (r6 << 6)) << 3)) + 0xd5c0;
    r14 = 0;
    r8 = t23;
    r9 = t24;
    r4 = 0;
    r5 = t29;
    goto L_3e1e40;
L_3e1df0:
    t31 = (u32)sub_3CB3A8(r0, r1, r2);
    r5 = 0x530640;
    r0 = t31;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_3e1c9c;
    t33 = (u32)sub_2B6110(*G<u32>(r5), 2, r4);
    t35 = (u32)sub_2F22AC(0, 0);
    if (t35 == 0) { t36 = *G<u32>(r5); }
    if (t35 == 0) { t37 = (u32)sub_2B60DC(((t35 == 0) ? t36 : t35)); }
    r0 = ((t35 == 0) ? t37 : ((t35 == 0) ? t36 : t35));
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e1c9c;
L_3e1e40:
    t38 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x42);
    r0 = r5 + (r4 << 3);
    r3 = t38;
    if (r4 != 0) {
        if (r4 != 1) {
            if (r4 == 2) goto L_3e1e84;
            if (r4 != 3) goto L_3e1eac;
            goto L_3e1e98;
        }
        t39 = *G<float>(r8 + 0x6c);
        f0 = u2f(ftos((t39 * f16)));
        r1 = ftos((t39 * f16));
        r3 = (u32)(s32)(s16)ftos((t39 * f16));
        goto L_3e1eac;
    L_3e1e84:
        t40 = *G<float>(r8 + 0x6c);
        f0 = u2f(ftos(t40));
        r1 = ftos(t40);
        r3 = (u32)(s32)(s16)ftos(t40);
        goto L_3e1eac;
    L_3e1e98:
        t41 = *G<float>(r8 + 0x6c);
        f0 = u2f(ftos((t41 * f18)));
        r1 = ftos((t41 * f18));
        r3 = (u32)(s32)(s16)ftos((t41 * f18));
    }
L_3e1eac:
    t42 = (u32)(s32)*G<s16>(r0 + 0x46);
    t43 = (u32)(s32)*G<s16>(r0 + 0x44);
    *G<u32>(fr + 0) = t43;
    *G<u32>(fr + 4) = t42;
    t44 = (u32)(s32)*G<s16>(r0 + 0x40);
    t45 = (u32)sub_2DF8D0(r8, r4 & 0xff, t44, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    cnd_3e1eac = (s32)(r4 + 1) < (s32)4;
    r2 = t44;
    r1 = r4 & 0xff;
    r0 = t45;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3e1eac) goto L_3e1e40;
    t46 = (u32)sub_2E6334(r8, 0, 0, r3);
    t49 = (u32)sub_17345C(r9);
    *G<u16>(r9 + 4) = r6;
    *G<u16>(r9 + 6) = 0;
    t50 = (u32)sub_2764F8(r7, 0xc, 0xd);
    *G<u8>(r7 + 0x18c) = 0;
    t51 = (u32)sub_2C5ADC(r9);
    *G<u8>(r7 + 0x1d7) = 1;
    *G<u8>(r7 + 0x1da) = 0xe;
    *G<u8>(r7 + 0x18f) = 6;
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0xc) + 1;
    t53 = (u32)(s32)*G<s16>(r9 + 0x94);
    *G<u32>(r11) = t53 + *G<u32>(r11);
    t56 = *G<u8>(*G<u32>(fr + 0x14));
    if (t56 == 0xff) { t57 = *G<u32>(fr + 0x14); }
    if (t56 == 0xff) { *G<u8>(((t56 == 0xff) ? t57 : t56)) = r6; }
    t58 = (u32)sub_2763C0(r7, 0);
    t59 = (u32)sub_2E0778(r7, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = subf_318BA4(*G<u32>(*G<u32>(r7 + 4) + 0x10), 0, 0, 0, 0.0f);
    t63 = (u32)sub_30A1DC();
    t64 = *G<u32>(t63);
    t65 = *G<u32>(t63 + 4);
    t66 = (u64)t64 * (u64)0x6c078965;
    t67 = (((t64 * 0x5d588b65) + ((t65 * 0x6c078965) + (u32)(t66 >> 32))) + 0) + ((((u32)t66 + 0x269ec3) < (u32)t66) ? 1 : 0);
    *G<u32>(t63 + 4) = t67;
    *G<u32>(t63) = (u32)t66 + 0x269ec3;
    t70 = (u32)sub_2D4F58(*G<u32>(*G<u32>(r7 + 4) + 0x10), 0, (u32)t66 + 0x269ec3, t65, ((float)(t67 >> 0x10) * f19) * t62);
    t71 = *G<u32>(fr + 8);
    t72 = (u32)(s32)*G<s8>(r9 + 0xc);
    t73 = *G<u32>(t71);
    t74 = *G<u32>(fr + 8);
    *G<u32>(t74) = t72 + t73;
    r1 = t72 + t73;
    r0 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (u32)t66;
    f17 = t62;
    r8 = 0x269ec3;
    r5 = (u32)(t66 >> 32);
L_3e2000:
    cnd_3e2000 = (r6 + 1) < 8;
    r6 = r6 + 1;
    if (cnd_3e2000) goto L_3e1d10;
    t75 = *G<u32>(fr + 0xc);
    *G<u8>(*G<u32>(fr + 0x18)) = t75 & 0xff;
    r0 = (((t75 & 0xff) == 0) ? 0 : *G<u32>(r11));
    r1 = t75 & 0xff;
    if ((t75 & 0xff) != 0) {
        t78 = (u32)sub_321E1C(r0, r1);
        t79 = xr.r1;
        r0 = ((t79 != 0) ? (t78 + 1) : t78);
        r1 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r11) = r0;
    t81 = *G<u8>(*G<u32>(fr + 0x10));
    r0 = ((t81 == 0) ? 0 : *G<u32>(*G<u32>(fr + 8)));
    r1 = t81;
    if (t81 != 0) {
        t84 = (u32)sub_321E1C(r0, r1);
        t85 = xr.r1;
        r0 = ((t85 != 0) ? (t84 + 1) : t84);
        r1 = t85;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(*G<u32>(fr + 8)) = r0;
    t87 = (u32)sub_3E6B34(r10);
    return sub_2B60DC(*G<u32>(0x530640));
}

// 0x3e20ac: machine-generated draft
// not decompiled yet: sub_2758B8, sub_276504, sub_2AF3DC, sub_2E0604, sub_2FB280, sub_2FBC90, sub_2FC8B8, sub_30A1DC, sub_322234
GFUNC(0x3e20ac, u32, sub_3E20AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_3e2238_r8{}, sv_3e2348_r9{}, sv_3e24b8_r9{}, t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{};
    u64 t103{}, t105{}, t23{}, t25{}, t43{}, t46{}, t68{}, t71{}, t97{}, t99{};
    bool cnd_3e229c{}, cnd_3e23b4{}, cnd_3e2524{}, cnd_3e2548{}, cnd_3e2558{}, cnd_3e25e4{}, cnd_3e2640{};
    u32 fl_3e23f0a{}, fl_3e23f0b{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_322234(r0 + 0x44, 0x64);
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = 0;
    *G<u32>(r0 + 0xb0) = 0;
    *G<u32>(r0 + 0xb4) = 0;
    *G<u32>(r0 + 0xb8) = 0;
    *G<u32>(r0 + 0xbc) = 0;
    *G<u32>(r0 + 0xc0) = 0;
    *G<u32>(r0 + 0xc4) = 0;
    *G<u32>(r0 + 0xc8) = 0;
    *G<u32>(r0 + 0xcc) = 0;
    *G<u32>(r0 + 0xd0) = 0;
    *G<u32>(r0 + 0xd4) = 0;
    *G<u32>(r0 + 0xd8) = 0;
    *G<u32>(r0 + 0xdc) = 0;
    *G<u32>(r0 + 0xe0) = 0;
    *G<u32>(r0 + 0xe4) = 0;
    t3 = (u32)sub_322234(r0 + 0xec, 0x2c24);
    t5 = (u32)sub_322234(r0 + 0x2d10, 0xe00);
    t6 = xr.r1;
    t7 = *G<u8>(r0 + 0x1c);
    *G<u8>(r0 + 0x42) = 0;
    r4 = r0;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t7;
    if (t7 != 2) {
        *G<u32>(fr + 0) = r4 + 0xbdad;
        t8 = *G<u8>(r4 + 0xbdad);
        r0 = t8;
        r6 = 0;
        if ((s32)t8 > (s32)0) {
        L_3e214c:
            t9 = (u32)sub_276504(r4, r6);
            t10 = (u32)(s32)*G<s16>(t9 + 0x5c);
            r1 = t10;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t10 > (s32)0) {
                t11 = *G<u16>(r0 + 0x94);
                t12 = *G<u8>((r4 + r6) + 0x1d);
                r2 = t12;
                r7 = t11;
                r1 = 1;
                switch (t12) {
                    case 0: goto L_3e229c;
                    case 1: goto L_3e229c;
                    case 2: goto L_3e21d4;
                    case 3: goto L_3e21d4;
                    case 4: goto L_3e21d4;
                    case 5: goto L_3e21d0;
                    case 6: goto L_3e21bc;
                    case 7: goto L_3e21ac;
                    case 8: goto L_3e21d4;
                    case 9: goto L_3e21d4;
                    case 10: goto L_3e21d4;
                }
                goto L_3e21ac;
            L_3e21ac:
                *G<u8>((r4 + r6) + 0x1d) = 0;
                r1 = r4 + r6;
                r0 = 0;
                goto L_3e229c;
            L_3e21bc:
                *G<u8>(0x3b11 + r4) = lslr(1, r6);
                r3 = 0x3b11;
                r1 = 0;
                r2 = lslr(1, r6);
            L_3e21d0:
                r7 = 0x2710;
            L_3e21d4:
                if (r1 != 0) {
                    t13 = (u32)sub_2FB280(r0);
                    r0 = t13;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t13 == 0) goto L_3e229c;
                }
                t14 = *G<u8>(r4 + 0x42);
                *G<u8>(r4 + 0x42) = t14 + 1;
                *G<u32>((r4 + (t14 << 2)) + 0x44) = ((*G<u32>((r4 + (t14 << 2)) + 0x44) & 0x1fffffff) | 0x10000000) | (r6 << 0x1d);
                t16 = *G<u32>(0x4e676c);
                if (r7 > 0x270f) { t17 = *G<u32>(t16 + 4); }
                r0 = ((r7 > 0x270f) ? t17 : t16);
                r1 = t14 + 1;
                r5 = (r4 + (t14 << 2)) + 0x44;
                if (r7 <= 0x270f) {
                    t18 = *G<u32>(r0);
                    t19 = *G<u32>(r0 + 4);
                    r8 = t18;
                    r0 = t19;
                    if (t19 < t18) {
                        r1 = r8;
                        sv_3e2238_r8 = r0;
                        r0 = r8;
                        r8 = sv_3e2238_r8;
                    }
                    t20 = (u32)sub_30A1DC();
                    t21 = *G<u32>(t20);
                    t22 = *G<u32>(t20 + 4);
                    t23 = (u64)t21 * (u64)0x6c078965;
                    t24 = (((t21 * 0x5d588b65) + ((t22 * 0x6c078965) + (u32)(t23 >> 32))) + 0) + ((((u32)t23 + 0x269ec3) < (u32)t23) ? 1 : 0);
                    *G<u32>(t20 + 4) = t24;
                    *G<u32>(t20) = (u32)t23 + 0x269ec3;
                    t25 = (u64)t24 * (u64)((r0 - r8) + 1);
                    r9 = (r0 - r8) + 1;
                    r14 = 0x269ec3;
                    r2 = (u32)t23 + 0x269ec3;
                    r1 = (u32)t25;
                    r3 = t22;
                    r12 = 0x5d588b65;
                    r10 = (u32)t23;
                    r11 = (u32)(t23 >> 32);
                    r0 = (u32)(t25 >> 32) + r8;
                }
                t26 = *G<u32>(r5);
                *G<u32>(r5) = ((r7 * r0) & 0xfffffff) | (t26 & 0xf0000000);
                r1 = t26 & 0xf0000000;
                r0 = ((r7 * r0) & 0xfffffff) | (t26 & 0xf0000000);
            }
        L_3e229c:
            t28 = *G<u8>(*G<u32>(fr + 0));
            cnd_3e229c = (s32)t28 > (s32)(r6 + 1);
            r0 = t28;
            r6 = r6 + 1;
            if (cnd_3e229c) goto L_3e214c;
        }
    }
    t29 = *G<u8>(0x1080a + r4);
    r0 = t29;
    r7 = r4 + 0xbdac;
    if (t29 == 0) goto L_3e242c;
    t30 = *G<u8>(r7);
    r0 = t30;
    r5 = 0;
    if ((s32)t30 > (s32)0) {
    L_3e22d8:
        t31 = (u32)sub_2758B8(r4, r5);
        t32 = (u32)sub_2FB280(t31);
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t31;
        if (t32 != 0) {
            t33 = *G<u8>(r4 + 0x42);
            *G<u8>(r4 + 0x42) = t33 + 1;
            *G<u32>((r4 + (t33 << 2)) + 0x44) = (*G<u32>((r4 + (t33 << 2)) + 0x44) & 0xfffffff) | (r5 << 0x1d);
            t35 = *G<u16>(r8 + 0x94);
            t36 = *G<u32>(0x4e676c);
            if (t35 > 0x270f) { t37 = *G<u32>(t36 + 4); }
            r0 = ((t35 > 0x270f) ? t37 : t36);
            r1 = t33 + 1;
            r6 = (r4 + (t33 << 2)) + 0x44;
            r8 = t35;
            if (t35 <= 0x270f) {
                t38 = *G<u32>(r0);
                t39 = *G<u32>(r0 + 4);
                r9 = t38;
                r0 = t39;
                if (t38 > t39) {
                    r1 = r9;
                    sv_3e2348_r9 = r0;
                    r0 = r9;
                    r9 = sv_3e2348_r9;
                }
                t40 = (u32)sub_30A1DC();
                *G<u32>(fr + 0) = (r0 - r9) + 1;
                t41 = *G<u32>(t40);
                t42 = *G<u32>(t40 + 4);
                t43 = (u64)t41 * (u64)0x6c078965;
                t44 = (((t41 * 0x5d588b65) + ((t42 * 0x6c078965) + (u32)(t43 >> 32))) + 0) + ((((u32)t43 + 0x269ec3) < (u32)t43) ? 1 : 0);
                *G<u32>(t40 + 4) = t44;
                *G<u32>(t40) = (u32)t43 + 0x269ec3;
                t45 = *G<u32>(fr + 0);
                t46 = (u64)t44 * (u64)t45;
                r0 = (u32)(t46 >> 32) + r9;
                r10 = t45;
                r14 = 0x269ec3;
                r2 = (u32)t43 + 0x269ec3;
                r1 = (u32)t46;
                r3 = t42;
                r12 = 0x5d588b65;
                r11 = (u32)(t43 >> 32);
            }
            t47 = *G<u32>(r6);
            *G<u32>(r6) = ((r8 * r0) & 0xfffffff) | (t47 & 0xf0000000);
            r1 = t47 & 0xf0000000;
            r0 = ((r8 * r0) & 0xfffffff) | (t47 & 0xf0000000);
        }
        t48 = *G<u8>(r7);
        cnd_3e23b4 = (s32)t48 > (s32)(r5 + 1);
        r0 = t48;
        r5 = r5 + 1;
        if (cnd_3e23b4) goto L_3e22d8;
    }
L_3e23c4:
    t49 = *G<u8>(r4 + 0x42);
    *G<u8>(r4 + 0x43) = t49;
    r0 = t49 - 1;
    r9 = 0;
    if ((s32)(t49 - 1) <= (s32)0) goto L_3e256c;
L_3e23dc:
    t50 = *G<u8>(r4 + 0x43);
    r0 = t50;
    r5 = r9 + 1;
    r8 = (((s32)t50 > (s32)(r9 + 1)) ? (r4 + (r9 << 2)) : r8);
    if ((s32)t50 <= (s32)(r9 + 1)) goto L_3e2558;
L_3e23f0:
    t51 = *G<u32>(r8 + 0x44);
    t52 = *G<u32>((r4 + (r5 << 2)) + 0x44);
    fl_3e23f0a = t51 & 0xfffffff;
    fl_3e23f0b = t52 & 0xfffffff;
    r7 = (r4 + (r5 << 2)) + 0x44;
    r1 = t51 & 0xfffffff;
    r0 = t52 & 0xfffffff;
    r6 = r8 + 0x44;
    if ((t51 & 0xfffffff) > (t52 & 0xfffffff)) goto L_3e2548;
    if (fl_3e23f0a != fl_3e23f0b) goto L_3e2538;
    t53 = (u32)sub_2FC8B8(0x32);
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 != 0) goto L_3e2548;
    goto L_3e2538;
L_3e242c:
    t54 = *G<u8>(r4 + 0x1c);
    r0 = t54;
    if (t54 == 1) goto L_3e23c4;
    t55 = *G<u8>(r7);
    r0 = t55;
    r5 = 0;
    if ((s32)t55 <= (s32)0) goto L_3e23c4;
L_3e2448:
    t56 = (u32)sub_2AF3DC(r4, r5);
    t57 = (u32)sub_2FB280(t56);
    r1 = 0;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t56;
    if (t57 != 0) {
        t58 = *G<u8>(r4 + 0x42);
        *G<u8>(r4 + 0x42) = t58 + 1;
        *G<u32>((r4 + (t58 << 2)) + 0x44) = (*G<u32>((r4 + (t58 << 2)) + 0x44) & 0xfffffff) | (r5 << 0x1d);
        t60 = *G<u16>(r8 + 0x94);
        t61 = *G<u32>(0x4e676c);
        if (t60 > 0x270f) { t62 = *G<u32>(t61 + 4); }
        r0 = ((t60 > 0x270f) ? t62 : t61);
        r1 = t58 + 1;
        r6 = (r4 + (t58 << 2)) + 0x44;
        r8 = t60;
        if (t60 <= 0x270f) {
            t63 = *G<u32>(r0);
            t64 = *G<u32>(r0 + 4);
            r9 = t63;
            r0 = t64;
            if (t63 > t64) {
                r1 = r9;
                sv_3e24b8_r9 = r0;
                r0 = r9;
                r9 = sv_3e24b8_r9;
            }
            t65 = (u32)sub_30A1DC();
            *G<u32>(fr + 0) = (r0 - r9) + 1;
            t66 = *G<u32>(t65);
            t67 = *G<u32>(t65 + 4);
            t68 = (u64)t66 * (u64)0x6c078965;
            t69 = (((t66 * 0x5d588b65) + ((t67 * 0x6c078965) + (u32)(t68 >> 32))) + 0) + ((((u32)t68 + 0x269ec3) < (u32)t68) ? 1 : 0);
            *G<u32>(t65 + 4) = t69;
            *G<u32>(t65) = (u32)t68 + 0x269ec3;
            t70 = *G<u32>(fr + 0);
            t71 = (u64)t69 * (u64)t70;
            r0 = (u32)(t71 >> 32) + r9;
            r10 = t70;
            r14 = 0x269ec3;
            r2 = (u32)t68 + 0x269ec3;
            r1 = (u32)t71;
            r3 = t67;
            r12 = 0x5d588b65;
            r11 = (u32)(t68 >> 32);
        }
        t72 = *G<u32>(r6);
        *G<u32>(r6) = ((r8 * r0) & 0xfffffff) | (t72 & 0xf0000000);
        r1 = t72 & 0xf0000000;
        r0 = ((r8 * r0) & 0xfffffff) | (t72 & 0xf0000000);
    }
    t73 = *G<u8>(r7);
    cnd_3e2524 = (s32)t73 > (s32)(r5 + 1);
    r0 = t73;
    r5 = r5 + 1;
    if (cnd_3e2524) goto L_3e2448;
    goto L_3e23c4;
L_3e2538:
    t74 = *G<u32>(r7);
    t75 = *G<u32>(r6);
    *G<u32>(r6) = t74;
    *G<u32>(r7) = t75;
    r1 = t74;
    r0 = t75;
L_3e2548:
    t76 = *G<u8>(r4 + 0x43);
    cnd_3e2548 = (s32)t76 > (s32)(r5 + 1);
    r0 = t76;
    r5 = r5 + 1;
    if (cnd_3e2548) goto L_3e23f0;
L_3e2558:
    cnd_3e2558 = (s32)((r0 & 0xff) - 1) > (s32)(r9 + 1);
    r0 = (r0 & 0xff) - 1;
    r9 = r9 + 1;
    if (cnd_3e2558) goto L_3e23dc;
L_3e256c:
    *G<u8>(r4 + 0x42) = 0;
    *G<u8>(r4 + 0xe8) = 0;
    *G<u8>(r4 + 0xe9) = 0;
    t77 = *G<u8>(r4 + 0x43);
    r0 = t77;
    r8 = 0;
    r9 = (((s32)t77 > (s32)0) ? 0x20 : r9);
    if ((s32)t77 <= (s32)0) goto L_3e26ac;
L_3e2590:
    t78 = *G<u32>((r4 + (r8 << 2)) + 0x44);
    t79 = (u32)sub_2E0604(r4, (t78 << 3) >> 0x1f, t78 >> 0x1d);
    t80 = (u32)sub_2FBC90(t79, 0x56);
    r5 = (r4 + (r8 << 2)) + 0x44;
    r0 = t80;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r7 = t80;
    if (t80 == 1) goto L_3e26b8;
    r6 = ((r0 == 2) ? 1 : r6);
    if (r0 != 2) {
        if (r0 == 3) goto L_3e26f8;
        r6 = ((r7 == 4) ? 2 : r6);
    }
    r1 = 0;
L_3e25e4:
    t81 = *G<u8>(r4 + 0x42);
    *G<u8>(r4 + 0x42) = t81 + 1;
    t82 = *G<u32>(r5);
    t83 = *G<u32>((r4 + (((t81 << 7) - ((t81 << 4) - t81)) << 2)) + 0xec);
    *G<u32>((r4 + (((t81 << 7) - ((t81 << 4) - t81)) << 2)) + 0xec) = (t83 & 0xfffffffe) | ((t82 << 3) >> 0x1f);
    t84 = *G<u32>(r5);
    t85 = (((t83 & 0xfffffffe) | ((t82 << 3) >> 0x1f)) & 0xfffffff1) | ((t84 >> 0x1d) << 1);
    *G<u32>((r4 + (((t81 << 7) - ((t81 << 4) - t81)) << 2)) + 0xec) = t85;
    if (r7 != 0) { *G<u32>((r4 + (((t81 << 7) - ((t81 << 4) - t81)) << 2)) + 0xec) = ((r7 != 0) ? (t85 | 0x80000000) : t85); }
    cnd_3e25e4 = (s32)(r1 + 1) <= (s32)r6;
    r0 = (r4 + (((t81 << 7) - ((t81 << 4) - t81)) << 2)) + 0xec;
    r1 = r1 + 1;
    r2 = ((r7 != 0) ? (t85 | 0x80000000) : t85);
    r3 = t84 >> 0x1d;
    if (cnd_3e25e4) goto L_3e25e4;
L_3e2640:
    t86 = *G<u32>(r5);
    t87 = *G<u8>((r4 + ((t86 << 3) >> 0x1f)) + 0xe8);
    t88 = *G<u32>((((r9 & (t86 >> 0x17)) + r4) + (t87 << 2)) + 0xa8);
    *G<u32>((((r9 & (t86 >> 0x17)) + r4) + (t87 << 2)) + 0xa8) = (t88 & 0xefffffff) | (t86 & 0x10000000);
    *G<u32>((((r9 & (t86 >> 0x17)) + r4) + (t87 << 2)) + 0xa8) = (*G<u32>(r5) & 0xe0000000) | (((t88 & 0xefffffff) | (t86 & 0x10000000)) & 0x1fffffff);
    t90 = *G<u32>(r5);
    t91 = *G<u8>((r4 + ((t90 << 3) >> 0x1f)) + 0xe8);
    *G<u8>((r4 + ((t90 << 3) >> 0x1f)) + 0xe8) = t91 + 1;
    t92 = *G<u8>(r4 + 0x43);
    cnd_3e2640 = (s32)t92 > (s32)(r8 + 1);
    r0 = t92;
    r8 = r8 + 1;
    r2 = ((t88 & 0xefffffff) | (t86 & 0x10000000)) & 0x1fffffff;
    r1 = t91 + 1;
    r3 = r4 + ((t86 << 3) >> 0x1f);
    if (cnd_3e2640) goto L_3e2590;
L_3e26ac:
    t93 = *G<u8>(r4 + 0x42);
    *G<u8>(r4 + 0x43) = t93;
    return t93;
L_3e26b8:
    t94 = (u32)sub_30A1DC();
    t95 = *G<u32>(t94);
    t96 = *G<u32>(t94 + 4);
    t97 = (u64)t95 * (u64)0x6c078965;
    t98 = (((t95 * 0x5d588b65) + ((t96 * 0x6c078965) + (u32)(t97 >> 32))) + 0) + ((((u32)t97 + 0x269ec3) < (u32)t97) ? 1 : 0);
    *G<u32>(t94 + 4) = t98;
    *G<u32>(t94) = (u32)t97 + 0x269ec3;
    t99 = (u64)t98 * (u64)2;
    r0 = (u32)t99;
    r14 = 0x269ec3;
    r1 = t98;
    r3 = (u32)t97 + 0x269ec3;
    r12 = t96;
    r2 = 2;
    r6 = (u32)(t99 >> 32);
    r10 = (u32)t97;
    r11 = (u32)(t97 >> 32);
    goto L_3e2734;
L_3e26f8:
    t100 = (u32)sub_30A1DC();
    t101 = *G<u32>(t100);
    t102 = *G<u32>(t100 + 4);
    t103 = (u64)t101 * (u64)0x6c078965;
    t104 = (((t101 * 0x5d588b65) + ((t102 * 0x6c078965) + (u32)(t103 >> 32))) + 0) + ((((u32)t103 + 0x269ec3) < (u32)t103) ? 1 : 0);
    *G<u32>(t100 + 4) = t104;
    *G<u32>(t100) = (u32)t103 + 0x269ec3;
    t105 = (u64)t104 * (u64)3;
    r0 = (u32)t105;
    r14 = 0x269ec3;
    r3 = (u32)t103 + 0x269ec3;
    r2 = t104;
    r12 = t102;
    r1 = 3;
    r6 = (u32)(t105 >> 32);
    r10 = (u32)t103;
    r11 = (u32)(t103 >> 32);
L_3e2734:
    r1 = 0;
    if ((s32)r6 >= (s32)0) goto L_3e25e4;
    goto L_3e2640;
}

// 0x3e2768: machine-generated draft
// not decompiled yet: sub_1D7BA8, sub_27589C, sub_2758B8, sub_275F64, sub_27607C, sub_276504, sub_27664C, sub_2B5D4C, sub_2BDDFC, sub_2C8694, sub_2E31F0, sub_2FB280, sub_320DD4, sub_3E3040, sub_3E4F2C, sub_3E6384, sub_40E038
GFUNC(0x3e2768, u32, sub_3E2768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t23{}, t27{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t8{}, t9{};
    bool cnd_3e29fc{}, cnd_3e2a10{}, cnd_3e2aa4{}, cnd_3e2ac0{}, cnd_3e2b44{}, cnd_3e2b68{}, cnd_3e2c18{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 4) = r0 + 0x105e8;
    *G<u32>(fr + 8) = r0 + 0x10800;
    r6 = r0;
    r1 = r0 + 0x10800;
    r10 = r0 + 0xbdad;
    r4 = 2;
    r5 = 3;
    r0 = t1;
    switch (t1) {
        case 0: goto L_3e27bc;
        case 1: goto L_3e28d0;
        case 2: goto L_3e2910;
        case 3: goto L_3e2bcc;
        case 4: goto L_3e2c40;
    }
    goto L_3e2c74;
L_3e27bc:
    *G<u8>(r6 + 0x1080b) = *G<u8>(r6 + 0x1080b) + 1;
    t4 = (u32)sub_275F64(*G<u32>(0x540ce8));
    t6 = *G<u8>(*G<u32>(fr + 8) + 0xa);
    r0 = r6;
    r1 = 0;
    r14 = 0;
    if (t6 == 0) goto L_3e284c;
    t7 = (u32)sub_3E6384(r0, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3e27f4:
    t8 = (u32)sub_3E3040(r6, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t9 = *G<u8>(r6 + 0x1c);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r6 + 0x10500;
    if (t9 == 2) goto L_3e2860;
    t10 = *G<u8>(r4 + 0x95);
    r0 = t10;
    r5 = ((t10 != 0) ? 0x5408e8 : r5);
    if (t10 == 0) goto L_3e2870;
L_3e2820:
    t11 = (u32)sub_2C8694(r6, 0);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    if (t11 == 0) goto L_3e2870;
    t13 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e2820;
L_3e284c:
    t14 = (u32)sub_3E4F2C(r0, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e27f4;
L_3e2860:
    *G<u32>(r6 + 8) = 4;
    *G<u32>(r6 + 0xc) = 0;
    r0 = 4;
    r1 = 0;
    goto L_3e28b0;
L_3e2870:
    t15 = (u32)sub_2BDDFC(r6, 1, 0, r3);
    t16 = (u32)sub_27607C(r6, 0);
    t18 = *G<u32>(*G<u32>(fr + 4));
    r1 = 0;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = (u32)sub_27664C(0, 1, 0, r3);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6 + 8) = 1;
    *G<u32>(r6 + 0xc) = 0;
    r0 = 1;
    r1 = 0;
L_3e28b0:
    t20 = *G<u8>(r4 + 0x95);
    r0 = t20;
    if (t20 == 0) goto L_3e2c74;
    *G<u8>(r6 - 0xfffefa6b) = 0;
    r1 = r6 - 0xfffefa6b;
    r0 = 0;
    goto L_3e2c74;
L_3e28d0:
    t23 = (u32)sub_1D7BA8(*G<u32>(*G<u32>(fr + 4)));
    if (t23 == 0) { *G<u32>(r6 + 8) = r4; }
    if (t23 != 0) { *G<u32>(r6 + 8) = r5; }
    *G<u32>(r6 + 0xc) = 0;
    t27 = vcall(*G<u32>(r6 + 0x105f8), 3, 0);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 + 0x105f8;
    goto L_3e2c74;
L_3e2910:
    t30 = (u32)sub_40E038(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t31 = *G<u8>(r10);
    t32 = (((s32)t31 > (s32)0) ? ((((s32)t31 > (s32)0) ? (r6 + 0xbc00) : r7) + 0x1ac) : (((s32)t31 > (s32)0) ? (r6 + 0xbc00) : r7));
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t30;
    r9 = 0;
    r7 = t32;
    if ((s32)t31 <= (s32)0) goto L_3e2b78;
L_3e2938:
    if ((s32)r9 < (s32)r11) {
        t33 = (u32)sub_276504(r6, r9);
        t34 = (u32)sub_2FB280(t33);
        r1 = 0;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t33;
        if (t34 != 0) {
            t36 = *G<u32>(*G<u32>(fr + 4));
            *G<u8>(fr + 0) = *G<u8>((t36 + (0x3f8 + (r9 << 2))) + 1);
            t38 = *G<u8>(t36 + (0x3f8 + (r9 << 2)));
            r0 = t38;
            r1 = t36;
            r4 = t36 + (0x3f8 + (r9 << 2));
            switch (t38) {
                case 0: goto L_3e2b68;
                case 1: goto L_3e2a24;
                case 2: goto L_3e2adc;
                case 3: goto L_3e29b0;
                case 4: goto L_3e2b88;
                case 5: goto L_3e2bbc;
                case 6: goto L_3e2ba0;
                case 7: goto L_3e2bb0;
            }
            goto L_3e2bbc;
        L_3e29b0:
            *G<u8>((r6 + r9) + 0x1d) = 2;
            t40 = *G<u8>(*G<u32>(fr + 8) + 0xa);
            r1 = r6 + r9;
            r0 = t40;
            if (t40 == 0) goto L_3e2b54;
            t41 = *G<u8>(r7);
            r0 = t41;
            r5 = 0;
            r8 = fr + 0;
            r4 = 0;
            if ((s32)t41 <= (s32)0) goto L_3e2ad0;
        L_3e29e4:
            t42 = (u32)sub_2758B8(r6, r4);
            t43 = (u32)(s32)*G<s16>(t42 + 0x5c);
            r1 = 0;
            r0 = t43;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t43 > (s32)0) {
                t44 = *G<u8>(r8);
                cnd_3e29fc = t44 == r5;
                r0 = ((t44 != r5) ? (r5 + 1) : t44);
                r5 = ((t44 != r5) ? (((t44 != r5) ? (r5 + 1) : t44) & 0xff) : r5);
                if (cnd_3e29fc) goto L_3e2ab8;
            }
            t45 = *G<u8>(r7);
            cnd_3e2a10 = (s32)t45 > (s32)(r4 + 1);
            r0 = t45;
            r4 = r4 + 1;
            if (cnd_3e2a10) goto L_3e29e4;
            goto L_3e2ad0;
        L_3e2a24:
            *G<u8>((r6 + r9) + 0x1d) = 3;
            t47 = *G<u8>(*G<u32>(fr + 8) + 0xa);
            r1 = r6 + r9;
            r0 = t47;
            if (t47 == 0) goto L_3e2b54;
            t48 = (u32)sub_276504(r6, r9);
            t49 = (u32)sub_2B5D4C(t48, 3);
            t50 = xr.r1;
            t51 = *G<u32>(t49);
            r1 = t50;
            r0 = t51;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t51 & 0x180) != 0) goto L_3e2b54;
            t53 = *G<u8>(*G<u32>(fr + 8) + 0xa);
            r0 = t53;
            r8 = fr + 0;
            if (t53 == 0) goto L_3e2b54;
            t54 = *G<u8>(r7);
            r0 = t54;
            r5 = 0;
            r4 = 0;
            if ((s32)t54 <= (s32)0) goto L_3e2ad0;
        L_3e2a8c:
            t55 = (u32)sub_2758B8(r6, r4);
            t56 = (u32)(s32)*G<s16>(t55 + 0x5c);
            r1 = 0;
            r0 = t56;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t56 <= (s32)0) goto L_3e2ac0;
            t57 = *G<u8>(r8);
            cnd_3e2aa4 = t57 != r5;
            r0 = ((t57 != r5) ? (r5 + 1) : t57);
            r5 = ((t57 != r5) ? (((t57 != r5) ? (r5 + 1) : t57) & 0xff) : r5);
            if (cnd_3e2aa4) goto L_3e2ac0;
        L_3e2ab8:
            *G<u8>(r8) = r4;
            goto L_3e2b54;
        L_3e2ac0:
            t58 = *G<u8>(r7);
            cnd_3e2ac0 = (s32)t58 > (s32)(r4 + 1);
            r0 = t58;
            r4 = r4 + 1;
            if (cnd_3e2ac0) goto L_3e2a8c;
        L_3e2ad0:
            *G<u8>(r8) = 0xff;
            r0 = 0xff;
            goto L_3e2b54;
        L_3e2adc:
            *G<u8>((r6 + r9) + 0x1d) = 4;
            t61 = (u32)sub_2E31F0(0, *G<u16>(r4 + 2));
            t62 = (u32)sub_27589C(r5, 4, (u32)(u16)t61);
            r1 = 0;
            r0 = 0x48f4b8;
            r2 = 0xf;
            r14 = 0;
        L_3e2b18:
            t63 = *G<u16>(r4 + 2);
            t64 = *G<u16>(r0);
            r12 = t63;
            r3 = t64;
            if (t64 == t63) {
                t65 = *G<u8>((r6 + r1) + 0x1545a);
                if (t65 != 0) { *G<u8>((r6 + r1) + 0x1545a) = ((t65 != 0) ? (t65 - 1) : t65); }
                r3 = (r6 + r1) + 0x1545a;
                r12 = ((t65 != 0) ? (t65 - 1) : t65);
            }
            cnd_3e2b44 = r2 != 1;
            r2 = r2 - 1;
            r0 = r0 + 2;
            r1 = r1 + 1;
            if (cnd_3e2b44) goto L_3e2b18;
        L_3e2b54:
            *G<u8>((r6 + r9) + 0x2d) = *G<u8>(fr + 0);
            t67 = *G<u8>(fr + 0);
            *G<u8>((r6 + r9) + 0x25) = t67;
            r1 = t67;
            r0 = r6 + r9;
        }
    }
L_3e2b68:
    t68 = *G<u8>(r10);
    cnd_3e2b68 = (s32)t68 > (s32)(r9 + 1);
    r0 = t68;
    r9 = r9 + 1;
    if (cnd_3e2b68) goto L_3e2938;
L_3e2b78:
    *G<u32>(r6 + 8) = 4;
    *G<u32>(r6 + 0xc) = 0;
    r0 = 4;
    r1 = 0;
    goto L_3e2c74;
L_3e2b88:
    *G<u8>((r6 + r9) + 0x1d) = 5;
    *G<u8>((r6 + r9) + 0x2d) = r9;
    *G<u8>((r6 + r9) + 0x25) = r9;
    r0 = r6 + r9;
    r1 = 5;
    goto L_3e2b68;
L_3e2ba0:
    *G<u8>((r6 + r9) + 0x1d) = 9;
    r1 = r6 + r9;
    r0 = 9;
    goto L_3e2b68;
L_3e2bb0:
    r1 = r6 + r9;
    r0 = 0xa;
    goto L_3e2bc4;
L_3e2bbc:
    r1 = r6 + r9;
    r0 = 8;
L_3e2bc4:
    *G<u8>(r1 + 0x1d) = r0;
    goto L_3e2b68;
L_3e2bcc:
    t69 = *G<u8>(r10);
    r0 = t69;
    r5 = 0;
    r4 = 0;
    r8 = (((s32)t69 > (s32)0) ? 6 : r8);
    r7 = (((s32)t69 > (s32)0) ? 0 : r7);
    if ((s32)t69 <= (s32)0) goto L_3e2b78;
L_3e2be8:
    t70 = (u32)sub_276504(r6, r4);
    t71 = (u32)(s32)*G<s16>(t70 + 0x5c);
    r1 = 0;
    r0 = t71;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t71 > (s32)0) {
        r0 = r6 + r4;
        if (r5 == 0) goto L_3e2c2c;
        *G<u8>(r0 + 0x1d) = r7;
        *G<u8>(r0 + 0x2d) = r4;
        *G<u8>(r0 + 0x25) = r4;
    }
L_3e2c18:
    t72 = *G<u8>(r10);
    cnd_3e2c18 = (s32)t72 > (s32)(r4 + 1);
    r0 = t72;
    r4 = r4 + 1;
    if (cnd_3e2c18) goto L_3e2be8;
    goto L_3e2b78;
L_3e2c2c:
    *G<u8>(r0 + 0x1d) = r8;
    *G<u8>(r0 + 0x2d) = r4;
    *G<u8>(r0 + 0x25) = r4;
    r5 = 1;
    goto L_3e2c18;
L_3e2c40:
    t73 = (u32)sub_2C8694(r6, 0);
    r1 = 0;
    r0 = t73;
    r2 = 0;
    r14 = 0;
    if (t73 == 0) {
        t74 = (u32)sub_27664C(0, 0, 0, r3);
        *G<u32>(r6 + 4) = 3;
        *G<u32>(r6 + 8) = 0;
        *G<u32>(r6 + 0xc) = 0;
        r1 = 0;
        r0 = 3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3e2c74:
    return 0;
}
