// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x265ad4: machine-generated draft
GFUNC(0x265ad4, u32, sub_265AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x212c);
    return ((t1 != 0) ? 1 : t1);
}

// 0x265bbc: machine-generated draft
// not decompiled yet: sub_1BD890
GFUNC(0x265bbc, u32, sub_265BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 0x237a);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x237a) = 0;
        t2 = (u32)sub_1BD890(r4, 0, r2, r3, f0, f1);
        t3 = *G<u32>(r4 + 0x2130);
        HAND(List_Remove(t3, r4 + 0xd4));
        t6 = vcall(r4, 4);
        return HAND(List_InsertBefore(t3 + 0xc, t3 + 0x10, r4 + 0xd4));
    }
    return r0;
}

// 0x265f7c: machine-generated draft
GFUNC(0x265f7c, u32, sub_265F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xffffffff;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x26681c: machine-generated draft
// not decompiled yet: sub_1BDA0C
GFUNC(0x26681c, u32, sub_26681C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1BDA0C(r0, 0, r2, r3, f0, f1);
    *G<u32>(r0 + 0x1f4) = 0;
    *G<u8>(r0 + 0x4c8) = 0;
    *G<u32>(r0 + 0x204) = 0;
    *G<u8>(r0 + 0x4c9) = 1;
    return 0;
}

// 0x266cc8: machine-generated draft
GFUNC(0x266cc8, u32, sub_266CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0xf4;
}

// 0x2684c0: machine-generated draft
GFUNC(0x2684c0, u32, sub_2684C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2e22ac;
    return r0;
}

// 0x268a38: machine-generated draft
// not decompiled yet: sub_1BC8BC, sub_1BDDD0, sub_1BDE4C, sub_1BDFD4, sub_1BE030, sub_2076A8, sub_209040, sub_209060, sub_20A638, sub_23CD9C, sub_268100, sub_268C6C, sub_26926C, sub_269F38, sub_26A4F0
GFUNC(0x268a38, u32, sub_268A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t6{}, t7{}, t8{}, t9{};
    float t27{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x1f6);
    r4 = r0;
    r0 = t1;
    if (t1 == 1) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = (u32)sub_23CD9C(fr + 8);
        t3 = *G<u32>(fr + 8);
        t4 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t3;
        *G<u32>(fr + 4) = t4;
        t5 = *G<u32>(r4 + 0x1c0);
        t6 = *G<u32>(r4 + 0x1bc);
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t5 < (s32)t6) {
            t7 = *G<u32>(r4 + 0x1b8);
            t8 = *G<u32>(fr + 0);
            t9 = *G<u32>(fr + 4);
            *G<u32>(t7 + (r0 << 3)) = t8;
            *G<u32>((t7 + (r0 << 3)) + 4) = t9;
            t10 = *G<u32>(r4 + 0x1c0);
            *G<u32>(r4 + 0x1c0) = t10 + 1;
            r1 = t7;
            r2 = t8;
            r3 = t9;
            r0 = t10 + 1;
        }
        t11 = (u32)sub_268C6C(r4, fr + 0);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_209060(r4 + 0x1c4, 0, 0, r3);
    t13 = *G<u32>(r4 + 0x1d4);
    r0 = r4 + 0x1d4;
    r6 = r4 + 0x1c4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t13;
    if (t13 != (r4 + 0x1d4)) {
    L_268ad8:
        t14 = *G<u32>(r5 - 4);
        t15 = *G<u32>(r5);
        t17 = vcall(r5 - 4, 2, *G<u32>(t14 + 8), r2, r3);
        t55 = xr.s3;
        t54 = xr.s2;
        t53 = xr.s1;
        t52 = xr.s0;
        r1 = 0;
        r0 = r4 + 0x1d4;
        r5 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t52;
        f1 = t53;
        f2 = t54;
        f3 = t55;
        if (t15 != (r4 + 0x1d4)) goto L_268ad8;
    }
    t18 = *G<u32>(r4 + 0x1e0);
    r5 = t18;
    r0 = r4 + 0x1e0;
    if (t18 != (r4 + 0x1e0)) {
    L_268b0c:
        t19 = *G<u32>(r5 - 4);
        t20 = *G<u32>(r5);
        t22 = vcall(r5 - 4, 3, *G<u32>(t19 + 0xc), r2, r3);
        t59 = xr.s3;
        t58 = xr.s2;
        t57 = xr.s1;
        t56 = xr.s0;
        r1 = 0;
        r0 = r4 + 0x1e0;
        r5 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t56;
        f1 = t57;
        f2 = t58;
        f3 = t59;
        if (t20 != (r4 + 0x1e0)) goto L_268b0c;
    }
    t23 = *G<u32>(0x2fd880);
    r0 = t23;
    if ((t23 & 1) == 0) {
        t24 = (u32)sub_20A638(0x2fd880);
        t25 = xr.r1;
        r0 = t24;
        r1 = t25;
        r14 = 0;
        if (t24 != 0) {
            t26 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t27 = xr.s0;
            r0 = 0x2fd880;
            r1 = 0x26a75c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
            f0 = t27;
        }
    }
    t28 = (u32)sub_26A4F0(0x348100, 0, 0, 0, f0);
    t29 = (u32)sub_2076A8();
    t31 = (u32)sub_268100(t29, 0, 0, 0);
    t32 = (u32)sub_1BDFD4();
    t34 = (u32)sub_268100(t32, 0, 0, 0);
    t35 = *G<u32>(r4 + 0x1e0);
    r0 = r4 + 0x1e0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t35;
    if (t35 != (r4 + 0x1e0)) {
    L_268bbc:
        t36 = *G<u32>(r5 - 4);
        t37 = *G<u32>(r5);
        t39 = vcall(r5 - 4, 2, *G<u32>(t36 + 8), r2, r3);
        r1 = 0;
        r0 = r4 + 0x1e0;
        r5 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t37 != (r4 + 0x1e0)) goto L_268bbc;
    }
    t40 = (u32)sub_1BDDD0();
    t42 = (u32)sub_269F38(t40, 0, 0, 0);
    t43 = (u32)sub_1BC8BC();
    t44 = (u32)sub_1BDE4C();
    t46 = (u32)sub_26926C(t44, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = *G<u32>(r4 + 0x1d4);
    r0 = r4 + 0x1d4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t47;
    if (t47 != (r4 + 0x1d4)) {
    L_268c28:
        t48 = *G<u32>(r5 - 4);
        t49 = *G<u32>(r5);
        t51 = vcall(r5 - 4, 3, *G<u32>(t48 + 0xc), r2, r3);
        r1 = 0;
        r0 = r4 + 0x1d4;
        r5 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t49 != (r4 + 0x1d4)) goto L_268c28;
    }
    return sub_209040(r6);
}

// 0x268c68: machine-generated draft
GFUNC(0x268c68, u32, sub_268C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x269000: machine-generated draft
GFUNC(0x269000, u32, sub_269000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x1e8);
    r1 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x1ec);
        return fcallx(*G<u32>(r1 + 0x1e8), t2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x269758: machine-generated draft
// not decompiled yet: sub_1BC7E0
GFUNC(0x269758, u32, sub_269758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26978c{};
    if ((r1 == 0) || (r1 == 2)) { t1 = (u32)sub_1BC7E0(r0); }
    t2 = *G<u32>(r2 + 0xc0);
    r4 = r0;
    r5 = r2;
    r0 = t2;
    if (t2 != 0) {
        t5 = vcall(r0, 8, r4, *G<u32>(*G<u32>(r0) + 0x20), r3);
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r5 + 0xc4);
    if (t6 != r4) { t7 = *G<u32>(t6 + 0x138); }
    if (t6 == r4) { t8 = *G<u32>(r4 + 0x138); }
    if (t6 == r4) { *G<u32>(r5 + 0xc4) = ((t6 == r4) ? t8 : t6); }
    cnd_26978c = (t6 == r4) || (((t6 != r4) ? t7 : r1) == 0);
    r0 = ((t6 == r4) ? t8 : t6);
    r1 = ((t6 != r4) ? t7 : r1);
    if (cnd_26978c) goto L_2697bc;
L_2697a8:
    t9 = *G<u32>(r0 + 0x138);
    r1 = t9;
    if (t9 != r4) goto L_2697c0;
    t10 = *G<u32>(r4 + 0x138);
    *G<u32>(r0 + 0x138) = t10;
    r1 = t10;
L_2697bc:
    return r0;
L_2697c0:
    t11 = *G<u32>(r1 + 0x138);
    r0 = r1;
    r1 = t11;
    if (t11 != 0) goto L_2697a8;
    return r0;
}

// 0x269ed4: machine-generated draft
GFUNC(0x269ed4, u32, sub_269ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)HAND(VecCtor(r0 + 0x34, 0x23c16c, 0x18, 0x14));
    return t1 - 0x34;
}

// 0x26a784: machine-generated draft
// not decompiled yet: sub_1BC048, sub_1BC278
GFUNC(0x26a784, u32, sub_26A784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1BC048(r0, 0, r2, r3);
    *G<u8>(r0 + 0x5d) = 0;
    *G<float>(r0 + 0x60) = 1.0f;
    *G<u8>(r0 + 0x5f) = 0x40;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x70) = 0xffffffff;
    *G<u32>(r0 + 0x6c) = 0;
    *G<float>(r0 + 0x8c) = 1.0f;
    *G<u8>(r0 + 0x95) = 0x40;
    *G<u8>(r0 + 0x96) = 0;
    *G<u8>(r0 + 0x98) = 0;
    *G<u8>(r0 + 0x99) = 0;
    *G<u8>(r0 + 0x97) = 0x7f;
    t2 = (u32)sub_1BC278(r0 + 0x7c);
    *G<u8>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x9c) = 0;
    *G<u8>(r0 + 0x5e) = 0;
    return t2;
}

// 0x26ab6c: machine-generated draft
// not decompiled yet: sub_1BDF7C, sub_207E90
GFUNC(0x26ab6c, u32, sub_26AB6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u8>(r0 + 0xd);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1BDF7C();
        t4 = (u32)sub_207E90(t2, r4 + 0x50);
        *G<u8>(r4 + 0xd) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x26abd4: machine-generated draft
// not decompiled yet: sub_1BC034, sub_1BDF7C
GFUNC(0x26abd4, u32, sub_26ABD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_1BDF7C();
    t3 = (u32)sub_1BC034(t1, r0 + 0x50);
    *G<u8>(r0 + 0xd) = 1;
    return 1;
}

// 0x26ac80: machine-generated draft
// not decompiled yet: sub_1BC40C, sub_1BC7E0, sub_1BD664, sub_1BD67C, sub_20BC24, sub_26A970
GFUNC(0x26ac80, u32, sub_26AC80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1BD67C();
        t4 = (u32)sub_1BD664(t2, r4 + 0x44);
        *G<u8>(r4 + 0xc) = r5;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    t5 = *G<u32>(r4 + 0x9c);
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r0 + 0xc6);
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_26A970(r4);
            t10 = (u32)sub_1BC40C(*G<u32>(r4 + 0x9c));
            t11 = *G<u32>(r4 + 0x9c);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 == 0) goto L_26ace8;
        }
        t13 = (u32)sub_1BC7E0(*G<u32>(r4 + 0x9c));
        r0 = t13;
        r1 = 0;
        r14 = 0;
    }
L_26ace8:
    *G<u32>(r4 + 0x9c) = r5;
    return sub_20BC24(r4, 0, 0, r3);
}

// 0x26ae84: machine-generated draft
// not decompiled yet: sub_1BC048
GFUNC(0x26ae84, u32, sub_26AE84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{};
    bool cnd_26aed8{}, cnd_26af04{};
    t1 = (u32)sub_1BC048(r0, 0, r2, r3);
    *G<u8>(r0 + 0x88) = 0;
    *G<u32>(r0 + 0xd0) = 0;
    *G<u32>(r0 + 0xea8) = 0;
    *G<u8>(r0 + 0x89) = 0;
    *G<u8>(r0 + 0x92) = 0;
    *G<u8>(r0 + 0x8c) = 0;
    *G<u8>(r0 + 0x8d) = 0;
    *G<u8>(r0 + 0x8e) = 0;
    *G<u8>(r0 + 0x91) = 0;
    *G<u8>(r0 + 0x8f) = 0;
    *G<u8>(r0 + 0x90) = 0;
    *G<u8>(r0 + 0x93) = 0;
    *G<u32>(r0 + 0x98) = 0;
    *G<u32>(r0 + 0xd4) = 0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = 1.0f;
    r0 = 0;
L_26aed8:
    *G<u8>((r4 + (r2 << 5)) + 0x1fb4) = r0;
    *G<float>((r4 + (r2 << 5)) + 0x1fc8) = f1;
    *G<float>((r4 + (r2 << 5)) + 0x1fcc) = f0;
    *G<float>((r4 + (r2 << 5)) + 0x1fd0) = f0;
    cnd_26aed8 = (r2 + 1) < 4;
    r1 = (r4 + (r2 << 5)) + 0x1fb4;
    r2 = r2 + 1;
    if (cnd_26aed8) goto L_26aed8;
    r1 = 0;
L_26af04:
    *G<u32>((r4 + ((r1 + (r1 << 4)) << 5)) + 0xeb4) = r0;
    *G<u32>((r4 + ((r1 + (r1 << 4)) << 5)) + 0xee4) = r0;
    cnd_26af04 = (r1 + 1) < 8;
    r2 = r4 + ((r1 + (r1 << 4)) << 5);
    r1 = r1 + 1;
    if (cnd_26af04) goto L_26af04;
    return r0;
}

// 0x26b400: machine-generated draft
// not decompiled yet: sub_1BC7C0, sub_26C008, sub_2AA964
GFUNC(0x26b400, u32, sub_26B400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26b4c4{}, cnd_26b4fc{};
    t1 = *G<u8>(r0 - 0x37);
    r4 = r0 - 0x44;
    r0 = t1;
    if (t1 == 0) goto L_26b528;
    t2 = *G<u8>(0x1fb4 + r4);
    if (t2 != 0) { t3 = *G<u32>(r4 + 0xee4); }
    r0 = ((t2 != 0) ? t3 : t2);
    if ((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0)) goto L_26b528;
    t4 = (u32)sub_2AA964(r0);
    r0 = t4;
    r14 = 0;
    if (t4 == 0) goto L_26b528;
    t5 = *G<u8>(r4 + 0x91);
    r0 = t5;
    if (t5 != 0) goto L_26b528;
    t6 = *G<u8>(r4 + 0x8e);
    if (t6 == 0) { t7 = *G<u8>(r4 + 0x8d); }
    r0 = ((t6 == 0) ? t7 : t6);
    if ((t6 != 0) || (((t6 == 0) ? t7 : t6) != 0)) goto L_26b528;
    t8 = *G<u32>(r4 + 0xc0);
    t9 = *G<u8>((r4 + ((t8 + (t8 << 1)) << 3)) + 0xef9);
    r0 = t9;
    r6 = 0;
    r5 = 1;
    if (t9 != 3) goto L_26b528;
    goto L_26b490;
L_26b484:
    t10 = *G<u8>(r4 + 0x8d);
    r0 = t10;
    if (t10 != 0) goto L_26b52c;
L_26b490:
    t11 = *G<u32>(r4 + 0x114);
    r0 = t11;
    if (t11 == 0) goto L_26b52c;
    t12 = *G<u32>(r4 + 0xb0);
    r2 = t12;
    r0 = 0;
    if ((s32)t12 > (s32)0) {
    L_26b4ac:
        t13 = *G<u8>((r4 + ((r0 + (r0 << 1)) << 3)) + 0xef9);
        r3 = r0 + (r0 << 1);
        r1 = t13;
        if ((t13 == 2) || (t13 == 1)) goto L_26b52c;
        cnd_26b4c4 = (s32)r2 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_26b4c4) goto L_26b4ac;
    }
    *G<u8>(r4 + 0x8b) = r5;
    *G<u8>(r4 + 0x8d) = r5;
    t14 = *G<u8>(r4 + 0x8c);
    r0 = t14;
    r5 = r4;
    r6 = 1;
    if (t14 != 1) {
        t15 = *G<u32>(r5 + 0xeb0);
        r0 = t15;
        r4 = 0;
        if ((s32)t15 > (s32)0) {
        L_26b4fc:
            t16 = *G<u32>((r5 + ((r4 + (r4 << 4)) << 5)) + 0xee4);
            if (t16 != 0) { t17 = (u32)sub_1BC7C0(t16, ((t16 != 0) ? r6 : r1)); }
            t18 = *G<u32>(r5 + 0xeb0);
            cnd_26b4fc = (s32)t18 > (s32)(r4 + 1);
            r0 = t18;
            r1 = ((t16 != 0) ? r6 : r1);
            r4 = r4 + 1;
            if (cnd_26b4fc) goto L_26b4fc;
        }
        *G<u8>(r5 + 0x8c) = r6;
    }
L_26b528:
    return r0;
