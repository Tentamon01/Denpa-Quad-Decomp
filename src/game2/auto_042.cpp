// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x26cc58: machine-generated draft
// not decompiled yet: sub_3F8D2C
GFUNC(0x26cc58, u32, sub_26CC58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t9{};
    float t2{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<float>(t1 + 0x28);
    *G<float>(fr + 0) = t2;
    t3 = *G<float>(t1 + 0x2c);
    *G<float>(fr + 4) = t3;
    t4 = *G<float>(t1 + 0x30);
    *G<float>(fr + 8) = t4;
    *G<float>(fr + 0) = *G<float>(r1) - t2;
    *G<float>(fr + 4) = *G<float>(r1 + 4) - t3;
    *G<float>(fr + 8) = *G<float>(r1 + 8) - t4;
    t9 = (u32)sub_3F8D2C(*G<u32>(r0), fr + 0, 0, 0, 1.0f);
    return t9;
}

// 0x26ccbc: machine-generated draft
GFUNC(0x26ccbc, u32, sub_26CCBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r1);
    r1 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = *G<u32>(r1 + 0x28);
        *G<u32>(r0 + 4) = *G<u32>(r1 + 0x2c);
        *G<u32>(r0 + 8) = *G<u32>(r1 + 0x30);
        return r0;
    }
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    return r0;
}

// 0x26ccfc: machine-generated draft
GFUNC(0x26ccfc, u32, sub_26CCFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t3{}, t6{}, t7{}, t8{};
    bool cnd_26cd0c{};
    r6 = r1;
    r7 = r0;
    r4 = 0;
L_26cd0c:
    t3 = *G<u32>(*G<u32>(*G<u32>(r7 + (r4 << 2)) + 0xc));
    t6 = vcall(t3, 3, r6, *G<u32>(*G<u32>(t3) + 0xc), r3);
    t7 = *G<u32>(t3 + 0xc);
    t8 = ((r6 == 0) ? (((r6 != 0) ? (t7 | 0x80) : t7) & 0xffffff7f) : ((r6 != 0) ? (t7 | 0x80) : t7));
    *G<u32>(t3 + 0xc) = t8;
    if ((s32)(r4 + 1) >= (s32)8) { *G<u8>(r7 + 0x24) = r6; }
    cnd_26cd0c = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r0 = t8;
    r5 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_26cd0c) goto L_26cd0c;
    return r0;
}

// 0x26cd54: machine-generated draft
// not decompiled yet: sub_212348
GFUNC(0x26cd54, u32, sub_26CD54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x1ac4);
    t2 = *G<u8>(0x30291 + t1);
    r0 = t1;
    r2 = t2;
    if (t2 != 0) {
        return sub_212348(r0 + 0x2d510, r1);
    }
    return r0;
}

// 0x26cd84: machine-generated draft
GFUNC(0x26cd84, u32, sub_26CD84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    *G<u8>(r0 + 0x25) = r1;
    t1 = *G<float>((r0 + (r1 << 5)) + 0x28);
    t2 = *G<float>((r0 + (r1 << 5)) + 0x2c);
    t3 = *G<float>((r0 + (r1 << 5)) + 0x30);
    t4 = *G<float>((r0 + (r1 << 5)) + 0x34);
    t5 = *G<float>((r0 + (r1 << 5)) + 0x38);
    t6 = *G<float>((r0 + (r1 << 5)) + 0x3c);
    t7 = *G<float>((r0 + (r1 << 5)) + 0x40);
    t8 = *G<float>((r0 + (r1 << 5)) + 0x44);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    return r0;
}

// 0x26cd9c: machine-generated draft
// not decompiled yet: sub_16E030, sub_16E0A0, sub_2DBAD4, sub_2DBAF0
GFUNC(0x26cd9c, u32, sub_26CD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t16{}, t17{}, t18{}, t19{};
    bool cnd_26ce64{};
    t1 = *G<u16>(r0 + 0x80);
    r6 = r0;
    r4 = 0;
    r9 = r1;
    r0 = t1;
    if (t1 > 0) {
    L_26cdb8:
        t2 = *G<u32>(r6 + (r4 << 2));
        t3 = *G<u32>(t2);
        r0 = t2;
        r5 = t3;
        if (t3 != 0) {
            if (r9 != 0) {
                t4 = *G<u8>(r5 + 0x5c);
                r0 = t4;
                r1 = t4 & 2;
                r8 = t4 & 1;
                r7 = (t4 & 2) >> 1;
            } else {
                t5 = (u32)sub_2DBAF0(r5);
                t6 = (u32)sub_2DBAD4(r5);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r8 = 0;
                r7 = 0;
            }
            t9 = vcall(r5, 3, r8, *G<u32>(*G<u32>(r5) + 0xc), r3);
            t19 = xr.s3;
            t18 = xr.s2;
            t17 = xr.s1;
            t16 = xr.s0;
            t10 = *G<u32>(r5 + 0xc);
            *G<u32>(r5 + 0xc) = ((r7 == 0) ? (t10 & 0xffffff7f) : (t10 | 0x80));
            t11 = *G<u32>(r5 + 0xa4);
            r0 = t11;
            r1 = ((r7 == 0) ? (t10 & 0xffffff7f) : (t10 | 0x80));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t16;
            f1 = t17;
            f2 = t18;
            f3 = t19;
            if (t11 != 0) {
                t12 = *G<u32>(r0 + 0xc);
                *G<u32>(r0 + 0xc) = t12 & 0xffffff7f;
                r1 = t12 & 0xffffff7f;
            }
            r0 = r5;
            if (r8 != 0) {
                t13 = (u32)sub_16E0A0(r0, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t14 = (u32)sub_16E030(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t15 = *G<u16>(r6 + 0x80);
        cnd_26ce64 = t15 > (r4 + 1);
        r0 = t15;
        r4 = r4 + 1;
        if (cnd_26ce64) goto L_26cdb8;
    }
    return r0;
}

// 0x26ce78: machine-generated draft
// not decompiled yet: sub_192764, sub_2ED908, sub_2EDFC8, sub_2EEFA0, sub_2F2ACC, sub_2F2B90, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9844, sub_306494, sub_30804C, sub_30845C, sub_308710
GFUNC(0x26ce78, u32, sub_26CE78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    t1 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0) = r2;
    *G<u32>(fr + 4) = r3;
    t2 = (u32)sub_192764(0, fr + 0x28, fr + 0x34, r1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t3 = (u32)sub_2F2B90(0);
    t4 = (u32)sub_2EEFA0(0, 0, fr + 0x34, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2EDFC8(fr + 0x28, r3, 1, 1, 100.0f);
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t7 = (u32)sub_306494();
    t8 = (u32)sub_30845C(fr + 0xc, t7, 0, 0, 0.0f);
    t9 = (u32)sub_2F2ACC(fr + 0xc);
    r5 = r3;
    r6 = r0;
    r4 = t1;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f0 = 1.0f;
    f1 = 0.0f;
    f16 = 1.0f;
    f17 = 0.0f;
    r3 = 0;
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_2F9844(fr + 0xc, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t11 = (u32)sub_2F9844(fr + 0xc, 3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0;
    t12 = (u32)sub_2F4C20(fr + 0xc, fr + 0x34, 0, 0, (float)(r4 + 1) * 1.600000023841858f, f17, *G<u32>(fr + 0));
    t13 = (u32)sub_2F4BA4(fr + 0xc);
    t14 = (u32)sub_308710(fr + 0xc, 0, 0, 0, 0.0f);
    t15 = (u32)sub_2ED908(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_30804C(fr + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t16;
}

// 0x26cfa4: machine-generated draft
GFUNC(0x26cfa4, float, sub_26CFA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    f0 = ((r0 == 0) ? 0.6499999761581421f : 1.0f);
    if (r0 != 0) {
        f0 = ((r0 == 1) ? 0.8999999761581421f : f0);
        if (r0 != 1) {
            f0 = ((r0 == 2) ? 1.2999999523162842f : f0);
        }
    }
    return f0;
}

// 0x26cfdc: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x26cfdc, float, sub_26CFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x170));
    if (t3 > r0) { *G<u32>(t1 + 0x178) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x180) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x16c, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x17c) = t4;
    return *G<float>(t4);
}

// 0x26d024: machine-generated draft
// not decompiled yet: sub_178A20, sub_2EBFF4, sub_2EC108, sub_2EC74C, sub_316E64, sub_31CE30, sub_31F1A0
GFUNC(0x26d024, u32, sub_26D024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26d218{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_31CE30(fr + 0);
    t2 = (u32)sub_2EC74C(r1, fr + 0);
    t3 = (u32)sub_316E64(fr + 8, fr + 0);
    t4 = (u32)sub_31F1A0(fr + 0x10, 0x14a45c, 4, 4);
    t5 = *G<u16>(0xc60 + (r0 + 4));
    r5 = r0;
    r4 = r0 + 4;
    r8 = r2;
    r7 = r3;
    r1 = 0;
    r14 = 0;
    r6 = fr + 8;
    r9 = 0;
    r0 = t4 - 8;
    r2 = 0xc60;
    r3 = t5;
    if ((s32)t5 <= (s32)0) goto L_26d1c4;
L_26d094:
    t6 = *G<u8>((r4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 1);
    r2 = r4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2);
    r12 = t6;
    if ((t6 & 0x40) == 0) goto L_26d218;
    t7 = *G<u16>(r2);
    t8 = *G<u16>(r0);
    r12 = t7;
    r6 = t8;
    if (t7 != t8) goto L_26d218;
    t9 = *G<u16>(r2 + 2);
    t10 = *G<u16>(r0 + 2);
    r12 = t9;
    r6 = t10;
    if (t9 != t10) goto L_26d218;
    t11 = *G<u16>(r2 + 4);
    t12 = *G<u16>(r0 + 4);
    r12 = t11;
    r6 = t12;
    if (t11 != t12) goto L_26d218;
    t13 = *G<u16>(r2 + 6);
    t14 = *G<u16>(r0 + 6);
    r2 = t13;
    r12 = t14;
    if (t13 != t14) goto L_26d218;
    r0 = r4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2);
    if ((r4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) != 0) {
        t15 = *G<u8>(r0 + 0x1c);
        r1 = t15;
        if (t15 != 0) {
            t16 = *G<u8>(r0 + 0x18);
            r2 = ((t16 == r7) ? (r0 + 8) : t16);
            if (t16 == r7) goto L_26d16c;
        }
        t17 = *G<u8>(r0 + 0x1d);
        r1 = t17;
        if (t17 != 0) {
            t18 = *G<u8>(r0 + 0x19);
            r2 = ((t18 == r7) ? (r0 + 0xc) : t18);
            if (t18 == r7) goto L_26d16c;
        }
        t19 = *G<u8>(r0 + 0x1e);
        r1 = t19;
        if (t19 != 0) {
            t20 = *G<u8>(r0 + 0x1a);
            r2 = ((t20 == r7) ? (r0 + 0x10) : t20);
            if (t20 == r7) goto L_26d16c;
        }
        t21 = *G<u8>(r0 + 0x1f);
        r1 = t21;
        if (t21 == 0) goto L_26d1c4;
        t22 = *G<u8>(r0 + 0x1b);
        r2 = ((t22 == r7) ? (r0 + 0x14) : t22);
        if (t22 != r7) goto L_26d1c4;
    L_26d16c:
        t24 = (u32)sub_178A20(r8, *G<u16>(0x12e8 + r5), r2);
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t24;
        if (t24 != 0) {
            t27 = *G<u32>(*G<u32>(*G<u32>(r5 + 0xfc8) + 0x1c) + 4);
            t28 = (u32)sub_2EC108(t27);
            *G<u32>(t27 + 0x20) = r4;
            t29 = (u32)sub_2EBFF4(t27, 0, 0, 0);
            t30 = (u32)sub_2EC108(t27);
            r0 = t30;
            r6 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t31 = *G<u8>(fr + 1);
        r0 = t31 << 0x19;
        if (((s32)(t31 << 0x19) < 0)) goto L_26d210;
    }
L_26d1c4:
    t32 = *G<u32>(0x12ec + r5);
    t33 = *G<u32>(t32 + 8);
    t34 = *G<u32>(t32);
    t35 = *G<u32>(t32 + 4);
    if (t35 != (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1))) { t36 = *G<u32>(t32 + 0xc); }
    if (t35 != (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1))) { *G<u32>(t32 + 8) = (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1)); }
    t37 = ((t35 != (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1))) ? (((t35 != (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1))) ? t36 : t35) + (t33 << 5)) : ((t35 == (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1))) ? r9 : r4));
    t38 = (u32)sub_316E64(t37, fr + 0);
    *G<u32>(t37 + 8) = r8;
    *G<u32>(t37 + 0x10) = r9;
    *G<u8>(t37 + 0xc) = r7;
    r0 = t38;
    r1 = fr + 0;
    r3 = 0;
    r2 = 0;
    r4 = t37;
    r14 = 0;
L_26d210:
    return r0;
L_26d218:
    cnd_26d218 = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_26d218) goto L_26d094;
    goto L_26d1c4;
}

// 0x26d234: machine-generated draft
// not decompiled yet: sub_26D308, sub_26D370, sub_26D3B4, sub_26D3F8, sub_2F1B9C
GFUNC(0x26d234, u32, sub_26D234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_26d24c{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x84);
    t2 = *G<u8>(r0 + 0x85);
    r6 = r1;
    r5 = r0 + 0x78;
    r7 = t1;
    r8 = t2;
    r4 = 0;
L_26d24c:
    t4 = (u32)sub_26D3F8(r6, r4 & 0xff, *G<u8>(r5 + r4));
    cnd_26d24c = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r2 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_26d24c) goto L_26d24c;
    t5 = (u32)sub_26D3B4(r6, r7);
    t6 = (u32)sub_26D370(r6, r8);
    t8 = (u32)sub_26D308(r6, r8, *G<u8>(r5 + 3));
    t9 = *G<u8>(r5);
    r1 = r8;
    r0 = r6;
    r2 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 == 0xf) goto L_26d2d8;
    *G<u8>(fr + 0x10) = 0xff;
    *G<u8>(fr + 0x11) = 0xff;
    *G<u8>(fr + 0x12) = 0xff;
    *G<u8>(fr + 0x13) = 0xff;
    r12 = 0xff;
L_26d2c4:
    t10 = (u32)sub_2F1B9C(r0, 0, fr + 0x10, 0);
    return t10;
L_26d2d8:
    t11 = *G<u32>(0x490450 + ((r1 + (r1 << 1)) << 2));
    t12 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 4);
    t13 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 8);
    *G<u8>(fr + 0x10) = t11;
    *G<u8>(fr + 0x11) = t12;
    *G<u8>(fr + 0x12) = t13;
    *G<u8>(fr + 0x13) = 0xff;
    r2 = t12;
    r1 = t11;
    r12 = 0xff;
    r3 = t13;
    goto L_26d2c4;
}

// 0x26d2a4: machine-generated draft
// not decompiled yet: sub_2F1B9C
GFUNC(0x26d2a4, u32, sub_26D2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    if (r2 == 0xf) goto L_26d2d8;
    *G<u8>(fr + 0) = 0xff;
    *G<u8>(fr + 1) = 0xff;
    *G<u8>(fr + 2) = 0xff;
    *G<u8>(fr + 3) = 0xff;
    r12 = 0xff;
L_26d2c4:
    t1 = (u32)sub_2F1B9C(r0, 0, fr + 0, 0);
    return t1;
L_26d2d8:
    t2 = *G<u32>(0x490450 + ((r1 + (r1 << 1)) << 2));
    t3 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 4);
    t4 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 8);
    *G<u8>(fr + 0) = t2;
    *G<u8>(fr + 1) = t3;
    *G<u8>(fr + 2) = t4;
    *G<u8>(fr + 3) = 0xff;
    r2 = t3;
    r1 = t2;
    r12 = 0xff;
    r3 = t4;
    goto L_26d2c4;
}

// 0x26d308: machine-generated draft
// not decompiled yet: sub_2F1B9C
GFUNC(0x26d308, u32, sub_26D308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_26d308{};
    const Frame fr(8);   // 8 bytes of locals
    cnd_26d308 = (r2 - 0x19) > 2;
    r2 = r2 - 0x19;
    if (!(cnd_26d308)) {
        t1 = *G<u32>(0x490450 + ((r1 + (r1 << 1)) << 2));
        t2 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 4);
        t3 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 8);
        *G<u8>(fr + 0) = t1;
        *G<u8>(fr + 1) = t2;
        *G<u8>(fr + 2) = t3;
        *G<u8>(fr + 3) = 0xff;
        r2 = t2;
        r1 = t1;
        r12 = 0xff;
        r3 = t3;
    } else {
        *G<u8>(fr + 0) = 0xff;
        *G<u8>(fr + 1) = 0xff;
        *G<u8>(fr + 2) = 0xff;
        *G<u8>(fr + 3) = 0xff;
        r1 = 0xff;
    }
    t4 = (u32)sub_2F1B9C(r0, 0, fr + 0, 5);
    return t4;
}

// 0x26d370: machine-generated draft
// not decompiled yet: sub_2F1B9C
GFUNC(0x26d370, u32, sub_26D370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x490450 + ((r1 + (r1 << 1)) << 2));
    t2 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 4);
    t3 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 8);
    *G<u8>(fr + 0) = t1;
    *G<u8>(fr + 1) = t2;
    *G<u8>(fr + 2) = t3;
    *G<u8>(fr + 3) = 0xff;
    t4 = (u32)sub_2F1B9C(r0, 0, fr + 0, 3);
    return t4;
}

// 0x26d3b4: machine-generated draft
// not decompiled yet: sub_2F1B9C
GFUNC(0x26d3b4, u32, sub_26D3B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x490408 + ((r1 + (r1 << 1)) << 2));
    t2 = *G<u32>((0x490408 + ((r1 + (r1 << 1)) << 2)) + 4);
    t3 = *G<u32>((0x490408 + ((r1 + (r1 << 1)) << 2)) + 8);
    *G<u8>(fr + 0) = t1;
    *G<u8>(fr + 1) = t2;
    *G<u8>(fr + 2) = t3;
    *G<u8>(fr + 3) = 0xff;
    t4 = (u32)sub_2F1B9C(r0, 0, fr + 0, 7);
    return t4;
}

// 0x26d3f8: machine-generated draft
// not decompiled yet: sub_2F1B04
GFUNC(0x26d3f8, u32, sub_26D3F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x5b2ca4 + (r1 << 2));
    *G<u32>(fr + 0) = *G<u32>(t1 + (r2 << 3));
    *G<u32>(fr + 4) = *G<u32>((t1 + (r2 << 3)) + 4);
    t5 = (u32)sub_2F1B04(r0, *G<u8>(0x4ec3e0 + r1), fr + 0, 0);
    return t5;
}

// 0x26d440: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x26d440, u32, sub_26D440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_26d4b8{};
    *G<u16>((r0 + (r1 << 1)) + 0x86) = r2;
    t1 = *G<u8>(r0 + 0xdc);
    r3 = r0 + (r1 << 1);
    r6 = r0;
    r8 = 1;
    r7 = 0;
    r9 = 0x4ec440;
    r5 = (((t1 & 2) != 0) ? 0 : r5);
    r0 = t1;
    if ((t1 & 2) != 0) {
    L_26d470:
        t2 = *G<u32>(r9);
        t3 = *G<u32>(t2 + 0x138);
        t4 = *G<u16>((r6 + (r5 << 1)) + 0x86);
        t5 = *G<u32>(t3);
        if (t5 > t4) { *G<u32>(t2 + 0x140) = t4; }
        if (t5 > t4) { *G<u8>(t2 + 0x148) = r8; }
        t6 = (u32)sub_309A20(t2 + 0x134, ((t5 <= t4) ? 0xffffffff : t4));
        *G<u32>(t2 + 0x144) = t6;
        t8 = *G<u8>(t6 + 0x2d);
        if (t8 != 0x18) { t9 = *G<u8>(t6 + 0x2e); }
        r0 = ((t8 != 0x18) ? t9 : t6);
        r1 = t8;
        r4 = t2 + 0x134;
        r2 = 0;
        r14 = 0;
        if ((t8 == 0x18) || (((t8 != 0x18) ? t9 : t6) == 0x18)) goto L_26d510;
        cnd_26d4b8 = (s32)(r5 + 1) < (s32)5;
        r5 = r5 + 1;
        if (cnd_26d4b8) goto L_26d470;
        goto L_26d514;
    }
    t10 = *G<u32>(r9);
    t11 = *G<u32>(t10 + 0x138);
    t12 = *G<u16>((r6 + (r1 << 1)) + 0x86);
    t13 = *G<u32>(t11);
    if (t13 > t12) { *G<u32>(t10 + 0x140) = t12; }
    if (t13 > t12) { *G<u8>(t10 + 0x148) = r8; }
    t14 = (u32)sub_309A20(t10 + 0x134, ((t13 <= t12) ? 0xffffffff : t12));
    *G<u32>(t10 + 0x144) = t14;
    t16 = *G<u8>(t14 + 0x2d);
    if (t16 != 0x18) { t17 = *G<u8>(t14 + 0x2e); }
    r0 = ((t16 != 0x18) ? t17 : t14);
    r1 = t16;
    r4 = t10 + 0x134;
    r2 = 0;
    r14 = 0;
    if ((t16 != 0x18) && (((t16 != 0x18) ? t17 : t14) != 0x18)) goto L_26d514;
L_26d510:
    r7 = 1;
L_26d514:
    t18 = *G<u8>(r6 + 0xdc);
    *G<u8>(r6 + 0xdc) = (t18 & 0xfffffffd) | (r7 << 1);
    return (t18 & 0xfffffffd) | (r7 << 1);
}

// 0x26d44c: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x26d44c, u32, sub_26D44C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_26d4b8{};
    t1 = *G<u8>(r0 + 0xdc);
    r6 = r0;
    r8 = 1;
    r7 = 0;
    r9 = 0x4ec440;
    r5 = (((t1 & 2) != 0) ? 0 : r5);
    r0 = t1;
    if ((t1 & 2) != 0) {
    L_26d470:
        t2 = *G<u32>(r9);
        t3 = *G<u32>(t2 + 0x138);
        t4 = *G<u16>((r6 + (r5 << 1)) + 0x86);
        t5 = *G<u32>(t3);
        if (t5 > t4) { *G<u32>(t2 + 0x140) = t4; }
        if (t5 > t4) { *G<u8>(t2 + 0x148) = r8; }
        t6 = (u32)sub_309A20(t2 + 0x134, ((t5 <= t4) ? 0xffffffff : t4));
        *G<u32>(t2 + 0x144) = t6;
        t8 = *G<u8>(t6 + 0x2d);
        if (t8 != 0x18) { t9 = *G<u8>(t6 + 0x2e); }
        r0 = ((t8 != 0x18) ? t9 : t6);
        r1 = t8;
        r4 = t2 + 0x134;
        r2 = 0;
        r14 = 0;
        if ((t8 == 0x18) || (((t8 != 0x18) ? t9 : t6) == 0x18)) goto L_26d510;
        cnd_26d4b8 = (s32)(r5 + 1) < (s32)5;
        r5 = r5 + 1;
        if (cnd_26d4b8) goto L_26d470;
        goto L_26d514;
    }
    t10 = *G<u32>(r9);
    t11 = *G<u32>(t10 + 0x138);
    t12 = *G<u16>((r6 + (r1 << 1)) + 0x86);
    t13 = *G<u32>(t11);
    if (t13 > t12) { *G<u32>(t10 + 0x140) = t12; }
    if (t13 > t12) { *G<u8>(t10 + 0x148) = r8; }
    t14 = (u32)sub_309A20(t10 + 0x134, ((t13 <= t12) ? 0xffffffff : t12));
    *G<u32>(t10 + 0x144) = t14;
    t16 = *G<u8>(t14 + 0x2d);
    if (t16 != 0x18) { t17 = *G<u8>(t14 + 0x2e); }
    r0 = ((t16 != 0x18) ? t17 : t14);
    r1 = t16;
    r4 = t10 + 0x134;
    r2 = 0;
    r14 = 0;
    if ((t16 != 0x18) && (((t16 != 0x18) ? t17 : t14) != 0x18)) goto L_26d514;
L_26d510:
    r7 = 1;
L_26d514:
    t18 = *G<u8>(r6 + 0xdc);
    *G<u8>(r6 + 0xdc) = (t18 & 0xfffffffd) | (r7 << 1);
    return (t18 & 0xfffffffd) | (r7 << 1);
}

// 0x26d52c: machine-generated draft
// not decompiled yet: sub_2E6444, sub_321AB0
GFUNC(0x26d52c, u32, sub_26D52C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2E6444(r0, 0, 0, r3, f0, f1);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0x70);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_321AB0(r0, 0, 0, r3);
        t5 = xr.r1;
        *G<u32>(r4 + 0x70) = 0;
        r0 = 0;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x26d544: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x26d544, u32, sub_26D544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x70);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r0, 0, 0, r3);
        t3 = xr.r1;
        *G<u32>(r4 + 0x70) = 0;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x26d568: machine-generated draft
// not decompiled yet: sub_12C770, sub_12C898, sub_2C8A4C, sub_2C8A6C, sub_2F2EF8, sub_314FE8, sub_3151A8, sub_31C880, sub_321408, sub_3FD530, sub_3FD6C4, sub_3FD868, sub_3FDA4C
GFUNC(0x26d568, u32, sub_26D568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t15{}, t16{}, t17{}, t21{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t20{}, t22{}, t44{}, t45{}, t46{}, t65{}, t66{}, t67{}, t9{};
    const Frame fr(792);   // 792 bytes of locals
    t1 = *G<u32>(r0 + 0x7c);
    r4 = r0;
    r6 = 0;
    r1 = t1;
    if ((t1 + 1) != 0) {
        t3 = (u32)sub_2C8A6C(*G<u32>(0x540898), r1);
        r5 = 0x540898;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r4 + 0x7c);
            t6 = (u32)sub_2C8A4C(*G<u32>(r5), t4);
            r1 = t4;
            r0 = t6;
            r2 = 0;
            r14 = 0;
            r6 = t6;
        }
    }
    t7 = *G<u8>(r4 + 0x88);
    r0 = t7;
    r1 = t7 & 0xffffff1f;
    if (!(((t7 & 0xffffff1f) == 0) || ((t7 & 0xffffff1f) == 1))) {
        if (r6 == 0) goto L_26d908;
    }
    if ((r0 & 0x20) != 0) {
        t8 = *G<u32>(r6 + 0x10);
        t9 = *G<float>(r4 + 0x98);
        t10 = *G<float>(r4 + 0x9c);
        t11 = *G<float>(r4 + 0xa0);
        t12 = *G<float>(r4 + 0x8c);
        t13 = *G<float>(r4 + 0x90);
        t14 = *G<float>(r4 + 0x94);
        t15 = *G<u32>(t8 + 0x10);
        r0 = t15;
        r5 = t8;
        f20 = t9;
        f21 = t10;
        f22 = t11;
        f23 = t12;
        f24 = t13;
        f25 = t14;
        if ((t15 & 8) != 0) {
            t16 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t17 = *G<u32>(0x5b1e6c);
        t18 = *G<float>(r5 + 0x2c);
        t19 = *G<float>(r5 + 0x30);
        t20 = *G<float>(r5 + 0x34);
        r0 = t17;
        r5 = r5 + 0x2c;
        f26 = 1.0f;
        f16 = 0.0f;
        f17 = t18;
        f18 = t19;
        f19 = t20;
        if ((t17 & 1) == 0) {
            t21 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
            t22 = xr.s0;
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t22;
            if (t21 != 0) {
                *G<float>(0x60ae8c) = f26;
                *G<float>(0x60ae90) = f16;
                *G<float>(0x60ae94) = f16;
                *G<float>(0x60ae98) = f16;
                *G<float>(0x60ae9c) = f16;
                *G<float>(0x60aea0) = f26;
                *G<float>(0x60aea4) = f16;
                *G<float>(0x60aea8) = f16;
                *G<float>(0x60aeac) = f16;
                *G<float>(0x60aeb0) = f16;
                *G<float>(0x60aeb4) = f26;
                *G<float>(0x60aeb8) = f16;
                r0 = 0x5b1e6c;
            }
        }
        t23 = (u32)sub_31C880(fr + 0, 0x60ae8c);
        t25 = (u32)sub_12C770(fr + 0xc8, 0x58, 0, r3, *G<float>(r4 + 0x98));
        t26 = (u32)sub_314FE8(fr + 0, fr + 0xc8, fr + 0);
        t28 = (u32)sub_12C770(fr + 0xf8, 0x59, 0, 0, *G<float>(r4 + 0x9c));
        t29 = (u32)sub_314FE8(fr + 0, fr + 0xf8, fr + 0);
        t31 = (u32)sub_12C770(fr + 0x128, 0x5a, 0, 0, *G<float>(r4 + 0xa0));
        t32 = (u32)sub_314FE8(fr + 0, fr + 0x128, fr + 0);
        *G<u32>(fr + 0x9c) = 0;
        *G<u32>(fr + 0x98) = 0x3f800000;
        *G<u32>(fr + 0xa0) = 0;
        *G<u32>(fr + 0xa4) = *G<u32>(r4 + 0x8c);
        *G<u32>(fr + 0xa8) = 0;
        *G<u32>(fr + 0xac) = 0x3f800000;
        *G<u32>(fr + 0xb0) = 0;
        t34 = *G<u32>(r4 + 0x90);
        *G<u32>(fr + 0xb8) = 0;
        *G<u32>(fr + 0xb4) = t34;
        *G<u32>(fr + 0xbc) = 0;
        *G<u32>(fr + 0xc0) = 0x3f800000;
        *G<u32>(fr + 0xc4) = *G<u32>(r4 + 0x94);
        t36 = (u32)sub_314FE8(fr + 0, fr + 0x98, fr + 0);
        t37 = (u32)sub_31C880(fr + 0x68, fr + 0);
        t38 = (u32)sub_12C770(fr + 0x158, 0x58, 0, t34, f17);
        t39 = (u32)sub_314FE8(fr + 0x68, fr + 0x158, fr + 0x68);
        t40 = (u32)sub_12C770(fr + 0x188, 0x59, 0, 0, f18);
        t41 = (u32)sub_314FE8(fr + 0x68, fr + 0x188, fr + 0x68);
        t42 = (u32)sub_12C770(fr + 0x1b8, 0x5a, 0, 0, f19);
        t43 = (u32)sub_314FE8(fr + 0x68, fr + 0x1b8, fr + 0x68);
        t44 = *G<float>(fr + 0x74);
        t45 = *G<float>(fr + 0x84);
        t46 = *G<float>(fr + 0x94);
        *G<float>(r4 + 0x8c) = t44;
        *G<float>(r4 + 0x90) = t45;
        *G<float>(r4 + 0x94) = t46;
        t47 = (u32)sub_31C880(fr + 0x38, fr + 0);
        t48 = (u32)sub_12C770(fr + 0x1e8, 0x5a, 0, 0, f19);
        t49 = (u32)sub_314FE8(fr + 0x38, fr + 0x38, fr + 0x1e8);
        t50 = (u32)sub_12C770(fr + 0x218, 0x59, 0, 0, f18);
        t51 = (u32)sub_314FE8(fr + 0x38, fr + 0x38, fr + 0x218);
        t52 = (u32)sub_12C770(fr + 0x248, 0x58, 0, 0, f17);
        t53 = (u32)sub_314FE8(fr + 0x38, fr + 0x38, fr + 0x248);
        t54 = (u32)sub_12C898(fr + 0x2b8, fr + 0x38);
        t55 = (u32)sub_3151A8(fr + 0x298, fr + 0x2b8, 0, 0);
        t56 = (u32)sub_12C898(fr + 0x2c8, fr + 0x68);
        t57 = (u32)sub_2F2EF8(r4 + 0x98, fr + 0x2c8, 0, 0);
        t58 = *G<u32>(fr + 0x2a0);
        *G<u32>(r4 + 0xa0) = t58;
        r1 = 0;
        r0 = t58;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = fr + 0xbc;
    }
    t59 = *G<u16>(r4 + 0x86);
    r0 = t59;
    if ((t59 & 1) != 0) {
        t60 = *G<u8>(r4 + 0x88);
        r0 = t60;
        if ((t60 & 0x20) == 0) goto L_26d870;
    }
    t61 = (u32)sub_3FD868(r4, r6, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_26d870:
    t62 = *G<u16>(r4 + 0x86);
    r0 = t62;
    if ((t62 & 2) == 0) {
        t63 = (u32)sub_3FDA4C(r4, r6, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t64 = *G<u16>(r4 + 0x86);
    r0 = t64;
    if ((t64 & 4) == 0) {
        t65 = *G<float>(0x5b8c44);
        t66 = *G<float>(0x5b8c48);
        t67 = *G<float>(0x5b8c4c);
        t68 = *G<u32>(r4 + 0xa4);
        r0 = t68;
        f1 = t65;
        f2 = t66;
        f3 = t67;
        if (t68 != 0x3f800000) {
            t69 = *G<u32>(r4 + 0x10);
            *G<float>(t69 + 0x28) = f3 * u2f(r0);
            *G<float>(t69 + 0x20) = f1 * u2f(r0);
            *G<float>(t69 + 0x24) = f2 * u2f(r0);
            t70 = *G<u32>(t69 + 0x10);
            *G<u32>(t69 + 0x10) = t70 | 4;
            f0 = f3 * u2f(r0);
            r1 = t69;
            f1 = f1 * u2f(r0);
            f2 = f2 * u2f(r0);
            r0 = t70 | 4;
        }
    }
    t71 = (u32)sub_3FD6C4(r4);
    t72 = *G<u16>(r4 + 0x86);
    if ((t72 & 3) == 0) { t73 = (u32)sub_3FD530((((t72 & 3) == 0) ? r4 : t72)); }
    t74 = *G<u8>(r4 + 0x88);
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t74 & 0x20) != 0) {
        *G<float>(r4 + 0x8c) = f23;
        *G<float>(r4 + 0x90) = f24;
        *G<float>(r4 + 0x94) = f25;
        *G<float>(r4 + 0x98) = f20;
        *G<float>(r4 + 0x9c) = f21;
        *G<float>(r4 + 0xa0) = f22;
        r0 = r4 + 0x8c;
        r4 = r4 + 0x98;
    }
L_26d908:
    return r0;
}

// 0x26d92c: machine-generated draft
GFUNC(0x26d92c, u32, sub_26D92C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r1);
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u32>(r2);
    t5 = *G<u32>(t1);
    t6 = *G<u32>(t1 + 4);
    t7 = *G<u32>(t3 + (((t5 ^ t2) >> 0x18) << 2));
    t8 = *G<u32>(t3 + ((0x3fc & ((t5 ^ t2) >> 0xe)) + 0x400));
    t9 = *G<u32>(t3 + ((0x3fc & ((t5 ^ t2) >> 6)) + 0x800));
    t10 = *G<u32>(t3 + (0xc00 + (((t5 ^ t2) & 0xff) << 2)));
    t11 = (0x3fc & (((t4 ^ t6) ^ (((t7 + t8) ^ t9) + t10)) >> 0xe)) + 0x400;
    t12 = *G<u32>(t1 + 8);
    t13 = (0x3fc & (((t4 ^ t6) ^ (((t7 + t8) ^ t9) + t10)) >> 6)) + 0x800;
    t14 = *G<u32>(t3 + ((((t4 ^ t6) ^ (((t7 + t8) ^ t9) + t10)) >> 0x18) << 2));
    t15 = *G<u32>(t3 + t11);
    t16 = 0xc00 + ((((t4 ^ t6) ^ (((t7 + t8) ^ t9) + t10)) & 0xff) << 2);
    t17 = *G<u32>(t3 + t13);
    t18 = *G<u32>(t3 + t16);
    t19 = 0x3fc & ((((t5 ^ t2) ^ t12) ^ (((t14 + t15) ^ t17) + t18)) >> 0xe);
    t20 = 0x3fc & ((((t5 ^ t2) ^ t12) ^ (((t14 + t15) ^ t17) + t18)) >> 6);
    t21 = *G<u32>(t3 + (((((t5 ^ t2) ^ t12) ^ (((t14 + t15) ^ t17) + t18)) >> 0x18) << 2));
    t22 = *G<u32>(t3 + (t19 + 0x400));
    t23 = *G<u32>(t1 + 0xc);
    t24 = 0xc00 + (((((t5 ^ t2) ^ t12) ^ (((t14 + t15) ^ t17) + t18)) & 0xff) << 2);
    t25 = *G<u32>(t3 + (t20 + 0x800));
    t27 = (((t4 ^ t6) ^ (((t7 + t8) ^ t9) + t10)) ^ t23) ^ (((t21 + t22) ^ t25) + *G<u32>(t3 + t24));
    t28 = *G<u32>(t3 + ((t27 >> 0x18) << 2));
    t29 = *G<u32>(t3 + ((0x3fc & (t27 >> 0xe)) + 0x400));
    t30 = *G<u32>(t3 + ((0x3fc & (t27 >> 6)) + 0x800));
    t31 = *G<u32>(t1 + 0x10);
    t33 = ((((t5 ^ t2) ^ t12) ^ (((t14 + t15) ^ t17) + t18)) ^ t31) ^ (((t28 + t29) ^ t30) + *G<u32>(t3 + (0xc00 + ((t27 & 0xff) << 2))));
    t34 = *G<u32>(t1 + 0x14);
    t35 = *G<u32>(t3 + ((t33 >> 0x18) << 2));
    t36 = *G<u32>(t3 + ((0x3fc & (t33 >> 0xe)) + 0x400));
    t37 = *G<u32>(t3 + ((0x3fc & (t33 >> 6)) + 0x800));
    t38 = *G<u32>(t3 + (0xc00 + ((t33 & 0xff) << 2)));
    t39 = (0x3fc & (((t27 ^ t34) ^ (((t35 + t36) ^ t37) + t38)) >> 0xe)) + 0x400;
    t40 = *G<u32>(t1 + 0x18);
    t41 = (0x3fc & (((t27 ^ t34) ^ (((t35 + t36) ^ t37) + t38)) >> 6)) + 0x800;
    t42 = *G<u32>(t3 + ((((t27 ^ t34) ^ (((t35 + t36) ^ t37) + t38)) >> 0x18) << 2));
    t43 = *G<u32>(t3 + t39);
    t44 = 0xc00 + ((((t27 ^ t34) ^ (((t35 + t36) ^ t37) + t38)) & 0xff) << 2);
    t45 = *G<u32>(t3 + t41);
    t46 = *G<u32>(t3 + t44);
    t47 = (0x3fc & (((t33 ^ t40) ^ (((t42 + t43) ^ t45) + t46)) >> 0xe)) + 0x400;
    t48 = (0x3fc & (((t33 ^ t40) ^ (((t42 + t43) ^ t45) + t46)) >> 6)) + 0x800;
    t49 = *G<u32>(t3 + ((((t33 ^ t40) ^ (((t42 + t43) ^ t45) + t46)) >> 0x18) << 2));
    t50 = *G<u32>(t3 + t47);
    t51 = *G<u32>(t1 + 0x1c);
    t52 = 0xc00 + ((((t33 ^ t40) ^ (((t42 + t43) ^ t45) + t46)) & 0xff) << 2);
    t53 = *G<u32>(t3 + t48);
    t55 = (((t27 ^ t34) ^ (((t35 + t36) ^ t37) + t38)) ^ t51) ^ (((t49 + t50) ^ t53) + *G<u32>(t3 + t52));
    t56 = *G<u32>(t3 + ((t55 >> 0x18) << 2));
    t57 = *G<u32>(t3 + ((0x3fc & (t55 >> 0xe)) + 0x400));
    t58 = *G<u32>(t3 + ((0x3fc & (t55 >> 6)) + 0x800));
    t59 = *G<u32>(t1 + 0x20);
    t61 = (((t33 ^ t40) ^ (((t42 + t43) ^ t45) + t46)) ^ t59) ^ (((t56 + t57) ^ t58) + *G<u32>(t3 + (0xc00 + ((t55 & 0xff) << 2))));
    t62 = *G<u32>(t3 + ((t61 >> 0x18) << 2));
    t63 = *G<u32>(t1 + 0x24);
    t64 = *G<u32>(t3 + ((0x3fc & (t61 >> 0xe)) + 0x400));
    t65 = *G<u32>(t3 + ((0x3fc & (t61 >> 6)) + 0x800));
    t66 = *G<u32>(t3 + (0xc00 + ((t61 & 0xff) << 2)));
    t67 = (0x3fc & (((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) >> 0xe)) + 0x400;
    t68 = *G<u32>(t1 + 0x28);
    t69 = (0x3fc & (((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) >> 6)) + 0x800;
    t70 = *G<u32>(t3 + ((((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) >> 0x18) << 2));
    t71 = *G<u32>(t3 + t67);
    t72 = 0xc00 + ((((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) & 0xff) << 2);
    t73 = *G<u32>(t3 + t69);
    t74 = *G<u32>(t3 + t72);
    t75 = (0x3fc & (((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) >> 0xe)) + 0x400;
    t76 = *G<u32>(t1 + 0x2c);
    t77 = (0x3fc & (((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) >> 6)) + 0x800;
    t78 = *G<u32>(t3 + ((((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) >> 0x18) << 2));
    t79 = *G<u32>(t3 + t75);
    t80 = 0xc00 + ((((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) & 0xff) << 2);
    t81 = *G<u32>(t3 + t77);
    t83 = (((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) ^ t76) ^ (((t78 + t79) ^ t81) + *G<u32>(t3 + t80));
    t84 = *G<u32>(t3 + ((t83 >> 0x18) << 2));
    t85 = *G<u32>(t3 + ((0x3fc & (t83 >> 0xe)) + 0x400));
    t86 = *G<u32>(t3 + ((0x3fc & (t83 >> 6)) + 0x800));
    t87 = *G<u32>(t1 + 0x30);
    t89 = (((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) ^ t87) ^ (((t84 + t85) ^ t86) + *G<u32>(t3 + (0xc00 + ((t83 & 0xff) << 2))));
    t90 = *G<u32>(t3 + ((t89 >> 0x18) << 2));
    t91 = *G<u32>(t3 + ((0x3fc & (t89 >> 0xe)) + 0x400));
    t92 = *G<u32>(t3 + ((0x3fc & (t89 >> 6)) + 0x800));
    t93 = *G<u32>(t1 + 0x34);
    t94 = *G<u32>(t3 + (0xc00 + ((t89 & 0xff) << 2)));
    t95 = (0x3fc & (((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) >> 0xe)) + 0x400;
    t96 = (0x3fc & (((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) >> 6)) + 0x800;
    t97 = *G<u32>(t3 + ((((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) >> 0x18) << 2));
    t98 = *G<u32>(t3 + t95);
    t99 = 0xc00 + ((((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) & 0xff) << 2);
    t100 = *G<u32>(t3 + t96);
    t101 = *G<u32>(t1 + 0x38);
    t102 = *G<u32>(t3 + t99);
    t103 = (0x3fc & (((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) >> 0xe)) + 0x400;
    t104 = (0x3fc & (((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) >> 6)) + 0x800;
    t105 = *G<u32>(t3 + t103);
    t106 = 0xc00 + ((((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) & 0xff) << 2);
    t107 = *G<u32>(t3 + ((((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) >> 0x18) << 2));
    t108 = *G<u32>(t3 + t104);
    t109 = *G<u32>(t1 + 0x3c);
    t111 = (((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) ^ t109) ^ (*G<u32>(t3 + t106) + (t108 ^ (t105 + t107)));
    t112 = *G<u32>(t3 + ((t111 >> 0x18) << 2));
    t113 = *G<u32>(t3 + ((0x3fc & (t111 >> 0xe)) + 0x400));
    t114 = *G<u32>(t3 + ((0x3fc & (t111 >> 6)) + 0x800));
    t115 = *G<u32>(t3 + (0xc00 + ((t111 & 0xff) << 2)));
    t116 = *G<u32>(t1 + 0x40);
    t117 = *G<u32>(t1 + 0x44);
    t118 = (t115 + (t114 ^ (t112 + t113))) ^ (((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) ^ t116);
    *G<u32>(r2) = t118;
    *G<u32>(r1) = t111 ^ t117;
    return t118;
}

// 0x26dda8: machine-generated draft
GFUNC(0x26dda8, u32, sub_26DDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r1);
    t5 = *G<float>(r2 + 4);
    t6 = *G<float>(r2);
    t7 = (((((t1 * t2) - t3 * t4) + t4 * t5) - t2 * t6) + t6 * t3) - t5 * t1;
    f3 = t1;
    f5 = t2;
    f6 = t3;
    f4 = t4;
    f0 = fabsf(t7);
    f1 = t5;
    f2 = t6;
    r3 = 0x3727c5ac;
    r0 = f2u(fabsf(t7));
    if ((s32)f2u(fabsf(t7)) < (s32)0x3727c5ac) {
        f0 = fabsf((f3 - f4));
        r0 = f2u(fabsf((f3 - f4)));
        if ((s32)f2u(fabsf((f3 - f4))) <= (s32)r3) goto L_26de30;
        if (!((f3 <= f2) && ((f3 <= f2) && (f2 <= f4)))) {
            if (!(f3 >= f2) || (!(f3 >= f2) || !(f2 >= f4))) goto L_26de58;
        }
    L_26de28:
        return 1;
    L_26de30:
        if ((f6 <= f1) && ((f6 <= f1) && (f1 <= f5))) goto L_26de28;
        if ((f6 >= f1) && ((f6 >= f1) && (f1 >= f5))) goto L_26de28;
    }
L_26de58:
    return 0;
}

// 0x26de64: machine-generated draft
// not decompiled yet: sub_2F35F0
GFUNC(0x26de64, u32, sub_26DE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u8>(r0 + 0x41);
    if (t1 == 0) return r0;
    r1 = t1;
    t2 = *G<u8>(r0 + 6);
    t3 = *G<u32>(0x540af8);
    r1 = ((t2 != 0) ? 0x140 : t2);
    r0 = t3;
    if (t2 == 0) {
        t4 = *G<u8>(r0 + 0xcc);
        r1 = 0x190;
        r2 = t4;
        if (t4 == 0) goto L_26deb4;
    }
L_26de9c:
    *G<u32>(fr + 0) = r1;
    t5 = (u32)sub_2F35F0(r0, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t5;
L_26deb4:
    t6 = *G<u32>(r0 + 4);
    r2 = (t6 & 4) >> 2;
    if (((t6 & 4) >> 2) == 0) goto L_26de9c;
    *G<u32>(fr + 0) = r1;
    t7 = (u32)sub_2F35F0(r0, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t7;
}

// 0x26dee0: machine-generated draft
// not decompiled yet: sub_2F35F0
GFUNC(0x26dee0, u32, sub_26DEE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0x41);
    r2 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r2 + 6);
        t3 = *G<u32>(0x540af8);
        t4 = *G<u32>((t3 + 0xc) + (t2 << 2));
        t5 = *G<u16>((r2 + (((r1 != 2) ? 0 : ((r1 == 2) ? 1 : r3)) << 2)) + 0x46);
        t6 = *G<u16>((r2 + (((r1 != 2) ? 0 : ((r1 == 2) ? 1 : r3)) << 2)) + 0x44);
        t7 = (u32)(s32)*G<s16>((r2 + (((r1 != 2) ? 0 : ((r1 == 2) ? 1 : r3)) << 2)) + 0x4e);
        t8 = (u32)(s32)*G<s16>((r2 + (((r1 != 2) ? 0 : ((r1 == 2) ? 1 : r3)) << 2)) + 0x4c);
        if (t2 == 0) { t9 = *G<u8>(t3 + 0xcc); }
        r0 = t3;
        r1 = (u32)(s32)(s16)(((u32)((s32)t4 >> 0x10) - t5) - t7);
        r3 = t7;
        r12 = t8;
        r2 = (u32)(s32)(s16)((t4 - t6) - t8);
        r4 = ((t2 == 0) ? t9 : ((t4 - t6) - t8));
        r5 = t6;
        if (!((t2 != 0) || (((t2 == 0) ? t9 : ((t4 - t6) - t8)) != 0))) {
            t10 = *G<u32>(r0 + 4);
            r4 = (t10 & 4) >> 2;
            if (((t10 & 4) >> 2) != 0) {
                r1 = (u32)(s32)(s16)(r1 << 1);
                r3 = (u32)(s32)(s16)(r3 << 1);
            }
        }
        *G<u32>(fr + 0) = r12;
        t11 = (u32)sub_2F35F0(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x26df84: machine-generated draft
GFUNC(0x26df84, u32, sub_26DF84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 sv_26dfb0_r3{}, sv_26dff0_r3{}, sv_26e038_r1{}, t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_26df94{}, cnd_26dfd4{}, cnd_26e01c{};
    t1 = *G<u32>(r1);
    r3 = t1;
    r12 = t1 & 0x7fffffff;
    if ((t1 & 0x7fffffff) != 0) {
        t2 = (((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? (r3 >> 0x1f) : r3) << 0xf) : r4);
        cnd_26df94 = (s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0;
        r12 = ((r3 << 1) >> 0x18) - 0x70;
        r4 = t2;
        r3 = (((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? (r3 >> 0x1f) : r3);
        if (cnd_26df94) goto L_26dfc8;
    }
    r4 = (u32)(u16)((((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa)) | ((r3 >> 0x1f) << 0xf));
    sv_26dfb0_r3 = (((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa)) | ((r3 >> 0x1f) << 0xf);
    r12 = ((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa);
    r3 = sv_26dfb0_r3;
L_26dfc8:
    t3 = *G<u32>(r1 + 4);
    r3 = t3;
    r12 = t3 & 0x7fffffff;
    if ((t3 & 0x7fffffff) != 0) {
        t4 = (((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? (r3 >> 0x1f) : r3) << 0xf) : (((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? (r3 >> 0x1f) : r3));
        cnd_26dfd4 = (s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0;
        r12 = ((r3 << 1) >> 0x18) - 0x70;
        r3 = t4;
        if (cnd_26dfd4) goto L_26e008;
    }
    r5 = (r3 & 0xe07fffff) >> 0xd;
    sv_26dff0_r3 = (u32)(u16)((((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa)) | ((r3 >> 0x1f) << 0xf));
    r12 = ((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa);
    r3 = sv_26dff0_r3;
L_26e008:
    *G<u32>(r0 + 0x10) = r4 | (r3 << 0x10);
    t5 = *G<u32>(r1 + 8);
    r3 = t5 & 0x7fffffff;
    r1 = t5;
    if ((t5 & 0x7fffffff) != 0) {
        t6 = (((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? (r1 >> 0x1f) : r1) << 0xf) : (((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? (r1 >> 0x1f) : r1));
        cnd_26e01c = (s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0;
        r3 = ((r1 << 1) >> 0x18) - 0x70;
        r1 = t6;
        if (cnd_26e01c) goto L_26e050;
    }
    r12 = (r1 & 0xe07fffff) >> 0xd;
    sv_26e038_r1 = (u32)(u16)((((r1 & 0xe07fffff) >> 0xd) | (r3 << 0xa)) | ((r1 >> 0x1f) << 0xf));
    r3 = ((r1 & 0xe07fffff) >> 0xd) | (r3 << 0xa);
    r1 = sv_26e038_r1;
L_26e050:
    *G<u32>(r0 + 0x14) = r1;
    *G<u8>(r0 + 0x18) = r2;
    return r0;
}

// 0x26e060: machine-generated draft
// not decompiled yet: sub_2F2CDC, sub_311454
GFUNC(0x26e060, u32, sub_26E060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t3{}, t5{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u16>(r1);
    r5 = r0;
    r4 = r1;
    r0 = r1;
    r1 = t1;
    if ((t1 & 2) != 0) {
        *G<u16>(r0) = r1 & 0xfffffffd;
        t2 = (u32)sub_2F2CDC(r0);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<float>(r4 + 0x28);
    *G<float>(fr + 0) = t3 - *G<float>(r4 + 0x1c);
    t5 = *G<float>(r4 + 0x2c);
    *G<float>(fr + 4) = t5 - *G<float>(r4 + 0x20);
    t7 = *G<float>(r4 + 0x30);
    *G<float>(fr + 8) = t7 - *G<float>(r4 + 0x24);
    t9 = (u32)sub_311454(fr + 0);
    t10 = *G<float>(fr + 0);
    t11 = *G<float>(fr + 4);
    t12 = *G<float>(r4 + 0x38);
    t13 = *G<float>(r4 + 0x3c);
    t14 = *G<float>(r4 + 0x34);
    t15 = *G<float>(fr + 8);
    *G<float>(r5) = (t11 * t13) - t15 * t12;
    *G<float>(r5 + 4) = (t15 * t14) - t10 * t13;
    *G<float>(r5 + 8) = (t10 * t12) - t11 * t14;
    return t9;
}

// 0x26e0fc: machine-generated draft
GFUNC(0x26e0fc, u32, sub_26E0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x26e460: machine-generated draft
GFUNC(0x26e460, u32, sub_26E460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 1.0f;
    *G<float>(r0 + 0x28) = 1.0f / (f5 - f4);
    *G<float>(r0) = (1.0f / (f1 - f0)) * 2.0f;
    *G<float>(r0 + 0xc) = -((f1 + f0) * (1.0f / (f1 - f0)));
    *G<float>(r0 + 0x14) = (1.0f / (f3 - f2)) * 2.0f;
    *G<float>(r0 + 0x1c) = -((f3 + f2) * (1.0f / (f3 - f2)));
    *G<float>(r0 + 0x2c) = f4 * (1.0f / (f5 - f4));
    return r0;
}

// 0x26e4f0: machine-generated draft
GFUNC(0x26e4f0, u32, sub_26E4F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    float t1{}, t2{};
    bool cnd_26e4f0{};
    t1 = subf_3139C8(0, 0, 0, r3, f0);
    t2 = subf_313B44(0, 0, 0, 0, f0);
    cnd_26e4f0 = r1 == 0;
    r4 = r0;
    r5 = r1;
    f17 = f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 0.0f;
    f2 = 1.0f;
    f16 = t1;
    r0 = 0;
    r1 = 0;
    f0 = t2;
    if (!(cnd_26e4f0)) {
        if (r5 == 1) goto L_26e564;
        if (r5 != 2) goto L_26e5b8;
        goto L_26e590;
    }
    *G<float>(r4 + 0x24) = f0;
    *G<float>(r4 + 0x14) = f16;
    *G<float>(r4 + 0x28) = f16;
    *G<float>(r4) = f2;
    *G<float>(r4 + 0x18) = -f0;
    *G<float>(r4 + 4) = f1;
    *G<float>(r4 + 8) = f1;
    *G<float>(r4 + 0x10) = f1;
    *G<float>(r4 + 0x20) = f1;
    f3 = -f0;
    goto L_26e5b8;
L_26e564:
    *G<float>(r4 + 8) = f0;
    *G<float>(r4) = f16;
    *G<float>(r4 + 0x28) = f16;
    *G<float>(r4 + 0x20) = -f0;
    *G<float>(r4 + 4) = f1;
    *G<float>(r4 + 0x10) = f1;
    *G<float>(r4 + 0x14) = f2;
    *G<float>(r4 + 0x18) = f1;
    *G<float>(r4 + 0x24) = f1;
    f3 = -f0;
    r0 = r4 + 0x10;
    goto L_26e5b8;
L_26e590:
    *G<float>(r4 + 0x10) = f0;
    *G<float>(r4) = f16;
    *G<float>(r4 + 0x14) = f16;
    *G<float>(r4 + 4) = -f0;
    *G<float>(r4 + 8) = f1;
    *G<float>(r4 + 0x18) = f1;
    *G<float>(r4 + 0x20) = f1;
    *G<float>(r4 + 0x24) = f1;
    *G<float>(r4 + 0x28) = f2;
    f3 = -f0;
    r0 = r4 + 0x24;
L_26e5b8:
    *G<float>(r4 + 0x2c) = f1;
    *G<float>(r4 + 0x38) = f1;
    *G<float>(r4 + 0x3c) = f2;
    *G<float>(r4 + 0x1c) = f1;
    *G<float>(r4 + 0xc) = f1;
    *G<float>(r4 + 0x34) = f1;
    *G<float>(r4 + 0x30) = f1;
    return r4;
}

// 0x26e5e8: machine-generated draft
// not decompiled yet: sub_31CA70
GFUNC(0x26e5e8, u32, sub_26E5E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    float t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_31CA70(fr + 0, fr + 4, 0, 0, (f0 * 0.5f) * 40.7436637878418f, 0.0f, 0, 0, f2);
    t2 = *G<float>(fr + 4);
    t3 = *G<float>(fr + 0);
    *G<float>(r0 + 0x38) = -1.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x14) = t2 / t3;
    *G<float>(r0) = (t2 / t3) / f1;
    *G<float>(r0 + 0x28) = f3 * (1.0f / (f3 - f2));
    *G<float>(r0 + 0x2c) = (f3 * f2) * (1.0f / (f3 - f2));
    return r0;
}

// 0x26e6b4: machine-generated draft
GFUNC(0x26e6b4, u32, sub_26E6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{};
    u32 t11{}, t12{};
    float t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0x10);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r1 + 0x18);
    t7 = *G<float>(r1 + 0x20);
    t8 = *G<float>(r1 + 0x24);
    t9 = *G<float>(r1 + 0x28);
    t10 = (((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9);
    t11 = (f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0x80000000) || (f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0);
    t12 = (f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0x80000000) || (f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0);
    if (t12 != 0) return ((t11 != 0) ? 0 : r0);
    f0 = t1;
    f1 = t2;
    f2 = t3;
    r1 = r1 + 0x20;
    f3 = t4;
    f4 = t5;
    f5 = t6;
    f6 = t7;
    f7 = t8;
    f8 = t9;
    f10 = t10 + (((t3 * t4) * t8) - (t1 * t8) * t6);
    f11 = ((t2 * t6) * t7) - (t4 * t2) * t9;
    f12 = ((t3 * t4) * t8) - (t1 * t8) * t6;
    f13 = t7 * t5;
    f14 = t4 * t2;
    f15 = 1.0f;
    r2 = f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6)));
    r0 = ((t11 != 0) ? 0 : r0);
    *G<float>(r0) = ((f4 * f8) - f7 * f5) * (f15 / f10);
    *G<float>(r0 + 4) = -(((f3 * f8) - f6 * f5) * (f15 / f10));
    *G<float>(r0 + 8) = ((f3 * f7) - f6 * f4) * (f15 / f10);
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = -(((f1 * f8) - f7 * f2) * (f15 / f10));
    *G<float>(r0 + 0x14) = ((f0 * f8) - f6 * f2) * (f15 / f10);
    *G<float>(r0 + 0x18) = -(((f0 * f7) - f6 * f1) * (f15 / f10));
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = ((f1 * f5) - f4 * f2) * (f15 / f10);
    *G<float>(r0 + 0x24) = -(((f0 * f5) - f3 * f2) * (f15 / f10));
    *G<float>(r0 + 0x28) = ((f0 * f4) - f3 * f1) * (f15 / f10);
    *G<float>(r0 + 0x2c) = 0.0f;
    return 1;
}

// 0x26e7b0: machine-generated draft
// not decompiled yet: sub_26EDF8, sub_2D8C1C, sub_309A20, sub_31F940
GFUNC(0x26e7b0, u32, sub_26E7B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t11{}, t111{}, t112{}, t114{}, t115{}, t116{}, t118{}, t119{}, t12{}, t120{}, t122{}, t123{}, t125{}, t127{}, t128{}, t129{}, t13{}, t130{}, t132{}, t133{}, t135{}, t14{}, t15{}, t16{}, t18{}, t19{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t61{}, t63{}, t64{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t76{}, t78{}, t79{}, t8{}, t81{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{};
    bool cnd_26e824{}, cnd_26ed6c{}, cnd_26ee74{}, cnd_26ee8c{};
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x10) = r2;
    t1 = (u32)sub_2D8C1C(r0 + 0x14, r1);
    t3 = (u32)sub_2D8C1C(r0 + 0x2c, *G<u32>(r0 + 0x10));
    *G<u32>(r0 + 4) = 0;
    t4 = *G<u32>(r0 + 0x18);
    if (t4 != 0) { t5 = *G<u32>(t4); }
    r4 = r0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = 0;
    r5 = 0;
    r9 = 1;
    r0 = ((t4 != 0) ? t5 : t4);
    if (!((t4 != 0) ? (((t4 != 0) ? t5 : t4) <= 0) : (t4 <= 0))) {
    L_26e7fc:
        r1 = r5;
        r6 = r4 + 0x14;
        if ((s32)r5 >= (s32)0) {
            t7 = *G<u32>(*G<u32>(r6 + 4));
            if (t7 > r1) { *G<u32>(r6 + 0xc) = r1; }
            if (t7 > r1) { *G<u8>(r6 + 0x14) = r9; }
            r0 = t7;
            if (t7 > r1) goto L_26e824;
        }
        r1 = 0xffffffff;
    L_26e824:
        t8 = (u32)sub_309A20(r6, r1);
        *G<u32>(r6 + 0x10) = t8;
        t10 = *G<u16>(t8 + 8);
        t11 = *G<u8>(t8 + 0xc);
        t12 = *G<u8>(t8 + 0xb);
        t13 = *G<u32>(r4 + 0x18);
        if (t13 != 0) { t14 = *G<u32>(t13); }
        cnd_26e824 = ((t13 != 0) ? t14 : t13) > (r5 + 1);
        r0 = ((t13 != 0) ? t14 : t13);
        r1 = t12 >> 2;
        r2 = t11;
        r14 = 0;
        r5 = r5 + 1;
        r7 = ((t12 >> 2) * (t10 * t11)) + r7;
        if (cnd_26e824) goto L_26e7fc;
    }
    *G<u32>(r4 + 4) = ((r7 + 7) >> 3) + 0x10;
    r0 = ((r7 + 7) >> 3) + 0x10;
    if (((((r7 + 7) >> 3) + 0x10) & 3) != 0) {
        *G<u32>(r4 + 4) = r0 + (4 - (r0 & 3));
        r1 = 4 - (r0 & 3);
        r0 = r0 + (4 - (r0 & 3));
    }
    t15 = (u32)sub_31F940(r0, 0, 0, r3);
    t16 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 8) = t15;
    t18 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t18 > 0) { *G<u32>(r4 + 0x38) = 0; }
    if (t18 > 0) { *G<u8>(r4 + 0x40) = r9; }
    t19 = (u32)sub_309A20(r4 + 0x2c, ((t18 <= 0) ? 0xffffffff : 0));
    *G<u32>(r4 + 0x3c) = t19;
    *G<u32>(t19) = t15;
    t22 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t22 > 0) { *G<u32>(r4 + 0x38) = 0; }
    if (t22 > 0) { *G<u8>(r4 + 0x40) = r9; }
    t23 = (u32)sub_309A20(r4 + 0x2c, ((t22 <= 0) ? 0xffffffff : 0));
    t24 = xr.r1;
    *G<u32>(r4 + 0x3c) = t23;
    t25 = ((0xffffffff >= ((t16 - 4) >> 2)) ? 0 : 1);
    *G<u32>(t23 + 4) = ((((s64)(s32)0 - (s32)0 - t25) < 0) ? 0xffffffff : ((t16 - 4) >> 2));
    t27 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t27 > 1) { *G<u8>(r4 + 0x40) = r9; }
    if (t27 > 1) { *G<u32>(r4 + 0x38) = r9; }
    t28 = (u32)sub_309A20(r4 + 0x2c, ((t27 > 1) ? r9 : ((t27 <= 1) ? 0xffffffff : t24)));
    t29 = xr.r1;
    *G<u32>(r4 + 0x3c) = t28;
    *G<u32>(t28) = t16 + (t15 - 4);
    t31 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t31 > 1) { *G<u8>(r4 + 0x40) = r9; }
    if (t31 > 1) { *G<u32>(r4 + 0x38) = r9; }
    t32 = (u32)sub_309A20(r4 + 0x2c, ((t31 > 1) ? r9 : ((t31 <= 1) ? 0xffffffff : t29)));
    t34 = ((0xffffffff >= 1) ? 0 : 1);
    *G<u32>(r4 + 0x3c) = t32;
    *G<u32>(t32 + 4) = ((((s64)(s32)0 - (s32)0 - t34) < 0) ? 0xffffffff : 1);
    t35 = *G<u32>(r4 + 0x18);
    if (t35 != 0) { t36 = *G<u32>(t35); }
    r1 = (0 - 0) - t34;
    r0 = ((t35 != 0) ? t36 : t35);
    r2 = 0;
    r3 = 0xffffffff - ((t16 - 4) >> 2);
    r14 = 0;
    r6 = ((((s64)(s32)0 - (s32)0 - t34) < 0) ? 0xffffffff : 1);
    r8 = t16 + (t15 - 4);
    r5 = 0;
    r7 = ((((s64)(s32)0 - (s32)0 - t25) < 0) ? 0xffffffff : ((t16 - 4) >> 2));
    r10 = 0;
    r11 = 0;
    if (!((t35 != 0) ? (((t35 != 0) ? t36 : t35) <= 0) : (t35 <= 0))) {
    L_26e9c0:
        t38 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t38 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t38 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t39 = (u32)sub_309A20(r4 + 0x14, ((t38 <= r5) ? 0xffffffff : r5));
        t40 = xr.r1;
        *G<u32>(r4 + 0x24) = t39;
        t41 = *G<u8>(t39 + 0xb);
        r0 = t41;
        r1 = t40;
        r6 = r4 + 0x14;
        r2 = 0;
        r14 = 0;
        r7 = t41 >> 2;
        if ((t41 >> 2) > 0x20) {
            t43 = *G<u32>(*G<u32>(r4 + 0x18));
            if (t43 > r5) { *G<u32>(r4 + 0x20) = r5; }
            if (t43 > r5) { *G<u8>(r4 + 0x28) = r9; }
            t44 = (u32)sub_309A20(r4 + 0x14, ((t43 <= r5) ? 0xffffffff : r5));
            *G<u32>(r4 + 0x24) = t44;
            t46 = *G<u8>(t44 + 0xb);
            *G<u8>(t44 + 0xb) = (t46 & 0xffffff03) | 0x80;
            r0 = t44;
            r1 = (t46 & 0xffffff03) | 0x80;
            r6 = r4 + 0x14;
            r2 = 0;
            r14 = 0;
            r7 = 0x20;
        } else {
            if (r7 == 0) {
                t48 = *G<u32>(*G<u32>(r4 + 0x18));
                if (t48 > r5) { *G<u32>(r4 + 0x20) = r5; }
                if (t48 > r5) { *G<u8>(r4 + 0x28) = r9; }
                t49 = (u32)sub_309A20(r4 + 0x14, ((t48 <= r5) ? 0xffffffff : r5));
                *G<u32>(r4 + 0x24) = t49;
                t51 = *G<u8>(t49 + 0xb);
                *G<u8>(t49 + 0xb) = (t51 & 0xffffff03) | 4;
                r0 = t49;
                r1 = (t51 & 0xffffff03) | 4;
                r6 = r4 + 0x14;
                r2 = 0;
                r14 = 0;
                r7 = 1;
            }
        }
        t53 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t53 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t53 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t54 = (u32)sub_309A20(r4 + 0x14, ((t53 <= r5) ? 0xffffffff : r5));
        t55 = xr.r1;
        *G<u32>(r4 + 0x24) = t54;
        t56 = *G<u8>(t54 + 0xb);
        r0 = t56 & 3;
        r1 = t55;
        r6 = r4 + 0x14;
        r2 = 0;
        r14 = 0;
        if ((t56 & 3) != 0) {
            if (r0 != 1) goto L_26ec34;
        } else {
            t58 = *G<u32>(*G<u32>(r4 + 0x18));
            if (t58 > r5) { *G<u32>(r4 + 0x20) = r5; }
            if (t58 > r5) { *G<u8>(r4 + 0x28) = r9; }
            t59 = (u32)sub_309A20(r4 + 0x14, ((t58 <= r5) ? 0xffffffff : r5));
            t61 = ((0xffffffff >= r10) ? 0 : 1);
            *G<u32>(r4 + 0x24) = t59;
            *G<u32>(t59 + 4) = ((((s64)(s32)0 - (s32)0 - t61) < 0) ? 0xffffffff : r10);
            t63 = *G<u32>(*G<u32>(r4 + 0x18));
            if (t63 > r5) { *G<u32>(r4 + 0x20) = r5; }
            if (t63 > r5) { *G<u8>(r4 + 0x28) = r9; }
            t64 = (u32)sub_309A20(r4 + 0x14, ((t63 <= r5) ? 0xffffffff : r5));
            *G<u32>(r4 + 0x24) = t64;
            t66 = *G<u8>(t64 + 0xc);
            t68 = *G<u32>(*G<u32>(r4 + 0x18));
            if (t68 > r5) { *G<u32>(r4 + 0x20) = r5; }
            if (t68 > r5) { *G<u8>(r4 + 0x28) = r9; }
            t69 = (u32)sub_309A20(r4 + 0x14, ((t68 <= r5) ? 0xffffffff : r5));
            t70 = xr.r1;
            *G<u32>(r4 + 0x24) = t69;
            t71 = *G<u16>(t69 + 8);
            r0 = t71;
            r6 = r4 + 0x14;
            r1 = t70;
            r2 = 0;
            r14 = 0;
            r12 = 0xffffffff - r10;
            r3 = 0;
            r10 = ((t66 * r7) * t71) + r10;
            r7 = t66 * r7;
            goto L_26ec34;
        }
        t73 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t73 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t73 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t74 = (u32)sub_309A20(r4 + 0x14, ((t73 <= r5) ? 0xffffffff : r5));
        *G<u32>(r4 + 0x24) = t74;
        t76 = ((0xffffffff >= r11) ? 0 : 1);
        *G<u32>(t74 + 4) = ((((s64)(s32)0 - (s32)0 - t76) < 0) ? 0xffffffff : r11);
        t78 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t78 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t78 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t79 = (u32)sub_309A20(r4 + 0x14, ((t78 <= r5) ? 0xffffffff : r5));
        *G<u32>(r4 + 0x24) = t79;
        t81 = *G<u8>(t79 + 0xc);
        t83 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t83 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t83 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t84 = (u32)sub_309A20(r4 + 0x14, ((t83 <= r5) ? 0xffffffff : r5));
        t85 = xr.r1;
        *G<u32>(r4 + 0x24) = t84;
        t86 = *G<u16>(t84 + 8);
        r0 = t86;
        r1 = t85;
        r6 = r4 + 0x14;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r11 = ((t81 * r7) * t86) + r11;
        r7 = t81 * r7;
    L_26ec34:
        t88 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t88 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t88 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t89 = (u32)sub_309A20(r4 + 0x14, ((t88 <= r5) ? 0xffffffff : r5));
        *G<u32>(r4 + 0x24) = t89;
        t91 = *G<u8>(t89 + 0xb);
        t92 = (u32)((s32)(lslr(r9, (t91 >> 2)) - 1) >> 0x1f);
        t93 = ((0xffffffff >= (lslr(r9, (t91 >> 2)) - 1)) ? 0 : 1);
        t95 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t95 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t95 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t96 = (u32)sub_309A20(r4 + 0x14, ((t95 <= r5) ? 0xffffffff : r5));
        t97 = xr.r1;
        *G<u32>(r4 + 0x24) = t96;
        t98 = *G<u32>(t96);
        r0 = t98;
        r1 = t97;
        r6 = r4 + 0x14;
        r2 = 0;
        r14 = 0;
        r7 = (!((u64)0 >= (u64)t92 + t93) ? 0xffffffff : (lslr(r9, (t91 >> 2)) - 1));
        r8 = (!((u64)0 >= (u64)t92 + t93) ? 0 : (u32)((s32)(lslr(r9, (t91 >> 2)) - 1) >> 0x1f));
        if (t98 != 0) {
            t100 = *G<u32>(*G<u32>(r4 + 0x18));
            if (t100 > r5) { *G<u32>(r4 + 0x20) = r5; }
            if (t100 > r5) { *G<u8>(r4 + 0x28) = r9; }
            t101 = (u32)sub_309A20(r4 + 0x14, ((t100 <= r5) ? 0xffffffff : r5));
            t102 = xr.r1;
            *G<u32>(r4 + 0x24) = t101;
            t103 = *G<u32>(t101);
            t104 = r8;
            t105 = ((r7 >= t103) ? 0 : 1);
            r0 = (t104 - 0) - t105;
            r1 = t102;
            r6 = r4 + 0x14;
            r2 = 0;
            r14 = 0;
            if (((u64)t104 >= (u64)0 + t105)) goto L_26ed6c;
        }
        t107 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t107 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t107 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t108 = (u32)sub_309A20(r4 + 0x14, ((t107 <= r5) ? 0xffffffff : r5));
        *G<u32>(r4 + 0x24) = t108;
        t111 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t111 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t111 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t112 = (u32)sub_309A20(r4 + 0x14, ((t111 <= r5) ? 0xffffffff : r5));
        t114 = ((0xffffffff >= r7) ? 0 : 1);
        *G<u32>(r4 + 0x24) = t112;
        *G<u32>(t112) = ((((s64)(s32)0 - (s32)0 - t114) < 0) ? 0xffffffff : r7);
        r0 = t112;
        r1 = (0 - 0) - t114;
        r6 = r4 + 0x14;
        r2 = 0xffffffff - r7;
        r14 = 0;
        r3 = 0;
        r7 = ((((s64)(s32)0 - (s32)0 - t114) < 0) ? 0xffffffff : r7);
    L_26ed6c:
        t115 = *G<u32>(r4 + 0x18);
        if (t115 != 0) { t116 = *G<u32>(t115); }
        cnd_26ed6c = ((t115 != 0) ? t116 : t115) > (r5 + 1);
        r0 = ((t115 != 0) ? t116 : t115);
        r5 = r5 + 1;
        if (cnd_26ed6c) goto L_26e9c0;
    }
    t118 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t118 > 0) { *G<u32>(r4 + 0x38) = 0; }
    if (t118 > 0) { *G<u8>(r4 + 0x40) = r9; }
    t119 = (u32)sub_309A20(r4 + 0x2c, ((t118 <= 0) ? 0xffffffff : 0));
    t120 = xr.r1;
    *G<u32>(r4 + 0x3c) = t119;
    t122 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t122 > 1) { *G<u8>(r4 + 0x40) = r9; }
    if (t122 > 1) { *G<u32>(r4 + 0x38) = r9; }
    t123 = (u32)sub_309A20(r4 + 0x2c, ((t122 > 1) ? r9 : ((t122 <= 1) ? 0xffffffff : t120)));
    *G<u32>(r4 + 0x3c) = t123;
    t125 = (u32)sub_26EDF8(r4, 0);
    t127 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t127 > 1) { *G<u32>(r4 + 0x38) = 1; }
    if (t127 > 1) { *G<u8>(r4 + 0x40) = 1; }
    t128 = (u32)sub_309A20(r4 + 0x2c, ((t127 <= 1) ? 0xffffffff : 1));
    t129 = xr.r1;
    *G<u32>(r4 + 0x3c) = t128;
    t130 = *G<u32>(t128);
    r0 = t128;
    r1 = t129;
    r5 = t130;
    r2 = 0;
    r14 = 0;
    r7 = r4;
    r6 = 1;
    r8 = 1;
    r4 = r4 + 0x2c;
    if (t130 != 0) {
        t132 = *G<u32>(*G<u32>(r7 + 0x30));
        if (t132 > r6) { *G<u32>(r7 + 0x38) = r6; }
        if (t132 > r6) { *G<u8>(r7 + 0x40) = r8; }
        t133 = (u32)sub_309A20(r7 + 0x2c, ((t132 <= r6) ? 0xffffffff : r6));
        *G<u32>(r7 + 0x3c) = t133;
        t135 = *G<u32>(t133 + 4);
        r0 = t133;
        r1 = t135;
        r4 = r7 + 0x2c;
        r2 = 0;
        r14 = 0;
        if (t135 != 0) {
            if ((r1 & 1) != 0) { *G<u32>(r5) = 0; }
            cnd_26ee74 = (r1 >> 1) == 0;
            r0 = (((r1 & 1) != 0) ? r5 : (r5 - 4));
            r2 = 0;
            r1 = r1 >> 1;
            if (!(cnd_26ee74)) {
            L_26ee8c:
                *G<u32>(r0 + 4) = r2;
                *G<u32>(r0 + 8) = r2;
                cnd_26ee8c = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 + 8;
                if (cnd_26ee8c) goto L_26ee8c;
            }
        }
    }
    return r0;
}

// 0x26edf8: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x26edf8, u32, sub_26EDF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_26ee74{}, cnd_26ee8c{};
    t2 = *G<u32>(*G<u32>(r0 + 0x30));
    if (t2 > r1) { *G<u32>(r0 + 0x38) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x40) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x2c, ((t2 <= r1) ? 0xffffffff : r1));
    t4 = xr.r1;
    *G<u32>(r0 + 0x3c) = t3;
    t5 = *G<u32>(t3);
    r4 = r0 + 0x2c;
    r7 = r0;
    r6 = r1;
    r8 = 1;
    r2 = 0;
    r14 = 0;
    r5 = t5;
    r0 = t3;
    r1 = t4;
    if (t5 != 0) {
        t7 = *G<u32>(*G<u32>(r7 + 0x30));
        if (t7 > r6) { *G<u32>(r7 + 0x38) = r6; }
        if (t7 > r6) { *G<u8>(r7 + 0x40) = r8; }
        t8 = (u32)sub_309A20(r7 + 0x2c, ((t7 <= r6) ? 0xffffffff : r6));
        *G<u32>(r7 + 0x3c) = t8;
        t10 = *G<u32>(t8 + 4);
        r0 = t8;
        r1 = t10;
        r4 = r7 + 0x2c;
        r2 = 0;
        r14 = 0;
        if (t10 != 0) {
            if ((r1 & 1) != 0) { *G<u32>(r5) = 0; }
            cnd_26ee74 = (r1 >> 1) == 0;
            r0 = (((r1 & 1) != 0) ? r5 : (r5 - 4));
            r2 = 0;
            r1 = r1 >> 1;
            if (!(cnd_26ee74)) {
            L_26ee8c:
                *G<u32>(r0 + 4) = r2;
                *G<u32>(r0 + 8) = r2;
                cnd_26ee8c = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 + 8;
                if (cnd_26ee8c) goto L_26ee8c;
            }
        }
    }
    return r0;
}

// 0x26eea0: machine-generated draft
// not decompiled yet: sub_309A20, sub_3227A0
EXTRA_RESULTS(0x26eea0, 2)
GFUNC(0x26eea0, u32, sub_26EEA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t5{}, t7{}, t8{};
    bool cnd_26eea0{}, cnd_26f03c{};
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = ((t2 > r1) ? 1 : t2); }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u32>(t3 + 4);
    t7 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t7 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t7 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t8 = (u32)sub_309A20(r0 + 0x14, ((t7 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t8;
    t10 = *G<u8>(t8 + 0xb);
    t12 = *G<u32>(*G<u32>(r0 + 0x30));
    if (t12 > (t10 & 3)) { *G<u32>(r0 + 0x38) = t10 & 3; }
    if (t12 > (t10 & 3)) { *G<u8>(r0 + 0x40) = 1; }
    t13 = (u32)sub_309A20(r0 + 0x2c, ((t12 <= (t10 & 3)) ? 0xffffffff : (t10 & 3)));
    *G<u32>(r0 + 0x3c) = t13;
    t15 = *G<u32>(t13);
    t17 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t17 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t17 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t18 = (u32)sub_309A20(r0 + 0x14, ((t17 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t18;
    t20 = *G<u8>(t18 + 0xb);
    t22 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t22 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t22 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t23 = (u32)sub_309A20(r0 + 0x14, ((t22 <= r1) ? 0xffffffff : r1));
    t24 = xr.r1;
    *G<u32>(r0 + 0x24) = t23;
    t25 = *G<u32>(t23);
    cnd_26eea0 = r2 <= t25;
    r6 = r0;
    r4 = t15;
    r5 = r2;
    r7 = t25;
    r14 = 0;
    r3 = t5;
    r9 = r1;
    r11 = 1;
    r10 = t5;
    r8 = t20 >> 2;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    if (!(cnd_26eea0)) {
        t27 = *G<u32>(*G<u32>(r6 + 0x18));
        if (t27 > r9) { *G<u32>(r6 + 0x20) = r9; }
        if (t27 > r9) { *G<u8>(r6 + 0x28) = r11; }
        t28 = (u32)sub_309A20(r6 + 0x14, ((t27 <= r9) ? 0xffffffff : r9));
        t29 = xr.r1;
        *G<u32>(r6 + 0x24) = t28;
        t30 = *G<u8>(t28 + 0xa);
        r6 = r6 + 0x14;
        r1 = t29;
        r0 = t30;
        r2 = 0;
        r14 = 0;
        r5 = ((t30 == 0) ? 0 : r5);
        if (t30 != 0) {
            r5 = ((r0 == 1) ? r7 : r5);
            if (r0 != 1) {
                t31 = (u32)sub_3227A0(r5, r7 + 1);
                t32 = xr.r1;
                r1 = t32;
                r0 = t31;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t32;
            }
        }
    }
    r0 = r10 >> 5;
    r1 = r10 & 0x1f;
    if (r8 > 1) {
        t33 = *G<u32>(r4 + (r0 << 2));
        t34 = *G<u32>(0x533438 + (r8 << 2));
        *G<u32>(r4 + (r0 << 2)) = (t33 & ~lslr(t34, r1)) | lslr(r5, r1);
        cnd_26f03c = (r8 + r1) < 0x20;
        r2 = 0x533438;
        r12 = lslr(r5, r1);
        r6 = t33;
        r7 = t34;
        r3 = r8 + r1;
        r1 = (t33 & ~lslr(t34, r1)) | lslr(r5, r1);
        if (!(cnd_26f03c)) {
            t35 = *G<u32>(r2 + ((r3 - 0x20) << 2));
            t36 = *G<u32>((r4 + (r0 << 2)) + 4);
            *G<u32>((r4 + (r0 << 2)) + 4) = lsrr(r5, (r8 - (r3 - 0x20))) | (t36 & ~t35);
            r1 = lsrr(r5, (r8 - (r3 - 0x20))) | (t36 & ~t35);
            r0 = r4 + (r0 << 2);
            r2 = t36 & ~t35;
            r3 = t35;
        }
        return (xr.r1 = r1, r0);
    }
    t37 = *G<u32>(r4 + (r0 << 2));
    t38 = ((r5 == 0) ? (t37 & ~((r5 != 0) ? (lslr(1, (r10 & 0x1f)) | t37) : lslr(1, (r10 & 0x1f)))) : ((r5 != 0) ? (lslr(1, (r10 & 0x1f)) | t37) : lslr(1, (r10 & 0x1f))));
    *G<u32>(r4 + (r0 << 2)) = t38;
    return (xr.r1 = t38, r0);
}

// 0x26eef4: machine-generated draft
// not decompiled yet: sub_309A20, sub_3227A0
EXTRA_RESULTS(0x26eef4, 2)
GFUNC(0x26eef4, u32, sub_26EEF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t5{}, t7{}, t8{};
    bool cnd_26eef4{}, cnd_26f03c{};
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u8>(t3 + 0xb);
    t7 = *G<u32>(*G<u32>(r0 + 0x30));
    if (t7 > (t5 & 3)) { *G<u32>(r0 + 0x38) = t5 & 3; }
    if (t7 > (t5 & 3)) { *G<u8>(r0 + 0x40) = 1; }
    t8 = (u32)sub_309A20(r0 + 0x2c, ((t7 <= (t5 & 3)) ? 0xffffffff : (t5 & 3)));
    *G<u32>(r0 + 0x3c) = t8;
    t10 = *G<u32>(t8);
    t12 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t12 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t12 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t13 = (u32)sub_309A20(r0 + 0x14, ((t12 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t13;
    t15 = *G<u8>(t13 + 0xb);
    t17 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t17 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t17 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t18 = (u32)sub_309A20(r0 + 0x14, ((t17 <= r1) ? 0xffffffff : r1));
    t19 = xr.r1;
    *G<u32>(r0 + 0x24) = t18;
    t20 = *G<u32>(t18);
    cnd_26eef4 = r2 <= t20;
    r6 = r0;
    r4 = t10;
    r9 = r1;
    r11 = 1;
    r5 = r2;
    r10 = r3;
    r14 = 0;
    r7 = t20;
    r8 = t15 >> 2;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    if (!(cnd_26eef4)) {
        t22 = *G<u32>(*G<u32>(r6 + 0x18));
        if (t22 > r9) { *G<u32>(r6 + 0x20) = r9; }
        if (t22 > r9) { *G<u8>(r6 + 0x28) = r11; }
        t23 = (u32)sub_309A20(r6 + 0x14, ((t22 <= r9) ? 0xffffffff : r9));
        t24 = xr.r1;
        *G<u32>(r6 + 0x24) = t23;
        t25 = *G<u8>(t23 + 0xa);
        r6 = r6 + 0x14;
        r1 = t24;
        r0 = t25;
        r2 = 0;
        r14 = 0;
        r5 = ((t25 == 0) ? 0 : r5);
        if (t25 != 0) {
            r5 = ((r0 == 1) ? r7 : r5);
            if (r0 != 1) {
                t26 = (u32)sub_3227A0(r5, r7 + 1);
                t27 = xr.r1;
                r1 = t27;
                r0 = t26;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t27;
            }
        }
    }
    r0 = r10 >> 5;
    r1 = r10 & 0x1f;
    if (r8 > 1) {
        t28 = *G<u32>(r4 + (r0 << 2));
        t29 = *G<u32>(0x533438 + (r8 << 2));
        *G<u32>(r4 + (r0 << 2)) = (t28 & ~lslr(t29, r1)) | lslr(r5, r1);
        cnd_26f03c = (r8 + r1) < 0x20;
        r2 = 0x533438;
        r12 = lslr(r5, r1);
        r6 = t28;
        r7 = t29;
        r3 = r8 + r1;
        r1 = (t28 & ~lslr(t29, r1)) | lslr(r5, r1);
        if (!(cnd_26f03c)) {
            t30 = *G<u32>(r2 + ((r3 - 0x20) << 2));
            t31 = *G<u32>((r4 + (r0 << 2)) + 4);
            *G<u32>((r4 + (r0 << 2)) + 4) = lsrr(r5, (r8 - (r3 - 0x20))) | (t31 & ~t30);
            r1 = lsrr(r5, (r8 - (r3 - 0x20))) | (t31 & ~t30);
            r0 = r4 + (r0 << 2);
            r2 = t31 & ~t30;
            r3 = t30;
        }
        return (xr.r1 = r1, r0);
    }
    t32 = *G<u32>(r4 + (r0 << 2));
    t33 = ((r5 == 0) ? (t32 & ~((r5 != 0) ? (lslr(1, (r10 & 0x1f)) | t32) : lslr(1, (r10 & 0x1f)))) : ((r5 != 0) ? (lslr(1, (r10 & 0x1f)) | t32) : lslr(1, (r10 & 0x1f))));
    *G<u32>(r4 + (r0 << 2)) = t33;
    return (xr.r1 = t33, r0);
}

// 0x26f0b4: machine-generated draft
// not decompiled yet: sub_309A20
EXTRA_RESULTS(0x26f0b4, 2)
GFUNC(0x26f0b4, u32, sub_26F0B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t3{}, t5{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = ((t2 > r1) ? 1 : t2); }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u32>(t3 + 4);
    t7 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t7 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t7 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t8 = (u32)sub_309A20(r0 + 0x14, ((t7 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t8;
    t10 = *G<u8>(t8 + 0xb);
    t12 = *G<u32>(*G<u32>(r0 + 0x30));
    if (t12 > (t10 & 3)) { *G<u32>(r0 + 0x38) = t10 & 3; }
    if (t12 > (t10 & 3)) { *G<u8>(r0 + 0x40) = 1; }
    t13 = (u32)sub_309A20(r0 + 0x2c, ((t12 <= (t10 & 3)) ? 0xffffffff : (t10 & 3)));
    *G<u32>(r0 + 0x3c) = t13;
    t15 = *G<u32>(t13);
    t17 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t17 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t17 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t18 = (u32)sub_309A20(r0 + 0x14, ((t17 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t18;
    t20 = *G<u8>(t18 + 0xb);
    r6 = r0;
    r4 = r0 + 0x14;
    r5 = t15;
    r2 = t20 >> 2;
    r14 = 0;
    r7 = r1;
    r9 = 1;
    r8 = t5;
    r0 = t5 & 0x1f;
    r1 = t5 >> 5;
    if ((t20 >> 2) > 1) {
        t21 = *G<u32>(r5 + (r1 << 2));
        t22 = *G<u32>(0x533438 + (r2 << 2));
        return (xr.r1 = t21, (lslr(*G<u32>((r5 + (r1 << 2)) + 4), (0x20 - r0)) | lsrr(t21, r0)) & t22);
    }
    t24 = *G<u32>(r5 + (r1 << 2));
    return (xr.r1 = t24, lsrr(t24, r0) & 1);
}

// 0x26f100: machine-generated draft
// not decompiled yet: sub_309A20
EXTRA_RESULTS(0x26f100, 2)
GFUNC(0x26f100, u32, sub_26F100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t3{}, t5{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u8>(t3 + 0xb);
    t7 = *G<u32>(*G<u32>(r0 + 0x30));
    if (t7 > (t5 & 3)) { *G<u32>(r0 + 0x38) = t5 & 3; }
    if (t7 > (t5 & 3)) { *G<u8>(r0 + 0x40) = 1; }
    t8 = (u32)sub_309A20(r0 + 0x2c, ((t7 <= (t5 & 3)) ? 0xffffffff : (t5 & 3)));
    *G<u32>(r0 + 0x3c) = t8;
    t10 = *G<u32>(t8);
    t12 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t12 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t12 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t13 = (u32)sub_309A20(r0 + 0x14, ((t12 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t13;
    t15 = *G<u8>(t13 + 0xb);
    r6 = r0;
    r4 = r0 + 0x14;
    r7 = r1;
    r9 = 1;
    r8 = r2;
    r14 = 0;
    r5 = t10;
    r0 = r2 & 0x1f;
    r1 = r2 >> 5;
    r2 = t15 >> 2;
    if ((t15 >> 2) > 1) {
        t16 = *G<u32>(r5 + (r1 << 2));
        t17 = *G<u32>(0x533438 + (r2 << 2));
        return (xr.r1 = t16, (lslr(*G<u32>((r5 + (r1 << 2)) + 4), (0x20 - r0)) | lsrr(t16, r0)) & t17);
    }
    t19 = *G<u32>(r5 + (r1 << 2));
    return (xr.r1 = t19, lsrr(t19, r0) & 1);
}

// 0x26f1f0: machine-generated draft
// not decompiled yet: sub_48EE3C
GFUNC(0x26f1f0, u32, sub_26F1F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r1 + 0x14);
    r5 = r1;
    r7 = t2;
    r6 = t1;
    r8 = t3;
    r4 = r1 + 4;
    if ((t1 & 1) != 0) {
        if ((r6 & 4) == 0) {
            if ((r6 & 2) != 0) {
                if (r2 == 0) goto L_26f290;
                t4 = *G<u8>(r0 + 0x78);
                r0 = t4;
                switch (t4) {
                    case 0: goto L_26f234;
                    case 1: goto L_26f250;
                    case 2: goto L_26f25c;
                    case 3: goto L_26f280;
                    case 4: goto L_26f268;
                    case 5: goto L_26f274;
                }
            }
        }
    }
L_26f234:
    return r0;
L_26f250:
    r0 = (r6 & 0x20) >> 5;
    goto L_26f288;
L_26f25c:
    r0 = (r6 & 0x40) >> 6;
    goto L_26f288;
L_26f268:
    r0 = (r6 & 0x80) >> 7;
    goto L_26f288;
L_26f274:
    r0 = (r6 & 0x200) >> 9;
    goto L_26f288;
L_26f280:
    r0 = (r6 & 0x100) >> 8;
L_26f288:
    if (r0 == 0) goto L_26f234;
L_26f290:
    t5 = (u32)sub_48EE3C(f2u((f0 * 1000000000.0f)), r1, 0, 0, f0 * 1000000000.0f, 1000000000.0f, 0, 0, f2, f3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r6 & 0x10) != 0) {
        t7 = *G<u32>(r5 + 8);
        t8 = *G<u32>(r5 + 0xc);
        t9 = (r1 + r8) + (((r0 + r7) < r0) ? 1 : 0);
        t10 = t8;
        t11 = (((r0 + r7) >= t7) ? 0 : 1);
        r2 = (t9 - t10) - t11;
        r3 = t8;
        r1 = (r1 + r8) + (((r0 + r7) < r0) ? 1 : 0);
        r0 = r0 + r7;
        if ((((s64)(s32)t9 - (s32)t10 - t11) < 0)) goto L_26f30c;
        t12 = *G<u32>(r4);
        t13 = *G<u32>(r5 + 8);
        *G<u32>(r4) = t12 | 4;
        r2 = t12 | 4;
        r0 = t13;
        r1 = r3;
    } else {
        t14 = r8;
        t15 = r1;
        t16 = ((r7 >= r0) ? 0 : 1);
        t17 = (t14 - t15) - t16;
        t18 = ((0 >= (r7 - r0)) ? 0 : 1);
        r0 = r7 - r0;
        r2 = (0 - t17) - t18;
        r1 = (t14 - t15) - t16;
        r3 = 0;
        if (!(((s64)(s32)0 - (s32)t17 - t18) < 0)) {
            t19 = *G<u32>(r4);
            *G<u32>(r4) = t19 | 4;
            r2 = t19 | 4;
            r0 = 0;
            r1 = 0;
        }
    }
L_26f30c:
    *G<u32>(r5 + 0x10) = r0;
    *G<u32>(r5 + 0x14) = r1;
    return r0;
}

// 0x26f318: machine-generated draft
GFUNC(0x26f318, u32, sub_26F318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    r2 = t1;
    if (t1 != r1) {
        t2 = *G<u32>(r0 + 0x18);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x18) : r0);
        if (t2 != r1) {
            t3 = *G<u32>(r0 + 0x30);
            r2 = t3;
            r0 = ((t3 == r1) ? (r0 + 0x30) : r0);
            if (t3 != r1) {
                t4 = *G<u32>(r0 + 0x48);
                r2 = t4;
                r0 = ((t4 == r1) ? (r0 + 0x48) : r0);
                if (t4 != r1) {
                    t5 = *G<u32>(r0 + 0x60);
                    r2 = t5;
                    r0 = ((t5 != r1) ? 0 : ((t5 == r1) ? (r0 + 0x60) : r0));
                }
            }
        }
    }
    return r0;
}

// 0x26f368: machine-generated draft
// not decompiled yet: sub_38B4E0, sub_38B5B0
GFUNC(0x26f368, u32, sub_26F368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26f3d4{}, cnd_26f41c{}, cnd_26f488{};
    const Frame fr(1056);   // 1056 bytes of locals
    r4 = r0;
    if (r1 != 0) {
        *G<u32>(0x5cbac8) = 0;
        *G<u32>(0x5cbacc) = 0;
        *G<u32>(0x5cbad0) = 0;
        *G<u32>(0x5cbad4) = 0;
        *G<u32>(0x5cbad8) = 0;
        *G<u32>(0x5cbadc) = 0;
        *G<u32>(0x5cbae0) = 0;
        *G<u32>(0x5cbae4) = 0;
        *G<u32>(0x5cbae8) = 0;
        *G<u32>(0x5cbaec) = 0;
        *G<u32>(0x5cbaf0) = 0;
        *G<u32>(0x5cbaf4) = 0;
        *G<u32>(0x5cbaf8) = 0;
        *G<u32>(0x5cbafc) = 0;
        *G<u32>(0x5cbb00) = 0;
        *G<u32>(0x5cbb04) = 0;
        r3 = 0x5cbac8;
        r0 = 0;
    L_26f3c4:
        t1 = *G<u16>(r1 + (r0 << 1));
        r2 = t1;
        if (t1 != 0) {
            cnd_26f3d4 = (s32)(r0 + 1) < (s32)0x40;
            r0 = r0 + 1;
            if (cnd_26f3d4) goto L_26f3c4;
        }
        if ((s32)(r0 + 1) > (s32)0) {
        L_26f3e8:
            t2 = *G<u16>(r1 + (r0 << 1));
            t3 = ((t2 != 0x2f) ? ((s32)(((t2 != 0x2f) ? (r0 - 1) : r0) + 1) > (s32)0) : ((s32)t2 > (s32)0x2f));
            r2 = t2;
            r0 = ((t2 != 0x2f) ? (r0 - 1) : r0);
            if (t3 != 0) goto L_26f3e8;
        }
        r12 = r0 + 1;
        r0 = 0;
    L_26f408:
        t4 = *G<u16>(r1 + ((r12 + r0) << 1));
        r2 = t4;
        if (t4 != 0) {
            *G<u8>(r3 + r0) = r2;
            cnd_26f41c = (s32)(r0 + 1) < (s32)0x40;
            r0 = r0 + 1;
            if (cnd_26f41c) goto L_26f408;
        }
        t5 = (u32)sub_38B5B0(fr + 0, 0, r2);
        t6 = (u32)sub_38B4E0(0x5cbac8, 0x40, 0xffffffff);
        t7 = *G<u32>(r4 + 4);
        if (t7 > 0) { t8 = *G<u32>(r4); }
        r5 = ((t7 > 0) ? 0x151c : 0x5cbac8);
        r0 = 0;
        r1 = t6;
        r2 = t8;
        r3 = t7;
        r14 = 0;
        if (t7 > 0) {
        L_26f464:
            t9 = *G<u8>(r2 + ((r0 * 0xa9) << 5));
            r12 = r0 * 0xa9;
            r4 = t9;
            if (t9 == 1) {
                t10 = *G<u32>(r2 + (r5 + (r12 << 5)));
                r12 = t10;
                if (t10 == r1) goto L_26f498;
            }
            cnd_26f488 = r3 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_26f488) goto L_26f464;
        }
    }
    r0 = 0xffffffff;
L_26f498:
    return r0;
}

// 0x26f4a8: machine-generated draft
// not decompiled yet: sub_21A784, sub_21AD78, sub_38B4E0, sub_38B5B0
GFUNC(0x26f4a8, u32, sub_26F4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26f520{}, cnd_26f5f0{}, cnd_26f63c{};
    const Frame fr(1056);   // 1056 bytes of locals
    t1 = (u32)sub_21AD78(0, r1, 0x5cbb48);
    r5 = r2;
    r4 = r0;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r0 = t1;
    r1 = 0;
    if ((t1 + 1) != 0) {
        r3 = 1;
        if ((s32)r5 >= (s32)0) {
            t2 = *G<u32>(r4 + 4);
            r0 = t2;
            if (t2 > r5) {
                t3 = *G<u32>(r4);
                *G<u8>(t3 + ((r5 * 0xa9) << 5)) = r3;
                r1 = r5 * 0xa9;
                r0 = t3;
                goto L_26f540;
            }
        }
        t4 = *G<u32>(r4 + 4);
        if (t4 > 0) { t5 = *G<u32>(r4); }
        r2 = t4;
        r5 = 0;
        r0 = ((t4 > 0) ? t5 : r0);
        if (t4 > 0) {
        L_26f50c:
            t6 = *G<u8>(r0 + ((r5 * 0xa9) << 5));
            r1 = t6;
            if (t6 == 0) goto L_26f534;
            cnd_26f520 = r2 > (r5 + 1);
            r5 = r5 + 1;
            if (cnd_26f520) goto L_26f50c;
        }
        r5 = 0xffffffff;
        goto L_26f688;
    L_26f534:
        *G<u8>(r0 + ((r5 * 0xa9) << 5)) = r3;
        r1 = r5 * 0xa9;
    L_26f540:
        if ((s32)r5 >= (s32)0) {
            t7 = *G<u32>(r4 + 4);
            r1 = t7;
            if (t7 <= r5) goto L_26f694;
            t8 = *G<u32>(r4);
            t9 = *G<u8>(t8 + ((r5 * 0xa9) << 5));
            r1 = 0xa9;
            r2 = t8 + ((r5 * 0xa9) << 5);
            r0 = t9;
            if (t9 != 1) goto L_26f694;
            if (r2 == 0) goto L_26f694;
            t10 = (u32)sub_21A784(r4, 0x5cbb48, r2);
            t11 = *G<u32>(r4 + 4);
            r1 = t11;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 > r5) {
                if (r6 != 0) {
                    *G<u32>(0x5cbb08) = 0;
                    *G<u32>(0x5cbb0c) = 0;
                    *G<u32>(0x5cbb10) = 0;
                    *G<u32>(0x5cbb14) = 0;
                    *G<u32>(0x5cbb18) = 0;
                    *G<u32>(0x5cbb1c) = 0;
                    *G<u32>(0x5cbb20) = 0;
                    *G<u32>(0x5cbb24) = 0;
                    *G<u32>(0x5cbb28) = 0;
                    *G<u32>(0x5cbb2c) = 0;
                    *G<u32>(0x5cbb30) = 0;
                    *G<u32>(0x5cbb34) = 0;
                    *G<u32>(0x5cbb38) = 0;
                    *G<u32>(0x5cbb3c) = 0;
                    *G<u32>(0x5cbb40) = 0;
                    *G<u32>(0x5cbb44) = 0;
                    r0 = 0;
                    r1 = 0;
                L_26f5e0:
                    t12 = *G<u16>(r6 + (r0 << 1));
                    r1 = t12;
                    if (t12 != 0) {
                        cnd_26f5f0 = (s32)(r0 + 1) < (s32)0x40;
                        r0 = r0 + 1;
                        if (cnd_26f5f0) goto L_26f5e0;
                    }
                    if ((s32)(r0 + 1) > (s32)0) {
                    L_26f604:
                        t13 = *G<u16>(r6 + (r0 << 1));
                        t14 = ((t13 != 0x2f) ? ((s32)(((t13 != 0x2f) ? (r0 - 1) : r0) + 1) > (s32)0) : ((s32)t13 > (s32)0x2f));
                        r1 = t13;
                        r0 = ((t13 != 0x2f) ? (r0 - 1) : r0);
                        if (t14 != 0) goto L_26f604;
                    }
                    r3 = 0x5cbb08;
                    r2 = r0 + 1;
                    r0 = 0;
                L_26f628:
                    t15 = *G<u16>(r6 + ((r2 + r0) << 1));
                    r1 = t15;
                    if (t15 != 0) {
                        *G<u8>(r3 + r0) = r1;
                        cnd_26f63c = (s32)(r0 + 1) < (s32)0x40;
                        r0 = r0 + 1;
                        if (cnd_26f63c) goto L_26f628;
                    }
                    t16 = (u32)sub_38B5B0(fr + 0, 0, r2);
                    t17 = (u32)sub_38B4E0(0x5cbb08, 0x40, 0xffffffff);
                    t18 = *G<u32>(r4);
                    t19 = *G<u8>(t18 + ((r5 * 0xa9) << 5));
                    r0 = t17;
                    r1 = r5 * 0xa9;
                    r2 = t18;
                    r3 = t19;
                    r14 = 0;
                    if (t19 == 1) {
                        *G<u32>(r2 + (0x151c + (r1 << 5))) = r0;
                        r3 = 0x151c;
                        r1 = 0x151c + (r1 << 5);
                    }
                }
            }
        }
    L_26f688:
        r0 = r5;
    }
    return r0;
L_26f694:
    return 0xffffffff;
}

// 0x26f6b0: machine-generated draft
// not decompiled yet: sub_31C310, sub_46DFFC
GFUNC(0x26f6b0, u32, sub_26F6B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(r0 + 0x48);
    r4 = r0;
    r5 = r1;
    r8 = r3;
    r6 = 3;
    r2 = t1;
    r12 = 0x8d62;
    r7 = t1 - 0x8051;
    r1 = 0x8056;
    r3 = 0x8056 | (u32)((s32)0x8056 >> 0xf);
    if ((t1 - 0x8000) != 0x51) {
        t2 = (((r2 != r1) && (r2 != r3)) ? (r2 == r12) : ((r2 == r1) || (r2 == r3)));
        r6 = ((t2 != 0) ? 2 : r6);
    }
    t3 = *G<u32>(r0 + 0x44);
    r2 = t3;
    r7 = 0x190;
    if (!((t3 == 0x400) || (t3 == 0x410))) {
        r9 = r2 - 0x401;
        r7 = (((r2 - 0x400) == 1) ? 0x140 : r7);
    }
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r0 + 0x10);
    t6 = *G<u32>(r0 + 0x2c);
    t7 = *G<u32>(r0 + 0x34);
    t8 = *G<u32>(r0 + 0x30);
    t9 = *G<u32>((r4 + (t7 << 2)) + 0x38);
    t10 = *G<u8>(r5 + 4);
    r10 = t4;
    r0 = t10;
    r9 = (r6 * ((t5 * ((t4 - r7) - t6)) + t8)) + t9;
    r14 = t6;
    r2 = (t5 * ((t4 - r7) - t6)) + t8;
    r11 = t8;
    r6 = ((t10 == 2) ? r3 : 0x8058);
    if (t10 != 2) {
        r6 = ((r0 == 3) ? r12 : r6);
        if (r0 != 3) {
            r6 = ((r0 == 4) ? r1 : r6);
        }
    }
    t11 = *G<u8>(r5 + 5);
    if (*G<u32>(fr + 0x24) != 0) { t13 = (u32)sub_31C310(); }
    t14 = *G<u8>(r4 + 0x15);
    t15 = *G<u32>(r4 + 0x48);
    *G<u32>(fr + 0x14) = t14;
    *G<u32>(fr + 0x18) = ((t11 == 1) ? 0x20 : 8);
    *G<u32>(fr + 0xc) = t15;
    *G<u32>(fr + 0x10) = ((r8 == 0) ? 0x500 : ((r8 != 0) ? 0x501 : r2));
    t16 = *G<u32>(r4 + 0xc);
    t17 = *G<u32>(r4 + 0x10);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 8) = t16;
    *G<u32>(fr + 4) = t17;
    t18 = *G<u32>(r5);
    t19 = *G<u32>(r5 + 8);
    t21 = (u32)sub_46DFFC(t18, t19, *G<u32>(r5 + 0xc), r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(r4 + 0x4c) = r8;
    return t21;
}

// 0x26f7e4: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x26f7e4, u32, sub_26F7E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t2 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x43, 0, fr + 8);
    return t2;
}

// 0x26f80c: machine-generated draft
// not decompiled yet: sub_27C360, sub_2A83C8
GFUNC(0x26f80c, u32, sub_26F80C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{};
    t2 = (u32)sub_27C360(*G<u32>(r0 + 0x10));
    r4 = r0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        return sub_2A83C8(*G<u32>(r4 + 0x10), 0, 0, r3);
    }
    return r0;
}

// 0x26f834: machine-generated draft
// not decompiled yet: sub_27C360, sub_332D4C
EXTRA_RESULTS(0x26f834, 2)
GFUNC(0x26f834, u32, sub_26F834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t6{};
    bool cnd_26f870{};
    t2 = (u32)sub_27C360(*G<u32>(r0 + 0x10));
    r4 = r0;
    r14 = 0;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r4 + 4);
        t4 = *G<u32>(r4 + 0x10);
        t6 = (u32)sub_332D4C(t4, t3, *G<u32>(0x540dc8), r3);
        r2 = 0;
        r1 = t6 & 0x80000000;
        r4 = r4 + 4;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        if (((s32)(t6 & 0x80000000) < 0)) goto L_26f870;
    }
    r0 = 0;
L_26f86c:
    return (xr.r1 = r1, r0);
L_26f870:
    cnd_26f870 = r0 == 0xc8810bef;
    r1 = 0xc8810bef;
    r0 = ((r0 == 0xc8810bef) ? 2 : r0);
    if (cnd_26f870) goto L_26f86c;
    return (xr.r1 = 0xc8a10bf0, ((r0 != 0xc8a10bf0) ? 6 : ((r0 == 0xc8a10bf0) ? 3 : r0)));
}

// 0x26f8a0: machine-generated draft
// not decompiled yet: sub_2F2EF8, sub_303FB4
GFUNC(0x26f8a0, u32, sub_26F8A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f4{}, f5{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t37{}, t4{}, t49{}, t5{}, t50{}, t59{}, t6{}, t8{};
    float sv_26fc40_f0{}, t17{}, t19{}, t20{}, t21{}, t32{}, t33{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{};
    bool cnd_26fac0{}, cnd_26fc98{};
    t1 = *G<u32>(r0);
    r4 = r0;
    f18 = f0;
    f17 = f1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x378);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r0 + 8);
            r1 = t3;
            if (t3 != 0) {
                t4 = *G<u16>(r1 + 4);
                *G<u16>(r1 + 4) = t4 | 1;
                r2 = t4 | 1;
            }
            t5 = *G<u32>(r0 + 0xc);
            r0 = t5;
            if (t5 != 0) {
                t6 = *G<u16>(r0 + 4);
                *G<u16>(r0 + 4) = t6 | 1;
                r1 = t6 | 1;
            }
        }
        r1 = 0x3dcccccd;
        r0 = f2u(f17);
        if ((s32)0x3dcccccd > (s32)f2u(f17)) {
            t8 = *G<u32>(*G<u32>(r4) + 0x37c);
            r0 = t8;
            if (t8 == 0) goto L_26fd1c;
            return vcallx(r0, 7, 0x64, 0, r3, f0, f1, 0, 0, f2, f3);
        }
        t11 = *G<u32>(r4 + 0x1c);
        r0 = t11;
        f16 = 0.0f;
        if (t11 != 0) {
            t12 = *G<u32>(r0 + 0x10);
            t13 = *G<u32>(r4);
            t14 = *G<u32>(t12 + 0x10);
            t15 = *G<u32>(t13 + 0x380);
            r5 = t12;
            r1 = t13;
            r0 = t14;
            r6 = t15;
            if ((t14 & 8) != 0) {
                t16 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
                r1 = 0;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t17 = *G<float>(r4 + 0x20);
            t19 = (((float)(s32)(u32)(s32)(s16)ftos(((*G<float>(r5 + 0x30) * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) - (((float)(s32)(u32)(s32)(s16)ftos(((t17 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f);
            f1 = ((float)(s32)(u32)(s32)(s16)ftos(((t17 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f;
            f3 = f16;
            f0 = (!(t19 > f16) ? -t19 : t19);
            f5 = 0.15915493667125702f;
            f4 = 6.2831854820251465f;
            f2 = t19;
            r1 = 0x40490fdb;
            r0 = f2u((!(t19 > f16) ? -t19 : t19));
            if ((s32)f2u((!(t19 > f16) ? -t19 : t19)) > (s32)0x40490fdb) {
                t20 = f2 + (float)(s32)(!(-f2 >= f3) ? 0xffffffff : ((-f2 >= f3) ? 1 : r0)) * f4;
                f0 = (float)(s32)(!(-f2 >= f3) ? 0xffffffff : ((-f2 >= f3) ? 1 : r0));
                r0 = (!(-f2 >= f3) ? 0xffffffff : ((-f2 >= f3) ? 1 : r0));
                f2 = t20;
            }
            t21 = *G<float>(r4 + 0x20);
            *G<float>(r4 + 0x20) = t21 + f2 * 0.5f;
            t22 = *G<u32>(r6 + 0xc);
            *G<float>(t22 + 0x34) = f3;
            *G<float>(t22 + 0x38) = f3;
            *G<float>(t22 + 0x3c) = (t21 + f2 * 0.5f) * 57.2957763671875f - 180.0f;
            *G<u8>(t22 + 0xb7) = *G<u8>(t22 + 0xb7) & 0xcf;
            t25 = *G<u32>(*G<u32>(r6 + 8) + 4);
            t26 = *G<u8>(t25 + 0x1cf);
            *G<u8>(t25 + 0x1cf) = t26 | 4;
            f1 = t21 + f2 * 0.5f;
            f0 = (t21 + f2 * 0.5f) * 57.2957763671875f - 180.0f;
            r0 = t25;
            r1 = t26 | 4;
            f2 = 57.2957763671875f;
        }
        r2 = 0x48afc080;
        r1 = f2u(f17);
        r0 = 4;
        if ((s32)f2u(f17) > (s32)0x48afc080) {
            *G<float>(r4 + 4) = f16;
            *G<float>(r4 + 0x18) = f16;
            *G<float>(r4 + 0x10) = f16;
            *G<float>(r4 + 0x14) = f16;
            r0 = 0;
        } else {
            r2 = 0x41300000;
            r1 = f2u(f17);
            r0 = (((s32)f2u(f17) > (s32)0x41300000) ? 1 : r0);
            if ((s32)f2u(f17) <= (s32)0x41300000) {
                r2 = 0x40800000;
                r1 = f2u(f17);
                r0 = (((s32)f2u(f17) > (s32)0x40800000) ? 2 : r0);
                if ((s32)f2u(f17) <= (s32)0x40800000) {
                    r2 = 0x3e99999a;
                    r1 = f2u(f17);
                    r0 = (((s32)f2u(f17) > (s32)0x3e99999a) ? 3 : r0);
                }
            }
        }
        t27 = *G<u8>(r4 + 0x28);
        if (t27 != 0) { t28 = *G<u32>(r4 + 0x24); }
        cnd_26fac0 = (t27 == 0) || (((t27 != 0) ? t28 : r0) == (r0 - 1));
        r1 = t27;
        r5 = r0 - 1;
        r6 = 0x4d1710;
        r0 = ((t27 != 0) ? t28 : r0);
        if (!(cnd_26fac0)) {
            t29 = *G<u32>((r6 + (((r5 << 3) - r5) << 2)) + 0x18);
            if (t29 != 0) { t30 = (u32)sub_303FB4(((t29 != 0) ? (u32)(u16)t29 : t29), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
            if (t29 != 0) { t31 = xr.r1; }
            r0 = ((t29 != 0) ? t30 : ((t29 != 0) ? (u32)(u16)t29 : t29));
            r1 = ((t29 != 0) ? t31 : r1);
        }
        *G<u32>(r4 + 0x24) = r5;
        t32 = *G<float>((r6 + (((r5 << 3) - r5) << 2)) + 0x10);
        t33 = *G<float>((r6 + (((r5 << 3) - r5) << 2)) + 0x14);
        r0 = r6 + (((r5 << 3) - r5) << 2);
        r1 = 0x3727c5ac;
        f1 = t32 - f17;
        f0 = t33;
        r2 = 0xb727c5ac;
        if (t33 > (t32 - f17)) {
            *G<float>(r4 + 4) = f16;
            *G<float>(r4 + 0x18) = f16;
            *G<float>(r4 + 0x10) = f16;
            *G<float>(r4 + 0x14) = f16;
            if ((s32)r5 > (s32)0) {
                *G<u32>(r4 + 4) = *G<u32>(r0 - 0x1c);
                *G<u32>(r4 + 0x18) = *G<u32>(r0 - 0x18);
                *G<u32>(r4 + 0x10) = *G<u32>(r0 - 0x14);
                t37 = *G<u32>(r0 - 0x10);
                *G<u32>(r4 + 0x14) = t37;
                r3 = t37;
            }
            r3 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r1) {
                r3 = f2u(f1);
                if (f2u(f1) < r2) goto L_26fbec;
            }
            t38 = *G<float>(r0 + 0x14);
            t39 = *G<float>(r0);
            t40 = *G<float>(r4 + 4);
            *G<float>(r4 + 4) = t40 + (t39 - t40) * (f1 / t38);
            t41 = *G<float>(r0 + 4);
            t42 = *G<float>(r4 + 0x18);
            *G<float>(r4 + 0x18) = t42 + (t41 - t42) * (f1 / t38);
            t43 = *G<float>(r0 + 8);
            t44 = *G<float>(r4 + 0x10);
            *G<float>(r4 + 0x10) = t44 + (t43 - t44) * (f1 / t38);
            t45 = *G<float>(r0 + 0xc);
            t46 = *G<float>(r4 + 0x14);
            *G<float>(r4 + 0x14) = t46 + (t45 - t46) * (f1 / t38);
            f3 = t38;
            f2 = t45 - t46;
            f0 = f1 / t38;
            f1 = t46 + (t45 - t46) * (f1 / t38);
        } else {
            *G<u32>(r4 + 4) = *G<u32>(r0);
            *G<u32>(r4 + 0x18) = *G<u32>(r0 + 4);
            t49 = *G<u32>(r0 + 8);
            *G<u32>(r4 + 0x10) = t49;
            t50 = *G<u32>(r0 + 0xc);
            *G<u32>(r4 + 0x14) = t50;
            r3 = t49;
            r0 = t50;
        }
    L_26fbec:
        t51 = *G<float>(r4 + 0xc);
        t52 = *G<float>(r4 + 0x10);
        t53 = *G<float>(r4 + 0x14);
        *G<float>(r4 + 0xc) = t51 + f18;
        t54 = (((t51 + f18) > (t52 + t53)) ? ((t51 + f18) - (t52 + t53)) : (t51 + f18));
        if ((t51 + f18) > (t52 + t53)) { *G<float>(r4 + 0xc) = t54; }
        f0 = t54;
        f2 = t52;
        f4 = t53;
        f1 = -1.5707963705062866f;
        r0 = f2u(t54);
        if ((s32)f2u(t54) < (s32)r1) {
            r0 = f2u(f0);
            if (f2u(f0) < r2) goto L_26fcc4;
        }
        f3 = 3.1415927410125732f;
        if (f0 < f2) {
            f1 = ((f0 * f3) / f2) + f1;
            sv_26fc40_f0 = f0 * f3;
            f3 = (f0 * f3) / f2;
            f0 = sv_26fc40_f0;
        } else {
            cnd_26fc98 = (s32)f2u((f0 - f2)) >= (s32)r1;
            f1 = 1.5707963705062866f;
            r0 = f2u((f0 - f2));
            f0 = f0 - f2;
            if (!(cnd_26fc98)) {
                r0 = f2u(f0);
                if (f2u(f0) < r2) goto L_26fcc4;
            }
            f2 = (f0 * f3) / f4;
            f1 = ((f0 * f3) / f4) + f1;
            f0 = f0 * f3;
        }
    L_26fcc4:
        t55 = subf_31ECA0(0, 0, 0, 0, f1 * 40.7436637878418f, 0.0f, 0, 0, f2);
        t56 = *G<float>(r4 + 0x18);
        *G<float>(r4 + 8) = t56 * t55;
        t57 = *G<float>(r4 + 4);
        t59 = *G<u32>(*G<u32>(r4) + 0x37c);
        f0 = fselect(((t57 + (t56 * t55)) < f16), f16, (t57 + (t56 * t55)));
        r0 = t59;
        r1 = 0;
        r14 = 0;
        f1 = t57;
        if (t59 != 0) {
            return vcallx(r0, 7, ftos(f0), 0, r3, u2f(ftos(f0)), f1);
        }
    }
L_26fd1c:
    return r0;
}

// 0x26fd2c: machine-generated draft
// not decompiled yet: sub_2CB410, sub_2D5AB8, sub_2D5AE4, sub_2D5B10, sub_2D5BE0, sub_2D5C00
GFUNC(0x26fd2c, u32, sub_26FD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_26fd2c{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2CB410(*G<u32>(0x4e6488), 6);
    cnd_26fd2c = t2 == r1;
    r4 = r1;
    r5 = 0x4e6488;
    r0 = t2;
    r2 = 0;
    r14 = 0;
    r1 = 6;
    if (!(cnd_26fd2c)) {
        if (r4 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 1;
            t3 = *G<u32>(r5);
            t4 = (((0x14424 + 0x338) + (((0x38714800 + 0xd765e000) < 0x38714800) ? 1 : 0)) + 0xd) + (((0xfd72800 + 0xbcac8e00) < 0xfd72800) ? 1 : 0);
            t5 = (u32)sub_2D5B10(t3, 6, 0xcc83b600, t4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t7 = (u32)sub_2D5AB8(*G<u32>(r5), 6, 1);
            t9 = (u32)sub_2D5AE4(*G<u32>(r5), 6, 1);
            return sub_2D5C00(*G<u32>(r5), 6, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        }
        return sub_2D5BE0(*G<u32>(r5), 6);
    }
    return r0;
}

// 0x26fdf4: machine-generated draft
// not decompiled yet: sub_219234, sub_2EC96C, sub_320C24
GFUNC(0x26fdf4, u32, sub_26FDF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2EC96C(*G<u32>(0x540c78), r1, fr + 0, r3);
    t3 = (u32)sub_320C24(8, 0, 0, 0);
    t4 = xr.r1;
    r4 = r0;
    r5 = r2;
    r1 = t4;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r0 = t3;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r0 + 4) = 0;
        t5 = *G<u32>(r4 + 0x14);
        if (t5 == 0) { *G<u32>(r0) = 0; }
        r3 = 0;
        r1 = t5;
        if (t5 != 0) {
            if (r1 == r0) goto L_26fe80;
            t6 = *G<u32>(r1);
            r2 = t6;
            if (t6 != 0) {
            L_26fe54:
                if (r2 == r0) goto L_26fe80;
                t7 = *G<u32>(r2);
                r1 = r2;
                r2 = t7;
                if (t7 != 0) goto L_26fe54;
            }
            *G<u32>(r0) = r3;
            if (r1 != 0) { *G<u32>(r1) = r0; }
            if (r1 != 0) goto L_26fe80;
        }
        *G<u32>(r4 + 0x14) = r0;
    }
L_26fe80:
    t9 = (u32)sub_219234(r0, r6, 0, r5);
    return t9;
}

// 0x26fe98: machine-generated draft
// not decompiled yet: sub_219624
GFUNC(0x26fe98, u32, sub_26FE98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_219624(0, 0, r2);
}

// 0x26fea4: machine-generated draft
// not decompiled yet: sub_2F9E4C, sub_3154A4, sub_31B9F4
GFUNC(0x26fea4, u32, sub_26FEA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t14{}, t15{}, t19{}, t2{}, t4{}, t7{}, t8{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r1 + 0x4c);
    t2 = *G<u16>(r1 + 0x112);
    r4 = r1;
    r6 = r0;
    r5 = r1 + 0x100;
    r0 = t1;
    r1 = t2;
    if (t1 != 0) {
        t4 = (u32)sub_2F9E4C(*G<u32>(r0 + 0x10), r1, fr + 0x38, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x3c);
        t7 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0x1c) = t7;
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x4c);
    t9 = *G<u16>(r5 + 0x10);
    r0 = t8;
    r1 = t9;
    if (t8 != 0) {
        t11 = (u32)sub_2F9E4C(*G<u32>(r0 + 0x10), r1, fr + 0x38, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x30) = *G<u32>(fr + 0x3c);
        t14 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0x34) = t14;
        r0 = t14;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = (u32)sub_3154A4(fr + 0x14, fr + 0x2c, fr + 8);
    *G<float>(fr + 0x20) = *G<float>(fr + 8) * 3.0f;
    *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * 3.0f;
    *G<float>(fr + 0x28) = *G<float>(fr + 0x10) * 3.0f;
    t19 = (u32)sub_31B9F4(fr + 0x2c, fr + 0x20, r6);
    return t19;
}

// 0x26ff74: machine-generated draft
GFUNC(0x26ff74, float, sub_26FF74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{}, f3{}, f4{}, f5{};
    u32 sv_26fffc_r0{};
    float t1{}, t2{};
    t1 = (((float)(s32)(u32)(s32)(s16)ftos(((f1 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) - (((float)(s32)(u32)(s32)(s16)ftos(((f0 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f);
    f4 = 65536.0f;
    f5 = 0.15915493667125702f;
    f2 = 6.2831854820251465f;
    f0 = t1;
    f3 = 1.52587890625e-05f;
    r0 = ((t1 > 0.0f) ? f2u(t1) : (u32)(s32)(s16)ftos(((f1 * 65536.0f) * 0.15915493667125702f)));
    f1 = 0.0f;
    if (!(t1 > 0.0f)) {
        f3 = -f0;
        r0 = f2u(-f0);
    }
    r1 = 0x40490fdb;
    if ((s32)r0 > (s32)0x40490fdb) {
        t2 = f0 + (float)(s32)(!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0)) * f2;
        f3 = -f0;
        sv_26fffc_r0 = (!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0));
        f1 = (float)(s32)(!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0));
        f0 = t2;
        r0 = sv_26fffc_r0;
    }
    return f0;
}

// 0x270038: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x270038, u32, sub_270038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t11{}, t9{};
    bool cnd_270054{}, cnd_270070{}, cnd_2700f8{};
    r5 = r1;
    r6 = r0;
    r4 = 0;
    r1 = r0 - 1;
    if ((s32)(r0 - 1) > (s32)0) {
        if ((r6 & 1) == 0) { t1 = *G<u32>(r5 + 4); }
        t2 = *G<u32>((((r6 & 1) == 0) ? (r5 + 4) : (r5 - 4)) + 8);
        cnd_270054 = (u32)((s32)r1 >> 1) == 0;
        r0 = (((r6 & 1) == 0) ? (r5 + 4) : (r5 - 4));
        r4 = (((r6 & 1) == 0) ? t1 : r4);
        r1 = (u32)((s32)r1 >> 1);
        r3 = t2;
        r2 = 0;
        if (!(cnd_270054)) {
        L_270070:
            t3 = *G<u32>(r0 + 0x10);
            t4 = *G<u32>(r0 + 0x18);
            cnd_270070 = r1 != 1;
            r12 = t3;
            r0 = r0 + 0x10;
            r4 = r4 + r3;
            r1 = r1 - 1;
            r2 = r2 + t3;
            r3 = t4;
            if (cnd_270070) goto L_270070;
        }
        r4 = r4 + r2;
    }
    r0 = r6 - 1;
    if (!((s32)(r6 - 1) < 0)) {
        t5 = *G<u32>((r5 + (r0 << 3)) + 4);
        r0 = t5;
        r4 = r4 + t5;
    }
    t6 = (u32)sub_30A1DC();
    t7 = *G<u32>(t6);
    t8 = *G<u32>(t6 + 4);
    t9 = (u64)t7 * (u64)0x6c078965;
    t10 = (((t7 * 0x5d588b65) + ((t8 * 0x6c078965) + (u32)(t9 >> 32))) + 0) + (((0x269ec3 + (u32)t9) < 0x269ec3) ? 1 : 0);
    *G<u32>(t6) = 0x269ec3 + (u32)t9;
    *G<u32>(t6 + 4) = t10;
    t11 = (u64)t10 * (u64)r4;
    r0 = 0;
    r14 = (u32)t9;
    r1 = (u32)(t11 >> 32);
    r2 = t10;
    r3 = t8;
    r12 = 0x5d588b65;
    r7 = (u32)(t9 >> 32);
    if ((s32)r6 > (s32)0) {
    L_2700e0:
        t12 = *G<u32>((r5 + (r0 << 3)) + 4);
        r2 = t12;
        if (t12 > r1) {
            return *G<u32>(r5 + (r0 << 3));
        }
        cnd_2700f8 = (s32)(r0 + 1) < (s32)r6;
        r0 = r0 + 1;
        r1 = r1 - r2;
        if (cnd_2700f8) goto L_2700e0;
    }
    return *G<u32>((r5 + (r6 << 3)) - 8);
}

// 0x270120: machine-generated draft
// not decompiled yet: sub_2705D0, sub_2AAC20, sub_311BA0, sub_3154A4
GFUNC(0x270120, u32, sub_270120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{};
    u32 t17{}, t28{}, t46{}, t48{}, t5{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{};
    bool cnd_270120{}, cnd_27020c{};
    const Frame fr(144);   // 144 bytes of locals
    cnd_270120 = f2u(f0) > 0xbf860a92;
    r4 = r0;
    r1 = 0xbf860a92;
    f18 = f2;
    f16 = f3;
    r0 = f2u(f0);
    f0 = ((f2u(f0) > 0xbf860a92) ? -1.0471975803375244f : f0);
    if (!(cnd_270120)) {
        r1 = 0x3f860a92;
        r0 = f2u(f0);
        f0 = (((s32)f2u(f0) > (s32)0x3f860a92) ? 1.0471975803375244f : f0);
    }
    *G<u32>(fr + 0x20) = *G<u32>(r4 + 0x30);
    *G<u32>(fr + 0x24) = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x50) = *G<u32>(r4 + 0x44);
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 8) = -f0;
    *G<float>(fr + 0xc) = -f1;
    t5 = (u32)sub_311BA0(fr + 0x58, fr + 8);
    *G<u32>(fr + 0x14) = *G<u32>(0x5b8c2c);
    *G<u32>(fr + 0x18) = *G<u32>(0x5b8c30);
    *G<u32>(fr + 0x1c) = *G<u32>(0x5b8c34);
    t9 = (u32)sub_2AAC20(fr + 0x14, fr + 0x58);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 0x1c);
    *G<float>(fr + 0x54) = (((s32)f2u(f18) < (s32)0x43960000) ? 300.0f : f18);
    r1 = fr + 0x58;
    r0 = 0;
    f17 = 0.0f;
    r2 = fr + 0x50;
    r5 = fr + 0x58;
    f18 = (((s32)f2u(f18) < (s32)0x43960000) ? 300.0f : f18);
    r7 = fr + 0x20;
    r6 = fr + 0x14;
    r14 = 0;
    r3 = fr + 0x38;
L_27020c:
    t13 = *G<float>(r2 + (r0 << 2));
    t14 = *G<float>(r7 + ((r0 + (r0 << 1)) << 2));
    t15 = *G<float>((r7 + ((r0 + (r0 << 1)) << 2)) + 4);
    t16 = *G<float>((r7 + ((r0 + (r0 << 1)) << 2)) + 8);
    *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 8) = t16 * t13;
    *G<float>(r3 + ((r0 + (r0 << 1)) << 2)) = t14 * t13;
    *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 4) = t15 * t13;
    cnd_27020c = (s32)(r0 + 1) < (s32)2;
    r12 = r0 + (r0 << 1);
    r5 = r2 + (r0 << 2);
    r1 = r3 + ((r0 + (r0 << 1)) << 2);
    f0 = t16 * t13;
    f1 = t14 * t13;
    f2 = t15 * t13;
    f3 = t16;
    r0 = r0 + 1;
    if (cnd_27020c) goto L_27020c;
    t17 = (u32)sub_3154A4(r3, r3 + 0xc, fr + 0x14);
    t18 = *G<float>(fr + 0x14);
    t19 = *G<float>(fr + 0x18);
    t20 = *G<float>(fr + 0x1c);
    *G<float>(r4) = f17;
    *G<float>(r4 + 4) = sqrtf((((t18 * t18) + t19 * t19) + t20 * t20)) / f16;
    t21 = *G<float>(fr + 0x24);
    t22 = *G<float>(fr + 0x34);
    t23 = *G<float>(fr + 0x30);
    t24 = *G<float>(fr + 0x20);
    t25 = *G<float>(fr + 0x28);
    t26 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0x14) = (t21 * t22) - t25 * t23;
    *G<float>(fr + 0x18) = (t25 * t26) - t24 * t22;
    *G<float>(fr + 0x1c) = (t24 * t23) - t21 * t26;
    *G<float>(r4 + 8) = (t21 * t22) - t25 * t23;
    *G<u32>(r4 + 0xc) = *G<u32>(fr + 0x18);
    t28 = *G<u32>(fr + 0x1c);
    *G<u32>(r4 + 0x10) = t28;
    t29 = *G<float>(fr + 0x20);
    t30 = *G<float>(fr + 0x2c);
    t31 = *G<float>(fr + 0x24);
    t32 = *G<float>(fr + 0x30);
    t33 = *G<float>(fr + 0x28);
    t34 = *G<float>(fr + 0x34);
    t35 = (((s32)f2u((((t29 * t30) + t31 * t32) + t33 * t34)) >= (s32)0x3f800000) ? f17 : (((t29 * t30) + t31 * t32) + t33 * t34));
    r0 = f2u((((t29 * t30) + t31 * t32) + t33 * t34));
    r2 = fr + 0x14;
    r1 = t28;
    r14 = 0;
    f0 = t35;
    f1 = t33;
    f2 = t34;
    f6 = t24;
    f8 = t25;
    f7 = t26;
    f5 = t30;
    f4 = t32;
    f3 = t31;
    if ((s32)f2u((((t29 * t30) + t31 * t32) + t33 * t34)) < (s32)0x3f800000) {
        if (f2u(f0) < 0xbf800000) { t36 = subf_30EA54(0, 0xbf800000, r2, r3, ((f2u(f0) >= 0xbf800000) ? 3.1415927410125732f : f0), 0.0f, 0, 0, f2, f3); }
        r1 = 0xbf800000;
        r0 = f2u(f0);
        f0 = ((f2u(f0) < 0xbf800000) ? t36 : ((f2u(f0) >= 0xbf800000) ? 3.1415927410125732f : f0));
    }
    *G<float>(r4 + 0x14) = f0;
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 0x28);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 0x2c);
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 0x34);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 0x28);
    t46 = *G<u32>(fr + 0x50);
    *G<u32>(r4 + 0x3c) = t46;
    *G<u32>(r4 + 0x40) = *G<u32>(fr + 0x54);
    *G<u32>(r4 + 0x44) = t46;
    *G<u8>(r4 + 0x48) = 1;
    t48 = (u32)sub_2705D0(r4, 0, 0, r4 + 0x40, f17, f1);
    return t48;
}

// 0x2703c0: machine-generated draft
// not decompiled yet: sub_305444
GFUNC(0x2703c0, u32, sub_2703C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    float t5{};
    t1 = *G<u32>(r0 + 0x104);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != r1) {
        t3 = (u32)sub_305444(*G<u32>(r5 + 0x4c), (u32)(u16)r4, ((r2 != 0) ? 2 : ((r2 == 0) ? 1 : r2)), r3, f0, 0.0f, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r5 + 0x104) = r4;
        r1 = t4;
        r0 = t3;
        f1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x270400: machine-generated draft
// not decompiled yet: sub_2705D0, sub_2AAC20, sub_311BA0
GFUNC(0x270400, u32, sub_270400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{};
    float f17{};
    u32 t1{}, t18{}, t5{};
    bool cnd_270400{};
    const Frame fr(64);   // 64 bytes of locals
    cnd_270400 = f2u(f0) > 0xbf860a92;
    r4 = r0;
    r1 = 0xbf860a92;
    f17 = f2;
    r0 = f2u(f0);
    f0 = ((f2u(f0) > 0xbf860a92) ? -1.0471975803375244f : f0);
    if (!(cnd_270400)) {
        r1 = 0x3f860a92;
        r0 = f2u(f0);
        f0 = (((s32)f2u(f0) > (s32)0x3f860a92) ? 1.0471975803375244f : f0);
    }
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0xc) = -f0;
    *G<float>(fr + 0x10) = -f1;
    t1 = (u32)sub_311BA0(fr + 0x18, fr + 0xc);
    *G<u32>(fr + 0) = *G<u32>(0x5b8c2c);
    *G<u32>(fr + 4) = *G<u32>(0x5b8c30);
    *G<u32>(fr + 8) = *G<u32>(0x5b8c34);
    t5 = (u32)sub_2AAC20(fr + 0, fr + 0x18);
    *G<float>(r4) = 1.0f;
    *G<float>(r4 + 4) = 0.0f;
    *G<u32>(r4 + 8) = *G<u32>(0x5b8c38);
    *G<u32>(r4 + 0xc) = *G<u32>(0x5b8c3c);
    *G<u32>(r4 + 0x10) = *G<u32>(0x5b8c40);
    *G<float>(r4 + 0x14) = 0.0f;
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 8);
    *G<float>(r4 + 0x3c) = (((s32)f2u(f17) < (s32)0x43960000) ? 300.0f : f17);
    *G<float>(r4 + 0x40) = (((s32)f2u(f17) < (s32)0x43960000) ? 300.0f : f17);
    *G<float>(r4 + 0x44) = (((s32)f2u(f17) < (s32)0x43960000) ? 300.0f : f17);
    *G<u8>(r4 + 0x48) = 1;
    t18 = (u32)sub_2705D0(r4, 0, 0, r3, 0.0f, 0.0f);
    return t18;
}

// 0x270564: machine-generated draft
GFUNC(0x270564, u32, sub_270564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x4e4d40);
    r2 = t1;
    r4 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r2);
        r3 = t2;
        r12 = r0;
        if (t2 != 0) {
            if (r3 != r12) { t3 = *G<u32>(r2 + 4); }
            if ((r3 != r12) && (((r3 != r12) ? t3 : r5) != r12)) { t4 = *G<u32>(r2 + 8); }
            t5 = (((r3 != r12) && (((r3 != r12) ? t3 : r5) != r12)) ? ((((r3 != r12) && (((r3 != r12) ? t3 : r5) != r12)) ? t4 : r2) == r0) : ((r3 == r12) || (((r3 != r12) ? t3 : r5) == r12)));
            r2 = (((r3 != r12) && (((r3 != r12) ? t3 : r5) != r12)) ? t4 : r2);
            r5 = ((r3 != r12) ? t3 : r5);
            if (t5 != 0) goto L_2705a8;
        }
        r3 = r4;
    L_2705a8:
        r1 = (((r3 == r0) && (r1 == 5)) ? 2 : r1);
    }
    t6 = *G<u8>(r0 + 0x11f);
    *G<u8>(r0 + 0x11f) = r1;
    *G<u8>(r0 + 0x120) = t6;
    *G<u8>(r0 + 0x122) = r4;
    return r0;
}

// 0x2705d0: machine-generated draft
// not decompiled yet: sub_2F2EF8, sub_307DD8, sub_311454, sub_3150D4, sub_3154A4, sub_31C77C, sub_3EEC18, sub_3EF054, sub_3EF268
GFUNC(0x2705d0, u32, sub_2705D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{};
    u32 sv_2708b4_r0{}, t1{}, t12{}, t14{}, t15{}, t20{}, t21{}, t25{}, t3{}, t33{}, t40{}, t42{}, t43{}, t44{}, t48{}, t49{}, t50{}, t60{}, t65{}, t67{}, t69{}, t7{}, t8{};
    float t10{}, t11{}, t16{}, t17{}, t18{}, t22{}, t23{}, t27{}, t29{}, t31{}, t39{}, t45{}, t46{}, t52{}, t54{}, t56{}, t57{}, t58{}, t9{};
    bool cnd_270898{}, cnd_27091c{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u8>(r0 + 0x119);
    r4 = r0;
    r5 = r0 + 0x100;
    f16 = f0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t3 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t3 + 0x14);
        *G<u32>(fr + 0x14) = *G<u32>(t3 + 0x18);
        *G<u32>(fr + 0x18) = *G<u32>(t3 + 0x1c);
        t7 = (u32)sub_3EF268(r4, fr + 0x10, 0, r3, f16, f1);
        t8 = *G<u8>(r5 + 0x18);
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x3727c5ac;
        f19 = 6.2831854820251465f;
        r7 = t7 ^ 1;
        r9 = 0xb727c5ac;
        if (t8 != 0) {
            t9 = *G<float>(r4 + 0xf4);
            *G<float>(r4 + 0xf4) = t9 + f16;
            f0 = t9 + f16;
            r0 = f2u((t9 + f16));
            if ((s32)f2u((t9 + f16)) < (s32)r8) {
                r0 = f2u(f0);
                if (f2u(f0) < r9) goto L_2706b8;
            }
            r1 = 0x3fa66666;
            f1 = 0.7692307829856873f;
            r0 = f2u(f0);
            f2 = f0 * 0.7692307829856873f;
            if ((s32)f2u(f0) > (s32)0x3fa66666) {
                *G<float>(r4 + 0xf4) = f0 - (float)(s32)ftos(f2) * 1.2999999523162842f;
                f3 = 1.2999999523162842f;
                f1 = (float)(s32)ftos(f2);
                f0 = f0 - (float)(s32)ftos(f2) * 1.2999999523162842f;
            }
            t10 = subf_31ECA0(0, 0, 0, 0, (f2 * f19) * 40.7436637878418f, 0.0f, 0, 0, f2);
            t11 = *G<float>(fr + 0x14);
            *G<float>(fr + 0x14) = t11 + (t10 * 20.0f);
            f0 = t11 + (t10 * 20.0f);
            f1 = t11;
            r0 = 0;
            r1 = 0;
            r14 = 0;
            f2 = 20.0f;
        }
    L_2706b8:
        t12 = *G<u8>(r4 + 0x121);
        r0 = t12;
        if (t12 != 0) {
            if (r0 == 1) goto L_270744;
            if (r0 != 2) goto L_270814;
            t14 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
            t15 = (u32)sub_3154A4(fr + 0x10, t14 + 0x14, fr + 0x50);
            t16 = *G<float>(fr + 0x50);
            t17 = *G<float>(fr + 0x54);
            t18 = *G<float>(fr + 0x58);
            r1 = t14 + 0x14;
            r2 = fr + 0x50;
            r0 = f2u(sqrtf((((t16 * t16) + t17 * t17) + t18 * t18)));
            r14 = 0;
            f0 = ((t16 * t16) + t17 * t17) + t18 * t18;
            f1 = t16;
            f2 = sqrtf((((t16 * t16) + t17 * t17) + t18 * t18));
            f3 = t18;
            if ((s32)f2u(sqrtf((((t16 * t16) + t17 * t17) + t18 * t18))) > (s32)r8) {
                *G<float>(r4 + 0xd8) = f1;
                *G<u32>(r4 + 0xdc) = *G<u32>(fr + 0x54);
                t20 = *G<u32>(fr + 0x58);
                *G<u32>(r4 + 0xe0) = t20;
                r1 = t20;
            }
            t21 = (u32)sub_3EF054(fr + 0x44, r4, fr + 0x50, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = fr + 0x44;
            r14 = 0;
        L_27073c:
            t22 = *G<float>(r0);
            t23 = *G<float>(r0 + 4);
            f17 = t22;
            f18 = t23;
            goto L_270814;
        L_270744:
            t25 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
            t27 = *G<float>(t25 + 0x28);
            *G<float>(fr + 0x34) = t27 - *G<float>(t25 + 0x1c);
            t29 = *G<float>(t25 + 0x2c);
            *G<float>(fr + 0x38) = t29 - *G<float>(t25 + 0x20);
            t31 = *G<float>(t25 + 0x30);
            *G<float>(fr + 0x3c) = t31 - *G<float>(t25 + 0x24);
            t33 = (u32)sub_311454(fr + 0x34);
            *G<u32>(r4 + 0xd8) = *G<u32>(fr + 0x34);
            *G<u32>(r4 + 0xdc) = *G<u32>(fr + 0x38);
            *G<u32>(r4 + 0xe0) = *G<u32>(fr + 0x3c);
            *G<float>(r4 + 0xd8) = *G<float>(r4 + 0xd8) * -1.0f;
            *G<float>(r4 + 0xdc) = *G<float>(r4 + 0xdc) * -1.0f;
            t39 = *G<float>(r4 + 0xe0);
            *G<float>(r4 + 0xe0) = t39 * -1.0f;
            t40 = (u32)sub_3EEC18(fr + 0x34, r4, 0, r3, t39 * -1.0f, t39, 0, 0, 0.0f, 0.0f);
            r0 = fr + 0x34;
            r5 = r4 + 0xd8;
            r6 = fr + 0x34;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            goto L_27073c;
        }
        t42 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        t43 = *G<u32>(t42 + 0x10);
        r0 = t43;
        r5 = t42;
        if ((t43 & 8) != 0) {
            t44 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
            r1 = 0;
            r0 = t44;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t45 = *G<float>(r5 + 0x2c);
        t46 = *G<float>(r5 + 0x30);
        r5 = r5 + 0x2c;
        f17 = t45;
        f18 = t46;
    L_270814:
        t48 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        t49 = *G<u32>(t48 + 0x10);
        r0 = t49;
        r5 = t48;
        if ((t49 & 8) != 0) {
            t50 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
            r1 = 0;
            r0 = t50;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x1c) = *G<u32>(r5 + 0x2c);
        t52 = *G<float>(r5 + 0x30);
        *G<float>(fr + 0x20) = t52;
        *G<u32>(fr + 0x24) = *G<u32>(r5 + 0x34);
        t54 = subf_26FF74(0, 0, 0, 0, t52, f18);
        t56 = subf_26FF74(0, 0, 0, 0, *G<float>(fr + 0x1c), f17);
        r0 = f2u(t54);
        r5 = r5 + 0x2c;
        f0 = t54;
        r1 = 0;
        r14 = 0;
        f2 = t56;
        f3 = 0.0f;
        f4 = f16 * f19;
        f5 = 1.52587890625e-05f;
        f18 = t54;
        f7 = 65536.0f;
        f6 = 0.15915493667125702f;
        if ((s32)f2u(t54) < (s32)r8) {
            r0 = f2u(f0);
            if (f2u(f0) < r9) goto L_270900;
        }
        cnd_270898 = !((!(f0 > f3) ? -f0 : ((f0 > f3) ? f0 : f1)) > f4);
        f1 = (!(f0 > f3) ? -f0 : ((f0 > f3) ? f0 : f1));
        if (!(cnd_270898)) {
            f18 = (float)(s32)(!(f0 >= f3) ? 0xffffffff : ((f0 >= f3) ? 1 : r0)) * f4;
            sv_2708b4_r0 = (!(f0 >= f3) ? 0xffffffff : ((f0 >= f3) ? 1 : r0));
            f0 = (float)(s32)(!(f0 >= f3) ? 0xffffffff : ((f0 >= f3) ? 1 : r0));
            r0 = sv_2708b4_r0;
        }
        t57 = *G<float>(fr + 0x20);
        *G<float>(fr + 0x20) = ((float)(s32)(u32)(s32)(s16)ftos((((t57 + f18) * f7) * f6)) * f19) * f5;
        f0 = ((float)(s32)(u32)(s32)(s16)ftos((((t57 + f18) * f7) * f6)) * f19) * f5;
        r0 = (u32)(s32)(s16)ftos((((t57 + f18) * f7) * f6));
    L_270900:
        f1 = f2;
        r0 = f2u(f2);
        if ((s32)f2u(f2) < (s32)r8) {
            r0 = f2u(f1);
            if (f2u(f1) < r9) goto L_270984;
        }
        cnd_27091c = !((!(f1 > f3) ? -f1 : ((f1 > f3) ? f1 : f0)) > f4);
        f0 = (!(f1 > f3) ? -f1 : ((f1 > f3) ? f1 : f0));
        if (!(cnd_27091c)) {
            f0 = (float)(s32)(!(f1 >= f3) ? 0xffffffff : ((f1 >= f3) ? 1 : r0));
            f2 = (float)(s32)(!(f1 >= f3) ? 0xffffffff : ((f1 >= f3) ? 1 : r0)) * f4;
            r0 = (!(f1 >= f3) ? 0xffffffff : ((f1 >= f3) ? 1 : r0));
        }
        t58 = *G<float>(fr + 0x1c);
        *G<float>(fr + 0x1c) = ((float)(s32)(u32)(s32)(s16)ftos((((t58 + f2) * f7) * f6)) * f19) * f5;
        f0 = ((float)(s32)(u32)(s32)(s16)ftos((((t58 + f2) * f7) * f6)) * f19) * f5;
        r0 = (u32)(s32)(s16)ftos((((t58 + f2) * f7) * f6));
    L_270984:
        t60 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        *G<u32>(fr + 0x28) = *G<u32>(t60 + 0x14);
        *G<u32>(fr + 0x2c) = *G<u32>(t60 + 0x18);
        *G<u32>(fr + 0x30) = *G<u32>(t60 + 0x1c);
        t65 = (u32)sub_3150D4(*G<u32>(r4 + 0x4c), fr + 0x1c, r2, r3);
        t67 = (u32)sub_307DD8(*G<u32>(r4 + 0x4c), fr + 0x10);
        t69 = (u32)sub_3154A4(fr + 0x10, fr + 0x28, fr + 4);
        r0 = t69;
        r1 = fr + 0x28;
        r2 = fr + 4;
        r3 = 0;
        r14 = 0;
        goto L_270a0c;
    L_270a0c:
        *G<u32>(r4 + 0xe4) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0xe8) = *G<u32>(fr + 8);
        *G<u32>(r4 + 0xec) = *G<u32>(fr + 0xc);
        r0 = r7;
    }
    return r0;
}

// 0x270a34: machine-generated draft
GFUNC(0x270a34, u32, sub_270A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x4e4cb8);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x46); }
    t3 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : ((t1 != 0) ? t2 : t1));
    return (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? 1 : t3);
}

// 0x270a58: machine-generated draft
GFUNC(0x270a58, u32, sub_270A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x3ec);
    t2 = *G<u32>(r0 + 0x3ec);
    t3 = *G<u32>(t1 + 4);
    t4 = ((r1 == 0) ? (((r1 != 0) ? (t3 & 0xfffffff7) : t3) | 8) : ((r1 != 0) ? (t3 & 0xfffffff7) : t3));
    *G<u32>(t2 + 4) = t4;
    t5 = *G<u32>(r0 + 0x3f0);
    t6 = *G<u32>(t5 + 4);
    t7 = ((r1 == 0) ? (((r1 != 0) ? (t6 & 0xfffffff7) : t6) | 8) : ((r1 != 0) ? (t6 & 0xfffffff7) : t6));
    *G<u32>(t5 + 4) = t7;
    return t5;
}

// 0x270a8c: machine-generated draft
GFUNC(0x270a8c, u32, sub_270A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_270aa8{};
    t1 = *G<u32>(r0 + 0x40);
    if ((s32)t1 > (s32)0) { t2 = *G<u32>(r0 + 0x3c); }
    r3 = (((s32)t1 > (s32)0) ? t2 : r0);
    r1 = t1;
    r2 = (((s32)t1 > (s32)0) ? 0 : r2);
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_270aa8:
        t3 = *G<u32>(r3 + (r2 << 2));
        cnd_270aa8 = r1 != 1;
        r12 = t3;
        r2 = r2 + 1;
        r0 = ((t3 != 0) ? (r0 + 1) : r0);
        r1 = r1 - 1;
        if (cnd_270aa8) goto L_270aa8;
    }
    return r0;
}

// 0x270ac4: machine-generated draft
// not decompiled yet: sub_2F9E4C
GFUNC(0x270ac4, u32, sub_270AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1 + 0x4c);
    r4 = r0;
    r3 = r2;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2F9E4C(*G<u32>(r0 + 0x10), r3, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4) = *G<u32>(fr + 0);
        *G<u32>(r4 + 4) = *G<u32>(fr + 4);
        t6 = *G<u32>(fr + 8);
        *G<u32>(r4 + 8) = t6;
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x270b10: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_270A34, sub_2F2200, sub_2FD500, sub_305994, sub_309A44, sub_40CD80
GFUNC(0x270b10, u32, sub_270B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t3{}, t4{}, t6{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_40CD80(*G<u32>(0x4e64a0));
        r6 = 0x4e64a0;
        r0 = t3;
        r14 = 0;
        if (t3 == 0) {
            t4 = (u32)sub_270A34();
            r0 = t4;
            r14 = 0;
            if (t4 == 0) {
                *G<u8>(fr + 4) = 0;
                *G<u8>(fr + 5) = 0;
                *G<u8>(fr + 6) = 0;
                *G<u8>(fr + 8) = 0;
                *G<u8>(fr + 7) = 0;
                *G<u8>(fr + 9) = 2;
                *G<u8>(fr + 0xa) = 5;
                *G<u32>(fr + 0) = 0xffffffff;
                *G<u8>(fr + 0xb) = 1;
                t6 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
                t8 = (u32)sub_2F2200(fr + 0, (u32)(u16)t6, r5 & 0xff, 0, f0, f1, 0, 0, f2, f3);
                t10 = (u32)sub_2FD500(*G<u32>(0x52a818), fr + 0, fr + 0x10);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 != 0) {
                    t12 = (u32)sub_305994(*G<u32>(r6), 0x64, 0, 0, f0);
                    t13 = *G<u16>(fr + 0x12);
                    t15 = (u32)sub_309A44(*G<u32>(r6), t13, 0);
                    r0 = t15;
                    r1 = 0;
                    r14 = 0;
                    r2 = 0;
                    r3 = 0;
                }
            }
        }
    }
    *G<float>(r4) = 10.0f;
    return r0;
}

// 0x270bfc: machine-generated draft
GFUNC(0x270bfc, u32, sub_270BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 0xfe8) + 0x378);
    t3 = *G<u32>(t2 + 0x24);
    *G<u8>(t2 + 0x30) = 0;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r1 + 0xc);
        t5 = *G<u8>(t4 + 0xb7);
        *G<u8>(t4 + 0xb7) = t5 & 0xfe;
        t7 = *G<u32>(*G<u32>(r1 + 8) + 4);
        t8 = *G<u8>(t7 + 0x1cf);
        *G<u8>(t7 + 0x1cf) = t8 | 4;
        r0 = t7;
        r2 = t5 & 0xfe;
        r1 = t8 | 4;
    }
    return r0;
}

// 0x270c08: machine-generated draft
GFUNC(0x270c08, u32, sub_270C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x24);
    *G<u8>(r0 + 0x30) = 0;
    r1 = t1;
    r2 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0xc);
        t3 = *G<u8>(t2 + 0xb7);
        *G<u8>(t2 + 0xb7) = t3 & 0xfe;
        t5 = *G<u32>(*G<u32>(r1 + 8) + 4);
        t6 = *G<u8>(t5 + 0x1cf);
        *G<u8>(t5 + 0x1cf) = t6 | 4;
        r0 = t5;
        r2 = t3 & 0xfe;
        r1 = t6 | 4;
    }
    return r0;
}

// 0x270c44: machine-generated draft
GFUNC(0x270c44, u32, sub_270C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<float>(r1);
    t3 = *G<float>(r1 + 4);
    t4 = *G<float>(r1 + 8);
    t5 = *G<float>(r1 + 0xc);
    *G<float>((r0 + (t1 << 4)) + 0x20) = t2;
    *G<float>((r0 + (t1 << 4)) + 0x24) = t3;
    *G<float>((r0 + (t1 << 4)) + 0x28) = t4;
    *G<float>((r0 + (t1 << 4)) + 0x2c) = t5;
    *G<u32>(r0 + 0x60) = *G<u32>(r0 + 0x60) + 1;
    return r0;
}

// 0x270c68: machine-generated draft
// not decompiled yet: sub_2BE92C
GFUNC(0x270c68, u32, sub_270C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2BE92C(r0, r1, 0, r3);
    *G<u32>(t1 + 0x60) = 0;
    *G<u32>(t1) = 0x4cc7f0;
    *G<u32>(t1 + 0x64) = 0;
    return t1;
}

// 0x270c8c: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x270c8c, u32, sub_270C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{};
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
    t3 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t3) = 0x4c8338;
    *G<u8>(t3 + 0x364) = r2;
    *G<u8>(t3 + 0x365) = 0;
    *G<u32>(t3 + 0x368) = r3;
    *G<float>(t3 + 0x36c) = t1;
    *G<float>(t3 + 0x370) = t2;
    *G<u16>(t3 + 0x378) = 0;
    *G<u16>(t3 + 0x37a) = 0;
    *G<float>(t3 + 0x37c) = 0.0f;
    *G<float>(t3 + 0x380) = 0.0f;
    *G<float>(t3 + 0x384) = 0.0f;
    return t3;
}

// 0x270cf4: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31D9B0, sub_38C080, sub_38C230
GFUNC(0x270cf4, u32, sub_270CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    t1 = (u32)sub_38C230(0x406, 0, r2);
    t2 = ((t1 >> 0x1f) != 0) && (t1 != (((t1 >> 0x1f) != 0) ? 0xc8a0cffc : (t1 >> 0x1f)));
    if (t2 != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t7 = (u32)sub_38C080(0x406, r1, 0xf80, *G<u32>(0x54d010));
    t8 = *G<u32>(0x5411e0);
    t9 = *G<u32>(0x5411e4);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = t8;
    *G<u32>(fr + 0xc) = t9;
    t10 = (u32)sub_31D9B0(fr + 0x10, r1, 0xf80, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<u8>(r0) = t10;
    return t10;
}

// 0x270d84: machine-generated draft
// not decompiled yet: sub_2F7B1C, sub_31F33C, sub_322234
GFUNC(0x270d84, u32, sub_270D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u16>(r0 + 0xa) = 0;
    t1 = (u32)sub_322234(r0 + 0xc, 0xed8);
    *G<u8>(r0 + 0xee4) = 1;
    *G<u8>(r0 + 0xee5) = 0;
    *G<u8>(r0 + 0xee6) = 0;
    t3 = (u32)sub_31F33C(r0 + 0xee7, 0x89);
    *G<u32>(r0 + 0xf70) = 0xffffffff;
    *G<u16>(0xf74 + r0) = 0;
    return sub_2F7B1C(r0 + 0xf76);
}

// 0x270df4: machine-generated draft
GFUNC(0x270df4, u32, sub_270DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t19{}, t2{}, t3{}, t4{}, t6{}, t8{};
    bool cnd_270e04{}, cnd_270e24{};
    t1 = *G<u32>(r0 + 0x24);
    r2 = t1;
    r3 = r0 + 0x14;
    if (t1 != 0) {
        cnd_270e04 = ((r2 != r3) ? 0 : ((r2 == r3) ? 1 : r2)) == r1;
        r2 = ((r2 != r3) ? 0 : ((r2 == r3) ? 1 : r2));
        if (cnd_270e04) goto L_270e84;
    }
    t2 = *G<u8>(r0 + 0x30);
    r2 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r0 + 0x20);
        t4 = *G<u8>(t3 + 0xb7);
        cnd_270e24 = r1 == 0;
        r1 = t3;
        r12 = 1;
        r2 = t4 & 0xfe;
        if (cnd_270e24) goto L_270e88;
        *G<u8>(r1 + 0xb7) = r2 | 1;
        t6 = *G<u32>(*G<u32>(r0 + 0x1c) + 4);
        *G<u8>(t6 + 0x1cf) = *G<u8>(t6 + 0x1cf) | 4;
        t8 = *G<u32>(r0 + 0x10);
        *G<u8>(t8 + 0xb7) = *G<u8>(t8 + 0xb7) & 0xfe;
        t11 = *G<u32>(*G<u32>(r0 + 0xc) + 4);
        t12 = *G<u8>(t11 + 0x1cf);
        *G<u8>(t11 + 0x1cf) = t12 | 4;
        *G<u32>(r0 + 0x24) = r3;
        *G<u8>(r0 + 0x31) = r12;
        r2 = t12 | 4;
        r1 = t11;
    }
L_270e84:
    return r0;
L_270e88:
    *G<u8>(r1 + 0xb7) = r2;
    t14 = *G<u32>(*G<u32>(r0 + 0x1c) + 4);
    *G<u8>(t14 + 0x1cf) = *G<u8>(t14 + 0x1cf) | 4;
    t16 = *G<u32>(r0 + 0x10);
    *G<u8>(t16 + 0xb7) = (*G<u8>(t16 + 0xb7) & 0xfe) | 1;
    t19 = *G<u32>(*G<u32>(r0 + 0xc) + 4);
    *G<u8>(t19 + 0x1cf) = *G<u8>(t19 + 0x1cf) | 4;
    *G<u32>(r0 + 0x24) = r0 + 4;
    return r0;
}

// 0x270ed4: machine-generated draft
GFUNC(0x270ed4, u32, sub_270ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{};
    *G<u32>(r0) = 0;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 50.0f;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 1;
    *G<u8>(r0 + 0x1b) = 2;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x1c) = 100.0f;
    *G<float>(r0 + 0x20) = 10.0f;
    t1 = subf_303424();
    *G<float>(r0 + 0x20) = 1.0f + t1 * 2.0f;
    t2 = subf_303424();
    *G<float>(r0 + 0x24) = t2 * 6.2831854820251465f;
    return r0;
}

// 0x270f74: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x270f74, u32, sub_270F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0));
    t5 = xr.r1;
    *G<u32>(t1 + 0xf0) = t4;
    t6 = *G<u8>(t4 + 0x37);
    r1 = t5;
    r4 = t1 + 0xe0;
    r0 = (((t6 != 0) && (t6 != 2)) ? 1 : t6);
    r2 = 0;
    r14 = 0;
    if ((t6 == 0) || (t6 == 2)) goto L_270fc4;
L_270fc4:
    return r0;
}

// 0x270fcc: machine-generated draft
// not decompiled yet: sub_2C8694, sub_318C5C
GFUNC(0x270fcc, u32, sub_270FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{}, t4{}, t7{}, t8{};
    t3 = (u32)sub_318C5C(*G<u32>(*G<u32>(r0 + 4) + 0x10), 2);
    t4 = *G<u8>(r0 + 0x1d5);
    t7 = *G<u16>(*G<u32>(*G<u32>(r0 + 4) + 0x10) + 4);
    r4 = r0;
    r1 = t7;
    r14 = 0;
    r0 = ((t4 != 0) ? 1 : t3);
    if ((t7 & 1) == 0) {
        t8 = *G<u32>(0x4e6768);
        r0 = t8;
        if (t8 != 0) {
            return sub_2C8694(r0, 0);
        }
    }
    return r0;
}

// 0x271028: machine-generated draft
// not decompiled yet: sub_2FE4A8
GFUNC(0x271028, u32, sub_271028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t11{}, t2{}, t3{}, t4{}, t6{}, t9{};
    t2 = (u32)(s32)*G<s16>(*G<u32>(r0 + 0x2f0) + 0x5c);
    r4 = r0;
    f1 = 0.0f;
    f0 = 1.0f;
    r5 = r1;
    r0 = t2;
    if ((s32)t2 <= (s32)0) {
        t3 = *G<u8>(r4 + 0x1ad);
        r0 = t3;
        if (t3 == 0) {
            t4 = *G<u8>(r4 + 0x1da);
            r1 = t4;
            if (t4 != 0) {
                t6 = (u32)sub_2FE4A8(*G<u32>(r4 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
                return vcall(r4, 7, 5, 0, 0);
            }
        }
    }
    t9 = *G<u8>(r4 + 0x1d7);
    r1 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_2FE4A8(*G<u32>(r4 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        return vcall(r4, 7, *G<u8>(r4 + 0x18f), r5, 0);
    }
    return r0;
}

// 0x2710d0: machine-generated draft
// not decompiled yet: sub_171AB4, sub_171ACC, sub_276380, sub_2763A0, sub_2DA520, sub_304BD8, sub_30A1DC, sub_3E54BC
GFUNC(0x2710d0, u32, sub_2710D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t14{}, t17{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t34{}, t4{}, t43{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t6{}, t7{}, t9{};
    u64 t12{}, t30{}, t46{}, t49{};
    float t39{}, t40{};
    double t33{}, t35{}, t36{}, t37{}, t38{}, t41{}, t42{};
    bool cnd_271134{}, cnd_27140c{}, cnd_271418{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u16>(r1 + 2);
    if ((t1 - 0xfff0) >= 8) { t2 = *G<u16>(r1); }
    r6 = r0;
    r8 = r1;
    r5 = (((t1 - 0xfff0) >= 8) ? 0 : r5);
    r0 = t1 - 0xfff0;
    r1 = (((t1 - 0xfff0) >= 8) ? t2 : r1);
    if ((t1 - 0xfff0) < 8) {
        t3 = (u32)sub_3E54BC(r6, r1);
        return t3;
    }
L_271114:
    t4 = *G<u8>((r6 + r5) + 0x3b7c);
    r0 = t4;
    if (t4 == 0) goto L_27135c;
    if (r0 != r1) {
        cnd_271134 = (s32)(r5 + 1) < (s32)0xf;
        r5 = r5 + 1;
        if (cnd_271134) goto L_271114;
    }
L_271140:
    t5 = (u32)sub_171AB4(r8);
    t6 = *G<u32>(r6 + 0x3b14);
    *G<u32>(r6 + 0x3b14) = t6 + t5;
    *G<u32>(r6 + 0x3b14) = (((t6 + t5) > 0x98967f) ? 0x98967f : (t6 + t5));
    t7 = (u32)sub_171ACC(r8);
    t9 = (u32)sub_304BD8(*G<u32>(0x530640) + 0xb28, 0x4f, 0, 0, u2f(t7), f1, 0, 0, f2, f3);
    t11 = *G<u32>(r6 + 0x3b18);
    t12 = (u64)0x51eb851f * (u64)ftou(((float)(s32)t9 * (float)t7));
    *G<u32>(r6 + 0x3b18) = t11 + ((u32)(t12 >> 32) >> 5);
    *G<u32>(r6 + 0x3b18) = (((t11 + ((u32)(t12 >> 32) >> 5)) <= 0x98967f) ? (t11 + ((u32)(t12 >> 32) >> 5)) : 0x98967f);
    t14 = (u32)sub_304BD8(*G<u32>(0x530640) + 0xb28, 0x50, 0, 0, u2f(ftou(((float)(s32)t9 * (float)t7))), 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x18) = t14;
    t17 = (u32)sub_304BD8(*G<u32>(0x530640) + 0xb28, 0x51, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x1c) = t17;
    t20 = (u32)sub_304BD8(*G<u32>(0x530640) + 0xb28, 0x52, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = xr.r1;
    *G<u32>(fr + 0x20) = t20;
    r0 = r6 + ((r5 + (r5 << 1)) << 1);
    r1 = t21;
    r2 = 0;
    r14 = 0;
    r7 = (((t11 + ((u32)(t12 >> 32) >> 5)) <= 0x98967f) ? (t11 + ((u32)(t12 >> 32) >> 5)) : 0x98967f);
    r9 = 0x530640;
    f16 = u2f(0);
    r3 = 0;
    r4 = 0;
    f18 = u2f(0x47ae147b);
    f19 = u2f(0x3f847ae1);
    f17 = u2f(0x3ff00000);
    r10 = (r6 + ((r5 + (r5 << 1)) << 1)) + 0x3b00;
L_271234:
    t22 = (u32)sub_276380(r8, r4);
    *G<u32>(fr + 0) = t22;
    t24 = (u32)sub_2DA520(*G<u32>(r9) + 0x4a0, fr + 0, 1, 0);
    t25 = xr.r1;
    t26 = *G<u32>(fr + 0);
    r1 = t25;
    r0 = t26;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    if (t26 == 0) goto L_271418;
    t27 = (u32)sub_2763A0(r8, r4);
    r1 = r4;
    r0 = t27 & 0xff;
    r14 = 0;
    if ((t27 & 0xff) == 0x10) goto L_271418;
    t29 = *G<u8>(*G<u32>(r9) + 0x3f9);
    r1 = t29;
    if (t29 != 0) {
        if (r0 == 0) goto L_271418;
    }
    t30 = (u64)(s64)(s32)0x55555556 * (s64)(s32)r4;
    r1 = (u32)(t30 >> 32) - (u32)((s32)(u32)(t30 >> 32) >> 0x1f);
    r2 = (u32)t30;
    r7 = ((u32)(t30 >> 32) - (u32)((s32)(u32)(t30 >> 32) >> 0x1f)) & 0xff;
    if ((((u32)(t30 >> 32) - (u32)((s32)(u32)(t30 >> 32) >> 0x1f)) & 0xff) >= 3) goto L_271418;
    t31 = *G<u32>((fr + 0x18) + (r7 << 2));
    r1 = t31;
    r2 = 1;
    if ((s32)t31 >= (s32)0) {
        t32 = *G<u32>(0x4e676c);
        t33 = (double)(s32)r1;
        t34 = *G<u16>((t32 + (r0 << 1)) + 0x10c);
        t35 = t33 * mkd(f2u(f18), f2u(f19));
        t36 = (double)(s32)t34;
        t37 = mkd(f2u(f16), f2u(f17)) / t36;
        t38 = mkd(f2u(f16), f2u(f17)) - t37;
        t39 = subf_41E948(0, 0, 0, 0, u2f(lo32(t38)), u2f(hi32(t38)), 0, 0, u2f(lo32(t35)), u2f(hi32(t35)));
        t40 = xr.s1;
        t41 = mkd(f2u(f16), f2u(f17)) - mkd(f2u(t39), f2u(t40));
        t42 = mkd(f2u(f16), f2u(f17)) / t41;
        f0 = u2f(dtos(t42));
        r1 = 0;
        f2 = u2f(lo32(t41));
        f3 = u2f(hi32(t41));
        r0 = 0;
        f1 = u2f(hi32(t42));
        r2 = (((s32)dtos(t42) <= (s32)0) ? 1 : dtos(t42));
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0xc) = r2;
    t43 = (u32)sub_30A1DC();
    t44 = *G<u32>(t43);
    t45 = *G<u32>(t43 + 4);
    t46 = (u64)t44 * (u64)0x6c078965;
    t47 = (((t44 * 0x5d588b65) + ((t45 * 0x6c078965) + (u32)(t46 >> 32))) + 0) + (((0x269ec3 + (u32)t46) < 0x269ec3) ? 1 : 0);
    *G<u32>(t43 + 4) = t47;
    t48 = *G<u32>(fr + 0xc);
    *G<u32>(t43) = 0x269ec3 + (u32)t46;
    t49 = (u64)t47 * (u64)t48;
    r0 = t43;
    r14 = (u32)(t46 >> 32);
    r2 = (u32)(t49 >> 32);
    r1 = 0x269ec3 + (u32)t46;
    r3 = (u32)t49;
    r12 = 0x5d588b65;
    r11 = (u32)t46;
    if ((u32)(t49 >> 32) != 0) goto L_271418;
    goto L_271370;
L_27135c:
    *G<u8>((r6 + r5) + 0x3b7c) = r1;
    r0 = (r6 + r5) + 0x3b7c;
    goto L_271140;
L_271370:
    if (r5 < 0xf) {
        t50 = *G<u16>(r10 + 0x8c);
        t51 = *G<u32>(fr + 0);
        if (t50 == 0) { *G<u16>(r10 + 0x8c) = t51; }
        r1 = t50;
        r0 = t51;
        if (!((t50 == 0) || (t50 == t51))) {
            t52 = *G<u16>(r10 + 0x8e);
            if (t52 == 0) { *G<u16>(r10 + 0x8e) = r0; }
            r1 = t52;
            if (!((t52 == 0) || (t52 == r0))) {
                t53 = *G<u16>(r10 + 0x90);
                if (t53 == 0) { *G<u16>(r10 + 0x90) = r0; }
                r1 = t53;
            }
        }
    }
    r1 = *G<u32>(fr + 0);
    r0 = 0;
    r2 = r6 + (r7 << 4);
L_2713bc:
    t55 = *G<u16>((r2 + (r0 << 1)) + 0x3b1c);
    r3 = (r2 + (r0 << 1)) + 0x3b00;
    r12 = t55;
    if (t55 == 0) goto L_2713f8;
    if (r12 != r1) goto L_27140c;
    t56 = *G<u16>((r2 + (r0 << 1)) + 0x3b4c);
    r0 = ((t56 < 0x63) ? (t56 + 1) : t56);
    if (t56 >= 0x63) goto L_271418;
L_2713f0:
    *G<u16>(r3 + 0x4c) = r0;
    goto L_271418;
L_2713f8:
    *G<u16>((r2 + (r0 << 1)) + 0x3b1c) = r1;
    r2 = (r2 + (r0 << 1)) + 0x3b00;
    r0 = 1;
    goto L_2713f0;
L_27140c:
    cnd_27140c = (s32)(r0 + 1) < (s32)8;
    r0 = r0 + 1;
    if (cnd_27140c) goto L_2713bc;
L_271418:
    cnd_271418 = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_271418) goto L_271234;
    return r0;
}

// 0x271464: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2B5A28, sub_2BD404, sub_2BDDFC, sub_2E0674, sub_2E0A5C, sub_30454C
GFUNC(0x271464, u32, sub_271464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_271464{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2E0674(r0, r1, r2);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2745A8(r0, 0x9c40f000, t1, 0, f0, f1, *G<u32>(fr + 0), 0, f2);
    t3 = (u32)sub_274724(r0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r0 + 0x10600);
    if (t4 != 0) { t5 = (u32)sub_274568(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    cnd_271464 = r1 != 0;
    r5 = r0;
    r6 = r1;
    r4 = r0 + 0x10600;
    r7 = r2;
    f16 = f0;
    r3 = 0;
    r14 = 0;
    r0 = ((t4 != 0) ? t5 : t4);
    r1 = 0;
    r2 = 0;
    if (!(cnd_271464)) {
        t6 = *G<u32>(r4);
        *G<u8>(t6 + 0x1a) = 1;
        r0 = t6;
        r1 = 1;
    }
    t7 = (u32)sub_2E0A5C(r5, r6, r7);
    t8 = (u32)sub_27607C(r5, 0);
    t9 = (u32)sub_2BD404(r5, 0, 0);
    t10 = (u32)sub_274664(r5, 0);
    t11 = (u32)sub_2B5A28(t7, 1);
    t12 = (u32)sub_30454C(8);
    return sub_2BDDFC(r5, 0, 0, 0);
}

// 0x27154c: machine-generated draft
GFUNC(0x27154c, u32, sub_27154C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_271584{}, cnd_271608{}, cnd_27163c{}, cnd_27169c{}, cnd_2716dc{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x18);
    t3 = ((t1 == 3) ? (((t1 == 3) ? ((r0 + (r3 << 3)) + 0x10000) : r4) + 0x550) : ((t1 == 3) ? ((r0 + (r3 << 3)) + 0x10000) : r4));
    t4 = ((t1 != 3) ? (((t1 != 3) ? ((r0 + (r3 << 3)) + 0x10000) : t3) + 0x540) : ((t1 != 3) ? ((r0 + (r3 << 3)) + 0x10000) : t3));
    r12 = t4 - 1;
    r0 = 0xffffffff;
    r6 = t2;
    r4 = t4;
    r3 = 0;
    r5 = 4;
L_271584:
    t5 = (u32)(s32)*G<s8>(r12 + 1);
    t6 = (u32)(s32)*G<s8>(r12 + 2);
    cnd_271584 = r5 != 1;
    r7 = t6;
    r12 = r12 + 2;
    r0 = ((t6 == r6) ? (r3 + 1) : ((t5 == r6) ? r3 : r0));
    r5 = r5 - 1;
    r3 = r3 + 2;
    if (cnd_271584) goto L_271584;
    if ((r0 + 1) != 0) {
        *G<u32>(fr + 0) = r0 - r2;
        *G<u32>(fr + 4) = 0;
        t8 = *G<u32>((((s32)*G<u32>(fr + 0) >= (s32)0) ? (fr + 0) : (fr + 4)));
        t9 = (((s32)((r0 - (t8 & 0xff)) + 1) > (s32)0) ? 1 : ((r0 - (t8 & 0xff)) + 1));
        t10 = (((s32)((r0 - (t8 & 0xff)) + 1) > (s32)0) ? (t9 & ~(r0 - (t8 & 0xff))) : (r0 - (t8 & 0xff)));
        t11 = (s32)((((s32)((r0 - (t8 & 0xff)) + 1) <= (s32)0) ? 0 : t10) + (t8 & 0xff)) <= (s32)(t8 & 0xff);
        r3 = t8 & 0xff;
        r12 = (((s32)((r0 - (t8 & 0xff)) + 1) <= (s32)0) ? 0 : t10) + (t8 & 0xff);
        r5 = t9;
        if (t11 == 0) {
        L_2715fc:
            t12 = (u32)(s32)*G<s8>(r4 + r3);
            r5 = t12;
            if (t12 == r1) goto L_2716cc;
            cnd_271608 = (s32)r12 > (s32)(r3 + 1);
            r3 = r3 + 1;
            if (cnd_271608) goto L_2715fc;
        }
        r5 = r0 + 1;
        if ((s32)(r0 + 1) > (s32)r12) {
        L_271620:
            t13 = (u32)(s32)*G<s8>(r4 + r12);
            r3 = t13;
            if (t13 == r1) goto L_2716cc;
            t14 = (u32)(s32)*G<s8>((r4 + r12) + 1);
            r3 = t14;
            if (t14 == r1) goto L_2716cc;
            cnd_27163c = (s32)r5 > (s32)(r12 + 2);
            r12 = r12 + 2;
            if (cnd_27163c) goto L_271620;
        }
        *G<u32>(fr + 0) = (r2 + r0) + 1;
        *G<u32>(fr + 4) = 8;
        t16 = *G<u32>((((s32)*G<u32>(fr + 0) <= (s32)8) ? (fr + 0) : (fr + 4)));
        t17 = (((s32)(t16 & 0xff) > (s32)r0) ? ((((s32)(t16 & 0xff) > (s32)r0) ? ((t16 & 0xff) - r0) : t16) & 1) : (((s32)(t16 & 0xff) > (s32)r0) ? ((t16 & 0xff) - r0) : t16));
        r2 = (((s32)(t16 & 0xff) <= (s32)r0) ? 0 : t17) + r0;
        r3 = t16 & 0xff;
        if ((s32)((((s32)(t16 & 0xff) <= (s32)r0) ? 0 : t17) + r0) > (s32)r0) {
        L_271690:
            t18 = (u32)(s32)*G<s8>(r4 + r0);
            r12 = t18;
            if (t18 == r1) goto L_2716cc;
            cnd_27169c = (s32)r2 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_27169c) goto L_271690;
        }
        if ((s32)r3 <= (s32)r2) goto L_2716e8;
    L_2716b0:
        t19 = (u32)(s32)*G<s8>(r4 + r2);
        r0 = t19;
        if (t19 != r1) {
            t20 = (u32)(s32)*G<s8>((r4 + r2) + 1);
            r0 = t20;
            if (t20 != r1) goto L_2716dc;
        }
    L_2716cc:
        return 1;
    L_2716dc:
        cnd_2716dc = (s32)r3 > (s32)(r2 + 2);
        r2 = r2 + 2;
        if (cnd_2716dc) goto L_2716b0;
    }
L_2716e8:
    return 0;
}

// 0x2716f8: machine-generated draft
// not decompiled yet: sub_2FB280, sub_305300
GFUNC(0x2716f8, u32, sub_2716F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2716f8{}, cnd_2717f8{}, cnd_271800{};
    t1 = *G<u8>(r0 + 0x43);
    t2 = *G<u32>((r0 + (((r1 << 7) - ((r1 << 4) - r1)) << 2)) + 0xec);
    t3 = *G<u8>((((t2 << 0x1c) >> 0x1d) + r0) + 0x2d);
    cnd_2716f8 = t1 <= ((r1 + 1) & 0xff);
    r4 = r0;
    r2 = t1;
    r5 = (r1 + 1) & 0xff;
    r10 = 1;
    r9 = lslr(1, ((t2 << 0x1c) >> 0x1d)) & 0xff;
    r8 = t3;
    r0 = ((t2 << 0x1c) >> 0x1d) + r0;
    r1 = lslr(1, ((t2 << 0x1c) >> 0x1d));
    if (cnd_2716f8) goto L_271814;
L_271740:
    t4 = *G<u32>((r4 + (((r5 << 7) - ((r5 << 4) - r5)) << 2)) + 0xec);
    r0 = t4 << 0x1c;
    if ((t4 & 1) == 0) goto L_271818;
    t5 = (u32)sub_305300(r4, 1, r0 >> 0x1d);
    t7 = (u32)sub_2FB280(t5);
    r6 = r0 >> 0x1d;
    r2 = 0;
    r7 = lslr(r10, (r0 >> 0x1d)) & 0xff;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u8>((r4 + r6) + 0x1d);
        r0 = t8;
        if ((t8 == 3) || (t8 == 4)) goto L_271814;
        if (r0 == 6) goto L_271814;
        r0 = r5 - 1;
        if (!((s32)(r5 - 1) < 0)) {
        L_2717b4:
            t9 = *G<u32>((r4 + (((r0 << 7) - ((r0 << 4) - r0)) << 2)) + 0xec);
            r1 = (r4 + (((r0 << 7) - ((r0 << 4) - r0)) << 2)) + 0xec;
            r2 = t9;
            if ((t9 & 1) != 0) {
                t10 = *G<u8>((r4 + ((r2 << 0x1c) >> 0x1d)) + 0x1d);
                t11 = (((t10 != 3) && (t10 != 4)) ? (t10 == 6) : ((t10 == 3) || (t10 == 4)));
                r3 = t10;
                if (t11 != 0) goto L_271800;
                if ((r9 & ((r2 << 0x14) >> 0x18)) != 0) { *G<u32>(r1) = (((r9 & ((r2 << 0x14) >> 0x18)) != 0) ? (r2 | (r7 << 4)) : r2); }
                r3 = r2 << 0x14;
                r2 = (((r9 & ((r2 << 0x14) >> 0x18)) != 0) ? (r2 | (r7 << 4)) : r2);
            }
            cnd_2717f8 = !((s32)(r0 - 1) < 0);
            r0 = r0 - 1;
            if (cnd_2717f8) goto L_2717b4;
        }
    }
L_271800:
    t12 = *G<u8>(r4 + 0x43);
    cnd_271800 = t12 > ((r5 + 1) & 0xff);
    r0 = t12;
    r1 = r5 + 1;
    r5 = (r5 + 1) & 0xff;
    if (cnd_271800) goto L_271740;
L_271814:
    return r0;
L_271818:
    if (r8 != (r0 >> 0x1d)) goto L_271800;
    return r0;
}

// 0x271824: machine-generated draft
// not decompiled yet: sub_273C00, sub_273DE4, sub_274120, sub_2D723C, sub_2E31F0, sub_2F7DC4, sub_2FB70C, sub_305300, sub_309A20
GFUNC(0x271824, u32, sub_271824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_2718c4{};
    t1 = *G<u8>(r0 + 0x1080a);
    r8 = r2;
    r9 = r0;
    r10 = r1;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2F7DC4(0, r1, 1);
        t4 = xr.r1;
        r11 = 0x530640;
        r2 = 0;
        r0 = t3;
        r1 = t4;
        r3 = 0;
        r14 = 0;
        r7 = t3;
        if (t3 != 0) {
            t6 = (u32)sub_2E31F0(0, r10);
            t7 = *G<u32>(0x4ec440);
            t9 = *G<u32>(*G<u32>(t7 + 0xe4));
            if (t9 > (u32)(u16)t6) { *G<u32>(t7 + 0xec) = (u32)(u16)t6; }
            if (t9 > (u32)(u16)t6) { *G<u8>(t7 + 0xf4) = ((t9 > (u32)(u16)t6) ? 1 : t9); }
            t10 = (u32)sub_309A20(t7 + 0xe0, ((t9 <= (u32)(u16)t6) ? 0xffffffff : (u32)(u16)t6));
            *G<u32>(t7 + 0xf0) = t10;
            t12 = *G<u32>(t10);
            r0 = t12;
            r1 = 2;
            r2 = t12 << 0x1d;
            r14 = 0;
            r6 = (u32)(u16)t6;
            r5 = t7 + 0xe0;
            r4 = t10;
            if (2 == ((t12 << 0x1d) >> 0x1e)) {
                cnd_2718c4 = ((r0 << 0x19) >> 0x1c) == 0;
                r0 = (r0 << 0x19) >> 0x1c;
                if (!(cnd_2718c4)) {
                    if (r0 == 2) goto L_2718e8;
                    if (r0 != 3) goto L_271920;
                }
                if (r8 != 0) goto L_271928;
            L_2718e8:
                if (r7 >= 4) goto L_271928;
                t14 = (u32)sub_2D723C(0, r10);
                t16 = (u32)sub_2FB70C();
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r5 = (t14 + (t14 << 2)) << 1;
                r3 = 0;
                if (((t14 + (t14 << 2)) << 1) < t16) goto L_271928;
            }
        }
    }
L_271920:
    return 0xffffffff;
L_271928:
    t17 = *G<u32>(r4);
    r0 = (t17 << 0x19) >> 0x1c;
    r5 = 0xffffffff;
    if (((t17 << 0x19) >> 0x1c) != 0) {
        if (r0 == 2) goto L_2719c4;
        if (r0 != 3) goto L_2719d8;
        t18 = (u32)sub_274120(r9, r6, 1);
        t19 = xr.r1;
        r2 = 0;
        r1 = t19;
        r0 = t18;
        r3 = 0;
        r14 = 0;
        goto L_2719d4;
    }
    t20 = (u32)sub_273DE4(r9, r6, 1);
    t21 = xr.r1;
    r2 = 0;
    r1 = t21;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    r5 = t20;
    if ((s32)t20 < (s32)0) goto L_2719d8;
    t22 = (u32)sub_305300(r9, 1, r0);
    t24 = *G<u16>(r4 + 0x18);
    t25 = *G<u16>(r4 + 0x1a);
    t26 = *G<u16>(t22 + 0x60);
    t27 = (((t25 + t24) >> 1) + (((t25 + t24) >> 1) << 3)) + (((t25 + t24) >> 1) << 4);
    r2 = ((t25 + t24) >> 1) + (((t25 + t24) >> 1) << 3);
    r1 = (u32)((s32)(s16)(t26) * (s32)(s16)(0x32));
    r0 = t27;
    r3 = t25 + t24;
    r14 = 0;
    r5 = (((s32)(u32)((s32)(s16)(t26) * (s32)(s16)(0x32)) > (s32)(t27 << 2)) ? 0xffffffff : r5);
    goto L_2719d8;
L_2719c4:
    t28 = (u32)sub_273C00(r9, r6, 1);
    t29 = xr.r1;
    r2 = 0;
    r1 = t29;
    r0 = t28;
    r3 = 0;
    r14 = 0;
L_2719d4:
    r5 = r0;
L_2719d8:
    return r5;
}

// 0x2719e8: machine-generated draft
// not decompiled yet: sub_2EC96C
GFUNC(0x2719e8, u32, sub_2719E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_271a6c{}, cnd_271aa8{};
    if (r2 == 0) return r0;
    t1 = *G<u32>(r0 + 0x15444);
    r6 = r0 + 0x15444;
    r5 = r0;
    r7 = r1;
    r4 = r2;
    r0 = 0x986;
    r1 = t1;
    if ((s32)0x986 > (s32)t1) {
        t3 = (u32)sub_2EC96C(*G<u32>(0x540c78), r4, 0, r3);
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) {
            t4 = *G<u32>(r6);
            r1 = t4;
            r0 = (((s32)t4 <= (s32)0) ? 0 : r0);
            if ((s32)t4 > (s32)0) {
                r0 = r1 & 1;
                r2 = 0;
                if ((s32)(r1 & 1) > (s32)0) {
                L_271a54:
                    t5 = *G<u32>((r5 + (r2 << 2)) + 0x10814);
                    r3 = t5;
                    if (t5 == r4) goto L_271af0;
                    cnd_271a6c = (s32)r0 > (s32)(r2 + 1);
                    r2 = r2 + 1;
                    if (cnd_271a6c) goto L_271a54;
                }
            }
            if ((s32)r0 < (s32)r1) {
            L_271a80:
                t6 = *G<u32>(0x10814 + (r5 + (r0 << 2)));
                r3 = t6;
                r2 = r5 + (r0 << 2);
                if (t6 == r4) goto L_271af0;
                t7 = *G<u32>(r2 + 0x10818);
                r2 = t7;
                if (t7 == r4) goto L_271af0;
                cnd_271aa8 = (s32)r1 > (s32)(r0 + 2);
                r0 = r0 + 2;
                if (cnd_271aa8) goto L_271a80;
            }
            *G<u32>((r5 + (r1 << 2)) + 0x12e2c) = r7;
            *G<u32>((r5 + (*G<u32>(r6) << 2)) + 0x10814) = r4;
            t9 = *G<u32>(r6);
            *G<u32>(r6) = t9 + 1;
            *G<u8>(0x15454 + r5) = 1;
            r1 = t9 + 1;
            r0 = 0x15454;
            r2 = 1;
        }
    }
L_271af0:
    return r0;
}

// 0x271b04: machine-generated draft
// not decompiled yet: sub_305300, sub_321E1C
EXTRA_RESULTS(0x271b04, 2)
GFUNC(0x271b04, u32, sub_271B04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_271b70{}, cnd_271b80{};
    const Frame fr(40);   // 40 bytes of locals
    r5 = 0;
    r8 = r0;
    r10 = 0;
    r9 = fr + 0;
L_271b1c:
    *G<u32>(r9 + (r5 << 2)) = r10;
    t1 = *G<u8>((r8 + r5) + 0xbdac);
    r7 = (r8 + r5) + 0xbdac;
    r0 = t1;
    r6 = 0;
    r4 = 0;
    if ((s32)t1 > (s32)0) {
    L_271b40:
        t2 = (u32)sub_305300(r8, r5 & 0xff, r4);
        t4 = (u32)(s32)*G<s16>(t2 + 0x5c);
        r1 = t4;
        r2 = 0;
        r0 = t2;
        r3 = 0;
        r14 = 0;
        if ((s32)t4 > (s32)0) {
            t5 = (u32)(s32)*G<s8>(r0 + 0xc);
            t6 = *G<u32>(r9 + (r5 << 2));
            *G<u32>(r9 + (r5 << 2)) = t5 + t6;
            r0 = t5 + t6;
            r1 = t6;
            r6 = r6 + 1;
        }
        t7 = *G<u8>(r7);
        cnd_271b70 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_271b70) goto L_271b40;
    }
    t9 = (u32)sub_321E1C(*G<u32>(r9 + (r5 << 2)), r6);
    t10 = xr.r1;
    *G<u32>(r9 + (r5 << 2)) = t9;
    cnd_271b80 = (r5 + 1) < 2;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_271b80) goto L_271b1c;
    t11 = *G<u32>(fr + 0);
    t12 = *G<u32>(fr + 4);
    return (xr.r1 = t12, (u32)(s32)(s8)(t11 - t12));
}

// 0x271bb0: machine-generated draft
// not decompiled yet: sub_27589C, sub_2FCA80, sub_305300, sub_309A20
GFUNC(0x271bb0, u32, sub_271BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_271c68{};
    t1 = (u32)sub_305300(r0, 1, r1);
    *G<u8>((r0 + r1) + 0x1d) = 0;
    *G<u8>((r0 + r1) + 0x2d) = 0xff;
    t3 = (u32)(s32)*G<s16>(t1 + 0x5c);
    r4 = r1;
    r2 = 0;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r8 = t1;
    r0 = r0 + r1;
    r1 = t3;
    if ((s32)t3 > (s32)0) {
        *G<u8>(r0 + 0x1d) = 1;
        r10 = 0x4ec440;
        r9 = 1;
        r7 = 0;
        r5 = 0;
        r11 = 2;
    L_271c04:
        t4 = *G<u32>(r10);
        t6 = *G<u32>(*G<u32>(t4 + 0x1e0));
        if (t6 > r5) { *G<u32>(t4 + 0x1e8) = r5; }
        if (t6 > r5) { *G<u8>(t4 + 0x1f0) = r9; }
        t7 = (u32)sub_309A20(t4 + 0x1dc, ((t6 <= r5) ? 0xffffffff : r5));
        t8 = xr.r1;
        *G<u32>(t4 + 0x1ec) = t7;
        t9 = *G<u8>(t7 + 0x32);
        r0 = t9 << 0x19;
        r1 = t8;
        r4 = t4 + 0x1dc;
        r2 = 0;
        r14 = 0;
        r6 = t7;
        if (r11 == ((t9 << 0x19) >> 0x1d)) {
            t10 = (u32)sub_2FCA80(r8, r5);
            t11 = xr.r1;
            r1 = t11;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                r7 = *G<u16>(r6 + 0x12);
                goto L_271c74;
            }
        }
        cnd_271c68 = (s32)(r5 + 1) < (s32)0x5e;
        r5 = r5 + 1;
        if (cnd_271c68) goto L_271c04;
    L_271c74:
        return sub_27589C(r8, 1, r7);
    }
    return r0;
}

// 0x271c90: machine-generated draft
// not decompiled yet: sub_305300, sub_3227A0
GFUNC(0x271c90, u32, sub_271C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_271d30{};
    t1 = *G<u8>(r0 + 0xbdac);
    t2 = (u32)sub_305300(r0, 0, ((t1 <= r1) ? 0 : r1));
    t3 = xr.r1;
    t4 = (u32)(s32)*G<s16>(t2 + 0x5c);
    r6 = r0;
    r7 = ((t1 <= r1) ? 0 : r1);
    r9 = r0 + 0xbdac;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = (((s32)t4 > (s32)0) ? ((t1 <= r1) ? 0 : r1) : t4);
    r2 = 0;
    r1 = t3;
    if ((s32)t4 > (s32)0) goto L_271dac;
    t5 = *G<u8>(r6 + 0x43);
    r0 = t5;
    r4 = r7;
    if ((s32)t5 > (s32)r5) {
    L_271ce4:
        t6 = *G<u32>((r6 + (((r5 << 7) - ((r5 << 4) - r5)) << 2)) + 0xec);
        r0 = t6;
        if ((t6 & 1) != 0) {
            t7 = *G<u8>((r6 + ((r0 << 0x1c) >> 0x1d)) + 0x2d);
            r0 = r6 + ((r0 << 0x1c) >> 0x1d);
            r4 = t7;
            if (r7 != t7) {
                t8 = (u32)sub_305300(r6, 0, r4);
                t9 = xr.r1;
                t10 = (u32)(s32)*G<s16>(t8 + 0x5c);
                r2 = 0;
                r1 = t9;
                r0 = t10;
                r3 = 0;
                r14 = 0;
                r4 = (((s32)t10 <= (s32)0) ? r7 : r4);
                if ((s32)t10 > (s32)0) goto L_271d40;
            }
        }
        t11 = *G<u8>(r6 + 0x43);
        cnd_271d30 = (s32)(r5 + 1) < (s32)t11;
        r0 = t11;
        r5 = r5 + 1;
        if (cnd_271d30) goto L_271ce4;
    }
L_271d40:
    if (r7 != r4) goto L_271df4;
    t12 = (u32)sub_305300(r6, 0, r7);
    t13 = xr.r1;
    t14 = *G<u16>(t12 + 4);
    r2 = 0;
    r1 = t13;
    r0 = t14;
    r3 = 0;
    r14 = 0;
    r5 = 1;
    r10 = 0;
    r11 = t14 & 0xff;
L_271d68:
    t15 = *G<u8>(r9);
    t16 = (u32)sub_3227A0(r4 + 1, t15);
    t17 = xr.r1;
    r1 = t17;
    r0 = t16;
    r8 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t17 & 0xff;
    if (r7 != (t17 & 0xff)) goto L_271db0;
    if (r5 != 0) {
        t18 = (u32)sub_3227A0(r4 + 1, r8);
        t19 = xr.r1;
        r5 = 0;
        r1 = t19;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t19 & 0xff;
        goto L_271dc8;
    }
    r0 = 0xff;
L_271dac:
    return r0;
L_271db0:
    if (r5 != 0) {
        r0 = r10 + 1;
        r5 = ((((r10 + 1) & 0xff) > r8) ? 0 : r5);
        r10 = (r10 + 1) & 0xff;
    }
L_271dc8:
    t20 = (u32)sub_305300(r6, 0, r4);
    t21 = xr.r1;
    if (r5 != 0) { t22 = *G<u16>(t20 + 4); }
    r2 = 0;
    r1 = ((r5 != 0) ? t22 : t21);
    r0 = t20;
    r3 = 0;
    r14 = 0;
    if ((r5 != 0) && (((r5 != 0) ? t22 : t21) != r11)) goto L_271d68;
    t23 = (u32)(s32)*G<s16>(r0 + 0x5c);
    r0 = t23;
    if ((s32)t23 <= (s32)0) goto L_271d68;
L_271df4:
    return r4;
}

// 0x271dfc: machine-generated draft
// not decompiled yet: sub_304BBC, sub_304BD8, sub_304E10, sub_305300, sub_305370, sub_309A20, sub_405424
GFUNC(0x271dfc, u32, sub_271DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t30{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_271f60{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x14);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > t1) { *G<u32>(t2 + 0xec) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0xf4) = ((t4 > t1) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0xe0, ((t4 <= t1) ? 0xffffffff : t1));
    *G<u32>(t2 + 0xf0) = t5;
    t7 = *G<u32>(t5);
    *G<u32>(fr + 0x10) = r3;
    *G<u8>(fr + 0xc) = (t7 << 0x17) >> 0x1e;
    t8 = *G<u32>(t5);
    r6 = r2;
    r7 = (t7 << 0x13) >> 0x1c;
    r0 = t8;
    r1 = t7 << 0x13;
    r4 = t2 + 0xe0;
    r14 = 0;
    r5 = t5;
    r9 = 0x530640;
    r2 = 0;
    if (((t8 & 6) == 0) && (((t7 << 0x13) >> 0x1c) == 8)) goto L_271ef0;
    r8 = 0x4e6768;
    r4 = 0;
    r10 = fr + 0xc;
    r11 = fr + 0x10;
L_271e88:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r11;
    t9 = *G<u32>(fr + 0x18);
    t11 = (u32)sub_305370(*G<u32>(r8), r4 & 0xff, r7, t9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = r4 & 0xff;
    r3 = 0;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    if (t11 == 0) goto L_271f60;
    t12 = *G<u32>(r5);
    t14 = (u32)sub_305300(*G<u32>(r8), (t12 << 0x17) >> 0x1e, r4);
    t18 = (u32)sub_304E10(0, *G<u32>(fr + 0x14), t14, 0, f0, f1, 0, 0, f2, f3);
    r0 = t18;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_271f60;
L_271ee4:
    return 1;
L_271ef0:
    t19 = *G<u32>(r9);
    t21 = (u32)sub_304BD8(t19 + 0xb28, *G<u8>(r5 + 0x32), 0, 0, f0, f1, 0, 0, f2, f3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t21 < (s32)0) goto L_271f6c;
    t23 = *G<u32>(r9);
    t25 = (u32)sub_304BBC(t23 + 0xb28, *G<u8>(r5 + 0x32));
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) goto L_271f6c;
    t26 = (u32)(s32)*G<s16>(r5 + 0x16);
    r0 = t26;
    if ((s32)t26 < (s32)0) goto L_271ee4;
    t27 = *G<u32>(r9);
    t29 = (u32)sub_405424(t27 + 0xb28, *G<u8>(r5 + 0x32), 0, 0, f0, f1, 0, 0, f2, f3);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 0) goto L_271ee4;
    goto L_271f6c;
L_271f60:
    cnd_271f60 = (r4 + 1) < 8;
    r4 = r4 + 1;
    if (cnd_271f60) goto L_271e88;
L_271f6c:
    return 0;
}

// 0x271f84: machine-generated draft
GFUNC(0x271f84, u32, sub_271F84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x10);
        *G<u32>(r0 + 0x2e0) = *G<u32>(t2 + 0x14);
        t4 = *G<u32>(t2 + 0x18);
        *G<u32>(r0 + 0x2e4) = t4;
        t5 = *G<u32>(t2 + 0x1c);
        *G<u32>(r0 + 0x2e8) = t5;
        r1 = t5;
        r2 = t4;
    }
    return r0;
}

// 0x271fb0: machine-generated draft
// not decompiled yet: sub_271B04, sub_273914, sub_2B5D4C, sub_2F70A0, sub_2FCA80, sub_305300, sub_309A20
EXTRA_RESULTS(0x271fb0, 2)
GFUNC(0x271fb0, u32, sub_271FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t71{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t9{};
    bool cnd_272028{}, cnd_272188{}, cnd_2721a8{}, cnd_2721d0{}, cnd_272270{}, cnd_272348{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 80) = r0;
    *G<u32>(fr + 84) = r1;
    *G<u32>(fr + 88) = r2;
    t2 = (u32)sub_271B04(*G<u32>(fr + 0x50));
    t5 = (u32)sub_2B5D4C(*G<u32>(fr + 0x54), 3);
    t6 = xr.r1;
    *G<u32>(fr + 0x40) = t5;
    t7 = *G<u8>(t5 + 0x32);
    t8 = *G<u32>(fr + 0x58);
    r0 = 1 - t8;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t7;
    r9 = (1 - t8) & 0xff;
    if (t7 == 0x17) goto L_2720ac;
L_271fe8:
    t9 = *G<u32>(fr + 0x58);
    t10 = *G<u32>(fr + 0x50);
    r0 = t9 + t10;
    r1 = t10;
    r5 = (t9 + t10) + 0xbdac;
    if ((r7 == 0x20) || (r7 == 0x11)) goto L_2721bc;
    t11 = *G<u8>(r5);
    t12 = *G<u32>(fr + 0x58);
    r0 = t11;
    r10 = t12;
    r6 = 0;
    r8 = fr + 0;
    r11 = r1;
    r4 = 0;
    if ((s32)t11 > (s32)0) {
    L_272028:
        t13 = (u32)sub_305300(r11, r10, r4);
        t15 = (u32)sub_273914(t13);
        t16 = xr.r1;
        if (r8 != 0) { *G<u32>(r8 + (r4 << 2)) = t15; }
        t17 = *G<u8>(r5);
        cnd_272028 = (s32)t17 > (s32)(r4 + 1);
        r2 = 0;
        r1 = t16;
        r0 = t17;
        r3 = 0;
        r14 = 0;
        r6 = (((s32)r6 < (s32)t15) ? t15 : r6);
        r4 = r4 + 1;
        if (cnd_272028) goto L_272028;
    }
L_272064:
    t18 = *G<u8>(r5);
    r0 = t18;
    r6 = 0;
    r11 = 0;
    r10 = 0xffffffff;
    r4 = 0;
    if ((s32)t18 <= (s32)0) goto L_2723c0;
L_272080:
    t19 = *G<u32>(fr + 0x50);
    t21 = (u32)sub_305300(t19, *G<u32>(fr + 0x58), r4);
    t23 = (u32)sub_2FCA80(t21, r7);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t21;
    if (t23 != 0) goto L_272270;
    goto L_2721fc;
L_2720ac:
    t25 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0x20) = t25;
    t26 = *G<u8>((t25 + r9) + 0xbdac);
    r0 = t26;
    r5 = 0;
    r6 = (t25 + r9) + 0xbdac;
    if ((s32)t26 <= (s32)0) goto L_2723c0;
    t27 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x48) = t27 + 0x10800;
    r0 = t27 + 0x10800;
    r11 = 2;
    r10 = 1;
L_2720e4:
    t29 = (u32)sub_305300(*G<u32>(fr + 0x20), r9, r5);
    t30 = xr.r1;
    t31 = (u32)(s32)*G<s16>(t29 + 0x5c);
    r0 = t31;
    r2 = 0;
    r1 = t30;
    r3 = 0;
    r14 = 0;
    r8 = t29;
    if ((s32)t31 > (s32)0) {
        t33 = (u32)(s32)*G<s8>(*G<u32>(fr + 0x48) + 0xa);
        r0 = t33 | r9;
        r4 = (((t33 | r9) == 0) ? 2 : r4);
        if ((t33 | r9) != 0) {
            t34 = (u32)sub_2F70A0(r8, 3);
            t35 = xr.r1;
            r1 = t35;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t34 == 0) goto L_2721a8;
            t36 = (u32)sub_2B5D4C(r8, 3);
            t38 = *G<u32>(t36);
            r1 = t38 << 0x1d;
            r0 = t38;
            r2 = 0;
            r14 = 0;
            if ((r10 == ((t38 << 0x1d) >> 0x1e)) || ((t38 & 6) == 0)) goto L_272198;
            goto L_2721a8;
        }
    L_272154:
        t39 = (u32)sub_2B5D4C(r8, r4);
        t41 = *G<u32>(t39);
        r1 = t41 << 0x1d;
        r0 = t41;
        r2 = 0;
        r14 = 0;
        if (!((r10 != ((t41 << 0x1d) >> 0x1e)) && ((t41 & 6) != 0))) {
            t42 = (r10 == ((r0 << 0x17) >> 0x1e)) && (r11 == (((r10 == ((r0 << 0x17) >> 0x1e)) ? (r0 << 0x19) : r0) >> 0x1c));
            r1 = r0 << 0x17;
            r0 = ((r10 == ((r0 << 0x17) >> 0x1e)) ? (r0 << 0x19) : r0);
            if (t42 != 0) goto L_271fe8;
        }
        cnd_272188 = (s32)(r4 + 1) < (s32)8;
        r4 = r4 + 1;
        if (cnd_272188) goto L_272154;
        goto L_2721a8;
    L_272198:
        t43 = ((r0 & 0x180) == 0) && (r11 == ((((r0 & 0x180) == 0) ? (r0 << 0x19) : r0) >> 0x1c));
        r0 = (((r0 & 0x180) == 0) ? (r0 << 0x19) : r0);
        if (t43 != 0) goto L_271fe8;
    }
L_2721a8:
    t44 = *G<u8>(r6);
    cnd_2721a8 = (s32)(r5 + 1) < (s32)t44;
    r0 = t44;
    r5 = r5 + 1;
    if (cnd_2721a8) goto L_2720e4;
    goto L_2723c0;
L_2721bc:
    t45 = *G<u8>(r5);
    r0 = t45;
    r4 = 0;
    r6 = (((s32)t45 > (s32)0) ? (fr + 0) : r6);
    if ((s32)t45 <= (s32)0) goto L_272064;
L_2721d0:
    t46 = *G<u32>(fr + 0x50);
    t48 = (u32)sub_305300(t46, *G<u32>(fr + 0x58), r4);
    t49 = xr.r1;
    t50 = (u32)(s32)*G<s16>(t48 + 0x78);
    *G<u32>(r6 + (r4 << 2)) = t50;
    t51 = *G<u8>(r5);
    cnd_2721d0 = (s32)t51 > (s32)(r4 + 1);
    r0 = t51;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2721d0) goto L_2721d0;
    goto L_272064;
L_2721fc:
    if (r7 != 0x17) {
        t52 = (u32)sub_2FCA80(r8, 0x14);
        t53 = xr.r1;
        r1 = t53;
        r0 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t52 != 0) goto L_272270;
    }
    t54 = (u32)(s32)*G<s16>(r8 + 0x5c);
    r0 = t54;
    if ((s32)t54 > (s32)0) {
        if (r7 == 0x11) {
            t56 = *G<u32>(*G<u32>(fr + 0x40));
            r0 = 1;
            r1 = t56 << 0x13;
            if (1 == ((t56 << 0x13) >> 0x1c)) {
                t58 = *G<u16>(*G<u32>(fr + 0x54));
                r0 = t58;
                if (t58 != r4) goto L_272270;
            }
        }
        t59 = *G<u32>((fr + 0) + (r4 << 2));
        r0 = t59;
        r1 = r6 + 1;
        r11 = (((s32)t59 > (s32)r10) ? (r4 & 0xff) : r11);
        r6 = (r6 + 1) & 0xff;
        r10 = (((s32)t59 > (s32)r10) ? t59 : r10);
    }
L_272270:
    t60 = *G<u8>(r5);
    cnd_272270 = (s32)t60 > (s32)(r4 + 1);
    r0 = t60;
    r4 = r4 + 1;
    if (cnd_272270) goto L_272080;
    if (r6 != 0) {
        t61 = *G<u32>(0x4ec440);
        t63 = *G<u32>(*G<u32>(t61 + 0x1e0));
        if (t63 > r7) { *G<u32>(t61 + 0x1e8) = r7; }
        if (t63 > r7) { *G<u8>(t61 + 0x1f0) = ((t63 > r7) ? 1 : t63); }
        t64 = (u32)sub_309A20(t61 + 0x1dc, ((t63 <= r7) ? 0xffffffff : r7));
        t65 = xr.r1;
        *G<u32>(t61 + 0x1ec) = t64;
        r10 = 0x4ec440;
        r1 = t65;
        r6 = 4;
        r0 = t64;
        r4 = t61 + 0x1dc;
        r2 = 0;
        r14 = 0;
        if (r7 != 0x17) {
            if (r7 == 0x11) goto L_272310;
            if (r7 == 0x14) goto L_272318;
            t67 = (u32)(s32)*G<s16>(*G<u32>(fr + 0x40) + 0x16);
            r0 = t67;
            switch (t67) {
                case 0: goto L_272324;
                case 1: goto L_272308;
                case 2: goto L_272310;
                case 3: goto L_272318;
                case 4: goto L_272324;
                case 5: goto L_272320;
            }
            goto L_272324;
        }
    L_272308:
        r6 = 1;
        goto L_272324;
    L_272310:
        r6 = 2;
        goto L_272324;
    L_272318:
        r6 = 3;
        goto L_272324;
    L_272320:
        r6 = 5;
    L_272324:
        t68 = *G<u32>(fr + 0x50);
        t69 = *G<u8>((t68 + r9) + 0xbdac);
        r0 = t69;
        r7 = 0;
        r5 = 0;
        r8 = (t68 + r9) + 0xbdac;
        if ((s32)t69 > (s32)0) {
        L_272348:
            t71 = (u32)sub_305300(*G<u32>(fr + 0x50), r9, r5);
            t73 = *G<u32>(r10);
            t74 = *G<u16>(t71);
            t76 = *G<u32>(*G<u32>(t73 + 0x950));
            if (t76 > t74) { *G<u32>(t73 + 0x958) = t74; }
            if (t76 > t74) { *G<u8>(t73 + 0x960) = ((t76 > t74) ? 1 : t76); }
            t77 = (u32)sub_309A20(t73 + 0x94c, ((t76 <= t74) ? 0xffffffff : t74));
            t78 = xr.r1;
            *G<u32>(t73 + 0x95c) = t77;
            t79 = *G<u16>(t77 + 0x4a);
            t80 = (((t79 & 3) >= r6) ? ((((t79 & 3) >= r6) ? (r7 + 1) : (t79 & 3)) & 0xff) : r7);
            t81 = *G<u8>(r8);
            cnd_272348 = (s32)t81 > (s32)(r5 + 1);
            r0 = t81;
            r2 = 0;
            r1 = t78;
            r3 = 0;
            r14 = 0;
            r4 = t73 + 0x94c;
            r5 = r5 + 1;
            r7 = t80;
            if (cnd_272348) goto L_272348;
            r0 = ((r7 != 0) ? (u32)(s32)(s8)r11 : r0);
            if (r7 != 0) goto L_2723c4;
        }
    }
L_2723c0:
    r0 = 0xffffffff;
L_2723c4:
    return (xr.r1 = r1, r0);
}

// 0x2723d0: machine-generated draft
// not decompiled yet: sub_2B5D4C, sub_2FC974, sub_2FCA80, sub_305300, sub_309A20
EXTRA_RESULTS(0x2723d0, 2)
GFUNC(0x2723d0, u32, sub_2723D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t9{};
    float t32{};
    bool cnd_2724dc{}, cnd_2725f4{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t2 = (u32)sub_2B5D4C(*G<u32>(fr + 0x18), 3);
    t3 = xr.r1;
    t4 = *G<u8>(t2 + 0x32);
    r1 = t3;
    r4 = r3;
    r10 = r0;
    r2 = 0;
    r14 = 0;
    r6 = t4;
    r7 = t2;
    r11 = 1;
    r9 = (1 - r3) & 0xff;
    r0 = 1 - r3;
    if (t4 != 0x5a) goto L_272470;
    t5 = *G<u8>(0x1080a + r10);
    r0 = t5;
    r8 = r10;
    if (t5 != 0) goto L_272610;
    if (r9 == 1) goto L_272610;
    t6 = *G<u8>((r8 + r9) + 0xbdac);
    r5 = (r8 + r9) + 0xbdac;
    r4 = 0;
    r0 = t6;
    if ((s32)t6 <= (s32)0) goto L_272610;
L_272444:
    t7 = (u32)sub_305300(r8, r9, r4);
    t9 = (u32)(s32)*G<s16>(t7 + 0x5c);
    r2 = 0;
    r1 = t9;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if ((s32)t9 <= (s32)0) goto L_2724dc;
    t10 = (u32)sub_2FC974(r0);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r14 = 0;
    if (t10 == 0) goto L_2724dc;
L_272470:
    t12 = *G<u32>(0x4ec440);
    t14 = *G<u32>(*G<u32>(t12 + 0x1e0));
    if (t14 > r6) { *G<u32>(t12 + 0x1e8) = r6; }
    if (t14 > r6) { *G<u8>(t12 + 0x1f0) = r11; }
    t15 = (u32)sub_309A20(t12 + 0x1dc, ((t14 <= r6) ? 0xffffffff : r6));
    *G<u32>(t12 + 0x1ec) = t15;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t17 = *G<u8>((r10 + r9) + 0xbdac);
    r0 = t17;
    r1 = 0;
    r4 = 0;
    r2 = 0;
    r14 = 0;
    r6 = (r10 + r9) + 0xbdac;
    r8 = 0;
    r11 = 0;
    f16 = (((s32)t17 > (s32)0) ? 100.0f : f16);
    if ((s32)t17 > (s32)0) goto L_2724f0;
    goto L_272610;
L_2724dc:
    t18 = *G<u8>(r5);
    cnd_2724dc = (s32)t18 > (s32)(r4 + 1);
    r0 = t18;
    r4 = r4 + 1;
    if (cnd_2724dc) goto L_272444;
    goto L_272610;
L_2724f0:
    t19 = (u32)sub_305300(r10, r9, r4);
    t20 = xr.r1;
    t21 = (u32)(s32)*G<s16>(t19 + 0x5c);
    r2 = 0;
    r1 = t20;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    r5 = t19;
    if ((s32)t21 > (s32)0) {
        t22 = (u32)sub_2FCA80(r5, 0x17);
        t23 = xr.r1;
        r1 = t23;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 != 0) {
            t25 = (u32)sub_2FCA80(*G<u32>(fr + 0x18), 0x1a);
            t26 = xr.r1;
            r0 = t25;
            r1 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t25 == 0) goto L_27255c;
        }
        t28 = (u32)sub_2FCA80(r5, *G<u8>(r7 + 0x32));
        t29 = xr.r1;
        r1 = t29;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 != 0) goto L_2725f4;
        goto L_272574;
    L_27255c:
        t30 = *G<u32>(r7);
        r1 = t30 << 0x13;
        r0 = 6;
        if (6 == ((t30 << 0x13) >> 0x1c)) goto L_272610;
        goto L_2725f4;
    L_272574:
        t32 = subf_2FC918(r5, *G<u8>(r7 + 0x32));
        t33 = xr.r1;
        r1 = t33;
        r0 = f2u(t32);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t32;
        if ((s32)f2u(t32) >= (s32)0x3f000000) {
            t34 = *G<u32>(r5 + 0x58);
            r0 = t34;
            if ((t34 & 7) != 0) {
                t35 = (u32)(s32)*G<s16>(r5 + 0x60);
                t36 = (u32)(s32)*G<s16>(r5 + 0x5c);
                r1 = f2u((((float)(s32)t36 / (float)(s32)t35) * f16));
                r0 = t36;
                r2 = 0x42960000;
                f1 = (float)(s32)t35;
                f0 = ((float)(s32)t36 / (float)(s32)t35) * f16;
                f2 = (float)(s32)t36 / (float)(s32)t35;
                if ((s32)0x42960000 <= (s32)f2u((((float)(s32)t36 / (float)(s32)t35) * f16))) {
                    t38 = *G<u32>(*G<u32>(fr + 0x1c) + (r4 << 2));
                    t39 = *G<u32>(fr + 0);
                    t40 = *G<u32>(fr + 4);
                    t41 = t40;
                    t42 = (u32)((s32)(t38 * r0) >> 0x1f);
                    t43 = ((t39 >= (t38 * r0)) ? 0 : 1);
                    if ((((s64)(s32)t41 - (s32)t42 - t43) < 0)) { *G<u32>(fr + 0) = t38 * r0; }
                    if ((((s64)(s32)t41 - (s32)t42 - t43) < 0)) { *G<u32>(fr + 4) = (u32)((s32)(t38 * r0) >> 0x1f); }
                    r1 = (u32)((s32)(t38 * r0) >> 0x1f);
                    r12 = t38;
                    r2 = (t41 - t42) - t43;
                    r3 = t40;
                    r8 = (r8 + 1) & 0xff;
                    r11 = ((((s64)(s32)t41 - (s32)t42 - t43) < 0) ? (r4 & 0xff) : r11);
                    r0 = t38 * r0;
                }
            }
        }
    }
L_2725f4:
    t44 = *G<u8>(r6);
    cnd_2725f4 = (s32)t44 > (s32)(r4 + 1);
    r0 = t44;
    r4 = r4 + 1;
    if (cnd_2725f4) goto L_2724f0;
    r0 = ((r8 != 0) ? (u32)(s32)(s8)r11 : r0);
    if (r8 != 0) goto L_272614;
L_272610:
    r0 = 0xffffffff;
L_272614:
    return (xr.r1 = r1, r0);
}

// 0x272634: machine-generated draft
// not decompiled yet: sub_273964, sub_2B5D38, sub_2B5D4C, sub_2FCA80, sub_305300, sub_305370, sub_30A1DC, sub_31C1A4, sub_322234, sub_3227A0
EXTRA_RESULTS(0x272634, 2)
GFUNC(0x272634, u32, sub_272634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t118{}, t12{}, t120{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t130{}, t132{}, t133{}, t134{}, t136{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t146{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t36{}, t37{}, t39{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t81{}, t83{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t35{};
    float t24{};
    bool cnd_2726fc{}, cnd_2728dc{}, cnd_272adc{}, cnd_272cac{}, cnd_272d7c{};
    u32 fl_272c48a{}, fl_272c48b{}, fl_272c70a{}, fl_272c70b{}, fl_272d20a{}, fl_272d20b{}, fl_272d44a{}, fl_272d44b{};
    const Frame fr(308, 4);   // 304 bytes of locals, 1 stack arguments
    *G<u32>(fr + 304) = a4;
    *G<u32>(fr + 252) = r0;
    *G<u32>(fr + 256) = r1;
    *G<u32>(fr + 260) = r2;
    *G<u32>(fr + 264) = r3;
    t1 = *G<u32>(r3);
    t2 = *G<u32>(fr + 0x130);
    *G<u32>(fr + 0xe8) = (((s32)t1 <= (s32)0) ? 0 : (((s32)t1 > (s32)0) ? 1 : r2));
    *G<u32>(fr + 0xec) = 0xffffffff;
    *G<u32>(r3) = 0;
    *G<u32>(r3 + 4) = 0;
    *G<u32>(r3 + 8) = 0;
    *G<u8>(fr + 0xc) = 1 - t2;
    t3 = (u32)sub_322234(fr + 0x10, 0x60);
    t6 = (u32)sub_2B5D4C(*G<u32>(fr + 0x100), 3);
    t7 = xr.r1;
    t9 = *G<u8>((*G<u8>(fr + 0xc) + r0) + 0xbdac);
    *G<u32>(fr + 0x8c) = t9 - 1;
    r6 = r3;
    r8 = r0;
    r2 = 0;
    r1 = t7;
    r14 = 0;
    r5 = t6;
    r0 = t9 - 1;
    r3 = 0;
    if (((s32)(t9 - 1) < 0)) goto L_27294c;
L_2726bc:
    t11 = (u32)sub_305300(r8, *G<u8>(fr + 0xc), r0);
    t12 = xr.r1;
    t13 = (u32)(s32)*G<s16>(t11 + 0x5c);
    r2 = 0;
    r1 = t12;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    r7 = t11;
    if ((s32)t13 <= (s32)0) goto L_27293c;
    t14 = *G<u32>(r5);
    t15 = (((((t14 << 0x13) >> 0x1c) != 3) && (((t14 << 0x13) >> 0x1c) != 4)) ? (((t14 << 0x13) >> 0x1c) == 5) : ((((t14 << 0x13) >> 0x1c) == 3) || (((t14 << 0x13) >> 0x1c) == 4)));
    r0 = (t14 << 0x13) >> 0x1c;
    r9 = 0;
    if (t15 != 0) goto L_272848;
    cnd_2726fc = r0 == 6;
    r1 = 0x17;
    r0 = r7;
    if (cnd_2726fc) goto L_272808;
    t16 = (u32)sub_2FCA80(r0, r1);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t19 = (u32)sub_2FCA80(*G<u32>(fr + 0x100), 0x1a);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 == 0) goto L_27293c;
    }
L_272734:
    t21 = *G<u32>(fr + 0x8c);
    t22 = *G<u32>(fr + 0x100);
    t23 = *G<u32>(fr + 0x104);
    *G<u32>(fr + 0x90) = t22;
    t24 = *G<float>(r8 + 0x3c);
    t25 = (u32)sub_30A1DC();
    *G<float>(t25) = t24;
    *G<u32>(t25 + 4) = 0;
    *G<u32>(fr + 0x70) = 0;
    *G<u32>(fr + 0x74) = 0;
    *G<u32>(fr + 0x78) = 0;
    *G<u32>(fr + 0x7c) = 0;
    *G<u32>(fr + 0x80) = 0;
    *G<u32>(fr + 0x84) = 0;
    *G<u32>(fr + 0x88) = 0;
    t27 = (u32)sub_2B5D38(*G<u32>(fr + 0x90), 3);
    *G<u32>(fr + 0) = fr + 0x70;
    *G<u32>(fr + 4) = 1;
    t28 = *G<u32>(fr + 0x90);
    t30 = (u32)sub_273964(*G<u32>(0x530640) + 0x54, t27, t28, r7, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(((fr + 0x10) + ((t21 + (t21 << 1)) << 2)) + 8) = *G<u32>(fr + 0x70);
    t32 = *G<u32>(fr + 0x84);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r10 = fr + 0x10;
    r11 = r7;
    r4 = (fr + 0x10) + ((t21 + (t21 << 1)) << 2);
    f16 = t24;
    r14 = 0;
    r3 = 0;
    r7 = t23 + (t21 << 2);
    if ((t32 & 0x80000000) == 0) goto L_2728f0;
    t33 = *G<u32>(r7);
    *G<u32>(r4) = t33;
    r0 = t33;
    if (r9 == 0) goto L_272908;
    t35 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(*G<u32>(r7) * 0xc8);
    r0 = (u32)((s32)(u32)(t35 >> 32) >> 5) - (u32)((s32)(u32)(t35 >> 32) >> 0x1f);
    r2 = 0xc8;
    r1 = (u32)((s32)(u32)(t35 >> 32) >> 5);
    goto L_272904;
L_272808:
    t36 = (u32)sub_2FCA80(r0, r1);
    t37 = xr.r1;
    r0 = t36;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_272734;
    t39 = (u32)sub_2FCA80(*G<u32>(fr + 0x100), 0x1a);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 != 0) goto L_272734;
    r0 = 0xffffffff;
L_272838:
    return (xr.r1 = r1, r0);
L_272848:
    r10 = 0x4e6768;
    r4 = 0;
    r9 = fr + 0xc;
    r11 = 0;
L_272858:
    *G<u32>(fr + 8) = fr + 0x8c;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0) = r11;
    t41 = *G<u32>(r5);
    t42 = *G<u32>(fr + 0x130);
    t44 = (u32)sub_305370(*G<u32>(r10), r4 & 0xff, (t41 << 0x13) >> 0x1c, t42, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t44;
    r3 = 0;
    r1 = r4 & 0xff;
    r2 = 0;
    r14 = 0;
    if (t44 != 0) {
        t46 = (u32)sub_305300(r8, *G<u8>(fr + 0xc), r4);
        t47 = xr.r1;
        t48 = (u32)(s32)*G<s16>(r7 + 0x5c);
        r1 = t47;
        r2 = 0;
        r0 = t48;
        r3 = 0;
        r14 = 0;
        if ((s32)t48 > (s32)0) {
            t49 = (u32)sub_2FCA80(r7, 0x17);
            t50 = xr.r1;
            r1 = t50;
            r0 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t49 != 0) {
                t52 = (u32)sub_2FCA80(*G<u32>(fr + 0x100), 0x1a);
                t53 = xr.r1;
                r0 = t52;
                r1 = t53;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t52 == 0) goto L_27293c;
            }
        }
    }
    cnd_2728dc = (r4 + 1) < 8;
    r4 = r4 + 1;
    if (cnd_2728dc) goto L_272858;
    r9 = 1;
    goto L_272734;
L_2728f0:
    t54 = *G<u32>(fr + 0x70);
    t55 = *G<u32>(r7);
    t56 = (u32)(s32)*G<s16>(r11 + 0x60);
    t57 = (u32)sub_3227A0(t55 * t54, t56);
    t58 = xr.r1;
    r0 = t57;
    r1 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_272904:
    *G<u32>(r4 + 4) = r0;
L_272908:
    t59 = *G<u32>(fr + 0x8c);
    t60 = *G<u32>(r6);
    t61 = *G<u32>(r10 + ((t59 + (t59 << 1)) << 2));
    *G<u32>(r6) = t60 + t61;
    t62 = *G<u32>(r6 + 4);
    t63 = *G<u32>((r10 + ((t59 + (t59 << 1)) << 2)) + 4);
    *G<u32>(fr + 0xec) = (u32)(s32)(s8)t59;
    *G<u32>(r6 + 4) = t63 + t62;
    r0 = (u32)(s32)(s8)t59;
    r2 = t62;
    r1 = t63 + t62;
    r3 = t61;
L_27293c:
    t64 = *G<u32>(fr + 0x8c);
    *G<u32>(fr + 0x8c) = t64 - 1;
    r0 = t64 - 1;
    if (!((s32)(t64 - 1) < 0)) goto L_2726bc;
L_27294c:
    t65 = *G<u32>(r5);
    t66 = (((((t65 << 0x13) >> 0x1c) != 3) && (((t65 << 0x13) >> 0x1c) != 4)) ? (((t65 << 0x13) >> 0x1c) == 5) : ((((t65 << 0x13) >> 0x1c) == 3) || (((t65 << 0x13) >> 0x1c) == 4)));
    r0 = (t65 << 0x13) >> 0x1c;
    if (t66 == 0) {
        if (r0 != 6) goto L_272bdc;
        t67 = *G<u32>(r6);
        if ((s32)t67 > (s32)0) { *G<u32>(r6 + 4) = (((s32)t67 > (s32)0) ? 0 : t67); }
        r0 = (((s32)t67 > (s32)0) ? 0 : t67);
        goto L_272d9c;
    }
    t68 = (u32)sub_31C1A4(fr + 0x78, fr + 0x10, 0x60, r3);
    t69 = (u32)sub_322234(fr + 0x10, 0x60);
    t70 = xr.r1;
    *G<u32>(r6) = 0;
    *G<u32>(r6 + 4) = 0;
    t71 = *G<u8>(fr + 0xc);
    *G<u32>(fr + 0xd8) = 0;
    t72 = *G<u8>((t71 + r8) + 0xbdac);
    r2 = 0;
    r1 = t70;
    r0 = t72;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    if ((s32)t72 > (s32)0) {
        r11 = 0x4e6768;
        r10 = fr + 0xc;
        r9 = fr + 0x10;
    L_2729d8:
        t73 = *G<u32>(fr + 0xd8);
        t75 = (u32)sub_305300(r8, *G<u8>(fr + 0xc), t73);
        t76 = xr.r1;
        t77 = (u32)(s32)*G<s16>(t75 + 0x5c);
        r2 = 0;
        r1 = t76;
        r0 = t77;
        r3 = 0;
        r14 = 0;
        if ((s32)t77 > (s32)0) {
            *G<u32>(fr + 0x70) = 0;
            r0 = 0;
            r4 = 0;
        L_272a00:
            *G<u32>(fr + 8) = fr + 0xd8;
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r10;
            t78 = *G<u32>(r5);
            t79 = *G<u32>(fr + 0x130);
            t81 = (u32)sub_305370(*G<u32>(r11), r4 & 0xff, (t78 << 0x13) >> 0x1c, t79, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t81;
            r3 = 0;
            r1 = r4 & 0xff;
            r2 = 0;
            r14 = 0;
            if (t81 != 0) {
                t83 = (u32)sub_305300(r8, *G<u8>(fr + 0xc), r4);
                t85 = (u32)(s32)*G<s16>(t83 + 0x5c);
                r1 = t85;
                r2 = 0;
                r0 = t83;
                r3 = 0;
                r14 = 0;
                if ((s32)t85 > (s32)0) {
                    t86 = (u32)sub_2FCA80(r0, 0x17);
                    t87 = xr.r1;
                    r1 = t87;
                    r0 = t86;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t86 != 0) {
                        t89 = (u32)sub_2FCA80(*G<u32>(fr + 0x100), 0x1a);
                        t90 = xr.r1;
                        r0 = t89;
                        r1 = t90;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t89 == 0) goto L_272b48;
                    }
                    t91 = *G<u32>(fr + 0xd8);
                    t92 = *G<u32>((fr + 0x78) + ((r4 + (r4 << 1)) << 2));
                    t93 = *G<u32>(r9 + ((t91 + (t91 << 1)) << 2));
                    *G<u32>(r9 + ((t91 + (t91 << 1)) << 2)) = t93 + t92;
                    t94 = *G<u32>((r9 + ((t91 + (t91 << 1)) << 2)) + 4);
                    t95 = *G<u32>(((fr + 0x78) + ((r4 + (r4 << 1)) << 2)) + 4);
                    *G<u32>((r9 + ((t91 + (t91 << 1)) << 2)) + 4) = t94 + t95;
                    t96 = *G<u32>(((fr + 0x78) + ((r4 + (r4 << 1)) << 2)) + 8);
                    t97 = *G<u32>((r9 + ((t91 + (t91 << 1)) << 2)) + 8);
                    *G<u32>((r9 + ((t91 + (t91 << 1)) << 2)) + 8) = t96 + t97;
                    r1 = t96 + t97;
                    r0 = r9 + ((t91 + (t91 << 1)) << 2);
                    r2 = t97;
                    r3 = t95;
                    r12 = t93 + t92;
                    if ((s32)t92 > (s32)0) {
                        t98 = *G<u32>(fr + 0x70);
                        *G<u32>(fr + 0x70) = (t98 + 1) & 0xff;
                        r0 = (t98 + 1) & 0xff;
                    }
                }
            }
            cnd_272adc = (r4 + 1) < 8;
            r4 = r4 + 1;
            if (cnd_272adc) goto L_272a00;
        L_272ae8:
            t99 = *G<u32>(r5);
            r1 = (t99 << 0x13) >> 0x1c;
            r0 = ((((t99 << 0x13) >> 0x1c) == 3) ? 3 : 0);
            if (((t99 << 0x13) >> 0x1c) != 3) {
                r0 = ((r1 == 4) ? 5 : r0);
                if (r1 != 4) {
                    r0 = ((r1 == 5) ? 7 : r0);
                }
            }
            t100 = *G<u32>(fr + 0x70);
            r1 = t100;
            if (t100 != r0) goto L_272b6c;
            t101 = *G<u32>(fr + 0xd8);
            *G<u32>((r9 + ((t101 + (t101 << 1)) << 2)) + 4) = r7;
            t102 = *G<u32>(r6);
            t103 = *G<u32>(r9 + ((t101 + (t101 << 1)) << 2));
            *G<u32>(r6) = t103 + t102;
            r0 = t103 + t102;
            r1 = t102;
            goto L_272ba8;
        L_272b48:
            t104 = *G<u32>(fr + 0xd8);
            *G<u32>(r9 + ((t104 + (t104 << 1)) << 2)) = r7;
            *G<u32>(fr + 0x70) = 0;
            *G<u32>((r9 + ((t104 + (t104 << 1)) << 2)) + 4) = r7;
            *G<u32>((r9 + ((t104 + (t104 << 1)) << 2)) + 8) = r7;
            r0 = r9 + ((t104 + (t104 << 1)) << 2);
            r1 = 0;
            goto L_272ae8;
        L_272b6c:
            t105 = *G<u32>(fr + 0xe8);
            r0 = t105;
            if (t105 != 0) {
                if (r1 <= 1) goto L_272ba8;
                t106 = *G<u32>(fr + 0xd8);
                t107 = *G<u32>(r6 + 4);
                t108 = *G<u32>(r9 + ((t106 + (t106 << 1)) << 2));
                *G<u32>(r6 + 4) = t108 + t107;
                r0 = t108 + t107;
                r1 = t107;
            } else {
                t109 = *G<u32>(fr + 0xd8);
                *G<u32>(r9 + ((t109 + (t109 << 1)) << 2)) = r7;
                r0 = t109 + (t109 << 1);
            }
        }
    L_272ba8:
        t110 = *G<u8>(fr + 0xc);
        t111 = *G<u32>(fr + 0xd8);
        *G<u32>(fr + 0xd8) = t111 + 1;
        t112 = *G<u8>((t110 + r8) + 0xbdac);
        r1 = t112;
        r0 = t111 + 1;
        if ((s32)t112 > (s32)(t111 + 1)) goto L_2729d8;
    }
    t113 = *G<u32>(r6 + 4);
    if ((s32)t113 > (s32)0) { *G<u32>(r6) = t113; }
    r0 = t113;
L_272bdc:
    t114 = *G<u32>(r6);
    *G<u32>(r6) = 0;
    *G<u32>(r6 + 4) = 0;
    r0 = (((s32)t114 <= (s32)0) ? 0 : (((s32)t114 > (s32)0) ? 1 : t114));
    r1 = 0;
    r9 = 0;
    r7 = 0;
    if ((((s32)t114 <= (s32)0) ? 0 : (((s32)t114 > (s32)0) ? 1 : t114)) != 0) {
        t116 = *G<u8>((*G<u8>(fr + 0xc) + r8) + 0xbdac);
        r0 = t116;
        r4 = 0;
        r10 = (((s32)t116 > (s32)0) ? (fr + 0x10) : r10);
        if ((s32)t116 <= (s32)0) goto L_272d9c;
    L_272c2c:
        t117 = *G<u32>(r10 + ((r4 + (r4 << 1)) << 2));
        r5 = r4 + (r4 << 1);
        r0 = t117;
        if (t117 != 0) {
            t118 = *G<u32>(r6);
            r1 = t118;
            if ((s32)t118 <= (s32)r0) {
                t120 = (u32)sub_305300(r8, *G<u8>(fr + 0xc), r4);
                t122 = *G<u32>(r6);
                t123 = *G<u32>(r10 + (r5 << 2));
                fl_272c48a = t122;
                fl_272c48b = t123;
                r1 = t120;
                r2 = t122;
                r0 = t123;
                r3 = 0;
                r14 = 0;
                if ((s32)t122 >= (s32)t123) {
                    if (fl_272c48a != fl_272c48b) goto L_272cac;
                    t124 = (u32)(s32)*G<s16>(r1 + 0x5c);
                    fl_272c70a = t124;
                    fl_272c70b = r9;
                    r2 = t124;
                    if ((s32)t124 <= (s32)r9) {
                        if (fl_272c70a != fl_272c70b) goto L_272cac;
                        t125 = (u32)(s32)*G<s16>(r1 + 0x60);
                        r2 = t125;
                        if ((s32)t125 <= (s32)r7) goto L_272cac;
                    }
                }
                *G<u32>(r6) = r0;
                *G<u32>(fr + 0xec) = (u32)(s32)(s8)r4;
                t126 = *G<u32>((r10 + (r5 << 2)) + 8);
                *G<u32>(r6 + 8) = t126;
                t127 = (u32)(s32)*G<s16>(r1 + 0x5c);
                t128 = (u32)(s32)*G<s16>(r1 + 0x60);
                r0 = t126;
                r9 = t127;
                r7 = t128;
            }
        }
    L_272cac:
        t130 = *G<u8>((*G<u8>(fr + 0xc) + r8) + 0xbdac);
        cnd_272cac = (s32)t130 > (s32)(r4 + 1);
        r0 = t130;
        r4 = r4 + 1;
        if (cnd_272cac) goto L_272c2c;
    } else {
        *G<u32>(fr + 0xec) = 0xffffffff;
        t132 = *G<u8>((*G<u8>(fr + 0xc) + r8) + 0xbdac);
        r0 = t132;
        r9 = 0x7fff;
        r4 = 0;
        r10 = (((s32)t132 > (s32)0) ? (fr + 0x10) : r10);
        if ((s32)t132 > (s32)0) {
        L_272d00:
            t133 = *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 4);
            r0 = t133;
            r5 = r10 + ((r4 + (r4 << 1)) << 2);
            if (t133 != 0) {
                t134 = *G<u32>(r6 + 4);
                r1 = t134;
                if ((s32)t134 <= (s32)r0) {
                    t136 = (u32)sub_305300(r8, *G<u8>(fr + 0xc), r4);
                    t138 = *G<u32>(r6 + 4);
                    t139 = *G<u32>(r5 + 4);
                    fl_272d20a = t138;
                    fl_272d20b = t139;
                    r1 = t139;
                    r2 = t138;
                    r0 = t136;
                    r3 = 0;
                    r14 = 0;
                    if ((s32)t138 >= (s32)t139) {
                        if (fl_272d20a != fl_272d20b) goto L_272d7c;
                        t140 = (u32)(s32)*G<s16>(r0 + 0x5c);
                        fl_272d44a = t140;
                        fl_272d44b = r9;
                        r2 = t140;
                        if ((s32)t140 >= (s32)r9) {
                            if (fl_272d44a != fl_272d44b) goto L_272d7c;
                            t141 = (u32)(s32)*G<s16>(r0 + 0x60);
                            r2 = t141;
                            if ((s32)t141 <= (s32)r7) goto L_272d7c;
                        }
                    }
                    *G<u32>(r6 + 4) = r1;
                    *G<u32>(fr + 0xec) = (u32)(s32)(s8)r4;
                    t142 = *G<u32>(r5 + 8);
                    *G<u32>(r6 + 8) = t142;
                    t143 = (u32)(s32)*G<s16>(r0 + 0x5c);
                    t144 = (u32)(s32)*G<s16>(r0 + 0x60);
                    r1 = t142;
                    r9 = t143;
                    r7 = t144;
                }
            }
        L_272d7c:
            t146 = *G<u8>((*G<u8>(fr + 0xc) + r8) + 0xbdac);
            cnd_272d7c = (s32)t146 > (s32)(r4 + 1);
            r0 = t146;
            r4 = r4 + 1;
            if (cnd_272d7c) goto L_272d00;
        }
    }
L_272d9c:
    r0 = *G<u32>(fr + 0xec);
    goto L_272838;
}

// 0x272db4: machine-generated draft
// not decompiled yet: sub_276380, sub_2763A0, sub_2B5D38, sub_2D73A0, sub_2DA520, sub_304BBC, sub_304BD8, sub_305300, sub_405424
EXTRA_RESULTS(0x272db4, 2)
GFUNC(0x272db4, u32, sub_272DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_272efc{}, cnd_272f08{}, cnd_273028{}, cnd_273034{}, cnd_27309c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x1080a);
    r3 = r1;
    r8 = r0;
    r4 = r2;
    r9 = (1 - r2) & 0xff;
    r1 = t1;
    r0 = 1 - r2;
    if (t1 == 0) {
        t2 = (u32)sub_2B5D38(r3, 3);
        r1 = ((1 - r4) & 0xff) + r8;
        r0 = t2 - 2;
        r14 = 0;
        r10 = 0x530640;
        r6 = (((1 - r4) & 0xff) + r8) + 0xbdac;
        switch (t2 - 2) {
            case 0: goto L_272e34;
            case 1: goto L_272e34;
            case 2: goto L_272e34;
            case 3: goto L_272f1c;
            case 4: goto L_272f1c;
            case 5: goto L_272f1c;
            case 6: goto L_273048;
            case 7: goto L_273048;
            case 8: goto L_273048;
        }
        goto L_2730e0;
    L_272e34:
        t4 = (u32)sub_304BD8(*G<u32>(r10) + 0xb28, 0x50, 0, 0, f0, f1, 0, 0, f2, f3);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t4 < (s32)0) goto L_2730e0;
        t6 = *G<u8>(r6);
        r0 = t6;
        r5 = 0;
        if ((s32)t6 <= (s32)0) goto L_2730e0;
    L_272e64:
        t7 = (u32)sub_305300(r8, r9, r5);
        t8 = xr.r1;
        t9 = (u32)(s32)*G<s16>(t7 + 0x5c);
        r2 = 0;
        r1 = t8;
        r0 = t9;
        r3 = 0;
        r14 = 0;
        r7 = t7;
        r4 = (((s32)t9 > (s32)0) ? 0 : r4);
        if ((s32)t9 > (s32)0) {
        L_272e88:
            t10 = (u32)sub_276380(r7, r4);
            *G<u32>(fr + 0) = t10;
            t12 = (u32)sub_2DA520(*G<u32>(r10) + 0x4a0, fr + 0, 1, 0);
            t13 = xr.r1;
            t14 = *G<u32>(fr + 0);
            r1 = t13;
            r0 = t14;
            r14 = 0;
            r3 = 0;
            r2 = 0;
            if (t14 != 0) {
                t15 = (u32)sub_2763A0(r7, r4);
                r1 = r4;
                r0 = t15 & 0xff;
                r14 = 0;
                if (!(((t15 & 0xff) == 0x10) || ((t15 & 0xff) == 0))) {
                    if (r0 < 0xa) {
                        t18 = (u32)sub_2D73A0(0, *G<u32>(fr + 0));
                        r0 = t18;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        if (t18 >= 4) goto L_2730d8;
                    }
                }
            }
            cnd_272efc = (s32)(r4 + 1) < (s32)9;
            r4 = r4 + 1;
            if (cnd_272efc) goto L_272e88;
        }
        t19 = *G<u8>(r6);
        cnd_272f08 = (s32)(r5 + 1) < (s32)t19;
        r0 = t19;
        r5 = r5 + 1;
        if (cnd_272f08) goto L_272e64;
        goto L_2730e0;
    L_272f1c:
        t21 = (u32)sub_304BD8(*G<u32>(r10) + 0xb28, 0x51, 0, 0, f0, f1, 0, 0, f2, f3);
        t22 = xr.r1;
        r0 = t21;
        r1 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t21 < (s32)0) goto L_2730e0;
        t24 = (u32)sub_304BD8(*G<u32>(r10) + 0xb28, 0x51, 0, 0, f0, f1, 0, 0, f2, f3);
        t25 = xr.r1;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t24 >= (s32)0x3e8) goto L_2730e0;
        t27 = (u32)sub_304BBC(*G<u32>(r10) + 0xb28, 0x51);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 != 0) goto L_2730e0;
        t28 = *G<u8>(r6);
        r0 = t28;
        r5 = 0;
        if ((s32)t28 <= (s32)0) goto L_2730e0;
    L_272f8c:
        t29 = (u32)sub_305300(r8, r9, r5);
        t30 = xr.r1;
        t31 = (u32)(s32)*G<s16>(t29 + 0x5c);
        r2 = 0;
        r1 = t30;
        r0 = t31;
        r3 = 0;
        r14 = 0;
        r7 = t29;
        r4 = (((s32)t31 > (s32)0) ? 0 : r4);
        if ((s32)t31 > (s32)0) {
        L_272fb0:
            t32 = (u32)sub_276380(r7, r4);
            *G<u32>(fr + 0) = t32;
            t34 = (u32)sub_2DA520(*G<u32>(r10) + 0x4a0, fr + 0, 1, 0);
            t35 = xr.r1;
            t36 = *G<u32>(fr + 0);
            r1 = t35;
            r0 = t36;
            r14 = 0;
            r3 = 0;
            r2 = 0;
            if (t36 != 0) {
                t37 = (u32)sub_2763A0(r7, r4);
                r1 = r4;
                r0 = t37 & 0xff;
                r14 = 0;
                if ((t37 & 0xff) != 0x10) {
                    if (r0 >= 0xa) {
                        if (r0 < 0xd) {
                            t40 = (u32)sub_2D73A0(0, *G<u32>(fr + 0));
                            r0 = t40;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            if (t40 >= 4) goto L_2730d8;
                        }
                    }
                }
            }
            cnd_273028 = (s32)(r4 + 1) < (s32)9;
            r4 = r4 + 1;
            if (cnd_273028) goto L_272fb0;
        }
        t41 = *G<u8>(r6);
        cnd_273034 = (s32)(r5 + 1) < (s32)t41;
        r0 = t41;
        r5 = r5 + 1;
        if (cnd_273034) goto L_272f8c;
        goto L_2730e0;
    L_273048:
        t43 = (u32)sub_304BBC(*G<u32>(r10) + 0xb28, 0x4f);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t43 != 0) goto L_2730e0;
        t45 = (u32)sub_405424(*G<u32>(r10) + 0xb28, 0x4f, 0, 0, f0, f1, 0, 0, f2, f3);
        t46 = xr.r1;
        r0 = t45;
        r1 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t45 != 0) goto L_2730e0;
        t47 = *G<u8>(r6);
        r0 = t47;
        r5 = 0;
        r4 = 0;
        if ((s32)t47 <= (s32)0) goto L_2730e0;
    L_27309c:
        t48 = (u32)sub_305300(r8, r9, r4);
        t49 = xr.r1;
        t50 = *G<u32>(t48 + 0x58);
        t51 = ((((t50 & 8) >> 3) != 0) ? (((((t50 & 8) >> 3) != 0) ? (r5 + 1) : ((t50 & 8) >> 3)) & 0xff) : r5);
        t52 = *G<u8>(r6);
        cnd_27309c = (s32)t52 > (s32)(r4 + 1);
        r2 = 0;
        r1 = t49;
        r0 = t52;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        r5 = t51;
        if (cnd_27309c) goto L_27309c;
        if (r5 == 0) goto L_2730e0;
    L_2730d8:
        return (xr.r1 = r1, 0);
    }
L_2730e0:
    return (xr.r1 = r1, 0xffffffff);
}

// 0x2730ec: machine-generated draft
// not decompiled yet: sub_2755B8, sub_2B5D38, sub_2F70A0, sub_305300, sub_309A20, sub_30A1DC, sub_322234, sub_3227A0, sub_3E2C94
GFUNC(0x2730ec, u32, sub_2730EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t57{}, t6{}, t60{}, t61{}, t64{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    u64 t12{}, t14{};
    float t37{};
    bool cnd_2731ec{}, cnd_2732b4{}, cnd_273484{}, cnd_2734e0{}, cnd_273594{}, cnd_273638{};
    u32 fl_273524a{}, fl_273524b{}, fl_27354ca{}, fl_27354cb{}, fl_2735d8a{}, fl_2735d8b{}, fl_2735fca{}, fl_2735fcb{};
    const Frame fr(264, 8);   // 256 bytes of locals, 2 stack arguments
    *G<u32>(fr + 256) = a4;
    *G<u32>(fr + 260) = a5;
    *G<u32>(fr + 204) = r0;
    *G<u32>(fr + 208) = r1;
    *G<u32>(fr + 212) = r2;
    *G<u32>(fr + 216) = r3;
    t1 = *G<u32>(fr + 0x104);
    t2 = *G<u32>(fr + 0x100);
    *G<u32>(r3) = 0;
    *G<u32>(r3 + 4) = 0;
    *G<u32>(r3 + 8) = 0;
    t3 = (u32)(s32)*G<s8>((r0 + t1) + 0x35);
    *G<u32>(fr + 0x84) = (1 - t1) & 0xff;
    r8 = r3;
    r9 = r0;
    r11 = 0;
    r1 = (1 - t1) & 0xff;
    r4 = t2;
    r2 = r0 + t1;
    r0 = t3;
    if ((s32)t3 >= (s32)0) {
        t4 = *G<u32>(fr + 0x84);
        t5 = *G<u32>((r9 + (((r0 << 7) - ((r0 << 4) - r0)) << 2)) + 0xec);
        t6 = (u32)sub_305300(r9, t4, (u32)((s32)(t5 << 5) >> 0x1c));
        *G<u32>(fr + 4) = 0;
        t8 = *G<u32>(fr + 0xd4);
        t9 = *G<u32>(fr + 0xd0);
        *G<u32>(fr + 0) = r8;
        t10 = (u32)sub_3E2C94(r9, t9, t6, t8 + ((u32)((s32)(t5 << 5) >> 0x1c) << 2), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t12 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(*G<u32>(r8) * 0x6e);
        *G<u32>(r8) = (u32)((s32)(u32)(t12 >> 32) >> 5) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f);
        t14 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(*G<u32>(r8 + 4) * 0x6e);
        *G<u32>(r8 + 4) = (u32)((s32)(u32)(t14 >> 32) >> 5) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f);
        r1 = (u32)((s32)(u32)(t14 >> 32) >> 5);
        r0 = (u32)((s32)(u32)(t14 >> 32) >> 5) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f);
        r11 = (u32)((s32)(t5 << 5) >> 0x1c);
        r2 = 0x6e;
        r3 = (u32)((s32)(u32)(t12 >> 32) >> 5);
        r14 = 0;
    } else {
        *G<u32>(fr + 0xa8) = 0;
        *G<u32>(fr + 0x9c) = 0;
        *G<u32>(fr + 0xa0) = 0;
        t15 = (u32)sub_322234(fr + 8, 0x60);
        t16 = xr.r1;
        r0 = t15;
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        if (r4 == 0xff) goto L_2732c4;
        t17 = *G<u8>(r9 + 0x43);
        cnd_2731ec = (s32)t17 <= (s32)(r4 + 1);
        r0 = t17;
        r10 = (((s32)t17 > (s32)(r4 + 1)) ? 2 : r10);
        r7 = (((s32)t17 > (s32)(r4 + 1)) ? 1 : r7);
        r4 = r4 + 1;
        if (cnd_2731ec) goto L_2732c4;
    L_273204:
        t18 = *G<u32>((r9 + (((r4 << 7) - ((r4 << 4) - r4)) << 2)) + 0xec);
        t19 = *G<u8>(((t18 & 1) + r9) + 0x3b10);
        r0 = t18;
        r5 = (r9 + (((r4 << 7) - ((r4 << 4) - r4)) << 2)) + 0xec;
        r1 = t19;
        r2 = (t18 << 0x1c) >> 0x1d;
        if ((t19 & lslr(r7, ((t18 << 0x1c) >> 0x1d))) == 0) goto L_2732b4;
        t20 = (u32)sub_305300(r9, r0 & 1, r2);
        t22 = (u32)(s32)*G<s16>(t20 + 0x5c);
        r1 = t22;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t22 <= (s32)0) goto L_2732b4;
        t23 = *G<u32>(r5);
        r2 = t23;
        if ((t23 & 1) == 0) goto L_2732c4;
        t24 = *G<u8>((r9 + ((r2 << 0x1c) >> 0x1d)) + 0x1d);
        r1 = t24;
        if (t24 == 1) goto L_2732b4;
        if (r1 != 8) {
            if (r1 == 9) goto L_2732a0;
            if (r1 == 0xa) goto L_2733a8;
            goto L_2732c4;
        }
        t25 = (u32)sub_2F70A0(r0, 3);
        t26 = xr.r1;
        r1 = t26;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 != 0) goto L_2732c4;
    L_2732a0:
        t27 = *G<u32>(r5);
        r0 = r6 | lslr(r7, ((t27 << 0x1c) >> 0x1d));
        r6 = (r6 | lslr(r7, ((t27 << 0x1c) >> 0x1d))) & 0xff;
    L_2732b4:
        t28 = *G<u8>(r9 + 0x43);
        cnd_2732b4 = (s32)t28 > (s32)(r4 + 1);
        r0 = t28;
        r4 = r4 + 1;
        if (cnd_2732b4) goto L_273204;
    L_2732c4:
        t29 = *G<u32>(fr + 0x84);
        t30 = *G<u8>((r9 + t29) + 0xbdac);
        r0 = t30;
        r10 = (r9 + t29) + 0xbdac;
        r7 = t30 - 1;
        if (((s32)(t30 - 1) < 0)) goto L_2735a8;
    L_2732e0:
        t32 = (u32)sub_305300(r9, *G<u32>(fr + 0x84), r7);
        t34 = (u32)(s32)*G<s16>(t32 + 0x5c);
        r1 = t34;
        r2 = 0;
        r0 = t32;
        r3 = 0;
        r14 = 0;
        if ((s32)t34 <= (s32)0) goto L_2734e0;
        *G<u32>(fr + 0x90) = r0;
        t35 = *G<u32>(fr + 0xd0);
        t36 = *G<u32>(fr + 0xd4);
        *G<u32>(fr + 0x8c) = t35;
        *G<u32>(fr + 0x94) = t36 + (r7 << 2);
        *G<u32>(fr + 0xb0) = r7 + (r7 << 1);
        t37 = *G<float>(r9 + 0x3c);
        t38 = (u32)sub_30A1DC();
        *G<float>(t38) = t37;
        *G<u32>(t38 + 4) = 0;
        *G<u32>(fr + 0x68) = 0;
        *G<u32>(fr + 0x6c) = 0;
        *G<u32>(fr + 0x70) = 0;
        *G<u32>(fr + 0x74) = 0;
        *G<u32>(fr + 0x78) = 0;
        *G<u32>(fr + 0x7c) = 0;
        *G<u32>(fr + 0x80) = 0;
        t40 = (u32)sub_2B5D38(*G<u32>(fr + 0x8c), 2);
        *G<u32>(fr + 0) = fr + 0x68;
        t41 = *G<u32>(fr + 0x8c);
        t42 = *G<u32>(fr + 0x90);
        t44 = (u32)sub_2755B8(*G<u32>(0x530640) + 0x54, t40, t41, t42, f0, 0.0f, *G<u32>(fr + 0));
        *G<u32>(((fr + 8) + ((r7 + (r7 << 1)) << 2)) + 8) = *G<u32>(fr + 0x68);
        t46 = *G<u32>(fr + 0x7c);
        r1 = 0;
        r0 = t46;
        r5 = (fr + 8) + ((r7 + (r7 << 1)) << 2);
        f16 = t37;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if ((t46 & 0x80000000) == 0) goto L_273420;
    L_273398:
        t48 = *G<u32>(*G<u32>(fr + 0x94));
        *G<u32>(r5) = t48;
        r0 = t48;
        goto L_2734c4;
    L_2733a8:
        t49 = (u32)sub_2F70A0(r0, 3);
        t50 = xr.r1;
        r1 = t50;
        r0 = t49;
        r2 = t49;
        r3 = 0;
        r14 = 0;
        if (t49 == 0) goto L_2732a0;
        t51 = *G<u32>(0x4ec440);
        *G<u32>(fr + 0) = t51 + 0xe0;
        t53 = *G<u32>(*G<u32>(t51 + 0xe4));
        r1 = t53;
        r0 = ((t53 <= r2) ? 0xffffffff : (t51 + 0xe0));
        if (t53 > r2) {
            *G<u32>(*G<u32>(fr + 0) + 0xc) = r2;
            *G<u8>(*G<u32>(fr + 0) + 0x14) = r7;
            r0 = r2;
        }
        t57 = (u32)sub_309A20(*G<u32>(fr + 0), r0);
        *G<u32>(*G<u32>(fr + 0) + 0x10) = t57;
        t60 = *G<u32>(t57);
        r1 = t57;
        r0 = t60 << 0x1d;
        r2 = 0;
        r14 = 0;
        if (r10 == ((t60 << 0x1d) >> 0x1e)) goto L_2732c4;
        goto L_2732a0;
    L_273420:
        r4 = ((r6 != 0) ? 0 : r4);
        r11 = ((r6 != 0) ? 1 : r11);
        if (r6 != 0) {
        L_273430:
            if ((r6 & lslr(r11, r4)) != 0) {
                t61 = (u32)sub_305300(r9, 1, r4);
                t64 = (u32)sub_2B5D38(*G<u32>(fr + 0x8c), 2);
                *G<u32>(fr + 0) = fr + 0x68;
                t65 = *G<u32>(fr + 0x8c);
                t66 = *G<u32>(fr + 0x90);
                t68 = (u32)sub_2755B8(*G<u32>(0x530640) + 0x54, t64, t65, t66, f0, 0.0f, *G<u32>(fr + 0));
                t69 = *G<u32>(fr + 0x68);
                t70 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = t70 + t69;
                r2 = 0;
                r1 = t69;
                r0 = t70 + t69;
                r3 = 0;
                r14 = 0;
            }
            cnd_273484 = (r4 + 1) < 8;
            r4 = r4 + 1;
            if (cnd_273484) goto L_273430;
            t71 = *G<u32>(fr + 0x90);
            t72 = *G<u32>(r5 + 8);
            t73 = (u32)(s32)*G<s16>(t71 + 0x5c);
            r0 = t73;
            r1 = t72;
            if ((s32)t73 <= (s32)t72) goto L_273398;
        }
        t74 = *G<u32>(fr + 0x94);
        t75 = *G<u32>(fr + 0x68);
        t76 = *G<u32>(t74);
        t78 = (u32)(s32)*G<s16>(*G<u32>(fr + 0x90) + 0x60);
        t79 = (u32)sub_3227A0(t76 * t75, t78);
        t80 = xr.r1;
        *G<u32>(r5 + 4) = t79;
        r1 = t80;
        r0 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2734c4:
        t81 = *G<u32>(fr + 0xb0);
        t82 = *G<u32>((fr + 8) + (t81 << 2));
        if (t82 != 0) { *G<u32>(fr + 0xa8) = ((t82 != 0) ? 1 : t82); }
        r1 = t81;
        r0 = ((t82 != 0) ? 1 : t82);
        r11 = (u32)(s32)(s8)r7;
    L_2734e0:
        cnd_2734e0 = !((s32)(r7 - 1) < 0);
        r7 = r7 - 1;
        if (cnd_2734e0) goto L_2732e0;
        t83 = *G<u32>(fr + 0xa8);
        r0 = t83;
        if (t83 != 0) {
            t84 = *G<u8>(r10);
            r0 = t84;
            r4 = 0;
            r6 = (((s32)t84 > (s32)0) ? (fr + 8) : r6);
            if ((s32)t84 <= (s32)0) goto L_273648;
        L_273508:
            t85 = *G<u32>(r6 + ((r4 + (r4 << 1)) << 2));
            r5 = r4 + (r4 << 1);
            r0 = t85;
            if (t85 != 0) {
                t86 = *G<u32>(r8);
                r1 = t86;
                if ((s32)t86 <= (s32)r0) {
                    t88 = (u32)sub_305300(r9, *G<u32>(fr + 0x84), r4);
                    t90 = *G<u32>(r8);
                    t91 = *G<u32>(r6 + (r5 << 2));
                    fl_273524a = t90;
                    fl_273524b = t91;
                    r1 = t88;
                    r2 = t90;
                    r0 = t91;
                    r3 = 0;
                    r14 = 0;
                    if ((s32)t90 >= (s32)t91) {
                        if (fl_273524a != fl_273524b) goto L_273594;
                        t92 = (u32)(s32)*G<s16>(r1 + 0x5c);
                        t93 = *G<u32>(fr + 0x9c);
                        fl_27354ca = t92;
                        fl_27354cb = t93;
                        r2 = t92;
                        r3 = t93;
                        if ((s32)t92 <= (s32)t93) {
                            if (fl_27354ca != fl_27354cb) goto L_273594;
                            t94 = (u32)(s32)*G<s16>(r1 + 0x60);
                            t95 = *G<u32>(fr + 0xa0);
                            r2 = t94;
                            r3 = t95;
                            if ((s32)t94 <= (s32)t95) goto L_273594;
                        }
                    }
                    *G<u32>(r8) = r0;
                    *G<u32>(r8 + 8) = *G<u32>((r6 + (r5 << 2)) + 8);
                    t97 = (u32)(s32)*G<s16>(r1 + 0x5c);
                    *G<u32>(fr + 0x9c) = t97;
                    t98 = (u32)(s32)*G<s16>(r1 + 0x60);
                    *G<u32>(fr + 0xa0) = t98;
                    r0 = t98;
                    r11 = (u32)(s32)(s8)r4;
                }
            }
        L_273594:
            t99 = *G<u8>(r10);
            cnd_273594 = (s32)t99 > (s32)(r4 + 1);
            r0 = t99;
            r4 = r4 + 1;
            if (cnd_273594) goto L_273508;
            goto L_273648;
        }
    L_2735a8:
        t100 = *G<u8>(r10);
        r0 = t100;
        r6 = 0x7fff;
        r4 = 0;
        r7 = (((s32)t100 > (s32)0) ? (fr + 8) : r7);
        if ((s32)t100 > (s32)0) {
        L_2735c0:
            t101 = *G<u32>(r8 + 4);
            t102 = *G<u32>((r7 + ((r4 + (r4 << 1)) << 2)) + 4);
            r1 = t102;
            r0 = t101;
            r5 = r7 + ((r4 + (r4 << 1)) << 2);
            if ((s32)t102 >= (s32)t101) {
                t104 = (u32)sub_305300(r9, *G<u32>(fr + 0x84), r4);
                t106 = *G<u32>(r8 + 4);
                t107 = *G<u32>(r5 + 4);
                fl_2735d8a = t106;
                fl_2735d8b = t107;
                r1 = t107;
                r2 = t106;
                r0 = t104;
                r3 = 0;
                r14 = 0;
                if ((s32)t106 >= (s32)t107) {
                    if (fl_2735d8a != fl_2735d8b) goto L_273638;
                    t108 = (u32)(s32)*G<s16>(r0 + 0x5c);
                    fl_2735fca = t108;
                    fl_2735fcb = r6;
                    r2 = t108;
                    if ((s32)t108 >= (s32)r6) {
                        if (fl_2735fca != fl_2735fcb) goto L_273638;
                        t109 = (u32)(s32)*G<s16>(r0 + 0x60);
                        t110 = *G<u32>(fr + 0xa0);
                        r3 = t109;
                        r2 = t110;
                        if ((s32)t109 <= (s32)t110) goto L_273638;
                    }
                }
                *G<u32>(r8 + 4) = r1;
                t111 = *G<u32>(r5 + 8);
                *G<u32>(r8 + 8) = t111;
                t112 = (u32)(s32)*G<s16>(r0 + 0x5c);
                t113 = (u32)(s32)*G<s16>(r0 + 0x60);
                *G<u32>(fr + 0xa0) = t113;
                r1 = t111;
                r11 = (u32)(s32)(s8)r4;
                r6 = t112;
                r0 = t113;
            }
        L_273638:
            t114 = *G<u8>(r10);
            cnd_273638 = (s32)t114 > (s32)(r4 + 1);
            r0 = t114;
            r4 = r4 + 1;
            if (cnd_273638) goto L_2735c0;
        }
    }
L_273648:
    return r11;
}

// 0x27366c: machine-generated draft
// not decompiled yet: sub_273914, sub_2F70A0, sub_2FC8B8, sub_2FCA80, sub_305300, sub_309A20
GFUNC(0x27366c, u32, sub_27366C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{};
    u64 t15{}, t19{};
    bool cnd_2737ac{}, cnd_2737bc{}, cnd_2738f0{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    *G<u32>(r1) = 0;
    *G<u32>(r1 + 4) = 0;
    *G<u32>(r1 + 8) = 0;
    *G<u32>(r1 + 0xc) = 0;
    *G<u32>(r1 + 0x10) = 0;
    *G<u32>(r1 + 0x14) = 0;
    *G<u32>(r1 + 0x18) = 0;
    *G<u32>(r1 + 0x1c) = 0;
    t1 = *G<u32>(fr + 0xc);
    t2 = *G<u8>((t1 + r3) + 0xbdac);
    r0 = t2;
    r5 = r1;
    r8 = 0;
    r9 = 0;
    r11 = r3;
    r10 = r2;
    r4 = 0;
    r6 = (t1 + r3) + 0xbdac;
    if ((s32)t2 > (s32)0) {
    L_2736cc:
        t4 = (u32)sub_305300(*G<u32>(fr + 0xc), r11, r4);
        t5 = xr.r1;
        t6 = (u32)(s32)*G<s16>(t4 + 0x5c);
        r0 = t6;
        r2 = 0;
        r1 = t5;
        r3 = 0;
        r14 = 0;
        r7 = t4;
        if ((s32)t6 > (s32)0) {
            if ((s32)r10 >= (s32)0) {
                t7 = *G<u16>(r7 + 4);
                r0 = t7;
                if (t7 != r10) goto L_2737ac;
            }
            t8 = (u32)sub_273914(r7);
            *G<u32>(r5 + (r4 << 2)) = t8;
            t10 = (u32)sub_2FCA80(r7, 9);
            t11 = xr.r1;
            r0 = t10;
            r9 = (r9 + 1) & 0xff;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) {
                t12 = (u32)sub_2FCA80(r7, 0xb);
                t13 = xr.r1;
                r1 = t13;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 != 0) {
                    t15 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(*G<u32>(r5 + (r4 << 2)) * 0x5a);
                    *G<u32>(r5 + (r4 << 2)) = (u32)((s32)(u32)(t15 >> 32) >> 5) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
                    r1 = (u32)((s32)(u32)(t15 >> 32) >> 5);
                    r2 = 0x5a;
                    r0 = (u32)((s32)(u32)(t15 >> 32) >> 5) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
                    goto L_2737a0;
                }
                t16 = (u32)sub_2FCA80(r7, 0xa);
                t17 = xr.r1;
                r1 = t17;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t16 == 0) goto L_2737a0;
            }
            t18 = *G<u32>(r5 + (r4 << 2));
            t19 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)((t18 + (t18 << 2)) << 4);
            *G<u32>(r5 + (r4 << 2)) = (u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f);
            r1 = (u32)((s32)(u32)(t19 >> 32) >> 5);
            r0 = (u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f);
        L_2737a0:
            t20 = *G<u32>(r5 + (r4 << 2));
            r0 = t20;
            r8 = ((t20 > r8) ? t20 : r8);
        }
    L_2737ac:
        t21 = *G<u8>(r6);
        cnd_2737ac = (s32)t21 > (s32)(r4 + 1);
        r0 = t21;
        r4 = r4 + 1;
        if (cnd_2737ac) goto L_2736cc;
    }
    cnd_2737bc = (s32)(r0 & 0xff) <= (s32)0;
    r0 = r0 & 0xff;
    r4 = 0;
    if (!(cnd_2737bc)) {
        t22 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 8) = (r8 + (r8 << 1)) + 1;
        *G<u32>(fr + 4) = (r8 + (r8 << 2)) + 2;
        r1 = (r8 + (r8 << 2)) + 2;
        r2 = t22;
        r10 = 4 + ((r8 + (r8 << 2)) << 2);
        r0 = (r8 + (r8 << 1)) + 1;
        r8 = t22 + 0x10800;
    L_2737f4:
        t23 = *G<u32>(r5 + (r4 << 2));
        r0 = t23;
        if (t23 != 0) {
            t25 = (u32)sub_305300(*G<u32>(fr + 0xc), r11, r4);
            *G<u32>(fr + 0) = t25;
            t27 = (u32)sub_2FCA80(t25, 0x58);
            t28 = xr.r1;
            r0 = t27;
            r2 = 0;
            r1 = t28;
            r3 = 0;
            r14 = 0;
            if (t27 != 0) {
                t29 = *G<u32>(0x4ec440);
                t31 = *G<u32>(*G<u32>(t29 + 0x1e0));
                if (t31 > 0x58) { *G<u32>(t29 + 0x1e8) = 0x58; }
                if (t31 > 0x58) { *G<u8>(t29 + 0x1f0) = ((t31 > 0x58) ? 1 : t31); }
                t32 = (u32)sub_309A20(t29 + 0x1dc, ((t31 <= 0x58) ? 0xffffffff : 0x58));
                *G<u32>(t29 + 0x1ec) = t32;
                t34 = *G<u8>(r8 + 0xa);
                if (t34 != 0) { t35 = *G<u16>(t32 + 0xa); }
                t36 = ((t34 == 0) ? (((t34 != 0) ? t35 : t32) + (r11 << 1)) : ((t34 != 0) ? t35 : t32));
                if (t34 == 0) { t37 = *G<u16>(t36 + 8); }
                t38 = (u32)sub_2FC8B8(((t34 == 0) ? t37 : t36) & 0xff);
                r0 = t38;
                r1 = 0;
                r7 = t29 + 0x1dc;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                if (t38 != 0) {
                    t39 = *G<u32>(r5 + (r4 << 2));
                    *G<u32>(r5 + (r4 << 2)) = t39 + r10;
                    r0 = t39 + r10;
                }
            }
            t40 = *G<u8>(r8 + 0xa);
            r0 = t40;
            if (t40 != 0) {
                t42 = (u32)sub_2F70A0(*G<u32>(fr + 0), 3);
                t43 = xr.r1;
                r0 = t42;
                r1 = t43;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t42 == 0x15) {
                    t44 = *G<u32>(r5 + (r4 << 2));
                    t45 = *G<u32>(fr + 4);
                    *G<u32>(r5 + (r4 << 2)) = t45 + t44;
                    r1 = t44;
                    r0 = t45 + t44;
                }
                t47 = (u32)sub_2F70A0(*G<u32>(fr + 0), 3);
                t48 = xr.r1;
                r0 = t47;
                r1 = t48;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t47 == 0x14) {
                    t49 = *G<u32>(r5 + (r4 << 2));
                    t50 = *G<u32>(fr + 8);
                    *G<u32>(r5 + (r4 << 2)) = t50 + t49;
                    r1 = t49;
                    r0 = t50 + t49;
                }
            }
        }
        t51 = *G<u8>(r6);
        cnd_2738f0 = (s32)t51 > (s32)(r4 + 1);
        r0 = t51;
        r4 = r4 + 1;
        if (cnd_2738f0) goto L_2737f4;
    }
    return r9;
}

// 0x273914: machine-generated draft
// not decompiled yet: sub_2F70A0
EXTRA_RESULTS(0x273914, 2)
GFUNC(0x273914, u32, sub_273914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_273930{};
    t1 = *G<u16>(r0 + 0x30);
    t2 = *G<u16>(r0 + 2);
    r5 = r0;
    r4 = t1;
    r1 = t2 - 0xffff;
    r0 = t2;
    if ((t2 - 0xff00) != 0xff) {
        cnd_273930 = (r0 - 0xfff0) >= 8;
        r0 = r0 - 0xfff0;
        if (cnd_273930) goto L_27395c;
    }
    t3 = (u32)sub_2F70A0(r5, 3);
    t4 = xr.r1;
    t5 = (u32)(s32)*G<s8>(r5 + 0xc);
    r1 = t4;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5 * ((t3 == 0) ? 0x5a : r4);
L_27395c:
    return (xr.r1 = r1, r4);
}

// 0x273964: machine-generated draft
// not decompiled yet: sub_16B29C, sub_2FBCB0, sub_2FC5B8, sub_2FCA80, sub_309A20, sub_30A1DC
GFUNC(0x273964, u32, sub_273964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_273abc_r6{}, t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t7{}, t8{};
    u64 t35{}, t37{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(0x4e6768);
    if (t2 != 0) { t3 = (u32)(s32)*G<s16>(r3 + 0x5c); }
    r7 = r3;
    r0 = ((t2 != 0) ? t3 : t2);
    r4 = t1;
    if (!((t2 != 0) ? ((s32)((t2 != 0) ? t3 : t2) <= (s32)0) : ((s32)t2 <= (s32)0))) {
        t4 = *G<u32>(fr + 8);
        t5 = *G<u32>(0x4ec440);
        t7 = *G<u32>(*G<u32>(t5 + 0xe4));
        if (t7 > t4) { *G<u32>(t5 + 0xec) = t4; }
        if (t7 > t4) { *G<u8>(t5 + 0xf4) = 1; }
        t8 = (u32)sub_309A20(t5 + 0xe0, ((t7 <= t4) ? 0xffffffff : t4));
        *G<u32>(t5 + 0xf0) = t8;
        t10 = *G<u32>(t8);
        t11 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = (0x600 & (t10 << 8)) | (t11 & 0xfffff9ff);
        t13 = (0x7800 & (*G<u32>(t8) << 8)) | (((0x600 & (t10 << 8)) | (t11 & 0xfffff9ff)) & 0xffff87ff);
        *G<u32>(r4 + 0x14) = t13;
        t14 = (u32)sub_2FCA80(r7, 0x14);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r9 = 1;
        r6 = t5 + 0xe0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = t8;
        if (t14 == 0) {
            t16 = (u32)sub_2FCA80(r7, 0x18);
            t17 = xr.r1;
            r1 = t17;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t16 == 0) goto L_273a44;
            t18 = *G<u32>(r5);
            r0 = t18;
            if ((t18 & 0x10000000) == 0) goto L_273a44;
        }
        t19 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t19 | 0x80000;
        r0 = t19 | 0x80000;
    }
L_273a3c:
    return r0;
L_273a44:
    t21 = (u32)sub_2FCA80(*G<u32>(fr + 0xc), 0x5a);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 0) {
        t23 = *G<u32>(r5);
        r1 = t23 << 0x19;
        r0 = 3;
        if (3 == ((t23 << 0x19) >> 0x1c)) {
            r0 = *G<u32>(r4 + 0x14) | 0x880000;
            goto L_273b6c;
        }
    }
    t25 = (u32)sub_2FCA80(r7, 0x17);
    t26 = xr.r1;
    r1 = t26;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) {
        t28 = (u32)sub_2FCA80(*G<u32>(fr + 0xc), 0x1a);
        t29 = xr.r1;
        r0 = t28;
        r1 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 == 0) goto L_273b64;
    }
    t30 = *G<u16>(r5 + 0x18);
    t31 = *G<u16>(r5 + 0x1a);
    r6 = t30;
    r0 = t31;
    if (t30 > t31) {
        r1 = r6;
        sv_273abc_r6 = r0;
        r0 = r6;
        r6 = sv_273abc_r6;
    }
    t32 = (u32)sub_30A1DC();
    t33 = *G<u32>(t32);
    t34 = *G<u32>(t32 + 4);
    t35 = (u64)t33 * (u64)0x6c078965;
    t36 = (((t33 * 0x5d588b65) + ((t34 * 0x6c078965) + (u32)(t35 >> 32))) + 0) + (((0x269ec3 + (u32)t35) < 0x269ec3) ? 1 : 0);
    *G<u32>(t32) = 0x269ec3 + (u32)t35;
    *G<u32>(t32 + 4) = t36;
    t37 = (u64)t36 * (u64)((r0 - r6) + 1);
    t38 = *G<u32>(fr + 0x3c);
    if (t38 != 0) { t39 = *G<u16>(r5 + 0x18); }
    *G<u32>(r4) = ((t38 != 0) ? t39 : ((u32)(t37 >> 32) + r6));
    t40 = *G<u32>(r5);
    t42 = (u32)sub_16B29C(*G<u32>(fr + 4), (t40 << 4) >> 0x1c, r7, r4, f0);
    t43 = *G<u32>(r4);
    *G<u32>(r4) = ((t43 > 0x270f) ? 0x270f : t43);
    t44 = (u32)(s32)*G<s16>(r7 + 0x5c);
    if (t44 <= ((t43 > 0x270f) ? 0x270f : t43)) { t45 = *G<u32>(r4 + 0x14); }
    t46 = ((t44 <= ((t43 > 0x270f) ? 0x270f : t43)) ? (((t44 <= ((t43 > 0x270f) ? 0x270f : t43)) ? t45 : ((t43 > 0x270f) ? 0x270f : t43)) | 0x80000000) : ((t44 <= ((t43 > 0x270f) ? 0x270f : t43)) ? t45 : ((t43 > 0x270f) ? 0x270f : t43)));
    r8 = (r0 - r6) + 1;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    r10 = 0x5d588b65;
    r1 = t44;
    r11 = (u32)t35;
    r0 = t46;
    if (t44 <= ((t43 > 0x270f) ? 0x270f : t43)) goto L_273b84;
    if (r0 == 0) goto L_273b78;
    goto L_273b88;
L_273b64:
    r0 = *G<u32>(r4 + 0x14) | 0x480000;
L_273b6c:
    *G<u32>(r4 + 0x14) = r0;
    return r0;
L_273b78:
    r0 = (*G<u32>(r4 + 0x14) & 0xf9ffffff) | 0x80000;
L_273b84:
    *G<u32>(r4 + 0x14) = r0;
L_273b88:
    *G<u32>(fr + 0) = r9;
    t51 = (u32)sub_2FC5B8(0, (*G<u32>(r5) << 4) >> 0x1c, r7, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
    t52 = *G<u32>(r4);
    r0 = t52;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t52 == 0) goto L_273a3c;
    t53 = *G<u32>(r4 + 0x14);
    r0 = t53;
    if ((t53 & 0x80000000) != 0) goto L_273a3c;
    t54 = *G<u8>(r5 + 0x32);
    r0 = t54;
    if (t54 == 0) goto L_273a3c;
    *G<u32>(fr + 0) = r4;
    t55 = *G<u32>(fr + 4);
    t56 = *G<u32>(fr + 8);
    t58 = (u32)sub_2FBCB0(t55, t56, *G<u32>(fr + 0xc), r7, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t58;
}

// 0x273c00: machine-generated draft
// not decompiled yet: sub_271B04, sub_273914, sub_2FCA80, sub_305300, sub_309A20
EXTRA_RESULTS(0x273c00, 2)
GFUNC(0x273c00, u32, sub_273C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_273c88{}, cnd_273d7c{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    t7 = (u32)sub_271B04(*G<u32>(fr + 0x48));
    t8 = xr.r1;
    t9 = *G<u32>(fr + 0x50);
    t10 = *G<u32>(fr + 0x50);
    t11 = *G<u32>(fr + 0x48);
    t12 = *G<u8>((t11 + t10) + 0xbdac);
    r0 = t12;
    r4 = 0;
    r1 = t8;
    r2 = 0;
    r14 = 0;
    r11 = t4;
    r3 = 0;
    r10 = ((t9 == 0) ? (u32)(s32)(s8)((t9 == 0) ? (0 - t7) : t9) : t7);
    r8 = t10;
    r9 = t11;
    r5 = 0;
    r7 = (t11 + t10) + 0xbdac;
    r6 = fr + 0x10;
    if ((s32)t12 > (s32)0) {
    L_273c88:
        t13 = (u32)sub_305300(r9, r8, r4);
        t15 = (u32)sub_273914(t13);
        t16 = xr.r1;
        if (r6 != 0) { *G<u32>(r6 + (r4 << 2)) = t15; }
        t17 = *G<u8>(r7);
        cnd_273c88 = (s32)t17 > (s32)(r4 + 1);
        r2 = 0;
        r1 = t16;
        r0 = t17;
        r3 = 0;
        r14 = 0;
        r5 = (((s32)r5 < (s32)t15) ? t15 : r5);
        r4 = r4 + 1;
        if (cnd_273c88) goto L_273c88;
    }
    t18 = *G<u8>(r11 + 0x32);
    *G<u32>(fr + 0xc) = t18;
    r0 = t18;
    r5 = 0;
    r6 = ((t18 == 1) ? 2 : 0);
    r9 = 0;
    r8 = 0xffffffff;
    if (t18 != 1) {
        r6 = ((r0 == 2) ? 1 : r6);
        if (r0 != 2) {
            r6 = ((r0 == 7) ? 0xc : r6);
            if (r0 != 7) {
                r6 = ((r0 == 0xc) ? 7 : r6);
            }
        }
    }
    t19 = *G<u8>(r7);
    r0 = t19;
    r4 = 0;
    if ((s32)t19 > (s32)0) {
    L_273d18:
        t20 = *G<u32>(fr + 0x48);
        t22 = (u32)sub_305300(t20, *G<u32>(fr + 0x50), r4);
        t24 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t22;
        t25 = (u32)sub_2FCA80(t22, t24);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 == 0) {
            if (r6 == 0) goto L_273d7c;
            t28 = (u32)sub_2FCA80(*G<u32>(fr + 0), r6);
            t29 = xr.r1;
            r0 = t28;
            r1 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t28 == 0) goto L_273d7c;
        }
        t30 = *G<u32>((fr + 0x10) + (r4 << 2));
        r0 = t30;
        r1 = r5 + 1;
        r9 = (((s32)t30 > (s32)r8) ? (r4 & 0xff) : r9);
        r5 = (r5 + 1) & 0xff;
        r8 = (((s32)t30 > (s32)r8) ? t30 : r8);
    L_273d7c:
        t31 = *G<u8>(r7);
        cnd_273d7c = (s32)t31 > (s32)(r4 + 1);
        r0 = t31;
        r4 = r4 + 1;
        if (cnd_273d7c) goto L_273d18;
        if (r5 != 0) {
            t32 = *G<u32>(r11);
            r1 = t32 << 0x13;
            r0 = 6;
            if (6 != ((t32 << 0x13) >> 0x1c)) goto L_273dd4;
            r0 = (((s32)r10 > (s32)2) ? 1 : 3);
            if ((s32)r10 <= (s32)2) {
                r0 = (((s32)(r10 + 2) >= (s32)0) ? 2 : r0);
            }
            if (r0 <= r5) goto L_273dd4;
        }
    }
    return (xr.r1 = r1, 0xffffffff);
L_273dd4:
    return (xr.r1 = r1, (u32)(s32)(s8)r9);
}

// 0x273de4: machine-generated draft
// not decompiled yet: sub_271B04, sub_273914, sub_2E0C08, sub_305300, sub_309A20, sub_30A1DC
EXTRA_RESULTS(0x273de4, 2)
GFUNC(0x273de4, u32, sub_273DE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t4{}, t41{}, t43{}, t47{}, t5{}, t7{}, t9{};
    float t21{}, t33{}, t34{}, t42{}, t44{};
    bool cnd_273f60{}, cnd_273fcc{}, cnd_2740ec{};
    const Frame fr(192);   // 192 bytes of locals
    *G<u32>(fr + 144) = r0;
    *G<u32>(fr + 148) = r1;
    *G<u32>(fr + 152) = r2;
    t1 = *G<u32>(0x4ec440);
    t2 = *G<u32>(fr + 0x94);
    t4 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t4 > t2) { *G<u32>(t1 + 0xec) = t2; }
    if (t4 > t2) { *G<u8>(t1 + 0xf4) = ((t4 > t2) ? 1 : t4); }
    t5 = (u32)sub_309A20(t1 + 0xe0, ((t4 <= t2) ? 0xffffffff : t2));
    *G<u32>(t1 + 0xf0) = t5;
    *G<u32>(fr + 0x10) = t5;
    t7 = (u32)sub_271B04(r0);
    t9 = *G<u32>(fr + 0x98);
    t10 = *G<u32>(fr + 0x10);
    t11 = ((t9 == 0) ? (u32)(s32)(s8)((t9 == 0) ? (0 - t7) : t7) : ((t9 == 0) ? (0 - t7) : t7));
    t12 = *G<u32>(t10);
    t13 = *G<u32>(fr + 0x98);
    r10 = r0;
    r1 = t13 + r0;
    r4 = t1 + 0xe0;
    r2 = 6;
    r14 = 0;
    r3 = t12 << 0x13;
    r6 = 0;
    r7 = 0;
    r11 = 0;
    r8 = 0;
    r5 = (t13 + r0) + 0xbdac;
    r0 = t11;
    if (6 == ((t12 << 0x13) >> 0x1c)) {
        r1 = *G<u8>(r5);
        if ((s32)r0 > (s32)2) {
            r0 = (r1 + 7) << 0x18;
            r11 = ((r1 + 7) << 0x18) >> 0x1b;
            goto L_273eb4;
        }
        r11 = ((r1 + 3) << 0x18) >> 0x1a;
        r1 = (r1 + 3) << 0x18;
        goto L_273ebc;
    }
    if ((s32)r0 <= (s32)2) goto L_273ebc;
L_273eb4:
    r0 = 2;
    goto L_273ec4;
L_273ebc:
    r0 = (((s32)(r0 + 2) < (s32)0) ? 0xfffffffe : r0);
L_273ec4:
    t15 = *G<u8>(r5);
    f0 = (float)(s32)r0;
    f2 = -0.20000000298023224f;
    f1 = 3.0f + (float)(s32)r0 * -0.20000000298023224f;
    f18 = 1.0f;
    r4 = 0;
    f17 = (((s32)t15 > (s32)0) ? 0.0f : f17);
    r9 = (((s32)t15 > (s32)0) ? (fr + 0x20) : r9);
    f16 = 1.0f / (3.0f + (float)(s32)r0 * -0.20000000298023224f);
    r0 = t15;
    if ((s32)t15 > (s32)0) {
    L_273ef8:
        t17 = (u32)sub_305300(r10, *G<u32>(fr + 0x98), r4);
        t19 = (u32)(s32)*G<s16>(t17 + 0x5c);
        t20 = (u32)(s32)*G<s16>(t17 + 0x60);
        *G<float>(r9 + (r4 << 2)) = (float)(s32)t19 / (float)(s32)t20;
        if (((float)(s32)t19 / (float)(s32)t20) > f16) { *G<float>(r9 + (r4 << 2)) = f17; }
        t21 = *G<float>(r9 + (r4 << 2));
        r1 = t19;
        r2 = r7 + 1;
        r0 = r9 + (r4 << 2);
        r3 = 0;
        r14 = 0;
        f0 = t21;
        f1 = (float)(s32)t20;
        f2 = (float)(s32)t19;
        r7 = (((s32)t19 <= (s32)0) ? ((r7 + 1) & 0xff) : r7);
        if (t21 != f17) {
            r0 = r6 + 1;
            r8 = r4 & 0xff;
            r6 = (r6 + 1) & 0xff;
        }
        t22 = *G<u8>(r5);
        cnd_273f60 = (s32)t22 > (s32)(r4 + 1);
        r0 = t22;
        r4 = r4 + 1;
        if (cnd_273f60) goto L_273ef8;
        if (r6 != 0) {
            t24 = *G<u32>(*G<u32>(fr + 0x10));
            r0 = 6;
            r1 = t24 << 0x13;
            if (6 != ((t24 << 0x13) >> 0x1c)) goto L_273fb0;
            r0 = r6 + r7;
            if ((r6 + r7) >= r11) goto L_2740fc;
        }
    }
    r0 = 0xffffffff;
L_273fa0:
    return (xr.r1 = r1, r0);
L_273fb0:
    t25 = *G<u8>(r5);
    t26 = *G<u32>(fr + 0x98);
    r0 = t25;
    r11 = t26;
    r6 = 0;
    r7 = fr + 0x40;
    r4 = 0;
    if ((s32)t25 > (s32)0) {
    L_273fcc:
        t27 = (u32)sub_305300(r10, r11, r4);
        t29 = (u32)sub_273914(t27);
        t30 = xr.r1;
        if (r7 != 0) { *G<u32>(r7 + (r4 << 2)) = t29; }
        t31 = *G<u8>(r5);
        cnd_273fcc = (s32)t31 > (s32)(r4 + 1);
        r2 = 0;
        r1 = t30;
        r0 = t31;
        r3 = 0;
        r14 = 0;
        r6 = (((s32)r6 < (s32)t29) ? t29 : r6);
        r4 = r4 + 1;
        if (cnd_273fcc) goto L_273fcc;
    }
    t32 = *G<u8>(r5);
    r0 = t32;
    r4 = 0;
    if ((s32)t32 > (s32)0) {
        f16 = f17;
        f19 = 0.800000011920929f;
        r7 = 0;
        r11 = fr + 0x40;
    L_274028:
        t33 = *G<float>(r9 + (r4 << 2));
        r6 = r9 + (r4 << 2);
        f0 = t33;
        if (t33 != f16) {
            t34 = *G<float>(r10 + 0x3c);
            t35 = (u32)sub_30A1DC();
            *G<float>(t35) = t34;
            *G<u32>(t35 + 4) = 0;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            *G<u32>(fr + 0xc) = r7;
            t36 = *G<u32>(fr + 0x98);
            *G<u32>(fr + 0x10) = r7;
            *G<u32>(fr + 0x14) = r7;
            *G<u32>(fr + 0x18) = r7;
            *G<u32>(fr + 0x1c) = r7;
            t37 = (u32)sub_305300(r10, t36, r4);
            t41 = (u32)sub_2E0C08(0, *G<u32>(fr + 0x94), t37, fr + 4);
            t42 = *G<float>(r6);
            t43 = *G<u32>(r11 + (r4 << 2));
            t44 = *G<float>(fr + 4);
            *G<float>(r6) = ((f18 / t42) * (float)(s32)t43) * (float)f2u(t44);
            f20 = t34;
            r0 = t43;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            f0 = ((f18 / t42) * (float)(s32)t43) * (float)f2u(t44);
            f1 = (float)f2u(t44);
            f2 = f18 / t42;
            if (r4 == 0) {
                *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * f19;
                f0 = *G<float>(r6);
            }
            r8 = ((f0 > f17) ? (r4 & 0xff) : r8);
            f17 = fselect((f0 > f17), f0, f17);
        }
        t47 = *G<u8>(r5);
        cnd_2740ec = (s32)t47 > (s32)(r4 + 1);
        r0 = t47;
        r4 = r4 + 1;
        if (cnd_2740ec) goto L_274028;
    }
L_2740fc:
    r0 = (u32)(s32)(s8)r8;
    goto L_273fa0;
}

// 0x274120: machine-generated draft
// not decompiled yet: sub_271B04, sub_273914, sub_305300, sub_309A20
EXTRA_RESULTS(0x274120, 2)
GFUNC(0x274120, u32, sub_274120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2741a4{}, cnd_274234{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 40) = r0;
    *G<u32>(fr + 44) = r1;
    *G<u32>(fr + 48) = r2;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    *G<u32>(fr + 0x20) = t4;
    t7 = (u32)sub_271B04(*G<u32>(fr + 0x28));
    t8 = xr.r1;
    t9 = *G<u32>(fr + 0x28);
    t10 = *G<u8>((t9 + r2) + 0xbdac);
    r10 = r2;
    r0 = t10;
    r4 = 0;
    r1 = t8;
    r14 = 0;
    r3 = 0;
    r8 = ((r2 == 0) ? (u32)(s32)(s8)((r2 == 0) ? (0 - t7) : t7) : t7);
    r9 = t9;
    r5 = 0;
    r7 = (t9 + r2) + 0xbdac;
    r6 = fr + 0;
    r2 = 0;
    if ((s32)t10 > (s32)0) {
    L_2741a4:
        t11 = (u32)sub_305300(r9, r10, r4);
        t13 = (u32)sub_273914(t11);
        t14 = xr.r1;
        if (r6 != 0) { *G<u32>(r6 + (r4 << 2)) = t13; }
        t15 = *G<u8>(r7);
        cnd_2741a4 = (s32)t15 > (s32)(r4 + 1);
        r2 = 0;
        r1 = t14;
        r0 = t15;
        r3 = 0;
        r14 = 0;
        r5 = (((s32)r5 < (s32)t13) ? t13 : r5);
        r4 = r4 + 1;
        if (cnd_2741a4) goto L_2741a4;
    }
    t16 = *G<u8>(r7);
    r0 = t16;
    r5 = 0;
    r9 = 0;
    r6 = 0xffffffff;
    r4 = 0;
    r11 = (((s32)t16 > (s32)0) ? (fr + 0) : r11);
    if ((s32)t16 > (s32)0) {
    L_274200:
        t18 = (u32)sub_305300(*G<u32>(fr + 0x28), r10, r4);
        t19 = xr.r1;
        t20 = (u32)(s32)*G<s16>(t18 + 0x5c);
        r0 = t20;
        r2 = 0;
        r1 = t19;
        r3 = 0;
        r14 = 0;
        if ((s32)t20 <= (s32)0) {
            t21 = *G<u32>(r11 + (r4 << 2));
            r0 = t21;
            r1 = r5 + 1;
            r9 = (((s32)r6 < (s32)t21) ? (r4 & 0xff) : r9);
            r5 = (r5 + 1) & 0xff;
            r6 = (((s32)r6 < (s32)t21) ? t21 : r6);
        }
        t22 = *G<u8>(r7);
        cnd_274234 = (s32)t22 > (s32)(r4 + 1);
        r0 = t22;
        r4 = r4 + 1;
        if (cnd_274234) goto L_274200;
        if (r5 != 0) {
            t24 = *G<u32>(*G<u32>(fr + 0x20));
            r0 = 6;
            r1 = t24 << 0x13;
            if (6 != ((t24 << 0x13) >> 0x1c)) goto L_274290;
            r0 = (((s32)r8 > (s32)2) ? 1 : 3);
            if ((s32)r8 <= (s32)2) {
                r0 = (((s32)(r8 + 2) >= (s32)0) ? 2 : r0);
            }
            if (r0 <= r5) goto L_274290;
        }
    }
    return (xr.r1 = r1, 0xffffffff);
L_274290:
    return (xr.r1 = r1, (u32)(s32)(s8)r9);
}

// 0x2742a0: machine-generated draft
GFUNC(0x2742a0, u32, sub_2742A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdad + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) {
                t2 = *G<u32>(((r0 + 0x20) + (r1 << 2)) + 0xbdc0);
                if (t2 != 0) { t3 = *G<u32>(t2 + 4); }
                r0 = ((t2 != 0) ? t3 : t2);
                if (t2 != 0) goto L_2742e4;
            }
        }
    }
    r0 = 0;
L_2742e4:
    return r0;
}

// 0x2742ec: machine-generated draft
// not decompiled yet: sub_2719E8, sub_309A20
GFUNC(0x2742ec, u32, sub_2742EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t36{}, t37{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_27443c{};
    if (r1 == 0) return r0;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x720));
    if (t3 > r1) { *G<u32>(t1 + 0x728) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x730) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x71c, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0x72c) = t4;
    t6 = *G<u16>(t4 + 4);
    r8 = r0;
    r9 = 1;
    r10 = 0x4ec440;
    r4 = t1 + 0x71c;
    r1 = t6;
    r2 = 0;
    r14 = 0;
    r6 = t4;
    r0 = t4;
    if (t6 != 0) {
        t7 = *G<u32>(r10);
        t9 = *G<u32>(*G<u32>(t7 + 0x3c));
        if (t9 > r1) { *G<u32>(t7 + 0x44) = r1; }
        if (t9 > r1) { *G<u8>(t7 + 0x4c) = r9; }
        t10 = (u32)sub_309A20(t7 + 0x38, ((t9 <= r1) ? 0xffffffff : r1));
        *G<u32>(t7 + 0x48) = t10;
        t12 = *G<u32>(t10);
        t14 = (u32)sub_2719E8(r8, t12, *G<u32>(t10 + 4), r3);
        t15 = *G<u32>(t10);
        t17 = (u32)sub_2719E8(r8, t15, *G<u32>(t10 + 8), 0);
        r0 = t17;
        r5 = t7 + 0x38;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = t10 + 8;
        r3 = 0;
    }
    t18 = *G<u8>(r6 + 0xe);
    r1 = t18;
    if (t18 != 0) {
        t19 = *G<u32>(r10);
        t21 = *G<u32>(*G<u32>(t19 + 0x73c));
        if (t21 > r1) { *G<u32>(t19 + 0x744) = r1; }
        if (t21 > r1) { *G<u8>(t19 + 0x74c) = r9; }
        t22 = (u32)sub_309A20(t19 + 0x738, ((t21 <= r1) ? 0xffffffff : r1));
        t23 = xr.r1;
        *G<u32>(t19 + 0x748) = t22;
        t24 = *G<u8>(t22 + 6);
        r0 = t24;
        r4 = 0;
        r1 = t23;
        r2 = 0;
        r14 = 0;
        r6 = t22;
        if ((s32)t24 > (s32)0) {
        L_2743e0:
            t25 = *G<u16>(r6 + (r4 << 1));
            r0 = r6 + (r4 << 1);
            r1 = t25;
            if (t25 != 0) {
                t26 = *G<u32>(r10);
                t28 = *G<u32>(*G<u32>(t26 + 0x3c));
                if (t28 > r1) { *G<u32>(t26 + 0x44) = r1; }
                if (t28 > r1) { *G<u8>(t26 + 0x4c) = r9; }
                t29 = (u32)sub_309A20(t26 + 0x38, ((t28 <= r1) ? 0xffffffff : r1));
                *G<u32>(t26 + 0x48) = t29;
                t31 = *G<u32>(t29);
                t33 = (u32)sub_2719E8(r8, t31, *G<u32>(t29 + 4), r3);
                t34 = *G<u32>(t29);
                t36 = (u32)sub_2719E8(r8, t34, *G<u32>(t29 + 8), 0);
                r0 = t36;
                r7 = t26 + 0x38;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r5 = t29 + 8;
                r3 = 0;
            }
            t37 = *G<u8>(r6 + 6);
            cnd_27443c = (s32)t37 > (s32)(r4 + 1);
            r0 = t37;
            r4 = r4 + 1;
            if (cnd_27443c) goto L_2743e0;
        }
    }
    return r0;
}

// 0x274454: machine-generated draft
// not decompiled yet: sub_2742EC, sub_309A20
GFUNC(0x274454, u32, sub_274454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t3{}, t4{}, t7{}, t9{};
    if (r1 == 0) return r0;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    t7 = (u32)sub_2742EC(r0, *G<u16>(t4 + 0x1e), 0, r3);
    t9 = (u32)sub_2742EC(r0, *G<u16>(t4 + 0x20), 0, 0);
    t11 = (u32)sub_2742EC(r0, *G<u16>(t4 + 0x22), 0, 0);
    t13 = (u32)sub_2742EC(r0, *G<u16>(t4 + 0x24), 0, 0);
    t15 = (u32)sub_2742EC(r0, *G<u16>(t4 + 0x26), 0, 0);
    t17 = (u32)sub_2742EC(r0, *G<u16>(t4 + 0x28), 0, 0);
    return sub_2742EC(r0, *G<u16>(t4 + 0x2a), 0, 0);
}

// 0x2744f8: machine-generated draft
// not decompiled yet: sub_31E8B4
GFUNC(0x2744f8, u32, sub_2744F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_31E8B4(r0, r1, r2, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 8);
        r0 = ((t2 != 0) ? 0 : ((t2 == 0) ? 1 : t2));
    }
    return r0;
}

// 0x27451c: machine-generated draft
// not decompiled yet: sub_1727A4, sub_2D5110, sub_2E6294
GFUNC(0x27451c, u32, sub_27451C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        if (r1 != 0) {
            t3 = (u32)sub_1727A4(*G<u32>(r4 + 0x2f0));
            return sub_2E6294(*G<u32>(r4 + 4), 1, t3 & 0xff, 0, 0.0f);
        }
        return sub_2D5110(r0);
    }
    return r0;
}

// 0x274568: machine-generated draft
// not decompiled yet: sub_318A78
GFUNC(0x274568, u32, sub_274568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    r3 = t1;
    if (t1 != 0) {
        t2 = (u32)(s32)*G<s8>(r0 + 0xc);
        t3 = *G<u8>(r0 + 0xd);
        r1 = t2;
        r0 = t3;
        if ((s32)t3 > (s32)t2) {
            return sub_318A78(r3, 0, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x2745a8: machine-generated draft
// not decompiled yet: sub_1A75FC, sub_27548C, sub_2BCEA4, sub_2F4060, sub_320C24
GFUNC(0x2745a8, u32, sub_2745A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t2 = (u32)sub_2BCEA4(r0, 0, 0, r3, f0, f1, 0, 0, f2);
    *G<u8>(r0 - 0xfffef9ef) = r3;
    *G<u32>(fr + 4) = r1;
    t3 = (u32)sub_320C24(0x30, 0, 0, 0);
    t4 = xr.r1;
    r4 = r0;
    r7 = 0;
    r5 = r2;
    f16 = f0;
    r8 = t1;
    r6 = r3;
    r1 = t4;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 0) = r7;
        t5 = (u32)sub_27548C(r0, fr + 4, 1, 0xe6e37a88, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
    }
    *G<u32>(r4 + 0x10600) = r0;
    if (r5 != 0) { *G<u32>(r0 + 0x28) = r5; }
    t7 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t9 = (u32)sub_1A75FC(t7, *G<u32>(r4 + 0x10600), r8, r3, f16);
    *G<u32>(r4 + 0x105fc) = r7;
    return t9;
}

// 0x274664: machine-generated draft
// not decompiled yet: sub_2B5A28
GFUNC(0x274664, u32, sub_274664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_274698{}, cnd_274710{};
    t1 = *G<u8>(r0 + 0x1080a);
    t2 = *G<u8>(r0 + 0xbdac);
    r5 = r0;
    r6 = r0 + 0xbdac;
    r7 = r1;
    r0 = t2;
    if (t1 == 0) goto L_2746c8;
    r4 = 0;
    if ((s32)r0 > (s32)0) {
    L_274698:
        t3 = *G<u32>((r5 + (r4 << 2)) + 0xbdc0);
        if (t3 != 0) { t4 = (u32)sub_2B5A28(t3, ((t3 != 0) ? r7 : r1)); }
        t5 = *G<u8>(r6);
        cnd_274698 = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r1 = ((t3 != 0) ? r7 : r1);
        r4 = r4 + 1;
        if (cnd_274698) goto L_274698;
    }
L_2746c4:
    return r0;
L_2746c8:
    r4 = 0;
    if ((s32)r0 <= (s32)0) goto L_2746c4;
L_2746d4:
    t6 = *G<u32>((r5 + (r4 << 2)) + 0xbdc0);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u8>(r0 + 0x1ad);
        r1 = t7;
        if (t7 == 0) {
            t9 = (u32)(s32)*G<s16>(*G<u32>(r0 + 0x2f0) + 0x5c);
            r1 = t9;
            if ((s32)t9 <= (s32)0) goto L_274710;
        }
        t10 = (u32)sub_2B5A28(r0, r7);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t10;
    }
L_274710:
    t11 = *G<u8>(r6);
    cnd_274710 = (s32)t11 > (s32)(r4 + 1);
    r0 = t11;
    r4 = r4 + 1;
    if (cnd_274710) goto L_2746d4;
    return r0;
}

// 0x274724: machine-generated draft
// not decompiled yet: sub_1B74C0, sub_271028, sub_275E80, sub_2760D0, sub_2763C0, sub_2C83D4, sub_2E03E8, sub_2E0A18
GFUNC(0x274724, u32, sub_274724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_274748{}, cnd_2747c4{}, cnd_274824{};
    t1 = *G<u8>(r0 + 0xbdad);
    r6 = r0 + 0xbdad;
    r7 = r0;
    r5 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_274748:
        t2 = (u32)sub_2E0A18(r7, r4);
        t3 = (u32)sub_275E80(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t4 = (u32)sub_2763C0(t2, 0);
        t5 = (u32)sub_271028(t2, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = *G<u8>(r6);
        cnd_274748 = (s32)t6 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r14 = 0;
        r8 = t2;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_274748) goto L_274748;
    }
    t7 = *G<u8>(0x10613 + r7);
    r0 = t7;
    if (t7 != 0) {
        *G<u8>(r7 + 0x10613) = 0;
        t8 = (u32)sub_2760D0(r7, 0, 0, r3);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u8>(r7 + 0xbdac);
    r5 = r7 + 0xbdac;
    r4 = 0;
    r0 = t9;
    if ((s32)t9 > (s32)0) {
    L_2747c4:
        t10 = (u32)sub_2E03E8(r7, r4);
        t11 = (u32)sub_275E80(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t12 = (u32)sub_2763C0(t10, 1);
        t13 = (u32)sub_271028(t10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = *G<u8>(r5);
        cnd_2747c4 = (s32)t14 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r14 = 0;
        r6 = t10;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_2747c4) goto L_2747c4;
    }
    t15 = *G<u8>(0x1080a + r7);
    r0 = t15;
    if (t15 == 0) {
        t16 = *G<u8>(r5);
        r0 = t16;
        r4 = 0;
        if ((s32)t16 > (s32)0) {
        L_274824:
            t17 = (u32)sub_2E03E8(r7, r4);
            if (t17 != 0) { t18 = (u32)sub_1B74C0(t17, 0, 0, 0, f0, 0.0f, 0, 0, f2); }
            t19 = *G<u8>(r5);
            cnd_274824 = (s32)t19 > (s32)(r4 + 1);
            r1 = r4;
            r0 = t19;
            r2 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_274824) goto L_274824;
        }
    }
    return sub_2C83D4(r7);
}

// 0x274860: machine-generated draft
GFUNC(0x274860, u32, sub_274860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(16, 8);   // 8 bytes of locals, 2 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 12) = a5;
    t1 = *G<u32>(r0 + 0x70);
    t2 = *G<u32>(fr + 0xc);
    t3 = *G<u32>(fr + 8);
    r5 = t1;
    r4 = t2;
    r12 = t3;
    r0 = 0;
    if (t1 != 0) {
        if (r1 < 4) goto L_2748ac;
        *G<u16>(r2) = r0;
        *G<u16>(r3) = r0;
        *G<u16>(r12) = r0;
        goto L_2748cc;
    }
    *G<u16>(r2) = r0;
    *G<u16>(r3) = r0;
    *G<u16>(r12) = r0;
    *G<u16>(r4) = r0;
    return r0;
L_2748ac:
    *G<u16>(r2) = *G<u16>(r5 + (r1 << 1));
    *G<u16>(r3) = *G<u16>((r5 + (r1 << 1)) + 8);
    t6 = *G<u16>((r5 + (r1 << 1)) + 0x10);
    *G<u16>(r12) = t6;
    r0 = *G<u16>((r5 + (r1 << 1)) + 0x18);
    r1 = t6;
L_2748cc:
    *G<u16>(r4) = r0;
    return r0;
}

// 0x2748d8: machine-generated draft
// not decompiled yet: sub_169FD0, sub_2710D0, sub_273964, sub_2755B8, sub_2E0C08, sub_2F613C, sub_2FB280, sub_2FBCB0, sub_2FC5B8, sub_2FC8B8, sub_2FCA80, sub_2FCB58, sub_304BD8, sub_305300, sub_305370, sub_309A20, sub_31F1A0, sub_322234
EXTRA_RESULTS(0x2748d8, 2)
GFUNC(0x2748d8, u32, sub_2748D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t12{}, t120{}, t121{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t132{}, t134{}, t135{}, t136{}, t137{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t155{}, t156{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t184{}, t185{}, t186{}, t187{}, t188{}, t19{}, t190{}, t192{}, t193{}, t194{}, t196{}, t2{}, t20{}, t21{}, t23{}, t24{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t48{}, t49{}, t52{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t65{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t9{}, t90{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    u64 t34{};
    float t27{};
    bool cnd_274b84{}, cnd_274c9c{}, cnd_274db8{}, cnd_274eb4{}, cnd_274f48{}, cnd_274f84{}, cnd_27507c{}, cnd_2751e8{};
    const Frame fr(2176);   // 2176 bytes of locals
    *G<u32>(fr + 2128) = r0;
    *G<u32>(fr + 2132) = r1;
    t1 = *G<u32>(r1);
    *G<u32>(fr + 0x828) = t1 & 1;
    *G<u32>(fr + 0x834) = (t1 << 0x1c) >> 0x1d;
    t2 = *G<u32>(fr + 0x850);
    t4 = (u32)sub_305300(t2, *G<u32>(fr + 0x828), (t1 << 0x1c) >> 0x1d);
    *G<u32>(fr + 0x824) = t4;
    t6 = *G<u32>(r1);
    t7 = *G<u32>(0x4ec440);
    t9 = *G<u32>(*G<u32>(t7 + 0xe4));
    if (t9 > ((t6 << 9) >> 0x15)) { *G<u32>(t7 + 0xec) = (t6 << 9) >> 0x15; }
    if (t9 > ((t6 << 9) >> 0x15)) { *G<u8>(t7 + 0xf4) = 1; }
    t10 = (u32)sub_309A20(t7 + 0xe0, ((t9 <= ((t6 << 9) >> 0x15)) ? 0xffffffff : ((t6 << 9) >> 0x15)));
    *G<u32>(t7 + 0xf0) = t10;
    t12 = *G<u32>(t10);
    t13 = *G<u32>(fr + 0x824);
    *G<u8>(fr + 0x82c) = (t12 << 0x17) >> 0x1e;
    t14 = *G<u16>(t13 + 2);
    t15 = (((t14 - 0xfff0) < 8) ? (1 - ((t12 << 0x17) >> 0x1e)) : ((t12 << 0x17) >> 0x1e));
    if ((t14 - 0xfff0) < 8) { *G<u8>(fr + 0x82c) = t15; }
    t16 = *G<u32>(r1);
    *G<u32>(fr + 0x830) = (u32)((s32)(t16 << 5) >> 0x1c);
    r7 = r1;
    r0 = (u32)((s32)(t16 << 5) >> 0x1c);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4ec440;
    r10 = 1;
    r11 = (t6 << 9) >> 0x15;
    r4 = t7 + 0xe0;
    r9 = t10;
    r1 = t14 - 0xfff0;
    if (!((s32)(u32)((s32)(t16 << 5) >> 0x1c) < 0)) {
        if (r0 < 8) goto L_2749a8;
    }
    *G<u32>(fr + 0x830) = 0;
    r0 = 0;
L_2749a8:
    t17 = *G<u32>(fr + 0x850);
    *G<u32>(fr + 0x18) = t17 + 0x10800;
    r0 = t17 + 0x10800;
    if (!((r11 == 0xcd) || (r11 == 0xeb))) {
        t19 = (u32)sub_2FB280(*G<u32>(fr + 0x824));
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
            t20 = *G<u32>(fr + 0x828);
            t21 = *G<u32>(0x4ec440);
            t23 = *G<u32>(*G<u32>(t21 + 0x1e0));
            if (t23 > 0x57) { *G<u32>(t21 + 0x1e8) = 0x57; }
            if (t23 > 0x57) { *G<u8>(t21 + 0x1f0) = r10; }
            t24 = (u32)sub_309A20(t21 + 0x1dc, ((t23 <= 0x57) ? 0xffffffff : 0x57));
            *G<u32>(t21 + 0x1ec) = t24;
            t27 = subf_2FC918(*G<u32>(fr + 0x824), 0x57);
            t30 = *G<u8>(*G<u32>(fr + 0x18) + 0xa);
            if (t30 != 0) { t31 = (u32)(s32)*G<s16>(t24 + 0xa); }
            t32 = ((t30 != 0) ? t31 : ((t30 == 0) ? (t24 + (((1 - t20) & 0xff) << 1)) : t30));
            if (t30 == 0) { t33 = (u32)(s32)*G<s16>(t32 + 8); }
            t34 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(((t30 == 0) ? t33 : t32) * (ftou((t27 * 100.0f)) & 0xff));
            *G<u32>(fr + 0xc) = (u32)((s32)(u32)(t34 >> 32) >> 5) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f);
            t35 = *G<u32>(fr + 0x850);
            t36 = *G<u8>((t35 + ((1 - t20) & 0xff)) + 0xbdac);
            r0 = t36;
            r1 = (u32)((s32)(u32)(t34 >> 32) >> 5);
            r8 = (1 - t20) & 0xff;
            r4 = 0;
            r2 = 0;
            r14 = 0;
            r6 = t24;
            r3 = 0;
            f0 = u2f(ftou((t27 * 100.0f)));
            f1 = 100.0f;
            r5 = (t35 + ((1 - t20) & 0xff)) + 0xbdac;
            if ((s32)t36 > (s32)0) {
            L_274a88:
                t38 = (u32)sub_305300(*G<u32>(fr + 0x850), r8, r4);
                *G<u32>(fr + 0x10) = t38;
                t40 = (u32)sub_2FB280(t38);
                r0 = t40;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t40 != 0) {
                    t42 = (u32)sub_2FCA80(*G<u32>(fr + 0x10), 0x57);
                    t43 = xr.r1;
                    r0 = t42;
                    r1 = t43;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t42 != 0) {
                        t45 = (u32)sub_2FC8B8(*G<u32>(fr + 0xc));
                        r0 = t45;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t45 != 0) {
                            t46 = *G<u32>(fr + 0x828);
                            r0 = t46;
                            if (t46 != 1) {
                                t48 = *G<u8>(*G<u32>(fr + 0x18) + 0xa);
                                if (t48 == 0) { t49 = *G<u16>(r6 + 0x10); }
                                r0 = t48;
                                r11 = ((t48 == 0) ? t49 : r11);
                                if (t48 == 0) goto L_274b00;
                            }
                            r11 = *G<u16>(r6 + 0x12);
                        L_274b00:
                            *G<u32>(r7) = ((*G<u32>(r7) & 0xff8fffff) & 0xfff00fff) | (0x7fffff & (r11 << 0xc));
                            t52 = *G<u32>(0x4ec440);
                            t54 = *G<u32>(*G<u32>(t52 + 0xe4));
                            if (t54 > r11) { *G<u32>(t52 + 0xec) = r11; }
                            if (t54 > r11) { *G<u8>(t52 + 0xf4) = r10; }
                            t55 = (u32)sub_309A20(t52 + 0xe0, ((t54 <= r11) ? 0xffffffff : r11));
                            *G<u32>(t52 + 0xf0) = t55;
                            t57 = *G<u32>(r7);
                            t58 = *G<u32>(fr + 0x834);
                            *G<u8>(fr + 0x82c) = t57 & 1;
                            *G<u32>(fr + 0x830) = t58;
                            t59 = *G<u32>(r7);
                            *G<u32>(r7) = (t59 & 0xf87fffff) | (0x7800000 & (t58 << 0x17));
                            r0 = (t59 & 0xf87fffff) | (0x7800000 & (t58 << 0x17));
                            r2 = t58;
                            r1 = 0x7800000 & (t58 << 0x17);
                            r4 = t52 + 0xe0;
                            r14 = 0;
                            r9 = t55;
                            goto L_274b94;
                        }
                    }
                }
                t60 = *G<u8>(r5);
                cnd_274b84 = (s32)t60 > (s32)(r4 + 1);
                r0 = t60;
                r4 = r4 + 1;
                if (cnd_274b84) goto L_274a88;
            }
        }
    }
L_274b94:
    *G<u32>(r7) = *G<u32>(r7) & 0x87ffffff;
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x850) + 0xbdbc;
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x850) + 0xbdb8;
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x850) + 0xbda9;
    t65 = *G<u32>(fr + 0x850);
    r0 = t65;
    r8 = 0;
    r5 = t65 + 0xbdac;
L_274be0:
    *G<u32>(fr + 0) = *G<u32>(fr + 0x834);
    *G<u32>(fr + 4) = fr + 0x82c;
    *G<u32>(fr + 8) = fr + 0x830;
    t67 = *G<u32>(r9);
    t68 = *G<u32>(fr + 0x850);
    t70 = (u32)sub_305370(t68, r8 & 0xff, (t67 << 0x13) >> 0x1c, *G<u32>(fr + 0x828), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r3 = 0;
    r1 = r8 & 0xff;
    r0 = t70;
    r14 = 0;
    if (t70 != 0) {
        t71 = *G<u8>(fr + 0x82c);
        t73 = (u32)sub_305300(*G<u32>(fr + 0x850), t71, r8);
        t75 = *G<u8>(fr + 0x82c);
        *G<u32>(fr + 8) = t73;
        t76 = (r7 + (((t75 << 3) - t75) << 5)) + (((r8 << 3) - r8) << 2);
        t77 = *G<u32>(t76 + 0x18);
        r1 = t76;
        r0 = t77;
        r2 = t77;
        r3 = (r8 << 3) - r8;
        r14 = 0;
        r10 = t76 + 4;
        if ((t77 & 0x40000000) == 0) {
            r1 = (((r0 & 0x80000000) != 0) ? 1 : r1);
            if ((r0 & 0x80000000) != 0) goto L_274c6c;
        }
        r1 = 0;
    L_274c6c:
        t78 = *G<u32>(r9);
        *G<u32>(fr + 0x20) = r1;
        r0 = t78;
        r1 = (t78 << 0x1d) >> 0x1e;
        if (((t78 << 0x1d) >> 0x1e) != 0) {
            if (r1 != 1) {
                if (r1 == 2) goto L_274d60;
                if (r1 != 3) goto L_274ef8;
                goto L_274d88;
            }
            cnd_274c9c = ((r0 << 0x19) >> 0x1c) == 0;
            r0 = (r0 << 0x19) >> 0x1c;
            if (!(cnd_274c9c)) {
                if (r0 != 1) {
                    if ((r0 == 2) || (r0 == 3)) goto L_274cec;
                    goto L_274ef8;
                }
            }
            *G<u32>(fr + 0) = r10;
            t79 = *G<u32>(fr + 0x824);
            t80 = *G<u32>(0x530640);
            t82 = (u32)sub_2755B8(t80 + 0x54, (u32)(u16)r11, t79, *G<u32>(fr + 8), f0, 0.0f, *G<u32>(fr + 0));
            r0 = t82;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_274ef8;
        L_274cec:
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = r10;
            t83 = *G<u32>(fr + 0x824);
            t84 = *G<u32>(0x530640);
            t86 = (u32)sub_273964(t84 + 0x54, (u32)(u16)r11, t83, *G<u32>(fr + 8), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t86;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_274ef8;
        }
        *G<u32>(fr + 0) = r10;
        t87 = *G<u32>(fr + 0x824);
        t88 = *G<u32>(0x530640);
        t90 = (u32)sub_2FBCB0(t88 + 0x54, (u32)(u16)r11, t87, *G<u32>(fr + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t90;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_274ef8;
    L_274d60:
        t93 = (u32)sub_2E0C08(0, (u32)(u16)r11, *G<u32>(fr + 8), r10);
        r0 = t93;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_274ef8;
    L_274d88:
        t94 = *G<u32>(fr + 8);
        t96 = (u32)sub_169FD0(*G<u32>(0x530640) + 0x54, (u32)(u16)r11, t94, r10);
        r4 = 0x530640;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t96;
        r14 = 0;
        if (r11 == 0xcd) goto L_274e8c;
        if (r11 != 0xeb) {
            t97 = ((r11 != 0x188) ? (((r11 != 0x188) ? (r11 - 0x100) : r2) - 0x9b) : ((r11 != 0x188) ? (r11 - 0x100) : r2));
            cnd_274db8 = (r11 != 0x188) && (((r11 != 0x188) ? (r11 - 0x100) : r2) != 0x9b);
            r2 = t97;
            if (cnd_274db8) goto L_274ef8;
            goto L_274ea0;
        }
        t98 = *G<u32>(fr + 0x18);
        t99 = *G<u32>(fr + 0x850);
        t100 = *G<u8>(t98 + 0xa);
        r2 = t98;
        r12 = t99;
        r0 = t100;
        if (t100 == 0) {
            t101 = *G<u32>(r4);
            t102 = *G<u8>(t101 + 0x3fa);
            r3 = t101;
            r2 = t102;
            if (t102 != 0) goto L_274ef8;
            t103 = *G<u32>(fr + 0x24);
            t104 = *G<u32>(fr + 0x1c);
            t105 = *G<u32>(0x4e676c);
            t106 = *G<u32>(t103);
            t107 = *G<u32>(t104);
            t108 = *G<u8>(t105 + 0x138);
            r4 = 0x4e676c;
            r0 = t106 - t107;
            r1 = t107;
            r2 = t108;
            if ((s32)(t106 - t107) < (s32)t108) {
                t109 = *G<u8>(r12 + 0x1c);
                r2 = t109;
                if (t109 != 1) {
                    t110 = (u32)sub_304BD8(r3 + 0xb28, 0x53, 0, 0, f0, f1, 0, 0, f2, f3);
                    t112 = *G<u32>(r4);
                    t113 = *G<u32>(fr + 0x2c);
                    t115 = *G<u8>(*G<u8>(t113) + (t112 + 0x134));
                    t116 = (u32)sub_2FC8B8(((((t115 + t110) & 0xff) > 0x64) ? 0x64 : ((t115 + t110) & 0xff)));
                    r0 = t116;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = t113;
                    if (t116 == 0) {
                        t117 = *G<u8>(r4);
                        if (t117 < 3) { *G<u8>(r4) = ((t117 < 3) ? (t117 + 1) : t117); }
                        r2 = ((t117 < 3) ? (t117 + 1) : t117);
                        goto L_274ef8;
                    }
                }
            }
        }
    L_274e7c:
        t118 = *G<u32>(fr + 0x850);
        *G<u8>(t118 + 0x41) = 1;
        r3 = t118;
        r2 = 1;
        goto L_274ef8;
    L_274e8c:
        t120 = *G<u8>(*G<u32>(r4) + 0x3fa);
        r2 = t120;
        if (t120 != 0) goto L_274ef8;
        goto L_274e7c;
    L_274ea0:
        t121 = *G<u8>(r5);
        r0 = t121;
        r6 = 0;
        r4 = 0;
        if ((s32)t121 > (s32)0) {
        L_274eb4:
            t123 = (u32)sub_305300(*G<u32>(fr + 0x850), 0, r4);
            t124 = xr.r1;
            t125 = (u32)(s32)*G<s16>(t123 + 0x5c);
            t126 = *G<u8>(r5);
            cnd_274eb4 = (s32)t126 > (s32)(r4 + 1);
            r0 = t126;
            r2 = 0;
            r1 = t124;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            r6 = (((s32)t125 > (s32)0) ? ((((s32)t125 > (s32)0) ? (r6 + 1) : t125) & 0xff) : r6);
            if (cnd_274eb4) goto L_274eb4;
            if (r6 == 1) {
                t127 = *G<u32>(fr + 0x850);
                *G<u8>(t127 + 0x41) = 2;
                r3 = t127;
                r2 = 2;
            }
        }
    L_274ef8:
        t128 = *G<u32>(r10 + 0x14);
        r0 = t128;
        if ((t128 & 0x400000) != 0) {
            t129 = *G<u32>(r7);
            *G<u32>(r7) = ror32((0x10000000 + ror32(t129, 0x1f)), 1);
            r2 = t129;
            r1 = 0x10000000;
            r0 = ror32((0x10000000 + ror32(t129, 0x1f)), 1);
        } else {
            t130 = *G<u32>(fr + 8);
            t132 = (u32)sub_2FCB58(*G<u32>(0x530640) + 0x54, r10, t130, 0, f0, f1, 0, 0, f2, f3);
            t134 = *G<u16>(*G<u32>(fr + 8) + 2);
            r0 = t134;
            r2 = 0;
            r1 = t134 - 0xffff;
            r3 = 0;
            r14 = 0;
            if ((t134 - 0xff00) != 0xff) {
                cnd_274f48 = (r0 - 0xfff0) < 8;
                r0 = r0 - 0xfff0;
                if (!(cnd_274f48)) {
                    t135 = *G<u32>(r10 + 0x14);
                    r2 = t135;
                    if ((t135 & 0x40000000) == 0) {
                        if ((r2 & 0x80000000) != 0) {
                            t136 = *G<u32>(fr + 0x20);
                            r1 = t136;
                            if (t136 == 0) {
                                t137 = *G<u32>(fr + 0x850);
                                t139 = (u32)sub_2710D0(t137, *G<u32>(fr + 8), 0, 0, 0.0f, f1, 0, 0, f2, f3);
                                r0 = t139;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    cnd_274f84 = (r8 + 1) < 8;
    r8 = r8 + 1;
    if (cnd_274f84) goto L_274be0;
    t140 = *G<u32>(r7);
    r0 = t140;
    if ((t140 & 0x78000000) != 0) {
        t141 = *G<u32>(fr + 0x828);
        t142 = *G<u32>(fr + 0x834);
        t143 = (r7 + (((t141 << 3) - t141) << 5)) + (((t142 << 3) - t142) << 2);
        *G<u32>(t143 + 4) = 0;
        *G<u32>(t143 + 8) = 0;
        *G<u32>(t143 + 0xc) = 0;
        *G<u32>(t143 + 0x10) = 0;
        *G<u32>(t143 + 0x14) = 0;
        *G<u32>(t143 + 0x18) = 0;
        *G<u32>(t143 + 0x1c) = 0;
        t144 = (u32)sub_31F1A0(fr + 0xb8, 0x235368, 0x14, 0x5e);
        t145 = (u32)sub_2F613C(t144 - 0xb0);
        t147 = (u32)sub_322234(fr + 8, 0x81c);
        t148 = xr.r1;
        t149 = *G<u32>(r7);
        r0 = t149 << 1;
        r10 = 0;
        r1 = t148;
        r6 = 0;
        r8 = (t141 << 3) - t141;
        r3 = 0;
        r2 = 0;
        r4 = (t142 << 3) - t142;
        r5 = t143 + 4;
        r14 = 0;
        if ((s32)0 < (s32)((t149 << 1) >> 0x1c)) {
            t150 = *G<u32>(fr + 0x850);
            r0 = t150 + (r8 << 8);
            r8 = (t150 + (r8 << 8)) + (r4 << 5);
        L_275028:
            *G<u32>((r8 + (((r6 << 3) - r6) << 2)) + 0x2d10) = r10;
            *G<u32>((r8 + (((r6 << 3) - r6) << 2)) + 0x2d14) = r10;
            *G<u32>((r8 + (((r6 << 3) - r6) << 2)) + 0x2d18) = r10;
            *G<u32>((r8 + (((r6 << 3) - r6) << 2)) + 0x2d1c) = r10;
            *G<u32>((r8 + (((r6 << 3) - r6) << 2)) + 0x2d20) = r10;
            *G<u32>((r8 + (((r6 << 3) - r6) << 2)) + 0x2d24) = r10;
            *G<u32>((r8 + (((r6 << 3) - r6) << 2)) + 0x2d28) = r10;
            t151 = *G<u32>(r9);
            r0 = t151;
            r4 = (r8 + (((r6 << 3) - r6) << 2)) + 0x2d10;
            r1 = (t151 << 0x1d) >> 0x1e;
            if (((t151 << 0x1d) >> 0x1e) != 0) {
                if (r1 != 1) {
                    if ((r1 != 2) && (r1 != 3)) goto L_2750fc;
                } else {
                    cnd_27507c = ((r0 << 0x19) >> 0x1c) == 0;
                    r0 = (r0 << 0x19) >> 0x1c;
                    if (!(cnd_27507c)) {
                        if (r0 != 1) {
                            if ((r0 == 2) || (r0 == 3)) goto L_2750b0;
                            goto L_2750fc;
                        }
                    }
                }
                t152 = *G<u32>(r7);
                *G<u32>(r7) = t152 & 0x87ffffff;
                r0 = t152 & 0x87ffffff;
                goto L_2750fc;
            L_2750b0:
                *G<u32>(fr + 0) = r4;
                *G<u32>(fr + 4) = r10;
                t153 = *G<u32>(fr + 0x824);
                t155 = (u32)sub_273964(*G<u32>(0x530640) + 0x54, (u32)(u16)r11, fr + 8, t153, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t155;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0) = r4;
                t156 = *G<u32>(fr + 0x824);
                t158 = (u32)sub_2FBCB0(*G<u32>(0x530640) + 0x54, (u32)(u16)r11, fr + 8, t156, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t158;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        L_2750fc:
            t159 = *G<u32>(r7);
            r0 = t159;
            if ((t159 & 0x78000000) != 0) {
                t160 = *G<u32>(r5);
                t161 = *G<u32>(r4);
                *G<u32>(r5) = t160 + t161;
                t162 = *G<u8>(r4 + 4);
                r0 = t162;
                r1 = t161;
                if (t162 != 0) {
                    *G<u8>(r5 + 4) = r0;
                    t163 = (u32)(s32)*G<s16>(r4 + 6);
                    r0 = t163;
                    if (t163 != 0) {
                        t164 = *G<u16>(r5 + 6);
                        *G<u16>(r5 + 6) = r0 + t164;
                        t165 = *G<u8>(r4 + 5);
                        *G<u8>(r5 + 5) = t165;
                        r1 = t164;
                        r0 = t165;
                    }
                }
                t166 = *G<u32>(r4 + 0x14);
                r1 = t166;
                if ((t166 & 0x8000) != 0) {
                    t167 = *G<u32>(r5 + 0x14);
                    *G<u32>(r5 + 0x14) = (t167 & 0xffff7fff) | (r1 & 0x8000);
                    r0 = (t167 & 0xffff7fff) | (r1 & 0x8000);
                    r1 = r1 & 0x8000;
                }
                t168 = *G<u32>(r4 + 0x14);
                r0 = t168;
                if ((t168 & 0x10000) != 0) {
                    t169 = *G<u32>(r5 + 0x14);
                    *G<u32>(r5 + 0x14) = (r0 & 0x10000) | (t169 & 0xfffeffff);
                    r1 = t169 & 0xfffeffff;
                    r0 = (r0 & 0x10000) | (t169 & 0xfffeffff);
                }
                t170 = *G<u32>(r4 + 0x14);
                r0 = t170;
                if ((t170 & 0x20000) != 0) {
                    t171 = *G<u32>(r5 + 0x14);
                    *G<u32>(r5 + 0x14) = (r0 & 0x20000) | (t171 & 0xfffdffff);
                    r1 = t171 & 0xfffdffff;
                    r0 = (r0 & 0x20000) | (t171 & 0xfffdffff);
                }
                t172 = *G<u32>(r4 + 0x14);
                r0 = t172;
                if ((t172 & 0x80000) != 0) {
                    t173 = *G<u32>(r5 + 0x14);
                    *G<u32>(r5 + 0x14) = (r0 & 0x80000) | (t173 & 0xfff7ffff);
                    r1 = t173 & 0xfff7ffff;
                    r0 = (r0 & 0x80000) | (t173 & 0xfff7ffff);
                }
                t174 = *G<u32>(r4 + 0x14);
                r0 = t174;
                if ((t174 & 0x400000) != 0) {
                    t175 = *G<u32>(r5 + 0x14);
                    *G<u32>(r5 + 0x14) = (t175 & 0xffbfffff) | (r0 & 0x400000);
                    r1 = t175;
                    r2 = r0 & 0x400000;
                    r0 = (t175 & 0xffbfffff) | (r0 & 0x400000);
                }
                t176 = *G<u32>(r7);
                cnd_2751e8 = (s32)(r6 + 1) < (s32)((t176 << 1) >> 0x1c);
                r0 = t176 << 1;
                r6 = r6 + 1;
                if (cnd_2751e8) goto L_275028;
            }
        }
        t177 = *G<u32>(fr + 0x824);
        t178 = *G<u32>(r5);
        t179 = (u32)(s32)*G<s16>(t177 + 0x5c);
        r0 = t179;
        r1 = t178;
        if (t179 <= t178) {
            t180 = *G<u32>(r5 + 0x14);
            *G<u32>(r5 + 0x14) = t180 | 0x80000000;
            r0 = t180 | 0x80000000;
        }
        *G<u32>(fr + 0) = 1;
        t181 = *G<u32>(r9);
        t184 = (u32)sub_2FC5B8(0, (t181 << 4) >> 0x1c, *G<u32>(fr + 0x824), r5, 0.0f, 0.0f, *G<u32>(fr + 0));
        t185 = *G<u16>(r5 + 6);
        if (t185 == 0) { t186 = *G<u32>(r5); }
        r0 = ((t185 == 0) ? t186 : t185);
        r4 = 0x530640;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (!((t185 == 0) && (((t185 == 0) ? t186 : t185) == 0))) {
            t187 = *G<u32>(r5 + 0x14);
            *G<u32>(r5 + 0x14) = t187 & 0xffb7ffff;
            r0 = t187 & 0xffb7ffff;
        }
        t188 = *G<u32>(r4);
        t190 = (u32)sub_2FCB58(t188 + 0x54, r5, *G<u32>(fr + 0x824), 0, f0, f1, 0, 0, f2, f3);
        t192 = *G<u16>(*G<u32>(fr + 0x824) + 2);
        r0 = t192 - 0xffff;
        r2 = 0;
        r1 = t192;
        r3 = 0;
        r14 = 0;
        if ((t192 - 0xff00) != 0xff) {
            r0 = r1 - 0xfff0;
            if ((r1 - 0xfff0) >= 8) {
                t193 = *G<u32>(r5 + 0x14);
                r0 = t193;
                if ((t193 & 0x40000000) == 0) {
                    if ((r0 & 0x80000000) != 0) {
                        t194 = *G<u32>(fr + 0x850);
                        t196 = (u32)sub_2710D0(t194, *G<u32>(fr + 0x824), 0, 0, 0.0f, f1, 0, 0, f2, f3);
                        r0 = t196;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2752d8: machine-generated draft
// not decompiled yet: sub_2BE048, sub_2BE880
GFUNC(0x2752d8, u32, sub_2752D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t2{}, t4{};
    *G<u32>(r0 + 0x28) = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x2c) = t2;
    *G<u32>(r0 + 0x30) = *G<u32>(r1 + 8);
    *G<float>(r0 + 0x18) = f0;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<u8>(r0 + 0x1e) = r2;
    *G<u8>(r0 + 0x1f) = 0;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    t4 = (u32)sub_2BE880(r0, 0, 0, t2, f0, f1, 0, 0, f2);
    *G<u8>(r0 + 0x1d) = 1;
    return sub_2BE048(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
}

// 0x275348: machine-generated draft
// not decompiled yet: sub_2F4290, sub_2FF170
GFUNC(0x275348, u32, sub_275348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t3{}, t4{}, t6{}, t8{}, t9{};
    u64 t11{};
    float t10{}, t5{};
    bool cnd_275380{}, cnd_2753b4{}, cnd_275424{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    r4 = 0;
    r6 = r0;
    r5 = r1;
    r7 = r2;
    r8 = 0;
    r9 = 0x540898;
L_275368:
    t1 = *G<u32>(r6 + (r4 << 2));
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(r9), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r6 + (r4 << 2)) = r8;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    cnd_275380 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_275380) goto L_275368;
    t6 = *G<u32>(r6 + 0x10);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(r9), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r6 + 0x10) = r8;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    *G<u8>(r6 + 0x1c) = r8;
    r11 = 0xcccccccd;
    r4 = 0;
    r10 = 2;
L_2753b4:
    t11 = (u64)r11 * (u64)r5;
    t12 = r5 + (((0 - ((u32)(t11 >> 32) >> 3)) + ((0 - ((u32)(t11 >> 32) >> 3)) << 2)) << 1);
    t13 = *G<u32>(((r7 == 0) ? 0x48f450 : ((r7 != 0) ? 0x48f478 : (r5 * 0xcccd))) + ((t12 & 0xff) << 2));
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = r10;
    *G<u32>(fr + 0x10) = r8;
    *G<u32>(fr + 0) = r8;
    t15 = (u32)sub_2F4290(*G<u32>(r9), 0, 0x4bdfd901, t13, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r6 + (r4 << 2)) = t15;
    t16 = *G<u8>(r6 + 0x1c);
    *G<u8>(r6 + 0x1c) = t16 + 1;
    cnd_2753b4 = ((r5 * 0xcccd) >> 0x13) == 0;
    r1 = 0;
    r0 = t16 + 1;
    r2 = 0;
    r5 = (r5 * 0xcccd) >> 0x13;
    r3 = 0;
    r14 = 0;
    if (!(cnd_2753b4)) {
        cnd_275424 = (s32)(r4 + 1) < (s32)4;
        r4 = r4 + 1;
        if (cnd_275424) goto L_2753b4;
    }
    t17 = *G<u32>(fr + 0x20);
    r0 = t17;
    if (t17 != 0) {
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r10;
        *G<u32>(fr + 0x10) = r8;
        *G<u32>(fr + 0) = r8;
        t19 = (u32)sub_2F4290(*G<u32>(r9), 0, 0x4bdfd901, 0x98275800, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r6 + 0x10) = t19;
        r0 = t19;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}
