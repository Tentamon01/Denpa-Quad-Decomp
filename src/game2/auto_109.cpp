// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x416c80: machine-generated draft
GFUNC(0x416c80, u32, sub_416C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_416cb8{}, cnd_416cd8{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x6800;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_416cd0;
L_416ca4:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_416cd8;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r5) : r0);
    cnd_416cb8 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || (t4 == 0);
    r1 = t4;
    r0 = t5;
    if (cnd_416cb8) goto L_416cd0;
L_416cd0:
    return r0;
L_416cd8:
    cnd_416cd8 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_416cd8) goto L_416ca4;
    return r0;
}

// 0x416cec: machine-generated draft
GFUNC(0x416cec, u32, sub_416CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 4);
}

// 0x416cf8: machine-generated draft
GFUNC(0x416cf8, u32, sub_416CF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + t1);
    r2 = t2;
    r0 = r0 + t1;
    if (t2 > r1) {
        t3 = *G<u16>((r0 + (r1 << 3)) + 4);
        if (t3 == 0x4900) { t4 = *G<u32>((r0 + (r1 << 3)) + 8); }
        t5 = ((t3 == 0x4900) ? (r0 + ((t3 == 0x4900) ? t4 : (r0 + (r1 << 3)))) : r0);
        r1 = ((t3 == 0x4900) ? t4 : (r0 + (r1 << 3)));
        r2 = t3;
        r0 = t5;
        if (t3 == 0x4900) goto L_416d28;
    }
    r0 = 0;
L_416d28:
    return r0;
}

// 0x416d2c: machine-generated draft
GFUNC(0x416d2c, u32, sub_416D2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + t1);
    r2 = 0x4902;
    r0 = r0 + t1;
    r3 = t2;
    if (t2 > r1) {
        t3 = *G<u16>((r0 + (r1 << 3)) + 4);
        if (t3 == r2) { t4 = *G<u32>((r0 + (r1 << 3)) + 8); }
        t5 = ((t3 == r2) ? (r0 + ((t3 == r2) ? t4 : (r0 + (r1 << 3)))) : r0);
        r1 = ((t3 == r2) ? t4 : (r0 + (r1 << 3)));
        r3 = t3;
        r0 = t5;
        if (t3 == r2) goto L_416d60;
    }
    r0 = 0;
L_416d60:
    return r0;
}

// 0x416d68: machine-generated draft
GFUNC(0x416d68, u32, sub_416D68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 4);
}

// 0x416d74: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416d74, u32, sub_416D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_416e04{}, cnd_416e30{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_26802C(r0, fr + 0, 8);
    r4 = r2;
    r6 = r1;
    r5 = r3;
    r7 = r0;
    r14 = 0;
    r2 = 8;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u8>(r7 + t2);
        *G<u8>(r6) = t3;
        t4 = *G<u8>((r7 + t2) + 1);
        r0 = t3;
        r12 = r7 + t2;
        r3 = ((t4 > 2) ? 2 : t4);
        if (t4 <= 2) {
            r0 = r3 - 1;
            if ((s32)(r3 - 1) <= (s32)0) goto L_416e48;
        }
        r1 = r4 - 1;
        r0 = r12 + 1;
        if ((r3 & 1) != 0) goto L_416e20;
        goto L_416e18;
    }
    *G<u8>(r6) = 0x7f;
    r0 = 0x7f;
    if (r5 != 0) {
        if ((r5 & 1) != 0) { *G<u8>(r4) = 0; }
        r0 = (((r5 & 1) != 0) ? r4 : (r4 - 1));
        r2 = 0;
        r1 = r5 >> 1;
        if ((r5 >> 1) != 0) {
        L_416e04:
            *G<u8>(r0 + 1) = r2;
            *G<u8>(r0 + 2) = r2;
            cnd_416e04 = r1 != 1;
            r1 = r1 - 1;
            r0 = r0 + 2;
            if (cnd_416e04) goto L_416e04;
        }
    }
L_416e14:
    return r0;
L_416e18:
    t5 = *G<u8>(r0 + 1);
    *G<u8>(r1 + 1) = t5;
    r2 = t5;
    r0 = r0 + 1;
    r1 = r1 + 1;
L_416e20:
    r5 = *G<u8>(r0 + 1);
    r2 = (u32)((s32)(r3 - 1) >> 1);
    if ((u32)((s32)(r3 - 1) >> 1) != 0) {
    L_416e30:
        t7 = *G<u8>(r0 + 2);
        *G<u8>(r1 + 1) = r5;
        t8 = *G<u8>(r0 + 3);
        *G<u8>(r1 + 2) = t7;
        cnd_416e30 = r2 != 1;
        r6 = t7;
        r0 = r0 + 2;
        r5 = t8;
        r2 = r2 - 1;
        r1 = r1 + 2;
        if (cnd_416e30) goto L_416e30;
    }
L_416e48:
    r0 = r3 - 1;
    if (((s32)(r3 - 1) < 0)) goto L_416e14;
    *G<u8>(r4 + r0) = *G<u8>((r12 + r0) + 2);
    return r0;
}

// 0x416e60: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416e60, u32, sub_416E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_26802C(r0, fr + 0, 9);
    r4 = r0;
    r2 = 9;
    r1 = fr + 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0x5abd30 : t1);
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>((t2 + r4) + 4);
        r0 = (t2 + r4) + t3;
        r1 = t3;
    }
    return r0;
}

// 0x416e98: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416e98, u32, sub_416E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0, fr + 0, 0);
    r2 = 0;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (u32)(s32)(s8)(u32)((s32)*G<u32>(fr + 0) >> 8);
    }
    return r0;
}

// 0x416ec0: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416ec0, u32, sub_416EC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x416ee4: machine-generated draft
GFUNC(0x416ee4, float, sub_416EE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{};
    bool cnd_416f18{};
    t1 = *G<u32>(r0);
    r5 = 0;
    r4 = t1;
    r3 = 1;
    r1 = 0;
    r2 = 0;
    r12 = 2;
    r6 = 1;
L_416f04:
    if ((r4 & lslr(r6, r2)) != 0) {
        r1 = r1 + 1;
        r5 = ((r2 == r3) ? 1 : r5);
    }
    cnd_416f18 = r12 != 1;
    r12 = r12 - 1;
    r2 = r2 + 1;
    if (cnd_416f18) goto L_416f04;
    if (r5 != 0) {
        if (r1 != 0) {
            return *G<float>(r0 + (r1 << 2));
        }
    }
    return 1.0f;
}

// 0x416f54: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416f54, u32, sub_416F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 9);
    r4 = r0;
    r2 = 9;
    r1 = fr + 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0x5abd30 : t1);
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>((t2 + r4) + 4);
        r0 = (t2 + r4) + t3;
        r1 = t3;
    }
    return r0;
}

// 0x416f90: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416f90, u32, sub_416F90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x416fb8: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416fb8, u32, sub_416FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 2);
    r2 = 2;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 0x10) >> 0x18;
    }
    return r0;
}

// 0x416fe4: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416fe4, u32, sub_416FE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 2);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x41700c: machine-generated draft
GFUNC(0x41700c, float, sub_41700C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{};
    bool cnd_417044{};
    t1 = *G<u32>(r0 + 4);
    r6 = r0 + 4;
    r12 = 0;
    r4 = t1;
    r2 = 3;
    r1 = 0;
    r3 = 4;
    r5 = 1;
    r0 = 0;
L_417030:
    if ((r4 & lslr(r5, r1)) != 0) {
        r0 = r0 + 1;
        r12 = ((r1 == r2) ? 1 : r12);
    }
    cnd_417044 = r3 != 1;
    r3 = r3 - 1;
    r1 = r1 + 1;
    if (cnd_417044) goto L_417030;
    if (r12 != 0) {
        if (r0 != 0) {
            return *G<float>(r6 + (r0 << 2));
        }
    }
    return 1.0f;
}

