// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x12a754: machine-generated draft
GFUNC(0x12a754, u32, sub_12A754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x12a75c: machine-generated draft
// not decompiled yet: sub_3157D0
GFUNC(0x12a75c, u32, sub_12A75C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    bool cnd_12a7b0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r8 = r0;
    r5 = t1;
    r9 = 0;
    if (t1 != 0) {
        t4 = vcallx(r0, 26, *G<u32>(*G<u32>(r0) + 0x68), r2, r3, f0, f1);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8;
        f1 = t9;
        f2 = t10;
        f3 = t11;
        r7 = t4;
        r4 = 0;
        if ((s32)t4 > (s32)0) {
        L_12a78c:
            t5 = *G<u32>(r5 + ((r4 + (r4 << 2)) << 2));
            *G<u32>(fr + 0) = t5;
            r6 = r4 + (r4 << 2);
            r0 = t5;
            if (t5 != 0) {
                t6 = (u32)sub_3157D0(1, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(r5 + (r6 << 2)) = r9;
                r1 = 0;
                r0 = t6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_12a7b0 = (s32)(r4 + 1) < (s32)r7;
            r4 = r4 + 1;
            if (cnd_12a7b0) goto L_12a78c;
        }
        *G<u32>(r8 + 0xc) = r9;
    }
    t7 = *G<u32>(r8 + 4);
    *G<u32>(r8 + 4) = r9;
    *G<u32>(r8 + 8) = r9;
    return t7;
}

// 0x12a7d0: machine-generated draft
GFUNC(0x12a7d0, u32, sub_12A7D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4d11e8;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u16>(r0 + 0x14) = 0;
    *G<u16>(r0 + 0x16) = 0xffffffff;
    *G<u32>(r0 + 0x10) = 6;
    return r0;
}

// 0x12a804: machine-generated draft
GFUNC(0x12a804, u32, sub_12A804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0xffffffff;
    return r0;
}

// 0x12a810: machine-generated draft
// not decompiled yet: sub_1379E4, sub_1393B0, sub_139400, sub_3216CC
GFUNC(0x12a810, u32, sub_12A810, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r2);
    r0 = t1;
    r2 = r2 + 4;
    r1 = 0x4034b50;
    r6 = r3;
    if (t1 == 0x4034b50) {
        t2 = *G<u16>(r2 + 0x16);
        t3 = *G<u16>(r2 + 4);
        t4 = *G<u16>(r2 + 0x18);
        r4 = r2 + 2;
        r3 = t3;
        r1 = t4;
        r0 = (r2 + 0x1a) + t2;
        r5 = t4 + ((r2 + 0x1a) + t2);
        r2 = t2;
        if ((t3 & 8) != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            *G<u32>(fr + 0x14) = 0;
            *G<u32>(fr + 0x18) = 0;
            *G<u32>(fr + 0x1c) = 0;
            *G<u32>(fr + 0x10) = 0;
            *G<u32>(fr + 0x28) = 0;
            *G<u32>(fr + 0x2c) = 0;
            *G<u32>(fr + 0x30) = 0;
            *G<u32>(fr + 0x34) = 0;
            *G<u32>(fr + 0x20) = 0x13299c;
            *G<u32>(fr + 0x24) = 0x1328f8;
            t5 = (u32)sub_139400(fr + 0, 0xfffffff1, 0x12a92c, 0x38, f0);
            t6 = xr.r1;
            r0 = t5;
            r3 = 0;
            r2 = 0;
            r1 = t6;
            r14 = 0;
            if (t5 != 0) goto L_12a914;
            goto L_12a8d0;
        }
        t8 = (u32)sub_3216CC(r6, r5, *G<u32>(r4 + 0x10), r3);
        t9 = xr.r1;
        r2 = 0;
        r1 = t9;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_12a8c8:
        return r0;
    L_12a8d0:
        *G<u32>(fr + 0) = r5;
        t10 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0xc) = r6;
        *G<u32>(fr + 4) = t10;
        *G<u32>(fr + 0x10) = *G<u32>(r4 + 0x10);
        t12 = (u32)sub_1379E4(fr + 0, 4, r2, r3, f0);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 1) {
            t13 = (u32)sub_1393B0(fr + 0, 0, r2, r3, f0);
            r0 = ((t13 == 0) ? 1 : t13);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 0) goto L_12a8c8;
        }
    }
L_12a914:
    return 0;
}

// 0x12a934: machine-generated draft
EXTRA_RESULTS(0x12a934, 2)
GFUNC(0x12a934, u32, sub_12A934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t3{};
    u64 t1{}, t2{};
    r3 = 0;
    r12 = r0 + 7;
    r4 = r1 + 7;
    switch (r2) {
        case 0: goto L_12a974;
        case 1: goto L_12a984;
        case 2: goto L_12a98c;
        case 3: goto L_12a99c;
        case 4: goto L_12a9a4;
        case 5: goto L_12a9b4;
        case 6: goto L_12a9bc;
        case 7: goto L_12a99c;
        case 8: goto L_12a9b4;
    }
    goto L_12a9c8;
L_12a974:
    r0 = (r0 + 1) & 0xfffffffe;
    r3 = 2;
    goto L_12a9c8;
L_12a984:
    r3 = 2;
    goto L_12a9c8;
L_12a98c:
    r3 = 2;
    r0 = r12 & 0xfffffff8;
    r1 = r4 & 0xfffffff8;
    goto L_12a9c8;
L_12a99c:
    r3 = 3;
    goto L_12a9c8;
L_12a9a4:
    r3 = 3;
    r0 = r12 & 0xfffffff8;
    r1 = r4 & 0xfffffff8;
    goto L_12a9c8;
L_12a9b4:
    r3 = 4;
    goto L_12a9c8;
L_12a9bc:
    r3 = 4;
    r0 = r12 & 0xfffffff8;
    r1 = r4 & 0xfffffff8;
L_12a9c8:
    t1 = (u64)r3 * (u64)r0;
    t2 = (u64)(u32)t1 * (u64)r1;
    t3 = ((((u32)t1 * 0) + (((u32)(t1 >> 32) * r1) + (u32)(t2 >> 32))) ^ 0) | ((u32)t2 ^ (u32)t2);
    return (xr.r1 = t3, ((t3 != 0) ? 0 : (u32)t2));
}

// 0x12a9f4: machine-generated draft
// not decompiled yet: sub_31D4F0
GFUNC(0x12a9f4, u32, sub_12A9F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t3{}, t6{}, t9{};
    if (r1 != 1) {
        if (r1 == 2) goto L_12aa3c;
        r0 = ((r1 != 4) ? 0 : r0);
        if (r1 == 4) {
            t3 = (u32)sub_31D4F0(*G<u32>(*G<u32>(r0) + 0xc), 0);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
    t6 = (u32)sub_31D4F0(*G<u32>(*G<u32>(r0) + 4), 0);
    return t6;
L_12aa3c:
    t9 = (u32)sub_31D4F0(*G<u32>(*G<u32>(r0) + 8), 0);
    return t9;
}

// 0x12aa50: machine-generated draft
GFUNC(0x12aa50, u32, sub_12AA50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    bool cnd_12aaa0{};
    *G<u8>(0x5e7dc4) = 1;
    *G<u8>(0x5e7dc5) = 0;
    *G<u8>(0x5e7dc6) = 0;
    *G<u8>(0x5e7dc7) = 6;
    *G<u8>(0x5e7dc8) = 7;
    *G<u8>(0x5e7dc9) = 7;
    *G<u8>(0x5e7dca) = 7;
    *G<u8>(0x5e7dfc) = 0;
    *G<u8>(0x5e7e18) = 0;
    *G<u8>(0x5e7e19) = 0;
    *G<u8>(0x5e7e20) = 0;
    r0 = 0x5e7dc4;
    r3 = 0xf;
    r1 = 0;
    r12 = 0x5e7e44;
    r2 = 0;
L_12aaa0:
    *G<u8>(r12 + ((r2 + (r2 << 1)) << 3)) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 9) = r1;
    if (r2 == 0) { *G<u8>(r12 + 4) = r1; }
    if (r2 == 0) { *G<u8>(r12 + 0xd) = r1; }
    if (r2 != 0) { *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 4) = r3; }
    if (r2 != 0) { *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0xd) = r3; }
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 1) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0xa) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 5) = r3;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0xe) = r3;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 2) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0xb) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 6) = r3;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0xf) = r3;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 3) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0xc) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 7) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0x10) = r1;
    cnd_12aaa0 = (r2 + 1) < 6;
    r0 = r12 + ((r2 + (r2 << 1)) << 3);
    r2 = r2 + 1;
    if (cnd_12aaa0) goto L_12aaa0;
    return r0;
}

// 0x12ab0c: machine-generated draft
GFUNC(0x12ab0c, u32, sub_12AB0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc) & 0xffffff80;
}

// 0x12ab18: machine-generated draft
GFUNC(0x12ab18, u32, sub_12AB18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 8) + 0x7f) & 0xffffff80;
}

// 0x12ab28: machine-generated draft
GFUNC(0x12ab28, u32, sub_12AB28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 1;
    return r0;
}

// 0x12ab34: machine-generated draft
// not decompiled yet: sub_132C90
GFUNC(0x12ab34, u32, sub_12AB34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_12ab50{};
    *G<u32>(r0) = 0x40000;
    t1 = *G<u32>(r0);
    r1 = 1;
    r2 = 0x4a6188;
    r3 = t1;
    r12 = 0;
L_12ab50:
    t2 = *G<u32>(r2 + (r1 << 2));
    *G<u32>(r0) = r3 | t2;
    t3 = *G<u32>((r2 + (r1 << 2)) + 4);
    *G<u32>(r0) = (r3 | t2) | t3;
    cnd_12ab50 = (s32)(r1 + 2) < (s32)0x13;
    r5 = t2;
    r4 = t3;
    r1 = r1 + 2;
    r3 = (r3 | t2) | t3;
    if (cnd_12ab50) goto L_12ab50;
    *G<u32>(0x54cfb8) = 0x1010000;
    *G<u32>(0x54cfbc) = 0x1f40;
    *G<u32>(0x54cfc0) = 0xff00ff10;
    *G<u32>(0x54cfd0) = 3;
    *G<u32>(0x54cfd4) = 0xffffff;
    *G<u32>(0x54cfc4) = r12;
    *G<u32>(0x54cfc8) = 3;
    *G<u32>(0x54cfcc) = r12;
    *G<u32>(0x54cfd8) = 0x3000000;
    return sub_132C90(0, 0, 0, 0, f0);
}

// 0x12ac10: machine-generated draft
// not decompiled yet: sub_13356C
GFUNC(0x12ac10, u32, sub_12AC10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x54cfb4);
    *G<u32>(r0) = 0x1c00;
    *G<u32>(t1 + 0x770) = (*G<u32>(t1 + 0x770) & 0xffffdfff) | 0x11000;
    return sub_13356C();
}

// 0x12ac38: machine-generated draft
GFUNC(0x12ac38, u32, sub_12AC38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(0x541174);
    r0 = ((t1 == 0) ? 0 : 0x541174);
    r12 = t1;
    if (t1 != 0) {
        t2 = fcallx(r12, 0x10000, 0x100, 0, 0x28, f0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(r0) = 0;
            *G<u32>(r0 + 4) = 0;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = 0;
            *G<u32>(r0 + 0x10) = 0;
            *G<u32>(r0 + 0x14) = 0;
            *G<u32>(r0 + 0x18) = 0;
            *G<u32>(r0 + 0x1c) = 0;
            *G<u32>(r0 + 0x20) = 0;
            *G<u32>(r0 + 0x24) = 0;
            r1 = 0;
        }
    }
    return r0;
}

// 0x12aca0: machine-generated draft
GFUNC(0x12aca0, u32, sub_12ACA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x54cfb4);
    t2 = *G<u8>((t1 + ((r0 + (r0 << 1)) << 3)) + 0x46d);
    r1 = t1 + ((r0 + (r0 << 1)) << 3);
    r2 = t2;
    r0 = t1;
    if (t2 != 0) {
        *G<u8>(r1 + 0x46d) = 0;
        t3 = *G<u32>(r0);
        *G<u32>(r0) = t3 | 0x40;
        r2 = 0;
        r1 = t3 | 0x40;
    }
    return r0;
}

// 0x12acd8: machine-generated draft
GFUNC(0x12acd8, u32, sub_12ACD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_12adec{}, cnd_12adfc{}, cnd_12ae08{}, cnd_12ae18{}, cnd_12ae24{}, cnd_12ae34{}, cnd_12ae40{}, cnd_12ae4c{}, cnd_12ae58{}, cnd_12ae64{}, cnd_12aee8{};
    u32 fl_12add8a{}, fl_12add8b{}, fl_12adeca{}, fl_12adecb{}, fl_12ae84a{}, fl_12ae84b{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(0x54cfb4);
    f0 = (float)(s32)r2 * 0.5f;
    f1 = 0.5f;
    r0 = f2u(((float)(s32)r2 * 0.5f));
    r4 = t1;
    r1 = f2u(((float)(s32)r2 * 0.5f)) & 0x7fffffff;
    if ((f2u(((float)(s32)r2 * 0.5f)) & 0x7fffffff) != 0) {
        r1 = ((r0 << 1) >> 0x18) - 0x40;
    }
    t2 = *G<u32>(0x54cc90);
    t3 = (((s32)r1 >= (s32)0) ? ((((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1) | ((r0 >> 0x1f) << 0x17)) : (((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1));
    t4 = *G<u32>(0x54cc94);
    r12 = t2;
    r5 = 0x54cc90;
    r7 = 0x54cc94;
    r1 = (((s32)r1 < (s32)0) ? ((r0 >> 0x1f) << 0x17) : t3);
    r0 = t4;
    if (t2 < t4) {
        *G<u32>(r12) = r1;
        *G<u32>(r12 + 4) = 0xf0041;
        *G<u32>(r5) = r12 + 8;
        r6 = 0xf0041;
        r8 = r12 + 8;
    }
    f0 = (float)(s32)r3 * f1;
    r0 = f2u(((float)(s32)r3 * f1));
    r1 = f2u(((float)(s32)r3 * f1)) & 0x7fffffff;
    if ((f2u(((float)(s32)r3 * f1)) & 0x7fffffff) != 0) {
        r1 = ((r0 << 1) >> 0x18) - 0x40;
    }
    t5 = *G<u32>(r5);
    t6 = (((s32)r1 >= (s32)0) ? ((((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1) | ((r0 >> 0x1f) << 0x17)) : (((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1));
    t7 = *G<u32>(r7);
    r12 = t5;
    r1 = (((s32)r1 < (s32)0) ? ((r0 >> 0x1f) << 0x17) : t6);
    r0 = t7;
    if (t5 < t7) {
        *G<u32>(r12) = r1;
        *G<u32>(r12 + 4) = 0xf0043;
        *G<u32>(r5) = r12 + 8;
        r6 = 0xf0043;
        r8 = r12 + 8;
    }
    if (!((r2 == 0) || (r3 == 0))) {
        *G<u32>(fr + 0) = r2;
        *G<u32>(fr + 4) = r3;
        r14 = 0x36999999;
        f1 = 2.0f;
        r0 = 0;
        r12 = fr + 0;
        r8 = 0x42;
    L_12add8:
        t8 = *G<u32>(r12 + (r0 << 2));
        if (t8 == 0x280) { *G<u32>(r12 + (r0 << 2)) = r14; }
        fl_12add8a = t8;
        fl_12add8b = 0x280;
        r1 = t8;
        if (t8 != 0x280) {
            if ((s32)fl_12add8a <= (s32)fl_12add8b) {
                cnd_12adec = r1 == 0x190;
                fl_12adeca = r1;
                fl_12adecb = 0x190;
                r1 = ((r1 == 0x190) ? 0x3747ae14 : r1);
                if (cnd_12adec) goto L_12aebc;
                if ((s32)fl_12adeca <= (s32)fl_12adecb) {
                    cnd_12adfc = r1 == 0xf0;
                    r1 = ((r1 == 0xf0) ? 0x38111111 : r1);
                    if (cnd_12adfc) goto L_12aebc;
                    cnd_12ae08 = r1 == 0x140;
                    r1 = ((r1 == 0x140) ? 0x37999999 : r1);
                    if (cnd_12ae08) goto L_12aebc;
                    goto L_12ae64;
                }
                cnd_12ae18 = r1 == 0x1e0;
                r1 = ((r1 == 0x1e0) ? 0x37111111 : r1);
                if (cnd_12ae18) goto L_12aebc;
                cnd_12ae24 = r1 == 0x258;
                r1 = ((r1 == 0x258) ? 0x36b4e81b : r1);
                if (cnd_12ae24) goto L_12aebc;
            } else {
                cnd_12ae34 = r1 == 0x320;
                r1 = ((r1 == 0x320) ? 0x3647ae14 : r1);
                if (cnd_12ae34) goto L_12aebc;
                cnd_12ae40 = r1 == 0x400;
                r1 = ((r1 == 0x400) ? 0x36000000 : r1);
                if (cnd_12ae40) goto L_12aebc;
                cnd_12ae4c = r1 == 0x4b0;
                r1 = ((r1 == 0x4b0) ? 0x35b4e81b : r1);
                if (cnd_12ae4c) goto L_12aebc;
                cnd_12ae58 = r1 == 0x500;
                r1 = ((r1 == 0x500) ? 0x35999999 : r1);
                if (cnd_12ae58) goto L_12aebc;
            }
        L_12ae64:
            t9 = (((f2u((f1 / (float)r1)) & 0x7fffffff) == 0) ? (f2u((f1 / (float)r1)) << 9) : r6);
            cnd_12ae64 = (f2u((f1 / (float)r1)) & 0x7fffffff) == 0;
            f0 = f1 / (float)r1;
            f2 = (float)r1;
            r9 = f2u((f1 / (float)r1));
            r6 = (((f2u((f1 / (float)r1)) & 0x7fffffff) == 0) ? (t9 >> 9) : t9);
            r1 = f2u((f1 / (float)r1)) & 0x7fffffff;
            if (!(cnd_12ae64)) {
                t10 = (((s32)(((r9 << 1) >> 0x18) - 0x40) < (s32)0) ? (r9 >> 0x1f) : (((r9 << 1) >> 0x18) - 0x40));
                fl_12ae84a = ((r9 << 1) >> 0x18) - 0x40;
                fl_12ae84b = 0;
                r1 = (((s32)(((r9 << 1) >> 0x18) - 0x40) < (s32)0) ? (t10 << 0x1e) : t10);
                r6 = (r9 << 9) >> 9;
                if ((s32)(((r9 << 1) >> 0x18) - 0x40) < (s32)0) goto L_12aeb4;
            }
            r1 = (r6 | (r1 << 0x17)) | ((r9 >> 0x1f) << 0x1e);
            r9 = r9 >> 0x1f;
        L_12aeb4:
            *G<u32>(r12 + (r0 << 2)) = r1;
            r1 = r1 << 1;
        L_12aebc:
            *G<u32>(r12 + (r0 << 2)) = r1;
        }
        t11 = *G<u32>(r7);
        t12 = *G<u32>(r5);
        r6 = t11;
        r1 = t12;
        if (t12 < t11) {
            t13 = *G<u32>(r12 + (r0 << 2));
            *G<u32>(r1) = t13;
            *G<u32>(r1 + 4) = (r8 + (r0 << 1)) | 0xf0000;
            *G<u32>(r5) = r1 + 8;
            r9 = t13;
            r10 = (r8 + (r0 << 1)) | 0xf0000;
            r11 = r1 + 8;
        }
        cnd_12aee8 = (s32)(r0 + 1) < (s32)2;
        r0 = r0 + 1;
        if (cnd_12aee8) goto L_12add8;
    }
    t14 = *G<u32>(r7);
    t15 = *G<u32>(r5);
    r0 = t14;
    r1 = t15;
    if (t15 < t14) {
        t16 = *G<u32>(fr + 0x10);
        t17 = *G<u32>(fr + 0xc);
        *G<u32>(r1) = t17 | (t16 << 0x10);
        *G<u32>(r1 + 4) = 0xf0068;
        *G<u32>(r5) = r1 + 8;
        r6 = t17 | (t16 << 0x10);
        r12 = r1 + 8;
        r7 = 0xf0068;
    }
    t18 = *G<u32>(fr + 0xc);
    t19 = *G<u8>(r4 + 0x30);
    *G<u32>(r4 + 0x20) = t18;
    t20 = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x24) = t20;
    *G<u32>(r4 + 0x28) = r2;
    *G<u32>(r4 + 0x2c) = r3;
    if (t19 == 0) { *G<u8>(r4 + 0x30) = ((t19 == 0) ? 1 : t20); }
    return ((t19 == 0) ? 1 : t20);
}

// 0x12af90: machine-generated draft
// not decompiled yet: sub_1336A8
GFUNC(0x12af90, u32, sub_12AF90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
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
    t3 = *G<u32>(fr + 0x30);
    t4 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = t2;
    *G<u32>(fr + 0xc) = t3;
    *G<u32>(fr + 0x10) = t4;
    t6 = (u32)sub_1336A8(*G<u32>(0x5d4d4c), r0, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t6;
}

// 0x12afdc: machine-generated draft
// not decompiled yet: sub_12FB78
GFUNC(0x12afdc, u32, sub_12AFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(r1 + 8);
    t3 = *G<u32>(r0 + 0x34);
    *G<u32>(t3 + 8) = (((t1 + t2) - t3) - 0x18) >> 3;
    t4 = *G<u32>(r1 + 4);
    t6 = (u32)sub_12FB78(t4, *G<u32>(r1 + 8));
    *G<u32>(r1 + 0xc) = *G<u32>(r1 + 0xc) | 4;
    *G<u32>(r1 + 8) = *G<u32>(r0 + 0x30);
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x30) = 0;
    return 0;
}

// 0x12b034: machine-generated draft
// not decompiled yet: sub_12FBAC, sub_314700
GFUNC(0x12b034, u32, sub_12B034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t110{}, t111{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t120{}, t121{}, t122{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t134{}, t136{}, t139{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t164{}, t165{}, t166{}, t167{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t176{}, t177{}, t178{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t190{}, t192{}, t195{}, t197{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t78{}, t8{}, t81{}, t82{}, t83{}, t84{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t11{}, t12{}, t13{}, t14{}, t141{}, t21{}, t85{};
    bool cnd_12b1b8{}, cnd_12b1d4{}, cnd_12b1ec{}, cnd_12b290{}, cnd_12b2f4{}, cnd_12b300{}, cnd_12b310{}, cnd_12b360{}, cnd_12b36c{}, cnd_12b37c{}, cnd_12b400{}, cnd_12b6e4{}, cnd_12b6f8{}, cnd_12b710{}, cnd_12b74c{}, cnd_12b7ac{}, cnd_12b7e4{}, cnd_12b7f8{}, cnd_12b804{}, cnd_12b82c{}, cnd_12b838{}, cnd_12b848{}, cnd_12b89c{}, cnd_12bb5c{}, cnd_12bb70{}, cnd_12bb88{}, cnd_12bbc4{}, cnd_12bc24{}, cnd_12bc5c{}, cnd_12bc70{}, cnd_12bc7c{}, cnd_12bca4{}, cnd_12bcb0{}, cnd_12bcc0{}, cnd_12bd14{};
    u32 fl_12b260a{}, fl_12b260b{}, fl_12b418a{}, fl_12b418b{}, fl_12b74ca{}, fl_12b74cb{}, fl_12b8b4a{}, fl_12b8b4b{}, fl_12bbc4a{}, fl_12bbc4b{}, fl_12bd2ca{}, fl_12bd2cb{};
    t1 = *G<u32>(0x54cfb4);
    t2 = *G<u32>(r0 + 0x34);
    t3 = *G<u8>(((t1 + 0x58) + r1) + 0xac);
    r2 = ((t2 != 0) ? 0 : ((t2 == 0) ? 0x502 : t2));
    r3 = (t1 + 0x58) + r1;
    r12 = t1 + 0x58;
    r4 = t1 + 0x770;
    r14 = t3;
    if (t3 != 0) {
        if (r2 == 0) goto L_12b0c0;
    }
    if (r1 == 0) { t4 = *G<u32>(r4); }
    t5 = ((r1 == 0) ? (((r1 == 0) ? t4 : r0) & 0xfffffffe) : ((r1 == 0) ? t4 : r0));
    r0 = t5;
    if (r1 != 0) {
        if (r1 == 1) { t6 = *G<u32>(r4); }
        t7 = ((r1 == 1) ? (((r1 == 1) ? t6 : r0) & 0xfffffffd) : ((r1 == 1) ? t6 : r0));
        r0 = t7;
        if (r1 != 1) {
            if (r1 == 2) { t8 = *G<u32>(r4); }
            t9 = ((r1 == 2) ? (((r1 != 2) ? 0x501 : ((r1 == 2) ? t8 : r0)) & 0xfffffffb) : ((r1 != 2) ? 0x501 : ((r1 == 2) ? t8 : r0)));
            if (r1 == 2) { *G<u32>(r4) = t9; }
            r0 = t9;
            if (r1 == 2) goto L_12b0b0;
            return r0;
        }
    }
    *G<u32>(r4) = r0;
L_12b0b0:
    t10 = *G<u8>(r3 + 0xac);
    return ((t10 != 0) ? r2 : t10);
L_12b0c0:
    t11 = *G<float>(r0 + 0x1c);
    t12 = *G<float>(r0 + 0x18);
    t13 = *G<float>(r0 + 0x20);
    t14 = *G<float>(r0 + 0x24);
    t15 = (ftou((t12 * 255.0f)) | (ftou((t11 * 255.0f)) << 8)) | (ftou((t13 * 255.0f)) << 0x10);
    f0 = u2f(ftou((t12 * 255.0f)));
    f7 = u2f(ftou((t13 * 255.0f)));
    f8 = u2f(ftou((t14 * 255.0f)));
    f1 = 0.0f;
    f6 = u2f(ftou((t11 * 255.0f)));
    f9 = t13 * 255.0f;
    f10 = t14 * 255.0f;
    f2 = 16.0f;
    f5 = 256.0f;
    f3 = 8191.0f;
    f4 = 4096.0f;
    r11 = 0x7ffffff;
    r14 = 0xff;
    r2 = 0xf0000;
    r3 = 0xf000000;
    r6 = 0;
    r8 = ftou((t11 * 255.0f));
    r7 = t15 | (ftou((t14 * 255.0f)) << 0x18);
    r9 = ftou((t13 * 255.0f));
    r10 = ftou((t14 * 255.0f));
    r5 = r0 + 0x34;
    if (r1 != 0) {
        r12 = 0x190a;
        if (r1 == 1) goto L_12b6d0;
        if (r1 != 2) goto L_12bfc4;
        goto L_12bb48;
    }
    t16 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 4) = r7;
    *G<u32>(r4 + 0xc) = t16 & 0xffefffff;
    t17 = *G<u32>(r4 + 8);
    t18 = *G<u32>(r5 + 0xc);
    *G<u32>(r4 + 8) = ((t17 & 0xf8ffffff) & 0xff00ffff) | (r11 & (t18 << 0x10));
    t20 = ((*G<u32>(r5 + 0x10) << 0x15) >> 0x15) | (((((t17 & 0xf8ffffff) & 0xff00ffff) | (r11 & (t18 << 0x10))) >> 0xb) << 0xb);
    *G<u32>(r4 + 8) = t20;
    t21 = *G<float>(r0 + 0x28);
    r1 = f2u(t21);
    r8 = t16 & 0xffefffff;
    r7 = t20;
    f0 = t21;
    if (t21 != f1) {
        cnd_12b1b8 = r14 != ((r1 << 1) >> 0x18);
        r1 = r1 << 1;
        if (cnd_12b1b8) goto L_12b1d4;
    }
    t22 = *G<u32>(r4 + 0x10);
    r1 = t22;
    r14 = (t22 >> 0xd) << 0xd;
    goto L_12b230;
L_12b1d4:
    cnd_12b1d4 = f1 > ((f0 + f2) * f5);
    f0 = fselect((f1 > ((f0 + f2) * f5)), f1, ((f0 + f2) * f5));
    if (cnd_12b1d4) goto L_12b238;
    cnd_12b1ec = (s32)f2u(f0) >= (s32)0x46000000;
    r1 = f2u(f0);
    f0 = (((s32)f2u(f0) >= (s32)0x46000000) ? f3 : f0);
    if (!(cnd_12b1ec)) {
        r14 = 0x45800000;
        r1 = f2u(f0);
        if ((s32)f2u(f0) < (s32)0x45800000) goto L_12b238;
    }
    r14 = ((*G<u32>(r4 + 0x10) >> 0xd) << 0xd) | ((ftou((f0 - f4)) << 0x13) >> 0x13);
    r1 = (ftou((f0 - f4)) << 0x13) >> 0x13;
    f0 = u2f(ftou((f0 - f4)));
L_12b230:
    *G<u32>(r4 + 0x10) = r14;
    goto L_12b260;
L_12b238:
    t24 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = ((t24 >> 0xd) << 0xd) | ((ftou((f0 + f4)) << 0x13) >> 0x13);
    r14 = ((t24 >> 0xd) << 0xd) | ((ftou((f0 + f4)) << 0x13) >> 0x13);
    r1 = (ftou((f0 + f4)) << 0x13) >> 0x13;
    f0 = u2f(ftou((f0 + f4)));
L_12b260:
    t25 = *G<u32>(r4 + 0x38);
    t26 = *G<u32>(r5 + 0x1c);
    *G<u32>(r4 + 0x38) = (t26 & 0xf) | (t25 & 0xfffffff0);
    t27 = *G<u32>(r5 + 0x14);
    fl_12b260a = t27;
    fl_12b260b = 0x6040;
    r1 = t27;
    r7 = (t26 & 0xf) | (t25 & 0xfffffff0);
    r14 = t27 - 0x6040;
    if (t27 == 0x6040) goto L_12b5fc;
    if ((s32)fl_12b260a <= (s32)fl_12b260b) {
        cnd_12b290 = (r1 - 0x1906) > 4;
        r1 = r1 - 0x1906;
        if (cnd_12b290) goto L_12b2c0;
        goto L_12b2c8;
    }
    if (r14 == 0x10) goto L_12b638;
    t28 = ((r14 != 0x6c0) ? (((r14 != 0x6c0) ? (r14 - 0x700) : r1) - 0x1a) : ((r14 != 0x6c0) ? (r14 - 0x700) : r1));
    t29 = (((r14 != 0x6c0) && (((r14 != 0x6c0) ? (r14 - 0x700) : r1) != 0x1a)) ? (t28 == 1) : ((r14 == 0x6c0) || (((r14 != 0x6c0) ? (r14 - 0x700) : r1) == 0x1a)));
    r1 = t28;
    if (t29 != 0) goto L_12b2c8;
L_12b2c0:
    return 0x502;
L_12b2c8:
    t30 = *G<u32>(r12 + 0xa0);
    t31 = *G<u32>(r4 + 0xc);
    t32 = ((t30 != 0x6e00) ? (((t30 == 0x6e00) ? (t31 & 0x8fffffff) : t31) & 0x8fffffff) : ((t30 == 0x6e00) ? (((t30 == 0x6e00) ? (t31 & 0x8fffffff) : t31) | 0x30000000) : r12));
    *G<u32>(r4 + 0xc) = t32;
    t33 = *G<u32>(r0 + 8);
    r1 = t33 - 0x2901;
    r12 = t32;
    if ((t33 - 0x2900) != 1) {
        cnd_12b2f4 = (r1 - 0x5800) == 0x2c;
        r1 = r1 - 0x582c;
        if (cnd_12b2f4) goto L_12b330;
        if (r1 == 2) { t34 = *G<u32>(r4 + 0xc); }
        cnd_12b300 = r1 == 2;
        r12 = ((r1 == 2) ? (((r1 == 2) ? t34 : r1) & 0xffff8fff) : r12);
        r1 = ((r1 == 2) ? t34 : r1);
        if (cnd_12b300) goto L_12b34c;
        cnd_12b310 = (r1 - 0x200) != 0x43;
        r1 = r1 - 0x243;
        if (cnd_12b310) goto L_12b350;
        goto L_12b340;
    }
    t35 = *G<u32>(r4 + 0xc);
    r1 = t35 & 0xffff8fff;
    r12 = (t35 & 0xffff8fff) | 0x2000;
    goto L_12b34c;
L_12b330:
    t36 = *G<u32>(r4 + 0xc);
    r1 = t36 & 0xffff8fff;
    r12 = (t36 & 0xffff8fff) | 0x1000;
    goto L_12b34c;
L_12b340:
    t37 = *G<u32>(r4 + 0xc);
    r1 = t37 & 0xffff8fff;
    r12 = (t37 & 0xffff8fff) | 0x3000;
L_12b34c:
    *G<u32>(r4 + 0xc) = r12;
L_12b350:
    t38 = *G<u32>(r0 + 0xc);
    r1 = t38 - 0x2901;
    if ((t38 - 0x2900) != 1) {
        cnd_12b360 = (r1 - 0x5800) == 0x2c;
        r1 = r1 - 0x582c;
        if (cnd_12b360) goto L_12b3cc;
        if (r1 == 2) { t39 = *G<u32>(r4 + 0xc); }
        cnd_12b36c = r1 == 2;
        r12 = ((r1 == 2) ? (((r1 == 2) ? t39 : r1) & 0xfffff8ff) : r12);
        r1 = ((r1 == 2) ? t39 : r1);
        if (cnd_12b36c) goto L_12b3e8;
        cnd_12b37c = (r1 - 0x200) != 0x43;
        r1 = r1 - 0x243;
        if (cnd_12b37c) goto L_12b3ec;
        goto L_12b3dc;
    }
    t40 = *G<u32>(r4 + 0xc);
    r1 = t40 & 0xfffff8ff;
    r12 = (t40 & 0xfffff8ff) | 0x200;
    goto L_12b3e8;
L_12b3cc:
    t41 = *G<u32>(r4 + 0xc);
    r1 = t41 & 0xfffff8ff;
    r12 = (t41 & 0xfffff8ff) | 0x100;
    goto L_12b3e8;
L_12b3dc:
    t42 = *G<u32>(r4 + 0xc);
    r1 = t42 & 0xfffff8ff;
    r12 = (t42 & 0xfffff8ff) | 0x300;
L_12b3e8:
    *G<u32>(r4 + 0xc) = r12;
L_12b3ec:
    t43 = *G<u32>(r0);
    if (t43 == 0x2600) { t44 = *G<u32>(r4 + 0xc); }
    r1 = ((t43 == 0x2600) ? t44 : t43);
    r12 = ((t43 == 0x2600) ? (((t43 == 0x2600) ? t44 : t43) & 0xfffffffd) : r12);
    if (t43 != 0x2600) {
        if ((r1 - 0x2600) == 1) { t45 = *G<u32>(r4 + 0xc); }
        t46 = (((r1 - 0x2600) == 1) ? ((((r1 - 0x2600) == 1) ? t45 : (r1 - 0x2601)) | 2) : r12);
        cnd_12b400 = (r1 - 0x2600) != 1;
        r1 = (((r1 - 0x2600) == 1) ? t45 : (r1 - 0x2601));
        r12 = t46;
        if (cnd_12b400) goto L_12b418;
    }
    *G<u32>(r4 + 0xc) = r12;
L_12b418:
    t47 = *G<u32>(r0 + 4);
    fl_12b418a = t47;
    fl_12b418b = 0x2701;
    r12 = t47;
    r1 = t47 - 0x2701;
    if (t47 == 0x2701) goto L_12b574;
    if ((s32)fl_12b418a <= (s32)fl_12b418b) {
        if (r12 == 0x2600) goto L_12b464;
        r1 = r12 - 0x2601;
        if ((r12 - 0x2600) == 1) goto L_12b530;
        if (r1 != 0xff) goto L_12b550;
        goto L_12b488;
    }
    if (r1 == 1) goto L_12b4dc;
    if (r1 != 2) goto L_12b550;
    goto L_12b5b4;
L_12b464:
    t48 = *G<u32>(r4 + 0x10);
    t49 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x10) = (t48 & 0xf0ffffff) & 0xfff0ffff;
    *G<u32>(r4 + 0xc) = (t49 & 0xfffffffb) & 0xfeffffff;
    r1 = (t48 & 0xf0ffffff) & 0xfff0ffff;
    r2 = (t49 & 0xfffffffb) & 0xfeffffff;
    goto L_12b550;
L_12b488:
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) & 0xfffffffb;
    t51 = *G<u32>(r5 + 0x34);
    t52 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = (t52 & 0xfff0ffff) | (r2 & ((t51 - 1) << 0x10));
    t53 = *G<u32>(r0 + 0x14);
    r1 = (t52 & 0xfff0ffff) | (r2 & ((t51 - 1) << 0x10));
    r12 = t51 - 1;
    r0 = t53;
    r2 = ((t52 & 0xfff0ffff) | (r2 & ((t51 - 1) << 0x10))) & 0xf0ffffff;
    if ((s32)t53 < (s32)0) goto L_12b5ac;
L_12b4c0:
    t54 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t54 & 0xfeffffff;
    *G<u32>(r4 + 0x10) = r2 | (r3 & (r0 << 0x18));
    r1 = t54 & 0xfeffffff;
    r6 = r4 + 0xc;
    r2 = r2 | (r3 & (r0 << 0x18));
    r0 = r3 & (r0 << 0x18);
    goto L_12b550;
L_12b4dc:
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) & 0xfffffffb;
    t56 = *G<u32>(r5 + 0x34);
    t57 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = (t57 & 0xfff0ffff) | (r2 & ((t56 - 1) << 0x10));
    t58 = *G<u32>(r0 + 0x14);
    r1 = (t57 & 0xfff0ffff) | (r2 & ((t56 - 1) << 0x10));
    r12 = t56 - 1;
    r0 = t58;
    r2 = ((t57 & 0xfff0ffff) | (r2 & ((t56 - 1) << 0x10))) & 0xf0ffffff;
    if ((s32)t58 < (s32)0) goto L_12b5ec;
L_12b514:
    t59 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t59 | 0x1000000;
    *G<u32>(r4 + 0x10) = r2 | (r3 & (r0 << 0x18));
    r1 = t59 | 0x1000000;
    r6 = r4 + 0xc;
    r2 = r2 | (r3 & (r0 << 0x18));
    r0 = r3 & (r0 << 0x18);
    goto L_12b550;
L_12b530:
    t60 = *G<u32>(r4 + 0x10);
    t61 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x10) = (t60 & 0xf0ffffff) & 0xfff0ffff;
    *G<u32>(r4 + 0xc) = (t61 | 4) & 0xfeffffff;
    r1 = (t60 & 0xf0ffffff) & 0xfff0ffff;
    r2 = (t61 | 4) & 0xfeffffff;
L_12b550:
    t62 = *G<u32>(r5 + 0x14);
    t63 = *G<u32>(r4 + 0xc);
    t64 = (((t62 - 0x6700) != 0x5a) ? 0 : (((t62 - 0x6700) == 0x5a) ? 2 : (t62 - 0x675a)));
    r2 = t62;
    r1 = (t63 & 0xffffffcf) | (t64 << 4);
    r0 = t64;
    goto L_12b5f4;
L_12b574:
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) | 4;
    t66 = *G<u32>(r5 + 0x34);
    t67 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = (t67 & 0xfff0ffff) | (r2 & ((t66 - 1) << 0x10));
    t68 = *G<u32>(r0 + 0x14);
    r1 = (t67 & 0xfff0ffff) | (r2 & ((t66 - 1) << 0x10));
    r12 = t66 - 1;
    r0 = t68;
    r2 = ((t67 & 0xfff0ffff) | (r2 & ((t66 - 1) << 0x10))) & 0xf0ffffff;
    if ((s32)t68 >= (s32)0) goto L_12b4c0;
L_12b5ac:
    r0 = 0;
    goto L_12b4c0;
L_12b5b4:
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) | 4;
    t70 = *G<u32>(r5 + 0x34);
    t71 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = (t71 & 0xfff0ffff) | (r2 & ((t70 - 1) << 0x10));
    t72 = *G<u32>(r0 + 0x14);
    r1 = (t71 & 0xfff0ffff) | (r2 & ((t70 - 1) << 0x10));
    r12 = t70 - 1;
    r0 = t72;
    r2 = ((t71 & 0xfff0ffff) | (r2 & ((t70 - 1) << 0x10))) & 0xf0ffffff;
    if ((s32)t72 >= (s32)0) goto L_12b514;
L_12b5ec:
    r0 = 0;
    goto L_12b514;
L_12b5f4:
    *G<u32>(r4 + 0xc) = r1;
    goto L_12b66c;
L_12b5fc:
    t73 = *G<u32>(r4 + 0x10);
    t74 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = ((t74 & 0x8effffff) | 0x20000006) | 0x100000;
    *G<u32>(r4 + 0x10) = (((t73 & 0xf0ffffff) & 0xfff0ffff) >> 0xd) << 0xd;
    r1 = (((((t74 & 0x8effffff) | 0x20000006) | 0x100000) & 0xffff8fff) & 0xfffff8cf) | 0x1100;
    r2 = (((t73 & 0xf0ffffff) & 0xfff0ffff) >> 0xd) << 0xd;
    r0 = ((((t74 & 0x8effffff) | 0x20000006) | 0x100000) & 0xffff8fff) & 0xfffff8cf;
    goto L_12b5f4;
L_12b638:
    t75 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x10) = (((*G<u32>(r4 + 0x10) & 0xf0ffffff) & 0xfff0ffff) >> 0xd) << 0xd;
    *G<u32>(r4 + 0xc) = (((t75 & 0xffffffcf) & 0x8fffffff) & 0xfffffff9) & 0xffff88ff;
    *G<u32>(r4 + 4) = r6;
    r1 = (((t75 & 0xffffffcf) & 0x8fffffff) & 0xfffffff9) & 0xffff88ff;
    r2 = ((t75 & 0xffffffcf) & 0x8fffffff) & 0xfffffff9;
    r0 = (t75 & 0xffffffcf) & 0x8fffffff;
L_12b66c:
    t78 = (u32)sub_12FBAC(*G<u32>(r5));
    *G<u32>(r4 + 0x14) = (*G<u32>(r4 + 0x14) & 0xc0000000) | (t78 >> 3);
    *G<u32>(r4) = *G<u32>(r4) | 1;
    t81 = (u32)sub_314700(0x81, 0xa, r4 + 4);
    t82 = *G<u32>(0x54cc90);
    t83 = *G<u32>(0x54cc94);
    r0 = t83;
    r1 = t82;
    r2 = 0x54cc90;
    r14 = 0;
    r3 = 0;
    if (t82 >= t83) goto L_12bfc4;
    t84 = *G<u32>(r4 + 0x38);
    *G<u32>(r1) = t84;
    *G<u32>(r1 + 4) = 0xf008e;
    *G<u32>(r2) = r1 + 8;
    r3 = t84;
    r12 = 0xf008e;
    r14 = r1 + 8;
    goto L_12bfc4;
L_12b6d0:
    t85 = *G<float>(r0 + 0x28);
    f0 = t85;
    r1 = f2u(t85);
    if (t85 != f1) {
        cnd_12b6e4 = r14 != ((r1 << 1) >> 0x18);
        r1 = r1 << 1;
        if (cnd_12b6e4) goto L_12b6f8;
    }
    r1 = 0;
    goto L_12b74c;
L_12b6f8:
    cnd_12b6f8 = f1 > ((f0 + f2) * f5);
    f0 = fselect((f1 > ((f0 + f2) * f5)), f1, ((f0 + f2) * f5));
    if (!(cnd_12b6f8)) {
        cnd_12b710 = (s32)f2u(f0) >= (s32)0x46000000;
        r1 = f2u(f0);
        f0 = (((s32)f2u(f0) >= (s32)0x46000000) ? f3 : f0);
        if (!(cnd_12b710)) {
            r14 = 0x45800000;
            r1 = f2u(f0);
            if ((s32)f2u(f0) < (s32)0x45800000) goto L_12b740;
        }
        r1 = ftou((f0 - f4));
        f0 = u2f(ftou((f0 - f4)));
        goto L_12b74c;
    }
L_12b740:
    r1 = ftou((f0 + f4));
    f0 = u2f(ftou((f0 + f4)));
L_12b74c:
    *G<u32>(r4 + 0x50) = ((*G<u32>(r4 + 0x50) >> 0xd) << 0xd) | ((r1 << 0x13) >> 0x13);
    t87 = *G<u32>(r4 + 0x4c);
    *G<u32>(r4 + 0x4c) = t87 & 0xffffff3f;
    t88 = *G<u32>(r5 + 0x14);
    cnd_12b74c = t88 == r12;
    fl_12b74ca = t88;
    fl_12b74cb = r12;
    r14 = t88;
    r1 = t87 & 0xffffff3f;
    r12 = t88 - 0x190a;
    if (!(cnd_12b74c)) {
        if ((s32)fl_12b74ca < (s32)fl_12b74cb) {
            r12 = r14 - 0x1906;
            if (((r14 - 0x1900) == 6) || ((r14 - 0x1906) == 1)) goto L_12b7cc;
            if ((r12 == 2) || (r12 == 3)) goto L_12b7cc;
            goto L_12b2c0;
        }
        cnd_12b7ac = (r12 - 0x4700) == 0x46;
        r12 = r12 - 0x4746;
        if (cnd_12b7ac) goto L_12ba74;
        t89 = ((r12 != 0x6b0) ? (((r12 != 0x6b0) ? (r12 - 0x700) : r12) - 0xa) : ((r12 != 0x6b0) ? (r12 - 0x700) : r12));
        t90 = ((r12 != 0x6b0) && (((r12 != 0x6b0) ? (r12 - 0x700) : r12) != 0xa)) && (t89 != 1);
        r12 = t89;
        if (t90 != 0) goto L_12b2c0;
    }
L_12b7cc:
    t91 = *G<u32>(r0 + 8);
    t92 = (((t91 - 0x2900) == 1) ? ((((t91 - 0x2900) == 1) ? (r1 & 0xffff8fff) : r1) | 0x2000) : (t91 - 0x2901));
    r12 = t92;
    r1 = (((t91 - 0x2900) == 1) ? (r1 & 0xffff8fff) : r1);
    if ((t91 - 0x2900) != 1) {
        t93 = (((r12 - 0x5800) == 0x2c) ? ((((r12 - 0x5800) == 0x2c) ? (r1 & 0xffff8fff) : r1) | 0x1000) : (r12 - 0x582c));
        cnd_12b7e4 = (r12 - 0x5800) == 0x2c;
        r1 = (((r12 - 0x5800) == 0x2c) ? (r1 & 0xffff8fff) : r1);
        r12 = t93;
        if (!(cnd_12b7e4)) {
            cnd_12b7f8 = r12 == 2;
            r12 = ((r12 == 2) ? (r1 & 0xffff8fff) : r12);
            if (!(cnd_12b7f8)) {
                t94 = (((r12 - 0x200) == 0x43) ? ((((r12 - 0x200) == 0x43) ? (r1 & 0xffff8fff) : r1) | 0x3000) : (r12 - 0x243));
                cnd_12b804 = (r12 - 0x200) != 0x43;
                r1 = (((r12 - 0x200) == 0x43) ? (r1 & 0xffff8fff) : r1);
                r12 = t94;
                if (cnd_12b804) goto L_12b81c;
            }
        }
    }
    *G<u32>(r4 + 0x4c) = r12;
L_12b81c:
    t95 = *G<u32>(r0 + 0xc);
    r1 = t95 - 0x2901;
    if ((t95 - 0x2900) != 1) {
        cnd_12b82c = (r1 - 0x5800) == 0x2c;
        r1 = r1 - 0x582c;
        if (cnd_12b82c) goto L_12b868;
        if (r1 == 2) { t96 = *G<u32>(r4 + 0x4c); }
        cnd_12b838 = r1 == 2;
        r12 = ((r1 == 2) ? (((r1 == 2) ? t96 : r1) & 0xfffff8ff) : r12);
        r1 = ((r1 == 2) ? t96 : r1);
        if (cnd_12b838) goto L_12b884;
        cnd_12b848 = (r1 - 0x200) != 0x43;
        r1 = r1 - 0x243;
        if (cnd_12b848) goto L_12b888;
        goto L_12b878;
    }
    t97 = *G<u32>(r4 + 0x4c);
    r1 = t97 & 0xfffff8ff;
    r12 = (t97 & 0xfffff8ff) | 0x200;
    goto L_12b884;
L_12b868:
    t98 = *G<u32>(r4 + 0x4c);
    r1 = t98 & 0xfffff8ff;
    r12 = (t98 & 0xfffff8ff) | 0x100;
    goto L_12b884;
L_12b878:
    t99 = *G<u32>(r4 + 0x4c);
    r1 = t99 & 0xfffff8ff;
    r12 = (t99 & 0xfffff8ff) | 0x300;
L_12b884:
    *G<u32>(r4 + 0x4c) = r12;
L_12b888:
    t100 = *G<u32>(r0);
    if (t100 == 0x2600) { t101 = *G<u32>(r4 + 0x4c); }
    r1 = ((t100 == 0x2600) ? t101 : t100);
    r12 = ((t100 == 0x2600) ? (((t100 == 0x2600) ? t101 : t100) & 0xfffffffd) : r12);
    if (t100 != 0x2600) {
        if ((r1 - 0x2600) == 1) { t102 = *G<u32>(r4 + 0x4c); }
        t103 = (((r1 - 0x2600) == 1) ? ((((r1 - 0x2600) == 1) ? t102 : (r1 - 0x2601)) | 2) : r12);
        cnd_12b89c = (r1 - 0x2600) != 1;
        r1 = (((r1 - 0x2600) == 1) ? t102 : (r1 - 0x2601));
        r12 = t103;
        if (cnd_12b89c) goto L_12b8b4;
    }
    *G<u32>(r4 + 0x4c) = r12;
L_12b8b4:
    t104 = *G<u32>(r0 + 4);
    fl_12b8b4a = t104;
    fl_12b8b4b = 0x2701;
    r12 = t104;
    r1 = t104 - 0x2701;
    if (t104 == 0x2701) goto L_12b9f4;
    if ((s32)fl_12b8b4a <= (s32)fl_12b8b4b) {
        if (r12 == 0x2600) goto L_12b900;
        r1 = r12 - 0x2601;
        if ((r12 - 0x2600) == 1) goto L_12b9cc;
        if (r1 != 0xff) goto L_12b9ec;
        goto L_12b924;
    }
    if (r1 == 1) goto L_12b978;
    if (r1 != 2) goto L_12b9ec;
    goto L_12ba34;
L_12b900:
    t105 = *G<u32>(r4 + 0x50);
    t106 = *G<u32>(r4 + 0x4c);
    *G<u32>(r4 + 0x50) = (t105 & 0xf0ffffff) & 0xfff0ffff;
    *G<u32>(r4 + 0x4c) = (t106 & 0xfffffffb) & 0xfeffffff;
    r1 = (t105 & 0xf0ffffff) & 0xfff0ffff;
    r2 = (t106 & 0xfffffffb) & 0xfeffffff;
    goto L_12b9ec;
L_12b924:
    *G<u32>(r4 + 0x4c) = *G<u32>(r4 + 0x4c) & 0xfffffffb;
    t108 = *G<u32>(r5 + 0x34);
    t109 = *G<u32>(r4 + 0x50);
    *G<u32>(r4 + 0x50) = (t109 & 0xfff0ffff) | (r2 & ((t108 - 1) << 0x10));
    t110 = *G<u32>(r0 + 0x14);
    r1 = ((t109 & 0xfff0ffff) | (r2 & ((t108 - 1) << 0x10))) & 0xf0ffffff;
    r12 = t108 - 1;
    r0 = t110;
    r2 = r2 & ((t108 - 1) << 0x10);
    if ((s32)t110 < (s32)0) goto L_12ba2c;
L_12b95c:
    t111 = *G<u32>(r4 + 0x4c);
    *G<u32>(r4 + 0x50) = r1 | (r3 & (r0 << 0x18));
    *G<u32>(r4 + 0x4c) = t111 & 0xfeffffff;
    r2 = t111 & 0xfeffffff;
    r1 = r1 | (r3 & (r0 << 0x18));
    r0 = r3 & (r0 << 0x18);
    goto L_12b9ec;
L_12b978:
    *G<u32>(r4 + 0x4c) = *G<u32>(r4 + 0x4c) & 0xfffffffb;
    t113 = *G<u32>(r5 + 0x34);
    t114 = *G<u32>(r4 + 0x50);
    *G<u32>(r4 + 0x50) = (t114 & 0xfff0ffff) | (r2 & ((t113 - 1) << 0x10));
    t115 = *G<u32>(r0 + 0x14);
    r1 = ((t114 & 0xfff0ffff) | (r2 & ((t113 - 1) << 0x10))) & 0xf0ffffff;
    r12 = t113 - 1;
    r0 = t115;
    r2 = r2 & ((t113 - 1) << 0x10);
    if ((s32)t115 < (s32)0) goto L_12ba6c;
L_12b9b0:
    t116 = *G<u32>(r4 + 0x4c);
    *G<u32>(r4 + 0x50) = r1 | (r3 & (r0 << 0x18));
    *G<u32>(r4 + 0x4c) = t116 | 0x1000000;
    r2 = t116 | 0x1000000;
    r1 = r1 | (r3 & (r0 << 0x18));
    r0 = r3 & (r0 << 0x18);
    goto L_12b9ec;
L_12b9cc:
    t117 = *G<u32>(r4 + 0x50);
    t118 = *G<u32>(r4 + 0x4c);
    *G<u32>(r4 + 0x50) = (t117 & 0xf0ffffff) & 0xfff0ffff;
    *G<u32>(r4 + 0x4c) = (t118 | 4) & 0xfeffffff;
    r1 = (t117 & 0xf0ffffff) & 0xfff0ffff;
    r2 = (t118 | 4) & 0xfeffffff;
L_12b9ec:
    *G<u32>(r4 + 0x44) = r7;
    goto L_12baa0;
L_12b9f4:
    *G<u32>(r4 + 0x4c) = *G<u32>(r4 + 0x4c) | 4;
    t120 = *G<u32>(r5 + 0x34);
    t121 = *G<u32>(r4 + 0x50);
    *G<u32>(r4 + 0x50) = (t121 & 0xfff0ffff) | (r2 & ((t120 - 1) << 0x10));
    t122 = *G<u32>(r0 + 0x14);
    r1 = ((t121 & 0xfff0ffff) | (r2 & ((t120 - 1) << 0x10))) & 0xf0ffffff;
    r12 = t120 - 1;
    r0 = t122;
    r2 = r2 & ((t120 - 1) << 0x10);
    if ((s32)t122 >= (s32)0) goto L_12b95c;
L_12ba2c:
    r0 = 0;
    goto L_12b95c;
L_12ba34:
    *G<u32>(r4 + 0x4c) = *G<u32>(r4 + 0x4c) | 4;
    t124 = *G<u32>(r5 + 0x34);
    t125 = *G<u32>(r4 + 0x50);
    *G<u32>(r4 + 0x50) = (t125 & 0xfff0ffff) | (r2 & ((t124 - 1) << 0x10));
    t126 = *G<u32>(r0 + 0x14);
    r1 = ((t125 & 0xfff0ffff) | (r2 & ((t124 - 1) << 0x10))) & 0xf0ffffff;
    r12 = t124 - 1;
    r0 = t126;
    r2 = r2 & ((t124 - 1) << 0x10);
    if ((s32)t126 >= (s32)0) goto L_12b9b0;
L_12ba6c:
    r0 = 0;
    goto L_12b9b0;
L_12ba74:
    t127 = *G<u32>(r4 + 0x50);
    *G<u32>(r4 + 0x50) = (((t127 & 0xf0ffffff) & 0xfff0ffff) >> 0xd) << 0xd;
    *G<u32>(r4 + 0x4c) = ((r1 & 0xfffffffd) & 0xfffffffb) & 0xffff88ff;
    *G<u32>(r4 + 0x44) = r6;
    r0 = r1 & 0xfffffffd;
    r2 = ((r1 & 0xfffffffd) & 0xfffffffb) & 0xffff88ff;
    r1 = (((t127 & 0xf0ffffff) & 0xfff0ffff) >> 0xd) << 0xd;
L_12baa0:
    t128 = *G<u32>(r5 + 0x14);
    t129 = *G<u32>(r4 + 0x4c);
    t130 = (((t128 - 0x6700) != 0x5a) ? 0 : (((t128 - 0x6700) == 0x5a) ? 2 : (t128 - 0x675a)));
    *G<u32>(r4 + 0x4c) = (t129 & 0xffffffcf) | (t130 << 4);
    t131 = *G<u32>(r4 + 0x48);
    t132 = *G<u32>(r5 + 0xc);
    *G<u32>(r4 + 0x48) = ((t131 & 0xf8ffffff) & 0xff00ffff) | (r11 & (t132 << 0x10));
    t134 = ((*G<u32>(r5 + 0x10) << 0x15) >> 0x15) | (((((t131 & 0xf8ffffff) & 0xff00ffff) | (r11 & (t132 << 0x10))) >> 0xb) << 0xb);
    *G<u32>(r4 + 0x48) = t134;
    t136 = (u32)sub_12FBAC(*G<u32>(r5));
    *G<u32>(r4 + 0x54) = (*G<u32>(r4 + 0x54) & 0xc0000000) | (t136 >> 3);
    *G<u32>(r4) = *G<u32>(r4) | 2;
    t139 = *G<u32>(r5 + 0x1c);
    *G<u32>(r4 + 0x58) = (t139 & 0xf) | (*G<u32>(r4 + 0x58) & 0xfffffff0);
    r2 = r4 + 0x44;
    r1 = 6;
    r0 = 0x91;
    r14 = 0;
    goto L_12bfc0;
L_12bb48:
    t141 = *G<float>(r0 + 0x28);
    f0 = t141;
    r1 = f2u(t141);
    if (t141 != f1) {
        cnd_12bb5c = r14 != ((r1 << 1) >> 0x18);
        r1 = r1 << 1;
        if (cnd_12bb5c) goto L_12bb70;
    }
    r1 = 0;
    goto L_12bbc4;
L_12bb70:
    cnd_12bb70 = f1 > ((f0 + f2) * f5);
    f0 = fselect((f1 > ((f0 + f2) * f5)), f1, ((f0 + f2) * f5));
    if (!(cnd_12bb70)) {
        cnd_12bb88 = (s32)f2u(f0) >= (s32)0x46000000;
        r1 = f2u(f0);
        f0 = (((s32)f2u(f0) >= (s32)0x46000000) ? f3 : f0);
        if (!(cnd_12bb88)) {
            r14 = 0x45800000;
            r1 = f2u(f0);
            if ((s32)f2u(f0) < (s32)0x45800000) goto L_12bbb8;
        }
        r1 = ftou((f0 - f4));
        f0 = u2f(ftou((f0 - f4)));
        goto L_12bbc4;
    }
L_12bbb8:
    r1 = ftou((f0 + f4));
    f0 = u2f(ftou((f0 + f4)));
L_12bbc4:
    *G<u32>(r4 + 0x70) = ((*G<u32>(r4 + 0x70) >> 0xd) << 0xd) | ((r1 << 0x13) >> 0x13);
    t143 = *G<u32>(r4 + 0x6c);
    *G<u32>(r4 + 0x6c) = t143 & 0xffffff3f;
    t144 = *G<u32>(r5 + 0x14);
    cnd_12bbc4 = t144 == r12;
    fl_12bbc4a = t144;
    fl_12bbc4b = r12;
    r14 = t144;
    r1 = t143 & 0xffffff3f;
    r12 = t144 - 0x190a;
    if (!(cnd_12bbc4)) {
        if ((s32)fl_12bbc4a < (s32)fl_12bbc4b) {
            r12 = r14 - 0x1906;
            if (((r14 - 0x1900) == 6) || ((r14 - 0x1906) == 1)) goto L_12bc44;
            if ((r12 == 2) || (r12 == 3)) goto L_12bc44;
            goto L_12b2c0;
        }
        cnd_12bc24 = (r12 - 0x4700) == 0x46;
        r12 = r12 - 0x4746;
        if (cnd_12bc24) goto L_12beec;
        t145 = ((r12 != 0x6b0) ? (((r12 != 0x6b0) ? (r12 - 0x700) : r12) - 0xa) : ((r12 != 0x6b0) ? (r12 - 0x700) : r12));
        t146 = ((r12 != 0x6b0) && (((r12 != 0x6b0) ? (r12 - 0x700) : r12) != 0xa)) && (t145 != 1);
        r12 = t145;
        if (t146 != 0) goto L_12b2c0;
    }
L_12bc44:
    t147 = *G<u32>(r0 + 8);
    t148 = (((t147 - 0x2900) == 1) ? ((((t147 - 0x2900) == 1) ? (r1 & 0xffff8fff) : r1) | 0x2000) : (t147 - 0x2901));
    r12 = t148;
    r1 = (((t147 - 0x2900) == 1) ? (r1 & 0xffff8fff) : r1);
    if ((t147 - 0x2900) != 1) {
        t149 = (((r12 - 0x5800) == 0x2c) ? ((((r12 - 0x5800) == 0x2c) ? (r1 & 0xffff8fff) : r1) | 0x1000) : (r12 - 0x582c));
        cnd_12bc5c = (r12 - 0x5800) == 0x2c;
        r1 = (((r12 - 0x5800) == 0x2c) ? (r1 & 0xffff8fff) : r1);
        r12 = t149;
        if (!(cnd_12bc5c)) {
            cnd_12bc70 = r12 == 2;
            r12 = ((r12 == 2) ? (r1 & 0xffff8fff) : r12);
            if (!(cnd_12bc70)) {
                t150 = (((r12 - 0x200) == 0x43) ? ((((r12 - 0x200) == 0x43) ? (r1 & 0xffff8fff) : r1) | 0x3000) : (r12 - 0x243));
                cnd_12bc7c = (r12 - 0x200) != 0x43;
                r1 = (((r12 - 0x200) == 0x43) ? (r1 & 0xffff8fff) : r1);
                r12 = t150;
                if (cnd_12bc7c) goto L_12bc94;
            }
        }
    }
    *G<u32>(r4 + 0x6c) = r12;
L_12bc94:
    t151 = *G<u32>(r0 + 0xc);
    r1 = t151 - 0x2901;
    if ((t151 - 0x2900) != 1) {
        cnd_12bca4 = (r1 - 0x5800) == 0x2c;
        r1 = r1 - 0x582c;
        if (cnd_12bca4) goto L_12bce0;
        if (r1 == 2) { t152 = *G<u32>(r4 + 0x6c); }
        cnd_12bcb0 = r1 == 2;
        r12 = ((r1 == 2) ? (((r1 == 2) ? t152 : r1) & 0xfffff8ff) : r12);
        r1 = ((r1 == 2) ? t152 : r1);
        if (cnd_12bcb0) goto L_12bcfc;
        cnd_12bcc0 = (r1 - 0x200) != 0x43;
        r1 = r1 - 0x243;
        if (cnd_12bcc0) goto L_12bd00;
        goto L_12bcf0;
    }
    t153 = *G<u32>(r4 + 0x6c);
    r1 = t153 & 0xfffff8ff;
    r12 = (t153 & 0xfffff8ff) | 0x200;
    goto L_12bcfc;
L_12bce0:
    t154 = *G<u32>(r4 + 0x6c);
    r1 = t154 & 0xfffff8ff;
    r12 = (t154 & 0xfffff8ff) | 0x100;
    goto L_12bcfc;
L_12bcf0:
    t155 = *G<u32>(r4 + 0x6c);
    r1 = t155 & 0xfffff8ff;
    r12 = (t155 & 0xfffff8ff) | 0x300;
L_12bcfc:
    *G<u32>(r4 + 0x6c) = r12;
L_12bd00:
    t156 = *G<u32>(r0);
    if (t156 == 0x2600) { t157 = *G<u32>(r4 + 0x6c); }
    r1 = ((t156 == 0x2600) ? t157 : t156);
    r12 = ((t156 == 0x2600) ? (((t156 == 0x2600) ? t157 : t156) & 0xfffffffd) : r12);
    if (t156 != 0x2600) {
        if ((r1 - 0x2600) == 1) { t158 = *G<u32>(r4 + 0x6c); }
        t159 = (((r1 - 0x2600) == 1) ? ((((r1 - 0x2600) == 1) ? t158 : (r1 - 0x2601)) | 2) : r12);
        cnd_12bd14 = (r1 - 0x2600) != 1;
        r1 = (((r1 - 0x2600) == 1) ? t158 : (r1 - 0x2601));
        r12 = t159;
        if (cnd_12bd14) goto L_12bd2c;
    }
    *G<u32>(r4 + 0x6c) = r12;
L_12bd2c:
    t160 = *G<u32>(r0 + 4);
    fl_12bd2ca = t160;
    fl_12bd2cb = 0x2701;
    r12 = t160;
    r1 = t160 - 0x2701;
    if (t160 == 0x2701) goto L_12be6c;
    if ((s32)fl_12bd2ca <= (s32)fl_12bd2cb) {
        if (r12 == 0x2600) goto L_12bd78;
        r1 = r12 - 0x2601;
        if ((r12 - 0x2600) == 1) goto L_12be44;
        if (r1 != 0xff) goto L_12be64;
        goto L_12bd9c;
    }
    if (r1 == 1) goto L_12bdf0;
    if (r1 != 2) goto L_12be64;
    goto L_12beac;
L_12bd78:
    t161 = *G<u32>(r4 + 0x70);
    t162 = *G<u32>(r4 + 0x6c);
    *G<u32>(r4 + 0x70) = (t161 & 0xf0ffffff) & 0xfff0ffff;
    *G<u32>(r4 + 0x6c) = (t162 & 0xfffffffb) & 0xfeffffff;
    r1 = (t161 & 0xf0ffffff) & 0xfff0ffff;
    r2 = (t162 & 0xfffffffb) & 0xfeffffff;
    goto L_12be64;
L_12bd9c:
    *G<u32>(r4 + 0x6c) = *G<u32>(r4 + 0x6c) & 0xfffffffb;
    t164 = *G<u32>(r5 + 0x34);
    t165 = *G<u32>(r4 + 0x70);
    *G<u32>(r4 + 0x70) = (t165 & 0xfff0ffff) | (r2 & ((t164 - 1) << 0x10));
    t166 = *G<u32>(r0 + 0x14);
    r1 = ((t165 & 0xfff0ffff) | (r2 & ((t164 - 1) << 0x10))) & 0xf0ffffff;
    r12 = t164 - 1;
    r0 = t166;
    r2 = r2 & ((t164 - 1) << 0x10);
    if ((s32)t166 < (s32)0) goto L_12bea4;
L_12bdd4:
    t167 = *G<u32>(r4 + 0x6c);
    *G<u32>(r4 + 0x70) = r1 | (r3 & (r0 << 0x18));
    *G<u32>(r4 + 0x6c) = t167 & 0xfeffffff;
    r2 = t167 & 0xfeffffff;
    r1 = r1 | (r3 & (r0 << 0x18));
    r0 = r3 & (r0 << 0x18);
    goto L_12be64;
L_12bdf0:
    *G<u32>(r4 + 0x6c) = *G<u32>(r4 + 0x6c) & 0xfffffffb;
    t169 = *G<u32>(r5 + 0x34);
    t170 = *G<u32>(r4 + 0x70);
    *G<u32>(r4 + 0x70) = (t170 & 0xfff0ffff) | (r2 & ((t169 - 1) << 0x10));
    t171 = *G<u32>(r0 + 0x14);
    r1 = ((t170 & 0xfff0ffff) | (r2 & ((t169 - 1) << 0x10))) & 0xf0ffffff;
    r12 = t169 - 1;
    r0 = t171;
    r2 = r2 & ((t169 - 1) << 0x10);
    if ((s32)t171 < (s32)0) goto L_12bee4;
L_12be28:
    t172 = *G<u32>(r4 + 0x6c);
    *G<u32>(r4 + 0x70) = r1 | (r3 & (r0 << 0x18));
    *G<u32>(r4 + 0x6c) = t172 | 0x1000000;
    r2 = t172 | 0x1000000;
    r1 = r1 | (r3 & (r0 << 0x18));
    r0 = r3 & (r0 << 0x18);
    goto L_12be64;
L_12be44:
    t173 = *G<u32>(r4 + 0x70);
    t174 = *G<u32>(r4 + 0x6c);
    *G<u32>(r4 + 0x70) = (t173 & 0xf0ffffff) & 0xfff0ffff;
    *G<u32>(r4 + 0x6c) = (t174 | 4) & 0xfeffffff;
    r1 = (t173 & 0xf0ffffff) & 0xfff0ffff;
    r2 = (t174 | 4) & 0xfeffffff;
L_12be64:
    *G<u32>(r4 + 0x64) = r7;
    goto L_12bf1c;
L_12be6c:
    *G<u32>(r4 + 0x6c) = *G<u32>(r4 + 0x6c) | 4;
    t176 = *G<u32>(r5 + 0x34);
    t177 = *G<u32>(r4 + 0x70);
    *G<u32>(r4 + 0x70) = (t177 & 0xfff0ffff) | (r2 & ((t176 - 1) << 0x10));
    t178 = *G<u32>(r0 + 0x14);
    r1 = ((t177 & 0xfff0ffff) | (r2 & ((t176 - 1) << 0x10))) & 0xf0ffffff;
    r12 = t176 - 1;
    r0 = t178;
    r2 = r2 & ((t176 - 1) << 0x10);
    if ((s32)t178 >= (s32)0) goto L_12bdd4;
L_12bea4:
    r0 = 0;
    goto L_12bdd4;
L_12beac:
    *G<u32>(r4 + 0x6c) = *G<u32>(r4 + 0x6c) | 4;
    t180 = *G<u32>(r5 + 0x34);
    t181 = *G<u32>(r4 + 0x70);
    *G<u32>(r4 + 0x70) = (t181 & 0xfff0ffff) | (r2 & ((t180 - 1) << 0x10));
    t182 = *G<u32>(r0 + 0x14);
    r1 = ((t181 & 0xfff0ffff) | (r2 & ((t180 - 1) << 0x10))) & 0xf0ffffff;
    r12 = t180 - 1;
    r0 = t182;
    r2 = r2 & ((t180 - 1) << 0x10);
    if ((s32)t182 >= (s32)0) goto L_12be28;
L_12bee4:
    r0 = 0;
    goto L_12be28;
L_12beec:
    t183 = *G<u32>(r4 + 0x70);
    *G<u32>(r4 + 0x6c) = (r1 & 0xfffffffd) & 0xfffffffb;
    *G<u32>(r4 + 0x64) = r6;
    *G<u32>(r4 + 0x6c) = ((r1 & 0xfffffffd) & 0xfffffffb) & 0xffff88ff;
    *G<u32>(r4 + 0x70) = (((t183 & 0xfff0ffff) & 0xf0ffffff) >> 0xd) << 0xd;
    r0 = r4 + 0x6c;
    r1 = ((r1 & 0xfffffffd) & 0xfffffffb) & 0xffff88ff;
    r2 = (((t183 & 0xfff0ffff) & 0xf0ffffff) >> 0xd) << 0xd;
L_12bf1c:
    t184 = *G<u32>(r5 + 0x14);
    t185 = *G<u32>(r4 + 0x6c);
    t186 = (((t184 - 0x6700) != 0x5a) ? 0 : (((t184 - 0x6700) == 0x5a) ? 2 : (t184 - 0x675a)));
    *G<u32>(r4 + 0x6c) = (t185 & 0xffffffcf) | (t186 << 4);
    t187 = *G<u32>(r4 + 0x68);
    t188 = *G<u32>(r5 + 0xc);
    *G<u32>(r4 + 0x68) = ((t187 & 0xf8ffffff) & 0xff00ffff) | (r11 & (t188 << 0x10));
    t190 = ((*G<u32>(r5 + 0x10) << 0x15) >> 0x15) | (((((t187 & 0xf8ffffff) & 0xff00ffff) | (r11 & (t188 << 0x10))) >> 0xb) << 0xb);
    *G<u32>(r4 + 0x68) = t190;
    t192 = (u32)sub_12FBAC(*G<u32>(r5));
    *G<u32>(r4 + 0x74) = (*G<u32>(r4 + 0x74) & 0xc0000000) | (t192 >> 3);
    *G<u32>(r4) = *G<u32>(r4) | 4;
    t195 = *G<u32>(r5 + 0x1c);
    *G<u32>(r4 + 0x78) = (t195 & 0xf) | (*G<u32>(r4 + 0x78) & 0xfffffff0);
    r2 = r4 + 0x64;
    r1 = 6;
    r0 = 0x99;
    r14 = 0;
L_12bfc0:
    t197 = (u32)sub_314700(r0, r1, r2);
    r3 = 0;
    r14 = 0;
    r0 = t197;
L_12bfc4:
    return 0;
}

// 0x12bfdc: machine-generated draft
// not decompiled yet: sub_12FBAC, sub_314700
GFUNC(0x12bfdc, u32, sub_12BFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 sv_12c394_r1{}, sv_12c3f8_r1{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t18{}, t2{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t73{}, t76{}, t79{}, t8{}, t82{}, t85{}, t88{}, t89{}, t9{}, t90{}, t91{};
    float t16{}, t17{}, t19{}, t20{};
    bool cnd_12c074{}, cnd_12c094{}, cnd_12c1b4{}, cnd_12c1e0{}, cnd_12c214{}, cnd_12c228{}, cnd_12c234{}, cnd_12c25c{}, cnd_12c268{}, cnd_12c278{}, cnd_12c2cc{}, cnd_12c30c{};
    u32 fl_12c0d4a{}, fl_12c0d4b{}, fl_12c2e4a{}, fl_12c2e4b{};
    t1 = *G<u32>(0x54cfb4);
    r5 = r0;
    r14 = 0x502;
    r0 = t1;
    if (r1 == 0) goto L_12c000;
L_12bff8:
    return r14;
L_12c000:
    r4 = r0 + 0x770;
    r6 = r0 + 0x58;
    r3 = 1;
    r2 = r5 + 0x34;
L_12c010:
    t2 = *G<u32>((r5 + ((r3 + (r3 << 4)) << 2)) + 0x34);
    r12 = t2;
    r0 = (r5 + ((r3 + (r3 << 4)) << 2)) + 0x34;
    if (t2 != 0) {
        t3 = *G<u32>(r2 + 0x34);
        t4 = *G<u32>(r0 + 0x34);
        r7 = t3;
        r8 = t4;
        if (t3 == t4) {
            t5 = *G<u32>(r0 + 0x20);
            t6 = *G<u32>(r2 + 0x20);
            r7 = t5;
            r8 = t6;
            if (t6 == t5) {
                t7 = *G<u32>(r2 + 0xc);
                t8 = *G<u32>(r0 + 0xc);
                r8 = t7;
                r9 = t8;
                if (t7 == t8) {
                    t9 = *G<u32>(r2 + 0x10);
                    t10 = *G<u32>(r0 + 0x10);
                    r8 = t9;
                    r9 = t10;
                    if (t9 == t10) {
                        t11 = *G<u32>(r2 + 0x14);
                        t12 = *G<u32>(r0 + 0x14);
                        r8 = t11;
                        r0 = t12;
                        if (t11 == t12) {
                            t13 = *G<u32>(r2);
                            cnd_12c074 = (u32)((s32)((r7 + r12) - 1) >> 0x19) != (u32)((s32)t13 >> 0x19);
                            r0 = t13;
                            r7 = (u32)((s32)((r7 + r12) - 1) >> 0x19);
                            if (!(cnd_12c074)) {
                                if (r0 <= r12) {
                                    cnd_12c094 = (s32)(r3 + 1) < (s32)6;
                                    r3 = r3 + 1;
                                    if (cnd_12c094) goto L_12c010;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t14 = *G<u8>((r1 + r6) + 0xaf);
    r1 = t14;
    r0 = ((r3 == 6) ? 0 : ((r3 != 6) ? r14 : r0));
    if (t14 != 0) {
        if (r0 == 0) goto L_12c0d4;
    }
    *G<u32>(r4) = *G<u32>(r4) & 0xfffffffe;
    return r0;
L_12c0d4:
    t16 = *G<float>(r5 + 0x1c);
    t17 = *G<float>(r5 + 0x18);
    t18 = *G<u32>(r4 + 0xc);
    t19 = *G<float>(r5 + 0x20);
    t20 = *G<float>(r5 + 0x24);
    *G<u32>(r4 + 0xc) = t18 & 0xfeefffff;
    t21 = (ftou((t17 * 255.0f)) | (ftou((t16 * 255.0f)) << 8)) | (ftou((t19 * 255.0f)) << 0x10);
    *G<u32>(r4 + 4) = t21 | (ftou((t20 * 255.0f)) << 0x18);
    t22 = *G<u32>(r4 + 8);
    t23 = *G<u32>(r2 + 0xc);
    *G<u32>(r4 + 8) = ((t22 & 0xf8ffffff) & 0xff00ffff) | (0x7ffffff & (t23 << 0x10));
    t25 = ((*G<u32>(r2 + 0x10) << 0x15) >> 0x15) | (((((t22 & 0xf8ffffff) & 0xff00ffff) | (0x7ffffff & (t23 << 0x10))) >> 0xb) << 0xb);
    *G<u32>(r4 + 8) = t25;
    *G<u32>(r4 + 0x2c) = *G<u32>(r4 + 0x2c) & 0xff000000;
    t27 = *G<u32>(r4 + 0x38);
    t28 = *G<u32>(r2 + 0x1c);
    *G<u32>(r4 + 0x38) = (t28 & 0xf) | (t27 & 0xfffffff0);
    t29 = *G<u32>(r2 + 0x14);
    fl_12c0d4a = t29;
    fl_12c0d4b = 0x190a;
    r0 = r2;
    f0 = u2f(ftou((t17 * 255.0f)));
    f3 = u2f(ftou((t20 * 255.0f)));
    f4 = t17 * 255.0f;
    r1 = t18 & 0xfeefffff;
    f1 = u2f(ftou((t16 * 255.0f)));
    f2 = u2f(ftou((t19 * 255.0f)));
    f5 = t19 * 255.0f;
    f6 = t20 * 255.0f;
    r12 = (t28 & 0xf) | (t27 & 0xfffffff0);
    r3 = t29 - 0x190a;
    r8 = ftou((t17 * 255.0f)) | (ftou((t16 * 255.0f)) << 8);
    r7 = r4;
    r6 = t23;
    r2 = t29;
    if (t29 != 0x190a) {
        if ((s32)fl_12c0d4a < (s32)fl_12c0d4b) {
            cnd_12c1b4 = ((r2 - 0x1900) == 6) || ((r2 - 0x1906) == 1);
            r2 = r2 - 0x1906;
            if (cnd_12c1b4) goto L_12c1f0;
            if ((r2 == 2) || (r2 == 3)) goto L_12c1f0;
            goto L_12bff8;
        }
        r2 = r3 - 0x4736;
        if ((r3 - 0x4700) == 0x36) goto L_12c4e8;
        cnd_12c1e0 = ((r2 - 0x700) != 0x1a) && ((r2 - 0x71a) != 1);
        r2 = r2 - 0x71a;
        if (cnd_12c1e0) goto L_12bff8;
    }
L_12c1f0:
    *G<u32>(r4 + 0xc) = (r1 & 0x8fffffff) | 0x10000000;
    t30 = *G<u32>(r5 + 8);
    t31 = (((t30 - 0x2900) == 1) ? (((r1 & 0x8fffffff) | 0x10000000) & 0xffff8fff) : ((r1 & 0x8fffffff) | 0x10000000));
    r1 = t31;
    r2 = (((t30 - 0x2900) == 1) ? (t31 | 0x2000) : (t30 - 0x2901));
    if ((t30 - 0x2900) != 1) {
        t32 = (((r2 - 0x5800) == 0x2c) ? ((((r2 - 0x5800) == 0x2c) ? (r1 & 0xffff8fff) : r1) | 0x1000) : (r2 - 0x582c));
        cnd_12c214 = (r2 - 0x5800) == 0x2c;
        r1 = (((r2 - 0x5800) == 0x2c) ? (r1 & 0xffff8fff) : r1);
        r2 = t32;
        if (!(cnd_12c214)) {
            cnd_12c228 = r2 == 2;
            r2 = ((r2 == 2) ? (r1 & 0xffff8fff) : r2);
            if (!(cnd_12c228)) {
                t33 = (((r2 - 0x200) == 0x43) ? ((((r2 - 0x200) == 0x43) ? (r1 & 0xffff8fff) : r1) | 0x3000) : (r2 - 0x243));
                cnd_12c234 = (r2 - 0x200) != 0x43;
                r1 = (((r2 - 0x200) == 0x43) ? (r1 & 0xffff8fff) : r1);
                r2 = t33;
                if (cnd_12c234) goto L_12c24c;
            }
        }
    }
    *G<u32>(r4 + 0xc) = r2;
L_12c24c:
    t34 = *G<u32>(r5 + 0xc);
    r1 = t34 - 0x2901;
    if ((t34 - 0x2900) != 1) {
        cnd_12c25c = (r1 - 0x5800) == 0x2c;
        r1 = r1 - 0x582c;
        if (cnd_12c25c) goto L_12c298;
        if (r1 == 2) { t35 = *G<u32>(r4 + 0xc); }
        cnd_12c268 = r1 == 2;
        r2 = ((r1 == 2) ? (((r1 == 2) ? t35 : r1) & 0xfffff8ff) : r2);
        r1 = ((r1 == 2) ? t35 : r1);
        if (cnd_12c268) goto L_12c2b4;
        cnd_12c278 = (r1 - 0x200) != 0x43;
        r1 = r1 - 0x243;
        if (cnd_12c278) goto L_12c2b8;
        goto L_12c2a8;
    }
    t36 = *G<u32>(r4 + 0xc);
    r1 = t36 & 0xfffff8ff;
    r2 = (t36 & 0xfffff8ff) | 0x200;
    goto L_12c2b4;
L_12c298:
    t37 = *G<u32>(r4 + 0xc);
    r1 = t37 & 0xfffff8ff;
    r2 = (t37 & 0xfffff8ff) | 0x100;
    goto L_12c2b4;
L_12c2a8:
    t38 = *G<u32>(r4 + 0xc);
    r1 = t38 & 0xfffff8ff;
    r2 = (t38 & 0xfffff8ff) | 0x300;
L_12c2b4:
    *G<u32>(r4 + 0xc) = r2;
L_12c2b8:
    t39 = *G<u32>(r5);
    if (t39 == 0x2600) { t40 = *G<u32>(r4 + 0xc); }
    r1 = ((t39 == 0x2600) ? t40 : t39);
    r2 = ((t39 == 0x2600) ? (((t39 == 0x2600) ? t40 : t39) & 0xfffffffd) : r2);
    if (t39 != 0x2600) {
        if ((r1 - 0x2600) == 1) { t41 = *G<u32>(r4 + 0xc); }
        t42 = (((r1 - 0x2600) == 1) ? ((((r1 - 0x2600) == 1) ? t41 : (r1 - 0x2601)) | 2) : r2);
        cnd_12c2cc = (r1 - 0x2600) != 1;
        r1 = (((r1 - 0x2600) == 1) ? t41 : (r1 - 0x2601));
        r2 = t42;
        if (cnd_12c2cc) goto L_12c2e4;
    }
    *G<u32>(r4 + 0xc) = r2;
L_12c2e4:
    t43 = *G<u32>(r5 + 4);
    fl_12c2e4a = t43;
    fl_12c2e4b = 0x2701;
    r3 = t43;
    r12 = t43 - 0x2701;
    r1 = 0xf0000;
    r2 = 0xf000000;
    if (t43 == 0x2701) goto L_12c468;
    if ((s32)fl_12c2e4a <= (s32)fl_12c2e4b) {
        if (r3 == 0x2600) goto L_12c338;
        cnd_12c30c = (r3 - 0x2600) == 1;
        r3 = r3 - 0x2601;
        if (cnd_12c30c) goto L_12c410;
        if (r3 != 0xff) goto L_12c430;
        goto L_12c35c;
    }
    if (r12 == 1) goto L_12c3c0;
    if (r12 != 2) goto L_12c430;
    goto L_12c4a8;
L_12c338:
    t44 = *G<u32>(r4 + 0x10);
    t45 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x10) = (t44 & 0xf0ffffff) & 0xfff0ffff;
    *G<u32>(r4 + 0xc) = (t45 & 0xfeffffff) & 0xfffffffb;
    r2 = (t44 & 0xf0ffffff) & 0xfff0ffff;
    r3 = (t45 & 0xfeffffff) & 0xfffffffb;
    goto L_12c430;
L_12c35c:
    t46 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t46 & 0xfffffffb;
    t47 = *G<u32>(r0 + 0x34);
    t48 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = (r1 & ((t47 - 1) << 0x10)) | (t48 & 0xfff0ffff);
    t49 = *G<u32>(r5 + 0x14);
    r3 = t46 & 0xfffffffb;
    r14 = t47 - 1;
    r12 = ((r1 & ((t47 - 1) << 0x10)) | (t48 & 0xfff0ffff)) & 0xf0ffffff;
    r1 = t49;
    if ((s32)t49 < (s32)0) goto L_12c4a0;
L_12c394:
    *G<u32>(r4 + 0x10) = r12 | (r2 & (r1 << 0x18));
    *G<u32>(r4 + 0xc) = r3 & 0xfeffffff;
    r3 = r3 & 0xfeffffff;
    sv_12c394_r1 = r2 & (r1 << 0x18);
    r2 = r12 | (r2 & (r1 << 0x18));
    r1 = sv_12c394_r1;
    goto L_12c430;
L_12c3c0:
    t50 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t50 & 0xfffffffb;
    t51 = *G<u32>(r0 + 0x34);
    t52 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = (r1 & ((t51 - 1) << 0x10)) | (t52 & 0xfff0ffff);
    t53 = *G<u32>(r5 + 0x14);
    r3 = t50 & 0xfffffffb;
    r14 = t51 - 1;
    r12 = ((r1 & ((t51 - 1) << 0x10)) | (t52 & 0xfff0ffff)) & 0xf0ffffff;
    r1 = t53;
    if ((s32)t53 < (s32)0) goto L_12c4e0;
L_12c3f8:
    *G<u32>(r4 + 0x10) = r12 | (r2 & (r1 << 0x18));
    *G<u32>(r4 + 0xc) = r3 | 0x1000000;
    r3 = r3 | 0x1000000;
    sv_12c3f8_r1 = r2 & (r1 << 0x18);
    r2 = r12 | (r2 & (r1 << 0x18));
    r1 = sv_12c3f8_r1;
    goto L_12c430;
L_12c410:
    t54 = *G<u32>(r4 + 0x10);
    t55 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x10) = (t54 & 0xf0ffffff) & 0xfff0ffff;
    *G<u32>(r4 + 0xc) = (t55 & 0xfeffffff) | 4;
    r2 = (t54 & 0xf0ffffff) & 0xfff0ffff;
    r3 = (t55 & 0xfeffffff) | 4;
    r1 = t55 & 0xfeffffff;
L_12c430:
    t56 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = (t56 >> 0xd) << 0xd;
    t57 = *G<u32>(r0 + 0x14);
    t59 = (*G<u32>(r4 + 0xc) & 0xffffffcf) | ((((t57 - 0x6700) != 0x5a) ? 0 : (((t57 - 0x6700) == 0x5a) ? 2 : t57)) << 4);
    *G<u32>(r4 + 0xc) = t59;
    r1 = t59;
    r3 = (t56 >> 0xd) << 0xd;
    r0 = (((t57 - 0x6700) != 0x5a) ? 0 : (((t57 - 0x6700) == 0x5a) ? 2 : t57));
    r2 = t57 - 0x675a;
    goto L_12c518;
L_12c468:
    t60 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t60 | 4;
    t61 = *G<u32>(r0 + 0x34);
    t62 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = (r1 & ((t61 - 1) << 0x10)) | (t62 & 0xfff0ffff);
    t63 = *G<u32>(r5 + 0x14);
    r3 = t60 | 4;
    r14 = t61 - 1;
    r12 = ((r1 & ((t61 - 1) << 0x10)) | (t62 & 0xfff0ffff)) & 0xf0ffffff;
    r1 = t63;
    if ((s32)t63 >= (s32)0) goto L_12c394;
L_12c4a0:
    r1 = 0;
    goto L_12c394;
L_12c4a8:
    t64 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t64 | 4;
    t65 = *G<u32>(r0 + 0x34);
    t66 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = (r1 & ((t65 - 1) << 0x10)) | (t66 & 0xfff0ffff);
    t67 = *G<u32>(r5 + 0x14);
    r3 = t64 | 4;
    r14 = t65 - 1;
    r12 = ((r1 & ((t65 - 1) << 0x10)) | (t66 & 0xfff0ffff)) & 0xf0ffffff;
    r1 = t67;
    if ((s32)t67 >= (s32)0) goto L_12c3f8;
L_12c4e0:
    r1 = 0;
    goto L_12c3f8;
L_12c4e8:
    t68 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0xc) = ((((r1 & 0x8fffffff) & 0xffff88ff) & 0xffffffcf) | 0x40000006) | 0x100000;
    *G<u32>(r4 + 0x10) = (((t68 & 0xf0ffffff) & 0xfff0ffff) >> 0xd) << 0xd;
    r2 = (((t68 & 0xf0ffffff) & 0xfff0ffff) >> 0xd) << 0xd;
    r1 = ((((r1 & 0x8fffffff) & 0xffff88ff) & 0xffffffcf) | 0x40000006) | 0x100000;
    r0 = r4 + 0xc;
L_12c518:
    t70 = (u32)sub_12FBAC(*G<u32>(r5 + 0x34));
    *G<u32>(r4 + 0x14) = (*G<u32>(r4 + 0x14) & 0xc0000000) | (t70 >> 3);
    t73 = (u32)sub_12FBAC(*G<u32>(r5 + 0x78));
    *G<u32>(r4 + 0x18) = (*G<u32>(r4 + 0x18) & 0xffc00000) | (0xe03fffff & (t73 >> 3));
    t76 = (u32)sub_12FBAC(*G<u32>(r5 + 0xbc));
    *G<u32>(r4 + 0x1c) = (*G<u32>(r4 + 0x1c) & 0xffc00000) | (0xe03fffff & (t76 >> 3));
    t79 = (u32)sub_12FBAC(*G<u32>(r5 + 0x100));
    *G<u32>(r4 + 0x20) = (*G<u32>(r4 + 0x20) & 0xffc00000) | (0xe03fffff & (t79 >> 3));
    t82 = (u32)sub_12FBAC(*G<u32>(r5 + 0x144));
    *G<u32>(r4 + 0x24) = (*G<u32>(r4 + 0x24) & 0xffc00000) | (0xe03fffff & (t82 >> 3));
    t85 = (u32)sub_12FBAC(*G<u32>(r5 + 0x188));
    *G<u32>(r4 + 0x28) = (*G<u32>(r4 + 0x28) & 0xffc00000) | (0xe03fffff & (t85 >> 3));
    *G<u32>(r4) = *G<u32>(r4) | 1;
    t88 = (u32)sub_314700(0x81, 0xa, r4 + 4);
    t89 = *G<u32>(0x54cc90);
    t90 = *G<u32>(0x54cc94);
    r0 = t90;
    r1 = t89;
    r2 = 0x54cc90;
    r14 = 0;
    r6 = 0xe03fffff;
    r3 = 0;
    if (t89 < t90) {
        t91 = *G<u32>(r4 + 0x38);
        *G<u32>(r1) = t91;
        *G<u32>(r1 + 4) = 0xf008e;
        *G<u32>(r2) = r1 + 8;
        r3 = t91;
        r12 = 0xf008e;
        r14 = r1 + 8;
    }
    return 0;
}

// 0x12c620: machine-generated draft
GFUNC(0x12c620, u32, sub_12C620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 != 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t1 : r0); }
    return ((r1 != 0) ? t1 : r0);
}

// 0x12c630: machine-generated draft
GFUNC(0x12c630, u32, sub_12C630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(r0, *G<u32>(r1), r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x12c640: machine-generated draft
EXTRA_RESULTS(0x12c640, 2)
GFUNC(0x12c640, u32, sub_12C640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r3 = r2 - 0x20;
    if (((s32)(r2 - 0x20) < 0)) {
        return (xr.r1 = asrr(r1, r2), lsrr(r0, r2) | lslr(r1, (0x20 - r2)));
    }
    return (xr.r1 = (u32)((s32)r1 >> 0x1f), asrr(r1, r3));
}

// 0x12c668: machine-generated draft
// not decompiled yet: sub_322B1C
GFUNC(0x12c668, u32, sub_12C668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_322B1C(0x5ff070, 0x134e5c, 0xc, 0x80);
}

// 0x12c684: machine-generated draft
// not decompiled yet: sub_311454
GFUNC(0x12c684, float, sub_12C684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f16{};
    u32 t13{}, t9{};
    float t1{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = subf_3114F8(r0, r1);
    t2 = *G<float>(r0);
    t3 = *G<float>(r1 + 4);
    t4 = *G<float>(r1 + 8);
    t5 = *G<float>(r0 + 4);
    t6 = *G<float>(r0 + 8);
    t7 = *G<float>(r1);
    *G<float>(fr + 0x18) = (t5 * t4) - t6 * t3;
    *G<float>(fr + 0x1c) = (t6 * t7) - t2 * t4;
    *G<float>(fr + 0x20) = (t2 * t3) - t5 * t7;
    t8 = subf_31548C(fr + 0x18);
    r6 = r2;
    r4 = r0;
    r5 = r1;
    r3 = 0;
    r14 = 0;
    f0 = t8;
    f3 = t5;
    f4 = t4;
    f5 = t6;
    f6 = t3;
    f7 = t2;
    f8 = t7;
    f16 = t1;
    r0 = f2u(t8);
    r1 = 0x2edbe6fe;
    r2 = fr + 0x18;
    if ((s32)f2u(t8) >= (s32)0x2edbe6fe) {
        t9 = (u32)sub_311454(fr + 0x18);
        *G<u32>(fr + 4) = *G<u32>(r6);
        *G<u32>(fr + 8) = *G<u32>(r6 + 4);
        *G<u32>(fr + 0xc) = *G<u32>(r6 + 8);
        t13 = (u32)sub_311454(fr + 4);
        t14 = *G<float>(fr + 0x18);
        t15 = *G<float>(fr + 4);
        t16 = *G<float>(fr + 0x1c);
        t17 = *G<float>(fr + 8);
        t18 = *G<float>(fr + 0x20);
        t19 = *G<float>(fr + 0xc);
        t20 = (((((t14 * t15) + t16 * t17) + t18 * t19) < 0.0f) ? 6.2831854820251465f : (((t14 * t15) + t16 * t17) + t18 * t19));
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        f0 = t20;
        f1 = 0.0f;
        f2 = t18;
        f3 = t19;
        f4 = t16;
        f5 = t17;
        f6 = t15;
        f16 = (((((t14 * t15) + t16 * t17) + t18 * t19) < 0.0f) ? (t20 - f16) : f16);
    }
    return f16;
}

// 0x12c770: machine-generated draft
GFUNC(0x12c770, u32, sub_12C770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{};
    float t1{}, t2{};
    u32 fl_12c770a{}, fl_12c770b{};
    t1 = subf_313B44(0, 0, 0, r3, f0);
    t2 = subf_3139C8(0, 0, 0, 0, f0);
    fl_12c770a = r1;
    fl_12c770b = 0x78;
    r4 = r0;
    r5 = r1;
    f17 = f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t2;
    f2 = 0.0f;
    f3 = -t1;
    f4 = 1.0f;
    f16 = t1;
    f0 = t1;
    if (r1 != 0x78) {
        if ((s32)fl_12c770a <= (s32)fl_12c770b) {
            if (r1 == 0x58) goto L_12c828;
            if (r1 == 0x59) goto L_12c85c;
            if (r1 != 0x5a) goto L_12c824;
        } else {
            if (r1 == 0x79) goto L_12c85c;
            if (r1 != 0x7a) goto L_12c824;
        }
        *G<float>(r0) = f1;
        *G<float>(r0 + 4) = f3;
        *G<float>(r0 + 8) = f2;
        *G<float>(r0 + 0xc) = f2;
        *G<float>(r0 + 0x10) = f0;
        *G<float>(r0 + 0x14) = f1;
        *G<float>(r0 + 0x18) = f2;
        *G<float>(r0 + 0x1c) = f2;
        *G<float>(r0 + 0x20) = f2;
        *G<float>(r0 + 0x24) = f2;
        *G<float>(r0 + 0x28) = f4;
        *G<float>(r0 + 0x2c) = f2;
        r0 = r0 + 0x2c;
    L_12c824:
        return r0;
    }
L_12c828:
    *G<float>(r0) = f4;
    *G<float>(r0 + 4) = f2;
    *G<float>(r0 + 8) = f2;
    *G<float>(r0 + 0xc) = f2;
    *G<float>(r0 + 0x10) = f2;
    *G<float>(r0 + 0x14) = f1;
    *G<float>(r0 + 0x18) = f3;
    *G<float>(r0 + 0x1c) = f2;
    *G<float>(r0 + 0x20) = f2;
    *G<float>(r0 + 0x24) = f0;
    *G<float>(r0 + 0x28) = f1;
    *G<float>(r0 + 0x2c) = f2;
    return r0 + 0x2c;
L_12c85c:
    *G<float>(r0) = f1;
    *G<float>(r0 + 4) = f2;
    *G<float>(r0 + 8) = f0;
    *G<float>(r0 + 0xc) = f2;
    *G<float>(r0 + 0x10) = f2;
    *G<float>(r0 + 0x14) = f4;
    *G<float>(r0 + 0x18) = f2;
    *G<float>(r0 + 0x1c) = f2;
    *G<float>(r0 + 0x20) = f3;
    *G<float>(r0 + 0x24) = f2;
    *G<float>(r0 + 0x28) = f1;
    *G<float>(r0 + 0x2c) = f2;
    return r0 + 0x2c;
}

// 0x12c898: machine-generated draft
GFUNC(0x12c898, u32, sub_12C898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{};
    float t11{}, t14{}, t19{}, t20{}, t21{}, t22{}, t24{}, t26{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_12c938{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x4a1150);
    t2 = *G<u32>(0x4a1154);
    t3 = *G<u32>(0x4a1158);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    t4 = *G<float>(r1);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r1 + 0x28);
    r12 = t3;
    r2 = t1;
    r3 = t2;
    f2 = 0.0f;
    f3 = 1.0f;
    f4 = t4;
    f5 = t5;
    f6 = t6;
    f1 = 0.5f;
    f0 = (t4 + t5) + t6;
    if (((t4 + t5) + t6) > 0.0f) {
        *G<float>(r0 + 0xc) = sqrtf((f0 + f3)) * f1;
        t7 = *G<float>(r1 + 0x24);
        *G<float>(r0) = (t7 - *G<float>(r1 + 0x18)) * (f1 / sqrtf((f0 + f3)));
        t9 = *G<float>(r1 + 8);
        *G<float>(r0 + 4) = (t9 - *G<float>(r1 + 0x20)) * (f1 / sqrtf((f0 + f3)));
        t11 = *G<float>(r1 + 0x10);
        *G<float>(r0 + 8) = (t11 - *G<float>(r1 + 4)) * (f1 / sqrtf((f0 + f3)));
        return r0;
    }
    t13 = (r1 + (((f4 < f5) ? 1 : 0) << 4)) + (((f4 < f5) ? 1 : 0) << 2);
    t14 = *G<float>(t13);
    t15 = *G<u32>((fr + 0) + (((t14 < f6) ? 2 : ((f4 < f5) ? 1 : 0)) << 2));
    t16 = (r1 + (((t14 < f6) ? 2 : ((f4 < f5) ? 1 : 0)) << 4)) + (((t14 < f6) ? 2 : ((f4 < f5) ? 1 : 0)) << 2);
    t17 = (fr + 0xc) + (((t14 < f6) ? 2 : ((f4 < f5) ? 1 : 0)) << 2);
    t18 = *G<u32>((fr + 0) + (t15 << 2));
    t19 = *G<float>(t16);
    t20 = *G<float>((r1 + (t15 << 4)) + (t15 << 2));
    t21 = *G<float>((r1 + (t18 << 4)) + (t18 << 2));
    *G<float>(t17) = sqrtf(((t19 - (t20 + t21)) + f3)) * f1;
    cnd_12c938 = sqrtf(((t19 - (t20 + t21)) + f3)) == f2;
    r2 = ((t14 < f6) ? 2 : ((f4 < f5) ? 1 : 0));
    r4 = fr + 0xc;
    r3 = t15;
    f0 = sqrtf(((t19 - (t20 + t21)) + f3));
    r5 = r1 + (((t14 < f6) ? 2 : ((f4 < f5) ? 1 : 0)) << 4);
    r6 = r1 + (t15 << 4);
    r7 = t17;
    r12 = t18;
    r8 = (r1 + (t15 << 4)) + (t15 << 2);
    r9 = (r1 + (t18 << 4)) + (t18 << 2);
    r1 = r1 + (t18 << 4);
    f4 = t20 + t21;
    f5 = t21;
    f3 = sqrtf(((t19 - (t20 + t21)) + f3)) * f1;
    if (!(cnd_12c938)) {
        f2 = f1 / f0;
        f0 = f1 / f0;
    }
    t22 = *G<float>(r1 + (r3 << 2));
    *G<float>(r0 + 0xc) = (t22 - *G<float>(r6 + (r12 << 2))) * f0;
    t24 = *G<float>(r5 + (r3 << 2));
    *G<float>(r4 + (r3 << 2)) = (t24 + *G<float>(r6 + (r2 << 2))) * f0;
    t26 = *G<float>(r5 + (r12 << 2));
    *G<float>(r4 + (r12 << 2)) = (t26 + *G<float>(r1 + (r2 << 2))) * f0;
    *G<u32>(r0) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 4) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 8) = *G<u32>(fr + 0x14);
    return r0;
}

// 0x12ca50: machine-generated draft
// not decompiled yet: sub_133828, sub_134E60, sub_13F8B0, sub_311258, sub_3112D0, sub_3131A0, sub_3131F8, sub_313424, sub_3149D8, sub_317C60, sub_31BB64
GFUNC(0x12ca50, u32, sub_12CA50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t100{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t116{}, t118{}, t119{}, t12{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t139{}, t14{}, t140{}, t141{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t3{}, t30{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t49{}, t5{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t7{}, t73{}, t74{}, t75{}, t76{}, t79{}, t8{}, t81{}, t82{}, t84{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t94{}, t95{}, t96{}, t98{}, t99{};
    float t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t28{}, t32{}, t45{}, t46{}, t51{}, t64{}, t65{}, t70{}, t77{}, t78{}, t83{};
    bool cnd_12cb40{}, cnd_12ce80{}, cnd_12ced8{}, cnd_12cf2c{}, cnd_12cf80{}, cnd_12cfa4{}, cnd_12d0ac{}, cnd_12d0d0{};
    u32 fl_12d0d0a{}, fl_12d0d0b{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x9c); }
    if ((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) { t3 = *G<u32>(r0 + 0x80); }
    t4 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : ((t1 == 0) ? t2 : t1));
    r6 = r0;
    r7 = r2;
    r9 = r1;
    f17 = f0;
    f16 = f1;
    r0 = t4;
    if (!(((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) && (t4 == 0))) {
        t5 = *G<u32>(r6 + 0x4c);
        *G<float>(r6 + 0x90) = f17;
        r0 = t5;
        if ((t5 & 2) != 0) {
            t6 = (u32)sub_3131F8(r6, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(r6 + 0xb8);
        r0 = t7;
        r11 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(r6 + 0xb4);
            t11 = vcall(t8, 4, *G<u32>(*G<u32>(t8) + 0x10), r2, r3);
            t12 = *G<u32>(r6 + 0xb4);
            *G<u32>(t12 + 0x18) = *G<u32>(t12 + 0x14);
            t14 = *G<u32>(r6 + 0xb8);
            *G<u32>(r6 + 0x68) = t14;
            *G<u32>(r6 + 0xb8) = r11;
            t16 = (u32)sub_3131A0(*G<u32>(r6 + 0x60), t14, 0);
            r0 = t16;
            r1 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t17 = *G<u32>(r6 + 0x60);
        r0 = t17;
        r10 = 1;
        r5 = 0;
        if (t17 != 0) {
            t18 = *G<u8>(r6 + 0xde);
            r0 = t18;
            r8 = r9;
            r1 = ((t18 != 0) ? 0 : r1);
            if ((s32)t18 > (s32)0) {
            L_12cb14:
                r2 = r6 + (r1 << 3);
                r3 = (r6 + (r1 << 3)) + 0xe0;
                if (r8 != 0) {
                    t19 = *G<u32>(r8);
                    t20 = *G<u32>(r3);
                    r2 = t19;
                    r3 = t20;
                    if (t19 == t20) {
                        r0 = r6 + (r1 << 3);
                        r8 = (r6 + (r1 << 3)) + 0xe4;
                        goto L_12cb4c;
                    }
                }
                cnd_12cb40 = (s32)r0 > (s32)(r1 + 1);
                r1 = r1 + 1;
                if (cnd_12cb40) goto L_12cb14;
            }
        L_12cb4c:
            t21 = (u32)sub_313424(0, r8, r6 + 0x64);
            r2 = 0;
            r1 = r8;
            r0 = t21;
            r3 = 0;
            r14 = 0;
            f18 = 0.0f;
            r4 = t21;
            if (t21 != 0) {
                *G<u8>(r6 + 0x98) = ((r8 == r9) ? 0 : ((r8 != r9) ? 1 : r1));
                t23 = (u32)sub_13F8B0(*G<u32>(r6 + 0x60), ((r8 == r9) ? 0 : ((r8 != r9) ? 1 : r1)), 0, 0, f0, f1, 0, 0, f2, f3);
                t25 = (u32)sub_3131A0(*G<u32>(r6 + 0x60), r4, 0);
                t26 = *G<u32>(r4 + 0x4c);
                t27 = *G<u32>(r4 + 0x50);
                t28 = *G<float>(r4 + 0x44);
                t30 = fcallx(t26, t27, t26, r4 + 0x44, 0, t28, *G<float>(r4 + 0x48), 0, 0, f16);
                t144 = xr.s3;
                t143 = xr.s2;
                t142 = xr.s1;
                t32 = xr.s0;
                *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x38);
                *G<float>(r4 + 0x38) = t32;
                *G<u8>(r4 + 0x58) = r10;
                *G<float>(r4 + 0x40) = f17;
                r1 = 0;
                r0 = r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t32;
                f1 = t142;
                f2 = t143;
                f3 = t144;
                if (f17 == f18) {
                    t35 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                    t148 = xr.s3;
                    t147 = xr.s2;
                    t146 = xr.s1;
                    t145 = xr.s0;
                    r1 = 0;
                    r0 = t35;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t145;
                    f1 = t146;
                    f2 = t147;
                    f3 = t148;
                }
                if (r7 != 0) {
                    r0 = ((r7 == 1) ? 0x136d00 : r0);
                    if (r7 != 1) {
                        r0 = ((r7 == 2) ? 0x136c94 : r0);
                        if (r7 != 2) goto L_12cc00;
                    }
                    *G<u32>(r4 + 0x4c) = r0;
                    *G<u8>(r4 + 0x58) = r10;
                }
            L_12cc00:
                *G<u32>(r6 + 0x68) = r4;
                r5 = 1;
            }
            t36 = (u32)sub_313424(0, r9, r6 + 0x6c);
            r2 = 0;
            r1 = r9;
            r0 = t36;
            r3 = 0;
            r14 = 0;
            r4 = t36;
            if (t36 != 0) {
                t37 = *G<u32>(r6 + 0x60);
                t38 = *G<u32>(t37 + 0x148);
                r3 = t37;
                r1 = r0;
                r2 = 0;
                r0 = t38;
                if (t38 != 0) {
                    t39 = *G<u32>(r3 + 0x28);
                    t40 = *G<u32>(r3 + 0x14c);
                    r0 = t39;
                    r3 = t40;
                    if ((s32)t40 >= (s32)0) {
                        t41 = *G<u32>(r0 + 0xc);
                        t42 = *G<u32>(r0 + 0x10);
                        r5 = t41;
                        r12 = t42 - t41;
                        if ((s32)r3 < (s32)(u32)((s32)(t42 - t41) >> 2)) {
                            t43 = *G<u32>(r0 + 0x28);
                            r12 = t43;
                            if ((s32)t43 > (s32)0) {
                                t44 = *G<u32>(r0 + 0x1c);
                                *G<u32>(t44 + (((r3 * r12) + r2) << 2)) = r1;
                                r2 = (r3 * r12) + r2;
                                r0 = t44;
                            }
                        }
                    }
                }
                t45 = *G<float>(r4 + 0x44);
                t46 = *G<float>(r4 + 0x48);
                t47 = *G<u32>(r4 + 0x4c);
                t49 = fcallx(t47, *G<u32>(r4 + 0x50), t47, r2, r3, t45, t46, 0, 0, f16);
                t151 = xr.s3;
                t150 = xr.s2;
                t149 = xr.s1;
                t51 = xr.s0;
                *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x38);
                *G<float>(r4 + 0x38) = t51;
                *G<u8>(r4 + 0x58) = r10;
                *G<float>(r4 + 0x40) = f17;
                r1 = 0;
                f2 = t150;
                f0 = t51;
                f1 = t149;
                r0 = r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f3 = t151;
                if (f17 == f18) {
                    t54 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                    t155 = xr.s3;
                    t154 = xr.s2;
                    t153 = xr.s1;
                    t152 = xr.s0;
                    r1 = 0;
                    r0 = t54;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t152;
                    f1 = t153;
                    f2 = t154;
                    f3 = t155;
                }
                if (r7 != 0) {
                    r0 = ((r7 == 1) ? 0x136d00 : r0);
                    if (r7 != 1) {
                        r0 = ((r7 == 2) ? 0x136c94 : r0);
                        if (r7 != 2) goto L_12cce8;
                    }
                    *G<u32>(r4 + 0x4c) = r0;
                    *G<u8>(r4 + 0x58) = r10;
                }
            L_12cce8:
                *G<u32>(r6 + 0x70) = r4;
                r5 = 1;
            }
            t55 = (u32)sub_313424(0, r9, r6 + 0x74);
            r2 = 0;
            r1 = r9;
            r0 = t55;
            r3 = 0;
            r14 = 0;
            r4 = t55;
            if (t55 != 0) {
                t56 = *G<u32>(r6 + 0x60);
                t57 = *G<u32>(t56 + 0x150);
                r2 = r0;
                r3 = 0;
                r1 = t57;
                r0 = t56;
                if (t57 != 0) {
                    t58 = *G<u32>(r0 + 0x28);
                    t59 = *G<u32>(r0 + 0x154);
                    r1 = t58;
                    r0 = t59;
                    if ((s32)t59 >= (s32)0) {
                        t60 = *G<u32>(r1 + 0xc);
                        t61 = *G<u32>(r1 + 0x10);
                        r5 = t60;
                        r12 = t61 - t60;
                        if ((s32)r0 < (s32)(u32)((s32)(t61 - t60) >> 2)) {
                            t62 = *G<u32>(r1 + 0x28);
                            r12 = t62;
                            if ((s32)t62 > (s32)0) {
                                t63 = *G<u32>(r1 + 0x1c);
                                *G<u32>(t63 + (((r0 * r12) + r3) << 2)) = r2;
                                r0 = (r0 * r12) + r3;
                                r1 = t63;
                            }
                        }
                    }
                }
                t64 = *G<float>(r4 + 0x44);
                t65 = *G<float>(r4 + 0x48);
                t66 = *G<u32>(r4 + 0x4c);
                t68 = fcallx(t66, *G<u32>(r4 + 0x50), t66, r2, r3, t64, t65, 0, 0, f16);
                t158 = xr.s3;
                t157 = xr.s2;
                t156 = xr.s1;
                t70 = xr.s0;
                *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x38);
                *G<float>(r4 + 0x38) = t70;
                *G<u8>(r4 + 0x58) = r10;
                *G<float>(r4 + 0x40) = f17;
                r1 = 0;
                f2 = t157;
                f0 = t70;
                f1 = t156;
                r0 = r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f3 = t158;
                if (f17 == f18) {
                    t73 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                    t162 = xr.s3;
                    t161 = xr.s2;
                    t160 = xr.s1;
                    t159 = xr.s0;
                    r1 = 0;
                    r0 = t73;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t159;
                    f1 = t160;
                    f2 = t161;
                    f3 = t162;
                }
                if (r7 != 0) {
                    r0 = ((r7 == 1) ? 0x136d00 : r0);
                    if (r7 != 1) {
                        r0 = ((r7 == 2) ? 0x136c94 : r0);
                        if (r7 != 2) goto L_12cdd0;
                    }
                    *G<u32>(r4 + 0x4c) = r0;
                    *G<u8>(r4 + 0x58) = r10;
                }
            L_12cdd0:
                *G<u32>(r6 + 0x78) = r4;
                r5 = 1;
            }
        }
        t74 = *G<u32>(r6 + 0x80);
        r0 = t74;
        if (t74 != 0) {
            t75 = (u32)sub_133828(r6, r9, 0, 0, f17, f1, 0, 0, f2, f3);
            t76 = *G<u32>(r6 + 0x84);
            r1 = 0;
            r0 = t75;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t76;
            r5 = t75;
            if (t76 != 0) {
                t77 = *G<float>(r4 + 0x44);
                t78 = *G<float>(r4 + 0x48);
                t79 = *G<u32>(r4 + 0x4c);
                t81 = fcallx(t79, *G<u32>(r4 + 0x50), t79, r2, r3, t77, t78, 0, 0, f16);
                t165 = xr.s3;
                t164 = xr.s2;
                t163 = xr.s1;
                t83 = xr.s0;
                t82 = *G<u32>(r4 + 0x38);
                *G<float>(r4 + 0x38) = t83;
                *G<u32>(r4 + 0x3c) = t82;
                *G<u8>(r4 + 0x58) = r10;
                r1 = 0;
                f2 = t164;
                f0 = t83;
                f1 = t163;
                r0 = t82;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f3 = t165;
            }
            t84 = *G<u32>(r6 + 0x80);
            r0 = t84;
            if (t84 != 0) {
                t86 = (u32)sub_134E60(*G<u32>(r0 + 0x28), 0, 0, 0, f0);
                r0 = t86;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t87 = *G<u32>(r6 + 0x9c);
        r0 = t87;
        if (t87 != 0) {
            t88 = *G<u8>(r6 + 0x9a);
            r0 = t88;
            r7 = 0;
            if (t88 > 0) {
            L_12ce60:
                t89 = *G<u32>(r6 + 0xa0);
                t90 = *G<u32>(t89 + (r7 << 2));
                *G<u8>(fr + 0) = r10;
                *G<u32>(fr + 4) = fr + 0;
                t91 = *G<u32>(t90 + 0x224);
                r1 = t89;
                r4 = 0;
                r5 = t90;
                r0 = t91;
                if ((s32)t91 > (s32)0) {
                L_12ce80:
                    t94 = (u32)sub_3149D8(fr + 4, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                    t95 = *G<u32>(r5 + 0x224);
                    cnd_12ce80 = (s32)t95 > (s32)(r4 + 1);
                    r0 = t95;
                    r1 = 0;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_12ce80) goto L_12ce80;
                }
                t96 = (u32)(s32)*G<s8>(fr + 0);
                r0 = t96;
                if ((t96 ^ 1) != 0) {
                    *G<u32>(r6 + 0x4c) = *G<u32>(r6 + 0x4c) & 0xfff3ffff;
                    t98 = *G<u8>(r6 + 0x99);
                    r0 = t98;
                    r4 = 0;
                    if (t98 > 0) goto L_12cefc;
                    goto L_12cf94;
                }
                t99 = *G<u8>(r6 + 0x9a);
                cnd_12ced8 = t99 > ((r7 + 1) & 0xff);
                r1 = t99;
                r0 = r7 + 1;
                r7 = (r7 + 1) & 0xff;
                if (cnd_12ced8) goto L_12ce60;
            }
            t100 = *G<u32>(r6 + 0x4c);
            r0 = t100;
            if ((t100 & 0x30000) == 0) goto L_12cfcc;
            goto L_12d0f8;
        L_12cefc:
            t102 = *G<u32>(*G<u32>(r6 + 0x9c) + ((r4 + (r4 << 1)) << 2));
            t103 = *G<u32>(t102 + 0xc);
            r0 = t103;
            r1 = r4 + (r4 << 1);
            r2 = t102;
            if (t103 != 0) {
                t104 = *G<u32>(r6 + 0x54);
                *G<u32>(fr + 8) = r2;
                t105 = *G<u32>(t104 + 0x18);
                t106 = *G<u32>(t104 + 0x1c);
                r0 = t105;
                r5 = t104 + 0x14;
                r12 = t106;
                r1 = t106;
            L_12cf2c:
                if (r0 != r1) { t107 = *G<u32>(r0); }
                t108 = (((r0 != r1) && (((r0 != r1) ? t107 : r3) != r2)) ? (r0 + 4) : r0);
                cnd_12cf2c = (r0 != r1) && (((r0 != r1) ? t107 : r3) != r2);
                r3 = ((r0 != r1) ? t107 : r3);
                r0 = t108;
                if (cnd_12cf2c) goto L_12cf2c;
                if (r0 != r12) {
                    t109 = (u32)sub_3112D0(r0 + 4, r12, r0, fr + 8);
                    r7 = r0 + 4;
                    r2 = 0;
                    r3 = fr + 8;
                    r1 = 0;
                    r14 = 0;
                    r0 = t109;
                }
                t110 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = r0;
                if (((t110 == r0) ? 0 : ((t110 != r0) ? 1 : t110)) != 0) { t111 = *G<u32>(fr + 8); }
                if (((t110 == r0) ? 0 : ((t110 != r0) ? 1 : t110)) != 0) { *G<u32>(((((t110 == r0) ? 0 : ((t110 != r0) ? 1 : t110)) != 0) ? t111 : r0) + 0xc) = r11; }
                r1 = ((t110 == r0) ? 0 : ((t110 != r0) ? 1 : t110));
                r0 = ((((t110 == r0) ? 0 : ((t110 != r0) ? 1 : t110)) != 0) ? t111 : r0);
            }
            t112 = *G<u8>(r6 + 0x99);
            cnd_12cf80 = t112 > ((r4 + 1) & 0xff);
            r1 = t112;
            r0 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_12cf80) goto L_12cefc;
        L_12cf94:
            t113 = *G<u8>(r6 + 0x9a);
            r0 = 0;
            if ((s32)t113 > (s32)0) {
            L_12cfa4:
                *G<u8>(*G<u32>(*G<u32>(r6 + 0xa0) + (r0 << 2)) + 0x1f6) = r11;
                t116 = *G<u8>(r6 + 0x9a);
                cnd_12cfa4 = (s32)t116 > (s32)(r0 + 1);
                r1 = t116;
                r0 = r0 + 1;
                if (cnd_12cfa4) goto L_12cfa4;
            }
            r0 = *G<u32>(r6 + 0x4c) | 0x30000;
            goto L_12d0f4;
        L_12cfcc:
            *G<u32>(r6 + 0x4c) = r0 & 0xfff3ffff;
            t118 = (u32)sub_311258(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t119 = *G<u8>(r6 + 0x99);
            r0 = t119;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            if (t119 > 0) {
            L_12cfec:
                t121 = *G<u32>(*G<u32>(r6 + 0x9c) + ((r4 + (r4 << 1)) << 2));
                t122 = *G<u32>(t121 + 0xc);
                r1 = t121;
                r0 = t122;
                if (t122 == 0) {
                    t123 = *G<u32>(r6 + 0x54);
                    t124 = *G<u32>(t123 + 0xc);
                    r7 = t123;
                    r5 = r1;
                    r0 = t124;
                    if (t124 != 0) {
                        if (r0 == r1) goto L_12d0ac;
                        t125 = (u32)sub_31BB64(r0, r1);
                        r0 = t125;
                        r14 = 0;
                        if (t125 != 0) goto L_12d0ac;
                    }
                    t126 = *G<u32>(r5 + 0xc);
                    r0 = t126;
                    r8 = r5;
                    r7 = r7 + 0x10;
                    if (t126 == 0) {
                        t127 = *G<u32>(r7 + 0xc);
                        t128 = *G<u32>(r7 + 8);
                        t129 = *G<u32>(r7 + 0x10);
                        r2 = t127 - t128;
                        r3 = t128;
                        r1 = t129 & 0x3fffffff;
                        r5 = r7 + 4;
                        r0 = 1;
                        if ((s32)(t129 & 0x3fffffff) <= (s32)(u32)((s32)(t127 - t128) >> 2)) {
                            t130 = ((r1 != 0) ? (((r1 == 0) ? 1 : r1) << 1) : ((r1 == 0) ? 1 : r1));
                            t131 = (u32)sub_317C60(r5, t130, 0, 0, f0, f1);
                            r1 = 0;
                            r0 = t131;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t131 == 0) goto L_12d0ac;
                        }
                        t132 = *G<u32>(r5 + 8);
                        if (t132 != 0) { *G<u32>(t132) = r8; }
                        t133 = *G<u32>(r5 + 8);
                        *G<u32>(r5 + 8) = t133 + 4;
                        if (r0 != 0) { t134 = *G<u32>(r7); }
                        if (r0 != 0) { *G<u32>(r8 + 0xc) = ((r0 != 0) ? t134 : r0); }
                        r1 = t133 + 4;
                        r0 = ((r0 != 0) ? t134 : r0);
                    }
                }
            L_12d0ac:
                t135 = *G<u8>(r6 + 0x99);
                cnd_12d0ac = t135 > ((r4 + 1) & 0xff);
                r1 = t135;
                r0 = r4 + 1;
                r4 = (r4 + 1) & 0xff;
                if (cnd_12d0ac) goto L_12cfec;
            }
            t136 = *G<u8>(r6 + 0x9a);
            r0 = 0;
            if ((s32)t136 > (s32)0) {
            L_12d0d0:
                *G<u8>(*G<u32>(*G<u32>(r6 + 0xa0) + (r0 << 2)) + 0x1f6) = r10;
                t139 = *G<u8>(r6 + 0x9a);
                cnd_12d0d0 = (s32)t139 > (s32)(r0 + 1);
                fl_12d0d0a = t139;
                fl_12d0d0b = r0 + 1;
                r1 = t139;
                r0 = r0 + 1;
                if (cnd_12d0d0) goto L_12d0d0;
            }
            t140 = *G<u32>(r6 + 0x4c);
            r0 = t140 | 0x100;
        L_12d0f4:
            *G<u32>(r6 + 0x4c) = r0;
        L_12d0f8:
            r5 = 1;
        }
        if (r9 != 0) { t141 = *G<u32>(r9); }
        if (r9 != 0) { *G<u32>(r6 + 0x94) = ((r9 != 0) ? t141 : r0); }
        r0 = r5;
    }
    return r0;
}

// 0x12d118: machine-generated draft
// not decompiled yet: sub_136D28, sub_311204
GFUNC(0x12d118, u32, sub_12D118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t17{}, t19{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t59{}, t60{}, t65{}, t67{}, t68{}, t69{}, t70{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t83{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{};
    float sv_12d16c_f2{}, sv_12d184_f3{}, sv_12d244_f0{}, t11{}, t13{}, t14{}, t15{}, t16{}, t2{}, t5{}, t50{}, t51{}, t7{}, t71{}, t72{}, t9{};
    bool cnd_12d190{}, cnd_12d244{}, cnd_12d2a8{}, cnd_12d4fc{};
    const Frame fr(272, 8);   // 264 bytes of locals, 2 stack arguments
    *G<u32>(fr + 264) = a4;
    *G<u32>(fr + 268) = a5;
    *G<u32>(fr + 212) = r0;
    *G<u32>(fr + 216) = r1;
    *G<u32>(fr + 220) = r2;
    *G<u32>(fr + 224) = r3;
    *G<float>(fr + 204) = f0;
    *G<float>(fr + 208) = f1;
    t1 = *G<u32>(fr + 0xd4);
    t2 = *G<float>(fr + 0x10c);
    t3 = *G<u32>(t1);
    f16 = f0;
    r0 = t3;
    f17 = t2;
    if (t3 != 0) {
        t5 = *G<float>(*G<u32>(fr + 0xd8));
        t7 = *G<float>(*G<u32>(fr + 0xdc));
        t9 = *G<float>(*G<u32>(fr + 0xd8) + 8);
        t10 = *G<u32>(fr + 0xdc);
        t11 = *G<float>(t10 + 8);
        r0 = t10;
        f2 = t5;
        f0 = t7;
        f3 = t9;
        f1 = t11;
        if (t5 > t7) {
            f4 = f2;
            sv_12d16c_f2 = f0;
            f0 = f2;
            f2 = sv_12d16c_f2;
        }
        if (f3 > f1) {
            f4 = f3;
            sv_12d184_f3 = f1;
            f1 = f3;
            f3 = sv_12d184_f3;
        }
        t12 = *G<u32>(fr + 0xd4);
        t13 = *G<float>(t12 + 0x18);
        t14 = *G<float>(t12 + 0x10);
        t15 = *G<float>(t12 + 0xc);
        t16 = *G<float>(t12 + 8);
        *G<float>(fr + 0xac) = u2f(ftos((((f3 - f16) - t13) / t16)));
        t17 = (((s32)ftos((((f2 - f16) - t14) / t15)) < (s32)0) ? 0 : ftos((((f2 - f16) - t14) / t15)));
        cnd_12d190 = (s32)ftos((((f2 - f16) - t14) / t15)) < (s32)0;
        r0 = t17;
        f7 = u2f(ftos((((f3 - f16) - t13) / t16)));
        f6 = u2f(ftos((((f2 - f16) - t14) / t15)));
        f0 = f0 + f16;
        f4 = t13;
        f5 = t16;
        f1 = f1 + f16;
        f8 = (f3 - f16) - t13;
        f9 = ((f3 - f16) - t13) / t16;
        f2 = t14;
        f3 = t15;
        if (!(cnd_12d190)) {
            t19 = *G<u16>(*G<u32>(fr + 0xd4) + 6);
            r1 = t19;
            if ((s32)r0 < (s32)t19) {
                r2 = f2u(f7);
                if ((s32)f2u(f7) >= (s32)0) {
                    t21 = *G<u16>(*G<u32>(fr + 0xd4) + 4);
                    r2 = t21;
                    r3 = f2u(f7);
                    if ((s32)t21 > (s32)f2u(f7)) goto L_12d244;
                }
            }
            r0 = (((s32)r1 <= (s32)r0) ? (r1 - 1) : r0);
        }
        r1 = (((s32)f2u(f7) < (s32)0) ? 0 : f2u(f7));
        if ((s32)f2u(f7) >= (s32)0) {
            t23 = *G<u16>(*G<u32>(fr + 0xd4) + 4);
            r1 = (((s32)f2u(f7) >= (s32)t23) ? (t23 - 1) : t23);
            r2 = f2u(f7);
            if ((s32)f2u(f7) < (s32)t23) goto L_12d244;
        }
        *G<u32>(fr + 0xac) = r1;
    L_12d244:
        *G<float>(fr + 0x54) = u2f(ftos(((f0 - f2) / f3)));
        *G<float>(fr + 0x10) = u2f(ftos(((f1 - f4) / f5)));
        cnd_12d244 = (s32)ftos(((f0 - f2) / f3)) < (s32)0;
        r1 = (((s32)ftos(((f0 - f2) / f3)) < (s32)0) ? 0 : ftos(((f0 - f2) / f3)));
        sv_12d244_f0 = u2f(ftos(((f0 - f2) / f3)));
        f2 = (f0 - f2) / f3;
        f3 = (f1 - f4) / f5;
        f0 = sv_12d244_f0;
        f1 = u2f(ftos(((f1 - f4) / f5)));
        if (!(cnd_12d244)) {
            t25 = *G<u16>(*G<u32>(fr + 0xd4) + 6);
            r1 = t25;
            r2 = f2u(f0);
            if ((s32)f2u(f0) < (s32)t25) {
                r2 = f2u(f1);
                if ((s32)f2u(f1) >= (s32)0) {
                    t27 = *G<u16>(*G<u32>(fr + 0xd4) + 4);
                    r2 = f2u(f1);
                    r3 = t27;
                    if ((s32)t27 > (s32)f2u(f1)) goto L_12d2e8;
                }
            }
            cnd_12d2a8 = (s32)r1 > (s32)f2u(f0);
            r2 = f2u(f0);
            r1 = (((s32)r1 <= (s32)f2u(f0)) ? (r1 - 1) : r1);
            if (cnd_12d2a8) goto L_12d2bc;
        }
        *G<u32>(fr + 0x54) = r1;
    L_12d2bc:
        r1 = (((s32)f2u(f1) < (s32)0) ? 0 : f2u(f1));
        if ((s32)f2u(f1) >= (s32)0) {
            t29 = *G<u16>(*G<u32>(fr + 0xd4) + 4);
            r1 = (((s32)f2u(f1) >= (s32)t29) ? (t29 - 1) : t29);
            r2 = f2u(f1);
            if ((s32)f2u(f1) < (s32)t29) goto L_12d2e8;
        }
        *G<u32>(fr + 0x10) = r1;
    L_12d2e8:
        *G<u32>(fr + 0xb0) = 0;
        t30 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x14) = r0;
        r1 = t30;
        f18 = (((s32)r0 <= (s32)t30) ? -1.0f : f18);
        r11 = (((s32)r0 <= (s32)t30) ? 0 : r11);
        if ((s32)r0 <= (s32)t30) {
        L_12d308:
            t31 = *G<u32>(fr + 0xac);
            t32 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x1c) = t31;
            r0 = t31;
            r1 = t32;
            if ((s32)t31 <= (s32)t32) {
            L_12d31c:
                t33 = *G<u32>(fr + 0xd4);
                t34 = *G<u32>(t33);
                t35 = *G<u16>(t33 + 4);
                *G<float>(fr + 0x3c) = f18;
                t36 = *G<u32>(fr + 0x14);
                t37 = *G<u32>(fr + 0x1c);
                *G<u32>(fr + 0x4c) = r11;
                *G<u32>(fr + 0x40) = r11;
                t38 = *G<u32>(fr + 0xe0);
                *G<u8>(fr + 0x48) = r11;
                *G<u16>(fr + 0x44) = r11;
                *G<u8>(fr + 0x49) = r11;
                t39 = (((t35 * t36) + t37) + (((t35 * t36) + t37) << 3)) + ((((t35 * t36) + t37) + (((t35 * t36) + t37) << 3)) << 1);
                *G<u16>(fr + 0x46) = r11;
                t40 = *G<u32>(fr + 0xd8);
                *G<u8>(fr + 0x4b) = r11;
                *G<u32>(fr + 0xa0) = t40;
                t41 = *G<u32>(fr + 0xdc);
                *G<u32>(fr + 0x9c) = t41;
                r0 = t41;
                r6 = 0;
                r8 = fr + 0x24;
                r5 = 0;
                r1 = t34;
                r2 = t35;
                r3 = t37;
                r9 = t38;
                r7 = t34 + (t39 << 2);
            L_12d380:
                if (r5 != 0) {
                    if (r5 == 1) goto L_12d3b0;
                    if ((r5 == 2) && ((r9 & 4) == 0)) goto L_12d4fc;
                    goto L_12d3b8;
                }
                r5 = (((r9 & 1) == 0) ? 1 : r5);
                if ((r9 & 1) == 0) goto L_12d380;
                goto L_12d3b8;
            L_12d3b0:
                if ((r9 & 2) == 0) goto L_12d4fc;
            L_12d3b8:
                t42 = *G<u32>(r7 + (r5 << 2));
                r4 = t42;
                r10 = ((t42 != 0) ? (r5 & 0xff) : r10);
                if (t42 != 0) {
                L_12d3c8:
                    if (r5 == 2) {
                        if ((r9 & 8) != 0) {
                            t43 = *G<u8>(r4 + 0xa);
                            r0 = t43;
                            if (t43 == 0) goto L_12d4e4;
                        }
                    }
                    *G<float>(fr + 0x70) = f18;
                    *G<u8>(fr + 0x7c) = r11;
                    *G<u16>(fr + 0x78) = r11;
                    *G<u8>(fr + 0x7d) = r11;
                    *G<u32>(fr + 0x74) = r11;
                    *G<u16>(fr + 0x7a) = r11;
                    *G<u8>(fr + 0x7f) = r11;
                    *G<u32>(fr + 0x80) = r11;
                    t44 = *G<u32>(r4 + 4);
                    *G<u32>(fr + 0) = fr + 0x58;
                    *G<u32>(fr + 4) = t44;
                    *G<float>(fr + 8) = f17;
                    t45 = *G<u32>(r4);
                    t46 = *G<u32>(fr + 0xa0);
                    t48 = (u32)sub_136D28(t45, t46, *G<u32>(fr + 0x9c), r7 + 0x38, f16, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    r1 = 0;
                    r0 = t48;
                    r3 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t48 != 0) {
                        t49 = *G<u32>(r4 + 0xc);
                        *G<u32>(fr + 0x74) = t49;
                        r0 = t49;
                        if (r6 != 0) {
                            t50 = *G<float>(fr + 0x3c);
                            t51 = *G<float>(fr + 0x70);
                            f0 = t50;
                            f1 = t51;
                            if (!(t50 > t51)) goto L_12d4e4;
                        }
                        *G<u32>(fr + 0x24) = *G<u32>(fr + 0x58);
                        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x5c);
                        *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x60);
                        *G<u32>(r8 + 0xc) = *G<u32>(fr + 0x64);
                        *G<u32>(r8 + 0x10) = *G<u32>(fr + 0x68);
                        *G<u32>(r8 + 0x14) = *G<u32>(fr + 0x6c);
                        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x70);
                        t59 = *G<u32>(fr + 0x74);
                        t60 = *G<u16>(fr + 0x78);
                        *G<u32>(fr + 0x40) = t59;
                        *G<u16>(r8 + 0x20) = t60;
                        *G<u16>(r8 + 0x22) = *G<u16>(fr + 0x7a);
                        *G<u8>(r8 + 0x24) = *G<u8>(fr + 0x7c);
                        *G<u8>(r8 + 0x25) = *G<u8>(fr + 0x7d);
                        *G<u8>(r8 + 0x26) = *G<u8>(fr + 0x7e);
                        t65 = *G<u8>(fr + 0x7f);
                        *G<u8>(r8 + 0x27) = t65;
                        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x80);
                        *G<u8>(r8 + 0x26) = r10;
                        t67 = *G<u32>(r4 + 0x10);
                        *G<u32>(fr + 0x4c) = t67;
                        r1 = t65;
                        r6 = r6 + 1;
                        r0 = t67;
                    }
                L_12d4e4:
                    t68 = (u32)sub_311204(r4, r7);
                    r1 = r7;
                    r0 = t68;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = t68;
                    if (t68 != 0) goto L_12d3c8;
                }
            L_12d4fc:
                cnd_12d4fc = (s32)(r5 + 1) < (s32)3;
                r5 = r5 + 1;
                if (cnd_12d4fc) goto L_12d380;
                if (r6 != 0) {
                    t69 = *G<u32>(fr + 0xb0);
                    r0 = t69;
                    if (t69 != 0) {
                        t70 = *G<u32>(fr + 0x108);
                        t71 = *G<float>(fr + 0x3c);
                        t72 = *G<float>(t70 + 0x18);
                        r0 = t70;
                        f1 = t71;
                        f0 = t72;
                        if (!(t72 > t71)) goto L_12d5dc;
                    }
                    t73 = *G<u32>(fr + 0xd4);
                    t74 = *G<u32>(t73 + 0x44);
                    r0 = t73;
                    r1 = t74;
                    if (t74 != 0) {
                        t75 = fcallx(r1, fr + 0x24, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        r0 = t75;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t75 != 0) goto L_12d5dc;
                    }
                    t76 = *G<u32>(fr + 0xb0);
                    t77 = *G<u32>(fr + 0x108);
                    t78 = *G<u32>(fr + 0x24);
                    *G<u32>(fr + 0xb0) = t76 + 1;
                    *G<u32>(t77) = t78;
                    *G<u32>(t77 + 4) = *G<u32>(fr + 0x28);
                    *G<u32>(t77 + 8) = *G<u32>(fr + 0x2c);
                    *G<u32>(t77 + 0xc) = *G<u32>(fr + 0x30);
                    *G<u32>(t77 + 0x10) = *G<u32>(fr + 0x34);
                    t83 = *G<u32>(fr + 0x38);
                    *G<u32>(t77 + 0x14) = t83;
                    *G<u32>(t77 + 0x18) = *G<u32>(fr + 0x3c);
                    *G<u32>(t77 + 0x1c) = *G<u32>(fr + 0x40);
                    *G<u16>(t77 + 0x20) = *G<u16>(fr + 0x44);
                    *G<u16>(t77 + 0x22) = *G<u16>(fr + 0x46);
                    *G<u8>(t77 + 0x24) = *G<u8>(fr + 0x48);
                    *G<u8>(t77 + 0x25) = *G<u8>(fr + 0x49);
                    *G<u8>(t77 + 0x26) = *G<u8>(fr + 0x4a);
                    *G<u8>(t77 + 0x27) = *G<u8>(fr + 0x4b);
                    t92 = *G<u32>(fr + 0x4c);
                    *G<u32>(t77 + 0x28) = t92;
                    r2 = t83;
                    r0 = t77;
                    r3 = t78;
                    r1 = t92;
                }
            L_12d5dc:
                t93 = *G<u32>(fr + 0x1c);
                t94 = *G<u32>(fr + 0x10);
                *G<u32>(fr + 0x1c) = t93 + 1;
                r0 = t93 + 1;
                r1 = t94;
                if ((s32)t94 >= (s32)(t93 + 1)) goto L_12d31c;
            }
            t95 = *G<u32>(fr + 0x14);
            t96 = *G<u32>(fr + 0x54);
            *G<u32>(fr + 0x14) = t95 + 1;
            r0 = t95 + 1;
            r1 = t96;
            if ((s32)t96 >= (s32)(t95 + 1)) goto L_12d308;
            t97 = *G<u32>(fr + 0xb0);
            r0 = ((t97 != 0) ? 1 : t97);
            if (t97 != 0) goto L_12d620;
        }
        r0 = 0;
    }
L_12d620:
    return r0;
}

// 0x12d634: machine-generated draft
// not decompiled yet: sub_31067C, sub_3106B8, sub_310704, sub_3107B4, sub_310954, sub_310AA4, sub_310CC4, sub_310EC8, sub_310FC8, sub_322234
GFUNC(0x12d634, u32, sub_12D634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t29{};
    bool cnd_12d634{}, cnd_12d870{};
    const Frame fr(416, 32);   // 384 bytes of locals, 8 stack arguments
    *G<u32>(fr + 384) = a4;
    *G<u32>(fr + 388) = a5;
    *G<u32>(fr + 392) = a6;
    *G<u32>(fr + 396) = a7;
    *G<u32>(fr + 400) = a8;
    *G<u32>(fr + 404) = a9;
    *G<u32>(fr + 408) = a10;
    *G<u32>(fr + 412) = a11;
    *G<u32>(fr + 332) = r0;
    *G<u32>(fr + 336) = r1;
    *G<u32>(fr + 340) = r2;
    *G<u32>(fr + 344) = r3;
    t1 = *G<u32>(fr + 0x184);
    t2 = *G<u32>(fr + 0x188);
    t3 = *G<u32>(fr + 0x18c);
    t4 = *G<u32>(fr + 0x180);
    t5 = (u32)sub_310FC8(0x5b91b8, r1);
    t6 = (u32)sub_310EC8(fr + 0x98);
    *G<u8>(fr + 0x98) = 1;
    *G<u8>(fr + 0x99) = 0;
    *G<u8>(fr + 0x9c) = 6;
    *G<u8>(fr + 0x9a) = 0;
    *G<u8>(fr + 0x9b) = 6;
    if (t3 != 0) { *G<u8>(fr + 0x9d) = 1; }
    if (t3 != 0) { *G<u8>(fr + 0x9e) = 1; }
    if (t3 == 0) { *G<u8>(fr + 0x9d) = 7; }
    if (t3 == 0) { *G<u8>(fr + 0x9e) = 7; }
    *G<u8>(fr + 0xec) = 0;
    *G<u8>(fr + 0xd0) = 0;
    *G<u8>(fr + 0xed) = 0;
    *G<u8>(fr + 0xf4) = 0;
    *G<u8>(fr + 0xe8) = 7;
    *G<float>(fr + 0xfc) = 0.0f;
    t7 = (u32)sub_310CC4(fr + 0x98, t5, 1);
    *G<u32>(fr + 0x150) = t7;
    t8 = (u32)sub_310AA4(fr + 0);
    *G<u8>(fr + 4) = 0xe;
    if (t2 != 0) { *G<u8>(fr + 9) = 1; }
    *G<u8>(fr + 0xd) = 0xe;
    *G<u8>(fr + 0) = 1;
    *G<u8>(fr + 5) = 3;
    if (t2 == 0) { *G<u8>(fr + 9) = 0; }
    if (t2 != 0) { *G<u8>(fr + 0xe) = 3; }
    *G<u8>(fr + 0x12) = *G<u8>(t1);
    *G<u8>(fr + 0x13) = *G<u8>(t1 + 1);
    *G<u8>(fr + 0x14) = *G<u8>(t1 + 2);
    t13 = *G<u8>(t1 + 3);
    *G<u8>(fr + 0x10) = 0;
    t14 = *G<u32>(fr + 0x150);
    *G<u8>(fr + 0x15) = t13;
    *G<u8>(fr + 7) = 0;
    t15 = (u32)sub_310954(fr + 0, t14);
    *G<u32>(fr + 0x138) = 0;
    *G<u32>(fr + 0x144) = 0x140;
    *G<u32>(fr + 0x140) = 0xf0;
    *G<u32>(fr + 0x13c) = 0;
    *G<u8>(fr + 0x118) = 1;
    *G<u32>(fr + 0x11c) = 0;
    *G<u32>(fr + 0x124) = 0xf0;
    *G<u32>(fr + 0x120) = 0;
    *G<u32>(fr + 0x128) = 0x140;
    *G<u32>(fr + 0x12c) = 0x100;
    *G<u32>(fr + 0x130) = 0x140;
    t16 = *G<u32>(0x540af8);
    t17 = (u32)(s32)*G<s16>((t16 + 0xc) + (r2 << 2));
    t18 = (u32)(s32)*G<s16>(((t16 + 0xc) + (r2 << 2)) + 2);
    if (r2 == 0) { t19 = *G<u8>(t16 + 0xcc); }
    cnd_12d634 = (r2 == 0) && (((r2 == 0) ? t19 : t18) == 0);
    r5 = r2;
    r6 = r3;
    r4 = t1;
    r8 = fr + 0x128;
    r9 = 0;
    r7 = t4;
    r0 = t15;
    r1 = t16;
    r14 = 0;
    r10 = 1;
    f0 = (float)(s32)t18;
    f1 = (float)(s32)t17;
    r11 = 0;
    r2 = ((r2 == 0) ? t19 : t18);
    r3 = t17;
    if (cnd_12d634) goto L_12d8a0;
L_12d7ac:
    *G<float>(fr + 0x140) = u2f(ftou(f0));
    *G<float>(fr + 0x144) = u2f(ftou(f1));
    *G<float>(fr + 0x124) = u2f(ftou(f0));
    *G<float>(fr + 0x128) = u2f(ftou(f1));
    t20 = (u32)sub_3107B4(fr + 0x138, r0);
    t21 = (u32)sub_310704(fr + 0x118, t20);
    *G<u32>(t21) = *G<u8>(0x5cbaa2) | 0x80000000;
    *G<u32>(t21 + 4) = 0xf02c0;
    t23 = (u32)sub_3106B8(t21 + 8, r6, 0xff02c1);
    *G<u32>(t21 + 0x50) = *G<u8>(0x5cbaaa) | 0x80000000;
    *G<u32>(t21 + 0x54) = 0xf02c0;
    t25 = (u32)sub_31067C(t21 + 0x58, r7, 0xbf02c1);
    *G<u32>(t21 + 0x90) = r11;
    *G<u32>(t21 + 0x94) = 0xf0201;
    *G<u32>(t21 + 0x98) = r11;
    *G<u32>(t21 + 0x9c) = 0xf0202;
    t26 = (u32)sub_322234(t21 + 0xa0, 0x98);
    *G<u32>(t21 + 0xa4) = 0x823f0203;
    r1 = 0;
    r2 = 0xc;
    r0 = t21 + 0x138;
    r3 = 0x803f0232;
    r12 = t21 + 0x138;
    r14 = 0;
    r4 = t21 + 0xa0;
    r5 = 0xf02c0;
L_12d870:
    *G<u32>(r0 + 4) = r3;
    *G<u32>(r0 + 8) = r11;
    *G<u32>(r0 + 0xc) = r11;
    *G<u32>(r0 + 0x10) = r11;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0x14) = r11;
    cnd_12d870 = r2 != 1;
    r4 = r0 + 4;
    r2 = r2 - 1;
    r1 = r1 + 1;
    r0 = r0 + 0x18;
    if (cnd_12d870) goto L_12d870;
    return r12 + 0x120;
L_12d8a0:
    t28 = *G<u32>(r1 + 4);
    t29 = ((((t28 & 4) >> 2) != 0) ? (f0 * ((((t28 & 4) >> 2) != 0) ? 2.0f : f2)) : f0);
    r1 = (t28 & 4) >> 2;
    f2 = ((((t28 & 4) >> 2) != 0) ? 2.0f : f2);
    f0 = t29;
    goto L_12d7ac;
}

// 0x12d8e4: machine-generated draft
GFUNC(0x12d8e4, u32, sub_12D8E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{};
    u32 t1{}, t19{}, t2{}, t4{}, t6{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t3{}, t7{}, t9{};
    bool cnd_12d8e4{}, cnd_12d98c{}, cnd_12d9c0{}, cnd_12da38{};
    if (r1 == 0) { t1 = *G<u8>(r0 + 0xf59); }
    t2 = (u32)(s32)*G<s8>(r0 + 0xf5b);
    cnd_12d8e4 = ((r1 == 0) && (((r1 == 0) ? t1 : r12) == 0)) && (t2 == 0);
    r4 = r0 + 0xf00;
    r12 = ((r1 == 0) ? t1 : r12);
    r3 = t2;
    if (!(cnd_12d8e4)) {
        f1 = 1.0f;
        f0 = 0.0f;
        if (r3 != 0) {
            t3 = *G<float>(r0 + 0xf5c);
            r3 = r0 + 0xc00;
            f0 = (f1 - t3) * 0.5f;
            f2 = f1 - t3;
        }
        t4 = (u32)(s32)*G<s8>(r4 + 0x5a);
        r3 = t4 + (t4 << 1);
        r12 = 0x4a1284 + ((t4 + (t4 << 1)) << 4);
        r6 = 0x3727c5ac;
        r5 = 0;
    L_12d940:
        *G<float>((r2 + (r5 << 5)) + 8) = *G<float>(r12);
        t6 = *G<u8>(r4 + 0x5a);
        t7 = *G<float>(r12 + 4);
        *G<float>((r2 + (r5 << 5)) + 0xc) = ((t6 != 0) ? (f1 - t7) : t7);
        t8 = *G<u8>(r4 + 0x5b);
        r3 = (r2 + (r5 << 5)) + 8;
        f2 = ((t6 != 0) ? (f1 - t7) : t7);
        r12 = r12 + 8;
        r7 = t8;
        if (t8 != 0) {
            t9 = *G<float>(r3);
            f2 = (((s32)f2u(fabsf(t9)) < (s32)r6) ? (t9 + f0) : t9);
            f3 = fabsf(t9);
            r7 = f2u(fabsf(t9));
            if ((s32)f2u(fabsf(t9)) >= (s32)r6) {
                cnd_12d98c = (s32)r6 <= (s32)f2u(fabsf((f2 - f1)));
                f3 = fabsf((f2 - f1));
                r7 = f2u(fabsf((f2 - f1)));
                f2 = (((s32)r6 > (s32)f2u(fabsf((f2 - f1)))) ? (f2 - f0) : f2);
                if (cnd_12d98c) goto L_12d9a8;
            }
            *G<float>(r3) = f2;
        L_12d9a8:
            t10 = *G<float>(r3 + 4);
            f2 = (((s32)f2u(fabsf(t10)) < (s32)r6) ? (t10 + f0) : t10);
            f3 = fabsf(t10);
            r7 = f2u(fabsf(t10));
            if ((s32)f2u(fabsf(t10)) >= (s32)r6) {
                cnd_12d9c0 = (s32)r6 <= (s32)f2u(fabsf((f2 - f1)));
                f3 = fabsf((f2 - f1));
                r7 = f2u(fabsf((f2 - f1)));
                f2 = (((s32)r6 > (s32)f2u(fabsf((f2 - f1)))) ? (f2 - f0) : f2);
                if (cnd_12d9c0) goto L_12d9dc;
            }
            *G<float>(r3 + 4) = f2;
        }
    L_12d9dc:
        if (r1 != 0) {
            t11 = *G<float>(r1 + 0xc);
            t12 = *G<float>(r3);
            t13 = *G<float>(r1);
            t14 = *G<float>(r1 + 0x10);
            t15 = *G<float>(r3 + 4);
            t16 = *G<float>(r1 + 4);
            t17 = *G<float>(r1 + 0x14);
            t18 = *G<float>(r1 + 8);
            *G<float>(r3) = ((t13 * t12) + t16 * t15) + t18;
            *G<float>(r3 + 4) = ((t11 * t12) + t14 * t15) + t17;
            f5 = (t11 * t12) + t14 * t15;
            f2 = ((t13 * t12) + t16 * t15) + t18;
            f4 = (t13 * t12) + t16 * t15;
            f6 = t14;
            f3 = ((t11 * t12) + t14 * t15) + t17;
            f9 = t16;
            f7 = t17;
            f8 = t18;
        }
        t19 = *G<u8>(r4 + 0x5a);
        r7 = t19;
        if (t19 != 0) {
            t20 = *G<float>(r3 + 4);
            *G<float>(r3 + 4) = f1 - t20;
            f2 = f1 - t20;
        }
        cnd_12da38 = (s32)(r5 + 1) < (s32)6;
        r5 = r5 + 1;
        if (cnd_12da38) goto L_12d940;
        *G<u8>(r0 + 0xf59) = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r2));
        *G<u8>(r0 + 0xf5b) = 0;
        r2 = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r2));
        r1 = 0;
    }
    return r0;
}

// 0x12da78: machine-generated draft
// not decompiled yet: sub_31067C, sub_3106B8, sub_310704, sub_3107B4, sub_310954, sub_310AA4, sub_310CC4, sub_310EC8, sub_310FC8, sub_322234
GFUNC(0x12da78, u32, sub_12DA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t29{};
    bool cnd_12ddf0{};
    const Frame fr(424, 32);   // 392 bytes of locals, 8 stack arguments
    *G<u32>(fr + 392) = a4;
    *G<u32>(fr + 396) = a5;
    *G<u32>(fr + 400) = a6;
    *G<u32>(fr + 404) = a7;
    *G<u32>(fr + 408) = a8;
    *G<u32>(fr + 412) = a9;
    *G<u32>(fr + 416) = a10;
    *G<u32>(fr + 420) = a11;
    *G<u32>(fr + 340) = r0;
    *G<u32>(fr + 344) = r1;
    *G<u32>(fr + 348) = r2;
    *G<u32>(fr + 352) = r3;
    t1 = *G<u32>(fr + 0x190);
    t2 = *G<u32>(fr + 0x188);
    t3 = *G<u32>(fr + 0x18c);
    t4 = *G<u32>(fr + 0x194);
    *G<u32>(fr + 0x150) = r3;
    *G<u32>(fr + 0x118) = t2;
    t5 = (u32)sub_310FC8(0x5b91b8, r1);
    *G<u32>(fr + 0x158) = t5;
    t6 = (u32)sub_310EC8(fr + 0x98);
    *G<u8>(fr + 0x98) = 1;
    *G<u8>(fr + 0x99) = 0;
    *G<u8>(fr + 0x9c) = 6;
    *G<u8>(fr + 0x9a) = 0;
    *G<u8>(fr + 0x9d) = 7;
    *G<u8>(fr + 0x9b) = 6;
    *G<u8>(fr + 0x9e) = 7;
    *G<u8>(fr + 0xd0) = 0;
    *G<u8>(fr + 0xec) = 0;
    *G<u8>(fr + 0xe8) = 7;
    *G<u8>(fr + 0xed) = 0;
    *G<u8>(fr + 0xf4) = 0;
    *G<u8>(fr + 0xc8) = 0;
    *G<u8>(fr + 0xa8) = 0;
    *G<float>(fr + 0xfc) = 0.0f;
    t8 = (u32)sub_310CC4(fr + 0x98, *G<u32>(fr + 0x158), 1);
    *G<u32>(fr + 0x158) = t8;
    t9 = (u32)sub_310AA4(fr + 0);
    *G<u8>(fr + 4) = 3;
    *G<u8>(fr + 5) = 4;
    *G<u8>(fr + 6) = 0xe;
    *G<u8>(fr + 0x14) = 0xff;
    *G<u8>(fr + 0x15) = t1;
    *G<u8>(fr + 7) = 0;
    *G<u8>(fr + 1) = 0;
    *G<u8>(fr + 0x1c) = 5;
    *G<u8>(fr + 0x19) = 1;
    *G<u8>(fr + 2) = 0;
    *G<u8>(fr + 0x1d) = 5;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1e) = 5;
    *G<u8>(fr + 0x1b) = 1;
    *G<u8>(fr + 0x12) = 0xff;
    *G<u8>(fr + 3) = 3;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1f) = 0;
    *G<u8>(fr + 0x13) = 0xff;
    *G<u8>(fr + 0) = 4;
    *G<u8>(fr + 0x20) = 1;
    r11 = r2;
    r7 = 0;
    r0 = 0xff;
    r10 = t3;
    r4 = t4;
    r1 = 0xf;
    r3 = 3;
    r12 = fr + 0;
    r14 = 4;
    r5 = 0;
    r6 = 1;
    r9 = 1;
    r8 = 2;
    r2 = 5;
    goto L_12dbd4;
L_12dba4:
    *G<u8>((r12 + (((r9 + 1) + ((r9 + 1) << 1)) << 3)) + 4) = r1;
    *G<u8>((r12 + (((r9 + 1) + ((r9 + 1) << 1)) << 3)) + 5) = r1;
    *G<u8>((r12 + (((r9 + 1) + ((r9 + 1) << 1)) << 3)) + 6) = r1;
    *G<u8>((r12 + (((r9 + 1) + ((r9 + 1) << 1)) << 3)) + 1) = r5;
    *G<u8>((r12 + (((r9 + 1) + ((r9 + 1) << 1)) << 3)) + 2) = r5;
    *G<u8>((r12 + (((r9 + 1) + ((r9 + 1) << 1)) << 3)) + 3) = r5;
    *G<u8>(r12 + (((r9 + 1) + ((r9 + 1) << 1)) << 3)) = r6;
    *G<u8>((r12 + (((r9 + 1) + ((r9 + 1) << 1)) << 3)) + 7) = r8;
    r7 = r7 + 1;
    r0 = r12 + (((r9 + 1) + ((r9 + 1) << 1)) << 3);
    r9 = r9 + 1;
L_12dbd4:
    if (((s32)r7 < (s32)r4) && ((s32)r7 < (s32)3)) goto L_12dba4;
    t11 = *G<u32>(fr + 0x198);
    r0 = r9 + 1;
    if (t11 != 0) {
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0x13) = 0xff;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0x14) = 0xff;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0x15) = 0xff;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 4) = r1;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 5) = r1;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 6) = r1;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xd) = 0xe;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xe) = 0xe;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xf) = 0xe;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0x12) = 0xff;
        if (r10 == 0) { *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 1) = r2; }
        if (r10 == 0) { *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 2) = r2; }
        if (r10 == 0) { *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 3) = r2; }
        if (r10 != 0) { *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 1) = r14; }
        if (r10 != 0) { *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 2) = r14; }
        if (r10 != 0) { *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 3) = r14; }
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xa) = r5;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xb) = r5;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xc) = r5;
        *G<u8>(r12 + ((r0 + (r0 << 1)) << 3)) = r5;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 9) = r5;
        r0 = r12 + ((r0 + (r0 << 1)) << 3);
        r3 = 0xff;
        r4 = 0xe;
    } else {
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 5) = 0xd;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 6) = 0xd;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xd) = r1;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xe) = r1;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xf) = r1;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 1) = r5;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 2) = r5;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 3) = r5;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 4) = 0xd;
        if (r10 != 0) { *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xa) = r8; }
        if (r10 != 0) { *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xb) = r8; }
        if (r10 != 0) { *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xc) = r8; }
        if (r10 == 0) { *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xa) = r3; }
        if (r10 == 0) { *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xb) = r3; }
        if (r10 == 0) { *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 0xc) = r3; }
        *G<u8>(r12 + ((r0 + (r0 << 1)) << 3)) = r5;
        *G<u8>((r12 + ((r0 + (r0 << 1)) << 3)) + 9) = r5;
        r0 = r12 + ((r0 + (r0 << 1)) << 3);
        r2 = 0xd;
    }
    t13 = (u32)sub_310954(r12, *G<u32>(fr + 0x158));
    *G<u32>(fr + 0x138) = r5;
    *G<u32>(fr + 0x144) = 0x140;
    *G<u32>(fr + 0x13c) = r5;
    *G<u32>(fr + 0x140) = 0xf0;
    *G<u8>(fr + 0x11c) = r6;
    *G<u32>(fr + 0x120) = r5;
    *G<u32>(fr + 0x128) = 0xf0;
    *G<u32>(fr + 0x124) = r5;
    *G<u32>(fr + 0x12c) = 0x140;
    *G<u32>(fr + 0x130) = 0x100;
    *G<u32>(fr + 0x134) = 0x140;
    t14 = *G<u32>(0x540af8);
    t15 = (u32)(s32)*G<s16>((t14 + 0xc) + (r11 << 2));
    t16 = (u32)(s32)*G<s16>(((t14 + 0xc) + (r11 << 2)) + 2);
    if (r11 == 0) { t17 = *G<u8>(t14 + 0xcc); }
    r1 = t14;
    r0 = t13;
    r2 = ((r11 == 0) ? t17 : t16);
    r3 = t15;
    r14 = 0;
    r4 = fr + 0x12c;
    f0 = (float)(s32)t16;
    f1 = (float)(s32)t15;
    if ((r11 == 0) && (((r11 == 0) ? t17 : t16) == 0)) goto L_12de48;
L_12dd2c:
    *G<float>(fr + 0x140) = u2f(ftou(f0));
    *G<float>(fr + 0x144) = u2f(ftou(f1));
    *G<float>(fr + 0x128) = u2f(ftou(f0));
    *G<float>(fr + 0x12c) = u2f(ftou(f1));
    t18 = (u32)sub_3107B4(fr + 0x138, r0);
    t19 = (u32)sub_310704(fr + 0x11c, t18);
    t20 = *G<u32>(fr + 0x150);
    *G<u32>(t19) = *G<u8>(0x5cbaa2) | 0x80000000;
    *G<u32>(t19 + 4) = 0xf02c0;
    t22 = (u32)sub_3106B8(t19 + 8, t20, 0xff02c1);
    t23 = *G<u32>(fr + 0x118);
    *G<u32>(t19 + 0x50) = *G<u8>(0x5cbaaa) | 0x80000000;
    *G<u32>(t19 + 0x54) = 0xf02c0;
    t25 = (u32)sub_31067C(t19 + 0x58, t23, 0xbf02c1);
    *G<u32>(t19 + 0x90) = r5;
    *G<u32>(t19 + 0x94) = 0xf0201;
    *G<u32>(t19 + 0x98) = r5;
    *G<u32>(t19 + 0x9c) = 0xf0202;
    t26 = (u32)sub_322234(t19 + 0xa0, 0x98);
    *G<u32>(t19 + 0xa4) = 0x823f0203;
    r1 = 0;
    r2 = 0xc;
    r0 = t19 + 0x138;
    r3 = 0x803f0232;
    r12 = t19 + 0x138;
    r14 = 0;
    r4 = t19 + 0xa0;
    r6 = 0xf02c0;
L_12ddf0:
    *G<u32>(r0 + 4) = r3;
    *G<u32>(r0 + 8) = r5;
    *G<u32>(r0 + 0xc) = r5;
    *G<u32>(r0 + 0x10) = r5;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0x14) = r5;
    cnd_12ddf0 = r2 != 1;
    r4 = r0 + 4;
    r2 = r2 - 1;
    r1 = r1 + 1;
    r0 = r0 + 0x18;
    if (cnd_12ddf0) goto L_12ddf0;
    return r12 + 0x120;
L_12de48:
    t28 = *G<u32>(r1 + 4);
    t29 = ((((t28 & 4) >> 2) != 0) ? (f0 * ((((t28 & 4) >> 2) != 0) ? 2.0f : f2)) : f0);
    r1 = (t28 & 4) >> 2;
    f2 = ((((t28 & 4) >> 2) != 0) ? 2.0f : f2);
    f0 = t29;
    goto L_12dd2c;
}

// 0x12de64: machine-generated draft
// not decompiled yet: sub_31067C, sub_3106B8, sub_310704, sub_3107B4, sub_310954, sub_310AA4, sub_310CC4, sub_310EC8, sub_310FC8, sub_322234
GFUNC(0x12de64, u32, sub_12DE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t23{};
    bool cnd_12e0e8{};
    const Frame fr(392, 8);   // 384 bytes of locals, 2 stack arguments
    *G<u32>(fr + 384) = a4;
    *G<u32>(fr + 388) = a5;
    *G<u32>(fr + 332) = r0;
    *G<u32>(fr + 336) = r1;
    *G<u32>(fr + 340) = r2;
    *G<u32>(fr + 344) = r3;
    t1 = *G<u32>(fr + 0x184);
    t2 = *G<u32>(fr + 0x180);
    t3 = (u32)sub_310FC8(0x5b91b8, r1);
    t4 = (u32)sub_310EC8(fr + 0x98);
    *G<u8>(fr + 0xc8) = 1;
    *G<u8>(fr + 0xc9) = 1;
    *G<u8>(fr + 0x98) = 0;
    *G<u8>(fr + 0xca) = 7;
    *G<u8>(fr + 0xd0) = 0;
    *G<u8>(fr + 0xec) = 0;
    *G<u8>(fr + 0xe8) = 7;
    *G<u8>(fr + 0xed) = 0;
    *G<u8>(fr + 0xf4) = 0;
    *G<u8>(fr + 0xa8) = 0;
    *G<float>(fr + 0xfc) = 0.0f;
    t5 = (u32)sub_310CC4(fr + 0x98, t3, 1);
    *G<u32>(fr + 0x150) = t5;
    t6 = (u32)sub_310AA4(fr + 0);
    *G<u8>(fr + 4) = 4;
    *G<u8>(fr + 1) = 1;
    *G<u8>(fr + 5) = 4;
    *G<u8>(fr + 2) = 1;
    *G<u8>(fr + 6) = 4;
    *G<u8>(fr + 3) = 1;
    *G<u8>(fr + 0) = 0;
    *G<u8>(fr + 7) = 0;
    r5 = r2;
    r10 = r3;
    r0 = 4;
    r4 = t1;
    r11 = t2;
    r1 = 0;
    r12 = 0;
    r14 = 0;
    r8 = fr + 0;
    r6 = 0;
    r7 = 1;
    r9 = 2;
    r2 = 0xf;
    r3 = 0;
    goto L_12df54;
L_12df24:
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 4) = r2;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 5) = r2;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 6) = r2;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 1) = r6;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 2) = r6;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 3) = r6;
    *G<u8>(r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) = r7;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 7) = r9;
    r1 = r1 + 1;
    r0 = r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3);
    r12 = r12 + 1;
L_12df54:
    if (((s32)r1 < (s32)r4) && ((s32)r1 < (s32)3)) goto L_12df24;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 4) = 3;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 5) = 3;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 6) = 3;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 0xd) = r2;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 0xe) = r2;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 0xf) = r2;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 1) = r6;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 2) = r6;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 3) = r6;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 0xa) = 3;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 0xb) = 3;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 0xc) = 3;
    *G<u8>(r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) = r6;
    *G<u8>((r8 + (((r12 + 1) + ((r12 + 1) << 1)) << 3)) + 9) = r6;
    t9 = (u32)sub_310954(r8, *G<u32>(fr + 0x150));
    *G<u32>(fr + 0x138) = r6;
    *G<u32>(fr + 0x144) = 0x140;
    *G<u32>(fr + 0x140) = 0xf0;
    *G<u32>(fr + 0x13c) = r6;
    *G<u8>(fr + 0x118) = r7;
    *G<u32>(fr + 0x11c) = r6;
    *G<u32>(fr + 0x124) = 0xf0;
    *G<u32>(fr + 0x120) = r6;
    *G<u32>(fr + 0x128) = 0x140;
    *G<u32>(fr + 0x12c) = 0x100;
    *G<u32>(fr + 0x130) = 0x140;
    t10 = *G<u32>(0x540af8);
    t11 = (u32)(s32)*G<s16>((t10 + 0xc) + (r5 << 2));
    t12 = (u32)(s32)*G<s16>(((t10 + 0xc) + (r5 << 2)) + 2);
    if (r5 == 0) { t13 = *G<u8>(t10 + 0xcc); }
    r0 = t9;
    r1 = t10;
    r2 = ((r5 == 0) ? t13 : t12);
    r3 = t11;
    r14 = 0;
    r4 = fr + 0x128;
    f0 = (float)(s32)t12;
    f1 = (float)(s32)t11;
    if ((r5 == 0) && (((r5 == 0) ? t13 : t12) == 0)) goto L_12e118;
L_12e024:
    *G<float>(fr + 0x140) = u2f(ftou(f0));
    *G<float>(fr + 0x144) = u2f(ftou(f1));
    *G<float>(fr + 0x124) = u2f(ftou(f0));
    *G<float>(fr + 0x128) = u2f(ftou(f1));
    t14 = (u32)sub_3107B4(fr + 0x138, r0);
    t15 = (u32)sub_310704(fr + 0x118, t14);
    *G<u32>(t15) = *G<u8>(0x5cbaa2) | 0x80000000;
    *G<u32>(t15 + 4) = 0xf02c0;
    t17 = (u32)sub_3106B8(t15 + 8, r10, 0xff02c1);
    *G<u32>(t15 + 0x50) = *G<u8>(0x5cbaaa) | 0x80000000;
    *G<u32>(t15 + 0x54) = 0xf02c0;
    t19 = (u32)sub_31067C(t15 + 0x58, r11, 0xbf02c1);
    *G<u32>(t15 + 0x90) = r6;
    *G<u32>(t15 + 0x94) = 0xf0201;
    *G<u32>(t15 + 0x98) = r6;
    *G<u32>(t15 + 0x9c) = 0xf0202;
    t20 = (u32)sub_322234(t15 + 0xa0, 0x98);
    *G<u32>(t15 + 0xa4) = 0x823f0203;
    r1 = 0;
    r2 = 0xc;
    r0 = t15 + 0x138;
    r3 = 0x803f0232;
    r12 = t15 + 0x138;
    r14 = 0;
    r5 = 0xf02c0;
    r4 = t15 + 0xa0;
L_12e0e8:
    *G<u32>(r0 + 4) = r3;
    *G<u32>(r0 + 8) = r6;
    *G<u32>(r0 + 0xc) = r6;
    *G<u32>(r0 + 0x10) = r6;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0x14) = r6;
    cnd_12e0e8 = r2 != 1;
    r4 = r0 + 4;
    r2 = r2 - 1;
    r1 = r1 + 1;
    r0 = r0 + 0x18;
    if (cnd_12e0e8) goto L_12e0e8;
    return r12 + 0x120;
L_12e118:
    t22 = *G<u32>(r1 + 4);
    t23 = ((((t22 & 4) >> 2) != 0) ? (f0 * ((((t22 & 4) >> 2) != 0) ? 2.0f : f2)) : f0);
    r1 = (t22 & 4) >> 2;
    f2 = ((((t22 & 4) >> 2) != 0) ? 2.0f : f2);
    f0 = t23;
    goto L_12e024;
}

// 0x12e15c: machine-generated draft
// not decompiled yet: sub_316E64, sub_31CA6C, sub_31FF38
GFUNC(0x12e15c, u32, sub_12E15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t6{}, t7{}, t9{};
    float t1{}, t2{}, t3{}, t4{};
    bool cnd_12e1d4{}, cnd_12e240{}, cnd_12e250{}, cnd_12e264{}, cnd_12e278{};
    *G<u32>(r0 + 0x10) = r1;
    t1 = *G<float>(0x4a12e4);
    t2 = *G<float>(0x4a12e8);
    t3 = *G<float>(0x4a12ec);
    t4 = *G<float>(0x4a12f0);
    *G<u32>(r0) = (r1 + (r1 << 1)) << 6;
    *G<u32>(r0 + 4) = (r1 + (r1 << 1)) << 2;
    t6 = (u32)sub_31FF38(*G<u32>(0x540988), ((r1 + (r1 << 1)) << 6) << 1, 0x80, r3);
    *G<u32>(r0 + 8) = t6;
    t7 = *G<u32>(r0 + 4);
    t9 = (u32)sub_31FF38(*G<u32>(0x540988), t7, 0x80, 0);
    *G<u32>(r0 + 0xc) = t9;
    t10 = *G<u32>(r0 + 0x10);
    r6 = r0;
    r8 = 0;
    r2 = 0;
    r4 = 0x540988;
    r1 = 0;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    f19 = t4;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r11 = (((s32)t10 > (s32)0) ? 0x4a1284 : r11);
    r0 = t10;
    if ((s32)t10 > (s32)0) {
    L_12e1cc:
        r4 = 0;
        r10 = r9 + (r9 << 1);
    L_12e1d4:
        t11 = *G<u32>(r6 + 8);
        *G<u32>(t11 + ((r4 + (r10 << 1)) << 5)) = r8;
        *G<u32>((t11 + ((r4 + (r10 << 1)) << 5)) + 4) = r8;
        t12 = (u32)sub_316E64((t11 + ((r4 + (r10 << 1)) << 5)) + 8, r11 + (r4 << 3));
        *G<float>((t11 + ((r4 + (r10 << 1)) << 5)) + 0x10) = f16;
        *G<float>((t11 + ((r4 + (r10 << 1)) << 5)) + 0x14) = f17;
        *G<float>((t11 + ((r4 + (r10 << 1)) << 5)) + 0x18) = f18;
        *G<float>((t11 + ((r4 + (r10 << 1)) << 5)) + 0x1c) = f19;
        t13 = *G<u32>(r6 + 0x10);
        t15 = *G<u32>(r6 + 8) + ((r4 + (((t13 + r9) + ((t13 + r9) << 1)) << 1)) << 5);
        *G<u32>(t15) = r8;
        *G<u32>(t15 + 4) = r8;
        t16 = (u32)sub_316E64(t15 + 8, r11 + (r4 << 3));
        *G<float>(t15 + 0x10) = f16;
        *G<float>(t15 + 0x14) = f17;
        *G<float>(t15 + 0x18) = f18;
        *G<float>(t15 + 0x1c) = f19;
        cnd_12e1d4 = (s32)(r4 + 1) < (s32)6;
        r0 = t16;
        r2 = 0;
        r1 = r11 + (r4 << 3);
        r5 = t15 + 0x10;
        r7 = r11 + (r4 << 3);
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_12e1d4) goto L_12e1d4;
        t17 = *G<u32>(r6 + 0x10);
        cnd_12e240 = (s32)t17 > (s32)(r9 + 1);
        r0 = t17;
        r9 = r9 + 1;
        if (cnd_12e240) goto L_12e1cc;
    }
    cnd_12e250 = (s32)((r0 + (r0 << 1)) << 1) <= (s32)0;
    r1 = r0;
    r0 = (r0 + (r0 << 1)) << 1;
    if (!(cnd_12e250)) {
        cnd_12e264 = (s32)0 >= (s32)((r1 + (r1 << 1)) << 1);
        r0 = 0;
        r1 = r1 + (r1 << 1);
        r2 = 0;
        if (!(cnd_12e264)) {
        L_12e278:
            t18 = *G<u32>(r6 + 0xc);
            *G<u16>(t18 + (r0 << 1)) = r0;
            t19 = *G<u32>(r6 + 0xc);
            *G<u16>(t19 + ((r0 + 1) << 1)) = r0 + 1;
            t20 = *G<u32>(r6 + 0x10);
            cnd_12e278 = (s32)(r2 + 2) < (s32)((t20 + (t20 << 1)) << 1);
            r1 = t20 + (t20 << 1);
            r2 = r2 + 2;
            r12 = t18 + (r0 << 1);
            r3 = t19 + ((r0 + 1) << 1);
            r0 = r0 + 2;
            if (cnd_12e278) goto L_12e278;
        }
    }
    t21 = *G<u32>(r6);
    t23 = (u32)sub_31CA6C(*G<u32>(r6 + 8), t21 << 1);
    t24 = *G<u32>(r6 + 4);
    return sub_31CA6C(*G<u32>(r6 + 0xc), t24);
}

// 0x12e2dc: machine-generated draft
GFUNC(0x12e2dc, u32, sub_12E2DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_12e31c{}, cnd_12e350{}, cnd_12e394{}, cnd_12e3c8{};
    t1 = *G<u16>(r0 + 0x1e);
    t2 = *G<u16>(r0 + 0x20);
    t3 = (((s32)(t1 - t2) <= (s32)0) ? 0 : (((s32)(t1 - t2) > (s32)0) ? ((t1 - t2) & 1) : (t1 - t2)));
    t4 = *G<u32>(r0 + 8);
    r5 = 0x10;
    r4 = t1;
    r3 = t2;
    r2 = t4;
    r12 = t2 + t3;
    r1 = t2;
    if ((s32)(t2 + t3) > (s32)t2) {
    L_12e310:
        t5 = *G<u32>(r2 + (r1 << 4));
        r6 = t5;
        if (t5 == 0) goto L_12e35c;
        cnd_12e31c = (s32)r12 > (s32)(r1 + 1);
        r1 = r1 + 1;
        if (cnd_12e31c) goto L_12e310;
    }
    r1 = r12;
    if ((s32)r12 < (s32)r4) {
    L_12e334:
        t6 = *G<u32>(r2 + (r1 << 4));
        r12 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r2 + (r5 + (r1 << 4)));
            r12 = t7;
            if (t7 == 0) goto L_12e380;
            cnd_12e350 = (s32)r4 > (s32)(r1 + 2);
            r1 = r1 + 2;
            if (cnd_12e350) goto L_12e334;
        }
    }
L_12e35c:
    if (r4 != r1) goto L_12e3d4;
    t8 = ((r3 != 0) ? ((s32)((r3 == 0) ? 0 : ((r3 != 0) ? (r3 & 1) : r12)) <= (s32)0) : ((s32)r3 <= (s32)0));
    r12 = ((r3 == 0) ? 0 : ((r3 != 0) ? (r3 & 1) : r12));
    r1 = 0;
    if (t8 != 0) goto L_12e3a0;
    goto L_12e388;
L_12e380:
    r1 = r1 + 1;
    goto L_12e35c;
L_12e388:
    t9 = *G<u32>(r2 + (r1 << 4));
    r6 = t9;
    if (t9 == 0) goto L_12e3d4;
    cnd_12e394 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_12e394) goto L_12e388;
L_12e3a0:
    r1 = r12;
    if ((s32)r12 < (s32)r3) {
    L_12e3ac:
        t10 = *G<u32>(r2 + (r1 << 4));
        r12 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r2 + (r5 + (r1 << 4)));
            r12 = t11;
            if (t11 == 0) goto L_12e3fc;
            cnd_12e3c8 = (s32)r3 > (s32)(r1 + 2);
            r1 = r1 + 2;
            if (cnd_12e3c8) goto L_12e3ac;
        }
    }
L_12e3d4:
    *G<u16>(r0 + 0x20) = (u32)(u16)(r1 + 1);
    if (r4 <= (u32)(u16)(r1 + 1)) { *G<u16>(r0 + 0x20) = ((r4 <= (u32)(u16)(r1 + 1)) ? 0 : (u32)(u16)(r1 + 1)); }
    return r2 + (r1 << 4);
L_12e3fc:
    r1 = r1 + 1;
    goto L_12e3d4;
}

// 0x12e404: machine-generated draft
GFUNC(0x12e404, u32, sub_12E404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x24) = 0;
    return r0;
}

// 0x12e414: machine-generated draft
GFUNC(0x12e414, u32, sub_12E414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2 - r1;
    *G<u32>(r0 + 0x24) = r2 - r1;
    return r0;
}

// 0x12e428: machine-generated draft
// not decompiled yet: sub_100124, sub_134134, sub_13681C, sub_312694, sub_3127B4, sub_31D088, sub_31D170, sub_31D5CC, sub_3216CC, sub_3218E8
GFUNC(0x12e428, u32, sub_12E428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t6{}, t8{};
    float t15{}, t16{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r1);
    *G<u32>(r0 + 0x1c4) = t1;
    t2 = *G<u8>(r1 + 0x10);
    *G<u8>(r0 + 0x1cc) = t2;
    t3 = *G<u8>(r1 + 0xe);
    *G<u8>(r0 + 0x1cd) = t3;
    *G<u8>(r0 + 0x1ce) = t3;
    *G<float>(r0 + 0xdc) = 0.0f;
    if (t3 == 2) { *G<u8>(r0 + 0x1ce) = ((t3 == 2) ? 1 : t3); }
    t4 = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0x1c8) = ((t4 == 0) ? 0x4000 : t4);
    t6 = (u32)sub_312694(*G<u32>(0x540a10), t1, t2, r3);
    t8 = (u32)sub_3218E8(*G<u32>(r1 + 4), 0, 0);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t6;
    r1 = 0;
    r0 = t8;
    if (t8 <= 0x1f) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        *G<u32>(fr + 0x18) = 0;
        *G<u32>(fr + 0x1c) = 0;
        *G<u32>(fr + 0x20) = 0;
        *G<u32>(fr + 0x24) = 0;
        t10 = (u32)sub_100124(fr + 0, *G<u32>(r5 + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_100124(fr + 0, 0x12e5d0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = vcallx(r6, 2, 0, fr + 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t16 = xr.s1;
        t15 = xr.s0;
        t17 = (u32)sub_13681C(r4, t14, r6, 0, t15, t16);
        t18 = *G<u8>(r5 + 0x11);
        t19 = *G<u8>(r4 + 0x1cf);
        t20 = ((t18 == 0) ? (((t18 != 0) ? (t19 | 1) : t19) & 0xfffffffe) : ((t18 != 0) ? (t19 | 1) : t19));
        *G<u8>(r4 + 0x1cf) = t20;
        r7 = 0;
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t20 & 1) != 0) {
            t21 = (u32)sub_134134(r4, 0, 0, r3);
            t22 = (u32)sub_3127B4(0x207, fr + 0x28);
            t23 = (u32)sub_31D170(1, r4 + 0xe0, 0, 0, 0.0f);
            t25 = (u32)sub_31D5CC(*G<u32>(r4 + 0xe0), 0, 0, 0, 0.0f);
            t28 = (u32)sub_31D088(*G<u32>(r4 + 0x1c8), 1, 0, 0, 0.0f);
            t30 = (u32)sub_31D5CC(*G<u32>(fr + 0x28), 0, 0, 0, 0.0f);
            t31 = xr.r1;
            r0 = t30;
            r1 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x1d0) = r7;
        *G<u32>(r4 + 0x1d4) = r7;
        *G<u32>(r4 + 0x1d8) = r7;
        *G<u32>(r4 + 0x1dc) = r7;
        *G<u32>(r4 + 0x1e0) = r7;
        *G<u32>(r4 + 0x1e4) = r7;
        *G<u32>(r4 + 0x1e8) = r7;
        *G<u32>(r4 + 0x1ec) = r7;
        *G<u32>(r4 + 0x1f0) = r7;
        *G<u32>(r4 + 0x1f4) = r7;
        *G<u32>(r4 + 0x1f8) = r7;
        *G<u32>(r4 + 0x1fc) = r7;
        *G<u32>(r4 + 0x200) = r7;
        *G<u32>(r4 + 0x204) = r7;
        *G<u32>(r4 + 0x208) = r7;
        *G<u32>(r4 + 0x20c) = r7;
        t32 = *G<u32>(r5 + 4);
        t33 = (u32)sub_3218E8(t32, 0, r2);
        t34 = (u32)sub_3216CC(r4 + 0x1d0, t32, t33, 0);
        t35 = xr.r1;
        r0 = t34;
        r5 = t32;
        r1 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x12e5dc: machine-generated draft
// not decompiled yet: sub_1257E0, sub_1341D4, sub_136AC0, sub_136AFC
GFUNC(0x12e5dc, u32, sub_12E5DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_136AC0(r0);
    *G<u32>(t1) = 0x4c762c;
    t2 = (u32)sub_1341D4(t1 + 0x20);
    t3 = (u32)sub_136AFC(t2 + 0x10, 0, 0, 0);
    *G<u32>(t3 + 0x9c) = 0;
    *G<u32>(t3 + 0xb0) = 0;
    t4 = (u32)sub_1257E0(t3 + 0xb4);
    *G<u32>(t4 + 0xe0) = 0xffffffff;
    *G<u8>(t4 + 0xeb) = (*G<u8>(t4 + 0xeb) & 0xfffffffc) | 4;
    return t4 - 0xe4;
}

// 0x12e634: machine-generated draft
// not decompiled yet: sub_31AD68, sub_31AF1C, sub_31F038, sub_31FF38, sub_320F2C, sub_3216CC
GFUNC(0x12e634, u32, sub_12E634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x4c);
    t4 = *G<u32>(fr + 0x48);
    t5 = *G<u32>(fr + 0x18);
    t6 = *G<u32>(fr + 0x14);
    t8 = (u32)sub_31AD68(*G<u32>(0x540c78), t5, t1, t6, f0, f1, 0, 0, f2, f3);
    r4 = r1;
    r11 = 0x540c78;
    r6 = t1;
    r9 = t2;
    r5 = t3;
    r8 = t4;
    r3 = 0;
    r0 = t8;
    r2 = 0;
    r14 = 0;
    r7 = t8;
    r1 = 0;
    if (t8 == 0) goto L_12e718;
    if (r5 != 0) {
        t10 = *G<u32>(*G<u32>(fr + 0xc) + 0x18);
        if (t10 != r5) { *G<u32>(r4 + 8) = r5; }
        r0 = t10;
    }
    if (r9 == 0) goto L_12e740;
    t12 = (u32)sub_31FF38(*G<u32>(0x54097c), r8, 0xfffffffc, r3);
    t13 = *G<u32>(r4);
    t15 = (u32)sub_3216CC(t12, t13 + *G<u32>(r4 + 8), r8, 0);
    *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + r8;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = t12;
    *G<u32>(fr + 4) = r7;
    t19 = (u32)sub_31AF1C(0, r9, r8, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t21 = (u32)sub_320F2C(*G<u32>(0x54097c), t12, 0, 0);
    r10 = 0x54097c;
    r2 = 0;
    r1 = 0;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    r5 = t12;
L_12e6f8:
    t22 = *G<u32>(fr + 0x18);
    t23 = *G<u32>(fr + 0x14);
    t25 = (u32)sub_31F038(*G<u32>(r11), t22, r7, t23, f0, f1, 0, 0, f2, f3);
    return 1;
L_12e718:
    if (r5 == 0) {
        t26 = *G<u32>(r4 + 8);
        t27 = ((r9 != 0) ? (((r9 == 0) ? (t26 + r6) : t26) + r8) : ((r9 == 0) ? (t26 + r6) : t26));
        *G<u32>(r4 + 8) = t27;
        r0 = t27;
    }
    return 0;
L_12e740:
    t28 = *G<u32>(r4);
    t30 = (u32)sub_3216CC(r7, t28 + *G<u32>(r4 + 8), r6, r3);
    t31 = xr.r1;
    t32 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = t32 + r6;
    r1 = t31;
    r2 = 0;
    r0 = t32 + r6;
    r3 = 0;
    r14 = 0;
    goto L_12e6f8;
}

// 0x12e770: machine-generated draft
// not decompiled yet: sub_13780C, sub_31060C, sub_321AB0
GFUNC(0x12e770, u32, sub_12E770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{};
    bool cnd_12e7f8{}, cnd_12e80c{};
    t1 = *G<u32>(r0 + 4);
    r5 = r0;
    r7 = r1;
    r8 = 0;
    r0 = t1;
    if (t1 == 0) goto L_12e800;
    t3 = *G<u16>(*G<u32>(r0 + 0xc) + 0xe);
    r0 = t3;
    r4 = t3 - 1;
    if (((s32)(t3 - 1) < 0)) goto L_12e800;
L_12e79c:
    t4 = *G<u32>(r5 + 4);
    r0 = t4;
    r6 = ((t4 == 0) ? r8 : r6);
    if (t4 != 0) {
        t5 = *G<u32>(r0 + 0xc);
        t7 = *G<u32>((*G<u32>(t5 + 0x10) + t5) + (r4 << 2));
        r0 = t5;
        r1 = t7;
        r6 = t7 + t5;
    }
    t8 = (u32)sub_31060C(r5, r7, r6);
    t9 = *G<u8>(r6 + 0x15);
    r2 = 0;
    r1 = t9;
    r0 = ((t8 == 0) ? r7 : t8);
    r3 = 0;
    r14 = 0;
    if (t9 == 1) goto L_12e848;
    t13 = vcall(r0, 16, *G<u32>(r5 + 4), 0);
    t33 = xr.s3;
    t32 = xr.s2;
    t31 = xr.s1;
    t30 = xr.s0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t13;
    r14 = 0;
    f0 = t30;
    f1 = t31;
    f2 = t32;
    f3 = t33;
L_12e7f8:
    cnd_12e7f8 = !((s32)(r4 - 1) < 0);
    r4 = r4 - 1;
    if (cnd_12e7f8) goto L_12e79c;
L_12e800:
    t14 = *G<u32>(r5 + 8);
    r4 = t14;
    if (t14 == 0) goto L_12e8b0;
L_12e80c:
    t15 = *G<u32>(r4);
    cnd_12e80c = r4 == 0;
    r6 = r4;
    r3 = r5 + 8;
    r4 = t15;
    if (cnd_12e80c) goto L_12e8a8;
    t16 = *G<u32>(r3);
    r0 = t16;
    r1 = 0;
    if (t16 == 0) goto L_12e894;
L_12e82c:
    if (r0 == r6) goto L_12e870;
    t17 = *G<u32>(r0);
    r1 = r0;
    r0 = t17;
    if (t17 != 0) goto L_12e82c;
    goto L_12e88c;
L_12e848:
    t18 = (u32)sub_13780C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_12e7f8;
    t20 = *G<u32>(*G<u32>(r0) + 0xc);
    t22 = vcall(r0, 3, *G<u32>(r5 + 4), t20, r3);
    t37 = xr.s3;
    t36 = xr.s2;
    t35 = xr.s1;
    t34 = xr.s0;
    r1 = 0;
    r2 = 0;
    r0 = t22;
    r3 = 0;
    r14 = 0;
    f0 = t34;
    f1 = t35;
    f2 = t36;
    f3 = t37;
    goto L_12e7f8;
L_12e870:
    if (r0 != 0) {
        t23 = *G<u32>(r0);
        if (r1 == 0) { *G<u32>(r3) = t23; }
        if (r1 != 0) { *G<u32>(r1) = t23; }
        *G<u32>(r0) = r8;
        r2 = t23;
    }
L_12e88c:
    if (r6 == 0) goto L_12e8a8;
L_12e894:
    t25 = (u32)sub_321AB0(*G<u32>(r6 + 4), 0, 0, r3);
    t27 = (u32)sub_321AB0(r6, 0, 0, 0);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_12e8a8:
    if (r4 != 0) goto L_12e80c;
L_12e8b0:
    t29 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t29 & 0xfffffff7;
    *G<u32>(r5) = r8;
    return t29 & 0xfffffff7;
}

// 0x12e8c4: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x12e8c4, u32, sub_12E8C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_12e928_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t6{}, t8{};
    bool cnd_12e9d8{}, cnd_12ea0c{}, cnd_12ea98{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u8>(r1 + 0xc);
    t2 = *G<u32>(r2 + 8);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(r2 + 4);
    t6 = (u32)sub_3227A0(t4, *G<u32>(r1 + 8));
    t8 = (u32)sub_3227A0(t2 - t3, t6);
    t10 = *G<u32>(r1 + 4);
    r4 = r1;
    r6 = r0;
    r5 = r2;
    r9 = 1;
    r7 = t3;
    r10 = lslr(1, t1);
    r11 = t2 - t3;
    r3 = t8;
    r14 = 0;
    r8 = t6;
    r1 = 0;
    r0 = lslr(1, t1) - 1;
    r2 = t10;
    if ((lslr(1, t1) - 1) > 0) {
    L_12e928:
        t11 = *G<u32>(r2 + (((r1 + r0) >> 1) << 2));
        t12 = ((t11 <= r3) ? (((r1 + r0) >> 1) + 1) : r1) < ((t11 > r3) ? ((r1 + r0) >> 1) : r0);
        r12 = (r1 + r0) >> 1;
        r10 = t11;
        sv_12e928_r0 = ((t11 > r3) ? ((r1 + r0) >> 1) : r0);
        r1 = ((t11 <= r3) ? (((r1 + r0) >> 1) + 1) : r1);
        r0 = sv_12e928_r0;
        if (t12 != 0) goto L_12e928;
    }
    t13 = *G<u32>(r2 + (r1 << 2));
    r0 = t13;
    if (t13 > r3) {
    L_12e954:
        t14 = *G<u32>(r2 + ((r1 - 1) << 2));
        r1 = r1 - 1;
        r0 = t14;
        if (t14 > r3) goto L_12e954;
    }
    *G<u32>(fr + 0) = (u32)(u16)r1;
    *G<u32>(r5) = (*G<u32>(r2 + ((u32)(u16)r1 << 2)) * r8) + r7;
    t16 = *G<u32>(r4);
    *G<u32>(r5 + 4) = *G<u32>(t16 + (*G<u32>(fr + 0) << 2)) * r8;
    t19 = *G<u32>(fr + 0);
    t20 = *G<u32>(r4);
    t21 = *G<u8>(r4 + 0xc);
    t22 = *G<u32>(t20 + (t19 << 2));
    *G<u32>(t20 + (t19 << 2)) = t22 + 1;
    t23 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = t23 + 1;
    r0 = t19;
    r3 = 0;
    r1 = t23 + 1;
    r12 = lslr(r9, t21);
    r2 = t19 + 1;
    r7 = t22 + 1;
    if ((t19 + 1) < lslr(r9, t21)) {
        r1 = r12 - r0;
        r8 = (r12 - r0) - 1;
        r7 = 0;
        if ((s32)((r12 - r0) - 1) > (s32)0) {
            cnd_12e9d8 = (r9 & ~(r1 - 2)) != 1;
            r1 = r9 & ~(r1 - 2);
            r2 = 4;
            if (!(cnd_12e9d8)) {
                t24 = *G<u32>(r4 + 4);
                t25 = *G<u32>(t24 + (r2 + (r0 << 2)));
                *G<u32>(t24 + (r2 + (r0 << 2))) = t25 + 1;
                r9 = t24;
                r10 = r2 + (r0 << 2);
                r7 = 1;
                r11 = t25 + 1;
            }
            if (r8 > r1) {
            L_12ea0c:
                t26 = *G<u32>(r4 + 4);
                *G<u32>(t26 + (r2 + ((r0 + r7) << 2))) = *G<u32>(t26 + (r2 + ((r0 + r7) << 2))) + 1;
                t28 = *G<u32>(r4 + 4);
                t29 = *G<u32>(t28 + (r2 + ((r0 + (r7 + 1)) << 2)));
                *G<u32>(t28 + (r2 + ((r0 + (r7 + 1)) << 2))) = t29 + 1;
                cnd_12ea0c = r8 > (r1 + 2);
                r9 = t28;
                r10 = r2 + ((r0 + (r7 + 1)) << 2);
                r14 = r0 + (r7 + 1);
                r11 = t29 + 1;
                r1 = r1 + 2;
                r7 = r7 + 2;
                if (cnd_12ea0c) goto L_12ea0c;
            }
        }
    }
    t30 = *G<u32>(r4 + 8);
    r0 = t30;
    if (t30 >= 0x10000) {
        t31 = *G<u32>(r4);
        t32 = *G<u32>(t31);
        if (t32 > 1) { *G<u32>(t31) = ((t32 > 1) ? (t32 >> 1) : t32); }
        t33 = *G<u32>(r4 + 4);
        *G<u32>(t33) = 0;
        t35 = *G<u32>(*G<u32>(r4));
        *G<u32>(r4 + 8) = t35;
        r0 = 1;
        r1 = t35;
        r2 = t33;
        r7 = ((r12 > 1) ? 0xfffffffc : r7);
        if (r12 > 1) {
        L_12ea98:
            t36 = *G<u32>(r4);
            t37 = *G<u32>(t36 + (r0 << 2));
            if (t37 > 1) { *G<u32>(t36 + (r0 << 2)) = ((t37 > 1) ? (t37 >> 1) : t37); }
            t38 = *G<u32>(r4);
            t39 = *G<u32>(r4 + 4);
            t40 = *G<u32>(t39 + (r7 + (r0 << 2)));
            *G<u32>(t39 + (r0 << 2)) = *G<u32>(t38 + (r7 + (r0 << 2))) + t40;
            t42 = *G<u32>(r4);
            t43 = *G<u32>(r4 + 8);
            t44 = *G<u32>(t42 + (r0 << 2));
            *G<u32>(r4 + 8) = t43 + t44;
            cnd_12ea98 = (r0 + 1) < r12;
            r2 = t44;
            r1 = t43 + t44;
            r8 = t39;
            r9 = t40;
            r0 = r0 + 1;
            if (cnd_12ea98) goto L_12ea98;
        }
    }
    t45 = *G<u32>(r5 + 4);
    if (t45 < 0x1000000) { t46 = *G<u32>(r5 + 8); }
    r0 = ((t45 < 0x1000000) ? t46 : t45);
    if (t45 < 0x1000000) {
    L_12eaf4:
        t47 = *G<u32>(r5 + 4);
        t48 = *G<u32>(r5);
        *G<u32>(r5 + 8) = r0 << 8;
        t49 = *G<u8>(r6 + r3);
        *G<u32>(r5 + 4) = t47 << 8;
        *G<u32>(r5 + 8) = (r0 << 8) + t49;
        *G<u32>(r5) = t48 << 8;
        r1 = t47 << 8;
        r12 = t48 << 8;
        r0 = (r0 << 8) + t49;
        r2 = t49;
        r3 = r3 + 1;
        if ((t47 << 8) < 0x1000000) goto L_12eaf4;
    }
    *G<u32>(*G<u32>(fr + 0x10)) = r3;
    return *G<u32>(fr + 0);
}

// 0x12eb40: machine-generated draft
// not decompiled yet: sub_1341F8, sub_31056C, sub_31FFF4, sub_3200BC
EXTRA_RESULTS(0x12eb40, 2)
GFUNC(0x12eb40, u32, sub_12EB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t27{}, t28{}, t31{}, t32{}, t33{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t9{};
    bool fc_12ef08_le{};
    const Frame fr(148, 12);   // 136 bytes of locals, 3 stack arguments
    *G<u32>(fr + 136) = a4;
    *G<u32>(fr + 140) = a5;
    *G<u32>(fr + 144) = a6;
    t1 = *G<u32>(fr + 0x88);
    t2 = *G<u32>(fr + 0x90);
    *G<u32>(fr + 0) = fr + 0x10;
    *G<u32>(fr + 4) = 0x28;
    t5 = vcallx(r1, 0, fr + 0xc, 0, 0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r4 = r0;
    r11 = 0x28;
    r6 = t1;
    r10 = t2;
    r5 = r1;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r1 = t5 >> 0x1f;
    if ((t5 >> 0x1f) != 0) goto L_12ef00;
    t6 = *G<u32>(fr + 0xc);
    r9 = t6;
    r0 = ((t6 != 0x28) ? 0xc8a04554 : r0);
    if (t6 != 0x28) goto L_12ef00;
    r0 = 0;
    r7 = r7 << 5;
    if (r10 != 0) {
        *G<u32>(fr + 0) = fr + 0x38;
        *G<u32>(fr + 4) = r11;
        t9 = vcallx(r5, 0, fr + 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r1 = 0xffffffff;
        r2 = 0;
        r0 = t9 & 0x80000000;
        r3 = 0;
        r14 = 0;
        if (((s32)(t9 & 0x80000000) < 0)) goto L_12ec18;
        t10 = *G<u32>(fr + 8);
        r0 = t10;
        if (t10 != 0x28) goto L_12ec18;
        t11 = *G<u32>(fr + 0x40);
        t12 = *G<u32>(fr + 0x48);
        t13 = *G<u32>(fr + 0x50);
        t14 = *G<u32>(fr + 0x58);
        r3 = t11 + t12;
        r12 = t12;
        r0 = (t13 + t14) + (t11 + t12);
        r2 = t14;
        if (((s32)((t13 + t14) + (t11 + t12)) < 0)) goto L_12ec18;
    }
    r1 = (r7 + ((r8 + (r8 << 1)) << 3)) + r0;
L_12ec18:
    t15 = *G<u32>(fr + 0x8c);
    r0 = ((r1 > t15) ? 0xd8604659 : t15);
    if (r1 > t15) goto L_12ef00;
    if (r10 != 0) {
        t16 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = t16;
        t19 = vcallx(r5, 0, fr + 0xc, r9, (u32)((s32)r9 >> 0x1f), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r1 = t19 >> 0x1f;
        r14 = 0;
        if ((t19 >> 0x1f) != 0) goto L_12ef00;
        t20 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 8) = r6;
        t21 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t20 + r6;
        *G<u32>(fr + 4) = *G<u32>(fr + 0x20);
        t25 = vcallx(r5, 0, fr + 0xc, r9 + t21, (u32)((s32)(r9 + t21) >> 0x1f), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t25;
        r1 = t25 >> 0x1f;
        r10 = t20 + r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r9 + t21;
        if ((t25 >> 0x1f) != 0) goto L_12ef00;
        t26 = *G<u32>(fr + 0x20);
        t27 = *G<u32>(fr + 0xc);
        t28 = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0) = t26 + r10;
        *G<u32>(fr + 4) = t28;
        t31 = vcallx(r5, 0, fr + 0xc, r6 + t27, (u32)((s32)(r6 + t27) >> 0x1f), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t31;
        r1 = t31 >> 0x1f;
        r9 = t26 + r10;
        r6 = r6 + t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t31 >> 0x1f) != 0) goto L_12ef00;
        t32 = *G<u32>(fr + 0x28);
        t33 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t32 + r9;
        *G<u32>(fr + 4) = *G<u32>(fr + 0x30);
        t37 = vcallx(r5, 0, fr + 0xc, r6 + t33, (u32)((s32)(r6 + t33) >> 0x1f), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t37;
        r1 = t37 >> 0x1f;
        r11 = t32 + r9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t37 >> 0x1f) != 0) goto L_12ef00;
        t38 = *G<u32>(fr + 0x30);
        t39 = *G<u32>(fr + 8);
        t40 = *G<u32>(fr + 0x18);
        *G<u32>(r4 + 0x78) = 0;
        *G<u32>(r4 + 0x70) = t39;
        *G<u32>(r4 + 0x74) = t40;
        *G<u32>(r4 + 0x7c) = r4;
        t41 = *G<u32>(fr + 0x20);
        *G<u32>(r4 + 0x88) = 0;
        *G<u32>(r4 + 0x84) = t41;
        *G<u32>(r4 + 0x80) = r10;
        *G<u32>(r4 + 0x8c) = r4;
        t42 = *G<u32>(fr + 0x28);
        *G<u32>(r4 + 0x98) = 0;
        *G<u32>(r4 + 0x94) = t42;
        *G<u32>(r4 + 0x90) = r9;
        *G<u32>(r4 + 0x9c) = r4;
        t43 = *G<u32>(fr + 0x30);
        *G<u32>(r4 + 0xa8) = 0;
        *G<u32>(r4 + 0xa4) = t43;
        *G<u32>(r4 + 0xa0) = r11;
        *G<u32>(r4 + 0xac) = r4;
        r0 = 0;
        r1 = t43;
        r2 = r4;
        r6 = t38 + r11;
        r12 = r4 + 0x70;
        r3 = r4;
    } else {
        t44 = *G<u32>(fr + 0x14);
        t45 = *G<u32>(fr + 0x18);
        *G<u32>(r4 + 0x7c) = t44;
        *G<u32>(r4 + 0x70) = 0;
        *G<u32>(r4 + 0x74) = t45;
        *G<u32>(r4 + 0x78) = r4;
        t46 = *G<u32>(fr + 0x1c);
        t47 = *G<u32>(fr + 0x20);
        *G<u32>(r4 + 0x8c) = t46;
        *G<u32>(r4 + 0x80) = 0;
        *G<u32>(r4 + 0x84) = t47;
        *G<u32>(r4 + 0x88) = r4;
        t48 = *G<u32>(fr + 0x24);
        t49 = *G<u32>(fr + 0x28);
        *G<u32>(r4 + 0x9c) = t48;
        *G<u32>(r4 + 0x90) = 0;
        *G<u32>(r4 + 0x94) = t49;
        *G<u32>(r4 + 0x98) = r4;
        t50 = *G<u32>(fr + 0x2c);
        t51 = *G<u32>(fr + 0x30);
        *G<u32>(r4 + 0xac) = t50;
        *G<u32>(r4 + 0xa0) = 0;
        *G<u32>(r4 + 0xa4) = t51;
        *G<u32>(r4 + 0xa8) = r4;
        r3 = r4 + 0xa0;
        r0 = 0;
        r1 = t50;
        r2 = t51;
    }
    t52 = *G<u32>(fr + 0x18);
    t53 = *G<u32>(fr + 0x28);
    t54 = *G<u32>(fr + 0x20);
    t55 = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0x2c) = r4 + 0x70;
    *G<u32>(r4 + 0x20) = 0;
    *G<u32>(r4 + 0x28) = t52 >> 2;
    *G<u32>(r4 + 0x24) = 0;
    *G<u32>(r4 + 0x3c) = r4 + 0x80;
    *G<u32>(r4 + 0x38) = t54;
    *G<u32>(r4 + 0x30) = 0;
    *G<u32>(r4 + 0x34) = 0;
    *G<u32>(r4 + 0x48) = 0;
    *G<u32>(r4 + 0x54) = r4 + 0x90;
    *G<u32>(r4 + 0x64) = r4 + 0xa0;
    *G<u32>(r4 + 0x4c) = 0;
    *G<u32>(r4 + 0x50) = t53 >> 2;
    *G<u32>(r4 + 0x58) = 0;
    *G<u32>(r4 + 0x5c) = 0;
    *G<u32>(r4 + 0x60) = t55;
    *G<u32>(fr + 0) = 4;
    *G<u32>(fr + 4) = 0;
    t56 = (u32)sub_31056C(r4 + 0xb8, 0x20, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t57 = (u32)sub_3200BC(r4 + 0xe8, 0, 0, 0);
    *G<u32>(fr + 0) = 4;
    *G<u32>(fr + 4) = 0;
    t58 = (u32)sub_31056C(r4 + 0xf4, 0x18, r6 + r7, (r8 + (r8 << 1)) << 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t59 = (u32)sub_3200BC(r4 + 0x124, 0, 0, 0);
    *G<u32>(r4 + 0xb0) = *G<u32>(fr + 0x34);
    t61 = (u32)sub_1341F8(r4 + 4, 0);
    if ((t61 >> 0x1f) != 0) { t62 = (u32)sub_31FFF4(t61, 0x12eed0); }
    t63 = *G<u32>(r4 + 4);
    fc_12ef08_le = (s32)t63 <= (s32)0;
    r0 = ((t63 == 0) ? 2 : t63);
    r11 = t52 >> 2;
    r3 = 0;
    r10 = t54;
    r14 = 0;
    r9 = r4 + 0xb8;
    r1 = 0x12eed0;
    r2 = t61 >> 0x1f;
    r8 = r4 + 0xf4;
    if ((s32)t63 >= (s32)0) goto L_12ef08;
    r0 = (((s32)(r0 + 8) < (s32)0) ? 0 : (((s32)(r0 + 8) >= (s32)0) ? 1 : r0));
L_12eef0:
    *G<u32>((r4 + (r0 << 2)) + 0xc) = r5;
    *G<u32>(r4 + 8) = r5;
    r0 = 0;
L_12ef00:
    return (xr.r1 = r1, r0);
L_12ef08:
    if (fc_12ef08_le) goto L_12eef0;
    r0 = (((s32)r0 > (s32)8) ? 4 : (((s32)r0 <= (s32)8) ? 3 : r0));
    goto L_12eef0;
}

// 0x12ef28: machine-generated draft
// not decompiled yet: sub_31056C, sub_3170C0, sub_3200BC, sub_320240, sub_320294, sub_321408
GFUNC(0x12ef28, u32, sub_12EF28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_320294(0x5d5038, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(0x54123c);
    r5 = 0x5d5038;
    r0 = t3;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x541230;
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_321408(r6 + 0xc, r1, r2, r3);
        t5 = xr.s0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t5;
        if (t4 != 0) {
            *G<u32>(r5 - 0xec) = 0;
            *G<u32>(r5 - 0xe8) = 0;
            *G<u32>(r5 - 0xe4) = 0;
            *G<u32>(r5 - 0xe0) = 0;
            *G<u32>(r5 - 0xdc) = 0;
            *G<u32>(r5 - 0xcc) = 0;
            *G<u32>(r5 - 0xc0) = 0;
            *G<u32>(r5 - 0xf0) = 0x4cdbe4;
            *G<u32>(r5 - 0xb8) = 0xffffffff;
            *G<u32>(r5 - 0xbc) = 0;
            *G<u32>(fr + 0) = 4;
            *G<u32>(fr + 4) = 0;
            t6 = (u32)sub_31056C(r5 - 0xf0, 0x130, 0x4e2940, 0x1300, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t7 = (u32)sub_3200BC(r5 - 0xc0, 0, 0, 0);
            r4 = r5 - 0xf0;
            r12 = 0;
            r2 = 0x100000;
            r1 = 0x139728;
            r3 = 0;
            r7 = 4;
            r0 = r6 + 0xc;
            r8 = 0xffffffff;
            r14 = 0;
        }
    }
    *G<u32>(r6 + 4) = 0x5d4f48;
    t8 = (u32)sub_3170C0(0x5d4f48, 0, 0, r3);
    t9 = (u32)sub_320240(r5);
    return t8;
}

// 0x12f010: machine-generated draft
GFUNC(0x12f010, u32, sub_12F010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x60) = 0;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0xbc) = 0;
    *G<u32>(r0 + 0xc0) = 0;
    *G<u32>(r0 + 0xc4) = 0;
    *G<u32>(r0 + 0xc8) = 0;
    *G<u32>(r0 + 0xcc) = 0;
    *G<u32>(r0 + 0xdc) = 0;
    *G<u32>(r0 + 0xe8) = 0;
    *G<u32>(r0 + 0xec) = 0;
    *G<u32>(r0 + 0xf0) = 0xffffffff;
    *G<u32>(r0 + 0xf8) = 0;
    *G<u32>(r0 + 0xb8) = 0x4cdbe4;
    *G<u32>(r0 + 0xfc) = 0;
    *G<u32>(r0 + 0x100) = 0;
    *G<u32>(r0 + 0x104) = 0;
    *G<u32>(r0 + 0x108) = 0;
    *G<u32>(r0 + 0x118) = 0;
    *G<u32>(r0 + 0x124) = 0;
    *G<u32>(r0 + 0x128) = 0;
    *G<u32>(r0 + 0x12c) = 0xffffffff;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0xf4) = 0x4cdbe4;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0) = 0x4cda9c;
    *G<u32>(r0 + 0x1c) = 0;
    return r0;
}

// 0x12f0f4: machine-generated draft
// not decompiled yet: sub_31897C
EXTRA_RESULTS(0x12f0f4, 2)
GFUNC(0x12f0f4, u32, sub_12F0F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    r4 = r3;
    r8 = r0;
    r9 = 0xe0e046c1;
    r7 = r2;
    if ((s32)r3 >= (s32)0) {
        t1 = *G<u32>(r8 + 0xc);
        t2 = *G<u32>(r8 + 0x10);
        t3 = r4;
        t4 = t2;
        t5 = ((r7 >= t1) ? 0 : 1);
        r1 = r7 - t1;
        r0 = (t3 - t4) - t5;
        if ((((s64)(s32)t3 - (s32)t4 - t5) < 0)) goto L_12f17c;
        t7 = (u32)sub_31897C(fr + 0, *G<u32>(r8) & 0xfffffffe, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t7;
        r1 = t7 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t7 & 0x80000000) < 0)) {
            t8 = *G<u32>(fr + 4);
            t9 = *G<u32>(fr + 0);
            *G<u32>(r8 + 0x10) = t8;
            *G<u32>(r8 + 0xc) = t9;
            r5 = t8;
            r6 = t9;
        } else {
            *G<u32>(r8 + 0xc) = 0;
            *G<u32>(r8 + 0x10) = 0;
            r1 = 0;
        }
        r1 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) goto L_12f174;
        t10 = r5;
        t11 = r4;
        t12 = ((r6 >= r7) ? 0 : 1);
        r0 = (t10 - t11) - t12;
        if ((((s64)(s32)t10 - (s32)t11 - t12) >= 0)) goto L_12f17c;
    }
    r0 = r9;
L_12f174:
    return (xr.r1 = r1, r0);
L_12f17c:
    *G<u32>(r8 + 4) = r7;
    *G<u32>(r8 + 8) = r4;
    return (xr.r1 = r1, 0);
}

// 0x12f194: machine-generated draft
// not decompiled yet: sub_31C7AC, sub_31F1A0, sub_322234
GFUNC(0x12f194, u32, sub_12F194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_12f1e8{};
    t1 = (u32)sub_31F1A0(r0 + 0x160, 0x124418, 0x70, 0xc);
    t2 = (u32)sub_31F1A0(t1 + 0x540, 0x12440c, 0x14, 0xc);
    *G<u32>(t2 - 0x6a0) = 0;
    t3 = (u32)sub_322234(t2 - 0x69c, 0x150);
    t4 = xr.r1;
    r3 = 0;
    r1 = t4;
    r2 = 0;
    r0 = t3;
    r14 = 0;
    r6 = 0;
    r5 = t2 - 0x6a0;
    f16 = 0.0f;
    r4 = 0;
L_12f1e8:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t5 = (u32)sub_31C7AC((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_12f1e8 = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_12f1e8) goto L_12f1e8;
    return r5;
}

// 0x12f240: machine-generated draft
GFUNC(0x12f240, u32, sub_12F240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
L_12f240:
    t1 = *G<u32>(r0);
    r1 = t1;
    if ((s32)t1 > (s32)0) {
        *G<u32>(r0) = 0 - r1;
        r1 = 0 - r1;
        r2 = 0;
        if (0 != 0) goto L_12f240;
        return 1;
    }
    return 0;
}

// 0x12f270: machine-generated draft
// not decompiled yet: sub_312480
EXTRA_RESULTS(0x12f270, 2)
GFUNC(0x12f270, u32, sub_12F270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    r2 = r0;
L_12f274:
    t1 = *G<u32>(r0);
    r1 = t1;
    if ((s32)t1 > (s32)0) {
        *G<u32>(r0) = 0 - r1;
        r1 = 0 - r1;
        r3 = 0;
        if (0 != 0) goto L_12f274;
        return (xr.r1 = r1, r0);
    }
    r0 = r2;
    r4 = r2;
L_12f2ac:
    t2 = *G<u32>(r4);
    r2 = t2;
    if ((s32)t2 < (s32)0) {
        *G<u32>(r4) = r2 - 1;
        r1 = r2 - 1;
        r2 = 0;
        if (0 != 0) goto L_12f2ac;
        r5 = 0x5ab698;
    } else {
    L_12f2d4:
        t3 = *G<u32>(r4);
        r2 = t3;
        if ((s32)t3 > (s32)0) {
            *G<u32>(r4) = 0 - r2;
            r1 = 0 - r2;
            r2 = 0;
            if (0 != 0) goto L_12f2d4;
            return (xr.r1 = r1, r0);
        }
        goto L_12f2ac;
    }
L_12f300:
    t4 = *G<u32>(r5);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_312480(t4, r4, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = xr.r1;
    r3 = 0;
    r0 = t5;
    r6 = 0;
    r1 = t6;
    r2 = 0;
    r14 = 0;
L_12f320:
    t7 = *G<u32>(r4);
    r2 = t7;
    if ((s32)t7 > (s32)0) {
        *G<u32>(r4) = 1 - r2;
        r1 = 1 - r2;
        r2 = 0;
        if (0 != 0) goto L_12f320;
        return (xr.r1 = r1, r0);
    }
    goto L_12f300;
}

// 0x12f350: machine-generated draft
// not decompiled yet: sub_1337F4, sub_31EC7C, sub_31F1A0
GFUNC(0x12f350, u32, sub_12F350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_12f3b4{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r7 = r3;
    if ((s32)r2 <= (s32)0xa) {
        t1 = (u32)sub_31F1A0(fr + 8, 0x130020, 4, 0xa);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t1;
        r12 = 0;
        r14 = 0;
        if ((s32)r4 > (s32)0) {
            r12 = r4 & 1;
            if ((r4 & 1) == 1) {
                t3 = *G<u32>(*G<u32>(r5));
                *G<u32>(fr + 8) = t3;
                r0 = t3;
            }
        }
        r3 = (((s32)r12 < (s32)r4) ? (fr + 8) : r3);
        if ((s32)r12 < (s32)r4) {
        L_12f3b4:
            t5 = *G<u32>(*G<u32>(r5 + (r12 << 2)));
            *G<u32>(r3 + (r12 << 2)) = t5;
            t7 = *G<u32>(*G<u32>((r5 + (r12 << 2)) + 4));
            *G<u32>((r3 + (r12 << 2)) + 4) = t7;
            cnd_12f3b4 = (s32)(r12 + 2) < (s32)r4;
            r2 = t5;
            r1 = r3 + (r12 << 2);
            r0 = t7;
            r12 = r12 + 2;
            if (cnd_12f3b4) goto L_12f3b4;
        }
        t8 = *G<u32>(fr + 0x48);
        t9 = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 0) = t8;
        *G<u32>(fr + 4) = t9;
        t10 = (u32)sub_31EC7C(r6, fr + 8, r4, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        return t10;
    }
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0x10) = fr + 0x48;
    *G<u8>(fr + 0xc) = r3;
    t11 = (u32)sub_1337F4(fr + 0, r4, 0x1342c8, 0, f0);
    return t11;
}

// 0x12f434: machine-generated draft
// not decompiled yet: sub_13436C
GFUNC(0x12f434, u32, sub_12F434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x59ebf0);
    if ((s32)t1 > (s32)0) { *G<u32>(0x59ebf0) = (((s32)t1 > (s32)0) ? (t1 - 1) : t1); }
    if ((((s32)t1 > (s32)0) ? (t1 - 1) : t1) != 0) return 0x59ebec;
    r0 = 0x59ebec;
    r1 = (((s32)t1 > (s32)0) ? (t1 - 1) : t1);
    t2 = *G<u8>(r0);
    if (t2 == 0) return r0;
    r1 = t2;
    *G<u8>(r0) = 0;
    t3 = (u32)sub_13436C(0x5aecc0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t3 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t3 & 0x80000000) < 0)) {
        t4 = *G<u32>(0x4b6ec0);
        *G<u32>(0x59ebf4) = t4;
        r0 = t4;
        r1 = 0x59ebf4;
    }
    return r0;
}

// 0x12f49c: machine-generated draft
// not decompiled yet: sub_13436C
GFUNC(0x12f49c, u32, sub_12F49C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x59ebe8);
    if ((s32)t1 > (s32)0) { *G<u32>(0x59ebe8) = (((s32)t1 > (s32)0) ? (t1 - 1) : t1); }
    if ((((s32)t1 > (s32)0) ? (t1 - 1) : t1) != 0) return 0x59ebe8;
    r0 = 0x59ebe8;
    r1 = (((s32)t1 > (s32)0) ? (t1 - 1) : t1);
    t2 = (u32)sub_13436C(0x5aecbc, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    r0 = t2 & 0x80000000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t2 & 0x80000000) < 0)) {
        t3 = *G<u32>(0x4b6eb8);
        *G<u32>(0x59ebf4) = t3;
        *G<u32>(0x5aecc0) = t3;
        r0 = t3;
        r1 = 0x5aecc0;
    }
    return r0;
}

// 0x12f4fc: machine-generated draft
// not decompiled yet: sub_1343B0
GFUNC(0x12f4fc, u32, sub_12F4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x59ebf0);
    r4 = 0x59ebec;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_1343B0(0x5aecc0, *G<u32>(0x4b6ec4), 0, r3);
        r0 = t3;
        r1 = t3 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t3 & 0x80000000) < 0)) {
            *G<u8>(r4) = 1;
            t4 = *G<u32>(0x5aecc0);
            *G<u32>(0x59ebf4) = t4;
            r0 = t4;
            r1 = 0x59ebf4;
        } else {
            r1 = 0xd92103fb;
            if (r0 == 0xd92103fb) goto L_12f560;
        }
    }
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) + 1;
    r0 = 0;
L_12f560:
    return r0;
}

// 0x12f578: machine-generated draft
// not decompiled yet: sub_1343B0
GFUNC(0x12f578, u32, sub_12F578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x59ebe8);
    r4 = 0x59ebe8;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_1343B0(0x5aecbc, *G<u32>(0x4b6ebc), 0, r3);
        r0 = t3;
        r1 = t3 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t3 & 0x80000000) < 0)) {
            t4 = *G<u32>(0x5aecbc);
            *G<u32>(0x5aecc0) = t4;
            *G<u32>(0x59ebf4) = t4;
            r0 = t4;
            r1 = 0x59ebf4;
        } else {
            r1 = 0xd92103fb;
            if (r0 == 0xd92103fb) goto L_12f5dc;
        }
    }
    *G<u32>(r4) = *G<u32>(r4) + 1;
    r0 = 0;
L_12f5dc:
    return r0;
}

// 0x12f5f8: machine-generated draft
// not decompiled yet: sub_133820
EXTRA_RESULTS(0x12f5f8, 6)
GFUNC(0x12f5f8, u32, sub_12F5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x5411c0);
    r0 = 0;
    r3 = 0x5411c0;
    r4 = 0;
    r12 = t1;
    if (t1 != 0) {
        *G<u32>(r3) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = r2;
        t2 = fcallx(r12, r0, 0, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t2;
        r14 = 0;
    }
    return sub_133820(r4, 0, 0, r3);
}

// 0x12f678: machine-generated draft
GFUNC(0x12f678, u32, sub_12F678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(r0 + 0xa);
    r12 = t1;
    r2 = t2 + r1;
    r3 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(r0 + 4);
        *G<u32>(r2 + 4) = r3;
        *G<u32>(r2) = t3;
        t4 = *G<u32>(r0 + 4);
        *G<u32>((t4 + *G<u16>(r0 + 0xa)) + 4) = r1;
        *G<u32>(r0 + 4) = r1;
        *G<u16>(r0 + 8) = *G<u16>(r0 + 8) + 1;
        return r0;
    }
    *G<u32>(r2 + 4) = r3;
    *G<u32>(r2) = r3;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r1;
    *G<u16>(r0 + 8) = *G<u16>(r0 + 8) + 1;
    return r0;
}

// 0x12f6e0: machine-generated draft
GFUNC(0x12f6e0, u32, sub_12F6E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0xa) = r1;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    return r0;
}

// 0x12f6f8: machine-generated draft
GFUNC(0x12f6f8, u32, sub_12F6F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(12);   // 12 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(fr + 0);
    t2 = *G<u32>(fr + 4);
    r0 = t1;
    r1 = t2;
    if (t1 != t2) {
    L_12f708:
        *G<u32>(fr + 0) = r0 + 4;
        *G<u32>(r0) = r2;
        t3 = *G<u32>(fr + 0);
        t4 = *G<u32>(fr + 4);
        r1 = t4;
        r0 = t3;
        if (t3 != t4) goto L_12f708;
    }
    return r0;
}

// 0x12f728: machine-generated draft
GFUNC(0x12f728, u32, sub_12F728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    f2 = 1.0f;
    f1 = 0.5f;
L_12f738:
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 8);
    *G<float>(r0) = t1 * (f2 / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    *G<float>(r0 + 4) = t2 * (f2 / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    *G<float>(r0 + 8) = t3 * (f2 / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    t4 = *G<float>(r0 + 0xc);
    t5 = *G<float>(r0 + 0x10);
    t6 = *G<float>(r0 + 0x14);
    *G<float>(r0 + 0xc) = t4 * (f2 / sqrtf((((t4 * t4) + t5 * t5) + t6 * t6)));
    *G<float>(r0 + 0x10) = t5 * (f2 / sqrtf((((t4 * t4) + t5 * t5) + t6 * t6)));
    *G<float>(r0 + 0x14) = t6 * (f2 / sqrtf((((t4 * t4) + t5 * t5) + t6 * t6)));
    t7 = *G<float>(r0 + 0x18);
    t8 = *G<float>(r0 + 0x1c);
    t9 = *G<float>(r0 + 0x20);
    *G<float>(r0 + 0x18) = t7 * (f2 / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
    *G<float>(r0 + 0x1c) = t8 * (f2 / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
    *G<float>(r0 + 0x20) = t9 * (f2 / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
    t10 = *G<float>(r0 + 0x1c);
    t11 = *G<float>(r0 + 0x14);
    t12 = *G<float>(r0 + 0x18);
    t13 = *G<float>(r0 + 8);
    t14 = *G<float>(r0 + 0x20);
    t15 = *G<float>(r0 + 0x10);
    t16 = *G<float>(r0 + 0xc);
    t17 = *G<float>(r0 + 4);
    t18 = *G<float>(r0);
    t19 = *G<float>(r0 + 8);
    t20 = *G<float>(r0 + 0x10);
    t21 = *G<float>(r0 + 0xc);
    t22 = *G<float>(r0 + 0xc);
    t23 = *G<float>(r0 + 4);
    t24 = (((t10 * t13) - t14 * t17) * ((t10 * t13) - t14 * t17)) + ((t14 * t18) - t12 * t19) * ((t14 * t18) - t12 * t19);
    t25 = (((t15 * t14) - t11 * t10) * ((t15 * t14) - t11 * t10)) + ((t11 * t12) - t16 * t14) * ((t11 * t12) - t16 * t14);
    t26 = (((t17 * t11) - t19 * t20) * ((t17 * t11) - t19 * t20)) + ((t19 * t21) - t18 * t11) * ((t19 * t21) - t18 * t11);
    t27 = f2 / sqrtf((t25 + ((t16 * t10) - t15 * t12) * ((t16 * t10) - t15 * t12)));
    *G<float>(r0) = (t18 + t27 * ((t15 * t14) - t11 * t10)) * f1;
    *G<float>(r0 + 4) = (*G<float>(r0 + 4) + t27 * ((t11 * t12) - t16 * t14)) * f1;
    t29 = *G<float>(r0 + 8);
    t30 = f2 / sqrtf((t24 + ((t12 * t17) - t10 * t18) * ((t12 * t17) - t10 * t18)));
    t31 = sqrtf((t25 + ((t16 * t10) - t15 * t12) * ((t16 * t10) - t15 * t12))) + sqrtf((t24 + ((t12 * t17) - t10 * t18) * ((t12 * t17) - t10 * t18)));
    *G<float>(r0 + 8) = (t29 + t27 * ((t16 * t10) - t15 * t12)) * f1;
    *G<float>(r0 + 0xc) = (t22 + t30 * ((t10 * t13) - t14 * t17)) * f1;
    t32 = *G<float>(r0 + 0x10);
    t33 = t31 + sqrtf((t26 + ((t18 * t20) - t23 * t22) * ((t18 * t20) - t23 * t22)));
    *G<float>(r0 + 0x10) = (t32 + t30 * ((t14 * t18) - t12 * t19)) * f1;
    t34 = f2 / sqrtf((t26 + ((t18 * t20) - t23 * t22) * ((t18 * t20) - t23 * t22)));
    *G<float>(r0 + 0x14) = (t11 + t30 * ((t12 * t17) - t10 * t18)) * f1;
    *G<float>(r0 + 0x18) = (*G<float>(r0 + 0x18) + t34 * ((t17 * t11) - t19 * t20)) * f1;
    *G<float>(r0 + 0x1c) = (t10 + t34 * ((t19 * t21) - t18 * t11)) * f1;
    t36 = *G<float>(r0 + 0x20);
    *G<float>(r0 + 0x20) = (t36 + t34 * ((t18 * t20) - t23 * t22)) * f1;
    r1 = r0 + 0x18;
    f6 = (t11 + t30 * ((t12 * t17) - t10 * t18)) * f1;
    f3 = (t36 + t34 * ((t18 * t20) - t23 * t22)) * f1;
    f4 = t36 + t34 * ((t18 * t20) - t23 * t22);
    f5 = t10 + t34 * ((t19 * t21) - t18 * t11);
    r3 = r0 + 0x10;
    r2 = r0 + 0x10;
    r4 = r0 + 0x18;
    r12 = r0 + 0x18;
    f7 = t31;
    f19 = t10;
    f18 = t11;
    f13 = t27;
    f9 = t11 + t30 * ((t12 * t17) - t10 * t18);
    f14 = sqrtf((t25 + ((t16 * t10) - t15 * t12) * ((t16 * t10) - t15 * t12)));
    f10 = sqrtf((t26 + ((t18 * t20) - t23 * t22) * ((t18 * t20) - t23 * t22)));
    f16 = t26 + ((t18 * t20) - t23 * t22) * ((t18 * t20) - t23 * t22);
    f17 = t22;
    f11 = t22 + t30 * ((t10 * t13) - t14 * t17);
    f8 = (t17 * t11) - t19 * t20;
    f12 = t29 + t27 * ((t16 * t10) - t15 * t12);
    f15 = (t18 * t20) - t23 * t22;
    if (t33 < f0) goto L_12f738;
    return r0;
}

// 0x12faa8: machine-generated draft
// not decompiled yet: sub_116E64, sub_124824, sub_12F5F8, sub_320C98
GFUNC(0x12faa8, u32, sub_12FAA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t8{};
    float t7{};
    t1 = *G<u8>(0x54d308);
    r4 = r0;
    r5 = 0x54d308;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_320C98(0, 0, 0, r3);
        t4 = (u32)sub_124824(0x5fdad0, 0x20, 0x50005);
        if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t4 >> 0x1f) != 0) { t7 = xr.s0; }
        t8 = (u32)sub_116E64((((t4 >> 0x1f) != 0) ? t5 : (t4 >> 0x1f)), 0, 0, 0, t7, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r5) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(r4 + 0x48) = *G<float>(0x5fdae0);
    *G<float>(r4 + 0x4c) = 0.0f;
    *G<float>(r4 + 0x50) = 0.0f;
    *G<float>(r4 + 0x54) = 0.0f;
    *G<float>(r4 + 0x58) = 0.0f;
    *G<float>(r4 + 0x5c) = 0.0f;
    *G<float>(r4) = 0.0f;
    *G<float>(r4 + 4) = 0.0f;
    *G<float>(r4 + 8) = 0.0f;
    *G<float>(r4 + 0xc) = 0.0f;
    *G<float>(r4 + 0x10) = 0.0f;
    *G<float>(r4 + 0x14) = 0.0f;
    *G<u32>(r4 + 0x18) = f2u(0.0f);
    *G<u32>(r4 + 0x1c) = f2u(0.0f);
    *G<u32>(r4 + 0x20) = f2u(0.0f);
    *G<u32>(r4 + 0x24) = f2u(0.0f);
    *G<u32>(r4 + 0x28) = f2u(0.0f);
    *G<u32>(r4 + 0x2c) = f2u(0.0f);
    *G<u32>(r4 + 0x30) = f2u(0.0f);
    *G<u32>(r4 + 0x34) = f2u(0.0f);
    *G<u32>(r4 + 0x38) = f2u(0.0f);
    *G<u32>(r4 + 0x3c) = f2u(0.0f);
    *G<u32>(r4 + 0x40) = f2u(0.0f);
    *G<u32>(r4 + 0x44) = f2u(0.0f);
    return f2u(0.0f);
}

// 0x12fb78: machine-generated draft
// not decompiled yet: sub_12FF3C, sub_3168F8
GFUNC(0x12fb78, u32, sub_12FB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x4b7778);
    t2 = (u32)sub_3168F8();
    return sub_12FF3C(t2, t1, r0, r1);
}

// 0x12fb7c: machine-generated draft
// not decompiled yet: sub_12FF3C, sub_3168F8
GFUNC(0x12fb7c, u32, sub_12FB7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x4b7778);
    t2 = (u32)sub_3168F8();
    return sub_12FF3C(t2, t1, r0, r1);
}

// 0x12fbe8: machine-generated draft
// not decompiled yet: sub_124580, sub_1344CC, sub_134948, sub_1349C0, sub_3168E8, sub_3168F8, sub_31DDA8, sub_31E940, sub_3200BC, sub_320240, sub_320294, sub_3204C0, sub_320530
GFUNC(0x12fbe8, u32, sub_12FBE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t18{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t29{}, t31{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0x14) = 0;
    t1 = (u32)sub_3200BC(r0, 0, 0, r3);
    t2 = (u32)sub_320294(r0, 0, 0, r3);
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_31DDA8(fr + 0, 0, 0, 0);
    r5 = 0;
    r4 = r0;
    r1 = t4 >> 0x1f;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = r0 + 0x2c;
    r0 = t4;
    if ((t4 >> 0x1f) == 0) {
        t5 = *G<u32>(fr + 0);
        *G<u32>(r6) = t5;
        r1 = t5;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u8>(r4 + 0x77) = r5;
    *G<u8>(r4 + 0x76) = r5;
    t8 = (u32)sub_31E940(r4 + 0x64, 0, 0, r3);
    t9 = (u32)sub_3168F8();
    t10 = (u32)sub_3168E8();
    t11 = (u32)sub_1349C0();
    *G<u32>(fr + 0) = fr + 0x10;
    t12 = ((t11 != 0) ? (((t10 == 0) ? 1 : ((t10 != 0) ? 2 : r6)) | 4) : ((t10 == 0) ? 1 : ((t10 != 0) ? 2 : r6)));
    t14 = (u32)sub_134948(t9, *G<u32>(r4 + 0x2c), t12, fr + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u8>(r4 + 0x74) = *G<u32>(fr + 0x10);
    t18 = (u32)sub_124580(r4 + 0x38, *G<u32>(fr + 0x14), 0x1000, 0);
    t20 = *G<u32>(fr + 0x10);
    t21 = *G<u32>(r4 + 0x40);
    *G<u32>(r4 + 0x30) = *G<u32>(r4 + 0x2c);
    *G<u32>(r4 + 0x34) = t21 + (t20 << 6);
    t24 = (u32)sub_1344CC(r4 + 0x58, (0x800 + (t20 << 9)) + *G<u32>(r4 + 0x40));
    t25 = *G<u32>(fr + 0x10);
    t26 = *G<u32>(r4 + 0x40);
    *G<u32>(r4 + 0x5c) = (0x200 + (t25 << 7)) + t26;
    *G<u32>(r4 + 0x60) = ((0x200 + (t25 << 7)) + t26) + 0x40;
    if ((t14 - 0x2a00) == 7) { *G<u8>(r4 + 0x75) = (((t14 - 0x2a00) == 7) ? 1 : (t14 - 0x2a07)); }
    if ((t14 - 0x2a00) != 7) { *G<u8>(r4 + 0x75) = r5; }
    *G<u32>(fr + 0x18) = 4;
    *G<u32>(fr + 0x1c) = 0x139688;
    *G<u32>(fr + 0x28) = r4;
    *G<u32>(fr + 4) = 0x5109d502;
    *G<u32>(fr + 0x20) = 0x1396a4;
    *G<u32>(fr + 0x24) = 0x139698;
    *G<u32>(fr + 0) = r4 + 0x1078;
    *G<u32>(fr + 8) = 0xfffffffe;
    *G<u32>(fr + 0xc) = r5;
    t27 = (u32)sub_320530(r4 + 0x6c, fr + 0x18, 0x134738, fr + 0x28, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t27 >> 0x1f) != 0) { t29 = (u32)sub_3204C0(t27, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t31 = (u32)sub_320240(r4);
    return t31;
}

// 0x12fdc4: machine-generated draft
// not decompiled yet: sub_134530, sub_134998, sub_3168F8, sub_31AA6C, sub_31EC28, sub_31EC7C, sub_320240, sub_320294, sub_3204C0
GFUNC(0x12fdc4, u32, sub_12FDC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r0 + 0x77) = 1;
    t2 = os_signal(*G<u32>(r0 + 0x2c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t5 = *G<u32>(r0 + 0x6c);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t5;
    t6 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_3204C0(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(r0 + 0x70) = 1;
    t9 = (u32)sub_31EC28(r0 + 0x6c);
    t10 = *G<u32>(r0 + 0x6c);
    r5 = 0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0 + 0x6c;
    r0 = t10;
    if (t10 != 0) {
        t11 = os_close(r0);
        *G<u32>(r6) = r5;
        r0 = t11;
    }
    t12 = (u32)sub_320294(r4, 0, 0, r3);
    t14 = (u32)sub_3168F8();
    t15 = (u32)sub_134998(t14);
    t16 = (u32)sub_134530(r4 + 0x58);
    *G<u32>(r4 + 0x30) = r5;
    *G<u32>(r4 + 0x34) = r5;
    *G<u32>(r4 + 0x5c) = r5;
    *G<u32>(r4 + 0x60) = r5;
    t17 = (u32)sub_31AA6C(r4 + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = *G<u32>(r4 + 0x2c);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + 0x2c;
    if (t18 != 0) {
        t19 = os_close(r0);
        *G<u32>(r6) = r5;
        r0 = t19;
    }
    *G<u32>(r4 + 0x10) = r5;
    *G<u32>(r4 + 0x14) = r5;
    *G<u32>(r4 + 0x18) = r5;
    *G<u32>(r4 + 0x1c) = r5;
    *G<u32>(r4 + 0x20) = r5;
    *G<u32>(r4 + 0x24) = r5;
    *G<u32>(r4 + 0x28) = r5;
    t20 = (u32)sub_320240(r4);
    *G<u32>(r4 + 8) = 0xffffffff;
    return 0xffffffff;
}

// 0x130000: machine-generated draft
// not decompiled yet: sub_320294
GFUNC(0x130000, u32, sub_130000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_320294(0x6010a4, 0, 0, r3);
}

// 0x130010: machine-generated draft
// not decompiled yet: sub_320240
EXTRA_RESULTS(0x130010, 2)
GFUNC(0x130010, u32, sub_130010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_320240(0x6010a4);
}

// 0x130020: machine-generated draft
GFUNC(0x130020, u32, sub_130020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x13002c: machine-generated draft
// not decompiled yet: sub_31E9E0
GFUNC(0x13002c, u32, sub_13002C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31E9E0(0x59eb74, 0, 0, r3);
}

// 0x130038: machine-generated draft
// not decompiled yet: sub_31BAD0
GFUNC(0x130038, u32, sub_130038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31BAD0(0x59eb74, 0, r2);
}

// 0x130044: machine-generated draft
// not decompiled yet: sub_1349D0, sub_134A34, sub_134BB4, sub_134CAC, sub_134DF4, sub_31A0DC
GFUNC(0x130044, u32, sub_130044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t2{}, t4{}, t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_1349D0(fr + 0x10);
    t2 = *G<u32>(0x54d108);
    t4 = (u32)sub_134A34(r0, 0, t2, *G<u32>(0x54d10c));
    *G<u32>(0x5fd650) = *G<u32>(fr + 0x18);
    *G<u32>(0x5fd65c) = *G<u32>(fr + 0x28);
    t7 = *G<u32>(fr + 0x10);
    t8 = *G<u32>(fr + 0x14);
    *G<u8>(0x5fd644) = ((t7 == t8) ? 0 : ((t7 != t8) ? 1 : t7));
    t9 = (u32)sub_134CAC(0x5fd640);
    t10 = *G<u32>(0x54d108);
    t11 = *G<u32>(0x54d10c);
    *G<u32>(fr + 8) = t10;
    *G<u32>(fr + 0xc) = t11;
    *G<u32>(fr + 0) = *G<u32>(0x54d010);
    t13 = (u32)sub_31A0DC(r0, 0x10, 0x5fd640, 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t15 = (u32)sub_134BB4(r0, 0);
    t16 = (u32)sub_134DF4(0x5fd640, 0x20, 0);
    return 0;
}

// 0x130380: machine-generated draft
// not decompiled yet: sub_125C44, sub_130038, sub_13023C, sub_312370, sub_31237C, sub_31A07C, sub_31DFD0, sub_32030C, sub_3203C4, sub_3203E4
GFUNC(0x130380, u32, sub_130380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t6{}, t8{}, t9{};
    u64 t11{}, t37{}, t43{}, t44{}, t46{}, t49{}, t56{};
    bool cnd_1303fc{}, cnd_130564{};
    const Frame fr(136, 16);   // 120 bytes of locals, 4 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x80);
    t2 = *G<u32>(fr + 0x84);
    t3 = *G<u32>(fr + 0x78);
    t4 = *G<u32>(fr + 0x7c);
    t5 = *G<u32>(0x54d018);
    t6 = *G<u32>(0x54d01c);
    r6 = r0;
    r7 = r1;
    r8 = r2;
    r11 = 0x54d018;
    r4 = t3;
    r5 = t4;
    r3 = t6;
    r12 = (t1 ^ t5) | (t2 ^ t6);
    r9 = t2 ^ t6;
    r0 = t1;
    r1 = t2;
    r2 = t5;
    if (((t1 ^ t5) | (t2 ^ t6)) == 0) {
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = 0;
        t8 = (u32)sub_125C44(r6, r7, r8, *G<u32>(fr + 0x50), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        return t8;
    }
    *G<u32>(fr + 0x20) = r0;
    *G<u32>(fr + 0x24) = r1;
    t9 = *G<u32>(0x54d024);
    t10 = *G<u32>(0x54d020);
    r9 = 0x54d020;
    r10 = t9 ^ r1;
    r12 = (t10 ^ r0) | (t9 ^ r1);
    if (((t10 ^ r0) | (t9 ^ r1)) != 0) {
        cnd_1303fc = ((r0 ^ r2) | (r1 ^ r3)) == 0;
        r0 = (r0 ^ r2) | (r1 ^ r3);
        r1 = r1 ^ r3;
        if (!(cnd_1303fc)) {
            t11 = os_ticks();
            *G<u32>(fr + 0x28) = (u32)t11;
            *G<u32>(fr + 0x18) = (u32)(t11 >> 32);
            r0 = (u32)t11;
            r1 = (u32)(t11 >> 32);
            goto L_130428;
        }
    }
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x18) = 0;
    r0 = 0;
L_130428:
    t12 = *G<u32>(fr + 0x50);
    t13 = (u32)sub_130038(0, 0, r2);
    r9 = ((t13 == 0) ? 0xc8a0cfef : t12);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = (u32)sub_31237C();
        r0 = t14;
        r14 = 0;
        if (t14 != 0) {
            t15 = (u32)sub_31237C();
            *G<u32>(r7) = t15;
            t16 = (u32)sub_31A07C(0);
            t17 = (u32)sub_312370(0, 0, r2, r3);
            if (r6 != 0) { *G<u32>(r6) = ((r6 != 0) ? 0 : t17); }
            if (r4 != 0) { *G<u32>(r4) = ((r4 != 0) ? 0 : ((r6 != 0) ? 0 : t17)); }
            r0 = ((r4 != 0) ? 0 : ((r6 != 0) ? 0 : t17));
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r9 = 0;
            if (r5 == 0) goto L_130524;
            t18 = *G<u32>(0x54d010);
            *G<u32>(r5) = t18;
            r0 = 0x54d008;
            r1 = t18;
        } else {
            *G<u32>(fr + 0xc) = ((r6 == 0) ? (fr + 0x30) : r6);
            *G<u32>(fr + 0x10) = ((r7 == 0) ? (fr + 0x34) : r7);
            t19 = (((r8 == 0) || (((r8 == 0) ? 0 : r9) == 0)) ? (fr + 0x38) : r8);
            *G<u32>(fr + 0x14) = t19;
            *G<u32>(fr + 0x2c) = 0;
            t20 = (u32)sub_3203E4(0, 0, r2);
            t21 = (u32)sub_3203C4();
            *G<u32>(fr + 0) = ((r8 == 0) ? 0 : r9);
            *G<u32>(fr + 4) = ((r4 == 0) ? (fr + 0x3c) : ((r4 != 0) ? r4 : r10));
            *G<u32>(fr + 8) = ((r5 != 0) ? r5 : ((r5 == 0) ? (fr + 0x2c) : r11));
            t22 = *G<u32>(fr + 0xc);
            t23 = *G<u32>(fr + 0x10);
            t25 = (u32)sub_13023C(t22, t21, t23, *G<u32>(fr + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t27 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t28 = *G<u32>(fr + 0x2c);
            if (t28 != 0) { t29 = os_close(t28); }
            r0 = ((t28 != 0) ? t29 : t28);
            r9 = t25;
            r10 = ((r4 == 0) ? (fr + 0x3c) : ((r4 != 0) ? r4 : r10));
            r11 = ((r5 != 0) ? r5 : ((r5 == 0) ? (fr + 0x2c) : r11));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_130524:
        t30 = (u32)sub_312370(0, 0, r2, r3);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 4) = r9;
    r0 = r9 & 0x80000000;
    if (((s32)(r9 & 0x80000000) < 0)) {
        r0 = 0xc8a0cfef;
        if (r9 == 0xc8a0cfef) {
            t31 = *G<u32>(fr + 0x20);
            t32 = *G<u32>(0x54d020);
            t33 = *G<u32>(0x54d024);
            t34 = *G<u32>(fr + 0x24);
            r0 = t34;
            r1 = t31;
            r2 = (t34 ^ t33) | (t31 ^ t32);
            r12 = t33;
            r3 = t31 ^ t32;
            if (((t34 ^ t33) | (t31 ^ t32)) == 0) goto L_13061c;
            t35 = *G<u32>(0x54d018);
            t36 = *G<u32>(0x54d01c);
            cnd_130564 = ((r0 ^ t36) | (r1 ^ t35)) == 0;
            r3 = t36;
            r2 = t35;
            r0 = (r0 ^ t36) | (r1 ^ t35);
            r1 = r1 ^ t35;
            if (!(cnd_130564)) {
                t37 = os_ticks();
                t38 = *G<u32>(fr + 0x28);
                t39 = *G<u32>(fr + 0x18);
                t40 = (u32)(t37 >> 32);
                t41 = t39;
                t42 = (((u32)t37 >= t38) ? 0 : 1);
                *G<u32>(fr + 0x10) = 0;
                t43 = (u64)((u32)t37 - t38) * (u64)0xbad34aee;
                t44 = (u64)((t40 - t41) - t42) * (u64)3;
                t45 = *G<u32>(fr + 0x10);
                t46 = (u64)((t40 - t41) - t42) * (u64)0xbad34aee;
                *G<u32>(fr + 8) = 0;
                t47 = *G<u32>(fr + 8);
                t48 = (((t40 - t41) - t42) * t47) + (((u32)((s32)((t40 - t41) - t42) >> 0x1f) * 0xbad34aee) + (u32)(t46 >> 32));
                t49 = (((u64)t48 << 32) | (u32)t46) + (u64)3 * ((u32)t37 - t38);
                t50 = ((u32)(t49 >> 32) + (((u32)t44 + t45) + ((((u32)(t43 >> 32) + 0) < (u32)(t43 >> 32)) ? 1 : 0))) + ((((u32)t49 + (u32)(t43 >> 32)) < (u32)t49) ? 1 : 0);
                t51 = *G<u32>(fr + 0x20);
                t52 = *G<u32>(fr + 0x24);
                t53 = t52;
                t54 = t50;
                t55 = ((t51 >= ((u32)t49 + (u32)(t43 >> 32))) ? 0 : 1);
                r0 = (t53 - t54) - t55;
                r1 = t50;
                r12 = (u32)(t43 >> 32);
                r3 = t52;
                r2 = t51;
                r11 = t47;
                r10 = ((u32)t44 + t45) + ((((u32)(t43 >> 32) + 0) < (u32)(t43 >> 32)) ? 1 : 0);
                r14 = (u32)(t46 >> 32);
                r9 = (u32)t49;
                if ((((s64)(s32)t53 - (s32)t54 - t55) < 0)) goto L_13061c;
            }
        }
        t56 = (u64)0xa * (u64)0xf4240;
        t57 = (u32)sub_31DFD0((u32)t56, (0xa * 0) + (((u32)((s32)0xa >> 0x1f) * 0xf4240) + (u32)(t56 >> 32)), 0, 0);
        t58 = xr.r1;
        r1 = t58;
        r3 = 0;
        r2 = 0;
        r0 = t57;
        r9 = (u32)(t56 >> 32);
        r14 = 0;
        goto L_130428;
    }
L_13061c:
    return *G<u32>(fr + 4);
}

// 0x130640: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_130700
GFUNC(0x130640, u32, sub_130640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_130700(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x13086c: machine-generated draft
GFUNC(0x13086c, u32, sub_13086C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_13088c{}, cnd_1308e8{};
    t1 = *G<u16>(r0 + 4);
    r2 = t1;
    r3 = t1 - 0xfeff;
    if ((t1 - 0xfe00) == 0xff) {
        if (r1 != 0) { t2 = *G<u32>(r1 + 4); }
        t3 = ((r1 != 0) ? (((r1 != 0) ? t2 : r2) + r1) : ((r1 != 0) ? t2 : r2));
        r2 = t3;
        if (r1 == 0) goto L_1308a0;
    L_13088c:
        t4 = *G<u32>(r0 + 0xc);
        cnd_13088c = (r0 + t4) <= r2;
        r1 = t4;
        r0 = r0 + t4;
        if (cnd_13088c) goto L_130918;
        goto L_130944;
    L_1308a0:
        t5 = *G<u16>(r0 + 0x10);
        if (t5 != 0) { t6 = *G<u16>(r0 + 6); }
        r1 = ((t5 != 0) ? t6 : t5);
        r2 = ((t5 != 0) ? (((t5 != 0) ? t6 : t5) + r0) : r2);
        if (t5 != 0) goto L_13088c;
        goto L_130918;
    }
    if (r1 == 0) goto L_130920;
    t7 = *G<u32>(r1 + 4);
    t8 = ((t7 << 0x18) | (((t7 << 0x10) >> 0x18) << 0x10)) | (((t7 << 8) >> 0x18) << 8);
    r2 = (t8 | (t7 >> 0x18)) + r1;
    r3 = t8;
    r12 = (t7 << 0x18) | (((t7 << 0x10) >> 0x18) << 0x10);
L_1308e8:
    t9 = *G<u32>(r0 + 0xc);
    t10 = ((t9 << 0x18) | (((t9 << 0x10) >> 0x18) << 0x10)) | (((t9 << 8) >> 0x18) << 8);
    cnd_1308e8 = (r0 + (t10 | (t9 >> 0x18))) > r2;
    r1 = t10 | (t9 >> 0x18);
    r3 = t10;
    r12 = (t9 << 0x18) | (((t9 << 0x10) >> 0x18) << 0x10);
    r0 = r0 + (t10 | (t9 >> 0x18));
    if (cnd_1308e8) goto L_130944;
L_130918:
    return 0;
L_130920:
    t11 = *G<u16>(r0 + 0x10);
    r1 = t11;
    if (t11 == 0) goto L_130918;
    t12 = *G<u16>(r0 + 6);
    r1 = (t12 >> 8) | ((t12 & 0xff) << 8);
    r2 = r0 + ((t12 >> 8) | ((t12 & 0xff) << 8));
    goto L_1308e8;
L_130944:
    return r2;
}

// 0x13094c: machine-generated draft
GFUNC(0x13094c, u32, sub_13094C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xffffffff;
    return r0;
}

// 0x130958: machine-generated draft
// not decompiled yet: sub_312298
GFUNC(0x130958, u32, sub_130958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r5 = r1;
    r4 = r0;
    if ((r1 & 1) != 0) {
        t1 = *G<u32>(r4 + 0x28);
        t2 = *G<u32>(r4 + 0xc);
        t3 = (u32)sub_312298(r4, t2, t1 - t2);
        t4 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0x30) = 0;
        *G<u32>(r4 + 0x28) = t4;
        r0 = 0;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r5 & 2) != 0) {
        t5 = *G<u32>(r4 + 0x10);
        t6 = *G<u32>(r4 + 0x2c);
        t7 = (u32)sub_312298(r4, t6, t5 - t6);
        t8 = *G<u32>(r4 + 0x30);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
        L_1309bc:
            t9 = *G<u32>(r4 + 0x10);
            *G<u32>(r0 + 8) = t9;
            t10 = *G<u32>(r0 + 0xc);
            r1 = t9;
            r0 = t10;
            if (t10 != 0) goto L_1309bc;
        }
        t11 = *G<u32>(r4 + 0x10);
        *G<u32>(r4 + 0x2c) = t11;
        r1 = t11;
    }
    return r4;
}

// 0x1309e8: machine-generated draft
// not decompiled yet: sub_3103C4, sub_3120A8
GFUNC(0x1309e8, u32, sub_1309E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_3103C4(0x6091a0, r0);
    t2 = (u32)sub_3120A8(((t1 != 0) ? (t1 + 0x18) : 0x6091a0), r0 + 4);
    *G<u32>(r0 + 0x14) = 0;
    return 0;
}

// 0x130a24: machine-generated draft
// not decompiled yet: sub_310380
GFUNC(0x130a24, u32, sub_130A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_130a54{};
    r5 = r0;
    r8 = (((r1 == 0) ? 1 : r1) + 3) & 0xfffffffc;
    r6 = r2;
    r1 = ((r1 == 0) ? 1 : r1);
    r0 = 0;
    if ((s32)r2 >= (s32)0) {
        t1 = *G<u32>(r5 + 0x28);
        t2 = *G<u32>(r5 + 0x2c);
        cnd_130a54 = t2 < ((((t1 + r6) - 1) & ~(r6 - 1)) + r8);
        r1 = t1;
        r3 = r6 - 1;
        r2 = t2;
        r7 = ((t1 + r6) - 1) & ~(r6 - 1);
        r6 = (((t1 + r6) - 1) & ~(r6 - 1)) + r8;
        if (cnd_130a54) goto L_130ab0;
        t3 = (u32)sub_310380(r5, r1, r6 - r1);
        *G<u32>(r5 + 0x28) = r6;
        r2 = 0;
        r0 = r7;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t4 = *G<u32>(r5 + 0x2c);
        t5 = *G<u32>(r5 + 0x28);
        r3 = t4;
        r2 = (0 - r6) - 1;
        r1 = t5;
        r4 = (t4 - r8) & ~((0 - r6) - 1);
        if (t5 <= ((t4 - r8) & ~((0 - r6) - 1))) goto L_130ab8;
    }
L_130ab0:
    r4 = r0;
    goto L_130acc;
L_130ab8:
    t6 = (u32)sub_310380(r5, r4, r3 - r4);
    *G<u32>(r5 + 0x2c) = r4;
    r2 = 0;
    r1 = 0;
    r0 = t6;
    r3 = 0;
    r14 = 0;
L_130acc:
    return r4;
}

// 0x130adc: machine-generated draft
GFUNC(0x130adc, u32, sub_130ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = vcallx(r0, 2, 0xc, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0) = 0x4cff8c;
        *G<u32>(r0 + 4) = r4;
        r2 = 0x4cff8c;
        r1 = 0;
    }
    return r0;
}

// 0x130b1c: machine-generated draft
// not decompiled yet: sub_321604
GFUNC(0x130b1c, u32, sub_130B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t7{}, t9{};
    bool cnd_130c70{}, cnd_130c80{}, cnd_130d84{}, cnd_130d94{};
    u32 fl_130d94a{}, fl_130d94b{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 0x1c) = *G<u32>(r0 + 4);
    *G<u32>(fr + 0x20) = *G<u32>(r0 + 8);
    t3 = *G<u32>(fr + 0x1c);
    r8 = r0;
    r11 = 0x40000001;
    r0 = t3;
    goto L_130db8;
L_130b44:
    t4 = *G<u32>(r0);
    t5 = *G<u32>(t4 + 8);
    t6 = *G<u32>(t5);
    r9 = t4;
    r0 = t5;
    r1 = t6;
    if (t6 != 0x40000006) {
        r0 = r1 - 0x40000112;
        if ((r1 - 0x40000002) != 0x110) goto L_130dac;
        *G<u32>(fr + 0x28) = r9;
        t7 = *G<u32>(r9 + 0x224);
        *G<u32>(fr + 0x24) = 0;
        r0 = 0;
        if (t7 <= 0) goto L_130dac;
    L_130b7c:
        t9 = *G<u32>(*G<u32>(fr + 0x28) + 0x22c);
        t11 = *G<u32>(t9 + (*G<u32>(fr + 0x24) << 2));
        t12 = *G<u32>(t11 + 0x6c);
        *G<u32>(fr + 0xc) = t12;
        t13 = *G<u32>(t11 + 0x68);
        r0 = t11;
        r1 = t12;
        r9 = t13;
        if (t13 != t12) {
        L_130ba0:
            t14 = *G<u32>(r9 + 4);
            t15 = *G<u32>(t14);
            r10 = r9;
            r0 = t14;
            r1 = t15;
            r9 = r9 + 0x1c;
            if (t15 == 0x4000000) {
                if (r0 != 0) {
                    r0 = (((r1 & 0x4000000) == 0) ? 0 : r0);
                }
                t16 = *G<u32>(r0 + 0x10);
                t17 = ((t16 == 0) ? 0 : ((t16 != 0) ? ((r0 + 0x10) + t16) : (r0 + 0x10)));
                *G<u32>(fr + 0x14) = t17;
                t18 = *G<u32>(r8 + 8);
                t19 = *G<u32>(r8 + 4);
                r1 = t16;
                r0 = t18;
                r7 = t19;
                if (t18 != t19) {
                L_130bec:
                    t20 = *G<u32>(r7);
                    r6 = t20;
                    r4 = 0x54d7a8;
                    if (t20 == 0) goto L_130c80;
                    t23 = vcall(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3);
                    r0 = t23;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                L_130c0c:
                    if (r0 != r4) goto L_130c94;
                    if (r6 != 0) {
                        t24 = *G<u32>(r6 + 0x224);
                        r0 = t24;
                        r4 = 0;
                        if ((s32)t24 > (s32)0) {
                        L_130c2c:
                            t26 = *G<u32>(*G<u32>(r6 + 0x22c) + (r4 << 2));
                            t27 = *G<u32>(t26 + 8);
                            r0 = t27;
                            r5 = t26;
                            if (t27 != 0) {
                                t28 = *G<u32>(r0);
                                r1 = r11 & ~t28;
                                r0 = (((r11 & ~t28) != 0) ? 0 : r0);
                            }
                            t29 = *G<u32>(r0 + 0xc);
                            t30 = *G<u32>(fr + 0x14);
                            t31 = ((t29 == 0) ? 0 : ((t29 != 0) ? ((r0 + 0xc) + t29) : (r0 + 0xc)));
                            t32 = (u32)sub_321604(t31, t30);
                            r1 = 0;
                            r0 = t32;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t32 == 0) goto L_130ca4;
                            t33 = *G<u32>(r6 + 0x224);
                            cnd_130c70 = (s32)t33 > (s32)(r4 + 1);
                            r0 = t33;
                            r4 = r4 + 1;
                            if (cnd_130c70) goto L_130c2c;
                        }
                    }
                L_130c80:
                    t34 = *G<u32>(r8 + 8);
                    cnd_130c80 = t34 != (r7 + 4);
                    r0 = t34;
                    r7 = r7 + 4;
                    if (cnd_130c80) goto L_130bec;
                    goto L_130cac;
                L_130c94:
                    t35 = *G<u32>(r0);
                    r0 = t35;
                    if (t35 != 0) goto L_130c0c;
                    goto L_130c80;
                L_130ca4:
                    if (r5 != 0) { *G<u32>(r10 + 8) = r5; }
                }
            }
        L_130cac:
            t36 = *G<u32>(fr + 0xc);
            r0 = t36;
            if (r9 != t36) goto L_130ba0;
        }
        t38 = *G<u32>(*G<u32>(fr + 0x28) + 0x224);
        t39 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x24) = t39 + 1;
        r0 = t39 + 1;
        r1 = t38;
        if (t38 > (t39 + 1)) goto L_130b7c;
        goto L_130dac;
    }
    if (r0 == 0) goto L_130dac;
    t40 = *G<u32>(r0 + 0xb8);
    t41 = *G<u32>(r8 + 4);
    t42 = *G<u32>(r8 + 8);
    r1 = t40;
    r7 = t41;
    r10 = ((t40 == 0) ? 0 : ((t40 != 0) ? (t40 + (r0 + 0xb8)) : r10));
    r0 = t42;
    if (t42 == t41) goto L_130da4;
L_130d00:
    t43 = *G<u32>(r7);
    r6 = t43;
    r4 = 0x54d7a8;
    if (t43 == 0) goto L_130d94;
    t46 = vcall(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_130d20:
    if (r0 != r4) goto L_130dcc;
    if (r6 != 0) {
        t47 = *G<u32>(r6 + 0x224);
        r0 = t47;
        r4 = 0;
        if ((s32)t47 > (s32)0) {
        L_130d40:
            t49 = *G<u32>(*G<u32>(r6 + 0x22c) + (r4 << 2));
            t50 = *G<u32>(t49 + 8);
            r0 = t50;
            r5 = t49;
            if (t50 != 0) {
                t51 = *G<u32>(r0);
                r1 = r11 & ~t51;
                r0 = (((r11 & ~t51) != 0) ? 0 : r0);
            }
            t52 = *G<u32>(r0 + 0xc);
            t53 = ((t52 == 0) ? 0 : ((t52 != 0) ? ((r0 + 0xc) + t52) : (r0 + 0xc)));
            t54 = (u32)sub_321604(t53, r10);
            r1 = 0;
            r2 = 0;
            r0 = t54;
            r3 = 0;
            r14 = 0;
            if (t54 == 0) goto L_130da8;
            t55 = *G<u32>(r6 + 0x224);
            cnd_130d84 = (s32)t55 > (s32)(r4 + 1);
            r0 = t55;
            r4 = r4 + 1;
            if (cnd_130d84) goto L_130d40;
        }
    }
L_130d94:
    t56 = *G<u32>(r8 + 8);
    cnd_130d94 = t56 != (r7 + 4);
    fl_130d94a = t56;
    fl_130d94b = r7 + 4;
    r0 = t56;
    r7 = r7 + 4;
    if (cnd_130d94) goto L_130d00;
L_130da4:
    r5 = 0;
L_130da8:
    *G<u32>(r9 + 0x154) = r5;
L_130dac:
    t57 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x1c) = t57 + 4;
    r0 = t57 + 4;
L_130db8:
    t58 = *G<u32>(fr + 0x20);
    r1 = t58;
    if (r0 != t58) goto L_130b44;
    return r0;
L_130dcc:
    t59 = *G<u32>(r0);
    r0 = t59;
    if (t59 != 0) goto L_130d20;
    goto L_130d94;
}

// 0x130de0: machine-generated draft
// not decompiled yet: sub_30F5E4
GFUNC(0x130de0, u32, sub_130DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0) = *G<u32>(r0);
    t2 = (u32)sub_30F5E4(r0, 0, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    return t2;
}

// 0x130e14: machine-generated draft
// not decompiled yet: sub_1354D4, sub_135558, sub_13588C, sub_30F558
GFUNC(0x130e14, u32, sub_130E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t106{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t126{}, t128{}, t129{}, t13{}, t130{}, t131{}, t134{}, t136{}, t137{}, t138{}, t139{}, t14{}, t142{}, t144{}, t145{}, t149{}, t152{}, t156{}, t17{}, t19{}, t20{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t39{}, t41{}, t42{}, t51{}, t52{}, t53{}, t54{}, t57{}, t58{}, t6{}, t61{}, t63{}, t64{}, t7{}, t73{}, t74{}, t75{}, t76{}, t79{}, t8{}, t80{}, t83{}, t84{}, t85{}, t9{}, t94{}, t95{}, t96{}, t97{};
    float t157{}, t21{}, t22{}, t23{}, t24{}, t43{}, t44{}, t45{}, t46{}, t65{}, t66{}, t67{}, t68{}, t86{}, t87{}, t88{}, t89{};
    bool cnd_131288{}, cnd_1313b8{};
    const Frame fr(224);   // 224 bytes of locals
    t3 = vcallx(r1, 2, 0x140, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t3;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t6 = vcall(r4, 2, 0x4c, 4);
        t157 = xr.s0;
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t157;
        if (t6 != 0) {
            t7 = (u32)sub_1354D4(r0, r4);
            t8 = *G<u32>(r5 + 0x10);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t8;
            r10 = t7;
            r8 = (r6 & 0xffffff00) | 1;
            if (t8 == 0) {
                t9 = (u32)sub_13588C(r4, 0, 0, 0, f0);
                *G<u32>(r5 + 0x10) = t9;
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t10 = *G<u32>(fr + 0x2c);
            *G<u32>(fr + 0x28) = 0;
            *G<u32>(fr + 0x24) = 0;
            *G<u32>(fr + 0x2c) = (t10 & 0xc0000000) & 0x3fffffff;
            t11 = *G<u32>(fr + 0x3c);
            *G<u32>(fr + 0x38) = 0;
            *G<u32>(fr + 0x20) = 0;
            *G<u32>(fr + 0x3c) = (t11 & 0xc0000000) & 0x3fffffff;
            *G<u32>(fr + 0x30) = 0;
            *G<u32>(fr + 0x34) = 0;
            *G<u32>(fr + 0x40) = 0;
            *G<u32>(fr + 0x44) = 0;
            *G<u32>(fr + 0x48) = 0;
            *G<u32>(fr + 0x50) = 0;
            *G<u32>(fr + 0x54) = 0;
            *G<u32>(fr + 0x58) = 0;
            t12 = *G<u32>(fr + 0x5c);
            t13 = *G<u32>(fr + 0x4c);
            *G<u32>(fr + 0x5c) = (t12 & 0xc0000000) & 0x3fffffff;
            *G<u32>(fr + 0x4c) = (t13 & 0xc0000000) & 0x3fffffff;
            *G<u32>(fr + 0xb0) = fr + 0x50;
            t14 = *G<u32>(r5 + 0xc);
            *G<u32>(fr + 0x10) = r4;
            f16 = u2f(r0);
            r1 = (t13 & 0xc0000000) & 0x3fffffff;
            r7 = (r7 & 0xffffff00) | 1;
            r11 = fr + 0x10;
            r6 = t14;
            r0 = ((t14 == 0) ? 0 : r4);
            if (t14 != 0) {
                t17 = vcall(r0, 2, r6 << 2, 0x20);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = t17;
                r14 = 0;
            }
            *G<u32>(fr + 0x14) = r0;
            *G<u32>(fr + 0x18) = r0;
            *G<u32>(fr + 0x1c) = ((*G<u32>(fr + 0x1c) & 0xc0000000) | r6) & 0x3fffffff;
            t19 = *G<u32>(fr + 0xb0);
            r0 = t19;
            if (t19 != r11) {
                t20 = *G<u32>(fr + 0x54);
                t21 = *G<float>(fr + 0x10);
                t22 = *G<float>(fr + 0x14);
                t23 = *G<float>(fr + 0x18);
                t24 = *G<float>(fr + 0x1c);
                *G<u32>(fr + 0x14) = t20;
                *G<u32>(fr + 0x18) = *G<u32>(fr + 0x58);
                *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x5c);
                *G<u32>(fr + 0x10) = *G<u32>(fr + 0x50);
                *G<float>(fr + 0x50) = t21;
                *G<float>(fr + 0x54) = t22;
                *G<float>(fr + 0x58) = t23;
                *G<float>(fr + 0x5c) = t24;
                r1 = fr + 0x10;
                r0 = fr + 0x50;
                f0 = t21;
                f1 = t22;
                f2 = t23;
                f3 = t24;
            }
            *G<u32>(fr + 0x18) = *G<u32>(fr + 0x14);
            t29 = *G<u32>(fr + 0x10);
            if (t29 != 0) { t30 = *G<u32>(fr + 0x14); }
            r0 = ((t29 != 0) ? t30 : t29);
            if (!((t29 == 0) || (((t29 != 0) ? t30 : t29) == 0))) {
                t31 = *G<u32>(fr + 0x10);
                t32 = *G<u32>(fr + 0x14);
                t35 = vcall(t31, 3, t32, *G<u32>(*G<u32>(t31) + 0xc), r3);
                r0 = t35;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 0xb0) = fr + 0x20;
            t36 = *G<u32>(r5);
            *G<u32>(fr + 0x80) = r4;
            r0 = ((t36 == 0) ? 0 : r4);
            r6 = t36;
            r11 = fr + 0x80;
            if (t36 != 0) {
                t39 = vcall(r0, 2, r6 << 2, 0x20);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = t39;
                r14 = 0;
            }
            *G<u32>(fr + 0x84) = r0;
            *G<u32>(fr + 0x88) = r0;
            *G<u32>(fr + 0x8c) = ((*G<u32>(fr + 0x8c) & 0xc0000000) | r6) & 0x3fffffff;
            t41 = *G<u32>(fr + 0xb0);
            r0 = t41;
            if (t41 != r11) {
                t42 = *G<u32>(fr + 0x24);
                t43 = *G<float>(fr + 0x80);
                t44 = *G<float>(fr + 0x84);
                t45 = *G<float>(fr + 0x88);
                t46 = *G<float>(fr + 0x8c);
                *G<u32>(fr + 0x84) = t42;
                *G<u32>(fr + 0x88) = *G<u32>(fr + 0x28);
                *G<u32>(fr + 0x8c) = *G<u32>(fr + 0x2c);
                *G<u32>(fr + 0x80) = *G<u32>(fr + 0x20);
                *G<float>(fr + 0x20) = t43;
                *G<float>(fr + 0x24) = t44;
                *G<float>(fr + 0x28) = t45;
                *G<float>(fr + 0x2c) = t46;
                r1 = fr + 0x80;
                r0 = fr + 0x20;
                f0 = t43;
                f1 = t44;
                f2 = t45;
                f3 = t46;
            }
            *G<u32>(fr + 0x88) = *G<u32>(fr + 0x84);
            t51 = *G<u32>(fr + 0x80);
            if (t51 != 0) { t52 = *G<u32>(fr + 0x84); }
            r0 = ((t51 != 0) ? t52 : t51);
            if (!((t51 == 0) || (((t51 != 0) ? t52 : t51) == 0))) {
                t53 = *G<u32>(fr + 0x80);
                t54 = *G<u32>(fr + 0x84);
                t57 = vcall(t53, 3, t54, *G<u32>(*G<u32>(t53) + 0xc), r3);
                r0 = t57;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 0xb0) = fr + 0x30;
            t58 = *G<u32>(r5 + 8);
            *G<u32>(fr + 0x70) = r4;
            r0 = ((t58 == 0) ? 0 : r4);
            r6 = t58;
            r11 = fr + 0x70;
            if (t58 != 0) {
                t61 = vcall(r0, 2, r6 << 2, 0x20);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = t61;
                r14 = 0;
            }
            *G<u32>(fr + 0x74) = r0;
            *G<u32>(fr + 0x78) = r0;
            *G<u32>(fr + 0x7c) = ((*G<u32>(fr + 0x7c) & 0xc0000000) | r6) & 0x3fffffff;
            t63 = *G<u32>(fr + 0xb0);
            r0 = t63;
            if (t63 != r11) {
                t64 = *G<u32>(fr + 0x34);
                t65 = *G<float>(fr + 0x70);
                t66 = *G<float>(fr + 0x74);
                t67 = *G<float>(fr + 0x78);
                t68 = *G<float>(fr + 0x7c);
                *G<u32>(fr + 0x74) = t64;
                *G<u32>(fr + 0x78) = *G<u32>(fr + 0x38);
                *G<u32>(fr + 0x7c) = *G<u32>(fr + 0x3c);
                *G<u32>(fr + 0x70) = *G<u32>(fr + 0x30);
                *G<float>(fr + 0x30) = t65;
                *G<float>(fr + 0x34) = t66;
                *G<float>(fr + 0x38) = t67;
                *G<float>(fr + 0x3c) = t68;
                r1 = fr + 0x70;
                r0 = fr + 0x30;
                f0 = t65;
                f1 = t66;
                f2 = t67;
                f3 = t68;
            }
            *G<u32>(fr + 0x78) = *G<u32>(fr + 0x74);
            t73 = *G<u32>(fr + 0x70);
            if (t73 != 0) { t74 = *G<u32>(fr + 0x74); }
            r0 = ((t73 != 0) ? t74 : t73);
            if (!((t73 == 0) || (((t73 != 0) ? t74 : t73) == 0))) {
                t75 = *G<u32>(fr + 0x70);
                t76 = *G<u32>(fr + 0x74);
                t79 = vcall(t75, 3, t76, *G<u32>(*G<u32>(t75) + 0xc), r3);
                r0 = t79;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t80 = *G<u32>(r5 + 4);
            *G<u32>(fr + 0x60) = r4;
            r5 = t80;
            r0 = ((t80 == 0) ? 0 : r4);
            r11 = fr + 0x40;
            r6 = fr + 0x60;
            if (t80 != 0) {
                t83 = vcall(r0, 2, r5 << 2, 0x20);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = t83;
                r14 = 0;
            }
            *G<u32>(fr + 0x64) = r0;
            *G<u32>(fr + 0x68) = r0;
            t84 = *G<u32>(fr + 0x6c);
            *G<u32>(fr + 0x6c) = ((t84 & 0xc0000000) | r5) & 0x3fffffff;
            r0 = ((t84 & 0xc0000000) | r5) & 0x3fffffff;
            r5 = 0;
            if (r11 != r6) {
                t85 = *G<u32>(fr + 0x44);
                t86 = *G<float>(fr + 0x60);
                t87 = *G<float>(fr + 0x64);
                t88 = *G<float>(fr + 0x68);
                t89 = *G<float>(fr + 0x6c);
                *G<u32>(fr + 0x64) = t85;
                *G<u32>(fr + 0x68) = *G<u32>(fr + 0x48);
                *G<u32>(fr + 0x6c) = *G<u32>(fr + 0x4c);
                *G<u32>(fr + 0x60) = *G<u32>(fr + 0x40);
                *G<float>(fr + 0x40) = t86;
                *G<float>(fr + 0x44) = t87;
                *G<float>(fr + 0x48) = t88;
                *G<float>(fr + 0x4c) = t89;
                r1 = fr + 0x60;
                r0 = fr + 0x40;
                f0 = t86;
                f1 = t87;
                f2 = t88;
                f3 = t89;
            }
            *G<u32>(fr + 0x68) = *G<u32>(fr + 0x64);
            t94 = *G<u32>(fr + 0x60);
            if (t94 != 0) { t95 = *G<u32>(fr + 0x64); }
            r0 = ((t94 != 0) ? t95 : t94);
            if (!((t94 == 0) || (((t94 != 0) ? t95 : t94) == 0))) {
                t96 = *G<u32>(fr + 0x60);
                t97 = *G<u32>(fr + 0x64);
                t100 = vcall(t96, 3, t97, *G<u32>(*G<u32>(t96) + 0xc), r3);
                r0 = t100;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r9) = 0x4d0098;
            *G<u32>(r9 + 4) = r4;
            *G<u32>(r9 + 8) = r10;
            *G<u8>(r9 + 0xc) = (r4 & 0xffffff00) | (r8 & 0xff);
            *G<u8>(r9 + 0x10) = r5;
            *G<u8>(r9 + 0x11) = r5;
            *G<u8>(r9 + 0x12) = 1;
            *G<u8>(r9 + 0x13) = 1;
            *G<u32>(r9 + 0x14) = r5;
            *G<u32>(r9 + 0x18) = r5;
            *G<u32>(r9 + 0x1c) = r5;
            *G<u32>(r9 + 0x20) = r5;
            *G<u32>(r9 + 0x24) = r5;
            *G<u32>(r9 + 0x28) = r5;
            t101 = (u32)sub_135558(r9 + 0x40, fr + 0x20);
            t102 = (u32)sub_30F558(t101 + 0xc0, 0x1fff);
            t103 = xr.r1;
            *G<float>(t101 + 0xec) = f16;
            *G<u8>(t101 + 0xf0) = (r4 & 0xffffff00) | r7;
            r0 = t102;
            r1 = t103;
            r2 = 0;
            r6 = (r4 & 0xffffff00) | (r8 & 0xff);
            r11 = (r4 & 0xffffff00) | r7;
            r3 = 0;
            r14 = 0;
            r4 = t101 - 0x40;
            if (r5 != 0) {
                cnd_131288 = (u32)(s32)(s8)r6 == 0;
                r0 = (u32)(s32)(s8)r6;
                r6 = r5;
                if (!(cnd_131288)) {
                    t105 = *G<u32>(*G<u32>(r6));
                    t106 = fcall(t105, r5, t105, r2, r3);
                    t110 = vcall(*G<u32>(r6 + 4), 3, r6);
                    r0 = t110;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            *G<u32>(fr + 0x58) = *G<u32>(fr + 0x54);
            t112 = *G<u32>(fr + 0x50);
            if (t112 != 0) { t113 = *G<u32>(fr + 0x54); }
            r0 = ((t112 != 0) ? t113 : t112);
            if (!((t112 == 0) || (((t112 != 0) ? t113 : t112) == 0))) {
                t114 = *G<u32>(fr + 0x50);
                t115 = *G<u32>(fr + 0x54);
                t118 = vcall(t114, 3, t115, *G<u32>(*G<u32>(t114) + 0xc), r3);
                r0 = t118;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 0x48) = *G<u32>(fr + 0x44);
            t120 = *G<u32>(fr + 0x40);
            if (t120 != 0) { t121 = *G<u32>(fr + 0x44); }
            r0 = ((t120 != 0) ? t121 : t120);
            if (!((t120 == 0) || (((t120 != 0) ? t121 : t120) == 0))) {
                t122 = *G<u32>(fr + 0x40);
                t123 = *G<u32>(fr + 0x44);
                t126 = vcall(t122, 3, t123, *G<u32>(*G<u32>(t122) + 0xc), r3);
                r0 = t126;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 0x38) = *G<u32>(fr + 0x34);
            t128 = *G<u32>(fr + 0x30);
            if (t128 != 0) { t129 = *G<u32>(fr + 0x34); }
            r0 = ((t128 != 0) ? t129 : t128);
            if (!((t128 == 0) || (((t128 != 0) ? t129 : t128) == 0))) {
                t130 = *G<u32>(fr + 0x30);
                t131 = *G<u32>(fr + 0x34);
                t134 = vcall(t130, 3, t131, *G<u32>(*G<u32>(t130) + 0xc), r3);
                r0 = t134;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 0x28) = *G<u32>(fr + 0x24);
            t136 = *G<u32>(fr + 0x20);
            if (t136 != 0) { t137 = *G<u32>(fr + 0x24); }
            r0 = ((t136 != 0) ? t137 : t136);
            if (!((t136 == 0) || (((t136 != 0) ? t137 : t136) == 0))) {
                t138 = *G<u32>(fr + 0x20);
                t139 = *G<u32>(fr + 0x24);
                t142 = vcall(t138, 3, t139, *G<u32>(*G<u32>(t138) + 0xc), r3);
                r0 = t142;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            if (r5 != 0) {
                r0 = (u32)(s32)(s8)r7;
                r6 = r5;
                if ((u32)(s32)(s8)r7 != 0) {
                    t144 = *G<u32>(*G<u32>(r6));
                    t145 = fcall(t144, r5, t144, r2, r3);
                    t149 = vcall(*G<u32>(r6 + 4), 3, r6);
                    r0 = t149;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            cnd_1313b8 = (r5 == 0) || (((r5 != 0) ? (u32)(s32)(s8)r8 : r0) == 0);
            r0 = ((r5 != 0) ? (u32)(s32)(s8)r8 : r0);
            if (!(cnd_1313b8)) {
                t152 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
                t156 = vcall(*G<u32>(r5 + 4), 3, r5);
                r0 = t156;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x131404: machine-generated draft
GFUNC(0x131404, u32, sub_131404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = vcallx(r1, 2, 8, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r0 = t3;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 0x4d01f0;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x4d01f0;
    }
    return r0;
}

// 0x13143c: machine-generated draft
GFUNC(0x13143c, u32, sub_13143C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = vcallx(r0, 2, 8, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(r0) = 0x4d0240;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x4d0240;
    }
    return r0;
}

// 0x131474: machine-generated draft
GFUNC(0x131474, u32, sub_131474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = vcallx(r1, 2, 8, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r0 = t3;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 0x4d0368;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x4d0368;
    }
    return r0;
}

// 0x1314ac: machine-generated draft
// not decompiled yet: sub_313D0C, sub_31C880
GFUNC(0x1314ac, u32, sub_1314AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f16{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t111{}, t112{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t46{}, t48{}, t49{}, t50{}, t51{}, t54{}, t55{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t97{}, t98{}, t99{};
    float t20{}, t21{}, t22{}, t41{}, t42{}, t43{};
    bool cnd_131600{}, cnd_1316c4{}, cnd_13183c{}, cnd_131848{}, cnd_131888{}, cnd_1318b0{}, cnd_13196c{}, cnd_1319f8{};
    u32 fl_13196ca{}, fl_13196cb{};
    const Frame fr(56);   // 56 bytes of locals
    t3 = vcallx(r1, 2, 0x70, 4, *G<u32>(*G<u32>(r1) + 8), f0, f1, 0, 0, f2, f3);
    r6 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 == 0) goto L_131988;
    *G<u32>(r0 + 0xc) = 1;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x4d02dc;
    *G<u32>(r0 + 4) = r5;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t4 = *G<u32>(r0 + 0x1c);
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x1c) = (t4 & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = (*G<u32>(r0 + 0x2c) & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x30) = 0x4d1188;
    *G<u32>(r0 + 0x34) = 0x4d11bc;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 1.0f;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x4c) = 0x136d00;
    *G<u32>(r0 + 0x54) = 0;
    *G<u8>(r0 + 0x58) = 1;
    *G<u8>(r0 + 0x59) = 0;
    *G<u8>(r0 + 0x5a) = 0;
    *G<u32>(r0) = 0x4d03fc;
    *G<u8>(r0 + 0x5b) = 0;
    *G<u8>(r0 + 0x5c) = 0;
    *G<u8>(r0 + 0x5d) = 0;
    *G<u32>(r0 + 0x60) = 0;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x6c) = (*G<u32>(r0 + 0x6c) & 0xc0000000) & 0x3fffffff;
    t7 = *G<u32>(r6);
    t8 = *G<u32>(r6 + 8);
    t9 = *G<u32>(r6 + 4);
    t10 = (u32)(s32)*G<s8>(r6 + 0xc);
    *G<u32>(r0 + 0x54) = t7;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<u32>(r0 + 0x48) = *G<u32>(t7 + 0x14);
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    t12 = *G<u8>(t7 + 0x10);
    r4 = r0;
    r1 = ((t12 == 0) ? 0x136d00 : t7);
    r10 = 1;
    r2 = 0x4d1188;
    r12 = 0x4d11bc;
    f0 = 0.0f;
    f16 = 1.0f;
    r3 = 0x136d00;
    r5 = 0;
    r7 = t8;
    r8 = t9;
    r9 = t10;
    r0 = t12;
    if (t12 != 0) {
        r1 = ((r0 == 1) ? 0x136c94 : r1);
        if (r0 != 1) goto L_131600;
    }
    *G<u32>(r4 + 0x4c) = r1;
L_131600:
    *G<u8>(r4 + 0x58) = r10;
    t13 = *G<u32>(r4 + 4);
    t16 = vcallx(t13, 2, r8 << 2, 4, *G<u32>(*G<u32>(t13) + 8), f0);
    cnd_131600 = ((s32)(((t16 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
    r0 = ((t16 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t16 == 0) ? (r5 | 0x80000000) : r5);
    if (!(cnd_131600)) {
        t17 = *G<u32>(r4 + 4);
        *G<u32>(fr + 4) = r1;
        *G<u32>(fr + 8) = r1;
        t18 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t17;
        *G<u32>(fr + 0xc) = ((t18 & 0xc0000000) | r8) & 0x3fffffff;
        r3 = t17;
        r1 = ((t18 & 0xc0000000) | r8) & 0x3fffffff;
        r0 = r4 + 0x10;
        r2 = fr + 0;
        if ((r4 + 0x10) != (fr + 0)) {
            t19 = *G<u32>(r0 + 4);
            t20 = *G<float>(fr + 4);
            t21 = *G<float>(fr + 8);
            t22 = *G<float>(fr + 0xc);
            *G<u32>(fr + 4) = t19;
            *G<u32>(fr + 8) = *G<u32>(r0 + 8);
            *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
            t25 = *G<u32>(r0);
            *G<u32>(fr + 0) = t25;
            *G<float>(r0) = u2f(r3);
            *G<float>(r0 + 4) = t20;
            *G<float>(r0 + 8) = t21;
            *G<float>(r0 + 0xc) = t22;
            r1 = t25;
            f1 = t20;
            f2 = t21;
            f3 = t22;
            f0 = u2f(r3);
        }
        *G<u32>(fr + 8) = *G<u32>(fr + 4);
        t27 = *G<u32>(fr + 0);
        if (t27 != 0) { t28 = *G<u32>(fr + 4); }
        r0 = ((t27 != 0) ? t28 : t27);
        if (!((t27 == 0) || (((t27 != 0) ? t28 : t27) == 0))) {
            t29 = *G<u32>(fr + 0);
            t30 = *G<u32>(fr + 4);
            t33 = vcallx(t29, 3, t30, *G<u32>(*G<u32>(t29) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = *G<u32>(r4 + 4);
        t37 = vcallx(t34, 2, r7 << 2, 4, *G<u32>(*G<u32>(t34) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        cnd_1316c4 = ((s32)(((t37 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
        r0 = ((t37 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
        r1 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t37 == 0) ? (r5 | 0x80000000) : r5);
        if (!(cnd_1316c4)) {
            t38 = *G<u32>(r4 + 4);
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t39 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = t38;
            *G<u32>(fr + 0xc) = ((t39 & 0xc0000000) | r7) & 0x3fffffff;
            r12 = t38;
            r1 = ((t39 & 0xc0000000) | r7) & 0x3fffffff;
            r0 = r4 + 0x20;
            r2 = fr + 0;
            if ((r4 + 0x20) != (fr + 0)) {
                t40 = *G<u32>(r0 + 4);
                t41 = *G<float>(fr + 4);
                t42 = *G<float>(fr + 8);
                t43 = *G<float>(fr + 0xc);
                *G<u32>(fr + 4) = t40;
                *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                t46 = *G<u32>(r0);
                *G<u32>(fr + 0) = t46;
                *G<float>(r0) = u2f(r12);
                *G<float>(r0 + 4) = t41;
                *G<float>(r0 + 8) = t42;
                *G<float>(r0 + 0xc) = t43;
                r2 = fr + 4;
                r1 = t46;
                f0 = u2f(r12);
                f1 = t41;
                f2 = t42;
                f3 = t43;
            }
            *G<u32>(fr + 8) = *G<u32>(fr + 4);
            t48 = *G<u32>(fr + 0);
            if (t48 != 0) { t49 = *G<u32>(fr + 4); }
            r0 = ((t48 != 0) ? t49 : t48);
            if (!((t48 == 0) || (((t48 != 0) ? t49 : t48) == 0))) {
                t50 = *G<u32>(fr + 0);
                t51 = *G<u32>(fr + 4);
                t54 = vcallx(t50, 3, t51, *G<u32>(*G<u32>(t50) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t54;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    r0 = r5 & 0x80000000;
    if (((s32)(r5 & 0x80000000) < 0)) goto L_131984;
    if (r9 == 0) goto L_131984;
    t55 = *G<u32>(r4 + 4);
    t58 = vcallx(t55, 2, r7 << 6, 4, *G<u32>(*G<u32>(t55) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t58;
    r1 = 0;
    r2 = t58;
    r3 = 0;
    r14 = 0;
    if (t58 == 0) goto L_1318e4;
L_1317b0:
    t59 = *G<u32>(r4 + 4);
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 8) = r2;
    t60 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = t59;
    *G<u32>(fr + 0xc) = ((t60 & 0xc0000000) | r7) & 0x3fffffff;
    r3 = t59;
    r2 = ((t60 & 0xc0000000) | r7) & 0x3fffffff;
    r0 = r4 + 0x60;
    r1 = fr + 0;
    if ((r4 + 0x60) != (fr + 0)) {
        t61 = *G<u32>(r0 + 4);
        t62 = *G<u32>(fr + 0);
        t63 = *G<u32>(fr + 4);
        t64 = *G<u32>(fr + 8);
        t65 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 4) = t61;
        *G<u32>(fr + 8) = *G<u32>(r0 + 8);
        *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
        t68 = *G<u32>(r0);
        *G<u32>(fr + 0) = t68;
        *G<u32>(r0) = t62;
        *G<u32>(r0 + 4) = t63;
        *G<u32>(r0 + 8) = t64;
        *G<u32>(r0 + 0xc) = t65;
        r5 = t68;
        r1 = t62;
        r2 = t63;
        r3 = t64;
        r12 = t65;
    }
    t69 = *G<u32>(fr + 8);
    t70 = *G<u32>(fr + 4);
    t71 = ((t69 > t70) ? (((t69 > t70) ? (t69 - t70) : r2) << 0x19) : ((t69 > t70) ? (t69 - t70) : r2));
    t72 = (s32)(r10 + (u32)((s32)(t69 - t70) >> 6)) <= (s32)(((t69 <= t70) ? 0 : ((t69 > t70) ? (t71 >> 0x1f) : t71)) + 1);
    r0 = ((t69 <= t70) ? 0 : ((t69 > t70) ? (t71 >> 0x1f) : t71)) + 1;
    r1 = t70;
    r2 = r10 + (u32)((s32)(t69 - t70) >> 6);
    r3 = t69 - t70;
    if (t72 == 0) {
    L_13183c:
        cnd_13183c = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_13183c) goto L_13183c;
    }
    t73 = *G<u32>(fr + 0);
    *G<u32>(fr + 8) = r1;
    if (t73 != 0) { t74 = *G<u32>(fr + 4); }
    cnd_131848 = (t73 == 0) || (((t73 != 0) ? t74 : r1) == 0);
    r0 = t73;
    r1 = ((t73 != 0) ? t74 : r1);
    if (!(cnd_131848)) {
        t77 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r2 = 0;
        r0 = t77;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t78 = *G<u32>(r6);
    t79 = *G<u32>(r4 + 0x68);
    t80 = *G<u32>(r4 + 0x64);
    t81 = *G<u32>(t78 + 0x18);
    r0 = t79 - t80;
    r1 = t79;
    r2 = t80;
    r8 = t81;
    if ((s32)t81 >= (s32)(u32)((s32)(t79 - t80) >> 6)) goto L_1318f4;
    t82 = (((s32)(((s32)r8 < (s32)0) ? 0 : r8) < (s32)(u32)((s32)r0 >> 6)) ? ((u32)((s32)r0 >> 6) - (((s32)r8 < (s32)0) ? 0 : r8)) : r1);
    t83 = (((s32)(((s32)r8 < (s32)0) ? 0 : r8) >= (s32)(u32)((s32)r0 >> 6)) ? 0 : (((s32)(((s32)r8 < (s32)0) ? 0 : r8) < (s32)(u32)((s32)r0 >> 6)) ? (t82 & 1) : t82));
    cnd_131888 = (s32)(t83 + (((s32)r8 < (s32)0) ? 0 : r8)) >= (s32)(u32)((s32)r0 >> 6);
    r1 = t83 + (((s32)r8 < (s32)0) ? 0 : r8);
    r3 = (((s32)r8 < (s32)0) ? 0 : r8);
    r8 = (((s32)r8 < (s32)0) ? 0 : r8);
    if (!(cnd_131888)) {
    L_1318b0:
        cnd_1318b0 = (s32)(r1 + 2) < (s32)(u32)((s32)r0 >> 6);
        r1 = r1 + 2;
        if (cnd_1318b0) goto L_1318b0;
    }
    r1 = r2 + (r3 << 6);
    goto L_131980;
L_1318e4:
    r0 = 0x80000000;
    if ((s32)0x80000000 >= (s32)0) goto L_1317b0;
    goto L_131984;
L_1318f4:
    t84 = *G<u32>(r4 + 0x6c);
    r0 = t84 & 0x3fffffff;
    if ((s32)(t84 & 0x3fffffff) < (s32)r8) {
        t85 = *G<u32>(r4 + 0x60);
        r0 = t85;
        if (t85 != 0) {
            t86 = *G<u32>(r4 + 0x6c);
            r0 = t86 & 0xc0000000;
            if ((t86 & 0xc0000000) == 0x40000000) goto L_131994;
        }
        t87 = *G<u32>(r4 + 0x6c);
        r0 = t87;
        r8 = t87 & 0x3fffffff;
    }
L_131928:
    t88 = *G<u32>(r4 + 0x64);
    t89 = *G<u32>(r4 + 0x68);
    r0 = t89 - t88;
    r1 = t89;
    r5 = (u32)((s32)(t89 - t88) >> 6);
    r7 = (((s32)(u32)((s32)(t89 - t88) >> 6) < (s32)r8) ? 0x801 : r7);
    if ((s32)(u32)((s32)(t89 - t88) >> 6) < (s32)r8) {
    L_131940:
        t90 = *G<u32>(r4 + 0x64);
        r0 = t90;
        r6 = t90 + (r5 << 6);
        if ((t90 + (r5 << 6)) != 0) {
            t91 = (u32)sub_313D0C(0, r1, r2, r3);
            t92 = (u32)sub_31C880(r6, t91);
            *G<float>(r6 + 0x30) = f16;
            *G<float>(r6 + 0x34) = f16;
            *G<float>(r6 + 0x38) = f16;
            *G<u32>(r6 + 0x3c) = r7;
            r0 = t92;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_13196c = (s32)(r5 + 1) < (s32)r8;
        fl_13196ca = r5 + 1;
        fl_13196cb = r8;
        r5 = r5 + 1;
        if (cnd_13196c) goto L_131940;
    }
    t93 = *G<u32>(r4 + 0x64);
    r0 = t93;
    r1 = t93 + (r8 << 6);
L_131980:
    *G<u32>(r4 + 0x68) = r1;
L_131984:
    r0 = r4;
L_131988:
    return r0;
L_131994:
    t94 = *G<u32>(r4 + 0x60);
    t97 = vcallx(t94, 2, r8 << 6, 0x20, *G<u32>(*G<u32>(t94) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t98 = *G<u32>(r4 + 0x64);
    t99 = *G<u32>(r4 + 0x68);
    r0 = t97;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t98;
    r10 = t97;
    r9 = t99;
    r6 = ((t98 != t99) ? t97 : 0);
    if (t98 != t99) {
    L_1319c8:
        r0 = r6;
        if (r6 != 0) {
            t100 = (u32)sub_31C880(r0, r5);
            t101 = *G<u32>(r5 + 0x30);
            t102 = *G<u32>(r5 + 0x34);
            t103 = *G<u32>(r5 + 0x38);
            *G<u32>(r6 + 0x30) = t101;
            *G<u32>(r6 + 0x34) = t102;
            *G<u32>(r6 + 0x38) = t103;
            t104 = *G<u32>(r5 + 0x3c);
            *G<u32>(r6 + 0x3c) = t104;
            r7 = r6;
            r1 = t104;
            r2 = t102;
            r14 = 0;
            r0 = r6 + 0x30;
            r3 = t103;
        }
        cnd_1319f8 = (r5 + 0x40) != r9;
        r5 = r5 + 0x40;
        r6 = r6 + 0x40;
        if (cnd_1319f8) goto L_1319c8;
        t105 = *G<u32>(r4 + 0x64);
        t106 = *G<u32>(r4 + 0x68);
        r0 = t106 - t105;
        r1 = t106;
        r6 = (u32)((s32)(t106 - t105) >> 6);
    }
    t107 = *G<u32>(r4 + 0x64);
    r1 = t107;
    if (t107 != 0) {
        t108 = *G<u32>(r4 + 0x60);
        t111 = vcallx(t108, 3, r1, *G<u32>(*G<u32>(t108) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t111;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x68) = r10 + (r6 << 6);
    *G<u32>(r4 + 0x64) = r10;
    t112 = *G<u32>(r4 + 0x6c);
    *G<u32>(r4 + 0x6c) = (t112 & 0xc0000000) | r8;
    r1 = (t112 & 0xc0000000) | r8;
    r0 = t112;
    goto L_131928;
}

// 0x131a54: machine-generated draft
// not decompiled yet: sub_1359C0, sub_135B14, sub_135ED4, sub_136180
EXTRA_RESULTS(0x131a54, 2)
GFUNC(0x131a54, u32, sub_131A54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_131b8c{};
    u32 fl_131b48a{}, fl_131b48b{}, fl_131b6ca{}, fl_131b6cb{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x18);
    r4 = r0;
    r6 = r2;
    r7 = r1;
    r5 = 0;
    r2 = t1;
    r0 = 0x100 & ~t2;
    r1 = t2;
    if ((0x100 & ~t2) != 0) {
        t3 = (u32)sub_135B14(r4, r7, r2, r6, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
        r5 = r5 | t3;
    }
    t5 = *G<u32>(*G<u32>(r4) + 0x18);
    r0 = 0x80 & ~t5;
    r1 = 0x80;
    r8 = 0;
    if ((0x80 & ~t5) != 0) {
        t6 = *G<u32>(r4);
        t7 = *G<u32>(t6 + 0x284);
        t8 = (u32)sub_1359C0(r4, r7, ((t7 == 0) ? r8 : ((t7 != 0) ? (t7 + (t6 + 0x284)) : r2)), r6, f0, f1, 0, 0, f2, f3);
        r0 = t8;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r5 = r5 | t8;
    }
    t10 = *G<u32>(*G<u32>(r4) + 0x18);
    r0 = 0x200 & ~t10;
    r1 = 0x200;
    if ((0x200 & ~t10) != 0) {
        t11 = *G<u32>(r4);
        t12 = *G<u32>(t11 + 0x288);
        *G<u32>(fr + 0) = ((t12 != 0) ? (t12 + (t11 + 0x288)) : r8);
        t14 = (u32)sub_136180(fr + 0, 0, r6, *G<u32>(r4), f0, f1, 0, 0, f2, f3);
        r0 = t14 & 0x80000000;
        r2 = 0;
        r1 = 0;
        r8 = ((t12 != 0) ? (t12 + (t11 + 0x288)) : r8);
        r3 = 0;
        r14 = 0;
        r5 = r5 | t14;
        if (!((s32)(t14 & 0x80000000) < 0)) {
            t15 = *G<u32>(r4);
            *G<u32>(t15 + 0x18) = *G<u32>(t15 + 0x18) | 0x200;
            t17 = (u32)sub_135ED4(r4);
            r0 = t17;
            r1 = 0;
            r14 = 0;
        }
    }
    t18 = *G<u32>(r4);
    t19 = *G<u32>(t18 + 0x12c);
    r0 = t18 + 0x12c;
    r1 = t19;
    r2 = t19 & 0xff;
    if ((t19 & 0xff) == 3) goto L_131ba0;
    t20 = *G<u32>(r0 + 0x1c);
    fl_131b48a = (t20 << 0xc) >> 0x1c;
    fl_131b48b = 8;
    r2 = t20;
    r3 = (t20 << 0xc) >> 0x1c;
    if (((t20 << 0xc) >> 0x1c) == 8) goto L_131bdc;
    if ((s32)fl_131b48a > (s32)fl_131b48b) goto L_131bc0;
    if ((r3 == 4) || (r3 == 5)) goto L_131bdc;
L_131b6c:
    fl_131b6ca = (r2 << 4) >> 0x1c;
    fl_131b6cb = 8;
    r3 = (r2 << 4) >> 0x1c;
    if (((r2 << 4) >> 0x1c) == 8) goto L_131bdc;
    if ((s32)fl_131b6ca > (s32)fl_131b6cb) goto L_131bd0;
    if ((r3 == 4) || (r3 == 5)) goto L_131bdc;
L_131b8c:
    cnd_131b8c = (((r2 << 8) >> 0x1c) != 0) || ((r2 >> 0x1c) != 0);
    r3 = (r2 << 8) >> 0x1c;
    r2 = ((((r2 << 8) >> 0x1c) == 0) ? (r2 >> 0x1c) : r2);
    if (cnd_131b8c) goto L_131bdc;
    goto L_131c08;
L_131ba0:
    t21 = *G<u32>(r0 + 0x20);
    r2 = t21 & 0xf;
    if (((t21 & 0xf) == 0) || ((t21 & 0xf) == 3)) goto L_131c08;
    if ((r2 == 4) || (r2 == 5)) goto L_131c08;
    goto L_131bdc;
L_131bc0:
    if ((r3 == 9) || (r3 == 0xe)) goto L_131bdc;
    goto L_131b6c;
L_131bd0:
    if ((r3 != 9) && (r3 != 0xe)) goto L_131b8c;
L_131bdc:
    r1 = r1 & 0x7fffffff;
L_131be0:
    *G<u32>(r0) = r1;
    r1 = r5 & 0x80000000;
    r0 = r5;
    if (!((s32)(r5 & 0x80000000) < 0)) {
        t22 = *G<u32>(r4);
        t23 = *G<u32>(t22 + 0x18);
        *G<u32>(t22 + 0x18) = t23 | 0x40;
        r1 = t23 | 0x40;
        r2 = t22;
    }
    return (xr.r1 = r1, r0);
L_131c08:
    r1 = r1 | 0x80000000;
    goto L_131be0;
}

// 0x131c10: machine-generated draft
GFUNC(0x131c10, u32, sub_131C10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = 0x54d920;
    r2 = t2;
    if (t2 != 0x80000000) {
        if (r2 != 0x40000000) goto L_131c3c;
        return fcallx(*G<u32>(r1 + 4), r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return fcallx(*G<u32>(r1), r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
L_131c3c:
    return r0;
}

// 0x131c44: machine-generated draft
// not decompiled yet: sub_13632C
GFUNC(0x131c44, u32, sub_131C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x28);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x28) + t2) : (t1 + 0x28)));
    *G<u32>(fr + 0) = t3;
    if (t3 != 0) { t4 = (u32)sub_13632C(((t3 != 0) ? (fr + 0) : t3), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return ((t3 != 0) ? t4 : ((t3 != 0) ? (fr + 0) : t3));
}

// 0x131c70: machine-generated draft
// not decompiled yet: sub_1364F8, sub_136704, sub_136778, sub_140844, sub_30F518
EXTRA_RESULTS(0x131c70, 2)
GFUNC(0x131c70, u32, sub_131C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t32{}, t33{}, t34{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t8{}, t9{};
    bool cnd_132078{}, cnd_132090{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 4) = 0;
    t1 = *G<u32>(r1 + 0xc8);
    if (r2 == 0) { t2 = *G<u32>(((r2 == 0) ? 0x54d30c : 0)); }
    t4 = *G<u32>(*G<u32>(r0) + 0x18);
    t5 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r1 + 0xc8) + t1) : (r1 + 0xc8)));
    t6 = *G<u32>(t5 + (t4 << 2));
    t7 = *G<u32>(r0);
    t8 = ((t6 == 0) ? 0 : ((t6 != 0) ? (t6 + (t5 + (t4 << 2))) : r6));
    t9 = *G<u32>(t7 + 0x1c);
    t10 = *G<u32>(r1 + 0xc0);
    t11 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r1 + 0xc0)) : t10)) == 0;
    r4 = r0;
    r5 = ((r2 == 0) ? t2 : r2);
    r3 = t1;
    r8 = 0;
    r6 = t8;
    r7 = ((t11 != 0) ? 0 : r7);
    r0 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r1 + 0xc0)) : t10));
    r2 = t9;
    r1 = r1 + 0xc0;
    if (t11 == 0) {
        t12 = *G<u32>((r0 + (r2 << 4)) + 0x28);
        t13 = ((t12 == 0) ? r8 : ((t12 != 0) ? (t12 + ((r0 + (r2 << 4)) + 0x28)) : r7));
        r0 = (r0 + (r2 << 4)) + 0x28;
        r1 = t12;
        r7 = t13;
    }
    t14 = *G<u32>(r7 + 0x284);
    t15 = ((t14 == 0) ? r8 : ((t14 != 0) ? ((r7 + 0x284) + t14) : (r7 + 0x284)));
    *G<u32>(fr + 0x18) = t15;
    t16 = (u32)sub_30F518(fr + 0x18);
    t17 = *G<u32>(t16 + 0x2c);
    t18 = *G<u32>(r7 + 0x28c);
    t19 = ((t17 == 0) ? r8 : ((t17 != 0) ? ((t16 + 0x2c) + t17) : (t16 + 0x2c)));
    t20 = *G<u32>(t19 + (t18 << 2));
    t21 = *G<u32>(r6);
    t22 = ((t20 == 0) ? r8 : ((t20 != 0) ? (t20 + (t19 + (t18 << 2))) : r7));
    r0 = t21;
    r1 = t20;
    r14 = 0;
    r2 = t17;
    r7 = t22;
    if (t21 == 0x10000001) {
        t23 = (u32)sub_136704(r6, r7);
        t24 = (u32)sub_136778(r6);
        *G<u32>(fr + 0) = t24;
        t27 = vcallx(r5, 2, t23 + t24, 4, *G<u32>(*G<u32>(r5) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(fr + 8) = t27;
        *G<u32>(fr + 0x10) = t27;
        *G<u32>(fr + 0x14) = t23 + t24;
        *G<u32>(fr + 0xc) = t27 + (t23 + t24);
        t28 = (u32)sub_140844(fr + 8, r6, r7);
        t29 = (u32)sub_1364F8(fr + 8, r6);
        *G<u32>(*G<u32>(r4) + 0x60) = t27;
        *G<u32>(*G<u32>(r4) + 0x64) = t23;
        t32 = *G<u32>(r4);
        t33 = *G<u32>(t32 + 0x60);
        t34 = *G<u32>(fr + 0);
        *G<u32>(t32 + 0x68) = t33 + t23;
        *G<u32>(*G<u32>(r4) + 0x6c) = t34;
        *G<u32>(*G<u32>(r4) + 0x80) = r5;
        t37 = *G<u32>(r4);
        *G<u32>(fr + 0) = t37 + 0x2c;
        *G<u32>(t37 + 0x2c) = *G<u32>(t37 + 0x2c) & 0xfffffffc;
        *G<u32>(t37 + 0x38) = r8;
        *G<u32>(t37 + 0x40) = r8;
        *G<u32>(t37 + 0x44) = r8;
        *G<u32>(t37 + 0x48) = r8;
        *G<u32>(t37 + 0x4c) = r8;
        *G<u32>(t37 + 0x50) = r8;
        *G<u32>(t37 + 0x54) = r8;
        *G<u32>(t37 + 0x58) = r8;
        *G<u32>(t37 + 0x30) = 0x80000007;
        *G<u32>(t37 + 0x5c) = r8;
        *G<u32>(t37 + 0x34) = 0xf02c0;
        *G<u32>(t37 + 0x3c) = 0x7f02c1;
        t39 = *G<u32>(r6 + 0x3c);
        t40 = ((t39 == 0) ? r8 : ((t39 != 0) ? ((r6 + 0x3c) + t39) : (r6 + 0x3c)));
        t41 = *G<u32>(t40);
        t42 = *G<u32>(((t41 == 0) ? r8 : ((t41 != 0) ? (t40 + t41) : t40)) + 8);
        t43 = (((t42 & 2) != 0) ? ((t41 == 0) ? r8 : ((t41 != 0) ? (t40 + t41) : t40)) : 0);
        r9 = r6;
        r1 = (((t42 & 2) != 0) ? r8 : 0xffffffff);
        r0 = t43;
        r2 = r8;
        r3 = ((t41 == 0) ? r8 : ((t41 != 0) ? (t40 + t41) : t40));
        r12 = t37;
        r14 = t37 + 0x30;
        r10 = 0x3f800000;
        r11 = t27;
        r5 = t42;
    L_131e9c:
        if (r0 != 0) {
            t44 = *G<u32>(r0 + 0x2c);
            t45 = ((t44 == 0) ? r2 : ((t44 != 0) ? ((r0 + 0x2c) + t44) : (r0 + 0x2c)));
            t46 = *G<u32>(t45 + (r1 << 2));
            r5 = t46;
            r3 = t45 + (r1 << 2);
            if (t46 != 0) goto L_131ee8;
            goto L_131ef0;
        }
        t47 = *G<u32>(r6 + 0x3c);
        t48 = ((t47 == 0) ? r2 : ((t47 != 0) ? ((r6 + 0x3c) + t47) : (r6 + 0x3c)));
        t49 = *G<u32>(t48 + (r8 << 2));
        r5 = t49;
        r3 = t48 + (r8 << 2);
        if (t49 == 0) goto L_131ef0;
    L_131ee8:
        r5 = r5 + r3;
        goto L_131ef4;
    L_131ef0:
        r5 = r2;
    L_131ef4:
        t50 = *G<u32>(r5 + 4);
        t51 = (u32)(s32)*G<s8>((r7 + t50) + 0x4c);
        r3 = t50;
        r9 = t51;
        if ((s32)t51 >= (s32)0) {
            t52 = *G<u32>(r5 + 8);
            if ((t52 & 1) != 0) { t53 = *G<u8>(r5 + 0x10); }
            if ((t52 & 1) == 0) { t54 = *G<u8>(r5 + 0x28); }
            if ((t52 & 1) == 0) { t55 = *G<u32>(r5 + 0x2c); }
            r9 = (((t52 & 1) == 0) ? t54 : (((t52 & 1) != 0) ? t53 : t52));
            r3 = r3 & 0xff;
            r5 = (((t52 & 1) == 0) ? t55 : r5);
            if ((t52 & 1) != 0) {
                switch (r3) {
                    case 0: goto L_131f54;
                    case 1: goto L_131f5c;
                    case 2: goto L_131f64;
                    case 3: goto L_131f6c;
                    case 4: goto L_131f74;
                    case 5: goto L_131f7c;
                    case 6: goto L_131f84;
                    case 7: goto L_131f94;
                    case 8: goto L_131f8c;
                }
                goto L_131f9c;
            L_131f54:
                r5 = 6;
                goto L_131fa0;
            L_131f5c:
                r5 = 5;
                goto L_131fa0;
            L_131f64:
                r5 = 4;
                goto L_131fa0;
            L_131f6c:
                r5 = 2;
                goto L_131fa0;
            L_131f74:
                r5 = 0xa;
                goto L_131fa0;
            L_131f7c:
                r5 = 9;
                goto L_131fa0;
            L_131f84:
                r5 = 8;
                goto L_131fa0;
            L_131f8c:
                r5 = 7;
                goto L_131fa0;
            L_131f94:
                r5 = 0xfffffffe;
                goto L_131fa0;
            L_131f9c:
                r5 = 0xffffffff;
            L_131fa0:
                if ((s32)r5 >= (s32)0) { *G<u32>(r14 + (r5 << 2)) = r10; }
            } else {
                switch (r3) {
                    case 0: goto L_131fdc;
                    case 1: goto L_131fe4;
                    case 2: goto L_131fec;
                    case 3: goto L_131ff4;
                    case 4: goto L_131ffc;
                    case 5: goto L_132004;
                    case 6: goto L_13200c;
                    case 7: goto L_13201c;
                    case 8: goto L_132014;
                }
                goto L_132024;
            L_131fdc:
                r11 = 6;
                goto L_132028;
            L_131fe4:
                r11 = 5;
                goto L_132028;
            L_131fec:
                r11 = 4;
                goto L_132028;
            L_131ff4:
                r11 = 2;
                goto L_132028;
            L_131ffc:
                r11 = 0xa;
                goto L_132028;
            L_132004:
                r11 = 9;
                goto L_132028;
            L_13200c:
                r11 = 8;
                goto L_132028;
            L_132014:
                r11 = 7;
                goto L_132028;
            L_13201c:
                r11 = 0xfffffffe;
                goto L_132028;
            L_132024:
                r11 = 0xffffffff;
            L_132028:
                if ((s32)r11 >= (s32)0) { *G<u32>(r14 + (r11 << 2)) = r5; }
            }
            if (r9 == 4) {
                if (r3 != 3) {
                    if (r3 == 8) goto L_132060;
                    goto L_132070;
                }
                t56 = *G<u32>(r12 + 0x2c);
                t57 = *G<u32>(fr + 0);
                *G<u32>(t57) = t56 | 1;
                r3 = t57;
                r5 = t56 | 1;
                goto L_132070;
            L_132060:
                t58 = *G<u32>(r12 + 0x2c);
                t59 = *G<u32>(fr + 0);
                *G<u32>(t59) = t58 | 2;
                r3 = t59;
                r5 = t58 | 2;
            }
        }
    L_132070:
        if (r0 != 0) {
            t60 = *G<u32>(r0 + 0x28);
            cnd_132078 = (s32)t60 > (s32)(r1 + 1);
            r3 = t60;
            r0 = (((s32)t60 <= (s32)(r1 + 1)) ? 0 : r0);
            r1 = (((s32)t60 <= (s32)(r1 + 1)) ? 0xffffffff : (r1 + 1));
            if (cnd_132078) goto L_1320d4;
        }
        t61 = *G<u32>(r6 + 0x38);
        cnd_132090 = (s32)t61 <= (s32)(r8 + 1);
        r3 = t61;
        r8 = r8 + 1;
        if (cnd_132090) goto L_1320dc;
        t62 = *G<u32>(r6 + 0x3c);
        t63 = ((t62 == 0) ? r2 : ((t62 != 0) ? ((r6 + 0x3c) + t62) : (r6 + 0x3c)));
        t64 = *G<u32>(t63 + (r8 << 2));
        t65 = ((t64 == 0) ? r2 : ((t64 != 0) ? ((t63 + (r8 << 2)) + t64) : (t63 + (r8 << 2))));
        t66 = *G<u32>(t65 + 8);
        r5 = t66;
        r3 = t65;
        r0 = (((t66 & 2) != 0) ? t65 : r0);
        r1 = (((t66 & 2) != 0) ? r2 : r1);
    L_1320d4:
        if ((s32)r8 >= (s32)0) goto L_131e9c;
    }
L_1320dc:
    t67 = *G<u32>(fr + 4);
    r0 = t67;
    r1 = t67 & 0x80000000;
    if (!((s32)(t67 & 0x80000000) < 0)) {
        t68 = *G<u32>(r4);
        t69 = *G<u32>(t68 + 0x2c);
        *G<u32>(t68 + 0x2c) = t69 | 8;
        r1 = t69 | 8;
        r2 = t68;
    }
    return (xr.r1 = r1, r0);
}

// 0x132110: machine-generated draft
GFUNC(0x132110, u32, sub_132110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r4 = r0;
    r3 = r1;
    r5 = 0;
    r2 = t2;
    r1 = t1;
    r0 = 0x54d8f8;
    if (t2 != 0x10000001) {
        if (r2 != 0x10000002) goto L_132184;
    } else {
        t3 = *G<u32>(r0);
        t4 = fcallx(t3, r3, r1, t3, r3, f0, f1, 0, 0, f2, f3);
        t5 = *G<u32>(r4);
        t6 = *G<u32>(r4);
        t7 = *G<u32>(t5 + 0x18);
        *G<u32>(t6 + 0x18) = t7 | 1;
        r2 = 0;
        r0 = t7 | 1;
        r1 = t6;
        r3 = 0;
        r14 = 0;
        goto L_132184;
    }
    t8 = *G<u32>(r0 + 4);
    t9 = fcallx(t8, r3, r1, t8, r3, f0, f1, 0, 0, f2, f3);
    t10 = *G<u32>(r4);
    t11 = *G<u32>(r4);
    t12 = *G<u32>(t10 + 0x18);
    *G<u32>(t11 + 0x18) = t12 | 1;
    r2 = 0;
    r0 = t12 | 1;
    r1 = t11;
    r3 = 0;
    r14 = 0;
L_132184:
    return r5;
}

// 0x132190: machine-generated draft
// not decompiled yet: sub_1357B4, sub_1358C4, sub_13E11C, sub_313D0C
GFUNC(0x132190, u32, sub_132190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t3{}, t30{}, t33{}, t34{}, t37{}, t38{}, t4{}, t41{}, t42{}, t45{}, t46{}, t47{}, t5{}, t50{}, t51{}, t52{}, t6{}, t61{}, t62{}, t63{}, t64{}, t68{}, t7{}, t73{}, t74{}, t75{}, t76{}, t79{}, t8{}, t80{}, t83{}, t84{}, t85{}, t86{}, t89{}, t90{}, t93{}, t96{};
    float t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t97{};
    bool cnd_1322e4{}, cnd_1324f8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r5 = r0;
    r8 = 1;
    r9 = r1;
    r6 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_1357B4(r1, 0, 0, 0, f0);
        *G<u32>(fr + 0) = t2;
        *G<u8>(fr + 4) = r8;
        r4 = r5 + 0x10;
        r0 = t2;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r5 + 0x10) != (fr + 0)) {
            t3 = *G<u32>(r4);
            t4 = *G<u32>(fr + 4);
            *G<u32>(fr + 0) = t3;
            t5 = *G<u8>(r4 + 4);
            *G<u8>(fr + 4) = t5;
            *G<u8>(r4 + 4) = t4;
            *G<u32>(r4) = r0;
            r2 = t5;
            r1 = r0;
            r0 = t4;
        }
        t6 = *G<u32>(fr + 0);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u8>(fr + 4);
            t8 = *G<u32>(fr + 0);
            r0 = t7;
            r4 = t8;
            if (t7 != 0) {
                t11 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t12 = *G<u32>(r4 + 4);
                t15 = vcallx(t12, 3, r4, *G<u32>(*G<u32>(t12) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                t97 = xr.s0;
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t97;
            }
        }
    }
    t16 = *G<u32>(r5 + 0x18);
    r0 = t16;
    if (t16 == 0) {
        t17 = (u32)sub_1358C4(r9, 0, 0, 0, f0);
        *G<u32>(fr + 0) = t17;
        *G<u8>(fr + 4) = r8;
        r4 = r5 + 0x18;
        r0 = t17;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r5 + 0x18) != (fr + 0)) {
            t18 = *G<u32>(r4);
            t19 = *G<u32>(fr + 4);
            *G<u32>(fr + 0) = t18;
            t20 = *G<u8>(r4 + 4);
            *G<u8>(fr + 4) = t20;
            *G<u8>(r4 + 4) = t19;
            *G<u32>(r4) = r0;
            r2 = t20;
            r1 = r0;
            r0 = t19;
        }
        t21 = *G<u32>(fr + 0);
        r0 = t21;
        if (t21 != 0) {
            t22 = *G<u8>(fr + 4);
            t23 = *G<u32>(fr + 0);
            r0 = t22;
            r4 = t23;
            if (t22 != 0) {
                t26 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t27 = *G<u32>(r4 + 4);
                t30 = vcallx(t27, 3, r4, *G<u32>(*G<u32>(t27) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t30;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t33 = vcallx(r9, 2, 0xc8, 4, *G<u32>(*G<u32>(r9) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r7 = 0xc8;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t33;
L_1322e4:
    *G<u8>(r0) = r6;
    cnd_1322e4 = r7 != 1;
    r7 = r7 - 1;
    r0 = r0 + 1;
    if (cnd_1322e4) goto L_1322e4;
    t34 = *G<u32>(r5 + 0x10);
    t37 = vcallx(t34, 4, *G<u32>(*G<u32>(t34) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    if (t37 == 0) { *G<u32>(r4 + 0xbc) = r6; }
    if (t37 != 0) { *G<u32>(r4 + 0xbc) = ((t37 != 0) ? (t37 - (r4 + 0xbc)) : t37); }
    t38 = *G<u32>(r5 + 0x18);
    t41 = vcallx(t38, 4, *G<u32>(*G<u32>(t38) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    if (t41 == 0) { *G<u32>(r4 + 0xc0) = r6; }
    if (t41 != 0) { *G<u32>(r4 + 0xc0) = ((t41 != 0) ? (t41 - (r4 + 0xc0)) : t41); }
    t42 = *G<u32>(r5 + 0x10);
    t45 = vcallx(t42, 4, *G<u32>(*G<u32>(t42) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t46 = *G<u32>(t45);
    if (t46 == 0x80000000) { *G<u32>(r4 + 0xb4) = r6; }
    r0 = t46;
    r7 = 2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t46 != 0x80000000) {
        if (r0 == 0x20000000) { *G<u32>(r4 + 0xb4) = r7; }
        if (r0 != 0x20000000) {
            if (r0 == 0x40000000) { *G<u32>(r4 + 0xb4) = r8; }
        }
    }
    t47 = *G<u32>(r5 + 0x18);
    t50 = vcallx(t47, 4, *G<u32>(*G<u32>(t47) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t51 = *G<u32>(t50);
    if (t51 == 0x80000000) { *G<u32>(r4 + 0xb8) = r8; }
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 != 0x80000000) {
        if (r0 == 0x20000000) { *G<u32>(r4 + 0xb8) = r6; }
        if (r0 != 0x20000000) {
            if (r0 == 0x40000000) { *G<u32>(r4 + 0xb8) = r7; }
        }
    }
    *G<u32>(r4 + 8) = 0x7010000;
    *G<u32>(r4 + 4) = 0x4e465443;
    *G<u32>(r4) = 0x4000000a;
    *G<u32>(r4 + 0x10) = r6;
    *G<u32>(r4 + 0x14) = r6;
    *G<u32>(r4 + 0xc) = r6;
    *G<u32>(r4 + 0x20) = r6;
    *G<u32>(r4 + 0x24) = r6;
    *G<u32>(r4 + 0x28) = r6;
    *G<u32>(r4 + 0x2c) = r6;
    *G<float>(r4 + 0x30) = 1.0f;
    *G<float>(r4 + 0x34) = 1.0f;
    *G<float>(r4 + 0x38) = 1.0f;
    *G<float>(r4 + 0x3c) = 0.0f;
    *G<float>(r4 + 0x40) = 0.0f;
    *G<float>(r4 + 0x44) = 0.0f;
    *G<float>(r4 + 0x48) = 0.0f;
    *G<float>(r4 + 0x4c) = 0.0f;
    *G<float>(r4 + 0x50) = 0.0f;
    t52 = (u32)sub_313D0C(0, 0x4e465443, 0x4000000a, r3);
    t53 = *G<float>(t52);
    t54 = *G<float>(t52 + 4);
    t55 = *G<float>(t52 + 8);
    t56 = *G<float>(t52 + 0xc);
    t57 = *G<float>(t52 + 0x10);
    t58 = *G<float>(t52 + 0x14);
    t59 = *G<float>(t52 + 0x18);
    t60 = *G<float>(t52 + 0x1c);
    *G<float>(r4 + 0x84) = t53;
    *G<float>(r4 + 0x88) = t54;
    *G<float>(r4 + 0x8c) = t55;
    *G<float>(r4 + 0x90) = t56;
    *G<float>(r4 + 0x94) = t57;
    *G<float>(r4 + 0x98) = t58;
    *G<float>(r4 + 0x9c) = t59;
    *G<float>(r4 + 0xa0) = t60;
    t61 = *G<u32>(t52 + 0x2c);
    t62 = *G<u32>(t52 + 0x20);
    t63 = *G<u32>(t52 + 0x24);
    t64 = *G<u32>(t52 + 0x28);
    *G<u32>(r4 + 0xb0) = t61;
    *G<u32>(r4 + 0xa4) = t62;
    *G<u32>(r4 + 0xa8) = t63;
    *G<u32>(r4 + 0xac) = t64;
    *G<u32>(r4 + 0x18) = *G<u32>(r4 + 0x18) | 1;
    t68 = vcallx(r9, 2, 0x29c, 4, *G<u32>(*G<u32>(r9) + 8), t53, t54, *G<u32>(fr + 0), 0, t55, t56, 0, 0, t57, t58, 0, 0, t59, t60);
    r0 = t68;
    r1 = 0;
    r2 = 0;
    f16 = 0.0f;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r4 = ((t68 == 0) ? t68 : r4);
    if (t68 != 0) {
        *G<u32>(fr + 0x10) = *G<u32>(r5 + 0x18);
        *G<u8>(fr + 0x14) = *G<u8>(r5 + 0x1c);
        *G<u32>(r5 + 0x18) = r6;
        *G<u32>(fr + 0x18) = *G<u32>(r5 + 0x10);
        *G<u8>(fr + 0x1c) = *G<u8>(r5 + 0x14);
        *G<u32>(r5 + 0x10) = r6;
        *G<u32>(fr + 0) = fr + 0x18;
        *G<u32>(fr + 4) = fr + 0x10;
        *G<u32>(fr + 8) = r8;
        t73 = (u32)sub_13E11C(r0, r9, r4, r5, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t74 = *G<u32>(fr + 0x18);
        r1 = 0;
        r3 = 0;
        r7 = 1;
        r2 = 0;
        r0 = t74;
        r14 = 0;
        r4 = t73;
        if (t74 != 0) {
            t75 = *G<u8>(fr + 0x1c);
            t76 = *G<u32>(fr + 0x18);
            r0 = t75;
            r5 = t76;
            if (t75 != 0) {
                t79 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t80 = *G<u32>(r5 + 4);
                t83 = vcallx(t80, 3, r5, *G<u32>(*G<u32>(t80) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t83;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    if (r7 != 0) { t84 = *G<u32>(fr + 0x10); }
    cnd_1324f8 = (r7 == 0) || (((r7 != 0) ? t84 : r0) == 0);
    r0 = ((r7 != 0) ? t84 : r0);
    if (!(cnd_1324f8)) {
        t85 = *G<u8>(fr + 0x14);
        t86 = *G<u32>(fr + 0x10);
        r0 = t85;
        r5 = t86;
        if (t85 != 0) {
            t89 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t90 = *G<u32>(r5 + 4);
            t93 = vcallx(t90, 3, r5, *G<u32>(*G<u32>(t90) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t93;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t96 = vcallx(r4, 9, r9, *G<u32>(*G<u32>(r4) + 0x24), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return r4;
}

// 0x132570: machine-generated draft
// not decompiled yet: sub_30F4DC, sub_3120A8, sub_31994C
GFUNC(0x132570, u32, sub_132570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{};
    bool cnd_1325b0{};
    u32 fl_1325d8a{}, fl_1325d8b{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r7 = ((t1 != 0) ? 0 : r7);
    r0 = t1;
    if (t1 != 0) {
    L_132588:
        t2 = *G<u32>(r4 + 4);
        t3 = (u32)sub_3120A8(r4, t2);
        r5 = t2;
        r0 = t3;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t4 = *G<u8>(r5 + 0x8c);
            r0 = t4;
            if (t4 != 0) {
                t5 = *G<u32>(r5 + 0x88);
                if (t5 != 0) { t6 = *G<u32>(t5 + 0xc); }
                cnd_1325b0 = (t5 == 0) || (((t5 != 0) ? t6 : r6) == 0);
                r0 = t5;
                r6 = ((t5 != 0) ? t6 : r6);
                if (!(cnd_1325b0)) {
                    t7 = (u32)sub_30F4DC(r0, 0, r2, r3, f0);
                    t8 = (u32)sub_31994C(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    r1 = 0;
                    r0 = t8;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t9 = *G<u32>(r5 + 0x88);
                fl_1325d8a = t9;
                fl_1325d8b = 0;
                r6 = t9;
                if (t9 != 0) {
                    t12 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                    t16 = xr.s3;
                    t15 = xr.s2;
                    t14 = xr.s1;
                    t13 = xr.s0;
                    t17 = (u32)sub_31994C(r6, 0, 0, 0, t13, t14, 0, 0, t15, t16);
                    r0 = t17;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r5 + 0x88) = r7;
            }
            t18 = (u32)sub_31994C(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t19 = *G<u32>(r4);
        r0 = t19;
        if (t19 != 0) goto L_132588;
    }
    return r0;
}

// 0x132618: machine-generated draft
// not decompiled yet: sub_3197A0, sub_31994C
GFUNC(0x132618, u32, sub_132618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    bool cnd_132618{}, cnd_13264c{};
    t1 = *G<u32>(r0 + 4);
    cnd_132618 = t1 == (r0 + 4);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 4;
    if (!(cnd_132618)) {
    L_13262c:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_3197A0(r5, r4);
        t4 = *G<u8>(r4 + 0x25);
        r6 = r4;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
        if (t4 == 0) {
            cnd_13264c = r6 == 4;
            r6 = r6 - 4;
            if (!(cnd_13264c)) {
                t7 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                t11 = xr.s3;
                t10 = xr.s2;
                t9 = xr.s1;
                t8 = xr.s0;
                t12 = (u32)sub_31994C(r6, 0, 0, 0, t8, t9, 0, 0, t10, t11);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = r5 + 4;
        if (r4 != (r5 + 4)) goto L_13262c;
    }
    return r5;
}

// 0x132680: machine-generated draft
// not decompiled yet: sub_3120A8, sub_31745C, sub_31994C
GFUNC(0x132680, u32, sub_132680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
    L_132694:
        t2 = *G<u32>(r4 + 4);
        t3 = (u32)sub_3120A8(r4, t2);
        r5 = t2;
        r0 = t3;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_31745C(r5 + 0x88, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t5 = (u32)sub_31994C(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r4);
        r0 = t6;
        if (t6 != 0) goto L_132694;
    }
    return r0;
}

// 0x1326d4: machine-generated draft
GFUNC(0x1326d4, u32, sub_1326D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u16>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0xffffffff;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0xb8) = 0;
    *G<u16>(r0 + 0xbc) = 0;
    *G<u32>(r0 + 0xc0) = 0;
    *G<u16>(r0 + 0xc4) = 0;
    *G<u32>(r0 + 0xc8) = 0;
    *G<u32>(r0 + 0xcc) = 0;
    *G<u32>(r0 + 0xd0) = 0xffffffff;
    *G<u32>(r0 + 0xe0) = 0;
    *G<u32>(r0 + 0xe4) = 0;
    *G<u8>(r0 + 0x18d) = 0;
    return r0;
}

// 0x13272c: machine-generated draft
GFUNC(0x13272c, u32, sub_13272C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_13272c{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 4);
    cnd_13272c = (r0 + 8) == t1;
    r3 = r0;
    r12 = r0 + 8;
    r11 = t1;
    r10 = t2;
    r9 = 0;
    r0 = 1;
    if (!(cnd_13272c)) {
    L_132764:
        t3 = *G<u32>(r12 + 4);
        r8 = t3;
        r10 = r10 - 1;
        r12 = t3;
        r14 = t3 + 8;
        if (r9 == 0) {
            t4 = *G<u32>(r14);
            r3 = t4;
            if (t4 != 0) {
                t5 = *G<u32>(r14 + 8);
                t6 = *G<u32>(t5 + 0x10);
                t7 = *G<u32>(t5 + 8);
                t8 = *G<u32>(t5 + 0xc);
                r2 = *G<u32>(t5 + 0x14);
                r3 = t7;
                r6 = t6;
                r4 = t8;
                r9 = t7 + t8;
            }
        }
        t10 = *G<u32>(r14 + 4);
        r3 = t10;
        r4 = r14 + 4;
        if (t10 != (r14 + 4)) {
        L_1327b0:
            t11 = *G<u32>(r3);
            t12 = *G<u32>(r3 + 0x10);
            t13 = *G<u32>(r3 + 0x14);
            r4 = t13;
            r3 = t11;
            r7 = t12;
            if (!((r6 == t12) && (r2 == t13))) {
                r0 = 0;
            } else {
                r4 = r14 + 4;
                if (r3 != (r14 + 4)) goto L_1327b0;
            }
        }
        if (r10 == r1) {
            *G<u32>(fr + 0) = r12;
        } else {
            if (r12 != r11) goto L_132764;
        }
        if (!((r9 == 0) || (r0 == 0))) {
            if (r6 != 0) {
                t14 = *G<u32>(fr + 0);
                t15 = fcallx(r6, t14, r9 - t14, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 4) = 1;
            r0 = 1;
        }
    }
    return *G<u32>(fr + 4);
}

// 0x13282c: machine-generated draft
// not decompiled yet: sub_30F35C
GFUNC(0x13282c, u32, sub_13282C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1328d0{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(r0) + 0x10);
    r5 = r0;
    r6 = 0;
    r7 = r2;
    r4 = 0;
    r8 = (((s32)t2 > (s32)0) ? 0 : r8);
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_132858:
        t3 = *G<u32>(r5);
        t4 = *G<u32>(t3 + 0x14);
        t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((t3 + 0x14) + t4) : (t3 + 0x14)));
        t6 = *G<u32>(t5 + (r4 << 2));
        t7 = ((t6 == 0) ? r8 : ((t6 != 0) ? ((t5 + (r4 << 2)) + t6) : (t5 + (r4 << 2))));
        t8 = *G<u32>(t7 + 0x1c);
        t9 = ((t8 == 0) ? r8 : ((t8 != 0) ? ((t7 + 0x1c) + t8) : (t7 + 0x1c)));
        r0 = t9;
        r1 = t8;
        if (t9 == 0) {
            t10 = *G<u32>(r5);
            t11 = *G<u32>(t10 + 0x14);
            t12 = ((t11 == 0) ? r8 : ((t11 != 0) ? ((t10 + 0x14) + t11) : (t10 + 0x14)));
            t13 = *G<u32>(t12 + (r4 << 2));
            t14 = ((t13 == 0) ? r8 : ((t13 != 0) ? (t13 + (t12 + (r4 << 2))) : t13));
            t15 = (u32)sub_30F35C(fr + 0, t14, r7);
            t16 = *G<u8>(fr + 4);
            r0 = t16;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t16 == 0) ? (r6 | 0x80000001) : r6);
        }
        t18 = *G<u32>(*G<u32>(r5) + 0x10);
        cnd_1328d0 = (s32)t18 > (s32)(r4 + 1);
        r0 = t18;
        r4 = r4 + 1;
        if (cnd_1328d0) goto L_132858;
    }
    return r6;
}

// 0x1328f0: machine-generated draft
GFUNC(0x1328f0, u32, sub_1328F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1328f8: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0, sub_320F2C
GFUNC(0x1328f8, u32, sub_1328F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a42f4), r2, r3);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
    t6 = (u32)sub_318A34(*G<u32>(fr + 0), (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f)));
    r0 = t6;
    r6 = r1;
    r7 = 0x4a42f4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    r1 = 0;
    if ((s32)t6 >= (s32)0x11) {
        t7 = *G<u32>(r7);
        t8 = (u32)sub_31EAA4(0xf);
        t9 = os_set_priority(t7, t8);
        if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_3204C0(t9, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t9 >> 0x1f) != 0) { t11 = xr.r1; }
        r5 = t7;
        r0 = (((t9 >> 0x1f) != 0) ? t10 : t9);
        r1 = (((t9 >> 0x1f) != 0) ? t11 : (t9 >> 0x1f));
        r14 = 0;
    }
    t13 = (u32)sub_320F2C(*G<u32>(0x54097c), r6, 0, r3);
    r0 = r4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)r4 >= (s32)0x11) {
        t14 = *G<u32>(r7);
        t15 = (u32)sub_31EAA4(r0);
        t16 = os_set_priority(t14, t15);
        r5 = t14;
        r0 = t16;
        r1 = t16 >> 0x1f;
        r14 = 0;
        if ((t16 >> 0x1f) != 0) {
            return sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x13299c: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0, sub_320EC8
GFUNC(0x13299c, u32, sub_13299C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a42f4), r2, r3);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
    t6 = (u32)sub_318A34(*G<u32>(fr + 0), (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f)));
    r5 = r1;
    r6 = r2;
    r0 = t6;
    r8 = 0x4a42f4;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    r1 = 0;
    r2 = 0;
    if ((s32)t6 >= (s32)0x11) {
        t7 = *G<u32>(r8);
        t8 = (u32)sub_31EAA4(0xf);
        t9 = os_set_priority(t7, t8);
        if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_3204C0(t9, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t9 >> 0x1f) != 0) { t11 = xr.r1; }
        r7 = t7;
        r0 = (((t9 >> 0x1f) != 0) ? t10 : t9);
        r1 = (((t9 >> 0x1f) != 0) ? t11 : (t9 >> 0x1f));
        r14 = 0;
    }
    t13 = (u32)sub_320EC8(*G<u32>(0x54097c), r6 * r5, 0, r3);
    r0 = r4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t13;
    if ((s32)r4 >= (s32)0x11) {
        t14 = *G<u32>(r8);
        t15 = (u32)sub_31EAA4(r0);
        t16 = os_set_priority(t14, t15);
        if ((t16 >> 0x1f) != 0) { t17 = (u32)sub_3204C0(t16, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t16 >> 0x1f) != 0) { t18 = xr.r1; }
        r5 = t14;
        r0 = (((t16 >> 0x1f) != 0) ? t17 : t16);
        r1 = (((t16 >> 0x1f) != 0) ? t18 : (t16 >> 0x1f));
        r14 = 0;
    }
    return r6;
}

// 0x132a44: machine-generated draft
// not decompiled yet: sub_136BBC, sub_30F068, sub_30F0D4, sub_311D88
EXTRA_RESULTS(0x132a44, 10)
GFUNC(0x132a44, u32, sub_132A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t9{};
    float t26{}, t27{}, t28{}, t29{};
    bool cnd_132a78{}, cnd_132b44{}, cnd_132b54{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x534);
    if ((s32)t1 > (s32)0) { t2 = *G<u32>(r0 + 0x4c4); }
    r4 = r0;
    r6 = r2;
    f16 = f0;
    r5 = 0;
    r0 = t1;
    r2 = (((s32)t1 > (s32)0) ? t2 : r2);
    if ((s32)t1 > (s32)0) {
    L_132a6c:
        t3 = *G<u32>(r2 + (r5 << 2));
        r3 = t3;
        if (t3 == 0) goto L_132a90;
        cnd_132a78 = (s32)r0 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_132a78) goto L_132a6c;
    }
L_132a84:
    return (xr.r1 = r1, xr.s1 = f1, 0);
L_132a90:
    if ((s32)r5 < (s32)0) goto L_132a84;
    t4 = *G<u32>(r4 + 0x55c);
    r2 = t4;
    if (t4 != 0) {
        t5 = fcallx(r2, r1, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t29 = xr.s3;
        t28 = xr.s2;
        t27 = xr.s1;
        r0 = t5;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t27;
        f2 = t28;
        f3 = t29;
    }
    *G<u32>(fr + 68) = r4;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r5;
    *G<u32>(fr + 80) = r6;
    *G<float>(fr + 60) = f16;
    *G<float>(fr + 64) = f1;
    t6 = *G<u32>(r4 + 0x564);
    t7 = *G<u32>(fr + 0x48);
    t8 = *G<u8>(t6 + 0xcc);
    f0 = f16;
    r3 = 0;
    r2 = r5;
    r0 = r4;
    r10 = 3;
    r11 = 0x55555556;
    r7 = 0;
    r12 = t6;
    r1 = t7;
    r9 = t8;
L_132b08:
    t9 = (u64)(s64)(s32)r11 * (s64)(s32)((r9 - r3) + 3);
    t10 = ((u32)(t9 >> 32) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f)) - (((u32)(t9 >> 32) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f)) << 2);
    t11 = (((r9 - r3) + 3) + t10) + ((((r9 - r3) + 3) + t10) << 4);
    t12 = *G<u8>((r12 + (t11 << 2)) + 0x40);
    r0 = 0;
    r8 = t12;
    r2 = r12 + (t11 << 2);
    if (t12 > 0) {
    L_132b38:
        t13 = *G<u32>(r2 + (r0 << 2));
        r14 = t13;
        if (t13 == r1) goto L_132c2c;
        cnd_132b44 = r8 > ((r0 + 1) & 0xff);
        r0 = (r0 + 1) & 0xff;
        if (cnd_132b44) goto L_132b38;
    }
    cnd_132b54 = r10 > ((r3 + 1) & 0xff);
    r0 = r3 + 1;
    r3 = (r3 + 1) & 0xff;
    if (cnd_132b54) goto L_132b08;
    t14 = *G<u8>((r12 + ((r9 + (r9 << 4)) << 2)) + 0x40);
    r0 = r12 + ((r9 + (r9 << 4)) << 2);
    r8 = 1;
    r2 = t14;
    if (t14 < 0x10) {
        *G<u32>(r0 + (r2 << 2)) = r1;
        t15 = *G<u8>(r0 + 0x40);
        *G<u8>(r0 + 0x40) = t15 + 1;
        r1 = t15 + 1;
    }
    t17 = *G<u32>(*G<u32>(r4 + 0x4c4) + (r5 << 2));
    r0 = t17;
    r1 = ((t17 != 0) ? 0 : r1);
    if (t17 != 0) {
        t18 = (u32)sub_311D88(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t20 = (u32)sub_30F0D4(*G<u32>(r4 + 0x4c4) + (r5 << 2));
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0x18) = r7;
    *G<u32>(fr + 0x20) = 0xffffffff;
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0x24) = 0xffffffff;
    *G<u32>(fr + 0x28) = 0xffffffff;
    *G<u32>(fr + 0x2c) = 0xffffffff;
    r0 = 0xffffffff;
    r3 = 0;
    if (r6 != 0) {
        *G<u32>(fr + 0) = r8;
        *G<u8>(fr + 4) = 2;
        *G<u32>(fr + 8) = r6;
        r0 = 2;
        r3 = fr + 0;
    }
    t21 = *G<u32>(r4 + 0x4c4);
    t23 = (u32)sub_136BBC(r4 + 0x184, t21 + (r5 << 2), *G<u32>(fr + 0x48), r3, f0, f1, 0, 0, f2, f3);
    t24 = *G<u32>(t21 + (r5 << 2));
    if (t24 != 0) { t25 = (u32)sub_30F068(t24, 0, 0, 0, f16); }
    if (t24 != 0) { t26 = xr.s1; }
    r0 = (((t23 & 0xff) == 0) ? 1 : ((t24 != 0) ? t25 : t24));
    r2 = 0;
    r5 = t21 + (r5 << 2);
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f16;
    f1 = t26;
    r4 = t23;
    if ((t23 & 0xff) == 0) goto L_132c30;
L_132c2c:
    r0 = 0;
L_132c30:
    return (xr.r1 = r1, xr.s1 = f1, r0);
}

// 0x132acc: machine-generated draft
// not decompiled yet: sub_136BBC, sub_30F068, sub_30F0D4, sub_311D88
GFUNC(0x132acc, u32, sub_132ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t4{};
    float t21{};
    bool cnd_132b44{}, cnd_132b54{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    *G<float>(fr + 60) = f0;
    *G<float>(fr + 64) = f1;
    t1 = *G<u32>(r0 + 0x564);
    t2 = *G<u32>(fr + 0x48);
    t3 = *G<u8>(t1 + 0xcc);
    r4 = r0;
    r6 = r3;
    r5 = r2;
    r10 = 3;
    r11 = 0x55555556;
    r7 = 0;
    r12 = t1;
    f16 = f0;
    r1 = t2;
    r9 = t3;
    r3 = 0;
L_132b08:
    t4 = (u64)(s64)(s32)r11 * (s64)(s32)((r9 - r3) + 3);
    t5 = ((u32)(t4 >> 32) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) - (((u32)(t4 >> 32) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 2);
    t6 = (((r9 - r3) + 3) + t5) + ((((r9 - r3) + 3) + t5) << 4);
    t7 = *G<u8>((r12 + (t6 << 2)) + 0x40);
    r0 = 0;
    r8 = t7;
    r2 = r12 + (t6 << 2);
    if (t7 > 0) {
    L_132b38:
        t8 = *G<u32>(r2 + (r0 << 2));
        r14 = t8;
        if (t8 == r1) goto L_132c2c;
        cnd_132b44 = r8 > ((r0 + 1) & 0xff);
        r0 = (r0 + 1) & 0xff;
        if (cnd_132b44) goto L_132b38;
    }
    cnd_132b54 = r10 > ((r3 + 1) & 0xff);
    r0 = r3 + 1;
    r3 = (r3 + 1) & 0xff;
    if (cnd_132b54) goto L_132b08;
    t9 = *G<u8>((r12 + ((r9 + (r9 << 4)) << 2)) + 0x40);
    r0 = r12 + ((r9 + (r9 << 4)) << 2);
    r8 = 1;
    r2 = t9;
    if (t9 < 0x10) {
        *G<u32>(r0 + (r2 << 2)) = r1;
        t10 = *G<u8>(r0 + 0x40);
        *G<u8>(r0 + 0x40) = t10 + 1;
        r1 = t10 + 1;
    }
    t12 = *G<u32>(*G<u32>(r4 + 0x4c4) + (r5 << 2));
    r0 = t12;
    r1 = ((t12 != 0) ? 0 : r1);
    if (t12 != 0) {
        t13 = (u32)sub_311D88(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t15 = (u32)sub_30F0D4(*G<u32>(r4 + 0x4c4) + (r5 << 2));
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0x18) = r7;
    *G<u32>(fr + 0x20) = 0xffffffff;
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0x24) = 0xffffffff;
    *G<u32>(fr + 0x28) = 0xffffffff;
    *G<u32>(fr + 0x2c) = 0xffffffff;
    r0 = 0xffffffff;
    r3 = 0;
    if (r6 != 0) {
        *G<u32>(fr + 0) = r8;
        *G<u8>(fr + 4) = 2;
        *G<u32>(fr + 8) = r6;
        r0 = 2;
        r3 = fr + 0;
    }
    t16 = *G<u32>(r4 + 0x4c4);
    t18 = (u32)sub_136BBC(r4 + 0x184, t16 + (r5 << 2), *G<u32>(fr + 0x48), r3, f0, f1, 0, 0, f2, f3);
    t19 = *G<u32>(t16 + (r5 << 2));
    if (t19 != 0) { t20 = (u32)sub_30F068(t19, 0, 0, 0, f16); }
    if (t19 != 0) { t21 = xr.s1; }
    r0 = (((t18 & 0xff) == 0) ? 1 : ((t19 != 0) ? t20 : t19));
    r2 = 0;
    r5 = t16 + (r5 << 2);
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f16;
    f1 = t21;
    r4 = t18;
    if ((t18 & 0xff) == 0) goto L_132c30;
L_132c2c:
    r0 = 0;
L_132c30:
    return r0;
}

// 0x132c44: machine-generated draft
// not decompiled yet: sub_137120, sub_137194
GFUNC(0x132c44, u32, sub_132C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r1 = t1;
    if (t1 != 0) {
        r0 = ((r1 != 1) ? 0 : r0);
        if (r1 != 1) goto L_132c6c;
        return sub_137120(r0 + 0x18);
    }
    return sub_137194(r0 + 8);
L_132c6c:
    return r0;
}

// 0x132c70: machine-generated draft
GFUNC(0x132c70, u32, sub_132C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u8>(*G<u32>(r0 + 0xc) + 0xa);
    return ((t2 != 0) ? 1 : t2);
}

// 0x132c90: machine-generated draft
// not decompiled yet: sub_30EBF8, sub_3147E4, sub_322234
GFUNC(0x132c90, u32, sub_132C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_133214{}, cnd_133230{}, cnd_133268{}, cnd_1333a0{}, cnd_133480{};
    t1 = *G<u32>(0x54cc90);
    t2 = *G<u32>(0x54cc94);
    r9 = 1;
    r7 = 0x54cc90;
    r8 = 0x54cc94;
    r2 = t1;
    r0 = t2;
    if (t1 < t2) {
        *G<u32>(r2 + 4) = 0x10245;
        *G<u32>(r2) = r9;
        *G<u32>(r7) = r2 + 8;
        r1 = 0x10245;
        r3 = r2 + 8;
    }
    t3 = *G<u32>(r8);
    t4 = *G<u32>(r7);
    r1 = t3;
    r0 = t4;
    r5 = 0;
    if (t4 < t3) {
        *G<u32>(r0 + 4) = 0x10244;
        *G<u32>(r0) = r5;
        *G<u32>(r7) = r0 + 8;
        r2 = 0x10244;
        r3 = r0 + 8;
    }
    t5 = *G<u32>(r8);
    t6 = *G<u32>(r7);
    r0 = t5;
    r2 = t6;
    r10 = 0x80000000;
    if (t6 < t5) {
        *G<u32>(r2 + 4) = 0x80289;
        *G<u32>(r2) = r10;
        *G<u32>(r7) = r2 + 8;
        r1 = 0x80289;
        r3 = r2 + 8;
    }
    t7 = *G<u32>(r7);
    t8 = *G<u32>(r8);
    r0 = t7;
    r1 = t8;
    if (t7 < t8) {
        *G<u32>(r0 + 4) = 0xb0229;
        *G<u32>(r0) = r5;
        *G<u32>(r7) = r0 + 8;
        r2 = 0xb0229;
        r3 = r0 + 8;
    }
    t9 = *G<u32>(r7);
    t10 = *G<u32>(r8);
    r2 = t9;
    r0 = t10;
    r1 = ((t9 >= t10) ? t9 : r1);
    if (t9 < t10) {
        *G<u32>(r2 + 4) = 0xf0252;
        *G<u32>(r2) = r5;
        *G<u32>(r7) = r2 + 8;
        r3 = 0xf0252;
        r1 = r2 + 8;
    }
    t11 = *G<u32>(r8);
    r0 = t11;
    if (r1 < t11) {
        *G<u32>(r1 + 4) = 0xf0251;
        *G<u32>(r1) = r5;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0251;
        r3 = r1 + 8;
    }
    t12 = *G<u32>(r7);
    t13 = *G<u32>(r8);
    r1 = t12;
    r0 = t13;
    if (t12 < t13) {
        *G<u32>(r1 + 4) = 0xf0254;
        *G<u32>(r1) = r5;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0254;
        r3 = r1 + 8;
    }
    t14 = *G<u32>(r7);
    t15 = *G<u32>(r8);
    r1 = t14;
    r0 = t15;
    if (t14 < t15) {
        *G<u32>(r1 + 4) = 0x10253;
        *G<u32>(r1) = r5;
        *G<u32>(r7) = r1 + 8;
        r2 = 0x10253;
        r3 = r1 + 8;
    }
    t16 = *G<u32>(r7);
    t17 = *G<u32>(r8);
    r1 = t16;
    r0 = t17;
    if (t16 < t17) {
        *G<u32>(r1 + 4) = 0xf0242;
        *G<u32>(r1) = r5;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0242;
        r3 = r1 + 8;
    }
    t18 = *G<u32>(r7);
    t19 = *G<u32>(r8);
    r2 = t18;
    r0 = t19;
    if (t18 < t19) {
        *G<u32>(r2 + 4) = 0xf024a;
        *G<u32>(r2) = r5;
        *G<u32>(r7) = r2 + 8;
        r3 = 0xf024a;
        r1 = r2 + 8;
    }
    t20 = *G<u32>(r7);
    t21 = *G<u32>(r8);
    r3 = t20;
    r0 = t21;
    if (t20 < t21) {
        *G<u32>(r3 + 4) = 0x5025e;
        *G<u32>(r3) = r5;
        *G<u32>(r7) = r3 + 8;
        r2 = 0x5025e;
        r1 = r3 + 8;
    }
    t22 = (u32)sub_30EBF8(0x101, 7, 0);
    t23 = *G<u32>(r8);
    t24 = *G<u32>(r7);
    r1 = t24;
    r2 = 0;
    r0 = t23;
    r3 = 0;
    r14 = 0;
    if (t24 < t23) {
        *G<u32>(r1 + 4) = 0xf011f;
        *G<u32>(r1) = 0x10140;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf011f;
        r12 = 0x10140;
        r3 = r1 + 8;
    }
    t25 = *G<u32>(r7);
    t26 = *G<u32>(r8);
    r1 = t25;
    r0 = t26;
    if (t25 < t26) {
        *G<u32>(r1 + 4) = 0xf0100;
        *G<u32>(r1) = 0xe40100;
        *G<u32>(r7) = r1 + 8;
        r12 = 0xe40100;
        r3 = r1 + 8;
        r2 = 0xf0100;
    }
    t27 = *G<u32>(r7);
    t28 = *G<u32>(r8);
    r1 = t27;
    r0 = t28;
    if (t27 < t28) {
        *G<u32>(r1 + 4) = 0xf0101;
        *G<u32>(r1) = 0x1010000;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0101;
        r12 = 0x1010000;
        r3 = r1 + 8;
    }
    t29 = *G<u32>(r7);
    t30 = *G<u32>(r8);
    r1 = t29;
    r0 = t30;
    if (t29 < t30) {
        *G<u32>(r1 + 4) = 0xf0107;
        *G<u32>(r1) = 0x1f40;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0107;
        r12 = 0x1f40;
        r3 = r1 + 8;
    }
    t31 = *G<u32>(r7);
    t32 = *G<u32>(r8);
    r1 = t31;
    r0 = t32;
    if (t31 < t32) {
        *G<u32>(r1 + 4) = 0xf0105;
        *G<u32>(r1) = 0xff00ff10;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0105;
        r12 = 0xff00ff10;
        r3 = r1 + 8;
    }
    t33 = *G<u32>(r8);
    t34 = *G<u32>(r7);
    r0 = t33;
    r1 = t34;
    r4 = 3;
    if (t34 < t33) {
        *G<u32>(r1 + 4) = 0x10061;
        *G<u32>(r1) = r4;
        *G<u32>(r7) = r1 + 8;
        r2 = 0x10061;
        r3 = r1 + 8;
    }
    t35 = *G<u32>(r7);
    t36 = *G<u32>(r8);
    r1 = t35;
    r0 = t36;
    if (t35 < t36) {
        *G<u32>(r1 + 4) = 0x10062;
        *G<u32>(r1) = r5;
        *G<u32>(r7) = r1 + 8;
        r2 = 0x10062;
        r3 = r1 + 8;
    }
    t37 = *G<u32>(r7);
    t38 = *G<u32>(r8);
    r1 = t37;
    r0 = t38;
    if (t37 < t38) {
        *G<u32>(r1 + 4) = 0xf0065;
        *G<u32>(r1) = r5;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0065;
        r3 = r1 + 8;
    }
    t39 = *G<u32>(r7);
    t40 = *G<u32>(r8);
    r1 = t39;
    r0 = t40;
    if (t39 < t40) {
        *G<u32>(r1 + 4) = 0xf0066;
        *G<u32>(r1) = r5;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0066;
        r3 = r1 + 8;
    }
    t41 = *G<u32>(r7);
    t42 = *G<u32>(r8);
    r1 = t41;
    r0 = t42;
    if (t41 < t42) {
        *G<u32>(r1 + 4) = 0xf0067;
        *G<u32>(r1) = r5;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0067;
        r3 = r1 + 8;
    }
    t43 = *G<u32>(r7);
    t44 = *G<u32>(r8);
    r0 = t43;
    r1 = t44;
    if (t43 < t44) {
        *G<u32>(r0 + 4) = 0x10118;
        *G<u32>(r0) = r5;
        *G<u32>(r7) = r0 + 8;
        r2 = 0x10118;
        r3 = r0 + 8;
    }
    t45 = *G<u32>(r7);
    t46 = *G<u32>(r8);
    r1 = t45;
    r0 = t46;
    if (t45 < t46) {
        *G<u32>(r1 + 4) = 0xf011b;
        *G<u32>(r1) = r5;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf011b;
        r3 = r1 + 8;
    }
    t47 = *G<u32>(r7);
    t48 = *G<u32>(r8);
    r1 = t47;
    r0 = t48;
    if (t47 < t48) {
        *G<u32>(r1 + 4) = 0x7006a;
        *G<u32>(r1) = 0xffffff;
        *G<u32>(r7) = r1 + 8;
        r2 = 0x7006a;
        r12 = 0xffffff;
        r3 = r1 + 8;
    }
    t49 = *G<u32>(r7);
    t50 = *G<u32>(r8);
    r1 = t49;
    r0 = t50;
    if (t49 < t50) {
        *G<u32>(r1 + 4) = 0xf0102;
        *G<u32>(r1) = r4;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0102;
        r3 = r1 + 8;
    }
    t51 = *G<u32>(r7);
    t52 = *G<u32>(r8);
    r0 = t51;
    r1 = t52;
    if (t51 < t52) {
        *G<u32>(r0 + 4) = 0x80126;
        *G<u32>(r0) = 0x3000000;
        *G<u32>(r7) = r0 + 8;
        r2 = 0x80126;
        r12 = 0x3000000;
        r3 = r0 + 8;
    }
    t53 = (u32)sub_30EBF8(0x40, 0x10, 0);
    t54 = (u32)sub_30EBF8(0x50, 7, 0x1f1f1f1f);
    t55 = *G<u32>(r8);
    t56 = *G<u32>(r7);
    r2 = 0x1f1f1f1f;
    r1 = t56;
    r0 = t55;
    r3 = 0;
    r14 = 0;
    if (t56 < t55) {
        *G<u32>(r1 + 4) = 0xf0058;
        *G<u32>(r1) = 0x100;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0058;
        r12 = 0x100;
        r3 = r1 + 8;
    }
    t57 = *G<u32>(r7);
    t58 = *G<u32>(r8);
    r0 = t57;
    r1 = t58;
    if (t57 < t58) {
        *G<u32>(r0 + 4) = 0xf004c;
        *G<u32>(r0) = r9;
        *G<u32>(r7) = r0 + 8;
        r3 = 0xf004c;
        r2 = r0 + 8;
    }
    t59 = *G<u32>(r7);
    t60 = *G<u32>(r8);
    r0 = t59;
    r1 = t60;
    if (t59 < t60) {
        *G<u32>(r0 + 4) = 0xf006f;
        *G<u32>(r0) = r5;
        *G<u32>(r7) = r0 + 8;
        r3 = 0xf006f;
        r2 = r0 + 8;
    }
    t61 = *G<u32>(r7);
    t62 = *G<u32>(r8);
    r1 = t61;
    r0 = t62;
    if (t61 < t62) {
        *G<u32>(r1 + 4) = 0x20060;
        *G<u32>(r1) = r5;
        *G<u32>(r7) = r1 + 8;
        r3 = 0x20060;
        r2 = r1 + 8;
    }
    t63 = *G<u32>(r7);
    t64 = *G<u32>(r8);
    r0 = t63;
    r1 = t64;
    if (t63 < t64) {
        *G<u32>(r0 + 4) = 0xc0069;
        *G<u32>(r0) = 0x20000;
        *G<u32>(r7) = r0 + 8;
        r2 = 0xc0069;
        r12 = 0x20000;
        r3 = r0 + 8;
    }
    t65 = *G<u32>(r8);
    t66 = *G<u32>(r7);
    r0 = t65;
    r1 = t66;
    r2 = 0xf;
    if (t66 < t65) {
        *G<u32>(r1) = r2;
        *G<u32>(r1 + 4) = 0xf0113;
        *G<u32>(r7) = r1 + 8;
        r3 = 0xf0113;
        r12 = r1 + 8;
    }
    t67 = *G<u32>(r7);
    t68 = *G<u32>(r8);
    r0 = t67;
    r1 = t68;
    if (t67 < t68) {
        *G<u32>(r0) = r2;
        *G<u32>(r0 + 4) = 0xf0112;
        *G<u32>(r7) = r0 + 8;
        r12 = 0xf0112;
        r3 = r0 + 8;
    }
    t69 = *G<u32>(r7);
    t70 = *G<u32>(r8);
    r1 = t69;
    r0 = t70;
    if (t69 < t70) {
        *G<u32>(r1 + 4) = 0xf0114;
        *G<u32>(r1) = r4;
        *G<u32>(r7) = r1 + 8;
        r3 = 0xf0114;
        r2 = r1 + 8;
    }
    t71 = *G<u32>(r7);
    t72 = *G<u32>(r8);
    r1 = t71;
    r0 = t72;
    if (t71 < t72) {
        *G<u32>(r1 + 4) = 0xf0115;
        *G<u32>(r1) = r4;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0115;
        r3 = r1 + 8;
    }
    r11 = 0xf01c5;
    r6 = 0;
L_1331f0:
    t73 = *G<u32>(r8);
    t74 = *G<u32>(r7);
    r0 = t73;
    r1 = t74;
    if (t74 < t73) {
        *G<u32>(r1) = r6 << 8;
        *G<u32>(r1 + 4) = r11;
        *G<u32>(r7) = r1 + 8;
        r3 = r6 << 8;
        r2 = r1 + 8;
    }
    r4 = 0;
L_133214:
    t75 = (u32)sub_30EBF8(0x1c8, 8, 0);
    cnd_133214 = (s32)(r4 + 8) < (s32)0x100;
    r2 = 0;
    r1 = 8;
    r0 = t75;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 8;
    if (cnd_133214) goto L_133214;
    cnd_133230 = (s32)(r6 + 1) < (s32)7;
    r6 = r6 + 1;
    if (cnd_133230) goto L_1331f0;
    t76 = *G<u32>(r7);
    t77 = *G<u32>(r8);
    r1 = t76;
    r0 = t77;
    if (t76 < t77) {
        *G<u32>(r1 + 4) = 0xf0290;
        *G<u32>(r1) = r10;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf0290;
        r3 = r1 + 8;
    }
    r6 = 0x291;
    r4 = 0;
L_133268:
    t78 = (u32)sub_30EBF8(r6, 8, 0);
    cnd_133268 = (s32)(r4 + 2) < (s32)0x60;
    r2 = 0;
    r1 = 8;
    r0 = t78;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 2;
    if (cnd_133268) goto L_133268;
    t79 = *G<u32>(0x541174);
    r0 = 0x541174;
    r12 = t79;
    r4 = ((t79 == 0) ? 0 : r4);
    if (t79 != 0) {
        t80 = fcall(r12, 0x10000, 0x100, 0, 0x4000);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t80;
        r14 = 0;
        r4 = t80;
    }
    t81 = (u32)sub_322234(r4, 0x4000);
    t83 = *G<u32>(r8);
    t84 = *G<u32>(r7);
    r1 = t84;
    r0 = t83;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t84 < t83) {
        *G<u32>(r1 + 4) = 0xf02cb;
        *G<u32>(r1) = r5;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf02cb;
        r3 = r1 + 8;
    }
    t85 = (u32)sub_3147E4(0x2cc, 0x200, r4);
    t86 = *G<u32>(r8);
    t87 = *G<u32>(r7);
    r2 = 0;
    r1 = t86;
    r0 = t87;
    r3 = 0;
    r14 = 0;
    if (t87 < t86) {
        *G<u32>(r0 + 4) = 0xf029b;
        *G<u32>(r0) = 0x200;
        *G<u32>(r7) = r0 + 8;
        r2 = 0xf029b;
        r12 = 0x200;
        r3 = r0 + 8;
    }
    t88 = (u32)sub_3147E4(0x29c, 0xe00, r4);
    t89 = *G<u32>(r8);
    t90 = *G<u32>(r7);
    r2 = 0;
    r1 = t90;
    r0 = t89;
    r3 = 0;
    r14 = 0;
    if (t90 < t89) {
        *G<u32>(r1 + 4) = 0xf02bf;
        *G<u32>(r1) = r5;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf02bf;
        r3 = r1 + 8;
    }
    t91 = *G<u32>(0x541178);
    r0 = 0x541178;
    r12 = t91;
    if (t91 != 0) {
        t92 = fcall(r12, 0x10000, 0x100, 0, r4);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t92;
        r14 = 0;
    }
    r1 = 0;
L_133374:
    t93 = *G<u32>(r8);
    t94 = *G<u32>(r7);
    r2 = t93;
    r0 = t94;
    if (t94 < t93) {
        *G<u32>(r0 + 4) = (r1 + 0x2b1) | 0xf0000;
        *G<u32>(r0) = r5;
        *G<u32>(r7) = r0 + 8;
        r3 = (r1 + 0x2b1) | 0xf0000;
        r12 = r0 + 8;
    }
    cnd_1333a0 = (s32)(r1 + 1) < (s32)4;
    r1 = r1 + 1;
    if (cnd_1333a0) goto L_133374;
    t95 = (u32)sub_30EBF8(0x28b, 2, 0xffffffff);
    t96 = (u32)sub_30EBF8(0x205, 0x24, 0);
    t97 = *G<u32>(r8);
    t98 = *G<u32>(r7);
    r2 = 0;
    r1 = t98;
    r0 = t97;
    r3 = 0;
    r14 = 0;
    if (t98 < t97) {
        *G<u32>(r1 + 4) = 0xf01d4;
        *G<u32>(r1) = r9;
        *G<u32>(r7) = r1 + 8;
        r2 = 0xf01d4;
        r3 = r1 + 8;
    }
    t99 = *G<u32>(r7);
    t100 = *G<u32>(r8);
    r1 = t99;
    r0 = t100;
    if (t99 < t100) {
        *G<u32>(r1 + 4) = 0xf00ae;
        *G<u32>(r1) = 0xfefcf8f0;
        *G<u32>(r7) = r1 + 8;
        r3 = 0xf00ae;
        r12 = 0xfefcf8f0;
        r2 = r1 + 8;
    }
    r1 = *G<u32>(0x54cca8);
    r12 = 0x5fc2f4;
    r0 = 0;
L_133428:
    t102 = *G<u8>((r1 + r0) + 0x16b1);
    r2 = (r1 + r0) + 0x16b1;
    r3 = t102;
    if (t102 != 0) {
        t103 = *G<u32>(r8);
        t104 = *G<u32>(r7);
        r3 = t103;
        r4 = t104;
        if (t103 > t104) {
            t105 = *G<u32>((r1 + (r0 << 2)) + 0x1300);
            *G<u32>(r4) = t105;
            *G<u32>(r7) = r4 + 4;
            t106 = *G<u8>(r2);
            t107 = *G<u32>(r12 + (r0 << 2));
            *G<u32>(r4 + 4) = t107 | (t106 << 0x10);
            *G<u32>(r7) = r4 + 8;
            r5 = r4 + 8;
            r3 = r4 + 4;
            r6 = t105;
            r2 = t107 | (t106 << 0x10);
            r4 = t107;
        }
    }
    cnd_133480 = (s32)(r0 + 1) < (s32)0xbd;
    r0 = r0 + 1;
    if (cnd_133480) goto L_133428;
    return r0;
}

// 0x13356c: machine-generated draft
GFUNC(0x13356c, u32, sub_13356C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1335cc{};
    r0 = 0;
    r4 = 0x11000;
    r6 = 0xff0000;
    r5 = 0xd0080;
    r7 = 0xf008c;
    r12 = 0x54cc94;
    r1 = 0x54cc90;
    r8 = 0;
L_133590:
    if (r0 == 0) goto L_1335e0;
    if (r0 == 0xc) goto L_133604;
    if (r0 != 0xf) {
        t1 = *G<u32>(r12);
        t2 = *G<u32>(r1);
        r3 = t1;
        r2 = t2;
        if (t1 > t2) {
            *G<u32>(r2) = r8;
            *G<u32>(r2 + 4) = (r0 + 0x80) | 0xf0000;
            *G<u32>(r1) = r2 + 8;
            r9 = (r0 + 0x80) | 0xf0000;
            r10 = r2 + 8;
        }
    }
L_1335cc:
    cnd_1335cc = (s32)(r0 + 1) <= (s32)0x1e;
    r0 = r0 + 1;
    if (cnd_1335cc) goto L_133590;
    return r0;
L_1335e0:
    t3 = *G<u32>(r12);
    t4 = *G<u32>(r1);
    r2 = t3;
    r0 = t4;
    if (t4 < t3) {
        *G<u32>(r0) = r4;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r1) = r0 + 8;
        r3 = r0 + 8;
    }
    r0 = 1;
    goto L_133590;
L_133604:
    t5 = *G<u32>(r12);
    t6 = *G<u32>(r1);
    r3 = t5;
    r2 = t6;
    if (t6 >= t5) goto L_1335cc;
    *G<u32>(r2) = r6;
    *G<u32>(r2 + 4) = r7;
    *G<u32>(r1) = r2 + 8;
    r9 = r2 + 8;
    goto L_1335cc;
}

// 0x133634: machine-generated draft
// not decompiled yet: sub_13444C
GFUNC(0x133634, u32, sub_133634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 1;
    t1 = (u32)sub_13444C(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t1;
}

// 0x133648: machine-generated draft
// not decompiled yet: sub_1348B4
GFUNC(0x133648, u32, sub_133648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{};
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
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    t4 = (u32)sub_1348B4(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t4;
}

// 0x133668: machine-generated draft
// not decompiled yet: sub_134594
GFUNC(0x133668, u32, sub_133668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    t5 = (u32)sub_134594(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t5;
}
