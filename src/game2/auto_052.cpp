// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2a32ec: machine-generated draft
// not decompiled yet: sub_2A3E40
EXTRA_RESULTS(0x2a32ec, 2)
GFUNC(0x2a32ec, u32, sub_2A32EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x38) = t2;
    *G<u32>(r0 + 0x3c) = t3;
    t4 = *G<u32>(r1 + 4);
    t5 = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0x48) = t4;
    *G<u32>(r0 + 0x4c) = t5;
    t6 = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0x50) = t6;
    return (xr.r1 = t6, t2);
}

// 0x2a332c: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2A7838, sub_2CD2FC, sub_2CD318, sub_2FF77C
GFUNC(0x2a332c, u32, sub_2A332C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cdcb0;
    *G<u8>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2FF77C(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(t1 + 0x10);
    *G<u32>(t2 + 4) = 1;
    *G<u32>(t1 + 0x10) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(t1 + 0x18) = t5;
    *G<u32>(t1 + 0x1c) = t5 + 0x10;
    *G<u32>(t1 + 0x20) = t5;
    *G<u32>(t1 + 0x18) = t5 + 0x10;
    *G<u32>(t5) = t5;
    t6 = *G<u32>(t1 + 0x20);
    *G<u32>(t6 + 4) = t6;
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u32>(t1 + 0x30) = 0;
    t7 = (u32)sub_2CD318(t1 + 0x34);
    *G<u32>(t7 + 0x1c) = 0;
    *G<u32>(t7 + 0x20) = 0;
    *G<u32>(t7 + 0xc) = 0;
    *G<u32>(t7 + 0x10) = 0;
    *G<u32>(t7 + 0x18) = 0;
    *G<u32>(fr + 0xc) = 0x80010001;
    t8 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t9 = (u32)sub_2CD2FC(t7, t8);
    *G<u32>(t7 + 0x1c) = 0;
    *G<u32>(t7 - 0x2c) = 0;
    *G<u32>(t7 + 0x20) = 0;
    return t7 - 0x34;
}

// 0x2a3428: machine-generated draft
// not decompiled yet: sub_2A3D9C
GFUNC(0x2a3428, u32, sub_2A3428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2A3D9C(r0, r1);
    *G<u32>(t1) = 0x4ce5cc;
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    *G<u32>(t1 + 0x44) = 0x4ce5bc;
    t2 = *G<u32>(0x4b6d74);
    t3 = *G<u32>(0x4b6d78);
    *G<u32>(t1 + 0x50) = 0;
    *G<u32>(t1 + 0x48) = t2;
    *G<u32>(t1 + 0x4c) = t3;
    *G<u32>(t1 + 0x40) = 0;
    *G<u32>(t1 + 0x58) = 0;
    *G<u32>(t1 + 0x5c) = 0;
    return t1;
}

// 0x2a3480: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2FF77C
GFUNC(0x2a3480, u32, sub_2A3480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a3480{}, cnd_2a34d0{}, cnd_2a352c{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf974;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    t2 = (u32)sub_2FF77C(((r2 >= 0x20) ? r2 : 0x20), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = t2;
    cnd_2a3480 = r2 == 0;
    r5 = r2;
    r8 = r1;
    r14 = 0;
    r0 = t2;
    r6 = 0;
    r4 = t1 + 8;
    r7 = ((r2 >= 0x20) ? r2 : 0x20);
    r3 = 0;
    r1 = r2;
    r2 = 0;
    if (!(cnd_2a3480)) {
    L_2a34d0:
        if (r0 != 0) { *G<u8>(r0) = r6; }
        cnd_2a34d0 = r1 != 1;
        r1 = r1 - 1;
        r0 = r0 + 1;
        if (cnd_2a34d0) goto L_2a34d0;
    }
    t3 = *G<u32>(r4);
    *G<u32>(r4 + 8) = t3 + r7;
    *G<u32>(r4 + 4) = t3 + r5;
    r0 = r4 - 8;
    r1 = t3 + r5;
    if (r5 != 0) {
        r1 = 0;
        r2 = r8 - 1;
        if ((r5 & 1) != 0) {
            t4 = *G<u32>(r0 + 8);
            t5 = *G<u8>(r2 + 1);
            *G<u8>(t4) = t5;
            r3 = t4;
            r12 = t5;
            r2 = r2 + 1;
            r1 = 1;
        }
        r3 = r5 >> 1;
        if ((r5 >> 1) != 0) {
        L_2a352c:
            t6 = *G<u32>(r0 + 8);
            t7 = *G<u8>(r2 + 1);
            *G<u8>(t6 + r1) = t7;
            t8 = *G<u32>(r0 + 8);
            t9 = *G<u8>(r2 + 2);
            *G<u8>(t8 + (r1 + 1)) = t9;
            cnd_2a352c = r3 != 1;
            r4 = t9;
            r5 = t7;
            r6 = r1 + 1;
            r3 = r3 - 1;
            r12 = t8;
            r2 = r2 + 2;
            r1 = r1 + 2;
            if (cnd_2a352c) goto L_2a352c;
        }
    }
    return r0;
}

// 0x2a355c: machine-generated draft
// not decompiled yet: sub_2A39D0, sub_2A3AC4
GFUNC(0x2a355c, u32, sub_2A355C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    r1 = t1;
    r4 = r0;
    r0 = (((t2 | t1) == 0) ? 0xffffffff : (t2 | t1));
    if ((t2 | t1) != 0) {
        t3 = *G<u8>(0x59ea81);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_2A3AC4(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t5 = (u32)sub_2A39D0(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(fr + 0);
        t7 = *G<u32>(fr + 4);
        *G<u32>(0x54cc38) = t6;
        *G<u32>(0x54cc3c) = t7;
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(fr + 4);
        t10 = *G<u32>(r4);
        t11 = *G<u32>(r4 + 4);
        t12 = t9;
        t13 = t11;
        t14 = ((t8 >= t10) ? 0 : 1);
        t15 = (!((u64)t12 >= (u64)t13 + t14) ? (t10 - (((u64)t12 >= (u64)t13 + t14) ? 0 : t8)) : (((u64)t12 >= (u64)t13 + t14) ? 0 : t8));
        r2 = (t12 - t13) - t14;
        r0 = t15;
        r1 = t10;
        r3 = t11;
        r12 = t8 - t10;
    }
    return r0;
}

// 0x2a35d8: machine-generated draft
// not decompiled yet: sub_2A7BD4, sub_2FF77C, sub_305CD0, sub_3216CC
GFUNC(0x2a35d8, u32, sub_2A35D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{};
    if (r0 == r1) return r0;
    t1 = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0xc) = 0;
    t2 = *G<u32>(r1 + 0xc);
    t3 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r8 = t1;
    r6 = t2;
    r5 = r1;
    r0 = t3;
    if (t3 < t2) {
        t4 = (u32)sub_2FF77C(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = *G<u32>(r4 + 0x10);
        t7 = (u32)sub_3216CC(t4, *G<u32>(r4 + 8), ((r6 <= t5) ? r6 : t5), 0);
        t10 = (u32)sub_305CD0(*G<u32>(r4 + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = xr.r1;
        *G<u32>(r4 + 0x10) = r6;
        *G<u32>(r4 + 8) = t4;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t4;
    }
    t13 = (u32)sub_2A7BD4(r4, *G<u32>(r5 + 8), r8, 0xffffffff, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x14) = *G<u8>(r5 + 0x14);
    *G<u8>(r4 + 0x18) = *G<u8>(r5 + 0x18);
    return r4;
}

// 0x2a3664: machine-generated draft
// not decompiled yet: sub_2A526C, sub_305CD0
GFUNC(0x2a3664, u32, sub_2A3664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u32>(r0) = 0x4cf974;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A526C(r0);
}

// 0x2a368c: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x2a368c, u32, sub_2A368C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a3700{}, cnd_2a377c{}, cnd_2a37c4{}, cnd_2a37dc{}, cnd_2a37e8{}, cnd_2a3830{};
    r4 = r0 + 8;
    r5 = r1 + 8;
    r8 = r0;
    if ((r1 + 8) != (r0 + 8)) {
        t1 = *G<u32>(r5 + 4);
        t2 = *G<u32>(r5);
        t3 = *G<u32>(r4);
        t4 = *G<u32>(r4 + 8);
        r0 = t4 - t3;
        r2 = t2;
        r1 = t3;
        r3 = t4;
        r6 = t1 - t2;
        if ((t1 - t2) > (t4 - t3)) {
            t5 = *G<u32>(r4 + 4);
            t6 = ((t5 - r1) + 0x20) > (((t5 - r1) + ((t5 - r1) >> 1)) + ((t5 - r1) >> 3));
            t7 = ((t6 != 0) ? ((t5 - r1) + 0x20) : (((t5 - r1) + ((t5 - r1) >> 1)) + ((t5 - r1) >> 3)));
            t8 = (u32)sub_2FF77C(((r6 < t7) ? t7 : r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = *G<u32>(r5);
            t10 = *G<u32>(r5 + 4);
            r0 = t8;
            r1 = t9;
            r6 = ((r6 < t7) ? t7 : r6);
            r2 = t10;
            r3 = 0;
            r14 = 0;
            r7 = t8;
            if (t9 != t10) {
            L_2a3700:
                if (r0 != 0) { t11 = *G<u8>(r1); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t11 : r12); }
                cnd_2a3700 = (r1 + 1) != r2;
                r12 = ((r0 != 0) ? t11 : r12);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_2a3700) goto L_2a3700;
            }
            t13 = (u32)sub_305CD0(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4) = r7;
            t15 = *G<u32>(r5 + 4);
            t16 = *G<u32>(r5);
            *G<u32>(r4 + 4) = (t15 - t16) + r7;
            *G<u32>(r4 + 8) = r7 + r6;
            r0 = (t15 - t16) + r7;
            r1 = r7 + r6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t17 = *G<u32>(r4 + 4);
            r3 = t17;
            r12 = t17 - r1;
            if ((t17 - r1) >= r6) {
                if ((s32)r6 > (s32)0) {
                    r0 = r2 - 1;
                    r1 = r1 - 1;
                    if ((r6 & 1) != 0) {
                        t18 = *G<u8>(r0 + 1);
                        *G<u8>(r1 + 1) = t18;
                        r2 = t18;
                        r0 = r0 + 1;
                        r1 = r1 + 1;
                    }
                    r2 = (u32)((s32)r6 >> 1);
                    if ((u32)((s32)r6 >> 1) != 0) {
                    L_2a377c:
                        *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                        t20 = *G<u8>(r0 + 2);
                        *G<u8>(r1 + 2) = t20;
                        cnd_2a377c = r2 != 1;
                        r3 = t20;
                        r2 = r2 - 1;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                        if (cnd_2a377c) goto L_2a377c;
                    }
                }
                t21 = *G<u32>(r5 + 4);
                t22 = *G<u32>(r5);
                t23 = *G<u32>(r4);
                *G<u32>(r4 + 4) = (t21 - t22) + t23;
                *G<u32>(r4 + 8) = (t21 - t22) + t23;
                r0 = (t21 - t22) + t23;
                r1 = t23;
            } else {
                r3 = r2 + r12;
                r0 = (r2 + r12) - r2;
                if ((s32)((r2 + r12) - r2) > (s32)0) {
                    cnd_2a37c4 = (r0 & 1) == 0;
                    r0 = r2 - 1;
                    r1 = r1 - 1;
                    if (!(cnd_2a37c4)) {
                        t24 = *G<u8>(r0 + 1);
                        *G<u8>(r1 + 1) = t24;
                        r14 = t24;
                        r0 = r0 + 1;
                        r1 = r1 + 1;
                    }
                    cnd_2a37dc = (u32)((s32)(r3 - r2) >> 1) == 0;
                    r2 = (u32)((s32)(r3 - r2) >> 1);
                    if (!(cnd_2a37dc)) {
                    L_2a37e8:
                        *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                        t26 = *G<u8>(r0 + 2);
                        *G<u8>(r1 + 2) = t26;
                        cnd_2a37e8 = r2 != 1;
                        r3 = t26;
                        r2 = r2 - 1;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                        if (cnd_2a37e8) goto L_2a37e8;
                    }
                }
                t27 = *G<u32>(r5 + 4);
                t28 = *G<u32>(r5);
                t29 = *G<u32>(r4);
                *G<u32>(r4 + 4) = (t27 - t28) + t29;
                t30 = *G<u32>(r5);
                t31 = *G<u32>(r5 + 4);
                r0 = t30 + r12;
                r1 = t29 + r12;
                r3 = t30;
                r2 = t31;
                if ((t30 + r12) != t31) {
                L_2a3830:
                    if (r1 != 0) { t32 = *G<u8>(r0); }
                    if (r1 != 0) { *G<u8>(r1) = ((r1 != 0) ? t32 : r12); }
                    cnd_2a3830 = (r0 + 1) != r2;
                    r12 = ((r1 != 0) ? t32 : r12);
                    r0 = r0 + 1;
                    r1 = r1 + 1;
                    if (cnd_2a3830) goto L_2a3830;
                }
            }
        }
    }
    return r8;
}

// 0x2a3854: machine-generated draft
// not decompiled yet: sub_2A546C
GFUNC(0x2a3854, u32, sub_2A3854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf974;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    return t1;
}

// 0x2a3884: machine-generated draft
// not decompiled yet: sub_2A3664, sub_34DE4C
GFUNC(0x2a3884, u32, sub_2A3884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cef8c;
    t1 = (u32)sub_2A3664(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_34DE4C(t1 - 0xc);
}

// 0x2a3888: machine-generated draft
// not decompiled yet: sub_2A3664, sub_34DE4C
GFUNC(0x2a3888, u32, sub_2A3888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cef8c;
    t1 = (u32)sub_2A3664(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_34DE4C(t1 - 0xc);
}

// 0x2a38a8: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x2a38a8, u32, sub_2A38A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_2a38ec{}, cnd_2a3928{}, cnd_2a3964{}, cnd_2a39b0{};
    t1 = *G<u8>(r0 + 0x30);
    r6 = r0 + 4;
    r5 = r1;
    r2 = r0 & 0xffffff00;
    r4 = r0;
    r7 = (r0 & 0xffffff00) | 1;
    r9 = 0x5410cc;
    r1 = t1;
    r0 = r0 + 4;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_2a3900;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_2a3900;
        t4 = *G<u32>(r9);
        cnd_2a38ec = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_2a38ec) goto L_2a3900;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a3900:
    r0 = *G<u16>(r4 + 0x40);
    r8 = 0;
L_2a3908:
    if (r0 > r8) {
        t9 = *G<u32>(*G<u32>(r4 + 0x38) + (r8 << 2));
        r1 = ((t9 != r5) ? (r8 + 1) : t9);
        r8 = ((t9 != r5) ? (u32)(u16)((t9 != r5) ? (r8 + 1) : t9) : r8);
        if (t9 != r5) goto L_2a3908;
    }
    cnd_2a3928 = r0 != r8;
    r0 = (u32)(s32)(s8)r7;
    if (!(cnd_2a3928)) {
        if (r0 != 0) {
            t10 = *G<u8>(r6 + 0x2c);
            r1 = t10;
            r0 = r6;
            if (t10 != 2) {
                t11 = *G<u8>(r0 + 0x2c);
                r1 = t11;
                if (t11 != 1) goto L_2a3978;
                t12 = *G<u32>(r0 + 0x28);
                r1 = t12;
                if (t12 == 0) goto L_2a3978;
                t13 = *G<u32>(r9);
                cnd_2a3964 = (r1 & ~t13) != 0;
                r2 = t13;
                r1 = r1 & ~t13;
                if (cnd_2a3964) goto L_2a3978;
            }
            t14 = (u32)sub_303398(r0);
            t15 = xr.r1;
            r0 = t14;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2a3978:
        return 0;
    }
    if (r0 != 0) {
        t16 = *G<u8>(r6 + 0x2c);
        r1 = t16;
        r0 = r6;
        if (t16 != 2) {
            t17 = *G<u8>(r0 + 0x2c);
            r1 = t17;
            if (t17 != 1) goto L_2a39c4;
            t18 = *G<u32>(r0 + 0x28);
            r1 = t18;
            if (t18 == 0) goto L_2a39c4;
            t19 = *G<u32>(r9);
            cnd_2a39b0 = (r1 & ~t19) != 0;
            r2 = t19;
            r1 = r1 & ~t19;
            if (cnd_2a39b0) goto L_2a39c4;
        }
        t20 = (u32)sub_303398(r0);
        t21 = xr.r1;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2a39c4:
    return r8;
}

// 0x2a39d0: machine-generated draft
// not decompiled yet: sub_2A3C40, sub_2A3C7C
GFUNC(0x2a39d0, u32, sub_2A39D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(0x59ea80);
    t2 = (u32)(s32)*G<s8>(0x59ea82);
    t3 = *G<u32>(0x59ea84);
    r4 = r0;
    r5 = 0x59ea80;
    r3 = t1;
    r2 = t2;
    r1 = t3;
    r0 = 0x59ea80;
    if (t1 != 0) {
        r0 = fr + 0;
        if (r1 != 0) {
            t5 = *G<u32>(*G<u32>(r1) + 8);
            t6 = fcallx(t5, r0, r1, t5, r3, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r0 = t6;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if (r2 != 0) {
                t7 = (u32)sub_2A3C7C(r0);
                r0 = t7;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t8 = (u32)sub_2A3C40(r0);
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t9 = *G<u32>(r5 + 0x10);
        t10 = *G<u32>(r5 + 0x14);
        t11 = *G<u32>(fr + 0);
        t12 = *G<u32>(fr + 4);
        *G<u32>(r4 + 4) = (t12 + t10) + (((t11 + t9) < t11) ? 1 : 0);
        *G<u32>(r4) = t11 + t9;
        return (t12 + t10) + (((t11 + t9) < t11) ? 1 : 0);
    }
    *G<u8>(r5) = 1;
    r0 = fr + 0;
    if (r1 != 0) {
        t14 = *G<u32>(*G<u32>(r1) + 8);
        t15 = fcallx(t14, r0, r1, t14, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t15;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r2 != 0) {
            t16 = (u32)sub_2A3C7C(r0);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t17 = (u32)sub_2A3C40(r0);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(fr + 4);
    *G<u32>(r5 + 0x10) = 1 - t18;
    t20 = t19;
    t21 = ((1 >= t18) ? 0 : 1);
    *G<u32>(r5 + 0x14) = (0 - t20) - t21;
    *G<u32>(r4) = 1;
    *G<u32>(r4 + 4) = 0;
    return 1;
}

// 0x2a3ac4: machine-generated draft
// not decompiled yet: sub_2A3C40, sub_2A3C7C, sub_321408, sub_339FAC
GFUNC(0x2a3ac4, u32, sub_2A3AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t3{}, t38{}, t39{}, t40{}, t41{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x59ea88);
    r4 = r0;
    r9 = r1;
    r10 = 0x59ea80;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(r10 + 8, r1);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(r10 + 0x18) = 0;
            *G<u32>(r10 + 0x1c) = 0;
            r1 = 0;
            r0 = r10 + 8;
            r2 = 0;
        }
    }
    t4 = *G<u32>(r10 + 4);
    t5 = *G<u32>(r10 + 0x14);
    t6 = *G<u32>(r10 + 0x18);
    t7 = *G<u32>(r10 + 0x1c);
    t8 = *G<u32>(r10 + 0x10);
    r5 = t5;
    r1 = t4;
    r7 = t6;
    r8 = t7;
    r0 = fr + 0;
    r6 = t8;
    if (t4 != 0) {
        t10 = *G<u32>(*G<u32>(r1) + 8);
        t11 = fcallx(t10, r0, r1, t10, r3, f0);
        t41 = xr.s3;
        t40 = xr.s2;
        t39 = xr.s1;
        t38 = xr.s0;
        r2 = 0;
        r0 = t11;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t38;
        f1 = t39;
        f2 = t40;
        f3 = t41;
    } else {
        t12 = *G<u8>(r10 + 2);
        r1 = t12;
        if (t12 != 0) {
            t13 = (u32)sub_2A3C7C(r0);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t14 = (u32)sub_2A3C40(r0);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t15 = *G<u8>(r10);
    r0 = t15;
    r2 = 0x59ea98;
    if (t15 != 0) {
        if ((s32)r5 >= (s32)0) goto L_2a3bd0;
        t16 = *G<u32>(fr + 0);
        t17 = *G<u32>(fr + 4);
        t18 = r5;
        t19 = ((0 >= r6) ? 0 : 1);
        t20 = t17;
        t21 = (0 - t18) - t19;
        t22 = ((t16 >= (0 - r6)) ? 0 : 1);
        r3 = t16;
        r12 = t17;
        r1 = t16 - (0 - r6);
        r0 = (t20 - t21) - t22;
        if (((u64)t20 >= (u64)t21 + t22)) goto L_2a3bd0;
        if (r9 == 0) goto L_2a3c28;
        goto L_2a3bf4;
    }
    *G<u32>(r2) = 1;
    *G<u32>(r2 + 4) = 0;
    *G<u8>(r10) = 1;
    t23 = *G<u32>(fr + 0);
    t25 = *G<u32>(fr + 4);
    t26 = ((1 >= t23) ? 0 : 1);
    *G<u32>(r10 + 0x10) = 1 - t23;
    *G<u32>(r10 + 0x14) = (0 - t25) - t26;
    r0 = 1;
    r1 = 0;
    r2 = 1 - t23;
    r10 = r10 + 0x10;
L_2a3bc4:
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 4) = r1;
    return r0;
L_2a3bd0:
    t27 = *G<u32>(fr + 0);
    t28 = *G<u32>(fr + 4);
    t29 = (t28 + r5) + (((t27 + r6) < t27) ? 1 : 0);
    t30 = r8;
    t31 = (((t27 + r6) >= r7) ? 0 : 1);
    if (((u64)t29 >= (u64)t30 + t31)) { *G<u32>(r2) = t27 + r6; }
    if (((u64)t29 >= (u64)t30 + t31)) { *G<u32>(r2 + 4) = (t28 + r5) + (((t27 + r6) < t27) ? 1 : 0); }
    r0 = t27 + r6;
    r1 = (t28 + r5) + (((t27 + r6) < t27) ? 1 : 0);
    r3 = (t29 - t30) - t31;
    if (((u64)t29 >= (u64)t30 + t31)) goto L_2a3bc4;
    if (r9 == 0) goto L_2a3c28;
L_2a3bf4:
    t32 = *G<u32>(fr + 0);
    t33 = *G<u32>(fr + 4);
    *G<u32>(r10 + 0x10) = (1 + r7) - t32;
    t34 = ((u32)((s32)1 >> 0x1f) + r8) + (((1 + r7) < 1) ? 1 : 0);
    t35 = t33;
    t36 = (((1 + r7) >= t32) ? 0 : 1);
    *G<u32>(r10 + 0x14) = (t34 - t35) - t36;
    *G<u32>(r2) = 1 + r7;
    *G<u32>(r2 + 4) = ((u32)((s32)1 >> 0x1f) + r8) + (((1 + r7) < 1) ? 1 : 0);
    *G<u32>(r4) = 1 + r7;
    *G<u32>(r4 + 4) = ((u32)((s32)1 >> 0x1f) + r8) + (((1 + r7) < 1) ? 1 : 0);
    return 1 + r7;
L_2a3c28:
    t37 = (u32)sub_339FAC(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t37;
}

// 0x2a3c40: machine-generated draft
// not decompiled yet: sub_121088, sub_313E98
GFUNC(0x2a3c40, u32, sub_2A3C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    u64 t3{};
    t1 = (u32)sub_121088(r0);
    t2 = xr.r1;
    t3 = (u64)t1 * (u64)0x3e8;
    t4 = (u32)sub_313E98((u32)t3, (t1 * 0) + ((t2 * 0x3e8) + (u32)(t3 >> 32)), 0xffb0ff0, 0);
    t5 = xr.r1;
    *G<u32>(r0) = t4;
    *G<u32>(r0 + 4) = t5;
    return t4;
}

// 0x2a3c7c: machine-generated draft
// not decompiled yet: sub_121088, sub_313E98
GFUNC(0x2a3c7c, u32, sub_2A3C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    u64 t3{};
    t1 = (u32)sub_121088(r0);
    t2 = xr.r1;
    t3 = (u64)t1 * (u64)0x3e8;
    t4 = (u32)sub_313E98((u32)t3, (t1 * 0) + ((t2 * 0x3e8) + (u32)(t3 >> 32)), 0xffb0ff0, 0);
    t5 = xr.r1;
    *G<u32>(r0) = t4;
    *G<u32>(r0 + 4) = t5;
    return t4;
}

// 0x2a3cb4: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2A7BD4, sub_2FF77C, sub_305CD0, sub_3216CC
GFUNC(0x2a3cb4, u32, sub_2A3CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a3cb4{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf9f8;
    t2 = *G<u32>(r1 + 0x10);
    *G<u32>(t1 + 0x10) = t2;
    t3 = (u32)sub_2FF77C(t2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = t3;
    t4 = *G<u32>(r1 + 0xc);
    *G<u32>(t1 + 0xc) = t4;
    cnd_2a3cb4 = t1 == r1;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t4;
    r4 = t1;
    r3 = 0;
    r1 = 0;
    if (!(cnd_2a3cb4)) {
        t5 = *G<u32>(r5 + 0xc);
        *G<u32>(r4 + 0xc) = 0;
        t6 = *G<u32>(r5 + 0xc);
        t7 = *G<u32>(r4 + 0x10);
        r8 = t5;
        r1 = 0;
        r6 = t6;
        r0 = t7;
        if (t7 < t6) {
            t8 = (u32)sub_2FF77C(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = *G<u32>(r4 + 0x10);
            t10 = *G<u32>(r4 + 8);
            r0 = t8;
            r1 = t10;
            r2 = t9;
            r3 = 0;
            r14 = 0;
            r7 = t8;
            if (r6 > t9) {
                t11 = (u32)sub_3216CC(r7, r1, r2, r3);
                t12 = xr.r1;
                r0 = t11;
                r1 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t13 = (u32)sub_3216CC(r7, r1, r6, r3);
                t14 = xr.r1;
                r2 = 0;
                r0 = t13;
                r1 = t14;
                r3 = 0;
                r14 = 0;
            }
            t16 = (u32)sub_305CD0(*G<u32>(r4 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t17 = xr.r1;
            *G<u32>(r4 + 0x10) = r6;
            *G<u32>(r4 + 8) = r7;
            r0 = t16;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t19 = (u32)sub_2A7BD4(r4, *G<u32>(r5 + 8), r8, 0xffffffff, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x14) = *G<u8>(r5 + 0x14);
        t21 = *G<u8>(r5 + 0x18);
        *G<u8>(r4 + 0x18) = t21;
        r1 = t21;
        r3 = 0;
        r2 = 0;
        r0 = t19;
        r14 = 0;
    }
    *G<u8>(r4 + 0x14) = *G<u8>(r5 + 0x14);
    *G<u8>(r4 + 0x18) = *G<u8>(r5 + 0x18);
    return r4;
}

// 0x2a3d8c: machine-generated draft
// not decompiled yet: sub_2A526C
GFUNC(0x2a3d8c, u32, sub_2A3D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cf944;
    return sub_2A526C(r0);
}

// 0x2a3d9c: machine-generated draft
// not decompiled yet: sub_2A546C
GFUNC(0x2a3d9c, u32, sub_2A3D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf944;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u8>(t1 + 0x1c) = *G<u8>(r1);
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u8>(t1 + 0x1d) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u8>(t1 + 0x31) = 0;
    *G<u8>(t1 + 0x32) = 0;
    *G<u8>(t1 + 0x10) = 0;
    *G<u8>(t1 + 0x30) = 1;
    return t1;
}

// 0x2a3e04: machine-generated draft
// not decompiled yet: sub_294A20, sub_2A3E24
GFUNC(0x2a3e04, u32, sub_2A3E04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x34);
    r1 = t1;
    if ((s32)t1 > (s32)0) {
        return sub_2A3E24(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return sub_294A20(r0, 5, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2a3e1c: machine-generated draft
// not decompiled yet: sub_294A20
GFUNC(0x2a3e1c, u32, sub_2A3E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_294A20(r0, 5, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2a3e24: machine-generated draft
// not decompiled yet: sub_294A20
GFUNC(0x2a3e24, u32, sub_2A3E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_294A20(r0, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x20) = r1;
    return t1;
}

// 0x2a3e40: machine-generated draft
// not decompiled yet: sub_2A39D0, sub_2A3AC4
GFUNC(0x2a3e40, u32, sub_2A3E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x59ea81);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A3AC4(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_2A39D0(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(0x54cc38) = t4;
    *G<u32>(0x54cc3c) = t5;
    t6 = *G<u32>(fr + 0);
    t7 = *G<u32>(fr + 4);
    *G<u32>(r4) = t6;
    *G<u32>(r4 + 4) = t7;
    return t6;
}

// 0x2a3e98: machine-generated draft
// not decompiled yet: sub_29C2A4, sub_337D98
GFUNC(0x2a3e98, u32, sub_2A3E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x4ce4e4;
    t1 = (u32)sub_29C2A4(r0 + 4, 0, 0, r3);
    t2 = (u32)sub_337D98(t1 + 0x10, r1);
    *G<u32>(t2 + 0x14) = r1;
    t3 = *G<u8>(0x54cc40);
    r4 = r1;
    r0 = t2 - 0x14;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r1 = t3;
    if (t3 == 0) {
        t4 = *G<u32>(r0 + 0x28);
        r1 = ((t4 != 0x40000000) ? 1 : t4);
        if (t4 != 0x40000000) goto L_2a3ee4;
    }
    r1 = 0;
L_2a3ee4:
    *G<u8>(r0 + 0x2c) = r1;
    return r0;
}

// 0x2a3ef4: machine-generated draft
GFUNC(0x2a3ef4, u32, sub_2A3EF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_2a3f3c{}, cnd_2a3f78{}, cnd_2a41b8{}, cnd_2a43b4{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r12 = t1;
    r3 = t2;
    if (t1 == t2) goto L_2a4328;
    t3 = *G<u32>(r12 + 0xc);
    r3 = t3;
    if (t3 != 0) {
    L_2a3f18:
        t4 = *G<u32>(r3 + 8);
        r12 = r3;
        r3 = t4;
        if (t4 != 0) goto L_2a3f18;
    } else {
        t5 = *G<u32>(r12 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r3 = t5;
        r5 = t6;
        if (r12 == t6) {
        L_2a3f3c:
            t7 = *G<u32>(r3 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_2a3f3c = r3 == t8;
            r12 = r3;
            r4 = t8;
            r3 = t7;
            if (cnd_2a3f3c) goto L_2a3f3c;
        }
        t9 = *G<u32>(r12 + 0xc);
        r4 = t9;
        r12 = ((t9 != r3) ? r3 : r12);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r4 = t10;
    r6 = 0;
    r3 = t10;
    r5 = t11;
    r2 = t12;
    if (t11 == 0) goto L_2a3ff0;
    cnd_2a3f78 = r2 == 0;
    r2 = ((r2 == 0) ? r5 : r2);
    if (!(cnd_2a3f78)) {
        t13 = *G<u32>(r2 + 8);
        r3 = r2;
        r2 = t13;
        if (t13 != 0) {
        L_2a3f94:
            t14 = *G<u32>(r3 + 8);
            t15 = *G<u32>(t14 + 8);
            r3 = t14;
            r2 = t15;
            if (t15 != 0) goto L_2a3f94;
        }
        r2 = *G<u32>(r3 + 0xc);
    }
L_2a3fa8:
    if (r3 == r4) goto L_2a40b4;
    *G<u32>(r5 + 4) = r3;
    *G<u32>(r3 + 8) = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0xc);
    r5 = t18;
    if (t18 == r3) goto L_2a405c;
    if (r2 != 0) { t19 = *G<u32>(r3 + 4); }
    if (r2 != 0) { *G<u32>(r2 + 4) = ((r2 != 0) ? t19 : r5); }
    *G<u32>(*G<u32>(r3 + 4) + 8) = r2;
    *G<u32>(r3 + 0xc) = *G<u32>(r4 + 0xc);
    t22 = *G<u32>(r4 + 0xc);
    *G<u32>(t22 + 4) = r3;
    r5 = t22;
    goto L_2a4064;
L_2a3ff0:
    if (r2 != 0) goto L_2a3fa8;
    t23 = *G<u32>(r3 + 4);
    t24 = *G<u32>(r1 + 0x10);
    r2 = t23;
    r4 = t24;
    if (t24 == t23) {
        *G<u32>(r4 + 0xc) = r2;
        *G<u32>(*G<u32>(r1 + 0x10) + 8) = r2;
        t26 = *G<u32>(r1 + 0x10);
        *G<u32>(t26 + 4) = r6;
        r4 = t26;
        goto L_2a4174;
    }
    t27 = *G<u32>(r2 + 8);
    r4 = t27;
    if (t27 == r3) {
        *G<u32>(r2 + 8) = r6;
        t28 = *G<u32>(r1 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r3) { *G<u32>(t28 + 8) = r2; }
        r4 = t28;
        r5 = t29;
        goto L_2a4174;
    }
    *G<u32>(r2 + 0xc) = r6;
    t30 = *G<u32>(r1 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r3) { *G<u32>(t30 + 0xc) = r2; }
    r4 = t30;
    r7 = t31;
    goto L_2a4174;
L_2a405c:
    if (r2 != 0) { *G<u32>(r2 + 4) = r3; }
L_2a4064:
    t32 = *G<u32>(r1 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r4) { *G<u32>(t32 + 4) = r3; }
    r5 = t32;
    r7 = t33;
    if (t33 != r4) {
        t34 = *G<u32>(r4 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r4) { *G<u32>(t34 + 8) = r3; }
        if (t35 != r4) { *G<u32>(t34 + 0xc) = r3; }
        r5 = t34;
        r7 = t35;
    }
    *G<u32>(r3 + 4) = *G<u32>(r4 + 4);
    t37 = *G<u8>(r4);
    t38 = *G<u8>(r3);
    *G<u8>(r3) = t37;
    *G<u8>(r4) = t38;
    r5 = t38;
    r2 = ((r2 == 0) ? r3 : r2);
    r7 = t37;
    r3 = r4;
    goto L_2a4174;
L_2a40b4:
    *G<u32>(r2 + 4) = *G<u32>(r3 + 4);
    t40 = *G<u32>(r1 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r4) { *G<u32>(t40 + 4) = r2; }
    r5 = t40;
    r7 = t41;
    if (t41 != r4) {
        t42 = *G<u32>(r4 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r4) { *G<u32>(t42 + 8) = r2; }
        if (t43 != r4) { *G<u32>(t42 + 0xc) = r2; }
        r5 = t42;
        r7 = t43;
    }
    t44 = *G<u32>(r1 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r7 = t44;
    r5 = t45;
    if (t45 == r4) {
        t46 = *G<u32>(r4 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r4 + 4); }
        if (t46 == 0) { *G<u32>(r7 + 8) = ((t46 == 0) ? t47 : t46); }
        r5 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r2 + 8);
            r8 = t48;
            r5 = r2;
            if (t48 != 0) {
            L_2a4118:
                t49 = *G<u32>(r8 + 8);
                r5 = r8;
                r8 = t49;
                if (t49 != 0) goto L_2a4118;
            }
            *G<u32>(r7 + 8) = r5;
        }
    }
    t50 = *G<u32>(r1 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r7 = t50;
    r5 = t51;
    if (t51 == r4) {
        t52 = *G<u32>(r4 + 8);
        if (t52 == 0) { t53 = *G<u32>(r4 + 4); }
        if (t52 == 0) { *G<u32>(r7 + 0xc) = ((t52 == 0) ? t53 : r4); }
        r5 = t52;
        r4 = ((t52 == 0) ? t53 : r4);
        if (t52 != 0) {
            t54 = *G<u32>(r2 + 0xc);
            r5 = t54;
            r4 = r2;
            if (t54 != 0) {
            L_2a4160:
                t55 = *G<u32>(r5 + 0xc);
                r4 = r5;
                r5 = t55;
                if (t55 != 0) goto L_2a4160;
            }
            *G<u32>(r7 + 0xc) = r4;
        }
    }
L_2a4174:
    t56 = *G<u32>(r1 + 0x10);
    if (t56 != r2) { t57 = *G<u8>(r3); }
    r4 = ((t56 != r2) ? t57 : t56);
    r5 = (((t56 != r2) && (((t56 != r2) ? t57 : t56) != 0)) ? 1 : r5);
    if ((t56 == r2) || (((t56 != r2) ? t57 : t56) == 0)) goto L_2a430c;
    goto L_2a42ec;
L_2a4190:
    t58 = *G<u32>(r2 + 4);
    t59 = *G<u32>(t58 + 8);
    r7 = t58;
    r4 = t59;
    if (t59 != r2) goto L_2a43a0;
    t60 = *G<u32>(r7 + 0xc);
    r4 = t60;
    if (t60 == 0) goto L_2a42c4;
    t61 = *G<u8>(r4);
    r7 = t61;
    if (t61 == 0) goto L_2a4254;
L_2a41b8:
    t62 = *G<u32>(r4 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_2a41b8 = (t62 == 0) || (((t62 != 0) ? t63 : r8) == 1);
    r7 = t62;
    r8 = ((t62 != 0) ? t63 : r8);
    if (cnd_2a41b8) goto L_2a42d0;
L_2a41cc:
    t64 = *G<u32>(r4 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r8 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_2a4330;
L_2a41e0:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t69 = *G<u32>(r4 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r5; }
    t70 = *G<u32>(r2 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r1 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r6 = t71;
    r4 = t70;
    r7 = t75;
    r8 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r4 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r4) { *G<u32>(t77 + 8) = r6; }
        if (t78 != r4) { *G<u32>(t77 + 0xc) = r6; }
        r7 = t77;
        r8 = t78;
    }
    *G<u32>(r6 + 8) = r4;
    goto L_2a444c;
L_2a4254:
    *G<u8>(r4) = r5;
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t80 = *G<u32>(r2 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r1 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r4 = t80;
    r7 = t81;
    r8 = t85;
    r9 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r4 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r4) { *G<u32>(t87 + 8) = r7; }
        if (t88 != r4) { *G<u32>(t87 + 0xc) = r7; }
        r8 = t87;
        r9 = t88;
    }
    *G<u32>(r7 + 8) = r4;
    *G<u32>(r4 + 4) = r7;
    t89 = *G<u32>(r2 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r7 = t89;
    r4 = t90;
    if (t90 != 0) goto L_2a41b8;
L_2a42c4:
    *G<u8>(r2) = r6;
    r2 = r7;
    goto L_2a42ec;
L_2a42d0:
    t91 = *G<u32>(r4 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r8 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_2a41cc;
L_2a42e4:
    *G<u8>(r4) = r6;
    r2 = *G<u32>(r2 + 4);
L_2a42ec:
    t95 = *G<u32>(*G<u32>(r1 + 0x10) + 4);
    r4 = t95;
    if (t95 != r2) {
        t96 = *G<u8>(r2);
        r4 = t96;
        if (t96 == 1) goto L_2a4190;
    }
L_2a4308:
    *G<u8>(r2) = r5;
L_2a430c:
    *G<u32>(r3 + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = r3;
    t98 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t98 - 1;
    *G<u32>(r0) = r12;
    r2 = t98 - 1;
L_2a4328:
    return r0;
L_2a4330:
    if (r7 != 0) { *G<u8>(r7) = r5; }
    *G<u8>(r4) = r6;
    t99 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r4; }
    *G<u32>(t99 + 4) = *G<u32>(r4 + 4);
    t103 = *G<u32>(r1 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r4) { *G<u32>(t103 + 4) = t99; }
    r6 = t99;
    r7 = t103;
    r8 = t104;
    if (t104 != r4) {
        t105 = *G<u32>(r4 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r4) { *G<u32>(t105 + 0xc) = r6; }
        if (t106 != r4) { *G<u32>(t105 + 8) = r6; }
        r7 = t105;
        r8 = t106;
    }
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r4 + 4) = r6;
    t108 = *G<u32>(*G<u32>(r2 + 4) + 0xc);
    r4 = t108;
    if (t108 != 0) goto L_2a41e0;
    goto L_2a4308;
L_2a43a0:
    if (r4 == 0) goto L_2a42c4;
    t109 = *G<u8>(r4);
    r7 = t109;
    if (t109 == 0) goto L_2a4454;
L_2a43b4:
    t110 = *G<u32>(r4 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_2a43b4 = (t110 == 0) || (((t110 != 0) ? t111 : r7) == 1);
    r8 = t110;
    r7 = ((t110 != 0) ? t111 : r7);
    if (cnd_2a43b4) goto L_2a44c8;
L_2a43c8:
    t112 = *G<u32>(r4 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r7 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_2a44e0;
L_2a43dc:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t117 = *G<u32>(r4 + 8);
    if (t117 != 0) { *G<u8>(t117) = r5; }
    t118 = *G<u32>(r2 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r1 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r6 = t119;
    r4 = t118;
    r7 = t123;
    r8 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r4 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r4) { *G<u32>(t125 + 0xc) = r6; }
        if (t126 != r4) { *G<u32>(t125 + 8) = r6; }
        r7 = t125;
        r8 = t126;
    }
    *G<u32>(r6 + 0xc) = r4;
L_2a444c:
    *G<u32>(r4 + 4) = r6;
    goto L_2a4308;
L_2a4454:
    *G<u8>(r4) = r5;
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t128 = *G<u32>(r2 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r1 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r4 = t129;
    r7 = t128;
    r8 = t133;
    r9 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r7 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r7) { *G<u32>(t135 + 0xc) = r4; }
        if (t136 != r7) { *G<u32>(t135 + 8) = r4; }
        r8 = t135;
        r9 = t136;
    }
    *G<u32>(r4 + 0xc) = r7;
    *G<u32>(r7 + 4) = r4;
    t137 = *G<u32>(r2 + 4);
    t138 = *G<u32>(t137 + 8);
    r7 = t137;
    r4 = t138;
    if (t138 == 0) goto L_2a42c4;
    goto L_2a43b4;
L_2a44c8:
    t139 = *G<u32>(r4 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r7 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_2a43c8;
    goto L_2a42e4;
L_2a44e0:
    if (r8 != 0) { *G<u8>(r8) = r5; }
    *G<u8>(r4) = r6;
    t141 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r4; }
    *G<u32>(t141 + 4) = *G<u32>(r4 + 4);
    t145 = *G<u32>(r1 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r4) { *G<u32>(t145 + 4) = t141; }
    r6 = t141;
    r7 = t145;
    r8 = t146;
    if (t146 != r4) {
        t147 = *G<u32>(r4 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r4) { *G<u32>(t147 + 8) = r6; }
        if (t148 != r4) { *G<u32>(t147 + 0xc) = r6; }
        r7 = t147;
        r8 = t148;
    }
    *G<u32>(r6 + 8) = r4;
    *G<u32>(r4 + 4) = r6;
    t150 = *G<u32>(*G<u32>(r2 + 4) + 8);
    r4 = t150;
    if (t150 != 0) goto L_2a43dc;
    goto L_2a4308;
}

// 0x2a4550: machine-generated draft
// not decompiled yet: sub_2A6034, sub_2A67CC, sub_2A6F4C, sub_305CD0
EXTRA_RESULTS(0x2a4550, 2)
GFUNC(0x2a4550, u32, sub_2A4550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t40{}, t42{}, t43{}, t44{}, t5{}, t6{}, t8{}, t9{};
    float t45{}, t46{}, t47{}, t48{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4cdc70;
    t1 = (u32)sub_2A6F4C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t5 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t48 = xr.s3;
        t47 = xr.s2;
        t46 = xr.s1;
        t45 = xr.s0;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t45;
        f1 = t46;
        f2 = t47;
        f3 = t48;
    }
    t6 = *G<u32>(r4 + 0x54);
    r4 = r4 + 0x44;
    r0 = t6;
    r1 = t6;
    if (t6 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r1 + 8);
        t8 = (u32)sub_2A6034(fr + 8, r4, fr + 0, fr + 4, f0, f1, 0, 0, f2, f3);
        t9 = *G<u32>(r4 + 0x10);
        t10 = *G<u32>(r4 + 4);
        *G<u32>(t9 + 0xc) = t10;
        *G<u32>(r4 + 4) = t9;
        t11 = *G<u32>(r4);
        r0 = t11;
        r3 = 0;
        r2 = 0;
        r1 = t10;
        r14 = 0;
        if (t11 != 0) {
        L_2a45d4:
            *G<u32>(r4) = *G<u32>(r0);
            t14 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t16 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t17 = xr.r1;
            t18 = *G<u32>(r4);
            r5 = r0;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t18;
            if (t18 != 0) goto L_2a45d4;
        }
    }
    t19 = *G<u32>(r4 - 0xc);
    r4 = r4 - 0x1c;
    r0 = t19;
    if (t19 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r0 + 8);
        t21 = (u32)sub_2A6034(fr + 8, r4, fr + 0, fr + 4, f0, f1, 0, 0, f2, f3);
        t22 = *G<u32>(r4 + 0x10);
        t23 = *G<u32>(r4 + 4);
        *G<u32>(t22 + 0xc) = t23;
        *G<u32>(r4 + 4) = t22;
        t24 = *G<u32>(r4);
        r0 = t24;
        r3 = 0;
        r2 = 0;
        r1 = t23;
        r14 = 0;
        if (t24 != 0) {
        L_2a464c:
            *G<u32>(r4) = *G<u32>(r0);
            t27 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t29 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t30 = xr.r1;
            t31 = *G<u32>(r4);
            r5 = r0;
            r1 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t31;
            if (t31 != 0) goto L_2a464c;
        }
    }
    t32 = *G<u32>(r4 - 0xc);
    r4 = r4 - 0x1c;
    r0 = t32;
    r1 = t32;
    if (t32 != 0) {
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = *G<u32>(r1 + 8);
        t34 = (u32)sub_2A67CC(fr + 8, r4, fr + 4, fr + 0, f0, f1, 0, 0, f2, f3);
        t35 = *G<u32>(r4 + 0x10);
        t36 = *G<u32>(r4 + 4);
        *G<u32>(t35 + 0xc) = t36;
        *G<u32>(r4 + 4) = t35;
        t37 = *G<u32>(r4);
        r0 = t37;
        r3 = 0;
        r2 = 0;
        r1 = t36;
        r14 = 0;
        if (t37 != 0) {
        L_2a46c4:
            *G<u32>(r4) = *G<u32>(r0);
            t40 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t42 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t43 = xr.r1;
            t44 = *G<u32>(r4);
            r5 = r0;
            r1 = t43;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t44;
            if (t44 != 0) goto L_2a46c4;
        }
    }
    return (xr.r1 = r1, r4 - 0xc);
}

// 0x2a4700: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x2a4700, u32, sub_2A4700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x10, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x2a4730: machine-generated draft
// not decompiled yet: sub_2A6FD8, sub_2A7650
GFUNC(0x2a4730, u32, sub_2A4730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{};
    if (*G<u8>(r0 + 0x64) == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t4 = (u32)sub_2A6FD8(*G<u32>(r0 + 4), r1);
    *G<u8>(r0 + 0x65) = 0;
    return 1;
}

// 0x2a4764: machine-generated draft
// not decompiled yet: sub_2A5B00, sub_2A5B24, sub_2A5BB8, sub_2A7650, sub_2FF778
GFUNC(0x2a4764, u32, sub_2A4764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    *G<u32>(r0) = 0x4cdc70;
    t1 = (u32)sub_2A5BB8(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A5B24(t1 + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A5B24(t2 + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 + 0x1c) = 0;
    *G<u8>(t3 + 0x20) = 1;
    *G<u8>(t3 + 0x21) = 0;
    *G<u8>(t3 + 0x22) = 1;
    t4 = (u32)sub_2FF778(0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t4 != 0) { t5 = (u32)sub_2A5B00(t4); }
    *G<u32>(t3 - 0x40) = ((t4 != 0) ? t5 : t4);
    if (*G<u8>(t3 + 0x20) == 0) { t7 = (u32)sub_2A7650(t3 - 0x44, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(t3 - 0x3c) = 1;
    *G<u8>(t3 + 0x21) = 0;
    return t3 - 0x44;
}

// 0x2a47dc: machine-generated draft
// not decompiled yet: sub_2A4C4C, sub_410E0C
GFUNC(0x2a47dc, u32, sub_2A47DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2a4858{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t3 = (u32)sub_2A4C4C(*G<u8>(r0 + 4));
    t4 = *G<u32>(t3 + 0x90);
    r5 = r0;
    r9 = r1;
    r7 = t1;
    r8 = r2;
    r4 = r3;
    r6 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r6));
    r14 = 0;
    r0 = t4;
    r1 = 0;
    if (t4 != 0) {
        t5 = *G<u8>(r4 + 0x7f);
        r0 = t5;
        if (t5 == 0) {
            t6 = *G<u8>(r5 + 4);
            r0 = t6;
            if (!((t6 == 0xa) || (t6 == 2))) {
                t7 = *G<u16>(r4 + 0x22);
                r1 = t7 & 0xf;
                r2 = (((t7 & 0xf) == 2) ? 1 : r2);
                if ((t7 & 0xf) == 2) goto L_2a4888;
                goto L_2a48a0;
            }
            r1 = *G<u16>(r4 + 0x22);
            if (r6 != 0) {
                cnd_2a4858 = ((r1 & 0xf) != 2) && ((r1 & 0xf) != 3);
                r1 = r1 & 0xf;
                r2 = 2;
                if (cnd_2a4858) goto L_2a48a0;
            } else {
                r2 = r1 & 0xf;
                if ((r1 & 0xf) != 3) goto L_2a48a0;
                r2 = (((r1 & 0x10) != 0) ? 3 : r2);
                if ((r1 & 0x10) == 0) goto L_2a48a0;
            }
        L_2a4888:
            *G<u32>(fr + 0) = r0;
            t9 = (u32)sub_410E0C(r5, r4, r2, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            *G<u32>(r4 + 0x28) = t9;
            r3 = 0;
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r14 = 0;
        }
    }
L_2a48a0:
    t10 = (u32)(s32)*G<s8>(0x5b1b0c);
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 8) = t10;
    t11 = *G<u32>(r5 + 0xc);
    t12 = *G<u8>(r5 + 0x10);
    t16 = vcallx(t11, 7, r9, *G<u8>(r5 + 4), t12, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return t16;
}

// 0x2a48dc: machine-generated draft
// not decompiled yet: sub_2FF778, sub_303398, sub_3033BC, sub_36C058, sub_36FBD8
GFUNC(0x2a48dc, u32, sub_2A48DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a498c{}, cnd_2a49e0{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = (u32)sub_36C058(r0);
    *G<u32>(t2) = 0x4cfd44;
    *G<u32>(t2 + 0x90) = 0;
    *G<u32>(t2 + 0x94) = 0;
    *G<u32>(t2 + 0xa8) = 0;
    *G<u32>(t2 + 0xac) = 0;
    t3 = *G<u16>(t2 + 0x22);
    *G<u16>(t2 + 0x22) = ((r2 & 0xf) | t3) | (r3 & 0xfffffff0);
    *G<u16>(t2 + 0x88) = 0;
    *G<u16>(t2 + 0x8a) = 0;
    *G<u32>(t2 + 0x84) = r1;
    r6 = r2;
    r7 = r3;
    r9 = r1;
    r5 = t1;
    r0 = t3;
    r14 = 0;
    r4 = t2;
    r8 = 0;
    r1 = ((r2 & 0xf) | t3) | (r3 & 0xfffffff0);
    r2 = r3 & 0xfffffff0;
    r3 = 0;
    if (t1 != 0) {
        t4 = *G<u8>(0x54cc54);
        r0 = t4;
        if (t4 != 0) {
            t5 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r7 = (r2 & 0xffffff00) | 1;
            r6 = 0x5fb3dc;
            r1 = t5;
            r9 = 0x5410cc;
            r2 = r2 & 0xffffff00;
            if (t5 != 2) {
                t6 = *G<u8>(r0 + 0x2c);
                r1 = t6;
                if (t6 != 1) goto L_2a49a0;
                t7 = *G<u32>(r0 + 0x28);
                r1 = t7;
                if (t7 == 0) goto L_2a49a0;
                t8 = *G<u32>(r9);
                cnd_2a498c = (r1 & ~t8) != 0;
                r2 = t8;
                r1 = r1 & ~t8;
                if (cnd_2a498c) goto L_2a49a0;
            }
            t9 = (u32)sub_3033BC(r0, 0, 0, r3);
            t10 = xr.r1;
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2a49a0:
            *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
            r0 = (u32)(s32)(s8)r7;
            if ((u32)(s32)(s8)r7 == 0) goto L_2a4a0c;
            t12 = *G<u8>(r6 + 0x2c);
            r1 = t12;
            r0 = r6;
            if (t12 != 2) {
                t13 = *G<u8>(r0 + 0x2c);
                r1 = t13;
                if (t13 != 1) goto L_2a4a0c;
                t14 = *G<u32>(r0 + 0x28);
                r1 = t14;
                if (t14 == 0) goto L_2a4a0c;
                t15 = *G<u32>(r9);
                cnd_2a49e0 = (r1 & ~t15) != 0;
                r2 = t15;
                r1 = r1 & ~t15;
                if (cnd_2a49e0) goto L_2a4a0c;
            }
            t16 = (u32)sub_303398(r0);
            t17 = xr.r1;
            r0 = t16;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t18 = *G<u16>(r5 + 4);
            *G<u16>(r5 + 4) = t18 + 1;
            r0 = t18 + 1;
        }
    L_2a4a0c:
        *G<u32>(r4 + 0x3c) = r5;
    }
    t19 = *G<u16>(r4 + 0x22);
    r0 = t19 & 0x40;
    if ((t19 & 0x40) != 0) {
        t20 = (u32)sub_2FF778(0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t20 != 0) { t21 = (u32)sub_36FBD8(t20); }
        r0 = ((t20 != 0) ? t21 : t20);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x80) = r0;
    *G<u8>(r4 + 0x98) = r8;
    *G<u32>(r4 + 0x9c) = r8;
    *G<u8>(r4 + 0x99) = r8;
    *G<u8>(r4 + 0xa0) = r8;
    return r4;
}

// 0x2a4a5c: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A4C4C, sub_2A4D58, sub_410E0C
GFUNC(0x2a4a5c, u32, sub_2A4A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t21{}, t4{}, t5{}, t8{};
    float t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{};
    bool cnd_2a4b30{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    *G<u32>(t1) = 0;
    t4 = vcallx(r0, 20, *G<u32>(*G<u32>(r0) + 0x50), r2, r3, f0);
    *G<u8>(fr + 4) = r2;
    t5 = (u32)sub_2A4D58(r0 + 0x4c, r1, fr + 4);
    t8 = vcall(r0, 21);
    t25 = xr.s3;
    t24 = xr.s2;
    t23 = xr.s1;
    t22 = xr.s0;
    r4 = r0;
    r9 = 0;
    r7 = t1;
    r8 = r1;
    r6 = t5;
    r5 = r3;
    r2 = 0;
    r14 = 0;
    f0 = t22;
    f1 = t23;
    f2 = t24;
    f3 = t25;
    r0 = t8;
    r1 = 0;
    r3 = 0;
    if (t5 != 0) {
        t11 = vcall(r6, 26, *G<u32>(*G<u32>(r6) + 0x68), r2, r3);
        t29 = xr.s3;
        t28 = xr.s2;
        t27 = xr.s1;
        t26 = xr.s0;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t26;
        f1 = t27;
        f2 = t28;
        f3 = t29;
        r6 = t11;
        r8 = ((t11 != 0) ? 1 : r8);
        if (t11 != 0) goto L_2a4ae0;
    }
    r8 = 0;
L_2a4ae0:
    t13 = (u32)sub_2A4C4C(*G<u8>(r4 + 4));
    t14 = *G<u32>(t13 + 0x90);
    r0 = t14;
    r1 = 0;
    r14 = 0;
    if (t14 != 0) {
        t15 = *G<u8>(r5 + 0x7f);
        r0 = t15;
        if (t15 == 0) {
            t16 = *G<u8>(r4 + 4);
            r0 = t16;
            if (!((t16 == 0xa) || (t16 == 2))) {
                t17 = *G<u16>(r5 + 0x22);
                r0 = t17 & 0xf;
                r9 = (((t17 & 0xf) == 2) ? 1 : r9);
            } else {
                r0 = *G<u16>(r5 + 0x22);
                if (r8 != 0) {
                    cnd_2a4b30 = ((r0 & 0xf) == 2) || ((r0 & 0xf) == 3);
                    r1 = 2;
                    r2 = ((((r0 & 0xf) == 2) || ((r0 & 0xf) == 3)) ? 2 : r2);
                    r0 = r0 & 0xf;
                    if (cnd_2a4b30) goto L_2a4b78;
                } else {
                    r1 = r0 & 0xf;
                    if ((r0 & 0xf) == 3) {
                        if ((r0 & 0x10) != 0) {
                            t19 = (u32)sub_2A4BA0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                            return 3;
                        }
                    }
                }
            }
        }
    }
    r2 = r9;
L_2a4b78:
    *G<u32>(fr + 0) = *G<u8>(r4 + 4);
    t21 = (u32)sub_410E0C(r4, r5, r2, r6, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r7) = t21;
    return 0;
}

// 0x2a4ba0: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x2a4ba0, u32, sub_2A4BA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(0x54cc54);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) goto L_2a4c04;
    t2 = (u32)sub_301288(fr + 0, 0x5fb3dc, 0, r3);
    t3 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t3 - 1) << 0x10) >> 0x10;
    t4 = (((((t3 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t3 - 1) << 0x10) >> 0x10) == 0) ? 1 : r5));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t5 = (u32)sub_301214(fr + 0);
    t6 = xr.r1;
    r1 = t6;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t4;
    if (t4 != 0) goto L_2a4c1c;
L_2a4bfc:
    return r0;
L_2a4c04:
    t7 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t7 - 1) << 0x10) >> 0x10;
    r0 = ((t7 - 1) << 0x10) >> 0x10;
    if ((((t7 - 1) << 0x10) >> 0x10) != 0) goto L_2a4bfc;
L_2a4c1c:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    return vcall(r4, 1, 0, r2, r3);
}

// 0x2a4c4c: machine-generated draft
GFUNC(0x2a4c4c, u32, sub_2A4C4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (0x6093b0 + ((r0 + (r0 << 2)) << 6)) + 0x10;
}

// 0x2a4c64: machine-generated draft
GFUNC(0x2a4c64, u32, sub_2A4C64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t5{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x7c);
        r1 = t2;
        if (t2 != 0) {
            t5 = vcallx(r0, 13, r1, r4, *G<u32>(*G<u32>(r0) + 0x34), f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r3 = 0;
            r0 = t5;
            r1 = 0;
            r14 = 0;
        }
        if (r5 != 0) {
            t9 = vcall(*G<u32>(r4 + 4), 12, r5, r4);
            r0 = t9;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x7c) = r5;
    return r0;
}

// 0x2a4cc0: machine-generated draft
GFUNC(0x2a4cc0, u32, sub_2A4CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t5{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x78);
        r1 = t2;
        if (t2 != 0) {
            t5 = vcallx(r0, 17, r1, r4, *G<u32>(*G<u32>(r0) + 0x44), f0);
            r2 = 0;
            r3 = 0;
            r0 = t5;
            r1 = 0;
            r14 = 0;
        }
        if (r5 != 0) {
            t9 = vcall(*G<u32>(r4 + 4), 16, r5, r4);
            r0 = t9;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x78) = r5;
    return r0;
}

// 0x2a4d1c: machine-generated draft
// not decompiled yet: sub_2A7650
GFUNC(0x2a4d1c, u32, sub_2A4D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    if (*G<u8>(r0 + 0x64) == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    return *G<u8>(r0 + 8);
}

// 0x2a4d38: machine-generated draft
GFUNC(0x2a4d38, u32, sub_2A4D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0x4cdcdc;
    t1 = *G<float>(r1 + 4);
    t2 = *G<float>(r1 + 8);
    t3 = *G<float>(r1 + 0xc);
    t4 = *G<float>(r1 + 0x10);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r1 + 0x18);
    t7 = *G<float>(r1 + 0x1c);
    *G<float>(r0 + 4) = t1;
    *G<float>(r0 + 8) = t2;
    *G<float>(r0 + 0xc) = t3;
    *G<float>(r0 + 0x10) = t4;
    *G<float>(r0 + 0x14) = t5;
    *G<float>(r0 + 0x18) = t6;
    *G<float>(r0 + 0x1c) = t7;
    return r0;
}

// 0x2a4d58: machine-generated draft
// not decompiled yet: sub_2A4D38, sub_2A5B00, sub_2A6FD8, sub_48C264
GFUNC(0x2a4d58, u32, sub_2A4D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_2A4D38(fr + 0x28, r1);
    t2 = *G<u8>(r2);
    t3 = (u32)sub_2A5B00(fr + 0);
    t4 = (u32)sub_2A6FD8(t3, t1);
    *G<u8>(t3 + 0x20) = t2;
    t5 = (u32)sub_48C264(fr + 0x24, r0, fr + 0);
    t6 = *G<u32>(r0 + 0x10);
    t7 = *G<u32>(fr + 0x24);
    r5 = r0;
    r4 = t2;
    r6 = t3;
    r1 = t7;
    r2 = 0;
    r14 = 0;
    r7 = t1;
    r3 = 0;
    r0 = t6;
    if (t7 == t6) {
        return 0;
    }
    return *G<u32>(r1 + 0x34);
}

// 0x2a4de8: machine-generated draft
// not decompiled yet: sub_2A7650
GFUNC(0x2a4de8, u32, sub_2A4DE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    if (*G<u8>(r0 + 0x64) == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    return *G<u32>(r0 + 4);
}

// 0x2a4e04: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x2a4e04, u32, sub_2A4E04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_269078(r0, t1 + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2 & 0xff;
}

// 0x2a4e28: machine-generated draft
// not decompiled yet: sub_2A4C64, sub_2A4CC0, sub_2A4D38, sub_2A4D58, sub_2A4DE8, sub_2A4E04, sub_2A5B00, sub_2A6FD8, sub_2FF77C, sub_481658, sub_48C264
GFUNC(0x2a4e28, u32, sub_2A4E28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t34{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r1 + 0x80);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) {
        t4 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), r2, r3, f0, f1);
        t34 = xr.s0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t34;
        if (t4 == 0) {
            t5 = (u32)sub_2A4CC0(r5, 0, 0, 0, f0);
            t6 = (u32)sub_2A4C64(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t7 = (u32)sub_2A4E04(r5 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(fr + 0x50) = t7;
            t8 = (u32)sub_2A4DE8(r5 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t9 = (u32)sub_2A4D58(r4 + 0x4c, t8, fr + 0x50);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = fr + 0x50;
            if (t9 != 0) {
                t10 = (u32)sub_2A4DE8(r5 + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                t11 = (u32)sub_2A4E04(r5 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t12 = (u32)sub_2A4D38(fr + 0x30, t10);
                t13 = (u32)sub_2A5B00(fr + 0xc);
                t14 = (u32)sub_2A6FD8(t13, t12);
                *G<u8>(t13 + 0x20) = t11;
                t15 = (u32)sub_48C264(fr + 0x54, r4 + 0x4c, fr + 0xc);
                t16 = *G<u32>(r4 + 0x5c);
                t17 = *G<u32>(fr + 0x54);
                r6 = r4 + 0x4c;
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = t17;
                r14 = 0;
                r9 = t12;
                r7 = t11;
                r8 = t13;
                if (t17 != t16) {
                    *G<u32>(fr + 0) = r3;
                    t18 = (u32)sub_481658(fr + 4, r6, fr + 0);
                    r1 = 0;
                    r2 = 0;
                    r0 = t18;
                    r3 = 0;
                    r14 = 0;
                }
                t19 = *G<u32>(r4 + 0x6c);
                t20 = *G<u32>(r4 + 0x78);
                if (t19 != 0) { t21 = *G<u32>(t19); }
                if (t19 != 0) { *G<u32>(r4 + 0x6c) = ((t19 != 0) ? t21 : r1); }
                r0 = t19;
                r8 = t20;
                r1 = ((t19 != 0) ? t21 : r1);
                if (t19 == 0) {
                    t22 = *G<u32>(r4 + 0x70);
                    t23 = *G<u32>(r4 + 0x74);
                    r0 = t22;
                    r1 = t23;
                    if (t22 == t23) {
                        t24 = *G<u32>(r4 + 0x68);
                        r0 = t24;
                        r6 = ((t24 == 0) ? 0x20 : r6);
                        if (t24 != 0) {
                            t25 = *G<u32>(r0 + 4);
                            t26 = (((t25 + 0x20) > ((t25 + (t25 >> 1)) + (t25 >> 3))) ? (t25 + 0x20) : ((t25 + (t25 >> 1)) + (t25 >> 3)));
                            r0 = t25 + 0x20;
                            r1 = t25 + (t25 >> 1);
                            r6 = t26;
                        }
                        t27 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                        t28 = (u32)sub_2FF77C((r6 + (r6 << 1)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                        *G<u32>(t27 + 8) = t28;
                        *G<u32>(t27) = *G<u32>(r4 + 0x68);
                        *G<u32>(t27 + 4) = r6;
                        *G<u32>(r4 + 0x68) = t27;
                        t30 = *G<u32>(t27 + 8);
                        *G<u32>(r4 + 0x70) = t30;
                        *G<u32>(r4 + 0x74) = t30 + ((r6 + (r6 << 1)) << 2);
                        r0 = t30;
                        r1 = t30 + ((r6 + (r6 << 1)) << 2);
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r7 = t27;
                    }
                    *G<u32>(r4 + 0x70) = r0 + 0xc;
                    r1 = r0 + 0xc;
                }
                if ((r0 + 8) != 0) { *G<u32>(r0 + 8) = r5; }
                *G<u32>(r0) = r8;
                *G<u32>(r0 + 4) = *G<u32>(r8 + 4);
                t32 = *G<u32>(r8 + 4);
                *G<u32>(t32) = r0;
                *G<u32>(r8 + 4) = r0;
                t33 = *G<u32>(r4 + 0x7c);
                *G<u32>(r4 + 0x7c) = t33 + 1;
                r1 = t32;
                r0 = t33 + 1;
            }
        }
    }
    return r0;
}

// 0x2a4ff0: machine-generated draft
// not decompiled yet: sub_2A526C, sub_305CD0
GFUNC(0x2a4ff0, u32, sub_2A4FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u32>(r0) = 0x4cf9f8;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A526C(r0);
}

// 0x2a5018: machine-generated draft
GFUNC(0x2a5018, u32, sub_2A5018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    return ((t1 == t2) ? 0 : ((t1 != t2) ? t1 : t2));
}

// 0x2a5030: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2FF77C
GFUNC(0x2a5030, u32, sub_2A5030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf9f8;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = r1;
    t2 = (u32)sub_2FF77C(r1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = t2;
    *G<u8>(t1 + 0x14) = 0;
    *G<u8>(t1 + 0x18) = 0;
    return t1;
}

// 0x2a5078: machine-generated draft
GFUNC(0x2a5078, u32, sub_2A5078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return *G<u32>(r0 + 0xc) - t1;
}

// 0x2a5084: machine-generated draft
GFUNC(0x2a5084, u32, sub_2A5084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x80) = *G<u32>(r0 + 0x80) + 1;
    return r0;
}

// 0x2a5094: machine-generated draft
GFUNC(0x2a5094, u32, sub_2A5094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r1 = 0;
    r0 = t2;
    r2 = t1;
    if (t1 != 0) {
        if (r0 != 0) { t3 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) { t4 = *G<u32>(((r0 != 0) ? t3 : r0) + 8); }
        t5 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : r1) + 0x88;
        return t5;
    }
    if (r0 != 0) {
        t6 = *G<u32>(r0 + 0xc);
        if (t6 != 0) { t7 = *G<u32>(t6 + 8); }
        r0 = t6;
        r1 = ((t6 != 0) ? t7 : r1);
    }
    return r1 + 0x58;
}

// 0x2a50ec: machine-generated draft
// not decompiled yet: sub_38CD58
GFUNC(0x2a50ec, u32, sub_2A50EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x68);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_38CD58(r4, r4 + 0x58, 0, 0, f0, f1);
        *G<u8>(r4 + 0x68) = 1;
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2a5118: machine-generated draft
// not decompiled yet: sub_38CC8C
GFUNC(0x2a5118, u32, sub_2A5118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x68);
    r3 = t1;
    if (t1 == 0) {
        return sub_38CC8C(r0, r1, r2, r3, f0, f1);
    }
    return r0;
}

// 0x2a512c: machine-generated draft
// not decompiled yet: sub_38C924
GFUNC(0x2a512c, u32, sub_2A512C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cfdd8;
    *G<u8>(r0 + 0x68) = 0;
    t1 = (u32)sub_38C924(r0);
    return r0;
}

// 0x2a5158: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_3218EC, sub_34B7D0
GFUNC(0x2a5158, u32, sub_2A5158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4cfa58;
    if (r1 == 0) { *G<u32>(r0 + 4) = ((r1 == 0) ? 0 : 0x4cfa58); }
    r4 = r0;
    r6 = r1;
    r0 = ((r1 == 0) ? 0 : 0x4cfa58);
    if (r1 != 0) {
        t1 = (u32)sub_3218EC(r1, 0, r2);
        t2 = (u32)sub_2FF77C(4 + ((t1 + 1) << 1), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(t2) = t1 + 1;
        *G<u32>(r4 + 4) = t2 + 4;
        t3 = (u32)sub_34B7D0(r6, t2 + 4, t1 + 1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t1 + 1;
    }
    return r4;
}

// 0x2a51b4: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_316FE0

// 0x2a5208: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0, sub_3218EC, sub_34B7D0
GFUNC(0x2a5208, u32, sub_2A5208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_2a5208{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = (u32)sub_305CD0(((t1 != 0) ? (t1 - 4) : t1), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    if (t1 != 0) { t3 = xr.r1; }
    t4 = ((r1 == 0) ? 0 : ((t1 != 0) ? t2 : ((t1 != 0) ? (t1 - 4) : t1)));
    if (r1 == 0) { *G<u32>(r0 + 4) = t4; }
    cnd_2a5208 = r1 == 0;
    r4 = r0;
    r6 = r1;
    r0 = t4;
    r1 = ((t1 != 0) ? t3 : r1);
    if (!(cnd_2a5208)) {
        t5 = (u32)sub_3218EC(r6, 0, r2);
        t6 = (u32)sub_2FF77C(4 + ((t5 + 1) << 1), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(t6) = t5 + 1;
        *G<u32>(r4 + 4) = t6 + 4;
        t7 = (u32)sub_34B7D0(r6, t6 + 4, t5 + 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t5 + 1;
    }
    return r4;
}

// 0x2a526c: machine-generated draft
EXTRA_RESULTS(0x2a526c, 2)
GFUNC(0x2a526c, u32, sub_2A526C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ce740;
    return (xr.r1 = 0x4ce740, r0);
}

// 0x2a527c: machine-generated draft
// not decompiled yet: sub_2A526C, sub_2A5484, sub_301214, sub_3033BC, sub_305CD0, sub_353CC8
GFUNC(0x2a527c, u32, sub_2A527C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t47{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{}, t9{};
    float t52{}, t53{}, t54{}, t55{};
    bool cnd_2a5304{}, cnd_2a53b4{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4cdcb0;
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : r1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : r1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : r1) != 0)) ? t3 : ((t1 != 0) ? t2 : r1));
    t5 = (((t1 != 0) && (((t1 != 0) ? t2 : r1) != 0)) ? (t4 == 0) : ((t1 == 0) || (((t1 != 0) ? t2 : r1) == 0)));
    r4 = r0;
    r7 = 0x5d4c40;
    r6 = 0;
    r1 = t4;
    r0 = t1;
    if (t5 == 0) {
        if (r0 != 0) { t6 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t6 : r0) != 0)) { t7 = *G<u32>(((r0 != 0) ? t6 : r0) + 8); }
        t8 = (((r0 != 0) && (((r0 != 0) ? t6 : r0) != 0)) ? t7 : ((r0 != 0) ? t6 : r0));
        *G<u32>(fr + 0) = 0x4cfcb4;
        t9 = (((r0 == 0) || (((r0 != 0) ? t6 : r0) == 0)) ? r6 : t8) + 0x58;
        *G<u8>(fr + 4) = 1;
        *G<u32>(fr + 8) = t9;
        t10 = *G<u8>(t9 + 0x2c);
        r0 = t9;
        r5 = 0x4cfcb4;
        r1 = t10;
        if (t10 != 2) {
            t11 = *G<u8>(r0 + 0x2c);
            r1 = t11;
            if (t11 != 1) goto L_2a531c;
            t12 = *G<u32>(r0 + 0x28);
            r1 = t12;
            if (t12 == 0) goto L_2a531c;
            t13 = *G<u32>(0x5410cc);
            cnd_2a5304 = (r1 & ~t13) != 0;
            r2 = t13;
            r1 = r1 & ~t13;
            if (cnd_2a5304) goto L_2a531c;
        }
        t14 = (u32)sub_3033BC(r0, 0, 0, r3);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2a531c:
        t16 = *G<u8>(r4 + 0xc);
        r0 = t16;
        if (t16 == 1) {
            t17 = (u32)sub_2A5484(r4, 4, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t18 = *G<u32>(r4 + 0x40);
        r1 = t18;
        if (t18 != 0) {
            t19 = *G<u32>(r7 + 0x14);
            if (t19 != 0) { t20 = *G<u32>(t19 + 0xc); }
            t22 = (u32)sub_353CC8(*G<u32>(((t19 == 0) ? r6 : ((t19 != 0) ? t20 : t19)) + 0xc), r1);
            *G<u32>(r4 + 0x40) = r6;
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0) = r5;
        t23 = (u32)sub_301214(fr + 0);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r4 + 0x4c);
    r0 = t25;
    if (t25 != 0) {
        t28 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t55 = xr.s3;
        t54 = xr.s2;
        t53 = xr.s1;
        t52 = xr.s0;
        *G<u32>(r4 + 0x4c) = r6;
        r1 = 0;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t52;
        f1 = t53;
        f2 = t54;
        f3 = t55;
    }
    *G<u32>(r4 + 0x50) = 0;
    *G<u32>(r4 + 0x54) = 0;
    t30 = (u32)sub_305CD0(*G<u32>(r4 + 0x28), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t31 = xr.r1;
    t32 = *G<u32>(r4 + 0x20);
    if (t32 != 0) { t33 = *G<u32>(t32); }
    r0 = ((t32 != 0) ? t33 : t30);
    r1 = t31;
    r2 = t32;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 0x10;
    if (t32 != 0) {
    L_2a53ac:
        if (r0 != r2) {
            t34 = *G<u32>(r4 + 0x10);
            cnd_2a53b4 = r0 == t34;
            r3 = t34;
            r1 = r0;
            r0 = ((r0 == t34) ? t34 : r0);
            if (cnd_2a53b4) goto L_2a53ac;
            t35 = *G<u32>(r1);
            t36 = *G<u32>(r1 + 4);
            *G<u32>(t36) = *G<u32>(r1);
            t38 = *G<u32>(r1);
            t39 = *G<u32>(r1 + 4);
            *G<u32>(t38 + 4) = t39;
            *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
            t41 = *G<u32>(r4 + 4);
            *G<u32>(r1) = t41;
            *G<u32>(r4 + 4) = r1;
            r0 = t35;
            r3 = t41;
            r12 = t39;
            goto L_2a53ac;
        }
        t42 = *G<u32>(r4 + 0x10);
        t43 = *G<u32>(r4 + 4);
        *G<u32>(t42) = t43;
        *G<u32>(r4 + 4) = t42;
        t44 = *G<u32>(r4);
        r0 = t44;
        r1 = t43;
        if (t44 != 0) {
        L_2a5414:
            *G<u32>(r4) = *G<u32>(r0);
            t47 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t49 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t50 = xr.r1;
            t51 = *G<u32>(r4);
            r5 = r0;
            r1 = t50;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t51;
            if (t51 != 0) goto L_2a5414;
        }
        *G<u32>(r4 + 4) = r6;
        *G<u32>(r4 + 8) = r6;
        *G<u32>(r4 + 0xc) = r6;
    }
    return sub_2A526C(r4 - 0x10);
}

// 0x2a546c: machine-generated draft
GFUNC(0x2a546c, u32, sub_2A546C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 4) = 1;
    *G<u32>(r0) = 0x4ce740;
    return r0;
}

// 0x2a5484: machine-generated draft
// not decompiled yet: sub_2A5484, sub_2A5628, sub_2A580C, sub_2A7838, sub_301214, sub_3033BC, sub_305CD0, sub_353DC8
GFUNC(0x2a5484, u32, sub_2A5484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t42{}, t43{}, t44{}, t45{};
    bool cnd_2a54f0{}, cnd_2a55c0{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    *G<u32>(fr + 8) = 0x4cfcb4;
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    *G<u8>(fr + 0xc) = 1;
    *G<u32>(fr + 0x10) = t5;
    t6 = *G<u8>(t5 + 0x2c);
    r4 = r0;
    r8 = 0;
    r9 = 0x5d4c40;
    r7 = 0x4cfcb4;
    r6 = 1;
    r5 = r1;
    r0 = t5;
    r1 = t6;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_2a5508;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_2a5508;
        t9 = *G<u32>(0x5410cc);
        cnd_2a54f0 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_2a54f0) goto L_2a5508;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a5508:
    *G<u32>(fr + 0x20) = r8;
    *G<u32>(fr + 0x24) = r8;
    *G<u32>(fr + 0x28) = r8;
    t12 = *G<u32>(r9 + 0x14);
    t13 = *G<u32>(r4 + 0x40);
    if (t12 != 0) { t14 = *G<u32>(t12 + 0xc); }
    t16 = (u32)sub_353DC8(*G<u32>(((t12 == 0) ? r8 : ((t12 != 0) ? t14 : t12)) + 0xc), t13, fr + 0x20, 0, f0, f1, 0, 0, f2, f3);
    t17 = *G<u8>(r4 + 0xc);
    t18 = (((t17 != 2) && (t17 != 3)) ? (t17 == 4) : ((t17 == 2) || (t17 == 3)));
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) {
        if (r0 == 1) goto L_2a5558;
    L_2a5550:
        r6 = r8;
        goto L_2a55b0;
    L_2a5558:
        if (((r5 != 2) && (r5 != 3)) && (r5 != 4)) goto L_2a5550;
        *G<u32>(fr + 0x2c) = 0x80010001;
        t19 = (u32)sub_2A7838(fr + 0x30, fr + 0x2c);
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = *G<u32>(t19 + 8);
        t21 = *G<u32>(t19);
        t23 = (u32)sub_2A580C(r4, r5, t21, *G<u32>(t19 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        t24 = *G<u32>(r4 + 0x4c);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 0) {
            t27 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t45 = xr.s3;
            t44 = xr.s2;
            t43 = xr.s1;
            t42 = xr.s0;
            r1 = 0;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t42;
            f1 = t43;
            f2 = t44;
            f3 = t45;
        }
    }
L_2a55b0:
    t28 = *G<u32>(fr + 0x24);
    t29 = *G<u32>(fr + 0x20);
    r0 = t28;
    r4 = t29;
    if (t28 != t29) {
    L_2a55c0:
        t30 = *G<u32>(r9 + 0x14);
        t31 = *G<u32>(r4);
        if (t30 != 0) { t32 = *G<u32>(t30 + 0xc); }
        t34 = (u32)sub_2A5628(*G<u32>(((t30 == 0) ? r8 : ((t30 != 0) ? t32 : t30)) + 0xc), t31);
        if (t34 != 0) { t35 = (u32)sub_2A5484(t34, ((t34 != 0) ? 4 : t31), 0, 0, f0, f1, 0, 0, f2, f3); }
        t36 = *G<u32>(fr + 0x24);
        cnd_2a55c0 = t36 != (r4 + 4);
        r0 = t36;
        r1 = ((t34 != 0) ? 4 : t31);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_2a55c0) goto L_2a55c0;
    }
    t38 = (u32)sub_305CD0(*G<u32>(fr + 0x20), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 8) = r7;
    t40 = (u32)sub_301214(fr + 8);
    return r6;
}

// 0x2a5628: machine-generated draft
GFUNC(0x2a5628, u32, sub_2A5628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2a5640{};
    t1 = *G<u32>(r0 + 0x2c);
    t2 = *G<u32>(t1 + 4);
    r3 = t1;
    r12 = t1;
    r2 = t2;
    if (t2 != 0) {
    L_2a5640:
        t3 = *G<u32>(r2 + 0x10);
        if (t3 >= r1) { t4 = *G<u32>(r2 + 8); }
        if (t3 < r1) { t5 = *G<u32>(((t3 >= r1) ? t4 : r2) + 0xc); }
        cnd_2a5640 = ((t3 < r1) ? t5 : ((t3 >= r1) ? t4 : r2)) != 0;
        r4 = t3;
        r12 = ((t3 >= r1) ? r2 : r12);
        r2 = ((t3 < r1) ? t5 : ((t3 >= r1) ? t4 : r2));
        if (cnd_2a5640) goto L_2a5640;
    }
    if (r12 != r3) {
        t6 = *G<u32>(r12 + 0x10);
        r2 = t6;
        r3 = ((t6 <= r1) ? r12 : r3);
    }
    t7 = *G<u32>(r0 + 0x2c);
    if (r3 != t7) { t8 = *G<u32>(r3 + 0x14); }
    return ((r3 == t7) ? 0 : ((r3 != t7) ? t8 : t7));
}

// 0x2a5688: machine-generated draft
// not decompiled yet: sub_299538, sub_2A72F4, sub_303398, sub_3033BC, sub_48C8DC
GFUNC(0x2a5688, u32, sub_2A5688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_2a5754_r6{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a56dc{}, cnd_2a5740{}, cnd_2a578c{}, cnd_2a57f0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(t1 + 0xb4);
    r9 = r2;
    r11 = r3;
    r0 = t1 + 0x88;
    r1 = t2;
    r14 = 0;
    r10 = 1;
    r4 = t1 + 0x88;
    r7 = (t1 & 0xffffff00) | 1;
    r6 = t1;
    r5 = t1 + 0x78;
    r8 = 0x5410cc;
    r2 = 0;
    r3 = 0;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_2a56f0;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_2a56f0;
        t5 = *G<u32>(r8);
        cnd_2a56dc = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_2a56dc) goto L_2a56f0;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a56f0:
    t8 = (u32)sub_299538(r0);
    *G<u32>(fr + 0) = t8;
    t9 = (u32)sub_48C8DC(r5 + 0x40, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t9) = r9;
    r0 = (u32)(s32)(s8)r7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r7 != 0) {
        t10 = *G<u8>(r4 + 0x2c);
        r1 = t10;
        r0 = r4;
        if (t10 != 2) {
            t11 = *G<u8>(r0 + 0x2c);
            r1 = t11;
            if (t11 != 1) goto L_2a5754;
            t12 = *G<u32>(r0 + 0x28);
            r1 = t12;
            if (t12 == 0) goto L_2a5754;
            t13 = *G<u32>(r8);
            cnd_2a5740 = (r1 & ~t13) != 0;
            r2 = t13;
            r1 = r1 & ~t13;
            if (cnd_2a5740) goto L_2a5754;
        }
        t14 = (u32)sub_303398(r0);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2a5754:
    t16 = *G<u8>(r6 + 0x110);
    r5 = r6 + 0xd4;
    r1 = t16;
    r4 = r6 + 0xe4;
    sv_2a5754_r6 = (r0 & 0xffffff00) | r10;
    r0 = r6 + 0xe4;
    r6 = sv_2a5754_r6;
    if (t16 != 2) {
        t17 = *G<u8>(r0 + 0x2c);
        r1 = t17;
        if (t17 != 1) goto L_2a57a0;
        t18 = *G<u32>(r0 + 0x28);
        r1 = t18;
        if (t18 == 0) goto L_2a57a0;
        t19 = *G<u32>(r8);
        cnd_2a578c = (r1 & ~t19) != 0;
        r2 = t19;
        r1 = r1 & ~t19;
        if (cnd_2a578c) goto L_2a57a0;
    }
    t20 = (u32)sub_3033BC(r0, 0, 0, r3);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a57a0:
    t22 = (u32)sub_299538(r0);
    *G<u32>(fr + 0) = t22;
    t23 = (u32)sub_48C8DC(r5 + 0x40, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t23) = r11;
    r0 = (u32)(s32)(s8)r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r6 != 0) {
        t24 = *G<u8>(r4 + 0x2c);
        r1 = t24;
        r0 = r4;
        if (t24 != 2) {
            t25 = *G<u8>(r0 + 0x2c);
            r1 = t25;
            if (t25 != 1) goto L_2a5804;
            t26 = *G<u32>(r0 + 0x28);
            r1 = t26;
            if (t26 == 0) goto L_2a5804;
            t27 = *G<u32>(r8);
            cnd_2a57f0 = (r1 & ~t27) != 0;
            r2 = t27;
            r1 = r1 & ~t27;
            if (cnd_2a57f0) goto L_2a5804;
        }
        t28 = (u32)sub_303398(r0);
        t29 = xr.r1;
        r0 = t28;
        r1 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2a5804:
    return r0;
}

// 0x2a580c: machine-generated draft
// not decompiled yet: sub_2A5AC0, sub_2A7838, sub_2CD2FC, sub_301214, sub_3033BC, sub_353CC8
GFUNC(0x2a580c, u32, sub_2A580C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t59{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a5884{}, cnd_2a5a14{};
    const Frame fr(96, 8);   // 88 bytes of locals, 2 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    *G<u32>(fr + 84) = r3;
    t1 = *G<u32>(fr + 0x5c);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
    t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : ((t2 != 0) ? t3 : t2));
    *G<u32>(fr + 8) = 0x4cfcb4;
    t6 = (((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0)) ? 0 : t5) + 0x58;
    *G<u8>(fr + 0xc) = 1;
    *G<u32>(fr + 0x10) = t6;
    t7 = *G<u8>(t6 + 0x2c);
    r4 = r0;
    r8 = 1;
    r11 = 0;
    r10 = 0x5d4c40;
    r6 = 0x4cfcb4;
    r7 = t1;
    r5 = r1;
    r9 = 0x5410cc;
    r0 = t6;
    r1 = t7;
    if (t7 != 2) {
        t8 = *G<u8>(r0 + 0x2c);
        r1 = t8;
        if (t8 != 1) goto L_2a5898;
        t9 = *G<u32>(r0 + 0x28);
        r1 = t9;
        if (t9 == 0) goto L_2a5898;
        t10 = *G<u32>(r9);
        cnd_2a5884 = (r1 & ~t10) != 0;
        r2 = t10;
        r1 = r1 & ~t10;
        if (cnd_2a5884) goto L_2a5898;
    }
    t11 = (u32)sub_3033BC(r0, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a5898:
    r1 = 0x80010001;
    if (r5 != 1) {
        if (r5 == 0) goto L_2a58cc;
        goto L_2a58e8;
    }
    *G<u32>(fr + 0) = r1;
    t13 = (u32)sub_2A5AC0(fr + 0x50, fr + 0);
    r0 = t13;
    r1 = 0;
    r14 = 0;
    goto L_2a58e8;
L_2a58cc:
    *G<u32>(fr + 0) = r1;
    t14 = (u32)sub_2A7838(fr + 0x14, fr + 0);
    t15 = (u32)sub_2CD2FC(r4 + 0x34, t14);
    t16 = xr.r1;
    r1 = t16;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a58e8:
    t17 = *G<u8>(r4 + 0xc);
    r0 = t17;
    if (t17 == 1) {
        t18 = *G<u32>(r4 + 0x40);
        r1 = t18;
        if (t18 != 0) {
            t19 = *G<u32>(r10 + 0x14);
            if (t19 != 0) { t20 = *G<u32>(t19 + 0xc); }
            t22 = (u32)sub_353CC8(*G<u32>(((t19 == 0) ? r11 : ((t19 != 0) ? t20 : t19)) + 0xc), r1);
            *G<u32>(r4 + 0x40) = r11;
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t23 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = t23;
    t26 = *G<u32>(fr + 0x50);
    t28 = vcallx(r4, 3, r5, t26, *G<u32>(fr + 0x54), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u8>(r4 + 0xc) = r5;
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 != 0) {
        t29 = (u32)sub_2CD2FC(r4 + 0x34, fr + 0x50);
        t30 = xr.r1;
        r1 = t30;
        r0 = t29;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 8) = r6;
    t31 = (u32)sub_301214(fr + 8);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!(((r5 != 2) && (r5 != 3)) && (r5 != 4))) {
        t33 = *G<u32>(r4 + 0x20);
        t34 = *G<u32>(t33);
        r0 = t33;
        r7 = fr + 0;
        r5 = t34;
    L_2a5980:
        t35 = *G<u32>(r4 + 0x20);
        r0 = t35;
        if (r5 != t35) {
            t36 = *G<u32>(r5 + 8);
            t37 = *G<u32>(r5 + 0xc);
            *G<u32>(fr + 0) = t36;
            *G<u32>(fr + 4) = t37;
            t38 = fcallx(t36, r4, r7 + 4, t36, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t39 = *G<u32>(r5);
            r1 = 0;
            r0 = t38;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t39;
            goto L_2a5980;
        }
        t42 = vcallx(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t43 = *G<u32>(r4 + 8);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t43 & 2) != 0) {
            t44 = *G<u8>(0x54cc54);
            r0 = t44;
            if (t44 == 0) goto L_2a5a68;
            *G<u32>(fr + 0) = r6;
            *G<u8>(fr + 4) = r8;
            *G<u32>(fr + 8) = 0x5fb3dc;
            t45 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r1 = t45;
            if (t45 != 2) {
                t46 = *G<u8>(r0 + 0x2c);
                r1 = t46;
                if (t46 != 1) goto L_2a5a28;
                t47 = *G<u32>(r0 + 0x28);
                r1 = t47;
                if (t47 == 0) goto L_2a5a28;
                t48 = *G<u32>(r9);
                cnd_2a5a14 = (r1 & ~t48) != 0;
                r2 = t48;
                r1 = r1 & ~t48;
                if (cnd_2a5a14) goto L_2a5a28;
            }
            t49 = (u32)sub_3033BC(r0, 0, 0, r3);
            t50 = xr.r1;
            r0 = t49;
            r1 = t50;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2a5a28:
            t51 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = ((t51 - 1) << 0x10) >> 0x10;
            t52 = (((((t51 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t51 - 1) << 0x10) >> 0x10) == 0) ? 1 : r5));
            *G<u32>(fr + 0) = r6;
            t53 = (u32)sub_301214(fr + 0);
            t54 = xr.r1;
            r0 = t53;
            r5 = t52;
            r1 = t54;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t52 != 0) goto L_2a5a80;
        }
    }
L_2a5a5c:
    return r0;
L_2a5a68:
    t55 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t55 - 1) << 0x10) >> 0x10;
    r0 = ((t55 - 1) << 0x10) >> 0x10;
    if ((((t55 - 1) << 0x10) >> 0x10) != 0) goto L_2a5a5c;
L_2a5a80:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t59 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return t59;
}

// 0x2a5ac0: machine-generated draft
GFUNC(0x2a5ac0, u32, sub_2A5AC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r1);
    return ((t1 != t2) ? 0 : ((t1 == t2) ? 1 : t1));
}

// 0x2a5ad8: machine-generated draft
// not decompiled yet: sub_344430
GFUNC(0x2a5ad8, u32, sub_2A5AD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce4e4;
    t1 = (u32)sub_344430(r0 + 4);
    return t1 - 4;
}

// 0x2a5adc: machine-generated draft
// not decompiled yet: sub_344430
GFUNC(0x2a5adc, u32, sub_2A5ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce4e4;
    t1 = (u32)sub_344430(r0 + 4);
    return t1 - 4;
}

// 0x2a5b00: machine-generated draft
GFUNC(0x2a5b00, u32, sub_2A5B00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cdcdc;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 5) = 2;
    return r0;
}

// 0x2a5b24: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x2a5b24, u32, sub_2A5B24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = r0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x400, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4 + 0x400;
    *G<u32>(r0 + 8) = t4 + 0x20;
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u8>(t4) = 0;
    *G<u32>(r0 + 0x10) = t4;
    *G<u32>(t4 + 4) = 0;
    t5 = *G<u32>(r0 + 0x10);
    *G<u32>(t5 + 8) = t5;
    t6 = *G<u32>(r0 + 0x10);
    *G<u32>(t6 + 0xc) = t6;
    return r0;
}

// 0x2a5bb8: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x2a5bb8, u32, sub_2A5BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = r0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x380, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4 + 0x380;
    *G<u32>(r0 + 8) = t4 + 0x1c;
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u8>(t4) = 0;
    *G<u32>(r0 + 0x10) = t4;
    *G<u32>(t4 + 4) = 0;
    t5 = *G<u32>(r0 + 0x10);
    *G<u32>(t5 + 8) = t5;
    t6 = *G<u32>(r0 + 0x10);
    *G<u32>(t6 + 0xc) = t6;
    return r0;
}

// 0x2a5c98: machine-generated draft
// not decompiled yet: sub_100694, sub_2A7314, sub_2A7320, sub_2A741C, sub_2A7440, sub_2A74B4, sub_2A74C8, sub_2A74F4, sub_2A759C, sub_316FE0, sub_48C5DC

// 0x2a5ef4: machine-generated draft
GFUNC(0x2a5ef4, u32, sub_2A5EF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = (u32)(s32)*G<s8>(r1);
    t3 = (((1 + (u32)((s32)t1 >> 0x1f)) != t2) ? 0 : (((1 + (u32)((s32)t1 >> 0x1f)) == t2) ? 1 : (1 + (u32)((s32)t1 >> 0x1f))));
    return t3;
}

// 0x2a5f14: machine-generated draft
// not decompiled yet: sub_2A5F14, sub_2A70BC, sub_2FF77C
GFUNC(0x2a5f14, u32, sub_2A5F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r6 = r0;
    r8 = r1;
    r7 = r2;
    r4 = r1;
    r11 = 0;
    if (r1 != 0) {
    L_2a5f30:
        t1 = *G<u32>(r6 + 4);
        if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
        if (t1 != 0) { *G<u32>(r6 + 4) = ((t1 != 0) ? t2 : r1); }
        r5 = t1;
        r9 = r4 + 0x10;
        r1 = ((t1 != 0) ? t2 : r1);
        if (t1 == 0) {
            t3 = *G<u32>(r6 + 0xc);
            t4 = *G<u32>(r6 + 8);
            if (t4 != t3) { *G<u32>(r6 + 8) = ((t4 != t3) ? (t4 + 0x20) : r1); }
            r0 = t3;
            r5 = t4;
            r1 = ((t4 != t3) ? (t4 + 0x20) : r1);
            if (t4 == t3) {
                t5 = *G<u32>(r6);
                r0 = t5;
                r10 = ((t5 == 0) ? 0x20 : r10);
                if (t5 != 0) {
                    t6 = *G<u32>(r0 + 4);
                    t7 = (((t6 + 0x20) > ((t6 + (t6 >> 1)) + (t6 >> 3))) ? (t6 + 0x20) : ((t6 + (t6 >> 1)) + (t6 >> 3)));
                    r0 = t6 + 0x20;
                    r1 = t6 + (t6 >> 1);
                    r10 = t7;
                }
                t8 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t9 = (u32)sub_2FF77C(r10 << 5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t8 + 8) = t9;
                t10 = *G<u32>(r6);
                *G<u32>(t8) = t10;
                *G<u32>(t8 + 4) = r10;
                *G<u32>(r6) = t8;
                t11 = *G<u32>(t8 + 8);
                *G<u32>(r6 + 0xc) = t11 + (r10 << 5);
                *G<u32>(r6 + 8) = t11 + 0x20;
                r0 = t10;
                r1 = t11 + 0x20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t11;
            }
        }
        *G<u32>(r5 + 4) = r11;
        *G<u32>(r5 + 8) = r11;
        *G<u32>(r5 + 0xc) = r11;
        *G<u8>(r5) = r11;
        r0 = r5 + 0x10;
        if ((r5 + 0x10) != 0) {
            t12 = (u32)sub_2A70BC(r0, r9, 0, r3, f0, f1);
            t13 = (u32)sub_2A70BC(t12 + 8, r9 + 8, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r7 + 8) = r5;
        *G<u32>(r5 + 4) = r7;
        *G<u8>(r5) = *G<u8>(r4);
        t16 = (u32)sub_2A5F14(r6, *G<u32>(r4 + 0xc), r5, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0xc) = t16;
        t17 = *G<u32>(r4 + 8);
        r0 = t16;
        r8 = ((r8 == r4) ? r5 : r8);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r5;
        r4 = t17;
        if (t17 != 0) goto L_2a5f30;
    }
    *G<u32>(r7 + 8) = r11;
    return r8;
}

// 0x2a6034: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_4839B4
GFUNC(0x2a6034, u32, sub_2A6034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t106{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t12{}, t120{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t13{}, t130{}, t131{}, t132{}, t133{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t144{}, t145{}, t146{}, t148{}, t150{}, t151{}, t152{}, t153{}, t155{}, t156{}, t158{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t17{}, t170{}, t172{}, t173{}, t174{}, t175{}, t177{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t94{}, t95{}, t96{}, t98{};
    bool cnd_2a6130{}, cnd_2a6144{}, cnd_2a616c{}, cnd_2a61b0{}, cnd_2a61e4{}, cnd_2a6420{}, cnd_2a6630{};
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r5 = r1;
    r6 = r2;
    r9 = r0;
    r7 = r3;
    r10 = 0;
    r0 = ((t3 == t4) ? t5 : t4);
    r1 = t2;
    r2 = t3;
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_2a60f0;
    t6 = *G<u32>(r5 + 0x14);
    r0 = t6;
    if (t6 == 0) goto L_2a60f0;
    t7 = *G<u32>(r1 + 4);
    r4 = t7;
    if (t7 != 0) {
    L_2a6088:
        t9 = (u32)sub_4839B4(r5, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r5 + 4);
        t11 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0xc) = t10;
        t12 = (u32)sub_2A74F4(r4 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_2A74F4(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r5 + 4) = r4;
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r4;
        r7 = r5;
        r4 = t11;
        if (t11 != 0) goto L_2a6088;
    }
    t14 = *G<u32>(r5 + 0x10);
    *G<u32>(t14 + 8) = t14;
    *G<u32>(*G<u32>(r5 + 0x10) + 4) = r10;
    t16 = *G<u32>(r5 + 0x10);
    *G<u32>(t16 + 0xc) = t16;
    *G<u32>(r5 + 0x14) = r10;
    t17 = *G<u32>(r5 + 0x10);
    *G<u32>(r9) = t17;
    r0 = t17;
L_2a60ec:
    return r0;
L_2a60f0:
    r11 = 1;
L_2a60f4:
    t18 = *G<u32>(r7);
    t19 = *G<u32>(r6);
    r0 = t18;
    r4 = t19;
    if (t19 == t18) goto L_2a60ec;
    t20 = *G<u32>(r4 + 0xc);
    if (t20 != 0) { *G<u32>(r6) = t20; }
    r1 = t20;
    r0 = ((t20 != 0) ? t20 : r4);
    if (t20 != 0) {
    L_2a611c:
        t21 = *G<u32>(r0 + 8);
        if (t21 != 0) { *G<u32>(r6) = t21; }
        r0 = t21;
        if (t21 != 0) goto L_2a611c;
    } else {
        t22 = *G<u32>(r4 + 4);
        t23 = *G<u32>(t22 + 0xc);
        cnd_2a6130 = r0 != t23;
        r1 = r0;
        r2 = t23;
        r0 = t22;
        if (!(cnd_2a6130)) {
        L_2a6144:
            *G<u32>(r6) = r0;
            t24 = *G<u32>(r0 + 4);
            t25 = *G<u32>(t24 + 0xc);
            cnd_2a6144 = r0 == t25;
            r1 = r0;
            r2 = t25;
            r0 = t24;
            if (cnd_2a6144) goto L_2a6144;
        }
        t27 = *G<u32>(*G<u32>(r6) + 0xc);
        if (t27 != r0) { *G<u32>(r6) = r0; }
        r1 = t27;
    }
    t28 = *G<u32>(r5 + 0x10);
    cnd_2a616c = r4 == t28;
    r0 = t28;
    r8 = r4;
    r4 = ((r4 == t28) ? t28 : r4);
    if (cnd_2a616c) goto L_2a65a4;
    t29 = *G<u32>(r8 + 0xc);
    r0 = t29;
    if (t29 != 0) {
    L_2a618c:
        t30 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t30;
        if (t30 != 0) goto L_2a618c;
    } else {
        t31 = *G<u32>(r4 + 4);
        t32 = *G<u32>(t31 + 0xc);
        r0 = t31;
        r2 = t32;
        if (r4 == t32) {
        L_2a61b0:
            t33 = *G<u32>(r0 + 4);
            t34 = *G<u32>(t33 + 0xc);
            cnd_2a61b0 = r0 == t34;
            r4 = r0;
            r1 = t34;
            r0 = t33;
            if (cnd_2a61b0) goto L_2a61b0;
        }
        t35 = *G<u32>(r4 + 0xc);
        r1 = t35;
        r4 = ((t35 != r0) ? r0 : r4);
    }
    t36 = *G<u32>(r8 + 8);
    t37 = *G<u32>(r8 + 0xc);
    r1 = t36;
    r0 = t37;
    r2 = r8;
    if (t36 == 0) goto L_2a625c;
    cnd_2a61e4 = r0 == 0;
    r0 = ((r0 == 0) ? r1 : r0);
    if (!(cnd_2a61e4)) {
        t38 = *G<u32>(r0 + 8);
        r8 = r0;
        r0 = t38;
        if (t38 != 0) {
        L_2a6200:
            t39 = *G<u32>(r8 + 8);
            t40 = *G<u32>(t39 + 8);
            r8 = t39;
            r0 = t40;
            if (t40 != 0) goto L_2a6200;
        }
        r0 = *G<u32>(r8 + 0xc);
    }
L_2a6214:
    if (r8 == r2) goto L_2a6320;
    *G<u32>(r1 + 4) = r8;
    *G<u32>(r8 + 8) = *G<u32>(r2 + 8);
    t43 = *G<u32>(r2 + 0xc);
    r1 = t43;
    if (t43 == r8) goto L_2a62c8;
    if (r0 != 0) { t44 = *G<u32>(r8 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t44 : r1); }
    *G<u32>(*G<u32>(r8 + 4) + 8) = r0;
    *G<u32>(r8 + 0xc) = *G<u32>(r2 + 0xc);
    t47 = *G<u32>(r2 + 0xc);
    *G<u32>(t47 + 4) = r8;
    r1 = t47;
    goto L_2a62d0;
L_2a625c:
    if (r0 != 0) goto L_2a6214;
    t48 = *G<u32>(r8 + 4);
    t49 = *G<u32>(r5 + 0x10);
    r0 = t48;
    r2 = t49;
    if (t49 == t48) {
        *G<u32>(r2 + 0xc) = r0;
        t50 = *G<u32>(r5 + 0x10);
        *G<u32>(t50 + 8) = r0;
        t51 = *G<u32>(r5 + 0x10);
        *G<u32>(t51 + 4) = r10;
        r2 = t50;
        r1 = t51;
        goto L_2a63e0;
    }
    t52 = *G<u32>(r0 + 8);
    r2 = t52;
    if (t52 == r8) {
        *G<u32>(r0 + 8) = r10;
        t53 = *G<u32>(r5 + 0x10);
        t54 = *G<u32>(t53 + 8);
        if (t54 == r8) { *G<u32>(t53 + 8) = r0; }
        r1 = t53;
        r3 = t54;
        goto L_2a63e0;
    }
    *G<u32>(r0 + 0xc) = r10;
    t55 = *G<u32>(r5 + 0x10);
    t56 = *G<u32>(t55 + 0xc);
    if (t56 == r8) { *G<u32>(t55 + 0xc) = r0; }
    r1 = t55;
    r3 = t56;
    goto L_2a63e0;
L_2a62c8:
    if (r0 != 0) { *G<u32>(r0 + 4) = r8; }
L_2a62d0:
    t57 = *G<u32>(r5 + 0x10);
    t58 = *G<u32>(t57 + 4);
    if (t58 == r2) { *G<u32>(t57 + 4) = r8; }
    r1 = t57;
    r3 = t58;
    if (t58 != r2) {
        t59 = *G<u32>(r2 + 4);
        t60 = *G<u32>(t59 + 8);
        if (t60 == r2) { *G<u32>(t59 + 8) = r8; }
        if (t60 != r2) { *G<u32>(t59 + 0xc) = r8; }
        r1 = t59;
        r3 = t60;
    }
    *G<u32>(r8 + 4) = *G<u32>(r2 + 4);
    t62 = *G<u8>(r2);
    t63 = *G<u8>(r8);
    *G<u8>(r8) = t62;
    *G<u8>(r2) = t63;
    r1 = t63;
    r0 = ((r0 == 0) ? r8 : r0);
    r3 = t62;
    r8 = r2;
    goto L_2a63e0;
L_2a6320:
    *G<u32>(r0 + 4) = *G<u32>(r8 + 4);
    t65 = *G<u32>(r5 + 0x10);
    t66 = *G<u32>(t65 + 4);
    if (t66 == r2) { *G<u32>(t65 + 4) = r0; }
    r1 = t65;
    r3 = t66;
    if (t66 != r2) {
        t67 = *G<u32>(r2 + 4);
        t68 = *G<u32>(t67 + 8);
        if (t68 == r2) { *G<u32>(t67 + 8) = r0; }
        if (t68 != r2) { *G<u32>(t67 + 0xc) = r0; }
        r1 = t67;
        r3 = t68;
    }
    t69 = *G<u32>(r5 + 0x10);
    t70 = *G<u32>(t69 + 8);
    r3 = t69;
    r1 = t70;
    if (t70 == r2) {
        t71 = *G<u32>(r2 + 0xc);
        if (t71 == 0) { t72 = *G<u32>(r2 + 4); }
        if (t71 == 0) { *G<u32>(r3 + 8) = ((t71 == 0) ? t72 : t71); }
        r1 = ((t71 == 0) ? t72 : t71);
        if (t71 != 0) {
            t73 = *G<u32>(r0 + 8);
            r12 = t73;
            r1 = r0;
            if (t73 != 0) {
            L_2a6384:
                t74 = *G<u32>(r12 + 8);
                r1 = r12;
                r12 = t74;
                if (t74 != 0) goto L_2a6384;
            }
            *G<u32>(r3 + 8) = r1;
        }
    }
    t75 = *G<u32>(r5 + 0x10);
    t76 = *G<u32>(t75 + 0xc);
    r3 = t75;
    r1 = t76;
    if (t76 == r2) {
        t77 = *G<u32>(r2 + 8);
        if (t77 == 0) { t78 = *G<u32>(r2 + 4); }
        if (t77 == 0) { *G<u32>(r3 + 0xc) = ((t77 == 0) ? t78 : t77); }
        r1 = ((t77 == 0) ? t78 : t77);
        if (t77 != 0) {
            t79 = *G<u32>(r0 + 0xc);
            r2 = t79;
            r1 = r0;
            if (t79 != 0) {
            L_2a63cc:
                t80 = *G<u32>(r2 + 0xc);
                r1 = r2;
                r2 = t80;
                if (t80 != 0) goto L_2a63cc;
            }
            *G<u32>(r3 + 0xc) = r1;
        }
    }
L_2a63e0:
    t81 = *G<u32>(r5 + 0x10);
    if (t81 != r0) { t82 = *G<u8>(r8); }
    r1 = ((t81 != r0) ? t82 : t81);
    if ((t81 == r0) || (((t81 != r0) ? t82 : t81) == 0)) goto L_2a6578;
    goto L_2a6558;
L_2a63f8:
    t83 = *G<u32>(r0 + 4);
    t84 = *G<u32>(t83 + 8);
    r2 = t83;
    r1 = t84;
    if (t84 != r0) goto L_2a661c;
    t85 = *G<u32>(r2 + 0xc);
    r1 = t85;
    if (t85 == 0) goto L_2a6530;
    t86 = *G<u8>(r1);
    r2 = t86;
    if (t86 == 0) goto L_2a64c0;
L_2a6420:
    t87 = *G<u32>(r1 + 8);
    if (t87 != 0) { t88 = *G<u8>(t87); }
    cnd_2a6420 = (t87 == 0) || (((t87 != 0) ? t88 : r3) == 1);
    r2 = t87;
    r3 = ((t87 != 0) ? t88 : r3);
    if (cnd_2a6420) goto L_2a653c;
L_2a6434:
    t89 = *G<u32>(r1 + 0xc);
    if (t89 != 0) { t90 = *G<u8>(t89); }
    r3 = ((t89 != 0) ? t90 : t89);
    if ((t89 == 0) || (((t89 != 0) ? t90 : t89) == 1)) goto L_2a65ac;
L_2a6448:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t94 = *G<u32>(r1 + 0xc);
    if (t94 != 0) { *G<u8>(t94) = r11; }
    t95 = *G<u32>(r0 + 4);
    t96 = *G<u32>(t95 + 0xc);
    *G<u32>(t95 + 0xc) = *G<u32>(t96 + 8);
    t98 = *G<u32>(t96 + 8);
    if (t98 != 0) { *G<u32>(t98 + 4) = t95; }
    *G<u32>(t96 + 4) = *G<u32>(t95 + 4);
    t100 = *G<u32>(r5 + 0x10);
    t101 = *G<u32>(t100 + 4);
    if (t101 == t95) { *G<u32>(t100 + 4) = t96; }
    r2 = t96;
    r1 = t95;
    r3 = t100;
    r12 = t101;
    if (t101 != t95) {
        t102 = *G<u32>(r1 + 4);
        t103 = *G<u32>(t102 + 8);
        if (t103 == r1) { *G<u32>(t102 + 8) = r2; }
        if (t103 != r1) { *G<u32>(t102 + 0xc) = r2; }
        r3 = t102;
        r12 = t103;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    goto L_2a6574;
L_2a64c0:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t105 = *G<u32>(r0 + 4);
    t106 = *G<u32>(t105 + 0xc);
    *G<u32>(t105 + 0xc) = *G<u32>(t106 + 8);
    t108 = *G<u32>(t106 + 8);
    if (t108 != 0) { *G<u32>(t108 + 4) = t105; }
    *G<u32>(t106 + 4) = *G<u32>(t105 + 4);
    t110 = *G<u32>(r5 + 0x10);
    t111 = *G<u32>(t110 + 4);
    if (t111 == t105) { *G<u32>(t110 + 4) = t106; }
    r1 = t105;
    r2 = t106;
    r3 = t110;
    r12 = t111;
    if (t111 != t105) {
        t112 = *G<u32>(r1 + 4);
        t113 = *G<u32>(t112 + 8);
        if (t113 == r1) { *G<u32>(t112 + 8) = r2; }
        if (t113 != r1) { *G<u32>(t112 + 0xc) = r2; }
        r3 = t112;
        r12 = t113;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t114 = *G<u32>(r0 + 4);
    t115 = *G<u32>(t114 + 0xc);
    r2 = t114;
    r1 = t115;
    if (t115 != 0) goto L_2a6420;
L_2a6530:
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_2a6558;
L_2a653c:
    t116 = *G<u32>(r1 + 0xc);
    if (t116 != 0) { t117 = *G<u8>(t116); }
    r3 = ((t116 != 0) ? t117 : t116);
    if ((t116 != 0) && (((t116 != 0) ? t117 : t116) != 1)) goto L_2a6434;
L_2a6550:
    *G<u8>(r1) = r10;
    r0 = *G<u32>(r0 + 4);
L_2a6558:
    t120 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t120;
    if (t120 != r0) {
        t121 = *G<u8>(r0);
        r1 = t121;
        if (t121 == 1) goto L_2a63f8;
    }
L_2a6574:
    *G<u8>(r0) = r11;
L_2a6578:
    *G<u32>(r8 + 0xc) = *G<u32>(r5 + 4);
    t123 = (u32)sub_2A74F4(r8 + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t124 = (u32)sub_2A74F4(r8 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r5 + 4) = r8;
    t125 = *G<u32>(r5 + 0x14);
    *G<u32>(r5 + 0x14) = t125 - 1;
    r0 = t125 - 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a65a4:
    *G<u32>(r9) = r4;
    goto L_2a60f4;
L_2a65ac:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t126 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t126 + 0xc);
    t128 = *G<u32>(t126 + 0xc);
    if (t128 != 0) { *G<u32>(t128 + 4) = r1; }
    *G<u32>(t126 + 4) = *G<u32>(r1 + 4);
    t130 = *G<u32>(r5 + 0x10);
    t131 = *G<u32>(t130 + 4);
    if (t131 == r1) { *G<u32>(t130 + 4) = t126; }
    r2 = t126;
    r3 = t130;
    r12 = t131;
    if (t131 != r1) {
        t132 = *G<u32>(r1 + 4);
        t133 = *G<u32>(t132 + 0xc);
        if (t133 == r1) { *G<u32>(t132 + 0xc) = r2; }
        if (t133 != r1) { *G<u32>(t132 + 8) = r2; }
        r3 = t132;
        r12 = t133;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t135 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t135;
    if (t135 != 0) goto L_2a6448;
    goto L_2a6574;
L_2a661c:
    if (r1 == 0) goto L_2a6530;
    t136 = *G<u8>(r1);
    r2 = t136;
    if (t136 == 0) goto L_2a66d0;
L_2a6630:
    t137 = *G<u32>(r1 + 0xc);
    if (t137 != 0) { t138 = *G<u8>(t137); }
    cnd_2a6630 = (t137 == 0) || (((t137 != 0) ? t138 : r3) == 1);
    r2 = t137;
    r3 = ((t137 != 0) ? t138 : r3);
    if (cnd_2a6630) goto L_2a6744;
L_2a6644:
    t139 = *G<u32>(r1 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r3 = ((t139 != 0) ? t140 : t139);
    if ((t139 == 0) || (((t139 != 0) ? t140 : t139) == 1)) goto L_2a675c;
L_2a6658:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t144 = *G<u32>(r1 + 8);
    if (t144 != 0) { *G<u8>(t144) = r11; }
    t145 = *G<u32>(r0 + 4);
    t146 = *G<u32>(t145 + 8);
    *G<u32>(t145 + 8) = *G<u32>(t146 + 0xc);
    t148 = *G<u32>(t146 + 0xc);
    if (t148 != 0) { *G<u32>(t148 + 4) = t145; }
    *G<u32>(t146 + 4) = *G<u32>(t145 + 4);
    t150 = *G<u32>(r5 + 0x10);
    t151 = *G<u32>(t150 + 4);
    if (t151 == t145) { *G<u32>(t150 + 4) = t146; }
    r2 = t145;
    r1 = t146;
    r3 = t150;
    r12 = t151;
    if (t151 != t145) {
        t152 = *G<u32>(r2 + 4);
        t153 = *G<u32>(t152 + 0xc);
        if (t153 == r2) { *G<u32>(t152 + 0xc) = r1; }
        if (t153 != r2) { *G<u32>(t152 + 8) = r1; }
        r3 = t152;
        r12 = t153;
    }
    *G<u32>(r1 + 0xc) = r2;
    *G<u32>(r2 + 4) = r1;
    goto L_2a6574;
L_2a66d0:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t155 = *G<u32>(r0 + 4);
    t156 = *G<u32>(t155 + 8);
    *G<u32>(t155 + 8) = *G<u32>(t156 + 0xc);
    t158 = *G<u32>(t156 + 0xc);
    if (t158 != 0) { *G<u32>(t158 + 4) = t155; }
    *G<u32>(t156 + 4) = *G<u32>(t155 + 4);
    t160 = *G<u32>(r5 + 0x10);
    t161 = *G<u32>(t160 + 4);
    if (t161 == t155) { *G<u32>(t160 + 4) = t156; }
    r1 = t155;
    r2 = t156;
    r3 = t160;
    r12 = t161;
    if (t161 != t155) {
        t162 = *G<u32>(r1 + 4);
        t163 = *G<u32>(t162 + 0xc);
        if (t163 == r1) { *G<u32>(t162 + 0xc) = r2; }
        if (t163 != r1) { *G<u32>(t162 + 8) = r2; }
        r3 = t162;
        r12 = t163;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t164 = *G<u32>(r0 + 4);
    t165 = *G<u32>(t164 + 8);
    r2 = t164;
    r1 = t165;
    if (t165 == 0) goto L_2a6530;
    goto L_2a6630;
L_2a6744:
    t166 = *G<u32>(r1 + 8);
    if (t166 != 0) { t167 = *G<u8>(t166); }
    r3 = ((t166 != 0) ? t167 : t166);
    if ((t166 != 0) && (((t166 != 0) ? t167 : t166) != 1)) goto L_2a6644;
    goto L_2a6550;
L_2a675c:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t168 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t168 + 8);
    t170 = *G<u32>(t168 + 8);
    if (t170 != 0) { *G<u32>(t170 + 4) = r1; }
    *G<u32>(t168 + 4) = *G<u32>(r1 + 4);
    t172 = *G<u32>(r5 + 0x10);
    t173 = *G<u32>(t172 + 4);
    if (t173 == r1) { *G<u32>(t172 + 4) = t168; }
    r2 = t168;
    r3 = t172;
    r12 = t173;
    if (t173 != r1) {
        t174 = *G<u32>(r1 + 4);
        t175 = *G<u32>(t174 + 8);
        if (t175 == r1) { *G<u32>(t174 + 8) = r2; }
        if (t175 != r1) { *G<u32>(t174 + 0xc) = r2; }
        r3 = t174;
        r12 = t175;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t177 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t177;
    if (t177 != 0) goto L_2a6658;
    goto L_2a6574;
}

// 0x2a67cc: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_483EC0
GFUNC(0x2a67cc, u32, sub_2A67CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t107{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t119{}, t12{}, t120{}, t122{}, t124{}, t126{}, t128{}, t129{}, t13{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t142{}, t143{}, t144{}, t146{}, t148{}, t149{}, t15{}, t150{}, t151{}, t153{}, t154{}, t156{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t168{}, t17{}, t170{}, t171{}, t172{}, t173{}, t175{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t93{}, t94{}, t95{}, t97{}, t99{};
    bool cnd_2a68bc{}, cnd_2a68d0{}, cnd_2a6938{}, cnd_2a696c{}, cnd_2a6ba8{}, cnd_2a6db0{};
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r5 = r1;
    r8 = r0;
    r6 = r2;
    r7 = r3;
    r10 = 0;
    r0 = t2;
    r2 = t3;
    r1 = ((t3 == t4) ? t5 : t4);
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_2a687c;
    t6 = *G<u32>(r5 + 0x14);
    r1 = t6;
    if (t6 == 0) goto L_2a687c;
    t7 = *G<u32>(r0 + 4);
    r4 = t7;
    if (t7 != 0) {
    L_2a6820:
        t9 = (u32)sub_483EC0(r5, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r5 + 4);
        t11 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0xc) = t10;
        t12 = (u32)sub_2A74F4(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r5 + 4) = r4;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r4;
        r7 = r5;
        r4 = t11;
        if (t11 != 0) goto L_2a6820;
    }
    t13 = *G<u32>(r5 + 0x10);
    *G<u32>(t13 + 8) = t13;
    *G<u32>(*G<u32>(r5 + 0x10) + 4) = r10;
    t15 = *G<u32>(r5 + 0x10);
    *G<u32>(t15 + 0xc) = t15;
    *G<u32>(r5 + 0x14) = r10;
    t16 = *G<u32>(r5 + 0x10);
    *G<u32>(r8) = t16;
    r0 = t16;
L_2a6878:
    return r0;
L_2a687c:
    r11 = 1;
L_2a6880:
    t17 = *G<u32>(r7);
    t18 = *G<u32>(r6);
    r0 = t17;
    r4 = t18;
    if (t18 == t17) goto L_2a6878;
    t19 = *G<u32>(r4 + 0xc);
    if (t19 != 0) { *G<u32>(r6) = t19; }
    r1 = t19;
    r0 = ((t19 != 0) ? t19 : r4);
    if (t19 != 0) {
    L_2a68a8:
        t20 = *G<u32>(r0 + 8);
        if (t20 != 0) { *G<u32>(r6) = t20; }
        r0 = t20;
        if (t20 != 0) goto L_2a68a8;
    } else {
        t21 = *G<u32>(r4 + 4);
        t22 = *G<u32>(t21 + 0xc);
        cnd_2a68bc = r0 != t22;
        r1 = r0;
        r2 = t22;
        r0 = t21;
        if (!(cnd_2a68bc)) {
        L_2a68d0:
            *G<u32>(r6) = r0;
            t23 = *G<u32>(r0 + 4);
            t24 = *G<u32>(t23 + 0xc);
            cnd_2a68d0 = r0 == t24;
            r1 = r0;
            r2 = t24;
            r0 = t23;
            if (cnd_2a68d0) goto L_2a68d0;
        }
        t26 = *G<u32>(*G<u32>(r6) + 0xc);
        if (t26 != r0) { *G<u32>(r6) = r0; }
        r1 = t26;
    }
    t27 = *G<u32>(r5 + 0x10);
    r0 = t27;
    r9 = r4;
    if (r4 == t27) goto L_2a6d24;
    t28 = *G<u32>(r9 + 0xc);
    r0 = t28;
    if (t28 != 0) {
    L_2a6914:
        t29 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t29;
        if (t29 != 0) goto L_2a6914;
    } else {
        t30 = *G<u32>(r4 + 4);
        t31 = *G<u32>(t30 + 0xc);
        r0 = t30;
        r2 = t31;
        if (r4 == t31) {
        L_2a6938:
            t32 = *G<u32>(r0 + 4);
            t33 = *G<u32>(t32 + 0xc);
            cnd_2a6938 = r0 == t33;
            r4 = r0;
            r1 = t33;
            r0 = t32;
            if (cnd_2a6938) goto L_2a6938;
        }
        t34 = *G<u32>(r4 + 0xc);
        r1 = t34;
        r4 = ((t34 != r0) ? r0 : r4);
    }
    t35 = *G<u32>(r9 + 8);
    t36 = *G<u32>(r9 + 0xc);
    r1 = t35;
    r0 = t36;
    r3 = r9;
    if (t35 == 0) goto L_2a69e4;
    cnd_2a696c = r0 == 0;
    r0 = ((r0 == 0) ? r1 : r0);
    if (!(cnd_2a696c)) {
        t37 = *G<u32>(r0 + 8);
        r9 = r0;
        r0 = t37;
        if (t37 != 0) {
        L_2a6988:
            t38 = *G<u32>(r9 + 8);
            t39 = *G<u32>(t38 + 8);
            r9 = t38;
            r0 = t39;
            if (t39 != 0) goto L_2a6988;
        }
        r0 = *G<u32>(r9 + 0xc);
    }
L_2a699c:
    if (r9 == r3) goto L_2a6aa8;
    *G<u32>(r1 + 4) = r9;
    *G<u32>(r9 + 8) = *G<u32>(r3 + 8);
    t42 = *G<u32>(r3 + 0xc);
    r1 = t42;
    if (t42 == r9) goto L_2a6a50;
    if (r0 != 0) { t43 = *G<u32>(r9 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t43 : r1); }
    *G<u32>(*G<u32>(r9 + 4) + 8) = r0;
    *G<u32>(r9 + 0xc) = *G<u32>(r3 + 0xc);
    t46 = *G<u32>(r3 + 0xc);
    *G<u32>(t46 + 4) = r9;
    r1 = t46;
    goto L_2a6a58;
L_2a69e4:
    if (r0 != 0) goto L_2a699c;
    t47 = *G<u32>(r9 + 4);
    t48 = *G<u32>(r5 + 0x10);
    r0 = t47;
    r1 = t48;
    if (t48 == t47) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r5 + 0x10) + 8) = r0;
        t50 = *G<u32>(r5 + 0x10);
        *G<u32>(t50 + 4) = r10;
        r1 = t50;
        goto L_2a6b68;
    }
    t51 = *G<u32>(r0 + 8);
    r2 = t51;
    if (t51 == r3) {
        *G<u32>(r0 + 8) = r10;
        t52 = *G<u32>(r5 + 0x10);
        t53 = *G<u32>(t52 + 8);
        if (t53 == r9) { *G<u32>(t52 + 8) = r0; }
        r1 = t52;
        r3 = t53;
        goto L_2a6b68;
    }
    *G<u32>(r0 + 0xc) = r10;
    t54 = *G<u32>(r5 + 0x10);
    t55 = *G<u32>(t54 + 0xc);
    if (t55 == r9) { *G<u32>(t54 + 0xc) = r0; }
    r1 = t54;
    r3 = t55;
    goto L_2a6b68;
L_2a6a50:
    if (r0 != 0) { *G<u32>(r0 + 4) = r9; }
L_2a6a58:
    t56 = *G<u32>(r5 + 0x10);
    t57 = *G<u32>(t56 + 4);
    if (t57 == r3) { *G<u32>(t56 + 4) = r9; }
    r1 = t56;
    r2 = t57;
    if (t57 != r3) {
        t58 = *G<u32>(r3 + 4);
        t59 = *G<u32>(t58 + 8);
        if (t59 == r3) { *G<u32>(t58 + 8) = r9; }
        if (t59 != r3) { *G<u32>(t58 + 0xc) = r9; }
        r1 = t58;
        r2 = t59;
    }
    *G<u32>(r9 + 4) = *G<u32>(r3 + 4);
    t61 = *G<u8>(r3);
    t62 = *G<u8>(r9);
    *G<u8>(r9) = t61;
    *G<u8>(r3) = t62;
    r1 = t62;
    r0 = ((r0 == 0) ? r9 : r0);
    r2 = t61;
    r9 = r3;
    goto L_2a6b68;
L_2a6aa8:
    *G<u32>(r0 + 4) = *G<u32>(r9 + 4);
    t64 = *G<u32>(r5 + 0x10);
    t65 = *G<u32>(t64 + 4);
    if (t65 == r3) { *G<u32>(t64 + 4) = r0; }
    r1 = t64;
    r2 = t65;
    if (t65 != r3) {
        t66 = *G<u32>(r3 + 4);
        t67 = *G<u32>(t66 + 8);
        if (t67 == r3) { *G<u32>(t66 + 8) = r0; }
        if (t67 != r3) { *G<u32>(t66 + 0xc) = r0; }
        r1 = t66;
        r2 = t67;
    }
    t68 = *G<u32>(r5 + 0x10);
    t69 = *G<u32>(t68 + 8);
    r2 = t68;
    r1 = t69;
    if (t69 == r3) {
        t70 = *G<u32>(r3 + 0xc);
        if (t70 == 0) { t71 = *G<u32>(r3 + 4); }
        if (t70 == 0) { *G<u32>(r2 + 8) = ((t70 == 0) ? t71 : t70); }
        r1 = ((t70 == 0) ? t71 : t70);
        if (t70 != 0) {
            t72 = *G<u32>(r0 + 8);
            r12 = t72;
            r1 = r0;
            if (t72 != 0) {
            L_2a6b0c:
                t73 = *G<u32>(r12 + 8);
                r1 = r12;
                r12 = t73;
                if (t73 != 0) goto L_2a6b0c;
            }
            *G<u32>(r2 + 8) = r1;
        }
    }
    t74 = *G<u32>(r5 + 0x10);
    t75 = *G<u32>(t74 + 0xc);
    r2 = t74;
    r1 = t75;
    if (t75 == r3) {
        t76 = *G<u32>(r3 + 8);
        if (t76 == 0) { t77 = *G<u32>(r3 + 4); }
        if (t76 == 0) { *G<u32>(r2 + 0xc) = ((t76 == 0) ? t77 : t76); }
        r1 = ((t76 == 0) ? t77 : t76);
        if (t76 != 0) {
            t78 = *G<u32>(r0 + 0xc);
            r3 = t78;
            r1 = r0;
            if (t78 != 0) {
            L_2a6b54:
                t79 = *G<u32>(r3 + 0xc);
                r1 = r3;
                r3 = t79;
                if (t79 != 0) goto L_2a6b54;
            }
            *G<u32>(r2 + 0xc) = r1;
        }
    }
L_2a6b68:
    t80 = *G<u32>(r5 + 0x10);
    if (t80 != r0) { t81 = *G<u8>(r9); }
    r1 = ((t80 != r0) ? t81 : t80);
    if ((t80 == r0) || (((t80 != r0) ? t81 : t80) == 0)) goto L_2a6d00;
    goto L_2a6ce0;
L_2a6b80:
    t82 = *G<u32>(r0 + 4);
    t83 = *G<u32>(t82 + 8);
    r2 = t82;
    r1 = t83;
    if (t83 != r0) goto L_2a6d9c;
    t84 = *G<u32>(r2 + 0xc);
    r1 = t84;
    if (t84 == 0) goto L_2a6cb8;
    t85 = *G<u8>(r1);
    r2 = t85;
    if (t85 == 0) goto L_2a6c48;
L_2a6ba8:
    t86 = *G<u32>(r1 + 8);
    if (t86 != 0) { t87 = *G<u8>(t86); }
    cnd_2a6ba8 = (t86 == 0) || (((t86 != 0) ? t87 : r3) == 1);
    r2 = t86;
    r3 = ((t86 != 0) ? t87 : r3);
    if (cnd_2a6ba8) goto L_2a6cc4;
L_2a6bbc:
    t88 = *G<u32>(r1 + 0xc);
    if (t88 != 0) { t89 = *G<u8>(t88); }
    r3 = ((t88 != 0) ? t89 : t88);
    if ((t88 == 0) || (((t88 != 0) ? t89 : t88) == 1)) goto L_2a6d2c;
L_2a6bd0:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t93 = *G<u32>(r1 + 0xc);
    if (t93 != 0) { *G<u8>(t93) = r11; }
    t94 = *G<u32>(r0 + 4);
    t95 = *G<u32>(t94 + 0xc);
    *G<u32>(t94 + 0xc) = *G<u32>(t95 + 8);
    t97 = *G<u32>(t95 + 8);
    if (t97 != 0) { *G<u32>(t97 + 4) = t94; }
    *G<u32>(t95 + 4) = *G<u32>(t94 + 4);
    t99 = *G<u32>(r5 + 0x10);
    t100 = *G<u32>(t99 + 4);
    if (t100 == t94) { *G<u32>(t99 + 4) = t95; }
    r2 = t99;
    r1 = t94;
    r3 = t95;
    r12 = t100;
    if (t100 != t94) {
        t101 = *G<u32>(r1 + 4);
        t102 = *G<u32>(t101 + 8);
        if (t102 == r1) { *G<u32>(t101 + 8) = r3; }
        if (t102 != r1) { *G<u32>(t101 + 0xc) = r3; }
        r2 = t101;
        r12 = t102;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    goto L_2a6cfc;
L_2a6c48:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t104 = *G<u32>(r0 + 4);
    t105 = *G<u32>(t104 + 0xc);
    *G<u32>(t104 + 0xc) = *G<u32>(t105 + 8);
    t107 = *G<u32>(t105 + 8);
    if (t107 != 0) { *G<u32>(t107 + 4) = t104; }
    *G<u32>(t105 + 4) = *G<u32>(t104 + 4);
    t109 = *G<u32>(r5 + 0x10);
    t110 = *G<u32>(t109 + 4);
    if (t110 == t104) { *G<u32>(t109 + 4) = t105; }
    r1 = t104;
    r2 = t105;
    r3 = t109;
    r12 = t110;
    if (t110 != t104) {
        t111 = *G<u32>(r1 + 4);
        t112 = *G<u32>(t111 + 8);
        if (t112 == r1) { *G<u32>(t111 + 8) = r2; }
        if (t112 != r1) { *G<u32>(t111 + 0xc) = r2; }
        r3 = t111;
        r12 = t112;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t113 = *G<u32>(r0 + 4);
    t114 = *G<u32>(t113 + 0xc);
    r2 = t113;
    r1 = t114;
    if (t114 != 0) goto L_2a6ba8;
L_2a6cb8:
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_2a6ce0;
L_2a6cc4:
    t115 = *G<u32>(r1 + 0xc);
    if (t115 != 0) { t116 = *G<u8>(t115); }
    r3 = ((t115 != 0) ? t116 : t115);
    if ((t115 != 0) && (((t115 != 0) ? t116 : t115) != 1)) goto L_2a6bbc;
L_2a6cd8:
    *G<u8>(r1) = r10;
    r0 = *G<u32>(r0 + 4);
L_2a6ce0:
    t119 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t119;
    if (t119 != r0) {
        t120 = *G<u8>(r0);
        r1 = t120;
        if (t120 == 1) goto L_2a6b80;
    }
L_2a6cfc:
    *G<u8>(r0) = r11;
L_2a6d00:
    *G<u32>(r9 + 0xc) = *G<u32>(r5 + 4);
    t122 = (u32)sub_2A74F4(r9 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 4) = r9;
    *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
    r0 = r4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a6d24:
    *G<u32>(r8) = r0;
    goto L_2a6880;
L_2a6d2c:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t124 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t124 + 0xc);
    t126 = *G<u32>(t124 + 0xc);
    if (t126 != 0) { *G<u32>(t126 + 4) = r1; }
    *G<u32>(t124 + 4) = *G<u32>(r1 + 4);
    t128 = *G<u32>(r5 + 0x10);
    t129 = *G<u32>(t128 + 4);
    if (t129 == r1) { *G<u32>(t128 + 4) = t124; }
    r2 = t124;
    r3 = t128;
    r12 = t129;
    if (t129 != r1) {
        t130 = *G<u32>(r1 + 4);
        t131 = *G<u32>(t130 + 0xc);
        if (t131 == r1) { *G<u32>(t130 + 0xc) = r2; }
        if (t131 != r1) { *G<u32>(t130 + 8) = r2; }
        r3 = t130;
        r12 = t131;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t133 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t133;
    if (t133 != 0) goto L_2a6bd0;
    goto L_2a6cfc;
L_2a6d9c:
    if (r1 == 0) goto L_2a6cb8;
    t134 = *G<u8>(r1);
    r2 = t134;
    if (t134 == 0) goto L_2a6e50;
L_2a6db0:
    t135 = *G<u32>(r1 + 0xc);
    if (t135 != 0) { t136 = *G<u8>(t135); }
    cnd_2a6db0 = (t135 == 0) || (((t135 != 0) ? t136 : r3) == 1);
    r2 = t135;
    r3 = ((t135 != 0) ? t136 : r3);
    if (cnd_2a6db0) goto L_2a6ec4;
L_2a6dc4:
    t137 = *G<u32>(r1 + 8);
    if (t137 != 0) { t138 = *G<u8>(t137); }
    r3 = ((t137 != 0) ? t138 : t137);
    if ((t137 == 0) || (((t137 != 0) ? t138 : t137) == 1)) goto L_2a6edc;
L_2a6dd8:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t142 = *G<u32>(r1 + 8);
    if (t142 != 0) { *G<u8>(t142) = r11; }
    t143 = *G<u32>(r0 + 4);
    t144 = *G<u32>(t143 + 8);
    *G<u32>(t143 + 8) = *G<u32>(t144 + 0xc);
    t146 = *G<u32>(t144 + 0xc);
    if (t146 != 0) { *G<u32>(t146 + 4) = t143; }
    *G<u32>(t144 + 4) = *G<u32>(t143 + 4);
    t148 = *G<u32>(r5 + 0x10);
    t149 = *G<u32>(t148 + 4);
    if (t149 == t143) { *G<u32>(t148 + 4) = t144; }
    r2 = t143;
    r1 = t144;
    r3 = t148;
    r12 = t149;
    if (t149 != t143) {
        t150 = *G<u32>(r2 + 4);
        t151 = *G<u32>(t150 + 0xc);
        if (t151 == r2) { *G<u32>(t150 + 0xc) = r1; }
        if (t151 != r2) { *G<u32>(t150 + 8) = r1; }
        r3 = t150;
        r12 = t151;
    }
    *G<u32>(r1 + 0xc) = r2;
    *G<u32>(r2 + 4) = r1;
    goto L_2a6cfc;
L_2a6e50:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t153 = *G<u32>(r0 + 4);
    t154 = *G<u32>(t153 + 8);
    *G<u32>(t153 + 8) = *G<u32>(t154 + 0xc);
    t156 = *G<u32>(t154 + 0xc);
    if (t156 != 0) { *G<u32>(t156 + 4) = t153; }
    *G<u32>(t154 + 4) = *G<u32>(t153 + 4);
    t158 = *G<u32>(r5 + 0x10);
    t159 = *G<u32>(t158 + 4);
    if (t159 == t153) { *G<u32>(t158 + 4) = t154; }
    r1 = t153;
    r2 = t154;
    r3 = t158;
    r12 = t159;
    if (t159 != t153) {
        t160 = *G<u32>(r1 + 4);
        t161 = *G<u32>(t160 + 0xc);
        if (t161 == r1) { *G<u32>(t160 + 0xc) = r2; }
        if (t161 != r1) { *G<u32>(t160 + 8) = r2; }
        r3 = t160;
        r12 = t161;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t162 = *G<u32>(r0 + 4);
    t163 = *G<u32>(t162 + 8);
    r2 = t162;
    r1 = t163;
    if (t163 == 0) goto L_2a6cb8;
    goto L_2a6db0;
L_2a6ec4:
    t164 = *G<u32>(r1 + 8);
    if (t164 != 0) { t165 = *G<u8>(t164); }
    r3 = ((t164 != 0) ? t165 : t164);
    if ((t164 != 0) && (((t164 != 0) ? t165 : t164) != 1)) goto L_2a6dc4;
    goto L_2a6cd8;
L_2a6edc:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t166 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t166 + 8);
    t168 = *G<u32>(t166 + 8);
    if (t168 != 0) { *G<u32>(t168 + 4) = r1; }
    *G<u32>(t166 + 4) = *G<u32>(r1 + 4);
    t170 = *G<u32>(r5 + 0x10);
    t171 = *G<u32>(t170 + 4);
    if (t171 == r1) { *G<u32>(t170 + 4) = t166; }
    r2 = t166;
    r3 = t170;
    r12 = t171;
    if (t171 != r1) {
        t172 = *G<u32>(r1 + 4);
        t173 = *G<u32>(t172 + 8);
        if (t173 == r1) { *G<u32>(t172 + 8) = r2; }
        if (t173 != r1) { *G<u32>(t172 + 0xc) = r2; }
        r3 = t172;
        r12 = t173;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t175 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t175;
    if (t175 != 0) goto L_2a6dd8;
    goto L_2a6cfc;
}

// 0x2a6f4c: machine-generated draft
// not decompiled yet: sub_2FF2BC, sub_2FF77C, sub_305CD0, sub_316FE0

// 0x2a6fd8: machine-generated draft
GFUNC(0x2a6fd8, u32, sub_2A6FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r1 + 4);
    t2 = *G<float>(r1 + 8);
    t3 = *G<float>(r1 + 0xc);
    t4 = *G<float>(r1 + 0x10);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r1 + 0x18);
    t7 = *G<float>(r1 + 0x1c);
    *G<float>(r0 + 4) = t1;
    *G<float>(r0 + 8) = t2;
    *G<float>(r0 + 0xc) = t3;
    *G<float>(r0 + 0x10) = t4;
    *G<float>(r0 + 0x14) = t5;
    *G<float>(r0 + 0x18) = t6;
    *G<float>(r0 + 0x1c) = t7;
    return r0;
}

// 0x2a6fec: machine-generated draft
// not decompiled yet: sub_2A6FEC, sub_2A741C, sub_2A759C, sub_305CD0

// 0x2a70b4: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_316FE0

// 0x2a70bc: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_316FE0

// 0x2a711c: machine-generated draft
// not decompiled yet: sub_2A6FEC, sub_2A70BC, sub_2A74F4, sub_2A7650, sub_2A7838, sub_483F08, sub_48C4B0
GFUNC(0x2a711c, u32, sub_2A711C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a717c{}, cnd_2a7258{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    if (*G<u8>(r1 + 0x64) == 0) { t2 = (u32)sub_2A7650(r1, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t3 = (u32)sub_48C4B0(r1 + 0x28, r2, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2A70BC(fr + 0x20, r2, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 + 8) = 0;
    t5 = *G<u32>(r1 + 0x1c);
    t6 = *G<u32>(t5 + 4);
    r0 = 1;
    r5 = t5;
    r8 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r1 + 0xc;
    r7 = fr + 0x18;
    r4 = t6;
    r9 = t4;
    r1 = 0;
    if (t6 != 0) {
    L_2a717c:
        t7 = (u32)sub_2A6FEC(r9, r4 + 0x10, r2, r3, f0, f1);
        if (t7 != 0) { t8 = *G<u32>(r4 + 8); }
        if (t7 == 0) { t9 = *G<u32>(((t7 != 0) ? t8 : r4) + 0xc); }
        cnd_2a717c = ((t7 == 0) ? t9 : ((t7 != 0) ? t8 : r4)) != 0;
        r5 = r4;
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t7 == 0) ? t9 : ((t7 != 0) ? t8 : r4));
        if (cnd_2a717c) goto L_2a717c;
    }
    t10 = *G<u8>(r10 + 0x18);
    r1 = t10;
    r11 = 1;
    if (t10 == 0) {
        r6 = r5;
        if (r0 != 0) {
            t12 = *G<u32>(*G<u32>(r10 + 0x10) + 8);
            r0 = t12;
            r1 = r6;
            if (r6 == t12) {
                *G<u32>(fr + 0) = r9;
                t13 = (u32)sub_483F08(fr + 0xc, r10, r4, r1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                t14 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0x18) = t14;
                *G<u8>(r7 + 4) = r11;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t14;
                r14 = 0;
                goto L_2a72b8;
            }
            t15 = *G<u8>(r1);
            r0 = t15;
            if (t15 == 0) {
                t16 = *G<u32>(r5 + 4);
                t17 = *G<u32>(t16 + 4);
                if (t17 == r5) { t18 = *G<u32>(r5 + 0xc); }
                r0 = t16;
                r1 = t17;
                r6 = ((t17 == r5) ? t18 : r6);
                if (t17 == r5) goto L_2a726c;
            }
            t19 = *G<u32>(r5 + 8);
            r6 = t19;
            r0 = r5;
            if (t19 != 0) {
                t20 = *G<u32>(r6 + 0xc);
                r0 = t20;
                if (t20 == 0) goto L_2a726c;
            L_2a7234:
                t21 = *G<u32>(r0 + 0xc);
                r6 = r0;
                r0 = t21;
                if (t21 != 0) goto L_2a7234;
            } else {
                t22 = *G<u32>(r0 + 4);
                t23 = *G<u32>(t22 + 8);
                r6 = t22;
                r1 = t23;
                if (r5 == t23) {
                L_2a7258:
                    t24 = *G<u32>(r6 + 4);
                    t25 = *G<u32>(t24 + 8);
                    cnd_2a7258 = r6 == t25;
                    r0 = r6;
                    r1 = t25;
                    r6 = t24;
                    if (cnd_2a7258) goto L_2a7258;
                }
            }
        }
    L_2a726c:
        t26 = (u32)sub_2A6FEC(r6 + 0x10, r9, r2, r3, f0, f1);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 == 0) goto L_2a72ac;
    }
    *G<u32>(fr + 0) = r9;
    t27 = (u32)sub_483F08(fr + 0xc, r10, r4, r5, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t28 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x18) = t28;
    *G<u8>(r7 + 4) = r11;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t28;
    r14 = 0;
    goto L_2a72b8;
L_2a72ac:
    *G<u32>(fr + 0x18) = r6;
    *G<u8>(r7 + 4) = 0;
    r0 = 0;
L_2a72b8:
    t29 = *G<u32>(fr + 0x18);
    t30 = (u32)sub_2A74F4(fr + 0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t29 + 0x18) = *G<u32>(fr + 0x48);
    *G<u8>(r8 + 0x65) = 0;
    *G<u32>(fr + 0x2c) = 0x10001;
    t33 = (u32)sub_2A7838(*G<u32>(fr + 0x3c), fr + 0x2c);
    return t33;
}

// 0x2a72f4: machine-generated draft
// not decompiled yet: sub_12F5F8
GFUNC(0x2a72f4, u32, sub_2A72F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    if (*G<u32>(0x54cc58) == 0) { t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
    return *G<u32>(0x54cc58);
}

// 0x2a7314: machine-generated draft
GFUNC(0x2a7314, u32, sub_2A7314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 6) = rev16(r1);
    return r0;
}

// 0x2a7320: machine-generated draft
// not decompiled yet: sub_2A7320, sub_2A741C, sub_316FE0, sub_34B81C, sub_37222C, sub_38D5C0, sub_391DCC

// 0x2a7438: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_305CD0, sub_316FE0

// 0x2a7440: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_305CD0, sub_316FE0

// 0x2a74b4: machine-generated draft
// not decompiled yet: sub_2A7650
GFUNC(0x2a74b4, u32, sub_2A74B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x64);
    r1 = t1;
    if (t1 == 0) {
        return sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2a74f4: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x2a74f4, u32, sub_2A74F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x4cfa58;
    if (t1 != 0) { t2 = (u32)sub_305CD0(((t1 != 0) ? (t1 - 4) : t1), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    return r0;
}

// 0x2a7520: machine-generated draft
// not decompiled yet: sub_2A7650
GFUNC(0x2a7520, u32, sub_2A7520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    if (*G<u8>(r0 + 0x64) == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    return rev16(*G<u16>(*G<u32>(r0 + 4) + 6));
}

// 0x2a7540: machine-generated draft
GFUNC(0x2a7540, u32, sub_2A7540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return rev16(*G<u16>(r0 + 6));
}

// 0x2a754c: machine-generated draft
// not decompiled yet: sub_2A741C

// 0x2a759c: machine-generated draft
// not decompiled yet: sub_2FF2E4, sub_2FF77C, sub_316FE0

// 0x2a75f8: machine-generated draft
// not decompiled yet: sub_29A508, sub_2A1F18
GFUNC(0x2a75f8, u32, sub_2A75F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(32);   // 32 bytes of locals
    if (r2 < 0x20) return ((r2 < 0x20) ? 0 : r0);
    r0 = ((r2 < 0x20) ? 0 : r0);
    t1 = (u32)sub_2A1F18(2, r0 + 8, fr + 0, 0x14);
    t2 = (u32)sub_29A508(fr + 0, r1, r2);
    return 1;
}

// 0x2a7644: machine-generated draft
GFUNC(0x2a7644, u32, sub_2A7644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return rev32(*G<u32>(r0 + 8));
}

// 0x2a7650: machine-generated draft
// not decompiled yet: sub_2A5C98, sub_2A5EF4, sub_2A6034, sub_2A67CC, sub_2A741C, sub_2A74C8, sub_316FE0, sub_337D50, sub_40F488

// 0x2a7838: machine-generated draft
GFUNC(0x2a7838, u32, sub_2A7838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r1);
    *G<u32>(r0 + 8) = 0x67;
    *G<u32>(r0 + 4) = 0x2a7854;
    *G<u32>(r0) = t1;
    return r0;
}

// 0x2a786c: machine-generated draft
// not decompiled yet: sub_301214, sub_301288, sub_36B970
EXTRA_RESULTS(0x2a786c, 2)
GFUNC(0x2a786c, u32, sub_2A786C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(0x54cc6d);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_301288(fr + 0, r4 + 0xb8, 0, r3);
        t3 = (u32)sub_36B970(r4, r5, r6, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0x4cfcb4;
        t5 = (u32)sub_301214(fr + 0);
        t6 = xr.r1;
        return (xr.r1 = t6, t5);
    }
    return sub_36B970(r4, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2a78dc: machine-generated draft
// not decompiled yet: sub_301214, sub_3033BC, sub_3376F0, sub_3549A4
GFUNC(0x2a78dc, u32, sub_2A78DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a7944{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = t5;
    t6 = *G<u8>(t5 + 0x2c);
    r5 = r0;
    r7 = 0x5d4c40;
    r4 = 0x4cfcb4;
    r6 = 0;
    r1 = t6;
    r0 = t5;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_2a795c;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_2a795c;
        t9 = *G<u32>(0x5410cc);
        cnd_2a7944 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_2a7944) goto L_2a795c;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a795c:
    t12 = (u32)sub_3376F0(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        t13 = *G<u32>(r7 + 0x14);
        if (t13 != 0) { t14 = *G<u32>(t13 + 0xc); }
        t16 = (u32)sub_3549A4(*G<u32>(((t13 != 0) ? t14 : r6) + 0xc), r5, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0x40) = t16;
        *G<u32>(fr + 0) = r4;
        t17 = (u32)sub_301214(fr + 0);
        return 1;
    }
    *G<u32>(fr + 0) = r4;
    t19 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x2a79c8: machine-generated draft
// not decompiled yet: sub_299130, sub_410D6C
GFUNC(0x2a79c8, u32, sub_2A79C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_299130(r0, r1 + 4, 0, r3, f0, f1);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0xc);
    t4 = *G<u32>(t2 + 0xc);
    r4 = r0;
    r5 = (((t4 - t3) >= 4) ? 4 : (t4 - t3));
    r1 = r1 + 0x6c;
    r2 = 4;
    r3 = t3;
    r12 = 1;
    r14 = 0;
    r6 = 1;
    r0 = t2;
    if ((t4 - t3) < 4) {
        *G<u8>(r4 + 4) = r12;
        t5 = *G<u32>(r0 + 0xc);
        r2 = t5;
        r6 = 0;
        r5 = t5 - r3;
    }
    if (r5 != 0) {
        t6 = (u32)sub_410D6C(r0, r1, r5, r3, f0, f1, 0, 0, f2, f3);
        t7 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t7 + r5;
        r2 = 0;
        r0 = t7 + r5;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r6;
}

// 0x2a79f0: machine-generated draft
// not decompiled yet: sub_410D6C
GFUNC(0x2a79f0, u32, sub_2A79F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(t1 + 0xc);
    r4 = r0;
    r6 = 1;
    r3 = t2;
    r12 = 1;
    r5 = (((t3 - t2) >= r2) ? r2 : (t3 - t2));
    r0 = t1;
    if ((t3 - t2) < r2) {
        *G<u8>(r4 + 4) = r12;
        t4 = *G<u32>(r0 + 0xc);
        r2 = t4;
        r6 = 0;
        r5 = t4 - r3;
    }
    if (r5 != 0) {
        t5 = (u32)sub_410D6C(r0, r1, r5, r3, f0, f1, 0, 0, f2, f3);
        t6 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t6 + r5;
        r2 = 0;
        r0 = t6 + r5;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r6;
}

// 0x2a7a50: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
EXTRA_RESULTS(0x2a7a50, 2)
GFUNC(0x2a7a50, u32, sub_2A7A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a7ab0{}, cnd_2a7b14{};
    *G<u32>(r0) = 0x4cdc3c;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u8>(0x54cc54);
    r5 = r0;
    r10 = 0;
    r4 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r8 = (r2 & 0xffffff00) | 1;
        r6 = 0x5fb3dc;
        r1 = t3;
        r9 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t3 != 2) {
            t4 = *G<u8>(r0 + 0x2c);
            r1 = t4;
            if (t4 != 1) goto L_2a7ac4;
            t5 = *G<u32>(r0 + 0x28);
            r1 = t5;
            if (t5 == 0) goto L_2a7ac4;
            t6 = *G<u32>(r9);
            cnd_2a7ab0 = (r1 & ~t6) != 0;
            r2 = t6;
            r1 = r1 & ~t6;
            if (cnd_2a7ab0) goto L_2a7ac4;
        }
        t7 = (u32)sub_3033BC(r0, 0, 0, r3);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2a7ac4:
        t9 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t9 - 1) << 0x10) >> 0x10;
        t10 = (((((t9 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t9 - 1) << 0x10) >> 0x10) == 0) ? 1 : r7));
        r0 = (u32)(s32)(s8)r8;
        r7 = t10;
        if ((u32)(s32)(s8)r8 != 0) {
            t11 = *G<u8>(r6 + 0x2c);
            r1 = t11;
            r0 = r6;
            if (t11 != 2) {
                t12 = *G<u8>(r0 + 0x2c);
                r1 = t12;
                if (t12 != 1) goto L_2a7b28;
                t13 = *G<u32>(r0 + 0x28);
                r1 = t13;
                if (t13 == 0) goto L_2a7b28;
                t14 = *G<u32>(r9);
                cnd_2a7b14 = (r1 & ~t14) != 0;
                r2 = t14;
                r1 = r1 & ~t14;
                if (cnd_2a7b14) goto L_2a7b28;
            }
            t15 = (u32)sub_303398(r0);
            t16 = xr.r1;
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2a7b28:
        if (r7 != 0) goto L_2a7b4c;
        goto L_2a7b68;
    }
    t17 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t17 - 1) << 0x10) >> 0x10;
    r0 = ((t17 - 1) << 0x10) >> 0x10;
    if ((((t17 - 1) << 0x10) >> 0x10) != 0) goto L_2a7b68;
L_2a7b4c:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t21 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a7b68:
    *G<u32>(r5 + 8) = r10;
    return (xr.r1 = r1, r5);
}

// 0x2a7b84: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2FF77C
GFUNC(0x2a7b84, u32, sub_2A7B84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf9f8;
    *G<u32>(t1 + 0xc) = 0;
    t2 = *G<u32>(0x54cc8c);
    *G<u32>(t1 + 0x10) = t2;
    t3 = (u32)sub_2FF77C(t2, 0, 0x4cf9f8, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = t3;
    *G<u8>(t1 + 0x14) = 0;
    *G<u8>(t1 + 0x18) = 0;
    return t1;
}

// 0x2a7bd4: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0, sub_3216CC
GFUNC(0x2a7bd4, u32, sub_2A7BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{};
    bool cnd_2a7c1c{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = (((((r3 + 1) == 0) ? t1 : r3) > t1) ? ((((r3 + 1) == 0) ? t1 : r3) + r2) : t1);
    r6 = (((r3 + 1) == 0) ? t1 : r3);
    r8 = r2;
    r4 = t2;
    r5 = r0;
    r10 = r1;
    if ((((r3 + 1) == 0) ? t1 : r3) <= t1) {
        r0 = r6 + r8;
        r4 = (((r6 + r8) > r4) ? (r6 + r8) : r4);
    }
    t3 = *G<u32>(r5 + 0x10);
    r7 = t3;
    r0 = t3;
    if (t3 < r4) {
    L_2a7c1c:
        cnd_2a7c1c = (r7 << 1) < r4;
        r7 = r7 << 1;
        if (cnd_2a7c1c) goto L_2a7c1c;
    }
    if (r0 != r7) {
        t4 = (u32)sub_2FF77C(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = *G<u32>(r5 + 0x10);
        t7 = (u32)sub_3216CC(t4, *G<u32>(r5 + 8), ((t5 >= r7) ? r7 : t5), 0);
        t10 = (u32)sub_305CD0(*G<u32>(r5 + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = xr.r1;
        *G<u32>(r5 + 0x10) = r7;
        *G<u32>(r5 + 8) = t4;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t4;
    }
    t13 = (u32)sub_3216CC(*G<u32>(r5 + 8) + r6, r10, r8, r3);
    *G<u32>(r5 + 0xc) = r4;
    return 1;
}

// 0x2a7c84: machine-generated draft
GFUNC(0x2a7c84, u32, sub_2A7C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5fd714;
}

// 0x2a7c90: machine-generated draft
GFUNC(0x2a7c90, u32, sub_2A7C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    *G<u8>(r0 + 0x785) = *G<u8>(r1);
    t2 = *G<u8>(r1);
    r2 = t2;
    f0 = 0.019999999552965164f;
    r1 = r0 + 0x800;
    if (t2 != 0) {
        f1 = 0.009999999776482582f;
        if (r2 == 1) goto L_2a7cf0;
        if (r2 == 2) {
            *G<float>(r1 + 0x5c) = 0.004999999888241291f;
            *G<u32>(r0 + 0x860) = 0x64;
            *G<float>(r1 + 0x64) = f1;
            r2 = 0x64;
            f0 = 0.004999999888241291f;
        }
        return r0;
    }
    *G<float>(r1 + 0x5c) = f0;
    *G<u32>(r0 + 0x860) = 0x64;
    *G<float>(r1 + 0x64) = 0.03999999910593033f;
    return r0;
L_2a7cf0:
    *G<float>(r1 + 0x5c) = f1;
    *G<u32>(r0 + 0x860) = 0x64;
    *G<float>(r1 + 0x64) = f0;
    return r0;
}

// 0x2a7d14: machine-generated draft
GFUNC(0x2a7d14, u32, sub_2A7D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t6{}, t9{};
    u64 t1{}, t10{}, t15{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2a7e3c{};
    t1 = (u64)(s64)(s32)0x396b06bd * (s64)(s32)(r3 - 0x3c);
    t2 = (s32)((0xfffdc54f * ((u32)((s32)(u32)(t1 >> 32) >> 0xf) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f))) + (r3 - 0x3c)) >= (s32)0;
    r12 = (0xfffdc54f * ((u32)((s32)(u32)(t1 >> 32) >> 0xf) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f))) + (r3 - 0x3c);
    r4 = (u32)((s32)(u32)(t1 >> 32) >> 0xf) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f);
    r3 = r3 - 0x3c;
    if (t2 == 0) {
        r3 = 0xfffdc54f;
        r4 = r4 - 1;
        r12 = r12 - 0xfffdc54f;
    }
    t3 = (((u64)r12 << 32) | 0) + (u64)((s64)(s32)0xe5ac81fb * (s32)r12);
    t4 = (((u64)r12 << 32) | 0) + (u64)((s64)(s32)0xe5ac81fb * (s32)r12);
    t5 = (u64)(s64)(s32)0x166db073 * (s64)(s32)(r12 + ((((u32)((s32)(u32)(t4 >> 32) >> 0xf) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) * 0xffffdc55) << 2));
    t6 = (((u32)((s32)(u32)(t5 >> 32) >> 7) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) * 0xfffffa4b) + (r12 + ((((u32)((s32)(u32)(t4 >> 32) >> 0xf) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) * 0xffffdc55) << 2));
    t7 = (((u64)t6 << 32) | 0) + (u64)((s64)(s32)0xb38cf9b1 * (s32)t6);
    t8 = (((u64)t6 << 32) | 0) + (u64)((s64)(s32)0xb38cf9b1 * (s32)t6);
    t9 = ((((u32)((s32)(u32)(t8 >> 32) >> 8) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) * 0xfffffe93) + t6) + (((((u32)((s32)(u32)(t8 >> 32) >> 8) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) * 0xfffffe93) + t6) << 2);
    t10 = (((u64)(t9 + 2) << 32) | 0) + (u64)((s64)(s32)0xd62b80d7 * (s32)(t9 + 2));
    t11 = ((u32)((s32)(u32)(t3 >> 32) >> 0xf) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t3 >> 32) >> 0xf) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 3);
    t12 = (r4 * 0x190) + ((t11 + (((u32)((s32)(u32)(t3 >> 32) >> 0xf) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 4)) << 2);
    t13 = ((u32)((s32)(u32)(t10 >> 32) >> 7) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t10 >> 32) >> 7) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) << 4);
    t14 = (t12 + (((u32)((s32)(u32)(t5 >> 32) >> 7) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) << 2)) + ((u32)((s32)(u32)(t7 >> 32) >> 8) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f));
    t15 = (u64)(s64)(s32)0x66666667 * (s64)(s32)((t13 + (t13 << 3)) + 2);
    t16 = ((((u32)((s32)(u32)(t8 >> 32) >> 8) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) * 0xfffffe93) + t6) - ((u32)((s32)(u32)(t15 >> 32) >> 1) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f));
    t17 = (((u32)((s32)(u32)(t7 >> 32) >> 8) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) == 4) || (((u32)((s32)(u32)(t3 >> 32) >> 0xf) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) == 4);
    r6 = (u32)((s32)(u32)(t15 >> 32) >> 1);
    r11 = 0;
    r5 = (u32)((s32)(u32)(t3 >> 32) >> 0xf) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f);
    r7 = (u32)((s32)(u32)(t7 >> 32) >> 8) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f);
    r8 = (((u32)((s32)(u32)(t8 >> 32) >> 8) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) * 0xfffffe93) + t6;
    r3 = (u32)((s32)(u32)(t10 >> 32) >> 7) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f);
    r9 = 0xd62b80d7;
    r10 = (u32)t8;
    r12 = t14 + 0x7d0;
    r4 = t16 + 1;
    if (t17 == 0) {
        cnd_2a7e3c = (s32)r3 <= (s32)9;
        r3 = (((s32)r3 <= (s32)9) ? (r3 + 3) : r3);
        if (cnd_2a7e3c) goto L_2a7e60;
    } else {
        r3 = 0xb;
        r4 = 0x1d;
        r12 = r12 - 1;
    }
    r3 = r3 - 9;
    r12 = r12 + 1;
L_2a7e60:
    if (r0 != 0) { *G<u32>(r0) = r12; }
    if (r1 != 0) { *G<u32>(r1) = r3; }
    if (r2 != 0) { *G<u32>(r2) = r4; }
    return r0;
}

// 0x2a7ea4: machine-generated draft
// not decompiled yet: sub_316E78, sub_33023C
EXTRA_RESULTS(0x2a7ea4, 2)
GFUNC(0x2a7ea4, u32, sub_2A7EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(fr + 0x3c);
    t3 = *G<u32>(fr + 0x40);
    t4 = *G<u32>(fr + 0x4c);
    t5 = *G<u32>(fr + 0x44);
    t6 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x1c) = t1;
    *G<u32>(fr + 0x18) = r1;
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t6;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r3;
    t7 = (u32)sub_33023C(fr + 0xc, fr + 0x10, t2, t3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r5 = r0;
    r14 = 0;
    r4 = r3;
    r7 = t2;
    r8 = t3;
    r6 = t4;
    r2 = 0;
    r1 = t7 >> 0x1f;
    r0 = t7;
    r3 = 0;
    if ((t7 >> 0x1f) == 0) {
        t9 = *G<u32>(fr + 0xc);
        t10 = (0x10 != (r4 >> 0xe)) || (((0x10 == (r4 >> 0xe)) ? (u32)(u16)r4 : 0x10) != 0x8c);
        t11 = (0x10 == (r4 >> 0xe)) && (((0x10 == (r4 >> 0xe)) ? (u32)(u16)r4 : 0x10) == 0x8c);
        t12 = (u32)sub_316E78(r5, t9, ((t11 != 0) ? 1 : ((t10 != 0) ? 0 : r2)), 0, f0, f1, 0, 0, f2, f3);
        r0 = t12 >> 0x1f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t12;
        if ((t12 >> 0x1f) != 0) {
            t13 = *G<u32>(fr + 0xc);
            t16 = vcallx(t13, 12, *G<u32>(*G<u32>(t13) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t17 = xr.r1;
            r0 = r4;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2a7f4c: machine-generated draft
GFUNC(0x2a7f4c, u32, sub_2A7F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 t1{};
    const Frame fr(12, 12);   // 0 bytes of locals, 3 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    t1 = *G<u32>(fr + 8);
    return (*G<u32>(fr + 4) << 5) + ((t1 + (t1 << 1)) << 3);
}

// 0x2a7f64: machine-generated draft
// not decompiled yet: sub_2A7FA8, sub_316E64, sub_31CE30
GFUNC(0x2a7f64, u32, sub_2A7F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r2;
    r6 = r0;
    r5 = r1;
    if (r2 != 0) {
        t1 = (u32)sub_2A7FA8(fr + 0, r5 + 0x20);
        t2 = (u32)sub_316E64(r4, t1);
        r1 = t1;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r1 = r5 + 0x20;
    r0 = r6;
    r4 = r6;
    if ((r5 + 0x20) != 0) {
        t3 = (u32)sub_316E64(r0, r1);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t3;
    } else {
        t4 = (u32)sub_31CE30(r0);
        r1 = 0;
        r14 = 0;
        r0 = t4;
    }
    return r4;
}

// 0x2a7fa8: machine-generated draft
// not decompiled yet: sub_316E64, sub_31CE30
GFUNC(0x2a7fa8, u32, sub_2A7FA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    r4 = r0;
    if (r1 != 0) {
        t1 = (u32)sub_316E64(r0, r1);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t1;
    } else {
        t2 = (u32)sub_31CE30(r0);
        r1 = 0;
        r14 = 0;
        r0 = t2;
    }
    return r4;
}

// 0x2a7fd0: machine-generated draft
EXTRA_RESULTS(0x2a7fd0, 2)
GFUNC(0x2a7fd0, u32, sub_2A7FD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t12{}, t13{}, t4{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = fr + 0xc;
    t4 = vcallx(r0, 2, *G<u32>(r0 + 4), 0xa, 8, f0, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 4) = 0x14;
    *G<u32>(fr + 0) = 1;
    t8 = vcallx(r0, 12, r0 + 0x10, 0x18c, *G<u32>(r0 + 4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r4 = r0;
    r1 = t8 >> 0x1f;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = 1;
    r0 = t8;
    if ((t8 >> 0x1f) == 0) {
        t9 = *G<u32>(r4 + 4);
        *G<u32>(fr + 8) = 0x12;
        *G<u32>(fr + 0) = t9;
        *G<u32>(fr + 4) = r5;
        t12 = vcallx(r4, 13, r4 + 0x10, 0x18c, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x2a8064: machine-generated draft
GFUNC(0x2a8064, u32, sub_2A8064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u8>(fr + 0);
    *G<u32>(fr + 4) = t2;
    *G<u8>(fr + 8) = *G<u8>(r0 + 8);
    r1 = fr + 0;
    r2 = t3;
    r0 = 0;
    if (t3 != 0) {
    L_2a80a8:
        t5 = *G<u8>(r1);
        t6 = (((t5 - 0x30) > 9) ? ((((t5 - 0x30) <= 9) ? (t5 - 0x30) : t5) - 0x57) : (((t5 - 0x30) <= 9) ? (t5 - 0x30) : t5));
        t7 = *G<u8>(r1 + 1);
        r2 = t7;
        r0 = (((t6 - 1) < 0xf) ? ((r0 << 4) + t6) : (r0 << 4));
        r3 = t6 - 1;
        r1 = r1 + 1;
        if (t7 != 0) goto L_2a80a8;
    }
    return r0;
}