L_26b52c:
    t19 = *G<u8>(r4 + 0x91);
    r0 = t19;
    if (t19 == 0) {
        t20 = *G<u32>(r4 + 0xc4);
        t21 = *G<u32>(r4 + 0xcc);
        t22 = *G<u32>(r4 + 0xc0);
        *G<u32>(r4 + 0xc4) = t20 + 1;
        r0 = t20 + 1;
        r1 = t21;
        r2 = t22;
        if ((s32)(t20 + 1) > (s32)t21) {
            t23 = *G<u8>(r4 + 0x51);
            r0 = t23;
            if (t23 != 0) {
                t24 = *G<u32>(r4 + 0x98);
                t25 = *G<u32>(r4 + 0xc8);
                *G<u32>(r4 + 0xc4) = t25;
                if ((t24 + 0x80000001) != 0) { *G<u32>(r4 + 0x98) = (((t24 + 0x80000001) != 0) ? (t24 + 1) : t24); }
                r0 = (((t24 + 0x80000001) != 0) ? (t24 + 1) : t24);
                r3 = t25;
            }
        }
        t26 = *G<u32>(r4 + 0xbc);
        *G<u32>(r4 + 0xc0) = r2 + 1;
        r3 = t26;
        r0 = r2 + 1;
        if ((s32)(r2 + 1) >= (s32)t26) {
            t27 = *G<u32>(r4 + 0xb0);
            *G<u32>(r4 + 0xbc) = t27;
            *G<u32>(r4 + 0xc0) = r6;
            r0 = t27;
            r2 = r4 + 0xbc;
        }
        t28 = *G<u32>(r4 + 0xbc);
        t29 = *G<u32>(r4 + 0xc0);
        if (t29 == (t28 - 1)) { *G<u8>(r4 + 0x90) = r6; }
        if (t29 == (t28 - 1)) { *G<u8>(r4 + 0x8f) = r6; }
        t30 = *G<u32>(r4 + 0xc4);
        if ((s32)(r1 - 1) <= (s32)t30) { t31 = *G<u8>(r4 + 0x51); }
        t32 = (((s32)(r1 - 1) <= (s32)t30) ? ((((s32)(r1 - 1) <= (s32)t30) ? t31 : t30) == 0) : ((r1 - 1) == t30));
        if (t32 != 0) { *G<u8>(r4 + 0x91) = r5; }
        r2 = t28 - 1;
        r0 = (((s32)(r1 - 1) <= (s32)t30) ? t31 : t30);
        r1 = r1 - 1;
    }
    t33 = (u32)sub_26C008(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t34 = *G<u32>(r4 + 0xc0);
    t35 = *G<u8>((r4 + ((t34 + (t34 << 1)) << 3)) + 0xef9);
    if (t35 == 3) { t36 = *G<u8>(r4 + 0x91); }
    r0 = ((t35 == 3) ? t36 : t35);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t35 == 3) && (((t35 == 3) ? t36 : t35) == 0)) goto L_26b484;
    return r0;
}

// 0x26bd08: machine-generated draft
// not decompiled yet: sub_26BBA4
GFUNC(0x26bd08, u32, sub_26BD08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_26BBA4(r0, 0, 0, 0, f0, f1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x1c);
        *G<u8>(t2 + 0x8a) = 1;
        r0 = t2;
        r1 = 1;
    }
    return r0;
}

// 0x26bd2c: machine-generated draft
// not decompiled yet: sub_1BD24C
GFUNC(0x26bd2c, u32, sub_26BD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1BD24C(r0, 0, 0, r3);
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1) = 0x2e2380;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u32>(t1 + 0x50) = 0xffffffff;
    *G<u32>(t1 + 0x54) = 0;
    *G<u8>(t1 + 0x60) = 0;
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1 + 0x68) = 0;
    return t1;
}

// 0x26bfe4: machine-generated draft
// not decompiled yet: sub_26BDAC
GFUNC(0x26bfe4, u32, sub_26BFE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_26BDAC(r0, 0, 0, 0, f0, f1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x1c);
        *G<u8>(t2 + 0x8a) = 1;
        r0 = t2;
        r1 = 1;
    }
    return r0;
}

// 0x26c218: machine-generated draft
// not decompiled yet: sub_1BC860, sub_1BDF7C, sub_207E90
GFUNC(0x26c218, u32, sub_26C218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_26c230{};
    t1 = *G<u32>(r0 + 0xeb0);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_26c230:
        t2 = *G<u32>((r5 + ((r4 + (r4 << 4)) << 5)) + 0xee4);
        if (t2 != 0) { t3 = (u32)sub_1BC860(t2, r1, 0, r3); }
        t4 = *G<u32>(r5 + 0xeb0);
        cnd_26c230 = (s32)t4 > (s32)(r4 + 1);
        r0 = t4;
        r4 = r4 + 1;
        if (cnd_26c230) goto L_26c230;
    }
    t5 = *G<u8>(r5 + 0xd);
    r0 = t5;
    r4 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_1BDF7C();
        t8 = (u32)sub_207E90(t6, r5 + 0x44);
        *G<u8>(r5 + 0xd) = r4;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r5 + 0x89) = r4;
    return r0;
}

// 0x26c3a4: machine-generated draft
// not decompiled yet: sub_1BBE28, sub_1BBF8C, sub_1BC034, sub_1BDF7C, sub_268850, sub_26B8B0, sub_26D850, sub_26E55C
GFUNC(0x26c3a4, u32, sub_26C3A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_26c4c4{}, cnd_26c4d4{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u8>(r0 + 0x89);
    r6 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r6 + 0xd);
        r0 = t2;
        if (t2 == 0) {
            *G<u32>(fr + 0x7c) = 0;
            *G<u32>(fr + 0x74) = 0;
            *G<u32>(fr + 0x78) = 0;
            t3 = (u32)sub_26B8B0(r6, fr + 0x7c, fr + 0x74, fr + 0x78);
            r0 = t3;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = *G<u32>(r6 + 0xbc);
                t5 = *G<u32>(r6 + 0xa4);
                t6 = *G<u32>(r6 + 0x98);
                t7 = *G<u32>(fr + 0x78);
                *G<u32>(r6 + 0x98) = t6 + t7;
                t9 = (u32)sub_1BBF8C(*G<u8>(r6 + 0x50));
                t10 = (u32)sub_268850(t5 * t4, t9);
                t11 = *G<u32>(r6 + 0xeac);
                r0 = t11;
                r2 = 0;
                r1 = 0;
                r3 = t7;
                r4 = t5 * t4;
                r14 = 0;
                r8 = 0;
                if ((s32)t11 > (s32)0) {
                L_26c434:
                    t12 = *G<u8>((r6 + (r8 << 5)) + 0x1fb4);
                    r5 = (r6 + (r8 << 5)) + 0x1fb4;
                    r0 = t12;
                    if (t12 != 0) {
                        t14 = (u32)sub_1BBF8C(*G<u8>(r6 + 0x50));
                        *G<u8>(fr + 0) = t14;
                        *G<u32>(fr + 4) = *G<u8>(r5 + 0xe);
                        *G<u32>(fr + 8) = *G<u32>(r6 + 0x54);
                        t17 = *G<u8>(r5 + 0xe);
                        r0 = t17;
                        r14 = 0;
                        r4 = 0;
                        if ((s32)t17 > (s32)0) {
                        L_26c478:
                            if (r4 < 2) {
                                t18 = *G<u8>((r5 + r4) + 0xf);
                                r0 = t18;
                                if (t18 < 8) {
                                    if ((((r6 + ((r0 + (r0 << 4)) << 5)) + 0xc00) + 0x2b4) != 0) { t19 = *G<u32>((r6 + ((r0 + (r0 << 4)) << 5)) + 0xee4); }
                                    t20 = (((((r6 + ((r0 + (r0 << 4)) << 5)) + 0xc00) + 0x2b4) != 0) ? t19 : (r6 + ((r0 + (r0 << 4)) << 5)));
                                    t21 = ((((r6 + ((r0 + (r0 << 4)) << 5)) + 0xc00) + 0x2b4) == 0) || (t20 == 0);
                                    r1 = r0 + (r0 << 4);
                                    r7 = (r6 + ((r0 + (r0 << 4)) << 5)) + 0xeb4;
                                    r0 = t20;
                                    if (t21 == 0) {
                                        t23 = (u32)sub_26D850(r0, fr + 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                                        t25 = (u32)sub_26E55C(*G<u32>(r7 + 0x30));
                                        r2 = 0;
                                        r1 = 0;
                                        r0 = t25;
                                        r3 = 0;
                                        r14 = 0;
                                    }
                                }
                            }
                            t26 = *G<u8>(r5 + 0xe);
                            cnd_26c4c4 = (s32)t26 > (s32)(r4 + 1);
                            r0 = t26;
                            r4 = r4 + 1;
                            if (cnd_26c4c4) goto L_26c478;
                        }
                    }
                    t27 = *G<u32>(r6 + 0xeac);
                    cnd_26c4d4 = (s32)t27 > (s32)(r8 + 1);
                    r0 = t27;
                    r8 = r8 + 1;
                    if (cnd_26c4d4) goto L_26c434;
                }
                t28 = (u32)sub_1BBE28(r6, r1);
                t29 = (u32)sub_1BDF7C();
                t31 = (u32)sub_1BC034(t29, r6 + 0x44);
                *G<u8>(r6 + 0xd) = 1;
                r0 = 1;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
        }
    }
    return r0;
}

// 0x26c514: machine-generated draft
// not decompiled yet: sub_1BBE28, sub_1BC1DC, sub_26B980
GFUNC(0x26c514, u32, sub_26C514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t21{}, t22{}, t23{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_26c5d8{}, cnd_26c5f4{};
    t1 = *G<u8>(r0 + 0x46);
    r4 = r0 - 0x44;
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r4, 5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t4 = *G<u32>(r4 + 0x118);
    r6 = t4;
    r0 = r4 + 0x118;
    if (t4 != (r4 + 0x118)) {
    L_26c554:
        t5 = *G<u8>(r6 - 0x50);
        t6 = *G<u32>(r6);
        r0 = t5;
        r5 = r6 - 0x64;
        r6 = t6;
        if (t5 == 3) {
            HAND(List_Remove(r4 + 0x114, r5 + 0x64));
            r0 = 0;
            r1 = r5 + 0x64;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = r4 + 0x120;
            if (r5 != 0) {
                t9 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
                t10 = (u32)sub_1BC1DC(r7, r5);
                r0 = t10;
                r1 = r5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4 + 0x118;
            if (r6 != (r4 + 0x118)) goto L_26c554;
        }
    }
    t11 = *G<u8>(r4 + 0xd);
    r0 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r4 + 0xeb0);
        r2 = t12;
        r0 = 0;
        if ((s32)t12 > (s32)0) {
        L_26c5c4:
            t13 = *G<u32>((r4 + ((r0 + (r0 << 4)) << 5)) + 0xee4);
            r1 = t13;
            if (t13 == 0) goto L_26c638;
            cnd_26c5d8 = (s32)r2 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_26c5d8) goto L_26c5c4;
        }
        t14 = *G<u32>(r4 + 0xeac);
        r0 = t14;
        r5 = 0;
        if ((s32)t14 > (s32)0) {
        L_26c5f4:
            t15 = (u32)sub_26B980(r4, (r4 + (r5 << 5)) + 0x1fb4);
            t16 = *G<u32>(r4 + 0xeac);
            cnd_26c5f4 = (s32)t16 > (s32)(r5 + 1);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_26c5f4) goto L_26c5f4;
        }
    }
    t17 = *G<u8>(r4 + 0x8d);
    r0 = t17;
    r5 = 0;
    if (t17 == 0) goto L_26c660;
    t18 = *G<u32>(r4 + 0x114);
    r0 = t18;
    if (t18 == 0) goto L_26c654;
    goto L_26c660;
L_26c638:
    t21 = vcall(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3);
    *G<u8>(r4 + 0xf) = 1;
    return 1;
L_26c654:
    *G<u8>(r4 + 0x8d) = r5;
    t22 = (u32)sub_1BBE28(r4, r1);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_26c660:
    t23 = *G<u8>(r4 + 0x8b);
    if (t23 != 0) { *G<u8>(r4 + 0x8b) = r5; }
    return t23;
}

// 0x26c728: machine-generated draft
// not decompiled yet: sub_1BBF4C, sub_1BC1DC, sub_1BC7F8, sub_1BDECC, sub_20BB60, sub_20BC24, sub_265E08
GFUNC(0x26c728, u32, sub_26C728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_26c768{}, cnd_26c7f0{}, cnd_26c834{};
    t1 = *G<u8>(r0 + 0x88);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1BDECC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_265E08(t2, r4, 0, 0);
        *G<u8>(r4 + 0x93) = 1;
        t5 = (u32)sub_20BB60(r4 + 0xf0, 0, 0, 0);
        t6 = *G<u32>(r4 + 0x118);
        r0 = r4 + 0x118;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t6;
        if (t6 != (r4 + 0x118)) {
        L_26c768:
            t7 = *G<u32>(r5);
            t8 = (u32)sub_20BB60(r5 - 0x58, 0, 0, r3);
            HAND(List_Remove(r4 + 0x114, r5));
            cnd_26c768 = (r5 - 0x64) == 0;
            r6 = r5 - 0x64;
            r7 = r4 + 0x120;
            r0 = 0;
            r1 = r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t7;
            if (!(cnd_26c768)) {
                t11 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                t12 = (u32)sub_1BC1DC(r7, r6);
                r0 = t12;
                r1 = r6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4 + 0x118;
            if (r5 != (r4 + 0x118)) goto L_26c768;
        }
        t13 = *G<u32>(r4 + 0xeb0);
        r0 = t13;
        r7 = 0;
        r5 = 0;
        if ((s32)t13 > (s32)0) {
        L_26c7d0:
            t14 = *G<u32>((r4 + ((r5 + (r5 << 4)) << 5)) + 0xeb4);
            r1 = t14;
            r6 = (r4 + ((r5 + (r5 << 4)) << 5)) + 0xeb4;
            if (t14 != 0) {
                t16 = (u32)sub_1BBF4C(*G<u32>(r4 + 0xea4), r1);
                *G<u32>(r6) = r7;
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t17 = *G<u32>(r4 + 0xeb0);
            cnd_26c7f0 = (s32)t17 > (s32)(r5 + 1);
            r0 = t17;
            r5 = r5 + 1;
            if (cnd_26c7f0) goto L_26c7d0;
        }
        t18 = *G<u32>(r4 + 0xeb0);
        r0 = t18;
        r5 = 0;
        if ((s32)t18 > (s32)0) {
        L_26c810:
            t19 = *G<u32>((r4 + ((r5 + (r5 << 4)) << 5)) + 0xee4);
            r1 = r5 + (r5 << 4);
            r0 = t19;
            r6 = (r4 + ((r5 + (r5 << 4)) << 5)) + 0xeb4;
            if (t19 != 0) {
                t20 = (u32)sub_1BC7F8(r0, 0, 0, r3);
                *G<u32>(r6 + 0x30) = r7;
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t21 = *G<u32>(r4 + 0xeb0);
            cnd_26c834 = (s32)t21 > (s32)(r5 + 1);
            r0 = t21;
            r5 = r5 + 1;
            if (cnd_26c834) goto L_26c810;
        }
        t22 = *G<u32>(r4 + 0xea8);
        r0 = t22;
        r5 = r4 + 0xea8;
        if (t22 != 0) {
            t25 = vcall(r0, 14, *G<u32>(*G<u32>(r0) + 0x38), r2, r3);
            *G<u32>(r5) = r7;
            r1 = 0;
            r0 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0xea4) = r7;
        *G<u8>(r4 + 0xc) = r7;
        *G<u8>(r4 + 0x88) = r7;
        return sub_20BC24(r4, 0, 0, r3);
    }
    return r0;
}

// 0x26c938: machine-generated draft
// not decompiled yet: sub_1BC048
GFUNC(0x26c938, u32, sub_26C938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    float f1{};
    u32 t1{};
    bool cnd_26c9ac{}, cnd_26c9cc{};
    t1 = (u32)sub_1BC048(r0, 0, r2, r3);
    *G<u8>(r0 + 0xd) = 0;
    *G<u8>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0x5c) = 0;
    *G<float>(r0 + 0x64) = 1.0f;
    *G<float>(r0 + 0x68) = 0.0f;
    *G<u32>(r0 + 0x6c) = 0;
    *G<float>(r0 + 0x70) = 0.0f;
    *G<float>(r0 + 0x60) = 1.0f;
    *G<u32>(r0 + 0xec) = 0;
    *G<u32>(r0 + 0x84) = 0;
    *G<u32>(r0 + 0x88) = 0;
    *G<u16>(r0 + 0x78) = 0x78;
    *G<u8>(r0 + 0x76) = 0x30;
    *G<u8>(r0 + 0x74) = 0x7f;
    *G<u8>(r0 + 0x75) = 0x40;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u8>(r0 + 0x5d) = 0;
    r4 = r0;
    r1 = 0;
    r2 = 0xffffffff;
    r3 = 0x7f;
    r12 = 0x40;
    r14 = 0;
    f0 = 0.0f;
    f1 = 1.0f;
    r0 = 0;
L_26c9ac:
    *G<u16>((r4 + (r1 << 1)) + 0xcc) = r2;
    *G<u16>((r4 + (r1 << 1)) + 0xce) = r2;
    cnd_26c9ac = (s32)(r1 + 2) < (s32)0x10;
    r3 = r4 + (r1 << 1);
    r1 = r1 + 2;
    if (cnd_26c9ac) goto L_26c9ac;
    r2 = 0;
    r1 = 0;
L_26c9cc:
    *G<u32>((r4 + (r2 << 2)) + 0x8c) = r0;
    *G<u32>((r4 + ((r2 + 1) << 2)) + 0x8c) = r0;
    cnd_26c9cc = (s32)(r1 + 2) < (s32)0x10;
    r3 = r4 + (r2 << 2);
    r1 = r1 + 2;
    r12 = r4 + ((r2 + 1) << 2);
    r2 = r2 + 2;
    if (cnd_26c9cc) goto L_26c9cc;
    *G<u32>(r4 + 0xf0) = r0;
    *G<u32>(r4 + 0xf4) = r0;
    *G<u32>(r4 + 0xf8) = r0;
    *G<u32>(r4 + 0xfc) = r0;
    return r0;
}

// 0x26cd88: machine-generated draft
GFUNC(0x26cd88, u32, sub_26CD88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26d2f0: machine-generated draft
// not decompiled yet: sub_1BC034, sub_1BDF7C
GFUNC(0x26d2f0, u32, sub_26D2F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_1BDF7C();
    t3 = (u32)sub_1BC034(t1, r0 + 0x50);
    *G<u8>(r0 + 0xd) = 1;
    return 1;
}

// 0x26d7dc: machine-generated draft
// not decompiled yet: sub_1BC1C4, sub_26AD74
GFUNC(0x26d7dc, u32, sub_26D7DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1BC1C4(r0 + 8, 0, r2);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_26AD74(r0);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(r0 + 0xc0) = r5;
            t3 = *G<u32>(r4 + 4);
            *G<u32>(r0 + 0xc8) = t3;
            r1 = t3;
        }
    }
    return r0;
}