// 0x417080: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417080, u32, sub_417080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x60 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x60 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x4170a8: machine-generated draft
// not decompiled yet: sub_30E688, sub_419C98, sub_419D4C, sub_419D90, sub_419D9C, sub_419DA8, sub_419DD4, sub_419E10, sub_419E38, sub_419E64, sub_419E7C, sub_419EA8, sub_419F44, sub_419F6C
GFUNC(0x4170a8, u32, sub_4170A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t30{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u8>(r0 + 8);
    t2 = *G<u32>(fr + 0x18);
    r5 = r0;
    r4 = r1;
    r7 = t2;
    r6 = r2;
    r8 = r3;
    r0 = t1;
    if (t1 == 0) goto L_4171b4;
    if ((s32)r6 < (s32)0) goto L_4171b8;
    t4 = (u32)sub_419D9C(*G<u32>(r5 + 4));
    t5 = *G<u32>(t4);
    r0 = t5;
    r1 = 0;
    r14 = 0;
    if ((s32)t5 <= (s32)r6) goto L_4171b8;
    t7 = (u32)sub_419D4C(*G<u32>(r5 + 4), r6);
    r0 = t7;
    r1 = r6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_4171b4;
    t8 = (u32)sub_419C98(r0, r8);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_4171b4;
    t9 = (u32)sub_419F6C(r0, r7);
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t9;
    if (t9 == 0) goto L_4171b4;
    t10 = *G<u32>(r5 + 4);
    t11 = *G<u32>(r6);
    t12 = (u32)sub_419D90(t10);
    t13 = *G<u32>(t12);
    r0 = t12;
    r5 = t11;
    r1 = t13;
    r14 = 0;
    if (t13 <= t11) goto L_4171b8;
    if (((r0 + (r5 << 3)) + 4) != 0) { t14 = *G<u32>((r0 + (r5 << 3)) + 8); }
    t15 = (((r0 + (r5 << 3)) + 4) == 0) || ((((((r0 + (r5 << 3)) + 4) != 0) ? t14 : r1) + 1) == 0);
    r1 = ((((r0 + (r5 << 3)) + 4) != 0) ? t14 : r1);
    r0 = (r0 + (r5 << 3)) + 4;
    if (t15 != 0) goto L_4171b8;
    *G<u32>(r4) = *G<u32>(r0);
    *G<u32>(r4 + 4) = *G<u32>(r0 + 4);
    t18 = (u32)sub_419E64(r6);
    r1 = 0;
    r0 = t18;
    r2 = 0;
    r14 = 0;
    r5 = r4 + 0xc;
    if (t18 == 0) goto L_4171c0;
    *G<u8>(r4 + 0x11) = *G<u8>(r0);
    *G<u8>(r4 + 0x12) = *G<u8>(r0 + 4);
    *G<u8>(r4 + 0x13) = *G<u8>(r0 + 8);
    *G<u32>(r4 + 8) = *G<u32>(r0 + 0xc);
    *G<u8>(r4 + 0x14) = *G<u8>(r0 + 0x10);
    *G<u8>(r4 + 0x15) = *G<u8>(r0 + 0x11);
    *G<u8>(r4 + 0x16) = *G<u8>(r0 + 0x12);
    t26 = (u32)sub_30E688(r5, r0 + 0x20);
    r2 = 0;
    r1 = r0 + 0x20;
    r3 = 0;
    r14 = 0;
    r0 = t26;
L_4171b0:
    r0 = 1;
L_4171b4:
    return r0;
L_4171b8:
    return 0;
L_4171c0:
    t27 = (u32)sub_419E10(r6);
    *G<u8>(r4 + 0x11) = t27;
    t28 = (u32)sub_419F44(r6);
    *G<u8>(r4 + 0x12) = t28;
    t29 = (u32)sub_419EA8(r6);
    *G<u8>(r4 + 0x13) = t29;
    t30 = subf_419ED0(r6);
    *G<float>(r4 + 8) = t30;
    t31 = (u32)sub_419E38(r6);
    *G<u8>(r4 + 0x14) = t31;
    t32 = (u32)sub_419DA8(r6);
    *G<u8>(r4 + 0x15) = t32;
    t33 = (u32)sub_419E7C(r6);
    *G<u8>(r4 + 0x16) = t33;
    t34 = (u32)sub_419DD4(r6);
    t35 = (u32)sub_30E688(r5, t34);
    r0 = t35;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t30;
    goto L_4171b0;
}

// 0x417234: machine-generated draft
// not decompiled yet: sub_31C0CC, sub_3216CC, sub_41A124, sub_41A130, sub_41A13C
GFUNC(0x417234, u32, sub_417234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t8{};
    u32 fl_4172aca{}, fl_4172acb{};
    t2 = *G<u8>(*G<u32>(r0));
    *G<u8>(r1) = (((t2 != 0) && (t2 != 1)) ? 3 : t2);
    *G<u32>(r1 + 4) = *G<u32>(*G<u32>(r0) + 0x14);
    *G<u32>(r1 + 8) = *G<u32>(*G<u32>(r0) + 4);
    t8 = *G<u8>(*G<u32>(r0) + 1);
    *G<u8>(r1 + 1) = ((t8 != 1) ? 0 : t8);
    *G<u32>(r1 + 0xc) = *G<u32>(*G<u32>(r0) + 8);
    t12 = *G<u32>(*G<u32>(r0) + 0xc);
    *G<u32>(r1 + 0x10) = t12;
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t12;
    goto L_41730c;
L_4172a4:
    if ((s32)r4 < (s32)2) {
        t13 = (u32)sub_41A13C(r0, r4);
        t14 = *G<u32>(t13 + 0xc);
        fl_4172aca = t14;
        fl_4172acb = 0;
        r1 = 0;
        r7 = (r6 + ((r4 + (r4 << 1)) << 4)) + 0x14;
        r0 = t14;
        r2 = 0;
        r14 = 0;
        r8 = t13;
        if (t14 != 0) {
            t15 = (u32)sub_41A124(r8);
            t16 = (u32)sub_3216CC(r7 + 4, t15, 0x26, r3);
            t18 = (u32)sub_31C0CC(r7 + 0x2a, t15 + 0x26);
            r0 = t18;
            r1 = t15 + 0x26;
            r14 = 0;
            r9 = t15;
            r2 = 0;
            r3 = 0;
        }
        t19 = *G<u32>(r5 + 4);
        t20 = (u32)sub_41A130(r8, t19);
        *G<u32>(r7) = t20;
        r1 = t19;
        r0 = t20;
        r14 = 0;
    }
    r4 = r4 + 1;
L_41730c:
    t21 = *G<u32>(r5);
    t22 = *G<u32>(t21 + 0x14);
    r0 = t21;
    r1 = t22;
    if ((s32)t22 > (s32)r4) goto L_4172a4;
    return 1;
}

// 0x417324: machine-generated draft
GFUNC(0x417324, u32, sub_417324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t3{};
    bool cnd_417324{};
    cnd_417324 = (s32)ftos((f0 * 96.0f)) > (s32)0x60;
    f1 = 96.0f;
    r0 = (((s32)ftos((f0 * 96.0f)) > (s32)0x60) ? 0x60 : ftos((f0 * 96.0f)));
    f0 = u2f(ftos((f0 * 96.0f)));
    if (!(cnd_417324)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x4bed38 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x4bed38 + ((r0 + (r0 << 2)) << 1)) + 4);
    t3 = *G<u16>((0x4bed38 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t3;
    return t3;
}

// 0x417378: machine-generated draft
GFUNC(0x417378, u32, sub_417378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t3{};
    bool cnd_417378{};
    cnd_417378 = (s32)ftos((f0 * 111.0f)) > (s32)0x6f;
    f1 = 111.0f;
    r0 = (((s32)ftos((f0 * 111.0f)) > (s32)0x6f) ? 0x6f : ftos((f0 * 111.0f)));
    f0 = u2f(ftos((f0 * 111.0f)));
    if (!(cnd_417378)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x4be8d8 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x4be8d8 + ((r0 + (r0 << 2)) << 1)) + 4);
    t3 = *G<u16>((0x4be8d8 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t3;
    return t3;
}

// 0x4173cc: machine-generated draft
GFUNC(0x4173cc, u32, sub_4173CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x4173dc: machine-generated draft
GFUNC(0x4173dc, u32, sub_4173DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_4173f4{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        r3 = t2;
        if (t2 <= r2) goto L_417414;
        t3 = *G<u32>((r0 + (r2 << 3)) + 8);
        cnd_4173f4 = (r0 + t3) == 0;
        r2 = t3;
        r0 = r0 + t3;
        if (cnd_4173f4) goto L_417414;
        t4 = *G<u32>(r0);
        t5 = *G<u32>(r0 + 4);
        *G<u32>(r1) = t4;
        *G<u32>(r1 + 4) = t5;
        r0 = 1;
        r2 = t5;
    }
    return r0;
L_417414:
    return 0;
}

// 0x41741c: machine-generated draft
GFUNC(0x41741c, u32, sub_41741C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    bool cnd_41741c{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    cnd_41741c = ((t1 != 0) ? (((t1 != 0) ? t2 : r12) <= r2) : (t1 <= 0));
    r3 = t1;
    r12 = ((t1 != 0) ? t2 : r12);
    if (!(cnd_41741c)) {
        t3 = *G<u32>((r3 + (r2 << 3)) + 8);
        r2 = t3 + r3;
        if ((t3 + r3) != 0) {
            *G<u32>(r1) = *G<u32>(r2);
            t5 = *G<u32>(r2 + 8);
            t6 = *G<u32>(r0 + 4);
            t7 = (((t5 + 1) != 0) ? ((((t5 + 1) == 0) ? 0 : t6) + t5) : (((t5 + 1) == 0) ? 0 : t6));
            *G<u32>(r1 + 4) = t7;
            return 1;
        }
    }
    return 0;
}

// 0x417470: machine-generated draft
GFUNC(0x417470, u32, sub_417470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = t1;
    r0 = ((t1 == 0x4000) ? (r0 + 0x14) : r0);
    if (t1 != 0x4000) {
        t2 = *G<u16>(r0 + 0x20);
        r1 = t2;
        r0 = ((t2 == 0x4000) ? (r0 + 0x20) : r0);
        if (t2 != 0x4000) {
            t3 = *G<u16>(r0 + 0x2c);
            r1 = t3;
            r0 = ((t3 != 0x4000) ? 0 : ((t3 == 0x4000) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 8);
}

// 0x4174a8: machine-generated draft
GFUNC(0x4174a8, u32, sub_4174A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x4002;
    r2 = t1;
    r0 = ((t1 == 0x4002) ? (r0 + 0x14) : r0);
    if (t1 != 0x4002) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x4174e8: machine-generated draft
GFUNC(0x4174e8, u32, sub_4174E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = t1;
    r0 = ((t1 == 0x4000) ? (r0 + 0x14) : r0);
    if (t1 != 0x4000) {
        t2 = *G<u16>(r0 + 0x20);
        r1 = t2;
        r0 = ((t2 == 0x4000) ? (r0 + 0x20) : r0);
        if (t2 != 0x4000) {
            t3 = *G<u16>(r0 + 0x2c);
            r1 = t3;
            r0 = ((t3 != 0x4000) ? 0 : ((t3 == 0x4000) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x417520: machine-generated draft
GFUNC(0x417520, u32, sub_417520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x4001;
    r2 = t1;
    r0 = ((t1 == 0x4001) ? (r0 + 0x14) : r0);
    if (t1 != 0x4001) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x417560: machine-generated draft
GFUNC(0x417560, u32, sub_417560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0);
    if (t1 == 0x300) { t2 = *G<u32>(r0 + 4); }
    t3 = ((t1 != 0x300) ? 0 : ((t1 == 0x300) ? (r0 + ((t1 == 0x300) ? t2 : t1)) : r0));
    return t3;
}

// 0x417578: machine-generated draft
GFUNC(0x417578, u32, sub_417578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 8);
    if ((t1 - 0x100) == 1) { t2 = *G<u32>(r0 + 0xc); }
    t3 = (((t1 - 0x100) == 1) ? ((((t1 - 0x100) != 1) ? 0 : r0) + (((t1 - 0x100) == 1) ? t2 : t1)) : (((t1 - 0x100) != 1) ? 0 : r0));
    return t3;
}

// 0x417594: machine-generated draft
GFUNC(0x417594, u32, sub_417594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0);
    if (t1 == 0x4100) { t2 = *G<u32>(r0 + 4); }
    t3 = ((t1 == 0x4100) ? (((t1 != 0x4100) ? 0 : r0) + ((t1 == 0x4100) ? t2 : t1)) : ((t1 != 0x4100) ? 0 : r0));
    return t3;
}

// 0x4175ac: machine-generated draft
GFUNC(0x4175ac, u32, sub_4175AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x10);
    if ((t1 - 0x100) == 1) { t2 = *G<u32>(r0 + 0x14); }
    t3 = (((t1 - 0x100) == 1) ? ((((t1 - 0x100) != 1) ? 0 : r0) + (((t1 - 0x100) == 1) ? t2 : t1)) : (((t1 - 0x100) != 1) ? 0 : r0));
    return t3;
}

// 0x4175c8: machine-generated draft
GFUNC(0x4175c8, u32, sub_4175C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r2 = 0x4101;
    if (t1 > r1) {
        t2 = *G<u16>((r0 + (r1 << 3)) + 4);
        if (t2 == r2) { t3 = *G<u32>((r0 + (r1 << 3)) + 8); }
        t4 = ((t2 == r2) ? (r0 + ((t2 == r2) ? t3 : (r0 + (r1 << 3)))) : r0);
        r1 = ((t2 == r2) ? t3 : (r0 + (r1 << 3)));
        r3 = t2;
        r0 = t4;
        if (t2 == r2) goto L_4175f4;
    }
    r0 = 0;
L_4175f4:
    return r0;
}

// 0x4175fc: machine-generated draft
GFUNC(0x4175fc, u32, sub_4175FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r2 = 0x4102;
    if (t1 > r1) {
        t2 = *G<u16>((r0 + (r1 << 3)) + 4);
        if (t2 == r2) { t3 = *G<u32>((r0 + (r1 << 3)) + 8); }
        t4 = ((t2 == r2) ? (r0 + ((t2 == r2) ? t3 : (r0 + (r1 << 3)))) : r0);
        r1 = ((t2 == r2) ? t3 : (r0 + (r1 << 3)));
        r3 = t2;
        r0 = t4;
        if (t2 == r2) goto L_417628;
    }
    r0 = 0;
L_417628:
    return r0;
}

// 0x417630: machine-generated draft
GFUNC(0x417630, u32, sub_417630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = ((t1 == 0x6801) ? (r0 + 0x14) : 0x6801);
    r2 = t1;
    if (t1 != 0x6801) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r1 = ((t2 != r1) ? 0 : ((t2 == r1) ? (r0 + 0x20) : r1));
    }
    return r0 + *G<u32>(r1 + 4);
}

// 0x417664: machine-generated draft
GFUNC(0x417664, u32, sub_417664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = ((t1 == 0x6800) ? (r0 + 0x14) : t1);
    if (t1 != 0x6800) {
        t2 = *G<u16>(r0 + 0x20);
        r1 = ((t2 != 0x6800) ? 0 : ((t2 == 0x6800) ? (r0 + 0x20) : t2));
    }
    return r0 + *G<u32>(r1 + 4);
}

// 0x417690: machine-generated draft
GFUNC(0x417690, u32, sub_417690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = t1;
    r0 = ((t1 == 0x6800) ? (r0 + 0x14) : r0);
    if (t1 != 0x6800) {
        t2 = *G<u16>(r0 + 0x20);
        r1 = t2;
        r0 = ((t2 != 0x6800) ? 0 : ((t2 == 0x6800) ? (r0 + 0x20) : r0));
    }
    return *G<u32>(r0 + 4);
}

// 0x4176b8: machine-generated draft
GFUNC(0x4176b8, u32, sub_4176B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x2002;
    r2 = t1;
    r0 = ((t1 == 0x2002) ? (r0 + 0x14) : r0);
    if (t1 != 0x2002) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x4176f8: machine-generated draft
GFUNC(0x4176f8, u32, sub_4176F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x2001;
    r2 = t1;
    r0 = ((t1 == 0x2001) ? (r0 + 0x14) : r0);
    if (t1 != 0x2001) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x417738: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417738, u32, sub_417738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x417758: machine-generated draft
GFUNC(0x417758, u32, sub_417758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_417764{};
    r2 = 3;
    if (3 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0x14);
        t2 = *G<u32>(r0 + t1);
        cnd_417764 = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_417764) goto L_417784;
    }
    return 0;
L_417784:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x417794: machine-generated draft
GFUNC(0x417794, u32, sub_417794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_417794{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + t1);
    cnd_417794 = t2 <= (r1 & 0xffffff);
    r2 = t2;
    r0 = ((t2 <= (r1 & 0xffffff)) ? 0 : (r0 + t1));
    r1 = r1 & 0xffffff;
    if (!(cnd_417794)) {
        t3 = *G<u32>((r0 + (r1 << 3)) + 8);
        r1 = t3;
        r0 = r0 + t3;
    }
    return r0;
}

// 0x4177c0: machine-generated draft
GFUNC(0x4177c0, u32, sub_4177C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_4177cc{};
    r2 = 6;
    if (6 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0x24);
        t2 = *G<u32>(r0 + t1);
        cnd_4177cc = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_4177cc) goto L_4177ec;
    }
    return 0;
L_4177ec:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x4177fc: machine-generated draft
GFUNC(0x4177fc, u32, sub_4177FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41783c{}, cnd_417854{}, cnd_417880{}, cnd_417898{}, cnd_4178b8{}, cnd_4178d0{}, cnd_4178f0{}, cnd_417908{}, cnd_417928{}, cnd_417940{}, cnd_41795c{}, cnd_417974{};
    r3 = r1 >> 0x18;
    r12 = 1;
    r2 = 0xffffffff;
    switch (r1 >> 0x18) {
        case 0: goto L_417868;
        case 1: goto L_417834;
        case 2: goto L_41791c;
        case 3: goto L_417874;
        case 4: goto L_417868;
        case 5: goto L_4178ac;
        case 6: goto L_4178e4;
    }
    goto L_417868;
L_417834:
    if (r12 != (r1 >> 0x18)) goto L_417868;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + t1);
    cnd_41783c = t2 <= (r1 & 0xffffff);
    r3 = t2;
    r1 = r1 & 0xffffff;
    r0 = r0 + t1;
    if (cnd_41783c) goto L_417868;
    t3 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_417854 = (r0 + t3) == 0;
    r1 = t3;
    r0 = r0 + t3;
    if (cnd_417854) goto L_417868;
L_417864:
    r2 = *G<u32>(r0);
L_417868:
    return r2;
L_417874:
    r3 = 3;
    if (3 != (r1 >> 0x18)) goto L_417868;
    t5 = *G<u32>(r0 + 0x14);
    t6 = *G<u32>(r0 + t5);
    cnd_417880 = t6 <= (r1 & 0xffffff);
    r3 = t6;
    r1 = r1 & 0xffffff;
    r0 = r0 + t5;
    if (cnd_417880) goto L_417868;
    t7 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_417898 = (r0 + t7) == 0;
    r1 = t7;
    r0 = r0 + t7;
    if (cnd_417898) goto L_417868;
    goto L_417864;
L_4178ac:
    r3 = 5;
    if (5 != (r1 >> 0x18)) goto L_417868;
    t8 = *G<u32>(r0 + 0x1c);
    t9 = *G<u32>(r0 + t8);
    cnd_4178b8 = t9 <= (r1 & 0xffffff);
    r3 = t9;
    r1 = r1 & 0xffffff;
    r0 = r0 + t8;
    if (cnd_4178b8) goto L_417868;
    t10 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_4178d0 = (r0 + t10) == 0;
    r1 = t10;
    r0 = r0 + t10;
    if (cnd_4178d0) goto L_417868;
    goto L_417864;
L_4178e4:
    r3 = 6;
    if (6 != (r1 >> 0x18)) goto L_417868;
    t11 = *G<u32>(r0 + 0x24);
    t12 = *G<u32>(r0 + t11);
    cnd_4178f0 = t12 <= (r1 & 0xffffff);
    r3 = t12;
    r1 = r1 & 0xffffff;
    r0 = r0 + t11;
    if (cnd_4178f0) goto L_417868;
    t13 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_417908 = (r0 + t13) == 0;
    r1 = t13;
    r0 = r0 + t13;
    if (cnd_417908) goto L_417868;
    goto L_417864;
L_41791c:
    r3 = 2;
    if (2 != (r1 >> 0x18)) goto L_417868;
    t14 = *G<u32>(r0 + 0xc);
    t15 = *G<u32>(t14 + r0);
    cnd_417928 = t15 <= (r1 & 0xffffff);
    r4 = t15;
    r3 = r1 & 0xffffff;
    r1 = t14 + r0;
    if (cnd_417928) goto L_417868;
    t16 = *G<u32>((r1 + (r3 << 3)) + 8);
    cnd_417940 = (r1 + t16) == 0;
    r3 = t16;
    r1 = r1 + t16;
    if (cnd_417940) goto L_417868;
    t17 = *G<u32>(r1);
    r1 = t17;
    if (r12 != (t17 >> 0x18)) goto L_417868;
    t18 = *G<u32>(r0 + 4);
    t19 = *G<u32>(r0 + t18);
    cnd_41795c = t19 <= (r1 & 0xffffff);
    r3 = t19;
    r1 = r1 & 0xffffff;
    r0 = r0 + t18;
    if (cnd_41795c) goto L_417868;
    t20 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_417974 = (r0 + t20) == 0;
    r1 = t20;
    r0 = r0 + t20;
    if (cnd_417974) goto L_417868;
    goto L_417864;
}

// 0x417864: machine-generated draft
GFUNC(0x417864, u32, sub_417864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0);
}

// 0x417988: machine-generated draft
GFUNC(0x417988, u32, sub_417988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_417994{};
    r2 = 4;
    if (4 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0x2c);
        t2 = *G<u32>(r0 + t1);
        cnd_417994 = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_417994) goto L_4179b4;
    }
    return 0;
L_4179b4:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x4179c4: machine-generated draft
GFUNC(0x4179c4, u32, sub_4179C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_4179d0{};
    r2 = 5;
    if (5 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0x1c);
        t2 = *G<u32>(r0 + t1);
        cnd_4179d0 = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_4179d0) goto L_4179f0;
    }
    return 0;
L_4179f0:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x417a00: machine-generated draft
GFUNC(0x417a00, u32, sub_417A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x34);
}

// 0x417a0c: machine-generated draft
GFUNC(0x417a0c, u32, sub_417A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x3c);
}

// 0x417a18: machine-generated draft
GFUNC(0x417a18, u32, sub_417A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x2c);
}

// 0x417a24: machine-generated draft
GFUNC(0x417a24, u32, sub_417A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0xc);
}

// 0x417a30: machine-generated draft
GFUNC(0x417a30, u32, sub_417A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x1c);
}

// 0x417a3c: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417a3c, u32, sub_417A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 8, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x417a64: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417a64, u32, sub_417A64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 8, fr + 0, 0);
    r2 = 0;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 0x10) >> 0x18;
    }
    return r0;
}