// 0x26f714: machine-generated draft
// not decompiled yet: sub_1BDA0C
GFUNC(0x26f714, u32, sub_26F714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1BDA0C(r0, 0, r2, r3, f0, f1);
    *G<u32>(r0 + 0x194) = 0;
    *G<u8>(r0 + 0x455) = 1;
    *G<u8>(r0 + 0x454) = 0;
    return 0;
}

// 0x26fa20: machine-generated draft
GFUNC(0x26fa20, u32, sub_26FA20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0xf4;
}

// 0x26fa28: machine-generated draft
GFUNC(0x26fa28, u32, sub_26FA28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x194);
    return ((t1 != 0) ? 1 : t1);
}

// 0x26fab4: machine-generated draft
// not decompiled yet: sub_1BD890, sub_1BDECC, sub_20BB60, sub_265C84, sub_268198
GFUNC(0x26fab4, u32, sub_26FAB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x455);
    r4 = r0;
    r1 = t1;
    r0 = r0 + 0x400;
    if (t1 != 0) {
        *G<u8>(r4 + 0x455) = 0;
        t2 = *G<u8>(r0 + 0x54);
        r1 = 0;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_1BDECC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t5 = (u32)sub_265C84(t3, r4 + 0x19c, 0, 0);
            t6 = (u32)sub_20BB60(r4 + 0x1a8, 0, 0, 0);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = (u32)sub_1BD890(r4, 0, r2, r3, f0, f1);
        t8 = (u32)sub_268198(r4 + 0x1dc);
        t9 = *G<u32>(r4 + 0x198);
        HAND(List_Remove(t9, r4 + 0xd4));
        t12 = vcall(r4, 4);
        return HAND(List_InsertBefore(t9 + 0xc, t9 + 0x10, r4 + 0xd4));
    }
    return r0;
}

// 0x26fbf0: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_26F4FC
GFUNC(0x26fbf0, u32, sub_26FBF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = (u32)sub_209060(r0 + 4, 0, 0, r3);
    t2 = (u32)sub_209060(r0 + 4, 0, 0, 0);
    t3 = (u32)sub_26F4FC(r0 + 0x10, r1, 0x26fbac, 0);
    t4 = (u32)sub_209040(r0 + 4);
    t6 = (u32)sub_209040(r0 + 4);
    return t3;
}

// 0x271738: machine-generated draft
// not decompiled yet: sub_1BED88, sub_1D7C1C
GFUNC(0x271738, u32, sub_271738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t2{};
    if (*G<u8>(r0 + 0x24) != 0) { t2 = (u32)sub_1BED88(r0, 0, 0, r3); }
    r5 = r1;
    r4 = r0;
    if ((r1 & 1) == 0) {
        return sub_1D7C1C(r0 + 0x14, 0, r2, r3);
    }
    return r0;
}

// 0x284a68: machine-generated draft
GFUNC(0x284a68, u32, sub_284A68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x28a374: machine-generated draft
// not decompiled yet: sub_28EDE0
GFUNC(0x28a374, u32, sub_28A374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_28EDE0(*G<u32>(0x2ef858));
}

// 0x28a384: machine-generated draft
// not decompiled yet: sub_16D304, sub_1A79C4, sub_1BB558, sub_1BB568, sub_2754E4, sub_2AD144
GFUNC(0x28a384, u32, sub_28A384, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{};
    t2 = *G<float>(*G<u32>(0x2ef744));
    t3 = (u32)sub_16D304(0, 0, r2, r3, t2, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_2AD144(*G<u32>(0x2ef564));
    r0 = t5;
    f16 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x2ef564;
    if (t5 == 0) {
        t6 = *G<u32>(r4);
        t7 = *G<u8>(t6 + 0x14b);
        r0 = t6;
        r1 = t7;
        if (t7 == 0) {
            t8 = (u32)sub_1BB568(r0);
            r0 = t8;
            r14 = 0;
            if (t8 == 0) {
                t9 = (u32)sub_1BB558();
                r0 = t9;
                r14 = 0;
                if (t9 == 0) {
                    t10 = *G<u8>(0x2ec9c0);
                    r0 = t10;
                    if (t10 == 0) goto L_28a3f0;
                }
            }
        }
    }
    r0 = 1;
L_28a3f0:
    t11 = (u32)sub_1A79C4(r0);
    return sub_2754E4(*G<u32>(0x2ef478), 0, 0, 0, f16);
}

// 0x28a594: machine-generated draft
// not decompiled yet: sub_10EC40, sub_14E500, sub_161548, sub_1663A0, sub_169338, sub_16D214, sub_16E6B4, sub_171974, sub_17D7E4, sub_17DA40, sub_186D40, sub_186DA8, sub_197C74, sub_197D58, sub_197FCC, sub_1A7960, sub_1A7A0C, sub_1A7A20, sub_1A7A30, sub_1A7A44, sub_1B609C, sub_1BA830, sub_1D7D14, sub_1DC7F0, sub_1E545C, sub_1EC48C, sub_1F6CE8, sub_1F8490, sub_209460, sub_276AA0, sub_27752C, sub_285460, sub_28AD90, sub_28C500, sub_28C9A0, sub_28CCD8, sub_28CD08, sub_28CD88
GFUNC(0x28a594, u32, sub_28A594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t122{}, t124{}, t125{}, t126{}, t127{}, t129{}, t132{}, t135{}, t136{}, t137{}, t139{}, t14{}, t141{}, t142{}, t143{}, t144{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t84{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t94{}, t96{}, t98{};
    float t133{}, t134{};
    bool cnd_28a978{}, cnd_28abc0{};
    const Frame fr(72);   // 72 bytes of locals
    t2 = (u32)sub_285460(*G<u32>(0x2efac0), 4);
    *G<u32>(fr + 0) = 0x6000000;
    *G<u32>(fr + 4) = 1;
    t4 = (u32)sub_28C500(*G<u32>(0x2efa88), 0x2d007c, 2, 0x2d0074, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = (u32)sub_1B609C(*G<u32>(0x2efa88), 0x6000013, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_1B609C(*G<u32>(0x2efa88), 0x6000003, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1B609C(*G<u32>(0x2efa88), 0x6000004, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_1B609C(*G<u32>(0x2efa88), 0x6000014, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_1B609C(*G<u32>(0x2efa88), 0x6000015, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(*G<u32>(0x2efa88) + 0x508) = 0x4000000;
    t17 = (u32)sub_197FCC(*G<u32>(0x2ef850), 5, 0x20, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(*G<u32>(0x2ef850) + 0x10) = 2;
    t19 = (u32)sub_14E500();
    t20 = *G<u32>(0x2ec8e8);
    t22 = (u32)sub_197D58(*G<u32>(0x2ef998), 0x2ec918, t20);
    t23 = (u32)HAND(Game_Alloc_B(0x638));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ef850;
    r8 = 1;
    r7 = 0x2ef998;
    r0 = t23;
    if (t23 != 0) {
        t24 = (u32)sub_1E545C(r0);
        *G<u32>(t24 + 0x18) = 0;
        t25 = (u32)sub_1E545C(t24 + 0x1c);
        *G<u32>(t25 + 0x18) = 0;
        t26 = (u32)sub_1E545C(t25 + 0x1c);
        *G<u32>(t26 + 0x18) = 0;
        t27 = (u32)sub_1E545C(t26 + 0x1c);
        *G<u32>(t27 + 0x18) = 0;
        t28 = (u32)sub_1E545C(t27 + 0x1c);
        *G<u32>(t28 + 0x18) = 0;
        t29 = (u32)sub_1E545C(t28 + 0x1c);
        *G<u32>(t29 + 0x18) = 0;
        t30 = (u32)sub_1E545C(t29 + 0x1c);
        *G<u32>(t30 + 0x18) = 0;
        t31 = (u32)sub_1E545C(t30 + 0x1c);
        *G<u32>(t31 + 0x18) = 0;
        t32 = (u32)sub_1E545C(t31 + 0x1c);
        *G<u32>(t32 + 0x18) = 0;
        t33 = (u32)sub_1E545C(t32 + 0x1c);
        *G<u32>(t33 + 0x18) = 0;
        t34 = (u32)sub_1E545C(t33 + 0x1c);
        *G<u32>(t34 + 0x18) = 0;
        t35 = (u32)sub_1E545C(t34 + 0x1c);
        *G<u32>(t35 + 0x18) = 0;
        t36 = (u32)sub_1E545C(t35 + 0x1c);
        *G<u32>(t36 + 0x18) = 0;
        t37 = (u32)sub_1E545C(t36 + 0x1c);
        *G<u32>(t37 + 0x18) = 0;
        t38 = (u32)sub_1E545C(t37 + 0x1c);
        *G<u32>(t38 + 0x18) = 0;
        t39 = (u32)sub_1E545C(t38 + 0x1c);
        *G<u32>(t39 + 0x18) = 0;
        t40 = (u32)sub_1E545C(t39 + 0x1c);
        *G<u32>(t40 + 0x18) = 0;
        t41 = (u32)sub_1E545C(t40 + 0x1c);
        *G<u32>(t41 + 0x18) = 0;
        t42 = (u32)sub_1E545C(t41 + 0x1c);
        *G<u32>(t42 + 0x18) = 0;
        t43 = (u32)sub_1E545C(t42 + 0x1c);
        *G<u32>(t43 + 0x18) = 0;
        t44 = (u32)sub_1E545C(t43 + 0x1c);
        *G<u32>(t44 + 0x18) = 0;
        t45 = (u32)sub_1E545C(t44 + 0x1c);
        *G<u32>(t45 + 0x18) = 0;
        t46 = (u32)sub_1E545C(t45 + 0x1c);
        *G<u32>(t46 + 0x18) = 0;
        t47 = (u32)sub_1E545C(t46 + 0x1c);
        *G<u32>(t47 + 0x18) = 0;
        t48 = (u32)sub_1E545C(t47 + 0x1c);
        *G<u32>(t48 + 0x18) = 0;
        t49 = (u32)sub_1E545C(t48 + 0x1c);
        *G<u32>(t49 + 0x18) = 0;
        t50 = (u32)sub_1E545C(t49 + 0x1c);
        *G<u32>(t50 + 0x18) = 0;
        t51 = (u32)sub_1E545C(t50 + 0x1c);
        *G<u32>(t51 + 0x18) = 0;
        t52 = (u32)sub_1E545C(t51 + 0x1c);
        *G<u32>(t52 + 0x18) = 0;
        t53 = (u32)sub_1E545C(t52 + 0x1c);
        *G<u32>(t53 + 0x18) = 0;
        t54 = (u32)sub_1E545C(t53 + 0x1c);
        *G<u32>(t54 + 0x18) = 0;
        t55 = (u32)sub_1E545C(t54 + 0x1c);
        *G<u32>(t55 + 0x18) = 0;
        t56 = (u32)sub_1E545C(t55 + 0x1c);
        *G<u32>(t56 + 0x18) = 0;
        t57 = (u32)sub_1E545C(t56 + 0x1c);
        *G<u32>(t57 + 0x18) = 0;
        t58 = (u32)sub_1E545C(t57 + 0x1c);
        *G<u32>(t58 + 0x18) = 0;
        t59 = (u32)sub_1E545C(t58 + 0x1c);
        *G<u32>(t59 + 0x18) = 0;
        t60 = (u32)sub_1E545C(t59 + 0x1c);
        *G<u32>(t60 + 0x18) = 0;
        t61 = (u32)sub_1E545C(t60 + 0x1c);
        *G<u32>(t61 + 0x18) = 0;
        t62 = (u32)sub_1E545C(t61 + 0x1c);
        *G<u32>(t62 + 0x18) = 0;
        t63 = (u32)sub_1E545C(t62 + 0x1c);
        *G<u32>(t63 + 0x18) = 0;
        t64 = (u32)sub_1E545C(t63 + 0x1c);
        *G<u32>(t64 + 0x18) = 0;
        t65 = (u32)sub_1E545C(t64 + 0x1c);
        *G<u32>(t65 + 0x18) = 0;
        t66 = (u32)sub_1E545C(t65 + 0x1c);
        *G<u32>(t66 + 0x18) = 0;
        t67 = (u32)sub_1E545C(t66 + 0x1c);
        *G<u32>(t67 + 0x18) = 0;
        t68 = (u32)sub_1E545C(t67 + 0x1c);
        *G<u32>(t68 + 0x18) = 0;
        t69 = (u32)sub_1E545C(t68 + 0x1c);
        *G<u32>(t69 + 0x18) = 0;
        t70 = (u32)sub_1E545C(t69 + 0x1c);
        *G<u32>(t70 + 0x18) = 0;
        t71 = (u32)sub_1E545C(t70 + 0x1c);
        *G<u32>(t71 + 0x18) = 0;
        t72 = (u32)sub_1E545C(t71 + 0x1c);
        *G<u32>(t72 + 0x18) = 0;
        t73 = (u32)sub_1E545C(t72 + 0x1c);
        *G<u32>(t73 + 0x18) = 0;
        t74 = (u32)sub_1E545C(t73 + 0x1c);
        *G<u32>(t74 + 0x18) = 0;
        t75 = (u32)sub_1E545C(t74 + 0x1c);
        *G<u32>(t75 + 0x18) = 0;
        t76 = (u32)sub_1E545C(t75 + 0x1c);
        *G<u32>(t76 + 0x18) = 0;
        t77 = (u32)sub_1E545C(t76 + 0x1c);
        *G<u32>(t77 + 0x18) = 0;
        t78 = (u32)sub_1E545C(t77 + 0x1c);
        *G<u32>(t78 + 0x18) = 0;
        t79 = (u32)sub_1E545C(t78 + 0x1c);
        *G<u32>(t79 + 0x18) = 0;
        t80 = (u32)sub_1E545C(t79 + 0x1c);
        *G<u32>(t80) = 0x2df8d8;
        r1 = 0x2df8d8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t80 - 0x620;
        r6 = 0;
    }
    *G<u32>(0x2ec8d0) = r0;
    t82 = (u32)HAND(Forward_2ef990(*G<u32>(r7), 0x56562135));
    t84 = (u32)sub_17D7E4(*G<u32>(0x2ef830), 0, 0, 0, 0.0f, 0.0f);
    t86 = (u32)sub_1D7D14(*G<u32>(0x2ef830), 0x21b08c00, 1);
    t87 = (u32)sub_28AD90(0, 0, 0, 0, 0.0f, 0.0f);
    t88 = *G<u32>(0x2d00a0);
    t89 = *G<u32>(0x2d00a4);
    t90 = *G<u32>(0x2d00a8);
    t91 = *G<u32>(0x2d00ac);
    *G<u32>(fr + 0) = t88;
    *G<u32>(fr + 4) = t89;
    *G<u32>(fr + 8) = t90;
    *G<u32>(fr + 0xc) = t91;
    r1 = t89;
    r0 = t88;
    r2 = t90;
    r3 = t91;
    r14 = 0;
    r6 = 0x2ef830;
    r10 = 0x2d0074;
    r11 = 0x2efa70;
    r4 = 0;
    r9 = fr + 0;
L_28a978:
    t92 = *G<u32>(r9 + (r4 << 2));
    t94 = (u32)sub_1F8490(*G<u32>(r7), t92, 0, 0);
    t96 = (u32)sub_1EC48C(*G<u32>(r11), r4 & 0xff, t94, 0x2ef7f4, f0, f1);
    cnd_28a978 = (s32)(r4 + 1) < (s32)4;
    r3 = 0;
    r1 = 0;
    r0 = t96;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_28a978) goto L_28a978;
    t98 = (u32)sub_169338(*G<u32>(0x2ef760), 3, 6, 1, 0.0f, f1, 0, 0, f2, f3);
    t100 = (u32)sub_186D40(*G<u32>(0x2ef7a8), 0x1429d8, 1, 0);
    t101 = (u32)HAND(Game_Alloc_B(0x14c));
    if (t101 != 0) { t102 = (u32)sub_197C74(t101); }
    *G<u32>(0x2ed2a0) = ((t101 != 0) ? t102 : t101);
    t103 = (u32)HAND(Game_Alloc_B(0x13b0));
    if (t103 != 0) { t104 = (u32)sub_1663A0(t103, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(0x2ec890) = ((t103 != 0) ? t104 : t103);
    t105 = (u32)HAND(Game_Alloc_B(8));
    if (t105 != 0) { t106 = (u32)sub_28CD08(t105); }
    *G<u32>(0x2ec760) = ((t105 != 0) ? t106 : t105);
    t107 = (u32)sub_28CCD8(((t105 != 0) ? t106 : t105));
    t108 = (u32)HAND(Game_Alloc_B(0x1148));
    if (t108 != 0) { t109 = (u32)sub_276AA0(t108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(0x2ef478) = ((t108 != 0) ? t109 : t108);
    t110 = (u32)sub_28CD88(((t108 != 0) ? t109 : t108));
    t111 = (u32)HAND(Game_Alloc_B(0x150));
    if (t111 != 0) { t112 = (u32)sub_27752C(t111); }
    *G<u32>(0x2ef564) = ((t111 != 0) ? t112 : t111);
    t113 = *G<u32>(r6);
    *G<u32>(t113 + 0xb84) = 0x29;
    t114 = (u32)sub_17DA40(t113, 0xe01);
    t116 = (u32)HAND(Forward_2ef990(*G<u32>(r7), 0xa90c8038));
    t117 = (u32)sub_171974(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t118 = (u32)sub_161548();
    t119 = (u32)sub_16E6B4(0, 0, 0, 0, 0.0f, 0.0f);
    t120 = (u32)sub_16D214();
    t122 = (u32)sub_1DC7F0(*G<u32>(0x2ef870), 1);
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x1e));
    t124 = *G<u32>(r10 + 0x20);
    t125 = *G<u32>(r10 + 0x24);
    t126 = *G<u32>(r10 + 0x28);
    *G<u32>(fr + 0) = t124;
    *G<u32>(fr + 4) = t125;
    *G<u32>(fr + 8) = t126;
    t127 = (u32)sub_1A7960(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t129 = (u32)sub_1BA830(*G<u32>(0x2ef77c), 0, 0, 0, 0.3333333432674408f, 0.10000000149011612f);
    *G<u8>(*G<u32>(0x2ef77c) + 0x6d) = r8;
    t132 = (u32)sub_28C9A0(*G<u32>(0x2ef780), 0, 0, 0, 0.3333333432674408f, 0.10000000149011612f);
    t133 = subf_20BE04(0, 0, 0, 0, 56.888885498046875f, 0.0f, 0, 0, 0.0f);
    t134 = subf_1FB544(0, 0, 0, 0, 56.888885498046875f, t133);
    *G<float>(fr + 0) = -0.0f;
    *G<float>(fr + 4) = -t133;
    *G<float>(fr + 8) = -t134;
    r0 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    f0 = -t134;
    f1 = -t133;
    f2 = -0.0f;
    r9 = 0x2ef7a8;
    r6 = 0x2ef870;
    r10 = r10 + 0x20;
    f16 = 1.0f;
    f17 = t133;
    r4 = 0;
    f18 = 56.888885498046875f;
    r7 = 0x2efa58;
L_28ab88:
    t135 = *G<u32>(r7);
    r1 = t135;
    r0 = t135 + ((r4 + (r4 << 3)) << 2);
    r5 = (t135 + ((r4 + (r4 << 3)) << 2)) + 0xa08;
    if ((((t135 + ((r4 + (r4 << 3)) << 2)) + 0x800) + 0x208) != 0) {
        t136 = (u32)sub_209460(r5, fr + 0, 0, 0, f16);
        t137 = (u32)sub_10EC40(r5, fr + 0, 0, 0, f16);
        r1 = fr + 0;
        r0 = t137;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_28abc0 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_28abc0) goto L_28ab88;
    t139 = (u32)sub_1F6CE8(*G<u32>(r6), 0x1e, 0, r3, -1.0f, -1.0f);
    t141 = (u32)sub_186DA8(*G<u32>(r9), 0x1459fc, 0);
    t142 = (u32)sub_1A7A0C(0x2736e4, 0);
    t143 = (u32)sub_1A7A20(0x273798);
    t144 = (u32)sub_1A7A30(0x2737dc, 0);
    return sub_1A7A44(0x273830, 0);
}

// 0x28ace8: machine-generated draft
GFUNC(0x28ace8, u32, sub_28ACE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(4));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2de9bc;
        r1 = 0x2de9bc;
    }
    return r0;
}

// 0x28ad70: machine-generated draft
// not decompiled yet: sub_16E9B4
GFUNC(0x28ad70, u32, sub_28AD70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(4));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_16E9B4(r0);
    }
    return r0;
}

// 0x28b210: machine-generated draft
GFUNC(0x28b210, u32, sub_28B210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x28b460: machine-generated draft
// not decompiled yet: sub_18E9C8, sub_20C4B0
GFUNC(0x28b460, u32, sub_28B460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t27{}, t28{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(r0) = 0x2e0738;
    r4 = r0;
    r2 = 0x2e0738;
    r1 = t1;
    r5 = 0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        t28 = xr.s1;
        t27 = xr.s0;
        *G<u32>(r4 + 0x10) = r5;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t27;
        f1 = t28;
    }
    t5 = *G<u32>(r4 + 0x30);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_18E9C8(r0);
        t7 = (u32)HAND(Game_Free(t6));
        *G<u32>(r4 + 0x30) = r5;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0xc);
    if ((t8 & 0x200) != 0) { t9 = *G<u32>(r4 + 0x1c); }
    if (((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) { t10 = *G<u32>(0x2ef998); }
    t11 = ((((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) ? t10 : t8);
    if (((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) { t12 = (u32)sub_20C4B0(t11, (((t8 & 0x200) != 0) ? t9 : r1), 0, r3, f0, f1); }
    if (((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) { t13 = xr.r1; }
    t14 = ((((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) ? t12 : t11);
    t15 = ((((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) ? t13 : (((t8 & 0x200) != 0) ? t9 : r1));
    t16 = *G<u32>(r4 + 0x20);
    if (t16 != 0) { t17 = *G<u32>(0x2ef998); }
    if (t16 != 0) { t18 = (u32)sub_20C4B0(((t16 != 0) ? t17 : t14), t16, 0, r3, f0, f1); }
    t20 = *G<u32>(r4 + 0x1c);
    if (t20 != 0) { t21 = *G<u32>(0x2ef998); }
    if (t20 != 0) { t22 = (u32)sub_20C4B0(((t20 != 0) ? t21 : ((t16 != 0) ? t18 : ((t16 != 0) ? t17 : t14))), t20, 0, r3, f0, f1); }
    t24 = ((t20 != 0) ? t22 : ((t20 != 0) ? t21 : ((t16 != 0) ? t18 : ((t16 != 0) ? t17 : t14))));
    t25 = *G<u32>(r4 + 0x44);
    if (t25 != 0) { t26 = (u32)HAND(Game_Free(t25)); }
    return HAND(Game_Free(r4));
}

// 0x28c174: machine-generated draft
// not decompiled yet: sub_1689B8, sub_168B08, sub_186F3C
GFUNC(0x28c174, u32, sub_28C174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0) = 0x2e0754;
    t1 = (u32)sub_1689B8(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
        t4 = (u32)sub_186F3C(*G<u32>(0x2efa58), r1);
        *G<u32>(r4 + 0x14) = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r1 = 0;
    }
    t5 = (u32)sub_168B08(r4 + 0xc);
    return HAND(Game_Free(t5 - 0xc));
}

// 0x28d2c0: machine-generated draft
GFUNC(0x28d2c0, u32, sub_28D2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x28d830: machine-generated draft
GFUNC(0x28d830, u32, sub_28D830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_28d83c{};
    if (!(((s32)r1 < (s32)0) || ((s32)r2 < (s32)0))) {
        t1 = *G<u16>(r0 + 4);
        if ((s32)t1 > (s32)r1) { t2 = *G<u16>(r0 + 6); }
        t3 = ((((s32)t1 > (s32)r1) && ((s32)(((s32)t1 > (s32)r1) ? t2 : r0) > (s32)r2)) ? 0 : (((s32)t1 > (s32)r1) ? t2 : r0));
        cnd_28d83c = ((s32)t1 > (s32)r1) && ((s32)(((s32)t1 > (s32)r1) ? t2 : r0) > (s32)r2);
        r3 = t1;
        r0 = t3;
        if (cnd_28d83c) goto L_28d858;
    }
    r0 = 1;
L_28d858:
    return r0;
}

// 0x28e244: machine-generated draft
// not decompiled yet: sub_1C29EC, sub_25F054
GFUNC(0x28e244, u32, sub_28E244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1C29EC(0x38, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    r5 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t1 == 0) ? t1 : r4);
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_25F054(r0);
        t4 = *G<u8>(t3 + 0x34);
        *G<u32>(t3 + 0x30) = 0;
        *G<u32>(t3) = 0x2dff60;
        *G<u8>(t3 + 0x34) = t4 & 0xfffffff8;
        *G<u8>(t3 + 0x2f) = 0xff;
        *G<u8>(t3 + 0x2e) = 0xff;
        *G<u8>(t3 + 0x2d) = 0xff;
        *G<u8>(t3 + 0x2c) = 0xff;
        t5 = (u32)HAND(List_InsertBefore(r5 + 4, r5 + 8, t3 + 4));
        r1 = 0;
        r2 = t3 + 4;
        r14 = 0;
        r0 = t5;
        r12 = 0x2dff60;
        r3 = 0;
        r4 = t3;
    }
    return r4;
}

// 0x291354: machine-generated draft
GFUNC(0x291354, u32, sub_291354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x2c) = 0x2df0d4;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x54) = 0x2df0d4;
    *G<u32>(r0 + 0x58) = 0;
    *G<u8>(r0 + 0x78) = 0;
    *G<u8>(r0 + 0x79) = 0;
    return r0;
}

// 0x291500: machine-generated draft
// not decompiled yet: sub_28B514
GFUNC(0x291500, u32, sub_291500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_28B514(r0, 0, r2, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x2949d0: machine-generated draft
// not decompiled yet: sub_162EAC, sub_2947A8
GFUNC(0x2949d0, u32, sub_2949D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 5);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2947A8(r4);
        t3 = *G<u32>(r4 + 8);
        *G<u8>(r4 + 4) = t2;
        r0 = t3;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_162EAC(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 8) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 5) = 1;
        r0 = 1;
    }
    return r0;
}

// 0x294af8: machine-generated draft
// not decompiled yet: sub_1A1980, sub_1B4B4C, sub_1B4B80, sub_1B4D50, sub_1B4D98, sub_1BAA20, sub_1BAB04, sub_20DCD8, sub_27690C, sub_276C68, sub_276D6C, sub_276D90, sub_2AD150
GFUNC(0x294af8, u32, sub_294AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t16{}, t18{}, t2{}, t20{}, t22{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t43{}, t5{}, t7{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x2ef478);
    t2 = (u32)sub_27690C(t1);
    t3 = *G<u32>(0x2ef478);
    *G<u32>(fr + 4) = t3 + 0x470;
    *G<u32>(fr + 8) = 0xc88;
    *G<u32>(fr + 0) = t1 + 0x434;
    t4 = *G<u32>(t3 + 4);
    t5 = *G<u32>(t3 + 8);
    t7 = (u32)sub_276C68(*G<u32>(0x2ef564), t5, t4, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t9 = (u32)sub_1B4B4C(*G<u32>(0x2ef564));
    r4 = r0;
    r6 = 0;
    r9 = 0x2ef478;
    r5 = ((t9 != 0) ? 0 : (t1 + 0x434));
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r7 = 0x2ef564;
    r3 = 0;
    r11 = 0x2ef758;
    r10 = 0;
    r8 = 1;
    r0 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_276D90(*G<u32>(r7), 0, 0, 0, f0, f1);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_294c20;
        r5 = ((r0 == 1) ? 1 : r5);
        if (r0 == 1) goto L_294c20;
        if (r0 == 2) goto L_294bd0;
        if (r0 == 3) goto L_294be0;
        goto L_294c20;
    }
    *G<u8>(r4 + 0xc) = r8;
    t13 = (u32)sub_20DCD8(*G<u32>(r11));
    *G<u8>(*G<u32>(r7) + 0x14b) = r8;
    t16 = (u32)sub_1B4D98();
    t18 = (u32)sub_1B4B4C(*G<u32>(r7));
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 1;
    r5 = ((t18 != 0) ? 0 : r5);
    if (t18 == 0) goto L_294c9c;
    goto L_294c20;
L_294bd0:
    *G<u32>(r4 + 8) = 0x1d;
    r0 = 0x1d;
    r5 = 1;
    goto L_294c20;
L_294be0:
    t20 = (u32)sub_276D6C(0, 0, 0, 0, f0, f1);
    t22 = (u32)sub_20DCD8(*G<u32>(r11));
    *G<u8>(*G<u32>(r7) + 0x14b) = r8;
    *G<u8>(r4 + 0xc) = r8;
    t25 = (u32)sub_1B4D98();
    t27 = (u32)sub_1B4B4C(*G<u32>(r7));
    r0 = t27;
    r5 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 1;
    if (t27 == 0) goto L_294c9c;
L_294c20:
    t29 = (u32)HAND(Object_Lookup(*G<u32>(r9), 5));
    *G<u8>(r4 + 4) = ((t29 != 0) ? 0 : ((t29 == 0) ? 1 : t29));
    if ((r5 | r6) != 0) { *G<u8>(r4 + 4) = r8; }
    t30 = *G<u8>(r4 + 4);
    r0 = t30;
    r1 = r5 | r6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_294cb0;
    t32 = (u32)sub_1B4D50(*G<u32>(r9));
    t34 = (u32)sub_1B4B80(*G<u32>(r9), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t36 = (u32)sub_1BAA20(*G<u32>(r9));
    t38 = (u32)sub_1A1980(*G<u32>(r9));
    t39 = *G<u32>(r7);
    *G<u8>(t39 + 0x14b) = r8;
    *G<u8>(r4 + 0xc) = r8;
    t40 = (u32)sub_1BAB04(t39, 0, 0, 0, 0.0f, 0.0f);
    if (t40 == 0) { *G<u32>(r4 + 8) = ((t40 == 0) ? 0x1c : t40); }
    r0 = ((t40 == 0) ? 0x1c : t40);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_294cc0;
L_294c9c:
    *G<u8>(*G<u32>(r7) + 0x14b) = r10;
    return 0;
L_294cb0:
    t43 = (u32)sub_2AD150(*G<u32>(r7));
    if (t43 == 0) { *G<u8>(r4 + 4) = r8; }
    r0 = t43;
    r14 = 0;
L_294cc0:
    *G<u8>(*G<u32>(r7) + 0x14b) = r10;
    return 1;
}

// 0x294ce4: machine-generated draft
EXTRA_RESULTS(0x294ce4, 2)
GFUNC(0x294ce4, u32, sub_294CE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 5);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x2ef7a8);
        t3 = *G<u32>(t2 + 0x28);
        r1 = t3 & 0xfffffffc;
        r3 = t2;
        if ((t3 & 0xfffffffc) != 0) {
            t4 = *G<u8>(r0 + 4);
            t5 = (u32)HAND(Object_SetAndNotify(r3, 5, ((t4 != 0) ? 2 : ((t4 == 0) ? 1 : r2))));
            return 1;
        }
    }
    return (xr.r1 = r1, 0);
}

// 0x294d38: machine-generated draft
GFUNC(0x294d38, u32, sub_294D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 0, 2, 0.05000000074505806f));
}

// 0x294d60: machine-generated draft
// not decompiled yet: sub_1B4680
GFUNC(0x294d60, u32, sub_294D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    t3 = (u32)sub_1B4680(*G<u32>(*G<u32>(0x2ef784)), 0, 1, 2, 0.05000000074505806f, f1, 0, 0, f2, f3);
    return 1;
}

// 0x294d94: machine-generated draft
// not decompiled yet: sub_1A79F0, sub_1ED230
GFUNC(0x294d94, u32, sub_294D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{};
    *G<u32>(r0) = 0x2e09b4;
    t2 = (u32)sub_1ED230(*G<u32>(0x2ed2a0), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1A79F0();
    return HAND(Game_Free(r0));
}

// 0x296488: machine-generated draft
GFUNC(0x296488, u32, sub_296488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x14);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x1c);
        return fcallx(r3, *G<u8>(r0 + 6), r1, t2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2964a4: machine-generated draft
GFUNC(0x2964a4, u32, sub_2964A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    r1 = t1;
    if (t1 != 0) {
        return fcallx(r1, *G<u32>(r0 + 0x18), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2964bc: machine-generated draft
// not decompiled yet: sub_1EBAD8
GFUNC(0x2964bc, u32, sub_2964BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1EBAD8(r0, 0, 0, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x29c370: machine-generated draft
// not decompiled yet: sub_1B2278, sub_1E9D4C, sub_1E9E60, sub_1EABF0, sub_1EAD4C, sub_1EAD9C, sub_1F3C04, sub_1F3C9C, sub_1FAB38, sub_1FCA48, sub_200B2C, sub_2054A8, sub_205580, sub_20BDE8, sub_297320
GFUNC(0x29c370, u32, sub_29C370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t32{}, t34{}, t35{}, t39{}, t4{}, t40{}, t44{}, t46{}, t48{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t2 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 1, 0x8fc34800, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x40) = t2;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 10000.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t4 = (u32)sub_1F3C04(*G<u32>(r0 + 0x40), fr + 0xc);
    t5 = (u32)sub_20BDE8(r0 + 0x48, 0x2fe9dc);
    *G<u32>(r0 + 0x58) = 0;
    t7 = (u32)sub_1EAD9C(r0 + 8, 0x32, 0);
    t8 = (u32)sub_1EAD9C(r0 + 0x18, 0x33, 0);
    t9 = (u32)sub_1EAD4C(r0 + 8, 0x176);
    t10 = (u32)sub_2054A8(t9, 0);
    t12 = (u32)sub_1EAD9C(r0 + 0x28, 0x31, 0);
    t13 = (u32)sub_1E9E60(r0 + 8, 0, 0, 0, -0.05000000074505806f);
    t14 = (u32)sub_1EAD4C(r0 + 0x18, 0x178);
    t15 = (u32)sub_1EAD4C(r0 + 0x18, 0x17a);
    t16 = (u32)sub_1EAD4C(r0 + 0x18, 0x179);
    *G<u32>(t14 + 0x4bc) = r0;
    *G<u32>(t14 + 0x4c4) = 0x29c9b8;
    t17 = *G<u8>(r0 + 0x3e);
    r4 = r0;
    r5 = t15;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r7 = t14;
    r9 = 0x29c9b8;
    r6 = t16;
    r8 = 0x2ef830;
    r0 = t17;
    if (t17 != 0) {
        t18 = (u32)sub_2054A8(r5, 0);
        *G<u32>(r5 + 0x5a8) = *G<u32>(r5 + 0x5a8) & 0xfffffff7;
        t21 = (u32)sub_2054A8(r6, 0);
        *G<u32>(r6 + 0x5a8) = *G<u32>(r6 + 0x5a8) & 0xfffffff7;
        t24 = (u32)sub_200B2C(fr + 0x24, r5);
        t25 = (u32)sub_200B2C(fr + 0x18, r7);
        t26 = (u32)sub_1FCA48(fr + 0, fr + 0x18, fr + 0x24);
        t27 = (u32)sub_1FAB38(fr + 0, fr + 0, 0, 0, 0.5f);
        t28 = (u32)sub_205580(r7, fr + 0);
        t32 = (u32)sub_1EABF0(*G<u32>(r8), r7, 0);
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t34 = (u32)sub_1B2278(*G<u32>(0x2ef564));
        r0 = t34;
        r14 = 0;
        r1 = 0;
        if (t34 != 0) {
            t35 = (u32)sub_2054A8(r5, r1);
            *G<u32>(r5 + 0x5a8) = *G<u32>(r5 + 0x5a8) & 0xfffffff7;
            *G<u32>(r6 + 0x4bc) = r4;
            *G<u32>(r6 + 0x4c4) = r9;
            t39 = (u32)sub_1EABF0(*G<u32>(r8), r6, 0);
            r0 = t39;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t40 = (u32)sub_2054A8(r6, r1);
            *G<u32>(r6 + 0x5a8) = *G<u32>(r6 + 0x5a8) & 0xfffffff7;
            *G<u32>(r5 + 0x4bc) = r4;
            *G<u32>(r5 + 0x4c4) = r9;
            t44 = (u32)sub_1EABF0(*G<u32>(r8), r5, 0);
            r0 = t44;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t46 = (u32)sub_297320(*G<u32>(r4 + 0x38), 0, r2, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t48 = (u32)sub_1E9D4C(*G<u32>(r4 + 0x38), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x29c5c8: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x29c5c8, u32, sub_29C5C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x40);
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4 + 0x40) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_1EAAAC(r4 + 8, 0);
    t5 = (u32)sub_1EAA14(r4 + 8);
    t6 = (u32)sub_1EAAAC(r4 + 0x18, 0);
    t7 = (u32)sub_1EAA14(r4 + 0x18);
    t8 = (u32)sub_1EAAAC(r4 + 0x28, 0);
    return sub_1EAA14(r4 + 0x28);
}

// 0x29cc68: machine-generated draft
// not decompiled yet: sub_1B2278, sub_1E6DF4, sub_1E8890, sub_1E88E4, sub_1E9968, sub_1EAD4C, sub_200B2C, sub_2067B4, sub_20BDE8, sub_297320, sub_297544
GFUNC(0x29cc68, u32, sub_29CC68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t28{}, t29{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t47{}, t48{}, t49{}, t53{}, t6{}, t8{}, t9{};
    float t22{}, t31{}, t41{}, t50{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    r4 = r0;
    f18 = 1.0f;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_297320(r0, 0, r2, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t4 = (u32)sub_1E88E4(*G<u32>(r4 + 0x38), 0);
        t6 = (u32)sub_1E8890(*G<u32>(r4 + 0x38));
        t8 = (u32)sub_297544(0, 2, 0, 0, f18);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0x40);
    r0 = t9;
    f16 = 0.0f;
    if (t9 != 0) {
        t10 = (u32)sub_2067B4(r0, 0, 0, r3, f18, f16, 0, 0, f2, f3);
        t11 = xr.r1;
        r2 = 0;
        r1 = t11;
        r0 = t10;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x44) = 2;
    t12 = (u32)sub_20BDE8(r4 + 0x48, 0x2fe9dc);
    t14 = (u32)sub_1EAD4C(r4 + 8, 0x175);
    t15 = (u32)sub_1E6DF4(t14 + 0x1a8, 2, 0, 0, f16, f18, 0, 0, 0.5f, f16, 0, 0, f16, f5);
    t16 = (u32)sub_1EAD4C(r4 + 0x18, 0x178);
    t17 = (u32)sub_200B2C(fr + 0x10, t16);
    t18 = (u32)sub_20BDE8(fr + 0x28, fr + 0x10);
    t20 = (u32)sub_20BDE8(fr + 4, fr + 0x28);
    t22 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t22 + -240.0f;
    *G<u32>(fr + 0x34) = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 4);
    *G<float>(fr + 0x14) = t22 + -240.0f;
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0xc);
    t28 = (u32)sub_1EAD4C(r4 + 0x18, 0x178);
    *G<u32>(fr + 0) = 0;
    t29 = (u32)sub_1E9968(t28 + 0x1a8, fr + 0x10, fr + 0x34, 2, 0.5f, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t30 = xr.r1;
    t31 = xr.s1;
    t32 = *G<u8>(r4 + 0x3e);
    r0 = t32;
    r1 = t30;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f17 = 0.5f;
    f1 = t31;
    f18 = -240.0f;
    r5 = fr + 0x34;
    r6 = fr + 0x10;
    r8 = 0;
    if (t32 == 0) {
        t34 = (u32)sub_1B2278(*G<u32>(0x2ef564));
        t35 = (u32)sub_1EAD4C(r4 + 0x18, ((t34 != 0) ? 0x179 : 0x17a));
        t36 = (u32)sub_200B2C(fr + 0x34, t35);
        t37 = (u32)sub_20BDE8(fr + 0x28, fr + 0x34);
        t39 = (u32)sub_20BDE8(fr + 4, fr + 0x28);
        t41 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t41 + f18;
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x34) = *G<u32>(fr + 4);
        *G<float>(fr + 0x38) = t41 + f18;
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0xc);
        t47 = (u32)sub_1EAD4C(r4 + 0x18, ((t34 != 0) ? 0x179 : 0x17a));
        *G<u32>(fr + 0) = r8;
        t48 = (u32)sub_1E9968(t47 + 0x1a8, fr + 0x34, fr + 0x18, 2, 0.4000000059604645f, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t49 = xr.r1;
        t50 = xr.s1;
        r0 = t48;
        r5 = ((t34 != 0) ? 0x179 : 0x17a);
        r14 = 0;
        r1 = t49;
        r2 = 0;
        r3 = 0;
        r6 = fr + 0x18;
        r7 = fr + 0x34;
        f1 = t50;
    }
    t53 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 0, 1, 0.30000001192092896f));
    *G<u8>(r4 + 0x3c) = 1;
    return 1;
}

// 0x29d194: machine-generated draft
GFUNC(0x29d194, u32, sub_29D194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_29d1ac{}, cnd_29d1c8{};
    t1 = *G<u32>(r0 + 0x18);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x28);
        r2 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r0 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r0 + 0x18) = t4;
            cnd_29d1ac = r1 == 0;
            r1 = t4;
            if (cnd_29d1ac) goto L_29d1d4;
            goto L_29d1dc;
        }
        t5 = *G<u32>(r0 + 0x18);
        cnd_29d1c8 = r1 != 0;
        r1 = t5;
        if (cnd_29d1c8) goto L_29d1dc;
    L_29d1d4:
        r1 = r1 | 0x20000000;
        goto L_29d1e0;
    L_29d1dc:
        r1 = r1 & 0xdfffffff;
    L_29d1e0:
        *G<u32>(r0 + 0x18) = r1;
    }
    return r0;
}

// 0x29d260: machine-generated draft
GFUNC(0x29d260, u32, sub_29D260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2e0af4;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x28));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    t3 = (u32)HAND(SubObj_Dtor(t2 - 0x10));
    return HAND(Game_Free(t3 - 8));
}

// 0x2a2f7c: machine-generated draft
// not decompiled yet: sub_20CD74, sub_20D004
GFUNC(0x2a2f7c, u32, sub_2A2F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_20CD74(r0 + 4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_20D004(t1, 0x2a2f98); }
    return *G<u32>(fr + 0);
}

// 0x2a2fc4: machine-generated draft
// not decompiled yet: sub_1C705C, sub_239D80
GFUNC(0x2a2fc4, u32, sub_2A2FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_1C705C(r0, r1);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_239D80(fr + 0, r1);
    return t2;
}

// 0x2a373c: machine-generated draft
GFUNC(0x2a373c, u32, sub_2A373C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x2a3744: machine-generated draft
GFUNC(0x2a3744, u32, sub_2A3744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x2a3924: machine-generated draft
GFUNC(0x2a3924, u32, sub_2A3924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r0 + 0x14) + (r1 << 2));
    t3 = *G<u32>(0x2d531c);
    return ((t2 == t3) ? 0 : ((t2 != t3) ? 1 : t2));
}

// 0x2a3948: machine-generated draft
GFUNC(0x2a3948, u32, sub_2A3948, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0ae4;
}

// 0x2a3954: machine-generated draft
// not decompiled yet: sub_2AC318, sub_2AC424
GFUNC(0x2a3954, u32, sub_2A3954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t39{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = vcallx(r0, 7, r2, *G<u32>(*G<u32>(r0) + 0x1c), r3, f0, f1);
    t39 = xr.s3;
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    f3 = t39;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 8);
        t5 = *G<u32>(t4 + 8);
        t6 = *G<u32>(t5 + 0x14);
        t7 = ((t6 != 0) ? (((t6 == 0) ? 0 : (t5 + 0x14)) + t6) : ((t6 == 0) ? 0 : (t5 + 0x14)));
        r3 = t4;
        r0 = 0;
        r1 = t7;
        r2 = t6;
        if (t7 != 0) {
            t8 = *G<u32>((r1 + (r5 << 4)) + 0x28);
            t9 = ((t8 != 0) ? (((t8 == 0) ? r0 : ((r1 + (r5 << 4)) + 0x28)) + t8) : ((t8 == 0) ? r0 : ((r1 + (r5 << 4)) + 0x28)));
            r1 = t9;
            r2 = t8;
        }
        t10 = *G<u32>(r3 + 0x10);
        t11 = *G<u32>(r1 + 0xc);
        t12 = *G<u32>(r4 + 0x5c);
        t13 = *G<u32>(r4 + 0x14);
        t14 = *G<u32>(t10 + (t11 << 2));
        t15 = *G<u32>(t13 + (r5 << 2));
        r2 = t13;
        r1 = t15;
        r12 = t14;
        if (t12 != 0) {
            t16 = *G<u8>(r4 + 0x58);
            r2 = t16;
            if (t16 == 0) goto L_2a3a5c;
        }
        t17 = *G<u32>(r4 + 0x54);
        t18 = *G<u32>(t17 + 0x1c);
        t19 = ((t18 == 0) ? r0 : ((t18 != 0) ? ((t17 + 0x1c) + t18) : (t17 + 0x1c)));
        r2 = t19;
        r7 = t18;
        r0 = ((t19 == 0) ? 0 : r0);
        if (t19 != 0) {
            t20 = *G<u32>((r2 + (r1 << 4)) + 0x28);
            r0 = ((t20 != 0) ? (t20 + ((r2 + (r1 << 4)) + 0x28)) : r0);
            r1 = (r2 + (r1 << 4)) + 0x28;
            r2 = t20;
        }
        *G<u32>(fr + 0) = r0;
        t21 = *G<u32>(r3 + 0x54);
        t22 = *G<u32>(r3 + 0x58);
        if ((u32)((s32)(t22 - t21) >> 2) != 0) { t23 = *G<u32>(t21 + (r5 << 2)); }
        t24 = (((u32)((s32)(t22 - t21) >> 2) == 0) ? 0 : (((u32)((s32)(t22 - t21) >> 2) != 0) ? t23 : r3));
        r0 = t21;
        r1 = (u32)((s32)(t22 - t21) >> 2);
        r3 = t24;
        if (r12 == 0) goto L_2a3ac0;
        t25 = *G<u32>(r6 + 4);
        t27 = (u32)sub_2AC424(fr + 0, r6 + 8, t25, r3, *G<float>(r4 + 0x38), 0.0f, 0, 0, 0.0f, f3);
        *G<u32>(r6 + 4) = t27;
        r2 = 0;
        r5 = r6;
        r1 = 0;
        r0 = r6;
        r3 = 0;
        r14 = 0;
    }
L_2a3a58:
    return r0;
L_2a3a5c:
    if (r12 != 0) { t28 = *G<u32>(r4 + 0x68); }
    if (r12 != 0) { t29 = *G<u32>(((r12 != 0) ? t28 : r0) + (r1 << 2)); }
    r0 = ((r12 != 0) ? t29 : ((r12 != 0) ? t28 : r0));
    if (r12 != 0) goto L_2a3a58;
    t30 = *G<u32>(r4 + 0x54);
    t31 = *G<u32>(t30 + 0x1c);
    t32 = ((t31 == 0) ? r0 : ((t31 != 0) ? ((t30 + 0x1c) + t31) : (t30 + 0x1c)));
    r2 = t32;
    r3 = t31;
    r0 = ((t32 == 0) ? 0 : r0);
    if (t32 != 0) {
        t33 = *G<u32>((r2 + (r1 << 4)) + 0x28);
        r3 = t33;
        r0 = ((t33 != 0) ? (t33 + ((r2 + (r1 << 4)) + 0x28)) : r0);
        r2 = (r2 + (r1 << 4)) + 0x28;
    }
    *G<u32>(fr + 0) = r0;
    t36 = (u32)sub_2AC318(fr + 0, r6, *G<u32>(*G<u32>(r4 + 0x68) + (r1 << 2)));
    r0 = t36;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2a3ad4;
L_2a3ac0:
    t38 = (u32)sub_2AC424(fr + 0, r6, 0, r3, *G<float>(r4 + 0x38), 0.0f, 0, 0, 0.0f, f3);
    r2 = 0;
    r1 = 0;
    r0 = t38;
    r3 = 0;
    r14 = 0;
L_2a3ad4:
    return r6;
}

// 0x2a3adc: machine-generated draft
GFUNC(0x2a3adc, u32, sub_2A3ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0af8;
}

// 0x2a3b00: machine-generated draft
GFUNC(0x2a3b00, u32, sub_2A3B00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0b7c;
}

// 0x2a3b20: machine-generated draft
GFUNC(0x2a3b20, u32, sub_2A3B20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x4c;
}

// 0x2a3b28: machine-generated draft
GFUNC(0x2a3b28, u32, sub_2A3B28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0xbc;
}

// 0x2a57a0: machine-generated draft
GFUNC(0x2a57a0, u32, sub_2A57A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x3c;
}

// 0x2a5c60: machine-generated draft
GFUNC(0x2a5c60, u32, sub_2A5C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x2a5c68: machine-generated draft
GFUNC(0x2a5c68, u32, sub_2A5C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2a6058: machine-generated draft
GFUNC(0x2a6058, u32, sub_2A6058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2 + 8);
    t2 = *G<float>(r2 + 0xc);
    t3 = *G<float>(r2 + 0x10);
    t4 = *G<float>(r2 + 0x14);
    t5 = *G<float>(r2 + 0x18);
    t6 = *G<float>(r2 + 0x1c);
    t7 = *G<float>(r2 + 0x20);
    t8 = *G<float>(r2 + 0x24);
    *G<float>(r1) = t1;
    *G<float>(r1 + 4) = t2;
    *G<float>(r1 + 8) = t3;
    *G<float>(r1 + 0xc) = t4;
    *G<float>(r1 + 0x10) = t5;
    *G<float>(r1 + 0x14) = t6;
    *G<float>(r1 + 0x18) = t7;
    *G<float>(r1 + 0x1c) = t8;
    t9 = *G<float>(r2 + 0x28);
    t10 = *G<float>(r2 + 0x2c);
    t11 = *G<float>(r2 + 0x30);
    t12 = *G<float>(r2 + 0x34);
    t13 = *G<float>(r2 + 0x38);
    t14 = *G<float>(r2 + 0x3c);
    t15 = *G<float>(r2 + 0x40);
    t16 = *G<float>(r2 + 0x44);
    *G<float>(r1 + 0x20) = t9;
    *G<float>(r1 + 0x24) = t10;
    *G<float>(r1 + 0x28) = t11;
    *G<float>(r1 + 0x2c) = t12;
    *G<float>(r1 + 0x30) = t13;
    *G<float>(r1 + 0x34) = t14;
    *G<float>(r1 + 0x38) = t15;
    *G<float>(r1 + 0x3c) = t16;
    return r2 + 8;
}

// 0x2a6088: machine-generated draft
GFUNC(0x2a6088, u32, sub_2A6088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t7{};
    t1 = *G<u32>(r0 + 0x54);
    r2 = t1;
    if (t1 == 0) goto L_2a60b4;
    t3 = *G<u32>(*G<u32>(r0 + 0x14) + (r1 << 2));
    t4 = *G<u32>(0x2d531c);
    r0 = t3;
    r2 = t4;
    if (t3 == t4) goto L_2a60d0;
L_2a60ac:
    return 1;
L_2a60b4:
    if ((s32)r1 >= (s32)0) {
        t7 = *G<u32>(*G<u32>(*G<u32>(r0 + 8) + 8) + 0x10);
        r0 = t7;
        if ((s32)t7 > (s32)r1) goto L_2a60ac;
    }
L_2a60d0:
    return 0;
}

// 0x2a6e2c: machine-generated draft
GFUNC(0x2a6e2c, u32, sub_2A6E2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x2a6e34: machine-generated draft
GFUNC(0x2a6e34, u32, sub_2A6E34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2a6f7c: machine-generated draft
GFUNC(0x2a6f7c, u32, sub_2A6F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0af4;
}

// 0x2a70e0: machine-generated draft
GFUNC(0x2a70e0, u32, sub_2A70E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0af0;
}

// 0x2a72a0: machine-generated draft
GFUNC(0x2a72a0, u32, sub_2A72A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2a7308: machine-generated draft
GFUNC(0x2a7308, u32, sub_2A7308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2a7348: machine-generated draft
GFUNC(0x2a7348, u32, sub_2A7348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2a7354{};
    if (r1 == 0) { t1 = *G<u32>(r0 + 0x168); }
    r0 = ((r1 == 0) ? t1 : r0);
    if (r1 != 0) {
        t2 = *G<u8>(r0 + 0x164);
        cnd_2a7354 = t2 <= ((r1 - 1) & 0xff);
        r2 = t2;
        r0 = ((t2 <= ((r1 - 1) & 0xff)) ? 0 : r0);
        r1 = (r1 - 1) & 0xff;
        if (!(cnd_2a7354)) {
            r0 = *G<u32>(*G<u32>(r0 + 0x160) + (4 + (r1 << 3)));
            r2 = 4;
            r1 = 4 + (r1 << 3);
        }
    }
    return r0;
}

// 0x2a74c4: machine-generated draft
GFUNC(0x2a74c4, u32, sub_2A74C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u8>(r0 + 0x164) + 1) & 0xff;
}

// 0x2a74d4: machine-generated draft
// not decompiled yet: sub_1AF878, sub_1AF978, sub_1AFA78, sub_1AFB78, sub_1AFC74, sub_1AFCE0, sub_1AFFB0, sub_1AFFF0, sub_1B0078, sub_1B04E8, sub_1BEB4C, sub_1BED88, sub_26081C
GFUNC(0x2a74d4, u32, sub_2A74D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t110{}, t114{}, t115{}, t116{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t129{}, t13{}, t133{}, t134{}, t135{}, t137{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t15{}, t151{}, t152{}, t153{}, t155{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t168{}, t169{}, t170{}, t172{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t183{}, t186{}, t187{}, t188{}, t19{}, t190{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t20{}, t201{}, t204{}, t205{}, t206{}, t208{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t219{}, t22{}, t223{}, t224{}, t225{}, t227{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t238{}, t242{}, t243{}, t244{}, t246{}, t248{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t257{}, t261{}, t262{}, t263{}, t265{}, t267{}, t268{}, t269{}, t270{}, t271{}, t272{}, t273{}, t274{}, t276{}, t279{}, t280{}, t281{}, t283{}, t285{}, t286{}, t287{}, t288{}, t289{}, t290{}, t291{}, t292{}, t294{}, t297{}, t298{}, t299{}, t301{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t32{}, t34{}, t39{}, t41{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t54{}, t55{}, t56{}, t58{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t69{}, t70{}, t71{}, t74{}, t76{}, t77{}, t78{}, t79{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t92{}, t95{}, t96{}, t97{}, t99{};
    float t130{}, t220{}, t239{}, t24{}, t240{}, t25{}, t259{}, t26{}, t27{}, t277{}, t28{}, t295{}, t3{}, t30{}, t4{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t72{}, t8{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = *G<u32>(r0 + 0x160);
    t3 = subf_2A7380(0, *G<u8>(r0 + 0x164), t1);
    t4 = xr.s1;
    t5 = xr.s2;
    t6 = xr.s3;
    t7 = subf_1B0970(r0);
    t8 = xr.s1;
    t10 = (u32)sub_1B04E8(r2, *G<u32>(r0 + 0x168), 0, 0);
    t12 = (u32)sub_1BEB4C(r2, *G<u32>(r0 + 0x168), 1, 0);
    t13 = *G<u8>(r0 + 0xd2);
    r6 = r2;
    r4 = r0;
    r1 = 0;
    r14 = 0;
    f18 = t3;
    f16 = t4;
    f19 = t5;
    f17 = t6;
    r3 = 0;
    f21 = t7;
    f20 = t8;
    r5 = 1;
    r2 = 0;
    r0 = t13;
    if (t13 != 0) {
        t15 = *G<u8>(*G<u32>(r4 + 0x168) + 0x4d);
        r0 = t15;
        if ((t15 & 4) != 0) goto L_2a7580;
    }
    t16 = *G<u32>(r4 + 0x168);
    t18 = (u32)sub_1B0078(0, t16, *G<u32>(r4 + 0x15c), r4 + 0xd8);
    *G<u32>(r4 + 0xd4) = t18;
    *G<u8>(r4 + 0xd2) = r5;
    t19 = *G<u32>(r4 + 0x168);
    t20 = *G<u8>(t19 + 0x4d);
    *G<u8>(t19 + 0x4d) = (t20 & 0xfb) | 4;
    r1 = (t20 & 0xfb) | 4;
    r2 = 0;
    r3 = 0;
    r0 = t19;
    r14 = 0;
L_2a7580:
    t22 = (u32)sub_1AFFF0(r6, r4 + 0xd8, *G<u32>(r4 + 0xd4), r3);
    t23 = (u32)sub_26081C(r6, r4 + 0x80);
    t24 = *G<float>(r4 + 0x4c);
    t25 = *G<float>(r4 + 0x48);
    t26 = *G<float>(r4 + 0x140);
    t27 = *G<float>(r4 + 0x138);
    t28 = *G<float>(r4 + 0x144);
    *G<float>(fr + 0xc8) = (((t25 - f18) + t27) - f16) + *G<float>(r4 + 0x13c);
    *G<float>(fr + 0xcc) = (((t24 - f19) + t26) - f17) + t28;
    t30 = *G<float>(r4 + 0x140);
    *G<float>(fr + 0xc0) = (f21 + f18) - *G<float>(r4 + 0x138);
    *G<float>(fr + 0xc4) = (f20 - f19) + t30;
    t32 = (u32)sub_1AFFB0(r6, fr + 0xc8, fr + 0xc0);
    t34 = (u32)sub_1AFCE0(r6, r4 + 0x148, *G<u8>(r4 + 0xb5));
    t39 = (u32)sub_1AFC74(r6);
    *G<u32>(fr + 0xc0) = 0xffffffff;
    *G<u32>(fr + 0xc4) = 0xffffffff;
    *G<u32>(fr + 0xc8) = 0xffffffff;
    *G<u32>(fr + 0xcc) = 0xffffffff;
    t41 = (u32)sub_1AFCE0(r6, fr + 0xc0, *G<u8>(r4 + 0xb5));
    t43 = xr.s1;
    t44 = xr.s2;
    t45 = xr.s3;
    *G<float>(fr + 0xa8) = 0.0f;
    *G<float>(fr + 0xac) = 0.0f;
    t46 = *G<u8>(r4 + 0x164);
    r2 = 0;
    r1 = 0;
    r0 = t46;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = t43;
    f2 = t44;
    f3 = t45;
    f5 = t25 - f18;
    f22 = f21 + f18;
    f23 = f20 - f19;
    if (t46 != 1) {
        if (r0 == 4) goto L_2a78a8;
        if (r0 != 8) goto L_2a8180;
        goto L_2a7ba8;
    }
    t47 = *G<u32>(r4 + 0x160);
    t48 = *G<u32>(t47 + 4);
    t49 = *G<u32>(t48 + 0x30);
    r5 = t47;
    r1 = t48;
    r0 = t49;
    if ((t49 & 3) == 0) goto L_2a8190;
    t50 = (u32)sub_1B04E8(r6, r1, 0, r3);
    t52 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
    t54 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
    t55 = *G<u16>(t54 + 8);
    t56 = *G<u16>(t54 + 0xa);
    *G<u16>(fr + 0xbc) = t55;
    *G<u16>(fr + 0xbe) = t56;
    *G<float>(fr + 0xb0) = f21;
    *G<float>(fr + 0xb4) = f20;
    *G<float>(fr + 0xa8) = *G<float>(r4 + 0x48) - f16;
    *G<float>(fr + 0xac) = f19;
    t58 = (u32)sub_1AFB78(fr + 0x60, fr + 0xa8, fr + 0xbc, 0);
    t60 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t61 = (u32)sub_1AFFF0(r6, fr + 0, t60, 0);
    t62 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
    t63 = (u32)sub_1AFC74(r6);
    *G<float>(fr + 0xb0) = (f21 + *G<float>(r4 + 0x48)) - f16;
    *G<float>(fr + 0xb4) = f20;
    *G<float>(fr + 0xa8) = f16;
    *G<float>(fr + 0xac) = *G<float>(r4 + 0x4c) - f17;
    t66 = (u32)sub_1AFA78(fr + 0x60, fr + 0xa8, fr + 0xbc, 1);
    t68 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t69 = (u32)sub_1AFFF0(r6, fr + 0, t68, 0);
    t70 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
    t71 = (u32)sub_1AFC74(r6);
    t72 = *G<float>(r4 + 0x4c);
    *G<float>(fr + 0xb0) = f22;
    *G<float>(fr + 0xb4) = (f20 - t72) + f17;
    *G<float>(fr + 0xa8) = *G<float>(r4 + 0x48) - f18;
    *G<float>(fr + 0xac) = f17;
    t74 = (u32)sub_1AF978(fr + 0x60, fr + 0xa8, fr + 0xbc, 4);
    t76 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t77 = (u32)sub_1AFFF0(r6, fr + 0, t76, 0);
    t78 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
    t79 = (u32)sub_1AFC74(r6);
    *G<float>(fr + 0xb0) = f21;
    *G<float>(fr + 0xb4) = f23;
    *G<float>(fr + 0xa8) = f18;
    *G<float>(fr + 0xac) = *G<float>(r4 + 0x4c) - f19;
    t81 = (u32)sub_1AF878(fr + 0x60, fr + 0xa8, fr + 0xbc, 2);
    t83 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t84 = (u32)sub_1AFFF0(r6, fr + 0, t83, 0);
    t85 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
    t86 = (u32)sub_1AFC74(r6);
    r0 = t86;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2a8180;
L_2a78a8:
    t87 = *G<u32>(r4 + 0x160);
    t88 = *G<u32>(t87 + 4);
    t89 = *G<u32>(t88 + 0x30);
    r5 = t87;
    r1 = t88;
    r0 = t89;
    if ((t89 & 3) != 0) {
        t90 = (u32)sub_1B04E8(r6, r1, 0, r3);
        t92 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xb0) = f21;
        *G<float>(fr + 0xb4) = f20;
        *G<float>(fr + 0xa8) = *G<float>(r4 + 0x48) - f16;
        *G<float>(fr + 0xac) = f19;
        t95 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t96 = *G<u16>(t95 + 8);
        t97 = *G<u16>(t95 + 0xa);
        *G<u16>(fr + 0xbc) = t96;
        *G<u16>(fr + 0xbe) = t97;
        t99 = (u32)sub_1AFB78(fr + 0x60, fr + 0xa8, fr + 0xbc, *G<u8>(r5));
        t101 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t102 = (u32)sub_1AFFF0(r6, fr + 0, t101, 0);
        t103 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
        t104 = (u32)sub_1AFC74(r6);
        r0 = t104;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t105 = *G<u32>(r4 + 0x160);
    t106 = *G<u32>(t105 + 0xc);
    t107 = *G<u32>(t106 + 0x30);
    r0 = t107;
    r5 = t105 + 8;
    r1 = t106;
    if ((t107 & 3) != 0) {
        t108 = (u32)sub_1B04E8(r6, r1, 0, r3);
        t110 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xb0) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0xb4) = f20;
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = *G<float>(r4 + 0x4c) - f17;
        t114 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t115 = *G<u16>(t114 + 8);
        t116 = *G<u16>(t114 + 0xa);
        *G<u16>(fr + 0xa0) = t115;
        *G<u16>(fr + 0xa2) = t116;
        t118 = (u32)sub_1AFA78(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        r0 = r6;
        r1 = 0;
        r2 = fr + 0x60;
        r3 = fr + 0;
        r14 = 0;
        goto L_2a79f4;
    L_2a79f4:
        t120 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), r2, r3);
        t121 = (u32)sub_1AFFF0(r6, fr + 0, t120, 0);
        t122 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
        t123 = (u32)sub_1AFC74(r6);
        r1 = 0;
        r0 = t123;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t124 = *G<u32>(r4 + 0x160);
    t125 = *G<u32>(t124 + 0x1c);
    t126 = *G<u32>(t125 + 0x30);
    r0 = t126;
    r5 = t124 + 0x18;
    r1 = t125;
    if ((t126 & 3) != 0) {
        t127 = (u32)sub_1B04E8(r6, r1, 0, r3);
        t129 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
        t130 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xb0) = f22;
        *G<float>(fr + 0xb4) = (f20 - t130) + f17;
        *G<float>(fr + 0xa8) = *G<float>(r4 + 0x48) - f18;
        *G<float>(fr + 0xac) = f17;
        t133 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t134 = *G<u16>(t133 + 8);
        t135 = *G<u16>(t133 + 0xa);
        *G<u16>(fr + 0x90) = t134;
        *G<u16>(fr + 0x92) = t135;
        t137 = (u32)sub_1AF978(fr + 0x60, fr + 0xa8, fr + 0x90, *G<u8>(r5));
        t139 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t140 = (u32)sub_1AFFF0(r6, fr + 0, t139, 0);
        t141 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
        t142 = (u32)sub_1AFC74(r6);
        r0 = t142;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t143 = *G<u32>(r4 + 0x160);
    t144 = *G<u32>(t143 + 0x14);
    t145 = *G<u32>(t144 + 0x30);
    r0 = t145;
    r5 = t143 + 0x10;
    r1 = t144;
    if ((t145 & 3) == 0) goto L_2a8180;
    t146 = (u32)sub_1B04E8(r6, r1, 0, r3);
    t148 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
    *G<float>(fr + 0xb0) = f21;
    *G<float>(fr + 0xb4) = f23;
    *G<float>(fr + 0xa8) = f18;
    *G<float>(fr + 0xac) = *G<float>(r4 + 0x4c) - f19;
    t151 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
    t152 = *G<u16>(t151 + 8);
    t153 = *G<u16>(t151 + 0xa);
    *G<u16>(fr + 0x84) = t152;
    *G<u16>(fr + 0x86) = t153;
    t155 = (u32)sub_1AF878(fr + 0x60, fr + 0xa8, fr + 0x84, *G<u8>(r5));
    t157 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t158 = (u32)sub_1AFFF0(r6, fr + 0, t157, 0);
    t159 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
    t160 = (u32)sub_1AFC74(r6);
    r0 = t160;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2a8180;
L_2a7ba8:
    t161 = *G<u32>(r4 + 0x160);
    t162 = *G<u32>(t161 + 4);
    t163 = *G<u32>(t162 + 0x30);
    r5 = t161;
    r1 = t162;
    r0 = t163;
    if ((t163 & 3) != 0) {
        t164 = (u32)sub_1B04E8(r6, r1, 0, r3);
        t166 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xb0) = f21;
        *G<float>(fr + 0xb4) = f20;
        *G<float>(fr + 0xa8) = f18;
        *G<float>(fr + 0xac) = f19;
        t168 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t169 = *G<u16>(t168 + 8);
        t170 = *G<u16>(t168 + 0xa);
        *G<u16>(fr + 0xbc) = t169;
        *G<u16>(fr + 0xbe) = t170;
        t172 = (u32)sub_1AFB78(fr + 0x60, fr + 0xa8, fr + 0xbc, *G<u8>(r5));
        t174 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t175 = (u32)sub_1AFFF0(r6, fr + 0, t174, 0);
        t176 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
        t177 = (u32)sub_1AFC74(r6);
        r0 = t177;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t178 = *G<u32>(r4 + 0x160);
    t179 = *G<u32>(t178 + 0x34);
    t180 = *G<u32>(t179 + 0x30);
    r0 = t180;
    r5 = t178 + 0x30;
    r1 = t179;
    if ((t180 & 3) != 0) {
        t181 = (u32)sub_1B04E8(r6, r1, 0, r3);
        t183 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = (*G<float>(r4 + 0x48) - f18) - f16;
        *G<float>(fr + 0xac) = f19;
        *G<float>(fr + 0xb0) = f22;
        *G<float>(fr + 0xb4) = f20;
        t186 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t187 = *G<u16>(t186 + 8);
        t188 = *G<u16>(t186 + 0xa);
        *G<u16>(fr + 0xa0) = t187;
        *G<u16>(fr + 0xa2) = t188;
        t190 = (u32)sub_1AFB78(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t192 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t193 = (u32)sub_1AFFF0(r6, fr + 0, t192, 0);
        t194 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
        t195 = (u32)sub_1AFC74(r6);
        r0 = t195;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t196 = *G<u32>(r4 + 0x160);
    t197 = *G<u32>(t196 + 0xc);
    t198 = *G<u32>(t197 + 0x30);
    r0 = t198;
    r5 = t196 + 8;
    r1 = t197;
    if ((t198 & 3) != 0) {
        t199 = (u32)sub_1B04E8(r6, r1, 0, r3);
        t201 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = f19;
        *G<float>(fr + 0xb0) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0xb4) = f20;
        t204 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t205 = *G<u16>(t204 + 8);
        t206 = *G<u16>(t204 + 0xa);
        *G<u16>(fr + 0xa0) = t205;
        *G<u16>(fr + 0xa2) = t206;
        t208 = (u32)sub_1AFA78(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t210 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t211 = (u32)sub_1AFFF0(r6, fr + 0, t210, 0);
        t212 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
        t213 = (u32)sub_1AFC74(r6);
        r0 = t213;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t214 = *G<u32>(r4 + 0x160);
    t215 = *G<u32>(t214 + 0x2c);
    t216 = *G<u32>(t215 + 0x30);
    r0 = t216;
    r5 = t214 + 0x28;
    r1 = t215;
    if ((t216 & 3) != 0) {
        t217 = (u32)sub_1B04E8(r6, r1, 0, r3);
        t219 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
        t220 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = (t220 - f19) - f17;
        *G<float>(fr + 0xb0) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0xb4) = f23;
        t223 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t224 = *G<u16>(t223 + 8);
        t225 = *G<u16>(t223 + 0xa);
        *G<u16>(fr + 0xa0) = t224;
        *G<u16>(fr + 0xa2) = t225;
        t227 = (u32)sub_1AFA78(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t229 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t230 = (u32)sub_1AFFF0(r6, fr + 0, t229, 0);
        t231 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
        t232 = (u32)sub_1AFC74(r6);
        r0 = t232;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t233 = *G<u32>(r4 + 0x160);
    t234 = *G<u32>(t233 + 0x1c);
    t235 = *G<u32>(t234 + 0x30);
    r0 = t235;
    r5 = t233 + 0x18;
    r1 = t234;
    if ((t235 & 3) != 0) {
        t236 = (u32)sub_1B04E8(r6, r1, 0, r3);
        t238 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = f17;
        t239 = *G<float>(r4 + 0x48);
        t240 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xb0) = (f21 + t239) - f16;
        *G<float>(fr + 0xb4) = (f20 - t240) + f17;
        t242 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t243 = *G<u16>(t242 + 8);
        t244 = *G<u16>(t242 + 0xa);
        *G<u16>(fr + 0xa0) = t243;
        *G<u16>(fr + 0xa2) = t244;
        t246 = (u32)sub_1AF978(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t248 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t249 = (u32)sub_1AFFF0(r6, fr + 0, t248, 0);
        t250 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
        t251 = (u32)sub_1AFC74(r6);
        r0 = t251;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t252 = *G<u32>(r4 + 0x160);
    t253 = *G<u32>(t252 + 0x3c);
    t254 = *G<u32>(t253 + 0x30);
    r0 = t254;
    r5 = t252 + 0x38;
    r1 = t253;
    if ((t254 & 3) != 0) {
        t255 = (u32)sub_1B04E8(r6, r1, 0, r3);
        t257 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = (*G<float>(r4 + 0x48) - f18) - f16;
        *G<float>(fr + 0xac) = f17;
        t259 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xb0) = f22;
        *G<float>(fr + 0xb4) = (f20 - t259) + f17;
        t261 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t262 = *G<u16>(t261 + 8);
        t263 = *G<u16>(t261 + 0xa);
        *G<u16>(fr + 0xa0) = t262;
        *G<u16>(fr + 0xa2) = t263;
        t265 = (u32)sub_1AF978(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t267 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t268 = (u32)sub_1AFFF0(r6, fr + 0, t267, 0);
        t269 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
        t270 = (u32)sub_1AFC74(r6);
        r0 = t270;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t271 = *G<u32>(r4 + 0x160);
    t272 = *G<u32>(t271 + 0x14);
    t273 = *G<u32>(t272 + 0x30);
    r0 = t273;
    r5 = t271 + 0x10;
    r1 = t272;
    if ((t273 & 3) != 0) {
        t274 = (u32)sub_1B04E8(r6, r1, 0, r3);
        t276 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = f18;
        *G<float>(fr + 0xac) = f17;
        t277 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xb0) = f21;
        *G<float>(fr + 0xb4) = (f20 - t277) + f17;
        t279 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t280 = *G<u16>(t279 + 8);
        t281 = *G<u16>(t279 + 0xa);
        *G<u16>(fr + 0x90) = t280;
        *G<u16>(fr + 0x92) = t281;
        t283 = (u32)sub_1AF878(fr + 0x60, fr + 0xa8, fr + 0x90, *G<u8>(r5));
        t285 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t286 = (u32)sub_1AFFF0(r6, fr + 0, t285, 0);
        t287 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
        t288 = (u32)sub_1AFC74(r6);
        r0 = t288;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t289 = *G<u32>(r4 + 0x160);
    t290 = *G<u32>(t289 + 0x24);
    t291 = *G<u32>(t290 + 0x30);
    r0 = t291;
    r5 = t289 + 0x20;
    r1 = t290;
    if ((t291 & 3) != 0) {
        t292 = (u32)sub_1B04E8(r6, r1, 0, r3);
        t294 = (u32)sub_1BEB4C(r6, *G<u32>(r5 + 4), 1, 0);
        t295 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xa8) = f18;
        *G<float>(fr + 0xac) = (t295 - f19) - f17;
        *G<float>(fr + 0xb0) = f21;
        *G<float>(fr + 0xb4) = f23;
        t297 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t298 = *G<u16>(t297 + 8);
        t299 = *G<u16>(t297 + 0xa);
        *G<u16>(fr + 0x84) = t298;
        *G<u16>(fr + 0x86) = t299;
        t301 = (u32)sub_1AF878(fr + 0x60, fr + 0xa8, fr + 0x84, *G<u8>(r5));
        t303 = (u32)sub_1B0078(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t304 = (u32)sub_1AFFF0(r6, fr + 0, t303, 0);
        t305 = (u32)sub_1AFFB0(r6, fr + 0xa8, fr + 0xb0);
        t306 = (u32)sub_1AFC74(r6);
        r0 = t306;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2a8180:
    t307 = *G<u8>(r6 + 0x24);
    if (t307 != 0) { t308 = (u32)sub_1BED88(r6, 0, 0, r3); }
    r1 = t307;
    r0 = ((t307 != 0) ? t308 : r6);
L_2a8190:
    return r0;
}

// 0x2a819c: machine-generated draft
GFUNC(0x2a819c, u32, sub_2A819C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 == 0) { t1 = *G<u32>(r0 + 0x138); }
    return ((r1 != 0) ? 0 : ((r1 == 0) ? t1 : r0));
}

// 0x2a81ac: machine-generated draft
GFUNC(0x2a81ac, u32, sub_2A81AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x138);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2a81bc: machine-generated draft
// not decompiled yet: sub_1AFCE0, sub_1B0078, sub_1B04E8, sub_1BEB4C, sub_1BED88, sub_209FA8, sub_20A618
GFUNC(0x2a81bc, u32, sub_2A81BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t7{}, t8{};
    float t29{}, t30{}, t39{}, t40{}, t41{}, t42{};
    t2 = (u32)sub_1B04E8(r2, *G<u32>(r0 + 0x138), 0, r3);
    t4 = (u32)sub_1BEB4C(r2, *G<u32>(r0 + 0x138), 1, 0);
    t5 = *G<u8>(r0 + 0xd2);
    r4 = r0;
    r5 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 1;
    r0 = t5;
    r2 = 0;
    if (t5 != 0) {
        t7 = *G<u8>(*G<u32>(r4 + 0x138) + 0x4d);
        r0 = t7;
        if ((t7 & 4) != 0) goto L_2a8234;
    }
    t8 = *G<u32>(r4 + 0x138);
    t10 = (u32)sub_1B0078(0, t8, *G<u32>(r4 + 0x150), r4 + 0xd8);
    *G<u32>(r4 + 0xd4) = t10;
    *G<u8>(r4 + 0xd2) = r6;
    t11 = *G<u32>(r4 + 0x138);
    t12 = *G<u8>(t11 + 0x4d);
    *G<u8>(t11 + 0x4d) = (t12 & 0xfb) | 4;
    r1 = (t12 & 0xfb) | 4;
    r2 = 0;
    r3 = 0;
    r0 = t11;
    r14 = 0;
L_2a8234:
    t13 = *G<u32>(r5 + 0x690);
    t14 = *G<u32>(r4 + 0xd4);
    r0 = t13;
    r6 = t14;
    r8 = r4 + 0xd8;
    if (t13 != t14) {
        t15 = *G<u8>(r5 + 0x24);
        if (t15 != 0) { t16 = (u32)sub_1BED88(r5, 0, 0, r3); }
        *G<u32>(r5 + 0x690) = r6;
        r1 = t15;
        r0 = ((t15 != 0) ? t16 : r5);
    }
    r0 = r5;
    r7 = r5 + 0x400;
    if (r6 != 0) {
        if ((s32)r6 >= (s32)2) {
            t17 = *G<u8>(r0 + 0x24);
            if (t17 != 0) { t18 = (u32)sub_1BED88(r0, 0, 0, r3); }
            r1 = t17;
            r0 = ((t17 != 0) ? t18 : r0);
        }
        t19 = *G<u8>(r5 + 0x26);
        *G<float>(r7 + 0x260) = (float)t19;
        t20 = *G<u8>(r5 + 0x26);
        t22 = (u32)sub_209FA8(*G<u32>(r5 + 0x670) + (t20 << 4), r8, r6 << 4, r3);
        t23 = *G<u8>(r5 + 0x26);
        *G<u8>(r5 + 0x26) = t23 + r6;
        r0 = t23 + r6;
        r2 = 0;
        f0 = (float)t19;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = *G<u8>(r5 + 0x25);
    t26 = (u32)sub_20A618(*G<u32>(r5 + 0x66c) + (t24 << 4), r4 + 0x80);
    *G<float>(r7 + 0x258) = (float)*G<u8>(r5 + 0x25);
    *G<u8>(r5 + 0x25) = *G<u8>(r5 + 0x25) + 3;
    t29 = subf_1B0970(r4);
    t30 = xr.s1;
    t31 = *G<u8>(r5 + 0x26);
    t32 = *G<u8>(r5 + 0x26);
    t33 = *G<u32>(r5 + 0x670);
    *G<float>(r7 + 0x25c) = (float)t31;
    t34 = *G<u8>(r5 + 0x26);
    t35 = *G<u32>(r4 + 0x48);
    t36 = *G<u32>(r4 + 0x4c);
    *G<float>((t33 + (t32 << 4)) + 8) = t29;
    *G<float>((t33 + (t32 << 4)) + 0xc) = t30;
    *G<u32>(t33 + (t32 << 4)) = t35;
    *G<u32>((t33 + (t32 << 4)) + 4) = t36;
    *G<u8>(r5 + 0x26) = t34 + 1;
    t38 = (u32)sub_1AFCE0(r5, r4 + 0x13c, *G<u8>(r4 + 0xb5));
    t39 = xr.s0;
    t40 = xr.s1;
    t41 = xr.s2;
    t42 = xr.s3;
    t43 = *G<u8>(r5 + 0x24);
    t44 = *G<u32>(r5 + 0x668);
    t45 = *G<u32>(r5 + 0x658);
    t46 = *G<u32>(r5 + 0x65c);
    t47 = *G<u32>(r5 + 0x660);
    t48 = *G<u32>(r5 + 0x664);
    *G<u32>(t44 + (t43 << 4)) = t45;
    *G<u32>((t44 + (t43 << 4)) + 4) = t46;
    *G<u32>((t44 + (t43 << 4)) + 8) = t47;
    *G<u32>((t44 + (t43 << 4)) + 0xc) = t48;
    t49 = *G<u8>(r5 + 0x24);
    *G<u8>(r5 + 0x24) = (t49 + 1) & 0xff;
    r2 = ((t49 + 1) & 0xff) + 1;
    r0 = r5;
    r1 = (t49 + 1) & 0xff;
    r14 = 0;
    f0 = t39;
    f1 = t40;
    f2 = t41;
    f3 = t42;
    r3 = t45;
    r12 = t48;
    r6 = (t33 + (t32 << 4)) + 8;
    r4 = t46;
    r5 = t47;
    if ((((t49 + 1) & 0xff) + 1) <= 0x1a) {
        t50 = *G<u8>(r0 + 0x25);
        r1 = t50 + 7;
        if ((t50 + 7) <= 0x20) {
            t51 = *G<u8>(r0 + 0x26);
            r1 = t51 + 7;
            if ((t51 + 7) <= 0x20) goto L_2a8398;
        }
    }
    return sub_1BED88(r0, 0, 0, r3);
L_2a8398:
    return r0;
}

// 0x2a88ac: machine-generated draft
GFUNC(0x2a88ac, u32, sub_2A88AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2a88b4: machine-generated draft
// not decompiled yet: sub_2A9D68
GFUNC(0x2a88b4, u32, sub_2A88B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t10{}, t11{}, t12{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0x21c);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 0, r5, *G<u32>(*G<u32>(r0)), r3, f0, f1, 0, 0, f2, f3);
        t12 = xr.s3;
        t11 = xr.s2;
        t10 = xr.s1;
        t9 = xr.s0;
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        f1 = t10;
        f2 = t11;
        f3 = t12;
        if (t4 != 0) goto L_2a8914;
    }
    t5 = (u32)sub_2A9D68(r4 + 0xc, r5, 0, r3, f0, f1, 0, 0, f2, f3);
    t6 = xr.s0;
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t6;
    if (t5 == 0) {
        return vcallx(r4, 4, r5, 0, r3, f0);
    }
L_2a8914:
    return r0;
}

// 0x2a8938: machine-generated draft
GFUNC(0x2a8938, u32, sub_2A8938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x218);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        r2 = t2;
        r0 = ((t2 <= r1) ? 0 : r0);
        if (t2 > r1) {
            t3 = *G<u32>(r0 + (4 + (r1 << 2)));
            r2 = 4;
            r1 = 4 + (r1 << 2);
            r0 = t3;
        }
    }
    return r0;
}

// 0x2a8ab8: machine-generated draft
GFUNC(0x2a8ab8, u32, sub_2A8AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0x89);
    if (t1 != 0) { t2 = (u32)(s32)*G<s8>(((t1 == 0) ? 0 : ((t1 != 0) ? (r0 + 0x100) : r0)) + 0x7d); }
    t3 = ((t1 != 0) ? t2 : ((t1 == 0) ? 0 : ((t1 != 0) ? (r0 + 0x100) : r0)));
    return t3;
}

// 0x2a8adc: machine-generated draft
GFUNC(0x2a8adc, u32, sub_2A8ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0x89);
    if (t1 != 0) { t2 = (u32)(s32)*G<s8>(((t1 == 0) ? 0 : ((t1 != 0) ? (r0 + 0x100) : r0)) + 0x51); }
    t3 = ((t1 != 0) ? t2 : ((t1 == 0) ? 0 : ((t1 != 0) ? (r0 + 0x100) : r0)));
    return t3;
}

// 0x2ab230: machine-generated draft
// not decompiled yet: sub_1AF5AC
GFUNC(0x2ab230, u32, sub_2AB230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t29{}, t3{}, t31{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t7{}, t71{}, t8{}, t9{};
    u32 fl_2ab444a{}, fl_2ab444b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0xc8);
    *G<u32>(fr + 4) = *G<u32>(r0 + 0xc0);
    t3 = *G<u32>(r0 + 0x20);
    *G<u32>(r0 + 0x20) = t3 + 1;
    t4 = *G<u8>(t3);
    r3 = t3;
    r2 = t3 + 1;
    r4 = r0 + 0x1c;
    r10 = r1;
    r11 = r0;
    r8 = t1;
    r9 = 0;
    r6 = 1;
    r5 = t4;
    r1 = 0;
    r0 = 0;
    if (t4 == 0xa2) goto L_2ab2a8;
L_2ab28c:
    if (r5 == 0xa3) goto L_2ab2c8;
    if (r5 == 0xa4) goto L_2ab2e0;
    if (r5 == 0xa5) goto L_2ab2f8;
    goto L_2ab30c;
L_2ab2a8:
    *G<u32>(r4 + 4) = r2 + 1;
    t5 = *G<u8>(r2);
    t6 = *G<u8>(r4 + 8);
    r3 = r2 + 1;
    r5 = t5;
    r6 = ((t6 == 0) ? 0 : ((t6 != 0) ? 1 : r6));
    r2 = t6;
    goto L_2ab28c;
L_2ab2c8:
    t7 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t7 + 1;
    t8 = *G<u8>(t7);
    r2 = t7;
    r9 = 2;
    r3 = t7 + 1;
    r5 = t8;
    goto L_2ab30c;
L_2ab2e0:
    t9 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t9 + 1;
    t10 = *G<u8>(t9);
    r2 = t9;
    r9 = 4;
    r3 = t9 + 1;
    r5 = t10;
    goto L_2ab30c;
L_2ab2f8:
    t11 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t11 + 1;
    t12 = *G<u8>(t11);
    r2 = t11;
    r9 = 5;
    r3 = t11 + 1;
    r5 = t12;
L_2ab30c:
    if (r5 != 0xa0) {
        if (r5 == 0xa1) goto L_2ab338;
        goto L_2ab350;
    }
    t13 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t13 + 1;
    t14 = *G<u8>(t13);
    r0 = 4;
    r1 = t13 + 1;
    r5 = t14;
    goto L_2ab34c;
L_2ab338:
    t15 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t15 + 1;
    t16 = *G<u8>(t15);
    r0 = 5;
    r1 = t15 + 1;
    r5 = t16;
L_2ab34c:
    r1 = 1;
L_2ab350:
    if ((r5 & 0x80) != 0) {
        r2 = (u32)((s32)(r5 & 0xf0) >> 4) - 8;
        r10 = 0;
        r7 = 0;
        switch ((u32)((s32)(r5 & 0xf0) >> 4) - 8) {
            case 0: goto L_2ab444;
            case 1: goto L_2ab638;
            case 2: goto L_2ab708;
            case 3: goto L_2ab5d4;
            case 4: goto L_2ab5d4;
            case 5: goto L_2ab5d4;
            case 6: goto L_2ab664;
            case 7: goto L_2ab694;
        }
        goto L_2ab708;
    }
    t17 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t17 + 1;
    t18 = *G<u8>(t17);
    *G<u32>(fr + 0) = ((r1 == 0) ? 3 : r0);
    t20 = (u32)sub_1AF5AC(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    t21 = (u32)(s32)*G<s8>(r4 + 0x6c);
    r2 = 0;
    r0 = t21 + r5;
    r3 = 0;
    r9 = t18;
    r1 = t21;
    r14 = 0;
    r7 = t20;
    if (r6 == 0) goto L_2ab708;
    t22 = *G<u8>(r4 + 0x2c);
    r1 = t22;
    r2 = usat(r0, 7);
    if (t22 == 0) {
        if (r10 != 0) {
            t23 = (u32)(s32)*G<s8>(r4 + 0xa);
            *G<u32>(fr + 4) = t23;
            *G<u32>(fr + 0) = (((s32)r7 > (s32)0) ? r7 : (((s32)r7 <= (s32)0) ? 0xffffffff : r1));
            t26 = vcallx(r8, 1, r11, r2, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t26;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    t27 = *G<u8>(r4 + 9);
    r0 = t27;
    if (t27 == 0) goto L_2ab708;
    *G<u32>(r4 + 0x28) = r7;
    if (r7 == 0) { *G<u8>(r4 + 0x2e) = ((r7 == 0) ? 1 : r0); }
    r0 = ((r7 == 0) ? 1 : r0);
    goto L_2ab708;
L_2ab444:
    fl_2ab444a = r5;
    fl_2ab444b = 0x88;
    if (r5 == 0x88) goto L_2ab4f0;
    if ((s32)fl_2ab444a < (s32)fl_2ab444b) {
        if (r5 == 0x80) goto L_2ab478;
        if (r5 != 0x81) goto L_2ab708;
        goto L_2ab4a4;
    }
    if (r5 == 0x89) goto L_2ab554;
    if (r5 != 0x8a) goto L_2ab708;
    goto L_2ab594;
L_2ab478:
    *G<u32>(fr + 0) = ((r1 == 0) ? 3 : r0);
    t29 = (u32)sub_1AF5AC(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    if (r6 != 0) { *G<u32>(r4 + 0x28) = t29; }
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_2ab708;
L_2ab4a4:
    *G<u32>(fr + 0) = ((r1 == 0) ? 3 : r0);
    t31 = (u32)sub_1AF5AC(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t31;
    r2 = 0;
    r3 = t31;
    r1 = 0;
    r14 = 0;
    if (r6 == 0) goto L_2ab708;
L_2ab4d0:
    *G<u32>(fr + 0) = r7;
    t34 = vcallx(r8, 0, r11, r5, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t34;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ab708;
L_2ab4f0:
    t35 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t35 + 1;
    t36 = *G<u8>(t35);
    *G<u32>(r4 + 4) = t35 + 2;
    t37 = *G<u8>(t35 + 1);
    *G<u32>(r4 + 4) = t35 + 3;
    t38 = *G<u8>(t35 + 2);
    *G<u32>(r4 + 4) = t35 + 4;
    t39 = *G<u8>(t35 + 3);
    r0 = t39 | ((t38 | (t37 << 8)) << 8);
    r1 = t39;
    r3 = t36;
    r2 = t35 + 4;
    if (r6 == 0) goto L_2ab708;
    *G<u32>(fr + 0) = r0;
    t42 = vcallx(r8, 0, r11, r5, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t42;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ab708;
L_2ab554:
    t43 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t43 + 1;
    t44 = *G<u8>(t43);
    *G<u32>(r4 + 4) = t43 + 2;
    t45 = *G<u8>(t43 + 1);
    *G<u32>(r4 + 4) = t43 + 3;
    t46 = *G<u8>(t43 + 2);
    r1 = t46;
    r0 = t45 | (t44 << 8);
    r2 = t43 + 3;
    r3 = t46 | ((t45 | (t44 << 8)) << 8);
    if (r6 != 0) goto L_2ab4d0;
    goto L_2ab708;
L_2ab594:
    t47 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t47 + 1;
    t48 = *G<u8>(t47);
    *G<u32>(r4 + 4) = t47 + 2;
    t49 = *G<u8>(t47 + 1);
    *G<u32>(r4 + 4) = t47 + 3;
    t50 = *G<u8>(t47 + 2);
    r0 = t50;
    r1 = t49 | (t48 << 8);
    r2 = t47 + 3;
    r3 = t50 | ((t49 | (t48 << 8)) << 8);
    if (r6 != 0) goto L_2ab4d0;
    goto L_2ab708;
L_2ab5d4:
    *G<u32>(fr + 0) = ((r1 == 0) ? 1 : r0);
    t52 = (u32)sub_1AF5AC(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r10 = t52 & 0xff;
    if (r9 != 0) {
        t53 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = r9;
        t54 = (u32)sub_1AF5AC(0, r4 + 4, t53, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t54;
        r14 = 0;
        r7 = t54;
    }
    if (r6 == 0) goto L_2ab708;
    t55 = (((r5 == 0xc3) || (r5 == 0xc4)) ? (u32)(s32)(s8)r10 : (((r5 != 0xc3) && (r5 != 0xc4)) ? r10 : r3));
    r3 = t55;
    goto L_2ab4d0;
L_2ab638:
    if (r6 == 0) goto L_2ab708;
L_2ab640:
    *G<u32>(fr + 0) = r7;
    t58 = vcallx(r8, 0, r11, r5, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t58;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_2ab708;
L_2ab664:
    *G<u32>(fr + 0) = ((r1 == 0) ? 2 : r0);
    t60 = (u32)sub_1AF5AC(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t60;
    r2 = 0;
    r3 = (u32)(s32)(s16)t60;
    r1 = 0;
    r14 = 0;
    if (r6 == 0) goto L_2ab708;
    goto L_2ab4d0;
L_2ab694:
    if (r5 != 0xf0) {
        if (r5 != 0xfe) {
            if (r5 != 0xff) goto L_2ab700;
        } else {
            t61 = *G<u32>(r4 + 4);
            *G<u32>(r4 + 4) = t61 + 2;
            r0 = t61 + 2;
            goto L_2ab708;
        }
        r0 = ((r6 != 0) ? 1 : r0);
        if (r6 != 0) goto L_2ab70c;
        goto L_2ab708;
    }
    t62 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t62 + 1;
    t63 = *G<u8>(t62);
    r3 = t63 & 0xf0;
    r2 = t62 + 1;
    r9 = t63;
    if ((t63 & 0xf0) == 0x80) goto L_2ab744;
    if (r3 == 0x90) goto L_2ab744;
    if (r3 == 0xe0) goto L_2ab714;
L_2ab700:
    if (r6 != 0) goto L_2ab640;
L_2ab708:
    r0 = 0;
L_2ab70c:
    return r0;
L_2ab714:
    *G<u32>(fr + 0) = ((r1 == 0) ? 2 : r0);
    t65 = (u32)sub_1AF5AC(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t65;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r10 = (u32)(u16)t65;
    if (r6 != 0) goto L_2ab77c;
    goto L_2ab708;
L_2ab744:
    *G<u32>(r4 + 4) = r2 + 1;
    t66 = *G<u8>(r2);
    *G<u32>(fr + 0) = ((r1 == 0) ? 2 : r0);
    t68 = (u32)sub_1AF5AC(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r3 = 0;
    r10 = t66;
    r0 = t68;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r7 = (u32)(s32)(s16)t68;
    if (r6 == 0) goto L_2ab708;
L_2ab77c:
    *G<u32>(fr + 0) = r7;
    t71 = vcallx(r8, 0, r11, r9 + 0xf000, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t71;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_2ab640;
}

// 0x2abb9c: machine-generated draft
GFUNC(0x2abb9c, u32, sub_2ABB9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r0 = 0;
    r1 = t1;
    if (t1 != 0) {
    L_2abbb8:
        t2 = *G<u32>(r1);
        r1 = t2;
        r0 = r0 + 1;
        if (t2 != 0) goto L_2abbb8;
    }
    return r0;
}

// 0x2abe20: machine-generated draft
GFUNC(0x2abe20, u32, sub_2ABE20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0x89);
    if (t1 != 0) { t2 = (u32)(s32)*G<s8>(((t1 == 0) ? 0 : ((t1 != 0) ? (r0 + 0x100) : r0)) + 0x52); }
    t3 = ((t1 != 0) ? t2 : ((t1 == 0) ? 0 : ((t1 != 0) ? (r0 + 0x100) : r0)));
    return t3;
}

// 0x2abe44: machine-generated draft
GFUNC(0x2abe44, u32, sub_2ABE44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_2abe60{};
    r3 = 2;
    r12 = 1;
    r0 = r2 + 8;
    if ((s32)2 > (s32)0) {
    L_2abe60:
        t1 = *G<u32>(r2 + 4);
        if ((r12 & ~t1) == 0) { t2 = *G<u32>(r0); }
        if ((r12 & ~t1) == 0) { *G<u32>(r1) = (((r12 & ~t1) == 0) ? t2 : (r12 & ~t1)); }
        cnd_2abe60 = r3 != 1;
        r4 = (((r12 & ~t1) == 0) ? t2 : (r12 & ~t1));
        r0 = r0 + 4;
        r3 = r3 - 1;
        r1 = r1 + 4;
        r12 = r12 << 1;
        if (cnd_2abe60) goto L_2abe60;
    }
    return r0;
}

// 0x2ac03c: machine-generated draft
GFUNC(0x2ac03c, u32, sub_2AC03C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2 + 8);
    *G<u32>(r1) = t1;
    return t1;
}

// 0x2adaf4: machine-generated draft
GFUNC(0x2adaf4, u32, sub_2ADAF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x3c);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x2adb0c: machine-generated draft
GFUNC(0x2adb0c, u32, sub_2ADB0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x18);
    r0 = t1;
    if (t1 != 0) {
        r0 = 1 & ~(*G<u32>(r0 + 0x18) >> 0x1c);
        r1 = 1;
    }
    return r0;
}

// 0x2adb28: machine-generated draft
GFUNC(0x2adb28, u32, sub_2ADB28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x3c);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x2adb54: machine-generated draft
GFUNC(0x2adb54, u32, sub_2ADB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x20c);
    r3 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = *G<u32>(r3 + (4 + (r1 << 2)));
        *G<u32>(r3 + (4 + (r1 << 2))) = r2;
        r0 = t2;
        r1 = 4 + (r1 << 2);
    }
    return r0;
}

// 0x2adbf4: machine-generated draft
// not decompiled yet: sub_2A9D68
GFUNC(0x2adbf4, u32, sub_2ADBF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t10{}, t11{}, t12{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0x210);
    r4 = r0 - 0xc;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 0, r5, *G<u32>(*G<u32>(r0)), r3, f0, f1, 0, 0, f2, f3);
        t12 = xr.s3;
        t11 = xr.s2;
        t10 = xr.s1;
        t9 = xr.s0;
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        f1 = t10;
        f2 = t11;
        f3 = t12;
        if (t4 != 0) goto L_2adc54;
    }
    t5 = (u32)sub_2A9D68(r4 + 0xc, r5, 0, r3, f0, f1, 0, 0, f2, f3);
    t6 = xr.s0;
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t6;
    if (t5 == 0) {
        return vcallx(r4, 4, r5, 0, r3, f0);
    }
L_2adc54:
    return r0;
}

// 0x2ade10: machine-generated draft
// not decompiled yet: sub_1BDF7C, sub_207E90, sub_26A7F4, sub_26A970
GFUNC(0x2ade10, u32, sub_2ADE10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t13{};
    t1 = *G<u8>(r0 - 0x44);
    if (t1 != 0) { t2 = *G<u8>(r0 - 0x43); }
    r4 = r0 - 0x50;
    r0 = ((t1 != 0) ? t2 : t1);
    if ((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) goto L_2ade80;
    t3 = *G<u8>(r4 + 0xe);
    r0 = t3;
    if (t3 != 0) goto L_2adea0;
    t4 = *G<u8>(r4 + 0x5c);
    r0 = t4;
    r5 = 0;
    if (t4 == 0) goto L_2ade84;
    t5 = *G<u32>(r4 + 0x9c);
    r0 = t5;
    if (t5 != 0) goto L_2adea0;
    *G<u8>(r4 + 0xf) = 1;
    t6 = *G<u8>(r4 + 0xd);
    r0 = t6;
    if (t6 == 0) goto L_2ade80;
L_2ade68:
    t7 = (u32)sub_1BDF7C();
    t9 = (u32)sub_207E90(t7, r4 + 0x50);
    *G<u8>(r4 + 0xd) = r5;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ade80:
    return r0;
L_2ade84:
    t10 = *G<u32>(r4 + 0x64);
    t12 = (u32)sub_26A7F4(r4, t10, *G<u32>(r4 + 0x68), 0, f0, f1);
    t13 = xr.s0;
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t13;
    if (t12 == 0) goto L_2adeac;
L_2adea0:
    return sub_26A970(r4);
L_2adeac:
    t14 = *G<u8>(r4 + 0xd);
    r0 = t14;
    if (t14 != 0) goto L_2ade68;
    return r0;
}

// 0x2adec8: machine-generated draft
GFUNC(0x2adec8, u32, sub_2ADEC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t8{};
    float t4{}, t5{}, t7{}, t9{};
    bool cnd_2adf44{};
    t1 = *G<u8>(r0 - 0x44);
    if (t1 != 0) { t2 = *G<u8>(r0 - 0x43); }
    r5 = r0 - 0x50;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r5 + 0x6c);
        r0 = t3;
        if (t3 == 0) {
            t4 = *G<float>(r5 + 0x70);
            f0 = t4;
            f1 = 0.0f;
            if (!(t4 > 0.0f)) goto L_2adf18;
        }
        t5 = subf_26D3F4(r5, 0, 0, 0, f0);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t5;
        goto L_2adf28;
    L_2adf18:
        t6 = *G<u8>(r5 + 0xe);
        if (t6 == 0) { t7 = subf_26CA0C(((t6 == 0) ? r5 : t6), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
        r0 = ((t6 == 0) ? r5 : t6);
        f0 = ((t6 == 0) ? t7 : f0);
    L_2adf28:
        r4 = 0;
    L_2adf2c:
        if ((s32)r4 <= (s32)0xf) {
            t8 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
            if (t8 != 0) { t9 = subf_1BC4C8(t8, 0, 0, 0, f0); }
            r0 = t8;
            f0 = ((t8 != 0) ? t9 : f0);
        }
        cnd_2adf44 = (s32)(r4 + 1) < (s32)0x10;
        r4 = r4 + 1;
        if (cnd_2adf44) goto L_2adf2c;
    }
    return r0;
}

// 0x2b2b30: machine-generated draft
GFUNC(0x2b2b30, u32, sub_2B2B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2ef6d8) = 0;
    *G<u8>(0x2ef6d9) = 0;
    *G<u8>(0x2ef6da) = 0;
    *G<u8>(0x2ef6db) = 0;
    *G<u8>(0x2ef6dc) = 0;
    *G<u8>(0x2ef6dd) = 0;
    *G<u8>(0x2ef6de) = 0;
    *G<u8>(0x2ef6df) = 0xff;
    *G<u8>(0x2ef6e0) = 0xff;
    *G<u8>(0x2ef6e1) = 0xff;
    *G<u8>(0x2ef6e2) = 0xff;
    *G<u8>(0x2ef6e3) = 0xff;
    return 0x2ef6e0;
}

// 0x2b2b7c: machine-generated draft
GFUNC(0x2b2b7c, u32, sub_2B2B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2effb0) = 0xffffffff;
    *G<u32>(0x2effb4) = 0xffffffff;
    *G<u32>(0x2effb8) = 0;
    *G<u32>(0x2effbc) = 0;
    *G<u32>(0x2effa0) = 0;
    return 0x2effa0;
}

// 0x2b2bb0: machine-generated draft
GFUNC(0x2b2bb0, u32, sub_2B2BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2ef800) = 0xffffffff;
    *G<u32>(0x2ef804) = 0xffffffff;
    *G<u32>(0x2ef808) = 0;
    *G<u32>(0x2ef80c) = 0;
    return 0x2ef808;
}

// 0x2b2bdc: machine-generated draft
GFUNC(0x2b2bdc, u32, sub_2B2BDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(0x2fe9a8) = 0.0f;
    *G<float>(0x2fe9ac) = 0.0f;
    *G<float>(0x2fe9b0) = 0.0f;
    *G<float>(0x2fe9b4) = 1.0f;
    return 0x2fe9b0;
}

// 0x2b2c08: machine-generated draft
GFUNC(0x2b2c08, u32, sub_2B2C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2ef7d0) = 1;
    return 0x2ef7d0;
}

// 0x2b2c1c: machine-generated draft
GFUNC(0x2b2c1c, u32, sub_2B2C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(0x2f0ff0) = 0.0f;
    *G<float>(0x2f0ff4) = 0.0f;
    *G<float>(0x2f0ff8) = 1.0f;
    *G<float>(0x2f0ffc) = 1.0f;
    return 0x2f0ff8;
}

// 0x2b2c4c: machine-generated draft
GFUNC(0x2b2c4c, u32, sub_2B2C4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2efac8) = 0xffffffff;
    *G<u32>(0x2efacc) = 0xffffffff;
    *G<u32>(0x2efad0) = 0;
    *G<u32>(0x2efad4) = 0;
    return 0x2efad0;
}

// 0x2b2c78: machine-generated draft
// not decompiled yet: sub_1AF5A8, sub_20B970
GFUNC(0x2b2c78, u32, sub_2B2C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x2f0510) = 0xffffffff;
    *G<u32>(0x2f0514) = 0xffffffff;
    *G<u32>(0x2f0518) = 0;
    *G<u32>(0x2f051c) = 0;
    *G<u32>(0x33c20c) = 0;
    t1 = (u32)sub_20B970(0x33c20c, 0, 0, r3);
    return sub_1AF5A8(0x33c20c);
}

// 0x2b2cd4: machine-generated draft
// not decompiled yet: sub_1F293C
GFUNC(0x2b2cd4, u32, sub_2B2CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x2ec788) = 0xffffffff;
    *G<u32>(0x2ec78c) = 0xffffffff;
    *G<u32>(0x2ec790) = 0;
    *G<u32>(0x2ec794) = 0;
    *G<float>(0x2fd940) = 0.0f;
    *G<float>(0x2fd944) = 20.0f;
    *G<float>(0x2fd948) = -50.0f;
    *G<float>(0x2fd94c) = 0.0f;
    *G<float>(0x2fd950) = 100.0f;
    *G<float>(0x2fd954) = 0.0f;
    t1 = (u32)sub_1F293C(0x2fd968);
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    return t1 + 0x38;
}

// 0x2b2d54: machine-generated draft
GFUNC(0x2b2d54, u32, sub_2B2D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2ec828) = 0xffffffff;
    *G<u32>(0x2ec82c) = 0xffffffff;
    *G<u32>(0x2ec830) = 0;
    *G<u32>(0x2ec834) = 0;
    return 0x2ec830;
}