// 0x417a90: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417a90, u32, sub_417A90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 2);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x417ab0: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417ab0, u32, sub_417AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x417ad0: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417ad0, u32, sub_417AD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 1 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 1 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x417af8: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417af8, u32, sub_417AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 0);
    r2 = 0;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        r0 = ((((t2 << 0x10) >> 0x18) != 1) ? 0 : ((t2 << 0x10) >> 0x18));
    }
    return r0;
}

// 0x417b2c: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417b2c, u32, sub_417B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 8, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x417b4c: machine-generated draft
GFUNC(0x417b4c, u32, sub_417B4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + t1);
    if (t2 != 0) { t3 = *G<u32>((r0 + t1) + 4); }
    if (t2 == 0) { *G<u32>(r1) = 0xffffffff; }
    if (t2 != 0) { *G<u32>(r1) = ((t2 != 0) ? t3 : t2); }
    t4 = *G<u32>(r0 + t1);
    if (t4 > 1) { t5 = *G<u32>((r0 + t1) + 8); }
    if (t4 <= 1) { *G<u32>(r1 + 4) = 0xffffffff; }
    if (t4 > 1) { *G<u32>(r1 + 4) = ((t4 > 1) ? t5 : t4); }
    t6 = *G<u32>(r0 + t1);
    if (t6 > 2) { t7 = *G<u32>((r0 + t1) + 0xc); }
    if (t6 <= 2) { *G<u32>(r1 + 8) = 0xffffffff; }
    if (t6 > 2) { *G<u32>(r1 + 8) = ((t6 > 2) ? t7 : t6); }
    t8 = *G<u32>(r0 + t1);
    if (t8 > 3) { t9 = *G<u32>((r0 + t1) + 0x10); }
    if (t8 <= 3) { *G<u32>(r1 + 0xc) = 0xffffffff; }
    if (t8 > 3) { *G<u32>(r1 + 0xc) = ((t8 > 3) ? t9 : (r0 + t1)); }
    return ((t8 > 3) ? t9 : (r0 + t1));
}

// 0x417bac: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417bac, u32, sub_417BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0xc, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x417bcc: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417bcc, u32, sub_417BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0xc, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x417bf4: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417bf4, u32, sub_417BF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0xc, fr + 0, 1);
    r2 = 1;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        r0 = (t2 << 0x10) >> 0x18;
        if (((t2 << 0x10) >> 0x18) == 0) goto L_417c24;
    }
    r0 = 1;
L_417c24:
    return r0;
}

// 0x417c28: machine-generated draft
GFUNC(0x417c28, u32, sub_417C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_417c3c{};
    t1 = *G<u16>(r0);
    t2 = ((t1 != 0) ? (((t1 != 0) ? (t1 - 0x2000) : t1) - 0x20c) : ((t1 != 0) ? (t1 - 0x2000) : t1));
    r1 = t2;
    if (!((t1 == 0) || (((t1 != 0) ? (t1 - 0x2000) : t1) == 0x20c))) {
        if (r1 == 1) { t3 = *G<u32>(r0 + 4); }
        cnd_417c3c = r1 == 1;
        r0 = ((r1 == 1) ? (r0 + ((r1 == 1) ? t3 : r1)) : r0);
        r1 = ((r1 == 1) ? t3 : r1);
        if (cnd_417c3c) goto L_417c50;
    }
    r0 = 0;
L_417c50:
    return r0;
}

// 0x417c54: machine-generated draft
GFUNC(0x417c54, u32, sub_417C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_417c60{};
    t1 = *G<u16>(r0);
    r0 = t1;
    if (t1 != 0) {
        cnd_417c60 = ((r0 - 0x2000) == 0x20c) || ((r0 - 0x220c) == 1);
        r0 = r0 - 0x220c;
        if (cnd_417c60) goto L_417c74;
    }
    r0 = 2;
L_417c74:
    return r0;
}

// 0x417c78: machine-generated draft
GFUNC(0x417c78, u32, sub_417C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_417c84{};
    t1 = *G<u16>(r0);
    r1 = t1;
    if (t1 != 0) {
        if ((r1 - 0x2000) == 0x20c) { t2 = *G<u32>(r0 + 4); }
        t3 = (((r1 - 0x2000) == 0x20c) ? (r0 + (((r1 - 0x2000) == 0x20c) ? t2 : (r1 - 0x220c))) : r0);
        cnd_417c84 = (r1 - 0x2000) == 0x20c;
        r1 = (((r1 - 0x2000) == 0x20c) ? t2 : (r1 - 0x220c));
        r0 = t3;
        if (cnd_417c84) goto L_417c9c;
    }
    r0 = 0;
L_417c9c:
    return r0;
}

// 0x417ca0: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417ca0, u32, sub_417CA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0x14, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 != 0) ? t2 : t1) & 0xff) : ((t1 != 0) ? t2 : t1));
    return t3;
}

// 0x417cc4: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417cc4, u32, sub_417CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0x14, fr + 0, 1);
    r2 = 1;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 0x10) >> 0x18;
    }
    return r0;
}

// 0x417cf0: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417cf0, u32, sub_417CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0x14, fr + 0, 0x11);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 != 0) ? t2 : t1) & 1) : ((t1 != 0) ? t2 : t1));
    return t3;
}

// 0x417d14: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417d14, u32, sub_417D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0x14, fr + 0, 2);
    r2 = 2;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 0x10) >> 0x18;
    }
    return r0;
}

// 0x417d40: machine-generated draft
GFUNC(0x417d40, u32, sub_417D40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x10);
}

// 0x417d4c: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417d4c, u32, sub_417D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0x14, fr + 0, 2);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x417d74: machine-generated draft
GFUNC(0x417d74, u32, sub_417D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x10);
}

// 0x417d80: machine-generated draft
GFUNC(0x417d80, u32, sub_417D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x10);
}

// 0x417d8c: machine-generated draft
GFUNC(0x417d8c, u32, sub_417D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_417dc4{}, cnd_417de4{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x5000;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_417ddc;
L_417db0:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_417de4;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r5) : r0);
    cnd_417dc4 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || (t4 == 0);
    r1 = t4;
    r0 = t5;
    if (cnd_417dc4) goto L_417ddc;
L_417ddc:
    return r0;
L_417de4:
    cnd_417de4 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_417de4) goto L_417db0;
    return r0;
}

// 0x417df8: machine-generated draft
GFUNC(0x417df8, u32, sub_417DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_417e4c{};
    t1 = *G<u16>(r0 + 0x10);
    r3 = t1;
    r12 = 0x5001;
    r5 = 0;
    r2 = r0 + 0x14;
    r1 = 0;
    if ((s32)t1 <= (s32)0) goto L_417e40;
L_417e18:
    t2 = *G<u16>(r2 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r12) goto L_417e4c;
    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r0) : r5);
    r1 = t4;
    r5 = t5;
L_417e40:
    return r5;
L_417e4c:
    cnd_417e4c = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_417e4c) goto L_417e18;
    goto L_417e40;
}

// 0x417e60: machine-generated draft
// not decompiled yet: sub_31888C, sub_3218EC
GFUNC(0x417e60, u32, sub_417E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_417ec8{};
    t1 = *G<u32>(r0 + 8);
    t2 = (u32)sub_3218EC(r1, 0, r2);
    t3 = *G<u32>(t1);
    r0 = t3;
    r6 = t1;
    r7 = r2;
    r8 = r1;
    r3 = 0;
    r14 = 0;
    r9 = t2;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    if ((s32)t3 > (s32)0) {
    L_417e94:
        r5 = ((r0 <= r4) ? 0 : r5);
        if (r0 > r4) {
            t4 = *G<u32>((r6 + (r4 << 3)) + 8);
            r0 = r6 + (r4 << 3);
            r1 = t4;
            r5 = t4 + r6;
        }
        t5 = (u32)sub_31888C(r8, r5 + 0xc, r9);
        t6 = xr.r1;
        r2 = 0;
        r1 = t6;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_417ee0;
        t7 = *G<u32>(r6);
        cnd_417ec8 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_417ec8) goto L_417e94;
    }
    return 0;
L_417ee0:
    *G<u32>(r7) = *G<u32>(r5 + 4);
    return 1;
}

// 0x417ef0: machine-generated draft
GFUNC(0x417ef0, u32, sub_417EF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t4{};
    bool cnd_417ef0{};
    t1 = (((s32)ftos((((2.0f - f0) * f0) * 121.0f)) > (s32)0x79) ? 0x79 : ftos((((2.0f - f0) * f0) * 121.0f)));
    cnd_417ef0 = (s32)ftos((((2.0f - f0) * f0) * 121.0f)) > (s32)0x79;
    f2 = 2.0f - f0;
    f1 = 121.0f;
    r0 = t1;
    f0 = u2f(ftos((((2.0f - f0) * f0) * 121.0f)));
    if (!(cnd_417ef0)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x4bf102 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x4bf102 + ((r0 + (r0 << 2)) << 1)) + 4);
    t4 = *G<u16>((0x4bf102 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t4;
    return t4;
}

// 0x417f54: machine-generated draft
// not decompiled yet: sub_267FAC, sub_3B40D0
GFUNC(0x417f54, u32, sub_417F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41804c{};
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
    t4 = *G<u8>(r0 + 0x180);
    r12 = r0;
    r4 = r0 + 0x100;
    r5 = t1;
    r6 = t2;
    r7 = t3;
    r0 = r1;
    r1 = t4;
    if (t4 != 0) {
        if (r2 >= 0x64) {
            r4 = ((r0 == 0) ? r0 : r4);
            if (r0 != 0) {
                t5 = (u32)(s32)*G<s8>(r4 + 0x81);
                *G<u32>(fr + 0) = t5;
                *G<u32>(fr + 4) = 0x3b5ae0;
                *G<u32>(fr + 8) = r12;
                t6 = (u32)sub_3B40D0(r0, r3, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                *G<u32>(t6 + 0x54) = 0;
                *G<u32>(t6) = 0x4d0d48;
                *G<u32>(t6 + 0x5c) = 0xffffffff;
                *G<u32>(t6 + 0x58) = 0;
                *G<u32>(t6 + 0x60) = 0xffffffff;
                if ((r5 != 0) && (r6 != 0)) { *G<u32>((((r5 != 0) && (r6 != 0)) ? (t6 + 0x54) : t6)) = r5; }
                if ((r5 != 0) && (r6 != 0)) { *G<u32>((((r5 != 0) && (r6 != 0)) ? (t6 + 0x54) : t6) + 4) = r6; }
                r1 = 0xffffffff;
                r3 = 0x4d0d48;
                r2 = 0;
                r14 = 0;
                r0 = (((r5 != 0) && (r6 != 0)) ? (t6 + 0x54) : t6);
                r4 = t6;
            }
            t7 = *G<u8>(r4 + 0x50);
            r0 = t7;
            if (t7 == 0) goto L_41805c;
            if (r7 != 0) {
                if (r7 == 1) goto L_418028;
                if (r7 == 2) goto L_418040;
                goto L_418058;
            }
            t8 = (u32)sub_267FAC(r4, 0xfffffff0, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_41804c;
        L_418028:
            t9 = (u32)sub_267FAC(r4, 0xfffffff8, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_41804c;
        L_418040:
            t10 = (u32)sub_267FAC(r4, 8, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_41804c:
            cnd_41804c = r0 != 0;
            r0 = ((r0 != 0) ? r4 : r0);
            if (cnd_41804c) goto L_41805c;
        }
    }
L_418058:
    r0 = 0;
L_41805c:
    return r0;
}

// 0x41806c: machine-generated draft
GFUNC(0x41806c, u32, sub_41806C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x418074: machine-generated draft
GFUNC(0x418074, u32, sub_418074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 2, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x418090: machine-generated draft
GFUNC(0x418090, u32, sub_418090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t4{};
    bool cnd_418090{};
    t1 = (((s32)ftos((((2.0f - f0) * f0) * 92.0f)) > (s32)0x5c) ? 0x5c : ftos((((2.0f - f0) * f0) * 92.0f)));
    cnd_418090 = (s32)ftos((((2.0f - f0) * f0) * 92.0f)) > (s32)0x5c;
    f2 = 2.0f - f0;
    f1 = 92.0f;
    r0 = t1;
    f0 = u2f(ftos((((2.0f - f0) * f0) * 92.0f)));
    if (!(cnd_418090)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x4bf5c6 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x4bf5c6 + ((r0 + (r0 << 2)) << 1)) + 4);
    t4 = *G<u16>((0x4bf5c6 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t4;
    return t4;
}

// 0x4180f4: machine-generated draft
GFUNC(0x4180f4, u32, sub_4180F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t4{};
    bool cnd_4180f4{};
    t1 = (((s32)ftos((((2.0f - f0) * f0) * 92.0f)) > (s32)0x5c) ? 0x5c : ftos((((2.0f - f0) * f0) * 92.0f)));
    cnd_4180f4 = (s32)ftos((((2.0f - f0) * f0) * 92.0f)) > (s32)0x5c;
    f2 = 2.0f - f0;
    f1 = 92.0f;
    r0 = t1;
    f0 = u2f(ftos((((2.0f - f0) * f0) * 92.0f)));
    if (!(cnd_4180f4)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x4bf968 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x4bf968 + ((r0 + (r0 << 2)) << 1)) + 4);
    t4 = *G<u16>((0x4bf968 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t4;
    return t4;
}

// 0x418158: machine-generated draft
// not decompiled yet: sub_30E688, sub_416CF8, sub_416D68, sub_416D74, sub_416E60, sub_416E98, sub_416EC0
GFUNC(0x418158, u32, sub_418158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t2 = (u32)sub_416CF8(*G<u32>(r0 + 4), r2);
    t3 = (u32)sub_416D68(t2);
    t4 = subf_416EE4(t3);
    *G<float>(r1) = t4;
    t5 = (u32)sub_416EC0(t3);
    *G<u8>(r1 + 9) = t5;
    t6 = (u32)sub_416E98(t3);
    *G<u8>(r1 + 0xa) = t6;
    t7 = (u32)sub_416D74(t3, r1 + 0xb, r1 + 0xc, 2);
    t8 = (u32)sub_416E60(t3);
    t9 = (u32)sub_30E688(r1 + 4, t8);
    return 1;
}

// 0x4181c4: machine-generated draft
GFUNC(0x4181c4, u32, sub_4181C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_41820c{};
    t1 = *G<u32>(r0 + 0x218);
    if (t1 == r1) { t2 = *G<u32>(r0 + 0x21c); }
    r2 = ((t1 != r1) ? 1 : t1);
    r0 = ((t1 == r1) ? t2 : r0);
    if (t1 == r1) goto L_4181f0;
L_4181d8:
    t3 = *G<u32>((r0 + (r2 << 3)) + 0x218);
    r3 = r0 + (r2 << 3);
    r12 = t3;
    if (t3 != r1) goto L_4181f4;
    r0 = *G<u32>((r0 + (r2 << 3)) + 0x21c);
L_4181f0:
    return r0;
L_4181f4:
    t5 = *G<u32>(r3 + 0x220);
    r3 = t5;
    if (t5 == r1) {
        return *G<u32>((r0 + (r2 << 3)) + 0x224);
    }
    cnd_41820c = (s32)(r2 + 2) < (s32)9;
    r2 = r2 + 2;
    if (cnd_41820c) goto L_4181d8;
    return 0;
}

// 0x418220: machine-generated draft
// not decompiled yet: sub_417578
GFUNC(0x418220, u32, sub_418220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    t3 = (u32)sub_417578(*G<u32>(r0 + 8));
    return *G<u32>(t3);
}

// 0x418244: machine-generated draft
// not decompiled yet: sub_418304
GFUNC(0x418244, u32, sub_418244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    t2 = (u32)sub_418304(r0 + 4, r1);
    return 1;
}

// 0x418268: machine-generated draft
// not decompiled yet: sub_4175AC
GFUNC(0x418268, u32, sub_418268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    t3 = (u32)sub_4175AC(*G<u32>(r0 + 8));
    return *G<u32>(t3);
}

// 0x41828c: machine-generated draft
// not decompiled yet: sub_418334
GFUNC(0x41828c, u32, sub_41828C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r3 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    t2 = (u32)sub_418334(r0 + 4, r1, r2);
    return 1;
}

// 0x4182b0: machine-generated draft
// not decompiled yet: sub_4183D0
GFUNC(0x4182b0, u32, sub_4182B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r12 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    t2 = (u32)sub_4183D0(r0 + 4, r1, r2, r3);
    return 1;
}

// 0x4182d4: machine-generated draft
GFUNC(0x4182d4, u32, sub_4182D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    r0 = ((t1 != 0x4d545343) ? 0 : t1);
    r2 = 0x4d545343;
    if (t1 == 0x4d545343) {
        t2 = *G<u32>(r1 + 8);
        r1 = t2 - 0x2000000;
        r0 = (((t2 - 0x2000000) <= 0x10000) ? 1 : 0);
    }
    return r0;
}

// 0x418304: machine-generated draft
// not decompiled yet: sub_417594
GFUNC(0x418304, u32, sub_418304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t2 = (u32)sub_417594(*G<u32>(r0 + 4));
    t3 = *G<float>(t2);
    t4 = *G<float>(t2 + 4);
    t5 = *G<float>(t2 + 8);
    t6 = *G<float>(t2 + 0xc);
    t7 = *G<float>(t2 + 0x10);
    t8 = *G<float>(t2 + 0x14);
    t9 = *G<float>(t2 + 0x18);
    t10 = *G<float>(t2 + 0x1c);
    *G<float>(r1) = t3;
    *G<float>(r1 + 4) = t4;
    *G<float>(r1 + 8) = t5;
    *G<float>(r1 + 0xc) = t6;
    *G<float>(r1 + 0x10) = t7;
    *G<float>(r1 + 0x14) = t8;
    *G<float>(r1 + 0x18) = t9;
    *G<float>(r1 + 0x1c) = t10;
    t11 = *G<float>(t2 + 0x20);
    t12 = *G<float>(t2 + 0x24);
    t13 = *G<float>(t2 + 0x28);
    t14 = *G<float>(t2 + 0x2c);
    t15 = *G<float>(t2 + 0x30);
    t16 = *G<float>(t2 + 0x34);
    *G<float>(r1 + 0x20) = t11;
    *G<float>(r1 + 0x24) = t12;
    *G<float>(r1 + 0x28) = t13;
    *G<float>(r1 + 0x2c) = t14;
    *G<float>(r1 + 0x30) = t15;
    *G<float>(r1 + 0x34) = t16;
    return 1;
}

// 0x418334: machine-generated draft
// not decompiled yet: sub_417578, sub_4175C8
GFUNC(0x418334, u32, sub_418334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t10{}, t11{}, t13{}, t2{}, t3{}, t4{};
    bool cnd_418334{}, cnd_4183a4{};
    t2 = (u32)sub_417578(*G<u32>(r0 + 4));
    t3 = *G<u32>(t2);
    cnd_418334 = (s32)t3 <= (s32)r2;
    r4 = r1;
    r0 = (((s32)t3 <= (s32)r2) ? 0 : t2);
    r5 = r2;
    r14 = 0;
    r1 = t3;
    r2 = 0;
    if (!(cnd_418334)) {
        t4 = (u32)sub_4175C8(r0, r5);
        *G<u8>(r4) = *G<u8>(t4);
        *G<u8>(r4 + 1) = *G<u8>(t4 + 1);
        *G<u8>(r4 + 2) = *G<u8>(t4 + 2);
        *G<u8>(r4 + 3) = *G<u8>(t4 + 3);
        t10 = *G<u32>(*G<u32>(t4 + 8) + t4);
        *G<u8>(r4 + 4) = t10 & 0xff;
        t11 = ((t10 & 0xff) <= 2) && ((((t10 & 0xff) > 2) ? 2 : (t10 & 0xff)) <= 0);
        r1 = 0;
        r0 = t4;
        r2 = (((t10 & 0xff) > 2) ? 2 : (t10 & 0xff));
        r3 = 0;
        r14 = 0;
        if (t11 == 0) {
        L_4183a4:
            t13 = *G<u8>(((*G<u32>(r0 + 8) + r0) + r1) + 4);
            *G<u8>((r4 + r1) + 5) = t13;
            cnd_4183a4 = r2 > (r1 + 1);
            r3 = t13;
            r12 = r4 + r1;
            r1 = r1 + 1;
            if (cnd_4183a4) goto L_4183a4;
        }
        r0 = 1;
    }
    return r0;
}

// 0x4183d0: machine-generated draft
// not decompiled yet: sub_31C0CC, sub_3216CC, sub_417560, sub_4175AC, sub_4175FC
GFUNC(0x4183d0, u32, sub_4183D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t7{};
    t2 = (u32)sub_4175AC(*G<u32>(r0 + 4));
    t3 = (u32)sub_4175FC(t2, r3);
    t4 = (u32)sub_417560(t3);
    r6 = r1;
    r0 = t4;
    r5 = r2;
    r4 = t4;
    r14 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_3216CC(r6, r0, 0x26, r3);
        t7 = (u32)sub_31C0CC(r5, r4 + 0x26);
        r1 = r4 + 0x26;
        r2 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x418420: machine-generated draft
GFUNC(0x418420, u32, sub_418420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xc);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        r0 = *G<u32>(*G<u32>(r0 + 4) + (0xc + ((r1 + (r1 << 1)) << 2)));
        r1 = 0xc + ((r1 + (r1 << 1)) << 2);
        r2 = 0xc;
    }
    return r0;
}

// 0x418448: machine-generated draft
// not decompiled yet: sub_27F510
GFUNC(0x418448, u32, sub_418448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0xc);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = (u32)sub_27F510(t2);
        t4 = *G<u32>(t2 + t3);
        r4 = t2;
        r0 = ((t4 == 0x54415743) ? 1 : t4);
        r1 = 0x54415743;
        r2 = 0;
        r14 = 0;
        if (t4 == 0x54415743) goto L_41847c;
    }
    r0 = 0;
L_41847c:
    return r0;
}

// 0x418484: machine-generated draft
// not decompiled yet: sub_27F510
GFUNC(0x418484, u32, sub_418484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_27F510(*G<u32>(r4));
        r0 = (*G<u32>((*G<u32>(r4 + 4) + ((r5 + (r5 << 1)) << 2)) + 8) + t3) + 8;
        r1 = t3;
        r2 = r5 + (r5 << 1);
        r14 = 0;
    }
    return r0;
}

// 0x4184c4: machine-generated draft
// not decompiled yet: sub_417A00
GFUNC(0x4184c4, u32, sub_4184C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_417A00(*G<u32>(*G<u32>(r0 + 4) + 0x3c));
    return *G<u32>(t3);
}

// 0x4184e0: machine-generated draft
// not decompiled yet: sub_267F40, sub_267F70
GFUNC(0x4184e0, u32, sub_4184E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t3{};
    t3 = (u32)sub_267F70(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t3 != 0) {
        return sub_267F40(r0);
    }
    return r0;
}

// 0x418508: machine-generated draft
// not decompiled yet: sub_417758
GFUNC(0x418508, u32, sub_418508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = (u32)sub_417758(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r0);
        r0 = 1;
    }
    return r0;
}

// 0x418538: machine-generated draft
// not decompiled yet: sub_417794, sub_417C28, sub_417C54, sub_417C78
GFUNC(0x418538, u32, sub_418538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_418570{};
    t3 = (u32)sub_417794(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r3 = 0;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_417C54(r0);
        r0 = t4;
        r14 = 0;
        if (t4 != 0) {
            if (r0 == 1) goto L_4185a4;
            cnd_418570 = r0 == 2;
            r0 = ((r0 == 2) ? 0 : r0);
            if (cnd_418570) goto L_4185b4;
            goto L_4185b0;
        }
        t5 = (u32)sub_417C78(r5);
        t6 = *G<u32>(t5 + 8);
        *G<u32>(r4) = t6;
        t7 = *G<u32>(t5 + 4);
        *G<u32>(r4 + 4) = (((t7 + 1) != 0) ? (t7 + 8) : t7);
        r0 = (((t7 + 1) != 0) ? (t7 + 8) : t7);
        r1 = t6;
        r14 = 0;
        goto L_4185b0;
    L_4185a4:
        t8 = (u32)sub_417C28(r5);
        *G<u32>(r4 + 8) = t8;
        r0 = t8;
        r1 = 0;
        r14 = 0;
    L_4185b0:
        r0 = 1;
    }
L_4185b4:
    return r0;
}

// 0x418544: machine-generated draft
// not decompiled yet: sub_417794, sub_417C28, sub_417C54, sub_417C78
GFUNC(0x418544, u32, sub_418544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_418570{};
    t2 = (u32)sub_417794(*G<u32>(r0 + 0x3c), r1);
    r4 = r2;
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r5 = t2;
    r2 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_417C54(r0);
        r0 = t3;
        r14 = 0;
        if (t3 != 0) {
            if (r0 == 1) goto L_4185a4;
            cnd_418570 = r0 == 2;
            r0 = ((r0 == 2) ? 0 : r0);
            if (cnd_418570) goto L_4185b4;
            goto L_4185b0;
        }
        t4 = (u32)sub_417C78(r5);
        t5 = *G<u32>(t4 + 8);
        *G<u32>(r4) = t5;
        t6 = *G<u32>(t4 + 4);
        *G<u32>(r4 + 4) = (((t6 + 1) != 0) ? (t6 + 8) : t6);
        r0 = (((t6 + 1) != 0) ? (t6 + 8) : t6);
        r1 = t5;
        r14 = 0;
        goto L_4185b0;
    L_4185a4:
        t7 = (u32)sub_417C28(r5);
        *G<u32>(r4 + 8) = t7;
        r0 = t7;
        r1 = 0;
        r14 = 0;
    L_4185b0:
        r0 = 1;
    }
L_4185b4:
    return r0;
}

// 0x4185b8: machine-generated draft
// not decompiled yet: sub_4177FC
GFUNC(0x4185b8, u32, sub_4185B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_4177FC(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
}

// 0x4185c8: machine-generated draft
// not decompiled yet: sub_417794, sub_4177C0, sub_417C28, sub_417C54, sub_417C78
GFUNC(0x4185c8, u32, sub_4185C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t3 = (u32)sub_4177C0(*G<u32>(t1 + 0x3c), r1);
    r0 = t3;
    r6 = t1;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r0);
        *G<u32>(r4) = t4;
        t6 = (u32)sub_417794(*G<u32>(r6 + 0x3c), t4);
        r0 = t6;
        r5 = 0xffffffff;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r6 = t6;
        if (t6 == 0) goto L_418654;
        t7 = (u32)sub_417C54(r0);
        r0 = t7;
        r14 = 0;
        if (t7 != 0) {
            if (r0 == 1) goto L_418640;
            if (r0 == 2) goto L_418654;
            goto L_418648;
        }
        t8 = (u32)sub_417C78(r6);
        t9 = *G<u32>(t8 + 8);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        r5 = t9;
        goto L_418648;
    L_418640:
        t10 = (u32)sub_417C28(r6);
        r0 = t10;
        r1 = 0;
        r14 = 0;
    L_418648:
        *G<u32>(r4 + 4) = r5;
        r0 = 1;
    }
    return r0;
L_418654:
    return 0;
}

// 0x41865c: machine-generated draft
// not decompiled yet: sub_267F70, sub_417CA0, sub_417CC4, sub_417CF0, sub_417D14, sub_417D4C
GFUNC(0x41865c, u32, sub_41865C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t3{}, t7{}, t8{}, t9{};
    t3 = (u32)sub_267F70(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r5);
        *G<u32>(r4 + 4) = *G<u32>(r5 + 4);
        *G<u32>(r4 + 0x10) = *G<u8>(r5 + 8);
        t7 = (u32)sub_417CA0(r5);
        *G<u8>(r4 + 0x14) = t7;
        t8 = (u32)sub_417CC4(r5);
        *G<u8>(r4 + 0x15) = t8;
        t9 = (u32)sub_417D4C(r5);
        *G<u32>(r4 + 0xc) = t9;
        t10 = (u32)sub_417D14(r5);
        *G<u32>(r4 + 8) = t10;
        t11 = (u32)sub_417CF0(r5);
        *G<u8>(r4 + 0x16) = t11;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x4186d8: machine-generated draft
// not decompiled yet: sub_417A18
GFUNC(0x4186d8, u32, sub_4186D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_417A18(*G<u32>(*G<u32>(r0 + 4) + 0x3c));
    return *G<u32>(t3);
}

// 0x4186f4: machine-generated draft
// not decompiled yet: sub_417738, sub_417988
GFUNC(0x4186f4, u32, sub_4186F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{}, t5{};
    t3 = (u32)sub_417988(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r0);
        t5 = (u32)sub_417738(r0);
        *G<u32>(r4 + 4) = t5;
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x41872c: machine-generated draft
// not decompiled yet: sub_267F40, sub_267F70, sub_417A3C, sub_417A64, sub_417D40
GFUNC(0x41872c, u32, sub_41872C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t8{}, t9{};
    t3 = (u32)sub_267F70(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_267F40(r0);
        r0 = ((t4 != 3) ? 0 : t4);
        r14 = 0;
        if (t4 == 3) {
            t5 = (u32)sub_417D40(r5);
            *G<u32>(r4) = *G<u32>(t5);
            *G<u32>(r4 + 4) = *G<u32>(t5 + 4);
            t8 = (u32)sub_417A3C(t5);
            *G<u8>(r4 + 8) = t8;
            t9 = (u32)sub_417A64(t5);
            *G<u8>(r4 + 9) = ((t9 != 0) ? 1 : t9);
            r0 = 1;
            r1 = 0;
            r14 = 0;
            r5 = t5;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x4187a0: machine-generated draft
// not decompiled yet: sub_267F04
GFUNC(0x4187a0, u32, sub_4187A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{}, t6{};
    t3 = (u32)sub_267F04(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r0);
        *G<u32>(r4 + 4) = *G<u32>(r0 + 4);
        t6 = *G<u32>(r0 + 0xc);
        *G<u32>(r4 + 8) = r0 + t6;
        r1 = t6;
        r0 = 1;
    }
    return r0;
}

// 0x4187e4: machine-generated draft
// not decompiled yet: sub_417A30
GFUNC(0x4187e4, u32, sub_4187E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_417A30(*G<u32>(*G<u32>(r0 + 4) + 0x3c));
    return *G<u32>(t3);
}

// 0x418800: machine-generated draft
// not decompiled yet: sub_267F40, sub_267F70, sub_417AD0, sub_417D74
GFUNC(0x418800, u32, sub_418800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t8{};
    t3 = (u32)sub_267F70(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_267F40(r0);
        r0 = ((t4 != 2) ? 0 : t4);
        r14 = 0;
        if (t4 == 2) {
            t5 = (u32)sub_417D74(r5);
            *G<u16>(r4) = *G<u16>(t5);
            *G<u16>(r4 + 2) = *G<u16>(t5 + 2);
            t8 = (u32)sub_417AD0(t5);
            *G<u8>(r4 + 4) = t8;
            r0 = 1;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}
