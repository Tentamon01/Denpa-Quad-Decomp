// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x305444: machine-generated draft
// not decompiled yet: sub_2E8A98, sub_309A20, sub_318A78
EXTRA_RESULTS(0x305444, 10)
GFUNC(0x305444, u32, sub_305444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t8{};
    bool cnd_305444{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x20));
    if (t3 > r1) { *G<u32>(t1 + 0x28) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x30) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x1c, ((t3 <= r1) ? 0xffffffff : r1));
    t5 = xr.r1;
    *G<u32>(t1 + 0x2c) = t4;
    if (r1 != 0) { t6 = *G<u32>(t4); }
    if (r2 == 0) { t7 = *G<u8>(t4 + 8); }
    t8 = *G<float>(t4 + 4);
    cnd_305444 = ((r1 == 0) ? 0 : ((r1 != 0) ? t6 : (t1 + 0x1c))) == 0;
    r4 = r0;
    r6 = r1;
    r8 = 1;
    f16 = f0;
    f17 = f1;
    r7 = ((r2 == 0) ? t7 : r2);
    r5 = ((r1 == 0) ? 0 : ((r1 != 0) ? t6 : (t1 + 0x1c)));
    r14 = 0;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    f0 = t8;
    if (!(cnd_305444)) {
        t9 = *G<u32>(r4 + 0x10);
        t10 = *G<u32>(r5);
        t11 = *G<u32>(t9 + 0x94);
        if (t11 == t10) { *G<u8>(r4 + 0x5a) = r8; }
        r0 = t11;
        r1 = t10;
    }
    t12 = *G<u8>(r4 + 0x5a);
    r0 = t12;
    if (t12 != 0) {
        *G<u8>(r4 + 0x5a) = 0;
        t13 = (u32)sub_2E8A98(r4, 0, 0, 0, 0.0f);
        r0 = t13;
        f0 = 0.0f;
        r14 = 0;
    } else {
        t14 = (u32)sub_2E8A98(r4, 0, 0, 0, f0);
        r0 = t14;
        r14 = 0;
    }
    *G<u16>(r4 + 0x50) = r6;
    *G<u16>(r4 + 0x58) = 0xffffffff;
    return sub_318A78(r4, r5, r7, r3, f16, f17, 0, 0, f2, f3);
}

// 0x30552c: machine-generated draft
// not decompiled yet: sub_3055C4, sub_307B84, sub_308F64
GFUNC(0x30552c, u32, sub_30552C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    t2 = (u32)sub_3055C4(r0, r2, r1);
    *G<u32>(t2) = 0x4c9bec;
    t4 = (u32)sub_307B84(t2 + 0x2c, 0, 1);
    *G<u8>(t4 + 0x9c) = t1;
    *G<u32>(t4 + 0xa0) = r3;
    *G<u32>(t4 + 0xa4) = r2;
    t5 = (u32)sub_308F64(t4 + 0xa8);
    return t5 - 0xd4;
}

// 0x305580: machine-generated draft
// not decompiled yet: sub_307B40, sub_307F4C, sub_30A6B4
GFUNC(0x305580, u32, sub_305580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_307B40(r0, r1);
    *G<u32>(t1) = 0x4caa84;
    t2 = (u32)sub_30A6B4(t1 + 0x10, 0);
    *G<u32>(t2 + 0x18) = r2;
    *G<u32>(t2 + 0x1c) = 0;
    t3 = (u32)sub_307F4C(t2, r2);
    return t2 - 0x10;
}

// 0x3055c4: machine-generated draft
// not decompiled yet: sub_305444, sub_305688, sub_307ADC, sub_307B40, sub_307F4C, sub_308030
EXTRA_RESULTS(0x3055c4, 8)
GFUNC(0x3055c4, u32, sub_3055C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t14{}, t15{}, t2{}, t20{}, t21{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t17{}, t22{};
    t1 = (u32)sub_307B40(r0, r1);
    *G<u32>(t1) = 0x4cc964;
    t2 = (u32)sub_308030(t1 + 0x10);
    *G<u32>(t2 + 0x18) = r2;
    t3 = (u32)sub_307F4C(t2, r2);
    t6 = (u32)sub_307ADC(*G<u32>(t2 - 0xc));
    t7 = xr.r1;
    t8 = *G<u32>(t2 + 0x18);
    r5 = r2;
    r0 = t8;
    r1 = t7;
    r3 = 0;
    r14 = 0;
    r4 = t2 - 0x10;
    f0 = 1.0f;
    f1 = 0.0f;
    r2 = 0;
    if (t6 != 0) {
        t9 = (u32)sub_305444(r0, 0x55, r2, r3, f0, f1, 0, 0, f2, f3);
        t11 = xr.s1;
        *G<u8>(*G<u32>(r4 + 0x28) + 0x80) = 1;
        t14 = *G<u32>(*G<u32>(r4 + 0x28) + 0x3c);
        r1 = 1;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 5.0f;
        f1 = t11;
    } else {
        t15 = (u32)sub_305444(r0, 0x54, r2, r3, f0, f1, 0, 0, f2, f3);
        t17 = xr.s1;
        *G<u8>(*G<u32>(r4 + 0x28) + 0x80) = 0;
        t20 = *G<u32>(*G<u32>(r4 + 0x28) + 0x3c);
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 50.0f;
        f1 = t17;
    }
    t21 = (u32)sub_305688(r0, 0, 0, 0, f0);
    t22 = xr.s1;
    return (xr.s1 = t22, r4);
}

// 0x305670: machine-generated draft
// not decompiled yet: sub_1E1DF4
GFUNC(0x305670, u32, sub_305670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1E1DF4(*G<u32>(*G<u32>(0x5361e4) + 0x18), r0);
}

// 0x305688: machine-generated draft
EXTRA_RESULTS(0x305688, 8)
GFUNC(0x305688, u32, sub_305688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t13{}, t15{};
    bool cnd_3056bc{}, cnd_3056e8{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 2);
    r1 = t1;
    r2 = t2;
    if (t2 == 1) {
        t3 = *G<u32>(r1 + 4);
        t4 = *G<u8>(t3 + 8);
        r1 = t3;
        r2 = t4;
        if (t4 == 2) {
            t5 = *G<u32>(r1 + 0x24);
            t6 = *G<u16>(t5);
            r2 = t5;
            r1 = t6;
            if (t6 != 0) {
                cnd_3056bc = (r1 & 1) != 1;
                r1 = r1 & 1;
                r3 = 0;
                r12 = 4;
                if (!(cnd_3056bc)) {
                    t7 = *G<u32>(r2 + 0x10);
                    *G<float>(t7 + 4) = f0;
                    r4 = t7;
                    r3 = 1;
                }
                t8 = *G<u16>(r2);
                r4 = t8;
                if ((s32)t8 > (s32)r1) {
                L_3056e8:
                    *G<float>(*G<u32>(r2 + 0x10) + (r12 + ((r3 + (r3 << 1)) << 2))) = f0;
                    t10 = *G<u32>(r2 + 0x10);
                    *G<float>((r12 + (((r3 + 1) + ((r3 + 1) << 1)) << 2)) + t10) = f0;
                    t11 = *G<u16>(r2);
                    cnd_3056e8 = (s32)t11 > (s32)(r1 + 2);
                    r4 = t11;
                    r5 = t10;
                    r6 = r12 + ((r3 + (r3 << 1)) << 2);
                    r1 = r1 + 2;
                    r3 = r3 + 2;
                    if (cnd_3056e8) goto L_3056e8;
                }
            }
            t12 = *G<u32>(r0);
            t13 = *G<float>(t12 + 0xc);
            *G<float>(t12 + 0xc) = fselect((t13 > f0), f0, t13);
            t14 = *G<u32>(r0);
            t15 = *G<float>(t14 + 0x18);
            *G<float>(t14 + 0x18) = fselect((t15 > f0), t15, f0);
            r1 = t12;
            f1 = t15;
            r0 = t14;
            f0 = fselect((t15 > f0), t15, f0);
        }
    }
    return (xr.s1 = f1, r0);
}

// 0x305760: machine-generated draft
// not decompiled yet: sub_2F1C50, sub_3055C4, sub_305D18, sub_305DA8, sub_305DDC, sub_306510, sub_306590
GFUNC(0x305760, u32, sub_305760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t2{};
    bool cnd_3057b8{}, cnd_305804{}, cnd_30585c{}, cnd_30586c{}, cnd_305884{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_3055C4(r0, r1, r2);
    t2 = xr.s1;
    *G<u32>(t1) = 0x4c9830;
    t3 = (u32)sub_306510();
    *G<u32>(t1 + 0x2c) = t3;
    t4 = (u32)sub_306590(3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t2;
    r6 = t1;
    if (t4 == 0) {
        t6 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
        t7 = *G<u32>(t6);
        r0 = t7;
        r1 = 1;
        r14 = 0;
        if (t7 != 5) {
            r5 = 0x4b867c;
            r4 = 0;
            r7 = 0x4b8668;
        L_3057b8:
            t9 = (u32)sub_305DDC((u32)(u16)*G<u32>(r7 + (r4 << 2)), 6);
            t11 = (u32)sub_305DDC((u32)(u16)*G<u32>(r5 + (r4 << 2)), 6);
            cnd_3057b8 = (s32)(r4 + 1) < (s32)5;
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_3057b8) goto L_3057b8;
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            r0 = 0;
            r4 = fr + 0;
            r5 = 0;
            r8 = fr + 8;
        L_305804:
            t12 = (u32)sub_2F1C50(0x64);
            *G<u8>(r8 + r5) = t12;
            *G<u8>(r4 + r5) = r5;
            cnd_305804 = ((r5 + 1) & 0xff) < 5;
            r0 = t12;
            r1 = r5 + 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_305804) goto L_305804;
            r0 = 0;
        L_305828:
            r2 = fr + 8;
            r1 = r4;
            r12 = 5;
        L_305834:
            t13 = *G<u8>(r2);
            t14 = *G<u8>(r8 + r0);
            r9 = t13;
            r3 = t14;
            if (t14 > t13) {
                t15 = *G<u8>(r4 + r0);
                *G<u8>(r8 + r0) = r9;
                t16 = *G<u8>(r1);
                *G<u8>(r4 + r0) = t16;
                *G<u8>(r2) = r3;
                *G<u8>(r1) = t15;
                r5 = t15;
                r9 = t16;
            }
            cnd_30585c = r12 != 1;
            r12 = r12 - 1;
            r2 = r2 + 1;
            r1 = r1 + 1;
            if (cnd_30585c) goto L_305834;
            cnd_30586c = ((r0 + 1) & 0xff) < 5;
            r0 = (r0 + 1) & 0xff;
            if (cnd_30586c) goto L_305828;
            r5 = fr + 0;
            r4 = 0;
        L_305884:
            t17 = *G<u32>(r7 + (r4 << 2));
            t19 = (u32)sub_305DDC((u32)(u16)t17, *G<u8>(r5 + r4));
            cnd_305884 = (s32)(r4 + 1) < (s32)5;
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_305884) goto L_305884;
            t20 = (u32)sub_305D18(3, 1);
            return r6;
        }
    }
    return r6;
}

// 0x3058d0: machine-generated draft
GFUNC(0x3058d0, u32, sub_3058D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0 + 0x28) + 0x80);
    return t2;
}

// 0x3058dc: machine-generated draft
// not decompiled yet: sub_305444, sub_305688, sub_307ADC, sub_307B40, sub_307F4C, sub_308030
GFUNC(0x3058dc, u32, sub_3058DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t14{}, t15{}, t2{}, t20{}, t21{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t17{};
    t1 = (u32)sub_307B40(r0, r1);
    *G<u32>(t1) = 0x4cc964;
    t2 = (u32)sub_308030(t1 + 0x10);
    *G<u32>(t2 + 0x18) = r2;
    t3 = (u32)sub_307F4C(t2, r2);
    t6 = (u32)sub_307ADC(*G<u32>(t2 - 0xc));
    t7 = xr.r1;
    t8 = *G<u32>(t2 + 0x18);
    r5 = r2;
    r0 = t8;
    r1 = t7;
    r3 = 0;
    r14 = 0;
    r4 = t2 - 0x10;
    f0 = 1.0f;
    f1 = 0.0f;
    r2 = 0;
    if (t6 != 0) {
        t9 = (u32)sub_305444(r0, 0x55, r2, r3, f0, f1, 0, 0, f2, f3);
        t11 = xr.s1;
        *G<u8>(*G<u32>(r4 + 0x28) + 0x80) = 1;
        t14 = *G<u32>(*G<u32>(r4 + 0x28) + 0x3c);
        r1 = 1;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 5.0f;
        f1 = t11;
    } else {
        t15 = (u32)sub_305444(r0, 0x54, r2, r3, f0, f1, 0, 0, f2, f3);
        t17 = xr.s1;
        *G<u8>(*G<u32>(r4 + 0x28) + 0x80) = 0;
        t20 = *G<u32>(*G<u32>(r4 + 0x28) + 0x3c);
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 50.0f;
        f1 = t17;
    }
    t21 = (u32)sub_305688(r0, 0, 0, 0, f0);
    *G<u32>(r4) = 0x4ccb44;
    return r4;
}

// 0x305994: machine-generated draft
// not decompiled yet: sub_1B3D60
GFUNC(0x305994, u32, sub_305994, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 5);
    r4 = r0;
    r5 = r1;
    f0 = ((t1 != 0) ? 1.7000000476837158f : f0);
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1B3D60(*G<u32>(r4), 0, 0, 0, f0);
        *G<u8>(r4 + 6) = r5;
        r0 = t3;
        r14 = 0;
    }
    return r0;
}

// 0x3059c4: machine-generated draft
// not decompiled yet: sub_1CD3D0, sub_2EF674, sub_31F1A0, sub_320C24
GFUNC(0x3059c4, u32, sub_3059C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_320C24(0x308, 0, 0, r3);
    if (t1 != 0) { *G<u32>(t1 + 0x300) = 0; }
    if (t1 != 0) { *G<u32>(t1 + 0x304) = 0; }
    *G<u32>(r0) = ((t1 == 0) ? 0 : t1);
    *G<u32>(r0 + 4) = 0;
    t3 = (u32)sub_2EF674(r0 + 8);
    *G<u32>(t3 + 0x18) = 0;
    *G<u32>(t3 + 0x120) = 0;
    *G<u32>(t3 + 0x164) = 0x4c92d8;
    *G<u32>(t3 + 0x168) = 0;
    t4 = (u32)sub_1CD3D0(t3 + 0x198);
    t5 = (u32)sub_31F1A0(t4 + 0x68, 0x3fd434, 0x7c, 0x1c);
    *G<float>(t5 + 0xd94) = 0.0f;
    *G<u8>(t5 + 0xd98) = 0;
    *G<u8>(t5 + 0xd99) = 0;
    *G<u8>(t5 + 0xd9a) = 0;
    *G<u8>(t5 + 0xdd8) = 0;
    return t5 - 0x208;
}

// 0x305a58: machine-generated draft
GFUNC(0x305a58, u32, sub_305A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_305a70{}, cnd_305a84{};
    r2 = 0;
    r3 = 0;
L_305a60:
    t1 = *G<u32>((r0 + (r3 << 2)) + 0x20);
    r12 = t1;
    if (t1 != 0) {
        cnd_305a70 = r2 != r1;
        r2 = ((r2 != r1) ? (r2 + 1) : r2);
        if (!(cnd_305a70)) {
            r2 = r3;
            goto L_305a90;
        }
    }
    cnd_305a84 = (s32)(r3 + 1) < (s32)0x20;
    r3 = r3 + 1;
    if (cnd_305a84) goto L_305a60;
L_305a90:
    t2 = *G<u8>(r0 + 0xbd);
    return ((t2 == 0) ? (r2 + 8) : r2) + (*G<u32>(r0 + 0xb8) << 5);
}

// 0x305aa8: machine-generated draft
GFUNC(0x305aa8, u32, sub_305AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_305ac0{}, cnd_305ad4{};
    r2 = 0;
    r3 = 0;
L_305ab0:
    t1 = *G<u32>((r0 + (r3 << 2)) + 0x20);
    r12 = t1;
    if (t1 != 0) {
        cnd_305ac0 = r2 != r1;
        r2 = ((r2 != r1) ? (r2 + 1) : r2);
        if (!(cnd_305ac0)) {
            r2 = r3;
            goto L_305ae0;
        }
    }
    cnd_305ad4 = (s32)(r3 + 1) < (s32)0x12;
    r3 = r3 + 1;
    if (cnd_305ad4) goto L_305ab0;
L_305ae0:
    t2 = *G<u8>(r0 + 0x85);
    t3 = *G<u32>(r0 + 0x80);
    return ((t2 == 0) ? (r2 + 8) : r2) + ((t3 + (t3 << 3)) << 1);
}

// 0x305afc: machine-generated draft
// not decompiled yet: sub_30BDB0
GFUNC(0x305afc, u32, sub_305AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    float t2{};
    t1 = (u32)sub_30BDB0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.s1;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t2;
    r0 = (((s32)t1 < (s32)0) ? 0 : t1);
    if ((s32)t1 >= (s32)0) {
        t3 = *G<u32>(r4 + 0x4c4);
        t4 = *G<u32>(t3 + (r0 << 2));
        r1 = t3;
        r0 = ((t4 != 0) ? 1 : t4);
    }
    return r0;
}

// 0x305b28: machine-generated draft
// not decompiled yet: sub_2D9B94
GFUNC(0x305b28, u32, sub_305B28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2D9B94(r0, 0, r2, r3);
    return ((t1 == 1) ? 0 : ((t1 != 1) ? 1 : t1));
}

// 0x305b40: machine-generated draft
GFUNC(0x305b40, u32, sub_305B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x53a588);
    return t1;
}

// 0x305b50: machine-generated draft
GFUNC(0x305b50, u32, sub_305B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x292);
    return t1;
}

// 0x305b5c: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x305b5c, u32, sub_305B5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x1f);
    return t2 & 0xff;
}

// 0x305b7c: machine-generated draft
// not decompiled yet: sub_2F7DC4
GFUNC(0x305b7c, u32, sub_305B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F7DC4(0, r0, r1);
}

// 0x305b98: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x305b98, u32, sub_305B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x50);
}

// 0x305bac: machine-generated draft
// not decompiled yet: sub_2F96CC, sub_307FB0, sub_308C28, sub_31F1A0
GFUNC(0x305bac, u32, sub_305BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_305bf8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2F96CC(r0, r1, r2);
    *G<u32>(t1) = 0x4c8314;
    *G<u32>(t1 + 0xf0) = r2;
    t2 = (u32)sub_31F1A0(t1 + 0xf4, 0x308030, 0x18, 8);
    *G<u8>(t2 + 0xc0) = 0;
    r4 = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2 - 0xf4;
    r7 = 0x530640;
    r9 = 0x8bfe8000;
    r10 = 0x566ef927;
    r8 = 2;
L_305bf8:
    t4 = *G<u8>(*G<u32>(r7) + 0x405);
    *G<u32>(fr + 0) = r8;
    t5 = (u32)sub_307FB0((r6 + ((r4 + (r4 << 1)) << 3)) + 0xf4, r10, r9, ((t4 != 0) ? 3 : ((t4 == 0) ? 1 : r3)), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t6 = (u32)sub_308C28((r6 + ((r4 + (r4 << 1)) << 3)) + 0xf4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.r1;
    cnd_305bf8 = ((r4 + 1) & 0xff) < 8;
    r0 = r4 + 1;
    r1 = t7;
    r2 = 0;
    r5 = r6 + ((r4 + (r4 << 1)) << 3);
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_305bf8) goto L_305bf8;
    return r6;
}

// 0x305c60: machine-generated draft
GFUNC(0x305c60, u32, sub_305C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    if ((r1 == 0) || (r1 == 2)) { *G<float>((((r1 == 0) || (r1 == 2)) ? (r0 + 0x1c0) : r2)) = f0; }
    if ((r1 == 0) || (r1 == 2)) { *G<float>((((r1 == 0) || (r1 == 2)) ? (r0 + 0x1c0) : r2) + 4) = f1; }
    if ((r1 == 0) || (r1 == 2)) { *G<float>((((r1 == 0) || (r1 == 2)) ? (r0 + 0x1c0) : r2) + 8) = f2; }
    if ((r1 == 0) || (r1 == 2)) { *G<float>((((r1 == 0) || (r1 == 2)) ? (r0 + 0x1c0) : r2) + 0xc) = f3; }
    if ((r1 == 1) || (r1 == 2)) { *G<float>((((r1 == 1) || (r1 == 2)) ? (r0 + 0x1d0) : r1)) = f0; }
    if ((r1 == 1) || (r1 == 2)) { *G<float>((((r1 == 1) || (r1 == 2)) ? (r0 + 0x1d0) : r1) + 4) = f1; }
    if ((r1 == 1) || (r1 == 2)) { *G<float>((((r1 == 1) || (r1 == 2)) ? (r0 + 0x1d0) : r1) + 8) = f2; }
    if ((r1 == 1) || (r1 == 2)) { *G<float>((((r1 == 1) || (r1 == 2)) ? (r0 + 0x1d0) : r1) + 0xc) = f3; }
    *G<float>(r0 + 0x124) = f0;
    *G<float>(r0 + 0x128) = f1;
    *G<float>(r0 + 0x12c) = f2;
    *G<float>(r0 + 0x130) = f3;
    return r0 + 0x124;
}

// 0x305c8c: machine-generated draft
GFUNC(0x305c8c, u32, sub_305C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r2 = t1;
    if ((t1 & 0x10) == 0) {
        *G<u8>(r0 + 0xca) = r1;
        t2 = *G<u8>(r0 + 0xc8);
        *G<u8>(r0 + 0xcf) = 0;
        *G<float>(r0 + 0xc4) = 1.0f / (float)((t2 == 0) ? 0x3c : r1);
        r2 = t2;
        f1 = 1.0f;
        f0 = (float)((t2 == 0) ? 0x3c : r1);
        f2 = 1.0f / (float)((t2 == 0) ? 0x3c : r1);
        r1 = 0;
    }
    return r0;
}

// 0x305ccc: machine-generated draft
// not decompiled yet: sub_305CE8, sub_305CF0
GFUNC(0x305ccc, u32, sub_305CCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    if (r0 == 0) return sub_305CF0(r0);
    t1 = *G<u32>(r0 - 8);
    if (t1 == 0) return sub_305CE8(r0 - 8, 0, 0, r3);
    r1 = t1;
    r0 = r0 - 8;
    return fcallx(r1, r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x305cd0: machine-generated draft
// not decompiled yet: sub_322058
EXTRA_RESULTS(0x305cd0, 2)
GFUNC(0x305cd0, u32, sub_305CD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    if (r0 != 0) {
        t1 = *G<u32>(r0 - 8);
        r1 = t1;
        r0 = r0 - 8;
        if (t1 != 0) {
            return fcallx(r1, r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        }
        return sub_322058(r0, 0, 0, r3);
    }
    return (xr.r1 = r1, r0);
}

// 0x305ce8: machine-generated draft
// not decompiled yet: sub_322058
GFUNC(0x305ce8, u32, sub_305CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_322058(r0, 0, 0, r3);
}

// 0x305cf0: machine-generated draft
GFUNC(0x305cf0, u32, sub_305CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x305cf4: machine-generated draft
// not decompiled yet: sub_41D9E4
GFUNC(0x305cf4, u32, sub_305CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_41D9E4();
}

// 0x305d0c: machine-generated draft
// not decompiled yet: sub_2F132C, sub_2F82F4
GFUNC(0x305d0c, u32, sub_305D0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2F82F4();
    return sub_2F132C(t2, 1, 1);
}

// 0x305d18: machine-generated draft
// not decompiled yet: sub_2F132C, sub_2F82F4
GFUNC(0x305d18, u32, sub_305D18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2F82F4();
    return sub_2F132C(t2, r0, r1);
}

// 0x305d4c: machine-generated draft
GFUNC(0x305d4c, u32, sub_305D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_305d78{};
    r3 = 1;
    if ((s32)r0 >= (s32)0) {
        t1 = *G<u32>(0x5fa9ac);
        if (((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) { t2 = *G<u32>(0x5fa9b0); }
        t3 = ((((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) ? ((s32)((((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) ? t2 : r4) < (s32)r1) : (((s32)t1 < (s32)r0) || ((s32)r1 < (s32)0)));
        r2 = 0x5fa958;
        r12 = t1;
        r4 = ((((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) ? t2 : r4);
        if (t3 == 0) {
            t5 = *G<u32>(*G<u32>(r2 + 0x5c) + ((((r1 * r12) + r0) >> 5) << 2));
            t6 = (((t5 & lslr(r3, (((r1 * r12) + r0) & 0x1f))) != 0) ? 0 : (((r1 * r12) + r0) & 0x1f));
            cnd_305d78 = (t5 & lslr(r3, (((r1 * r12) + r0) & 0x1f))) != 0;
            r2 = ((r1 * r12) + r0) >> 5;
            r0 = t6;
            r1 = t5;
            if (cnd_305d78) goto L_305d9c;
        }
    }
    r0 = 1;
L_305d9c:
    return r0;
}

// 0x305da8: machine-generated draft
GFUNC(0x305da8, u32, sub_305DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r0 + (r1 << 3)) + 8;
}

// 0x305db4: machine-generated draft
// not decompiled yet: sub_2F82F4, sub_2FF48C, sub_303BCC, sub_305D18, sub_309A20
GFUNC(0x305db4, u32, sub_305DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)(s32)*G<s8>(r0 + 0xd9);
    t3 = (u32)sub_305D18(0, t2);
    t4 = *G<u8>(r0 + 0xd8);
    t6 = (u32)sub_2F82F4();
    t7 = xr.r1;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r7 = t4;
    r8 = 0x530640;
    r5 = t6;
    r0 = t6;
    if (t6 != 0) {
        t8 = *G<u32>(0x4ec440);
        t10 = *G<u32>(*G<u32>(t8 + 0x2dc));
        if (t10 > r0) { *G<u32>(t8 + 0x2e4) = r0; }
        if (t10 > r0) { *G<u8>(t8 + 0x2ec) = ((t10 > r0) ? 1 : t10); }
        t11 = (u32)sub_309A20(t8 + 0x2d8, ((t10 <= r0) ? 0xffffffff : r0));
        t12 = xr.r1;
        *G<u32>(t8 + 0x2e8) = t11;
        if (r5 < 0x3a) { t13 = *G<u8>(t11 + 0x20); }
        r1 = ((r5 < 0x3a) ? t13 : t12);
        r0 = t11;
        r4 = t8 + 0x2d8;
        r2 = 0;
        r14 = 0;
        if (!((r5 >= 0x3a) || (r6 >= ((r5 < 0x3a) ? t13 : t12)))) {
            t14 = *G<u16>(r0 + 0x1e);
            t15 = *G<u32>(r8);
            *G<u32>(fr + 0) = r7;
            t16 = (u32)sub_2FF48C(t15, 0x91, t14 + r6, fr + 0);
            t17 = xr.r1;
            r1 = t17;
            r0 = t16;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x305ddc: machine-generated draft
// not decompiled yet: sub_2F82F4, sub_2FF48C, sub_309A20
GFUNC(0x305ddc, u32, sub_305DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2F82F4();
    t3 = xr.r1;
    r6 = r0;
    r7 = r1;
    r8 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r0 = t2;
    r1 = t3;
    if (t2 != 0) {
        t4 = *G<u32>(0x4ec440);
        t6 = *G<u32>(*G<u32>(t4 + 0x2dc));
        if (t6 > r0) { *G<u32>(t4 + 0x2e4) = r0; }
        if (t6 > r0) { *G<u8>(t4 + 0x2ec) = ((t6 > r0) ? 1 : t6); }
        t7 = (u32)sub_309A20(t4 + 0x2d8, ((t6 <= r0) ? 0xffffffff : r0));
        t8 = xr.r1;
        *G<u32>(t4 + 0x2e8) = t7;
        if (r5 < 0x3a) { t9 = *G<u8>(t7 + 0x20); }
        r1 = ((r5 < 0x3a) ? t9 : t8);
        r0 = t7;
        r4 = t4 + 0x2d8;
        r2 = 0;
        r14 = 0;
        if (!((r5 >= 0x3a) || (r6 >= ((r5 < 0x3a) ? t9 : t8)))) {
            t10 = *G<u16>(r0 + 0x1e);
            t11 = *G<u32>(r8);
            *G<u32>(fr + 0) = r7;
            t12 = (u32)sub_2FF48C(t11, 0x91, t10 + r6, fr + 0);
            t13 = xr.r1;
            r1 = t13;
            r0 = t12;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x305e74: machine-generated draft
// not decompiled yet: sub_303084, sub_303094
GFUNC(0x305e74, u32, sub_305E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 0x27);
    if (t2 != 0) { t3 = (u32)sub_303084(0, t2, 0, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r0 + 0x10) = 0;
    return 0;
}

// 0x305eac: machine-generated draft
// not decompiled yet: sub_2F105C, sub_2F1610
GFUNC(0x305eac, u32, sub_305EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2F105C(0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    r5 = r0;
    r6 = r2;
    r4 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_2F105C(0, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0xffffffff;
        if (t3 != 0) {
            t5 = *G<u32>(0x530640);
            *G<u32>(fr + 0) = 0;
            t6 = (u32)sub_2F1610(t5, 0x32, r4, fr + 0);
            t7 = xr.r1;
            t8 = *G<u32>(fr + 0);
            r0 = t6;
            r3 = 0;
            r2 = 0;
            r1 = t7;
            r14 = 0;
            r5 = t8;
            if ((s32)t8 < (s32)0xbc) goto L_305f10;
        }
        r5 = r7;
    L_305f10:
        r0 = ((r5 != r6) ? 0 : ((r5 == r6) ? 1 : r0));
    }
    return r0;
}

// 0x305f24: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2E9E88, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_308540
EXTRA_RESULTS(0x305f24, 2)
GFUNC(0x305f24, u32, sub_305F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(144);   // 144 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x31);
    t3 = xr.r1;
    r6 = r0;
    r5 = 0x530640;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t3;
    r0 = t2;
    if ((s32)t2 < (s32)0xbc) {
        t4 = *G<u32>(r5);
        t6 = *G<u8>(*G<u32>(t4 + 0xd0c) + 0x894c);
        r0 = t4;
        r1 = t6;
        if (t6 == 0) {
            t7 = (u32)sub_26F0B4(r0, 0x31);
            t9 = (u32)sub_2FD2FC(fr + 0xc);
            t10 = (u32)sub_2FD2E8(t9 + 0x28);
            t11 = (u32)sub_2FD27C(t10 - 0x34, t7, 0, 0, f0, f1, 0, 0, f2, f3);
            t12 = (u32)sub_2E9E88(fr + 0);
            t13 = xr.r1;
            r1 = t13;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t7;
            if (t12 != 0) {
                t14 = (u32)sub_308540(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                t15 = xr.r1;
                r0 = ((t14 == r4) ? 1 : t14);
                r1 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 == r4) goto L_305fb8;
            }
        }
    }
    r0 = 0;
L_305fb8:
    return (xr.r1 = r1, r0);
}

// 0x305fc4: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x305fc4, u32, sub_305FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    t4 = (((((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2) != r1) ? 0 : (((((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2) == r1) ? 1 : (((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2)));
    return t4;
}

// 0x305ff8: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2F105C, sub_2F1610, sub_305F24
EXTRA_RESULTS(0x305ff8, 2)
GFUNC(0x305ff8, u32, sub_305FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3060b0{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    r6 = r0;
    r7 = r1;
    r9 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0xffffffff;
    r0 = (((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2);
    if ((((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2) == r1) goto L_3060a8;
    t4 = (u32)sub_305F24(r6, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = ((t4 == 0) ? ((t4 == 0) ? 0 : r4) : r10);
    r4 = ((t4 == 0) ? 0 : r4);
    if (t4 != 0) goto L_3060a8;
L_306044:
    t6 = (u32)sub_2F105C(0, r4 & 0xff, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = xr.r1;
    r5 = r4 & 0xff;
    r1 = t7;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_3060b0;
    t8 = (u32)sub_2F105C(0, r5, 0, 0, f0, f1, 0, 0, f2, f3);
    t9 = xr.r1;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) {
        t10 = *G<u32>(r9);
        *G<u32>(fr + 0) = r10;
        t11 = (u32)sub_2F1610(t10, 0x32, r5, fr + 0);
        t12 = xr.r1;
        t13 = *G<u32>(fr + 0);
        r0 = t13;
        r2 = 0;
        r1 = t12;
        r3 = 0;
        r14 = 0;
        if ((s32)t13 < (s32)0xbc) goto L_3060a0;
    }
    r0 = r8;
L_3060a0:
    if (r0 != r7) goto L_3060b0;
L_3060a8:
    return (xr.r1 = r1, 1);
L_3060b0:
    cnd_3060b0 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_3060b0) goto L_306044;
    return (xr.r1 = r1, 0);
}

// 0x3060c8: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x3060c8, u32, sub_3060C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    return (((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2);
}

// 0x3060ec: machine-generated draft
// not decompiled yet: sub_2C2870, sub_3066F0
GFUNC(0x3060ec, u32, sub_3060EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_3066F0(r0);
    *G<u32>(t1) = 0x4cd37c;
    *G<u32>(t1 + 0xd8) = r1;
    t3 = (u32)sub_2C2870(*G<u32>(0x4e7eb4), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    return t1;
}

// 0x306124: machine-generated draft
// not decompiled yet: sub_2D5C5C, sub_2FC3B4
GFUNC(0x306124, u32, sub_306124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{}, t4{};
    t2 = (u32)sub_2D5C5C(*G<u32>(0x4e6488), 1);
    r0 = t2;
    r1 = 1;
    r2 = 0;
    r14 = 0;
    if (t2 == 0) {
        t4 = (u32)sub_2FC3B4();
        r0 = ((t4 != 0) ? 0 : t4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) goto L_306160;
    }
    r0 = 1;
L_306160:
    return r0;
}

// 0x30616c: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x30616c, u32, sub_30616C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x92, r0, fr + 0);
    t4 = *G<u32>(fr + 0);
    return ((t4 != 1) ? 0 : t4);
}

// 0x3061a4: machine-generated draft
// not decompiled yet: sub_306528, sub_307B84, sub_307C38, sub_307E9C, sub_308D0C, sub_308F3C
GFUNC(0x3061a4, u32, sub_3061A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4c8c64;
    t2 = (u32)sub_307C38(t1 + 0x1a8);
    t3 = (u32)sub_308F3C(t2 + 0x18);
    t4 = (u32)sub_307B84(t3 + 0x24, 0, 1);
    t5 = (u32)sub_306528(t4 - 0x3c, 0x9d);
    t6 = (u32)sub_308D0C(t4 - 0x24, 0x21c, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u16>(0x1e0 + (t4 - 0x1e4)) = r1;
    return t4 - 0x1e4;
}

// 0x306210: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x306210, u32, sub_306210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x96c));
    if (t3 > r1) { *G<u32>(t1 + 0x974) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x97c) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x968, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0x978) = t4;
    t6 = *G<u16>(t4 + 4);
    t7 = *G<u32>(0x4ec440);
    t9 = *G<u32>(*G<u32>(t7 + 0x950));
    if (t9 > t6) { *G<u32>(t7 + 0x958) = t6; }
    if (t9 > t6) { *G<u8>(t7 + 0x960) = 1; }
    t10 = (u32)sub_309A20(t7 + 0x94c, ((t9 <= t6) ? 0xffffffff : t6));
    *G<u32>(t7 + 0x95c) = t10;
    return *G<u8>(t10 + 0x4c);
}

// 0x30628c: machine-generated draft
// not decompiled yet: sub_198788, sub_307B84, sub_307C38, sub_308F64
GFUNC(0x30628c, u32, sub_30628C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_198788(r0, r1, r2);
    *G<u32>(t1) = 0x4c7ad8;
    t2 = (u32)sub_307C38(t1 + 0x24);
    t3 = (u32)sub_307B84(t2 + 0x18, 0, 1);
    t4 = (u32)sub_308F64(t3 + 0x9c);
    return t4 - 0xd8;
}

// 0x3062c4: machine-generated draft
// not decompiled yet: sub_2DF29C, sub_2E6AB8, sub_2E6B7C, sub_2E6C24, sub_2E6CA0, sub_2E6CC8, sub_307264, sub_309A20
GFUNC(0x3062c4, u32, sub_3062C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t21{}, t23{}, t24{}, t25{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t20{};
    bool cnd_3062c4{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r0 + 8) = 0;
    t1 = *G<u32>(0x4ec440);
    t2 = *G<u8>(t1 + 0x340);
    if (t2 == 3) { t3 = *G<u32>(t1 + 0x334); }
    if ((t2 == 3) && (r1 == ((t2 == 3) ? t3 : t2))) { t4 = *G<u32>(t1 + 0x338); }
    t5 = (((t2 == 3) && (r1 == ((t2 == 3) ? t3 : t2))) ? t4 : (t1 + 0x32c));
    if ((t2 != 3) || (r1 != ((t2 == 3) ? t3 : t2))) { t6 = (u32)sub_307264(t5, r1); }
    t7 = (u32)sub_309A20(t1 + 0x32c, (((t2 != 3) || (r1 != ((t2 == 3) ? t3 : t2))) ? t6 : t5));
    *G<u32>(t1 + 0x33c) = t7;
    t9 = *G<u32>(0x530640);
    if (r2 == 0) { t10 = *G<u16>(t7 + 8); }
    t11 = *G<u8>(t9 + 0x405);
    cnd_3062c4 = r2 == 0;
    r4 = r0;
    r6 = r2;
    r9 = 0x4ec440;
    r8 = r3;
    r5 = t1 + 0x32c;
    r1 = t7;
    r14 = 0;
    r7 = t11;
    r0 = ((r2 == 0) ? t10 : 0);
    r2 = t9;
    if (!(cnd_3062c4)) {
        if (r6 == 1) { t12 = *G<u16>(r1 + 0xa); }
        r0 = ((r6 == 1) ? t12 : r0);
        if (r6 != 1) {
            if (r6 == 2) { t13 = *G<u16>(r1 + 0xc); }
            r0 = ((r6 == 2) ? t13 : r0);
        }
    }
    t14 = *G<u32>(r1);
    r1 = t14 & 7;
    r6 = 1;
    if ((t14 & 7) != 0) {
        if (r1 == 1) goto L_3063d8;
        if (r1 != 2) goto L_3063b0;
        goto L_3063f0;
    }
    t15 = *G<u32>(r9);
    t17 = *G<u32>(*G<u32>(t15 + 0x3d8));
    if (t17 > r0) { *G<u32>(t15 + 0x3e0) = ((t17 <= r0) ? 0xffffffff : r0); }
    if (t17 > r0) { *G<u8>(t15 + 0x3e8) = r6; }
    t18 = (u32)sub_309A20(t15 + 0x3d4, ((t17 <= r0) ? 0xffffffff : r0));
    *G<u32>(t15 + 0x3e4) = t18;
    t20 = *G<float>(t18 + 0x14);
    t21 = *G<u32>(t18);
    t23 = (u32)sub_2E6CC8(t21, *G<u32>(t18 + 4), r7, 0, t20, f1, 0, 0, f2, f3);
    r1 = 0;
    r5 = t15 + 0x3d4;
    r0 = t23;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_3063ac:
    *G<u32>(r4 + 4) = r0;
L_3063b0:
    t24 = *G<u8>(r4 + 9);
    r0 = t24;
    if (t24 != 0) goto L_306480;
    *G<u8>(r4 + 9) = r6;
    t25 = *G<u32>(r4 + 4);
    return sub_2E6CA0(*G<u32>(*G<u32>(0x534b58) + 0x14), t25);
L_3063d8:
    t28 = (u32)sub_2DF29C(r0, 0x15, r7);
    r1 = 0;
    r2 = 0;
    r0 = t28;
    r3 = 0;
    r14 = 0;
    goto L_3063ac;
L_3063f0:
    r12 = 0x30f;
    if (r0 != 0x2f) {
        r1 = 2;
        if (r0 == 0x30) goto L_306450;
        *G<u32>(fr + 0) = r1;
        if (r0 == 0x31) goto L_306468;
        t29 = (u32)sub_2E6C24(r0, r12, r8, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t29;
        r14 = 0;
        goto L_3063ac;
    }
    t30 = (u32)sub_2E6B7C(r12, r8, r7, 2, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t30;
    r14 = 0;
    goto L_3063ac;
L_306450:
    *G<u32>(fr + 0) = r1;
    r3 = r7;
    r2 = r8;
    r1 = r12;
    r0 = 0;
    goto L_306478;
L_306468:
    r3 = r7;
    r2 = r8;
    r1 = r12;
    r0 = 1;
L_306478:
    t31 = (u32)sub_2E6AB8(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3063ac;
L_306480:
    return r0;
}

// 0x306494: machine-generated draft
// not decompiled yet: sub_2E6124
GFUNC(0x306494, u32, sub_306494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2E6124(*G<u32>(0x5361e4));
}

// 0x3064a4: machine-generated draft
// not decompiled yet: sub_2F4A60
GFUNC(0x3064a4, u32, sub_3064A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    float t1{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<float>(fr + 0x18);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = f0;
    *G<float>(fr + 0x10) = 0.0f;
    *G<u32>(fr + 0) = r3;
    *G<float>(fr + 4) = t1;
    t2 = (u32)sub_2F4A60(r0, fr + 8, r1, r2, f1, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x3064f0: machine-generated draft
GFUNC(0x3064f0, u32, sub_3064F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x53bc58);
}

// 0x306500: machine-generated draft
GFUNC(0x306500, u32, sub_306500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x53bc58) = r0;
    return r0;
}

// 0x306510: machine-generated draft
// not decompiled yet: sub_305B98
GFUNC(0x306510, u32, sub_306510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_305B98();
}

// 0x306528: machine-generated draft
// not decompiled yet: sub_2DF29C, sub_2E6CA0
GFUNC(0x306528, u32, sub_306528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{}, t4{};
    *G<u8>(r0 + 8) = 0;
    t3 = (u32)sub_2DF29C(r1, 0x15, *G<u8>(*G<u32>(0x530640) + 0x405));
    *G<u32>(r0 + 4) = t3;
    t4 = *G<u8>(r0 + 9);
    r4 = r0;
    r3 = 0;
    r1 = t3;
    r2 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 == 0) {
        *G<u8>(r4 + 9) = 1;
        return sub_2E6CA0(*G<u32>(*G<u32>(0x534b58) + 0x14), r1);
    }
    return r0;
}

// 0x306590: machine-generated draft
// not decompiled yet: sub_2F1610, sub_2F82F4, sub_309A20
GFUNC(0x306590, u32, sub_306590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2F82F4();
    t3 = xr.r1;
    r6 = r0;
    r7 = 0x530640;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r8 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = *G<u32>(0x4ec440);
        t6 = *G<u32>(*G<u32>(t4 + 0x2dc));
        if (t6 > r0) { *G<u32>(t4 + 0x2e4) = r0; }
        if (t6 > r0) { *G<u8>(t4 + 0x2ec) = ((t6 > r0) ? 1 : t6); }
        t7 = (u32)sub_309A20(t4 + 0x2d8, ((t6 <= r0) ? 0xffffffff : r0));
        t8 = xr.r1;
        *G<u32>(t4 + 0x2e8) = t7;
        if (r5 < 0x3a) { t9 = *G<u8>(t7 + 0x24); }
        r1 = ((r5 < 0x3a) ? t9 : t8);
        r0 = t7;
        r4 = t4 + 0x2d8;
        r2 = 0;
        r14 = 0;
        if ((r5 < 0x3a) && (r6 < ((r5 < 0x3a) ? t9 : t8))) goto L_306608;
    }
    return r8;
L_306608:
    t10 = *G<u16>(r0 + 0x22);
    t11 = *G<u32>(r7);
    *G<u32>(fr + 0) = r8;
    t12 = (u32)sub_2F1610(t11, 0x92, t10 + r6, fr + 0);
    t14 = *G<u32>(fr + 0);
    return ((t14 != 1) ? 0 : t14);
}

// 0x30663c: machine-generated draft
// not decompiled yet: sub_2023B4, sub_2FE2E8, sub_30A05C
GFUNC(0x30663c, u32, sub_30663C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2023B4((u32)(u16)r1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 == 0) goto L_30667c;
    t2 = (u32)sub_30A05C(r5, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)(s32)*G<s16>(t2 + 0x5c);
    r1 = 0;
    r0 = (((s32)t3 <= (s32)0) ? 0 : t3);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t3 <= (s32)0) goto L_306678;
L_306674:
    r0 = 1;
L_306678:
    return r0;
L_30667c:
    t4 = (u32)sub_2FE2E8((u32)(u16)r4);
    if (t4 != 0) { t5 = *G<u8>(t4 + 0x34); }
    r0 = ((t4 != 0) ? t5 : t4);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t4 == 0) || (((t4 != 0) ? t5 : t4) == 0)) goto L_306678;
    goto L_306674;
}

// 0x306698: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_308F64
GFUNC(0x306698, u32, sub_306698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t3{}, t4{};
    float t1{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<float>(fr + 0x18);
    t2 = (u32)sub_307B40(r0, r1);
    *G<u32>(t2) = 0x4c8408;
    *G<u32>(t2 + 0x10) = r2;
    *G<u32>(t2 + 0x14) = r3;
    *G<float>(t2 + 0x18) = t1;
    t3 = (u32)sub_307B84(t2 + 0x1c, 0, 1);
    t4 = (u32)sub_308F64(t3 + 0x9c);
    *G<u8>(t4 + 0x1c) = 1;
    return t4 - 0xb8;
}

// 0x3066f0: machine-generated draft
// not decompiled yet: sub_306698
GFUNC(0x3066f0, u32, sub_3066F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t1) = 0x4c7b4c;
    return t1;
}

// 0x30671c: machine-generated draft
GFUNC(0x30671c, u32, sub_30671C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    return ((t1 != 0x16) ? 0 : ((t1 == 0x16) ? 1 : t1));
}

// 0x306730: machine-generated draft
GFUNC(0x306730, u32, sub_306730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t100{}, t103{}, t106{}, t109{}, t11{}, t112{}, t115{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t13{}, t130{}, t133{}, t136{}, t139{}, t14{}, t142{}, t145{}, t148{}, t15{}, t151{}, t154{}, t157{}, t16{}, t160{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t85{}, t88{}, t9{}, t91{}, t94{}, t97{};
    bool cnd_306dc4{};
    t1 = (u32)(s32)*G<s8>(r1 + 0xc9);
    r3 = r0;
    r4 = r1;
    r0 = t1;
    if ((t1 & 2) != 0) {
        t2 = *G<u8>(r4 + 0xca);
        t3 = (u32)(s32)*G<s8>(r4 + 0xc9);
        t4 = *G<u32>(r3 + ((t2 + (t2 << 1)) << 2));
        t5 = *G<u32>((r3 + ((t2 + (t2 << 1)) << 2)) + 4);
        t6 = *G<u32>((r3 + ((t2 + (t2 << 1)) << 2)) + 8);
        if ((t3 & 4) != 0) { t7 = *G<u8>(r4 + 0xcb); }
        r0 = (((t3 & 4) != 0) ? t7 : 0xff);
        r1 = t3;
        r3 = r3 + ((t2 + (t2 << 1)) << 2);
        r5 = t4;
        r6 = t5;
        r7 = t6;
        if ((t3 & 8) != 0) {
            t8 = *G<u8>(r4 + 0xcc);
            t9 = *G<u8>(r4 + 0xcd);
            t10 = *G<u8>(r4 + 0xce);
            t11 = ((u32)((s32)(s16)((r5 & 0xff)) * (s32)(s16)(t8)) + ((u32)((s32)(s16)((r5 & 0xff)) * (s32)(s16)(t8)) << 7)) + ((u32)((s32)(s16)((r5 & 0xff)) * (s32)(s16)(t8)) << 0xf);
            t12 = ((u32)((s32)(s16)((r6 & 0xff)) * (s32)(s16)(t9)) + ((u32)((s32)(s16)((r6 & 0xff)) * (s32)(s16)(t9)) << 7)) + ((u32)((s32)(s16)((r6 & 0xff)) * (s32)(s16)(t9)) << 0xf);
            t13 = ((u32)((s32)(s16)((r7 & 0xff)) * (s32)(s16)(t10)) + ((u32)((s32)(s16)((r7 & 0xff)) * (s32)(s16)(t10)) << 7)) + ((u32)((s32)(s16)((r7 & 0xff)) * (s32)(s16)(t10)) << 0xf);
            t14 = (u32)((s32)(s16)(((((r5 & 0xffffff00) | ((t11 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(t8)) + ((u32)((s32)(s16)(((((r5 & 0xffffff00) | ((t11 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(t8)) << 7);
            t15 = ((t14 + ((u32)((s32)(s16)(((((r5 & 0xffffff00) | ((t11 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(t8)) << 0xf)) >> 0x17) << 8;
            t16 = (u32)((s32)(s16)(((((r6 & 0xffffff00) | ((t12 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(t9)) + ((u32)((s32)(s16)(((((r6 & 0xffffff00) | ((t12 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(t9)) << 7);
            t17 = (u32)((s32)(s16)(((((r7 & 0xffffff00) | ((t13 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(t10)) + ((u32)((s32)(s16)(((((r7 & 0xffffff00) | ((t13 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(t10)) << 7);
            t18 = ((t15 & 0xff00) | (((r5 & 0xffffff00) | ((t11 << 1) >> 0x18)) & 0xffff00ff)) << 8;
            t19 = ((t17 + ((u32)((s32)(s16)(((((r7 & 0xffffff00) | ((t13 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(t10)) << 0xf)) >> 0x17) << 8;
            t20 = ((t16 + ((u32)((s32)(s16)(((((r6 & 0xffffff00) | ((t12 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(t9)) << 0xf)) >> 0x17) << 8;
            t21 = ((t20 & 0xff00) | (((r6 & 0xffffff00) | ((t12 << 1) >> 0x18)) & 0xffff00ff)) << 8;
            t22 = ((u32)((s32)(s16)((t18 >> 0x18)) * (s32)(s16)(t8)) + ((u32)((s32)(s16)((t18 >> 0x18)) * (s32)(s16)(t8)) << 7)) + ((u32)((s32)(s16)((t18 >> 0x18)) * (s32)(s16)(t8)) << 0xf);
            t23 = ((((r7 & 0xffffff00) | ((t13 << 1) >> 0x18)) & 0xffff00ff) | (t19 & 0xff00)) << 8;
            t24 = ((((r7 & 0xffffff00) | ((t13 << 1) >> 0x18)) & 0xffff00ff) | (t19 & 0xff00)) & 0xff00ffff;
            t25 = ((t15 & 0xff00) | (((r5 & 0xffffff00) | ((t11 << 1) >> 0x18)) & 0xffff00ff)) & 0xff00ffff;
            t26 = ((t20 & 0xff00) | (((r6 & 0xffffff00) | ((t12 << 1) >> 0x18)) & 0xffff00ff)) & 0xff00ffff;
            t27 = ((u32)((s32)(s16)((t21 >> 0x18)) * (s32)(s16)(t9)) + ((u32)((s32)(s16)((t21 >> 0x18)) * (s32)(s16)(t9)) << 7)) + ((u32)((s32)(s16)((t21 >> 0x18)) * (s32)(s16)(t9)) << 0xf);
            t28 = ((u32)((s32)(s16)((t23 >> 0x18)) * (s32)(s16)(t10)) + ((u32)((s32)(s16)((t23 >> 0x18)) * (s32)(s16)(t10)) << 7)) + ((u32)((s32)(s16)((t23 >> 0x18)) * (s32)(s16)(t10)) << 0xf);
            t29 = (u32)((s32)(s16)((((((t22 >> 0x17) << 0x10) & 0xff0000) | t25) >> 0x18)) * (s32)(s16)(t8)) + ((u32)((s32)(s16)((((((t22 >> 0x17) << 0x10) & 0xff0000) | t25) >> 0x18)) * (s32)(s16)(t8)) << 7);
            t30 = (((((t22 >> 0x17) << 0x10) & 0xff0000) | t25) & 0xffffff) | (((t29 + ((u32)((s32)(s16)((((((t22 >> 0x17) << 0x10) & 0xff0000) | t25) >> 0x18)) * (s32)(s16)(t8)) << 0xf)) >> 0x17) << 0x18);
            t31 = (u32)((s32)(s16)(((t26 | (((t27 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(t9)) + ((u32)((s32)(s16)(((t26 | (((t27 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(t9)) << 7);
            t32 = (u32)((s32)(s16)(((t24 | (((t28 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(t10)) + ((u32)((s32)(s16)(((t24 | (((t28 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(t10)) << 7);
            t33 = ((t26 | (((t27 >> 0x17) << 0x10) & 0xff0000)) & 0xffffff) | (((t31 + ((u32)((s32)(s16)(((t26 | (((t27 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(t9)) << 0xf)) >> 0x17) << 0x18);
            t34 = ((t24 | (((t28 >> 0x17) << 0x10) & 0xff0000)) & 0xffffff) | (((t32 + ((u32)((s32)(s16)(((t24 | (((t28 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(t10)) << 0xf)) >> 0x17) << 0x18);
            r1 = (t32 + ((u32)((s32)(s16)(((t24 | (((t28 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(t10)) << 0xf)) >> 0x17;
            r9 = t31;
            r3 = (t31 + ((u32)((s32)(s16)(((t26 | (((t27 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(t9)) << 0xf)) >> 0x17;
            r12 = (t26 | (((t27 >> 0x17) << 0x10) & 0xff0000)) & 0xffffff;
            r10 = ((t27 >> 0x17) << 0x10) & 0xff0000;
            r8 = (u32)((s32)(s16)(((t24 | (((t28 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(t10));
            r11 = ((((t22 >> 0x17) << 0x10) & 0xff0000) | t25) >> 0x18;
            r5 = t30;
            r6 = t33;
            r7 = t34;
        }
        if (r0 != 0xff) {
            t35 = ((u32)((s32)(s16)((r5 & 0xff)) * (s32)(s16)(r0)) + ((u32)((s32)(s16)((r5 & 0xff)) * (s32)(s16)(r0)) << 7)) + ((u32)((s32)(s16)((r5 & 0xff)) * (s32)(s16)(r0)) << 0xf);
            t36 = ((u32)((s32)(s16)((r7 & 0xff)) * (s32)(s16)(r0)) + ((u32)((s32)(s16)((r7 & 0xff)) * (s32)(s16)(r0)) << 7)) + ((u32)((s32)(s16)((r7 & 0xff)) * (s32)(s16)(r0)) << 0xf);
            t37 = ((u32)((s32)(s16)((r6 & 0xff)) * (s32)(s16)(r0)) + ((u32)((s32)(s16)((r6 & 0xff)) * (s32)(s16)(r0)) << 7)) + ((u32)((s32)(s16)((r6 & 0xff)) * (s32)(s16)(r0)) << 0xf);
            t38 = (u32)((s32)(s16)(((((r5 & 0xffffff00) | ((t35 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r0)) + ((u32)((s32)(s16)(((((r5 & 0xffffff00) | ((t35 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r0)) << 7);
            t39 = (u32)((s32)(s16)(((((r7 & 0xffffff00) | ((t36 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r0)) + ((u32)((s32)(s16)(((((r7 & 0xffffff00) | ((t36 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r0)) << 7);
            t40 = (u32)((s32)(s16)(((((r6 & 0xffffff00) | ((t37 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r0)) + ((u32)((s32)(s16)(((((r6 & 0xffffff00) | ((t37 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r0)) << 7);
            t41 = ((t38 + ((u32)((s32)(s16)(((((r5 & 0xffffff00) | ((t35 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r0)) << 0xf)) >> 0x17) << 8;
            t42 = ((t39 + ((u32)((s32)(s16)(((((r7 & 0xffffff00) | ((t36 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r0)) << 0xf)) >> 0x17) << 8;
            t43 = ((t40 + ((u32)((s32)(s16)(((((r6 & 0xffffff00) | ((t37 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r0)) << 0xf)) >> 0x17) << 8;
            t44 = ((t41 & 0xff00) | (((r5 & 0xffffff00) | ((t35 << 1) >> 0x18)) & 0xffff00ff)) << 8;
            t45 = ((((r6 & 0xffffff00) | ((t37 << 1) >> 0x18)) & 0xffff00ff) | (t43 & 0xff00)) << 8;
            t46 = ((((r7 & 0xffffff00) | ((t36 << 1) >> 0x18)) & 0xffff00ff) | (t42 & 0xff00)) << 8;
            t47 = ((t41 & 0xff00) | (((r5 & 0xffffff00) | ((t35 << 1) >> 0x18)) & 0xffff00ff)) & 0xff00ffff;
            t48 = ((u32)((s32)(s16)((t44 >> 0x18)) * (s32)(s16)(r0)) + ((u32)((s32)(s16)((t44 >> 0x18)) * (s32)(s16)(r0)) << 7)) + ((u32)((s32)(s16)((t44 >> 0x18)) * (s32)(s16)(r0)) << 0xf);
            t49 = ((u32)((s32)(s16)((t45 >> 0x18)) * (s32)(s16)(r0)) + ((u32)((s32)(s16)((t45 >> 0x18)) * (s32)(s16)(r0)) << 7)) + ((u32)((s32)(s16)((t45 >> 0x18)) * (s32)(s16)(r0)) << 0xf);
            t50 = ((u32)((s32)(s16)((t46 >> 0x18)) * (s32)(s16)(r0)) + ((u32)((s32)(s16)((t46 >> 0x18)) * (s32)(s16)(r0)) << 7)) + ((u32)((s32)(s16)((t46 >> 0x18)) * (s32)(s16)(r0)) << 0xf);
            t51 = ((((r6 & 0xffffff00) | ((t37 << 1) >> 0x18)) & 0xffff00ff) | (t43 & 0xff00)) & 0xff00ffff;
            t52 = ((((r7 & 0xffffff00) | ((t36 << 1) >> 0x18)) & 0xffff00ff) | (t42 & 0xff00)) & 0xff00ffff;
            t53 = (u32)((s32)(s16)((((((t48 >> 0x17) << 0x10) & 0xff0000) | t47) >> 0x18)) * (s32)(s16)(r0)) + ((u32)((s32)(s16)((((((t48 >> 0x17) << 0x10) & 0xff0000) | t47) >> 0x18)) * (s32)(s16)(r0)) << 7);
            t54 = (u32)((s32)(s16)(((t52 | (((t50 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(r0)) + ((u32)((s32)(s16)(((t52 | (((t50 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(r0)) << 7);
            t55 = (u32)((s32)(s16)(((t51 | (((t49 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(r0)) + ((u32)((s32)(s16)(((t51 | (((t49 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(r0)) << 7);
            t56 = (((t53 + ((u32)((s32)(s16)((((((t48 >> 0x17) << 0x10) & 0xff0000) | t47) >> 0x18)) * (s32)(s16)(r0)) << 0xf)) >> 0x17) << 0x18) | (((((t48 >> 0x17) << 0x10) & 0xff0000) | t47) & 0xffffff);
            t57 = ((t51 | (((t49 >> 0x17) << 0x10) & 0xff0000)) & 0xffffff) | (((t55 + ((u32)((s32)(s16)(((t51 | (((t49 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(r0)) << 0xf)) >> 0x17) << 0x18);
            t58 = ((t52 | (((t50 >> 0x17) << 0x10) & 0xff0000)) & 0xffffff) | (((t54 + ((u32)((s32)(s16)(((t52 | (((t50 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(r0)) << 0xf)) >> 0x17) << 0x18);
            r1 = (t53 + ((u32)((s32)(s16)((((((t48 >> 0x17) << 0x10) & 0xff0000) | t47) >> 0x18)) * (s32)(s16)(r0)) << 0xf)) >> 0x17;
            r12 = (t52 | (((t50 >> 0x17) << 0x10) & 0xff0000)) & 0xffffff;
            r8 = (t51 | (((t49 >> 0x17) << 0x10) & 0xff0000)) & 0xffffff;
            r5 = t56;
            r9 = t55;
            r3 = (t55 + ((u32)((s32)(s16)(((t51 | (((t49 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(r0)) << 0xf)) >> 0x17;
            r7 = t58;
            r6 = t57;
            r0 = (t54 + ((u32)((s32)(s16)(((t52 | (((t50 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(r0)) << 0xf)) >> 0x17;
        }
        if (r2 != 0xff) {
            t59 = ((u32)((s32)(s16)((r5 & 0xff)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)((r5 & 0xff)) * (s32)(s16)(r2)) << 7)) + ((u32)((s32)(s16)((r5 & 0xff)) * (s32)(s16)(r2)) << 0xf);
            t60 = ((u32)((s32)(s16)((r6 & 0xff)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)((r6 & 0xff)) * (s32)(s16)(r2)) << 7)) + ((u32)((s32)(s16)((r6 & 0xff)) * (s32)(s16)(r2)) << 0xf);
            t61 = ((u32)((s32)(s16)((r7 & 0xff)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)((r7 & 0xff)) * (s32)(s16)(r2)) << 7)) + ((u32)((s32)(s16)((r7 & 0xff)) * (s32)(s16)(r2)) << 0xf);
            t62 = (u32)((s32)(s16)(((((r5 & 0xffffff00) | ((t59 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)(((((r5 & 0xffffff00) | ((t59 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r2)) << 7);
            t63 = (u32)((s32)(s16)(((((r6 & 0xffffff00) | ((t60 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)(((((r6 & 0xffffff00) | ((t60 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r2)) << 7);
            t64 = (u32)((s32)(s16)(((((r7 & 0xffffff00) | ((t61 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)(((((r7 & 0xffffff00) | ((t61 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r2)) << 7);
            t65 = ((t62 + ((u32)((s32)(s16)(((((r5 & 0xffffff00) | ((t59 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r2)) << 0xf)) >> 0x17) << 8;
            t66 = ((t63 + ((u32)((s32)(s16)(((((r6 & 0xffffff00) | ((t60 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r2)) << 0xf)) >> 0x17) << 8;
            t67 = ((t65 & 0xff00) | (((r5 & 0xffffff00) | ((t59 << 1) >> 0x18)) & 0xffff00ff)) << 8;
            t68 = ((t64 + ((u32)((s32)(s16)(((((r7 & 0xffffff00) | ((t61 << 1) >> 0x18)) << 0x10) >> 0x18)) * (s32)(s16)(r2)) << 0xf)) >> 0x17) << 8;
            t69 = ((t66 & 0xff00) | (((r6 & 0xffffff00) | ((t60 << 1) >> 0x18)) & 0xffff00ff)) << 8;
            t70 = ((t68 & 0xff00) | (((r7 & 0xffffff00) | ((t61 << 1) >> 0x18)) & 0xffff00ff)) << 8;
            t71 = ((t65 & 0xff00) | (((r5 & 0xffffff00) | ((t59 << 1) >> 0x18)) & 0xffff00ff)) & 0xff00ffff;
            t72 = ((t66 & 0xff00) | (((r6 & 0xffffff00) | ((t60 << 1) >> 0x18)) & 0xffff00ff)) & 0xff00ffff;
            t73 = ((u32)((s32)(s16)((t67 >> 0x18)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)((t67 >> 0x18)) * (s32)(s16)(r2)) << 7)) + ((u32)((s32)(s16)((t67 >> 0x18)) * (s32)(s16)(r2)) << 0xf);
            t74 = ((t68 & 0xff00) | (((r7 & 0xffffff00) | ((t61 << 1) >> 0x18)) & 0xffff00ff)) & 0xff00ffff;
            t75 = ((u32)((s32)(s16)((t69 >> 0x18)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)((t69 >> 0x18)) * (s32)(s16)(r2)) << 7)) + ((u32)((s32)(s16)((t69 >> 0x18)) * (s32)(s16)(r2)) << 0xf);
            t76 = ((u32)((s32)(s16)((t70 >> 0x18)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)((t70 >> 0x18)) * (s32)(s16)(r2)) << 7)) + ((u32)((s32)(s16)((t70 >> 0x18)) * (s32)(s16)(r2)) << 0xf);
            t77 = (u32)((s32)(s16)((((((t73 >> 0x17) << 0x10) & 0xff0000) | t71) >> 0x18)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)((((((t73 >> 0x17) << 0x10) & 0xff0000) | t71) >> 0x18)) * (s32)(s16)(r2)) << 7);
            t78 = (u32)((s32)(s16)(((t74 | (((t76 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)(((t74 | (((t76 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(r2)) << 7);
            t79 = (u32)((s32)(s16)((((((t75 >> 0x17) << 0x10) & 0xff0000) | t72) >> 0x18)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)((((((t75 >> 0x17) << 0x10) & 0xff0000) | t72) >> 0x18)) * (s32)(s16)(r2)) << 7);
            t80 = (((t77 + ((u32)((s32)(s16)((((((t73 >> 0x17) << 0x10) & 0xff0000) | t71) >> 0x18)) * (s32)(s16)(r2)) << 0xf)) >> 0x17) << 0x18) | (((((t73 >> 0x17) << 0x10) & 0xff0000) | t71) & 0xffffff);
            t81 = (((((t75 >> 0x17) << 0x10) & 0xff0000) | t72) & 0xffffff) | (((t79 + ((u32)((s32)(s16)((((((t75 >> 0x17) << 0x10) & 0xff0000) | t72) >> 0x18)) * (s32)(s16)(r2)) << 0xf)) >> 0x17) << 0x18);
            t82 = ((t74 | (((t76 >> 0x17) << 0x10) & 0xff0000)) & 0xffffff) | (((t78 + ((u32)((s32)(s16)(((t74 | (((t76 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(r2)) << 0xf)) >> 0x17) << 0x18);
            r0 = (t77 + ((u32)((s32)(s16)((((((t73 >> 0x17) << 0x10) & 0xff0000) | t71) >> 0x18)) * (s32)(s16)(r2)) << 0xf)) >> 0x17;
            r3 = (t74 | (((t76 >> 0x17) << 0x10) & 0xff0000)) & 0xffffff;
            r1 = (t79 + ((u32)((s32)(s16)((((((t75 >> 0x17) << 0x10) & 0xff0000) | t72) >> 0x18)) * (s32)(s16)(r2)) << 0xf)) >> 0x17;
            r8 = t77;
            r12 = ((((t73 >> 0x17) << 0x10) & 0xff0000) | t71) & 0xffffff;
            r7 = t82;
            r5 = t80;
            r6 = t81;
            r9 = (u32)((s32)(s16)((t69 >> 0x18)) * (s32)(s16)(r2)) + ((u32)((s32)(s16)((t69 >> 0x18)) * (s32)(s16)(r2)) << 7);
            r2 = (t78 + ((u32)((s32)(s16)(((t74 | (((t76 >> 0x17) << 0x10) & 0xff0000)) >> 0x18)) * (s32)(s16)(r2)) << 0xf)) >> 0x17;
        }
        t85 = vcallx(r4, 6, 0, r5 & 0xff, *G<u32>(*G<u32>(r4) + 0x18), f0, f1, 0, 0, f2, f3);
        t88 = vcall(r4, 6, 1, r6 & 0xff);
        t91 = vcall(r4, 6, 2, r7 & 0xff);
        t94 = vcall(r4, 6, 4, (r5 << 0x10) >> 0x18);
        t97 = vcall(r4, 6, 5, (r6 << 0x10) >> 0x18);
        t100 = vcall(r4, 6, 6, (r7 << 0x10) >> 0x18);
        t103 = vcall(r4, 6, 8, (r5 << 8) >> 0x18);
        t106 = vcall(r4, 6, 9, (r6 << 8) >> 0x18);
        t109 = vcall(r4, 6, 0xa, (r7 << 8) >> 0x18);
        t112 = vcall(r4, 6, 0xc, r5 >> 0x18);
        t115 = vcall(r4, 6, 0xd, r6 >> 0x18);
        return vcall(r4, 6, 0xe, r7 >> 0x18, 0);
    }
    r5 = 0xff;
    r6 = 0xff;
    r7 = 0xff;
    if ((r0 & 8) != 0) {
        t118 = *G<u8>(r4 + 0xcc);
        t119 = *G<u8>(r4 + 0xcd);
        t120 = *G<u8>(r4 + 0xce);
        r5 = t118;
        r6 = t119;
        r7 = t120;
    }
    if ((r0 & 4) != 0) { t121 = *G<u8>(r4 + 0xcb); }
    cnd_306dc4 = ((r0 & 4) == 0) || ((((r0 & 4) != 0) ? t121 : r0) == 0xff);
    r0 = (((r0 & 4) != 0) ? t121 : r0);
    if (!(cnd_306dc4)) {
        t122 = ((u32)((s32)(s16)(r5) * (s32)(s16)(r0)) + ((u32)((s32)(s16)(r5) * (s32)(s16)(r0)) << 7)) + ((u32)((s32)(s16)(r5) * (s32)(s16)(r0)) << 0xf);
        t123 = ((u32)((s32)(s16)(r7) * (s32)(s16)(r0)) + ((u32)((s32)(s16)(r7) * (s32)(s16)(r0)) << 7)) + ((u32)((s32)(s16)(r7) * (s32)(s16)(r0)) << 0xf);
        t124 = ((u32)((s32)(s16)(r6) * (s32)(s16)(r0)) + ((u32)((s32)(s16)(r6) * (s32)(s16)(r0)) << 7)) + ((u32)((s32)(s16)(r6) * (s32)(s16)(r0)) << 0xf);
        r1 = t124 << 1;
        r3 = t124;
        r0 = t123 << 1;
        r6 = (t124 << 1) >> 0x18;
        r12 = t122 << 1;
        r5 = (t122 << 1) >> 0x18;
        r7 = (t123 << 1) >> 0x18;
    }
    if (r2 != 0xff) {
        t125 = ((u32)((s32)(s16)(r5) * (s32)(s16)(r2)) + ((u32)((s32)(s16)(r5) * (s32)(s16)(r2)) << 7)) + ((u32)((s32)(s16)(r5) * (s32)(s16)(r2)) << 0xf);
        t126 = ((u32)((s32)(s16)(r6) * (s32)(s16)(r2)) + ((u32)((s32)(s16)(r6) * (s32)(s16)(r2)) << 7)) + ((u32)((s32)(s16)(r6) * (s32)(s16)(r2)) << 0xf);
        t127 = ((u32)((s32)(s16)(r7) * (s32)(s16)(r2)) + ((u32)((s32)(s16)(r7) * (s32)(s16)(r2)) << 7)) + ((u32)((s32)(s16)(r7) * (s32)(s16)(r2)) << 0xf);
        r1 = t126 << 1;
        r0 = t127 << 1;
        r5 = (t125 << 1) >> 0x18;
        r3 = t127;
        r12 = (u32)((s32)(s16)(r7) * (s32)(s16)(r2)) + ((u32)((s32)(s16)(r7) * (s32)(s16)(r2)) << 7);
        r6 = (t126 << 1) >> 0x18;
        r2 = t125 << 1;
        r7 = (t127 << 1) >> 0x18;
    }
    t130 = vcallx(r4, 6, 0, r5, *G<u32>(*G<u32>(r4) + 0x18), f0, f1, 0, 0, f2, f3);
    t133 = vcall(r4, 6, 1, r6);
    t136 = vcall(r4, 6, 2, r7);
    t139 = vcall(r4, 6, 4, r5);
    t142 = vcall(r4, 6, 5, r6);
    t145 = vcall(r4, 6, 6, r7);
    t148 = vcall(r4, 6, 8, r5);
    t151 = vcall(r4, 6, 9, r6);
    t154 = vcall(r4, 6, 0xa, r7);
    t157 = vcall(r4, 6, 0xc, r5);
    t160 = vcall(r4, 6, 0xd, r6);
    return vcall(r4, 6, 0xe, r7, 0);
}

// 0x306f78: machine-generated draft
GFUNC(0x306f78, u32, sub_306F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t16{}, t19{}, t2{}, t22{}, t26{}, t27{}, t3{}, t30{}, t31{}, t34{}, t38{}, t39{}, t42{}, t43{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t59{}, t7{};
    bool cnd_3071f4{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)(s32)*G<s8>(r1 + 0xc9);
    r6 = r0;
    r4 = r1;
    r5 = r0 + 0xc00;
    r0 = t1;
    if ((t1 & 1) != 0) {
        if ((r0 & 2) == 0) goto L_30725c;
        t2 = *G<u8>(r4 + 0xca);
        t3 = *G<u16>(r5);
        r0 = t2;
        r1 = t3;
        if (t3 > t2) goto L_30725c;
    }
    *G<u8>(r4 + 0xc9) = *G<u8>(r4 + 0xc9) | 1;
    t7 = vcallx(r4, 5, 0, *G<u32>(*G<u32>(r4) + 0x14), r3, f0, f1);
    t10 = vcall(r4, 5, 1);
    t13 = vcall(r4, 5, 2);
    *G<u32>(fr + 0x18) = t13;
    *G<u32>(fr + 8) = (r4 & 0xffffff00) | (t13 & 0xff);
    t16 = vcall(r4, 5, 4);
    *G<u32>(fr + 0) = (((r8 & 0xffffff00) | (t7 & 0xff)) & 0xffff00ff) | ((t16 << 8) & 0xff00);
    t19 = vcallx(r4, 5, 5, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0x20) = t19;
    t22 = vcallx(r4, 5, 6, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 8) = (*G<u32>(fr + 8) & 0xffff00ff) | ((t22 << 8) & 0xff00);
    t26 = vcallx(r4, 5, 8, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t27 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x28) = t26;
    *G<u32>(fr + 0) = (t27 & 0xff00ffff) | ((t26 << 0x10) & 0xff0000);
    t30 = vcallx(r4, 5, 9, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0x2c) = t30;
    t31 = ((((r11 & 0xffffff00) | (t10 & 0xff)) & 0xffff00ff) | ((t19 << 8) & 0xff00)) & 0xff00ffff;
    *G<u32>(fr + 4) = t31 | ((t30 << 0x10) & 0xff0000);
    t34 = vcallx(r4, 5, 0xa, *G<u32>(*G<u32>(r4) + 0x14), t31 | ((t30 << 0x10) & 0xff0000), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 8) = ((t34 << 0x10) & 0xff0000) | (*G<u32>(fr + 8) & 0xff00ffff);
    t38 = vcallx(r4, 5, 0xc, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t39 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x34) = t38;
    *G<u32>(fr + 0) = (t39 & 0xffffff) | (t38 << 0x18);
    t42 = vcallx(r4, 5, 0xd, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t43 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x38) = t42;
    *G<u32>(fr + 4) = (t43 & 0xffffff) | (t42 << 0x18);
    t46 = vcallx(r4, 5, 0xe, *G<u32>(*G<u32>(r4) + 0x14), t43 & 0xffffff, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t47 = *G<u32>(fr + 8);
    r1 = t46;
    r0 = (t47 & 0xffffff) | (t46 << 0x18);
    r2 = t46 << 0x18;
    r3 = 0;
    r14 = 0;
    r7 = t7;
    r10 = t22;
    r9 = t10;
    r11 = t34;
    r8 = t16;
    if (!((t7 != 0xff) || (t10 != 0xff))) {
        t48 = *G<u32>(fr + 0x18);
        r2 = t48;
        if (!((t48 != 0xff) || (r8 != 0xff))) {
            t49 = *G<u32>(fr + 0x20);
            r2 = t49;
            if (!((t49 != 0xff) || (r10 != 0xff))) {
                t50 = *G<u32>(fr + 0x28);
                if (t50 == 0xff) { t51 = *G<u32>(fr + 0x2c); }
                r2 = ((t50 == 0xff) ? t51 : t50);
                if (!((t50 != 0xff) || (((t50 == 0xff) ? t51 : t50) != 0xff))) {
                    if (r11 == 0xff) { t52 = *G<u32>(fr + 0x34); }
                    cnd_3071f4 = (r11 != 0xff) || (((r11 == 0xff) ? t52 : r2) != 0xff);
                    r2 = ((r11 == 0xff) ? t52 : r2);
                    if (!(cnd_3071f4)) {
                        t53 = *G<u32>(fr + 0x38);
                        r2 = t53;
                        if ((t53 == 0xff) && (r1 == 0xff)) goto L_30725c;
                    }
                }
            }
        }
    }
    t54 = *G<u16>(r5);
    r1 = t54;
    if (t54 < 0x100) {
        *G<u32>(r6 + ((r1 + (r1 << 1)) << 2)) = *G<u32>(fr + 0);
        t56 = *G<u32>(fr + 4);
        *G<u32>((r6 + ((r1 + (r1 << 1)) << 2)) + 4) = t56;
        *G<u32>((r6 + ((r1 + (r1 << 1)) << 2)) + 8) = r0;
        *G<u8>(r4 + 0xca) = *G<u16>(r5);
        *G<u16>(r5) = *G<u16>(r5) + 1;
        t59 = *G<u8>(r4 + 0xc9);
        *G<u8>(r4 + 0xc9) = t59 | 2;
        r2 = r6 + ((r1 + (r1 << 1)) << 2);
        r0 = t59 | 2;
        r1 = t56;
    }
L_30725c:
    return r0;
}

// 0x307264: machine-generated draft
GFUNC(0x307264, u32, sub_307264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t9{};
    bool cnd_3072d0{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x20);
    if (t2 != 0) { t3 = *G<u32>(t1); }
    r2 = ((t2 != 0) ? t3 : t1);
    r12 = t2;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t1) == 0))) {
    L_307280:
        t4 = *G<u32>(r12 + ((u32)((s32)r2 >> 1) << 3));
        t5 = ((r1 >= t4) ? 0 : 1);
        r3 = r12 + ((u32)((s32)r2 >> 1) << 3);
        r6 = 0;
        r5 = 0;
        r4 = t4;
        r7 = (r1 - t4) | ((0 - 0) - t5);
        r8 = (0 - 0) - t5;
        if (((r1 - t4) | ((0 - 0) - t5)) == 0) {
            if (r3 == 0) goto L_3072e8;
            *G<u8>(r0 + 0x14) = 3;
            *G<u32>(r0 + 0xc) = *G<u32>(r3 + 4);
            *G<u32>(r0 + 8) = *G<u32>(r3);
            return *G<u32>(r3 + 4);
        }
        t9 = r5;
        t10 = r6;
        t11 = ((r4 >= r1) ? 0 : 1);
        cnd_3072d0 = (u32)((s32)((((s64)(s32)t9 - (s32)t10 - t11) < 0) ? (r2 - 1) : r2) >> 1) != 0;
        r4 = (t9 - t10) - t11;
        r2 = (u32)((s32)((((s64)(s32)t9 - (s32)t10 - t11) < 0) ? (r2 - 1) : r2) >> 1);
        r12 = ((((s64)(s32)t9 - (s32)t10 - t11) < 0) ? (r3 + 8) : r12);
        if (cnd_3072d0) goto L_307280;
    }
L_3072e8:
    return 0xffffffff;
}

// 0x3072f4: machine-generated draft
// not decompiled yet: sub_2E7CEC, sub_307B40, sub_307F4C, sub_307FB0, sub_308030, sub_308C28, sub_308CEC, sub_30A6B4
GFUNC(0x3072f4, u32, sub_3072F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_307B40(r0, r1);
    *G<u32>(t1) = 0x4c7714;
    t2 = (u32)sub_30A6B4(t1 + 0x10, 0);
    *G<u32>(t2 + 0x18) = r2;
    *G<u32>(t2 + 0x1c) = r3;
    t3 = *G<u16>(r3 + 0x50);
    if ((t3 == 0x52) || (t3 == 0x53)) { *G<u8>(t2 - 8) = (((t3 == 0x52) || (t3 == 0x53)) ? 0 : t3); }
    t4 = (u32)sub_307F4C(t2, r3);
    *G<u32>(t2 - 0x10) = 0x4c8dc4;
    *G<u32>(t2 + 0x20) = r2;
    t6 = (u32)sub_308030(t2 + 0x24);
    t7 = (u32)sub_308030(t6 + 0x18);
    t9 = *G<u16>(*G<u32>(t7 - 0x20) + 0x50);
    r5 = r2;
    r6 = r3;
    r0 = t9;
    r1 = 0;
    r14 = 0;
    r4 = t7 - 0x4c;
    r2 = 0;
    r3 = 0;
    if (!((t9 == 0x52) || (t9 == 0x53))) {
        t11 = *G<u8>(*G<u32>(0x530640) + 0x405);
        *G<u32>(fr + 0) = 2;
        t12 = (u32)sub_307FB0(r4 + 0x34, 0x15be1ad4, 0xdd44a400, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t13 = (u32)sub_308C28(r4 + 0x34, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_308CEC(r4 + 0x34, 0);
        *G<u32>(fr + 0) = 2;
        t16 = (u32)sub_307FB0(r4 + 0x4c, 0x15be1ad4, 0xa735e400, ((t11 != 0) ? 3 : 1), 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        t17 = (u32)sub_308C28(r4 + 0x4c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_308CEC(r4 + 0x4c, 0);
        t21 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cd);
        r0 = t21;
        r7 = 0x15be1ad4;
        r6 = 2;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r5 = t11;
        r14 = 0;
        if (t21 != 0) {
            *G<float>(fr + 0) = 0.699999988079071f;
            *G<float>(fr + 4) = 0.699999988079071f;
            *G<float>(fr + 8) = 0.699999988079071f;
            t22 = (u32)sub_2E7CEC(r4 + 0x34, fr + 0);
            r1 = 0;
            r0 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r4;
}

// 0x307454: machine-generated draft
// not decompiled yet: sub_2E619C, sub_2F9728, sub_307AA8, sub_309A20
GFUNC(0x307454, u32, sub_307454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t3 = (u32)sub_2E619C(*G<u32>(*G<u32>(0x5361e4) + 0x14), r0);
    t4 = *G<u8>(t3 + 0x86);
    r5 = r0;
    r1 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t3;
    r0 = t4;
    if (t4 == 0) {
        t5 = *G<u32>(0x4ec440);
        t7 = *G<u32>(*G<u32>(t5 + 0x42c));
        if (t7 > r5) { *G<u32>(t5 + 0x434) = r5; }
        if (t7 > r5) { *G<u8>(t5 + 0x43c) = ((t7 > r5) ? 1 : t7); }
        t8 = (u32)sub_309A20(t5 + 0x428, ((t7 <= r5) ? 0xffffffff : r5));
        t9 = xr.r1;
        *G<u32>(t5 + 0x438) = t8;
        r0 = t8;
        r1 = t9;
        r4 = t5 + 0x428;
        r2 = 0;
        r14 = 0;
        if (t8 != 0) {
            t10 = *G<u8>(r0 + 0x4f);
            r1 = t10;
            if (t10 != 0) {
                t11 = (u32)sub_307AA8(r5, 3);
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t12 = *G<u8>(r0 + 0x4e);
                r1 = t12;
                if (t12 != 0) {
                    t13 = (u32)sub_307AA8(r5, 2);
                    r1 = 0;
                    r0 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t14 = *G<u8>(r0 + 0x4d);
                    r0 = t14;
                    if (t14 != 0) {
                        t15 = (u32)sub_307AA8(r5, 1);
                        r1 = 0;
                        r0 = t15;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            return sub_2F9728(r6, 1);
        }
    }
    return r0;
}

// 0x3077c0: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20
GFUNC(0x3077c0, u32, sub_3077C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = r0;
    r6 = r1;
    if (r0 != 0) {
        t1 = *G<u32>(0x4ec440);
        t3 = *G<u32>(*G<u32>(t1 + 0x2dc));
        if (t3 > r0) { *G<u32>(t1 + 0x2e4) = r0; }
        if (t3 > r0) { *G<u8>(t1 + 0x2ec) = ((t3 > r0) ? 1 : t3); }
        t4 = (u32)sub_309A20(t1 + 0x2d8, ((t3 <= r0) ? 0xffffffff : r0));
        t5 = xr.r1;
        *G<u32>(t1 + 0x2e8) = t4;
        if (r5 < 0x3a) { t6 = *G<u8>(t4 + 0x20); }
        r1 = ((r5 < 0x3a) ? t6 : t5);
        r0 = t4;
        r4 = t1 + 0x2d8;
        r2 = 0;
        r14 = 0;
        if ((r5 < 0x3a) && (r6 < ((r5 < 0x3a) ? t6 : t5))) goto L_307820;
    }
    return 0;
L_307820:
    t7 = *G<u16>(r0 + 0x1e);
    t8 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t9 = (u32)sub_2F1610(t8, 0x91, t7 + r6, fr + 0);
    return *G<u32>(fr + 0) & 0xff;
}

// 0x307858: machine-generated draft
// not decompiled yet: sub_2F96CC
GFUNC(0x307858, u32, sub_307858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = (u32)sub_2F96CC(r0, r1, r2);
    *G<u32>(t3 + 0xf0) = r2;
    *G<u16>(t3 + 0xf4) = t2;
    *G<u32>(t3 + 0xf8) = r3;
    *G<u8>(t3 + 0xfc) = t1;
    *G<u32>(t3) = 0x4c8b8c;
    return t3;
}

// 0x30788c: machine-generated draft
// not decompiled yet: sub_2D616C
GFUNC(0x30788c, u32, sub_30788C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_2D616C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3078a0: machine-generated draft
// not decompiled yet: sub_2D5CEC, sub_3154A4
GFUNC(0x3078a0, u32, sub_3078A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t18{}, t4{}, t5{}, t6{};
    float t13{}, t15{}, t16{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0xc) = *G<u32>(r1);
    *G<u32>(fr + 0x10) = *G<u32>(r1 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(r1 + 8);
    t4 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r0 + 0x10);
        t6 = (u32)sub_3154A4(fr + 0xc, t5 + 0x14, fr + 0xc);
        r0 = t6;
        r2 = fr + 0xc;
        r1 = t5 + 0x14;
        r14 = 0;
    }
    *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
    t8 = *G<float>(fr + 0x10);
    *G<float>(fr + 4) = t8;
    t9 = *G<float>(fr + 0x14);
    *G<float>(fr + 8) = t9;
    t10 = *G<u32>(r4 + 4);
    r0 = t10;
    f3 = t8;
    f1 = t9;
    if (t10 != 0) {
        t11 = *G<u8>(r4 + 0x1c);
        r1 = fr + 0;
        if (t11 != 0) {
            t13 = *G<float>(*G<u32>(0x530640) + 0x40c);
            t15 = *G<float>(*G<u32>(0x5361e4) + 0x40);
            t16 = (!(((t13 * t13) + (f1 - t15) * (f1 - t15)) <= 0.0f) ? sqrtf(((t13 * t13) + (f1 - t15) * (f1 - t15))) : 0.0f);
            *G<float>(fr + 4) = f3 + t16;
            r0 = *G<u32>(r4 + 4);
            f0 = f3 + t16;
            f2 = f1 - t15;
            f1 = (t13 * t13) + (f1 - t15) * (f1 - t15);
        }
        t18 = (u32)sub_2D5CEC(r0, r1);
        r0 = t18;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x307974: machine-generated draft
// not decompiled yet: sub_2F96CC
GFUNC(0x307974, u32, sub_307974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = (u32)sub_2F96CC(r0, r1, r2);
    *G<u32>(t3 + 0xf0) = r2;
    *G<u16>(t3 + 0xf4) = t2;
    *G<u32>(t3) = 0x4c74f0;
    *G<u32>(t3 + 0xf8) = r3;
    *G<u8>(t3 + 0xfc) = t1;
    return t3;
}

// 0x3079a8: machine-generated draft
// not decompiled yet: sub_17D064
GFUNC(0x3079a8, u32, sub_3079A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_17D064(r0, r1, 0, r2);
    *G<u32>(t1) = 0x4c846c;
    return t1;
}

// 0x3079c8: machine-generated draft
GFUNC(0x3079c8, u32, sub_3079C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xf0);
    t4 = vcallx(t1, 3, r1, *G<u32>(*G<u32>(t1) + 0xc), r3, f0);
    t5 = *G<u32>(r0 + 0xf0);
    t6 = *G<u32>(t5 + 0xc);
    t7 = ((r1 == 0) ? (((r1 != 0) ? (t6 | 0x80) : t6) & 0xffffff7f) : ((r1 != 0) ? (t6 | 0x80) : t6));
    *G<u32>(t5 + 0xc) = t7;
    t8 = *G<u32>(r0 + 0xf0);
    t9 = *G<u32>(t8 + 0x8c);
    r4 = t9;
    r0 = t8;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t7;
    if (t9 != 0) {
        t12 = vcall(r4, 3, r5, *G<u32>(*G<u32>(r4) + 0xc), r3);
        t13 = *G<u32>(r4 + 0xc);
        t14 = ((r5 == 0) ? (((r5 != 0) ? (t13 | 0x80) : t13) & 0xffffff7f) : ((r5 != 0) ? (t13 | 0x80) : t13));
        *G<u32>(r4 + 0xc) = t14;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x307a3c: machine-generated draft
// not decompiled yet: sub_2F96CC
GFUNC(0x307a3c, u32, sub_307A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F96CC(r0, r1, r2);
    *G<u32>(t1) = 0x4c7788;
    *G<u32>(t1 + 0xf0) = r2;
    return t1;
}

// 0x307a5c: machine-generated draft
// not decompiled yet: sub_2F96CC
GFUNC(0x307a5c, u32, sub_307A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F96CC(r0, r1, r2);
    *G<u32>(t1 + 0xf0) = r2;
    *G<u8>(t1 + 0xf4) = r3;
    *G<u32>(t1) = 0x4c76f0;
    return t1;
}

// 0x307a84: machine-generated draft
// not decompiled yet: sub_2F142C, sub_2F82F4
GFUNC(0x307a84, u32, sub_307A84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 0x124);
    r0 = t1;
    if (t1 != 0) {
        r1 = 1;
        r0 = 0x15;
    } else {
        r1 = 0;
        r0 = 0x15;
    }
    t3 = (u32)sub_2F82F4();
    return sub_2F142C(t3, r0, r1);
}

// 0x307aa8: machine-generated draft
// not decompiled yet: sub_2F142C, sub_2F82F4
GFUNC(0x307aa8, u32, sub_307AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2F82F4();
    return sub_2F142C(t2, r0, r1);
}

// 0x307adc: machine-generated draft
// not decompiled yet: sub_2F82F4, sub_3089DC
EXTRA_RESULTS(0x307adc, 2)
GFUNC(0x307adc, u32, sub_307ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2F82F4();
    return sub_3089DC(t2, r0);
}

// 0x307b08: machine-generated draft
// not decompiled yet: sub_2F96CC
GFUNC(0x307b08, u32, sub_307B08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F96CC(r0, r1, r2);
    *G<u32>(t1 + 0xf0) = r2;
    *G<u16>(t1 + 0xf4) = 0;
    *G<u32>(t1 + 0xf8) = 0;
    *G<u8>(t1 + 0xfc) = 0;
    *G<u32>(t1) = 0x4cac80;
    return t1;
}

// 0x307b40: machine-generated draft
// not decompiled yet: sub_2F82F4
GFUNC(0x307b40, u32, sub_307B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0) = 0x4c79d8;
    *G<u8>(r0 + 8) = 1;
    t2 = (u32)sub_2F82F4();
    *G<u16>(r0 + 0xa) = t2;
    return r0;
}

// 0x307b84: machine-generated draft
// not decompiled yet: sub_31C77C
GFUNC(0x307b84, u32, sub_307B84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    *G<u8>(r0) = r1;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<float>(r0 + 0x14) = -1.0f;
    *G<float>(r0 + 0x18) = -1.0f;
    *G<float>(r0 + 0x1c) = -1.0f;
    *G<float>(r0 + 0x20) = 1.0f;
    *G<u8>(r0 + 0x24) = r2;
    *G<u32>(r0 + 0x28) = 0x4c9310;
    *G<u8>(r0 + 0x2c) = 0;
    *G<u8>(r0 + 0x2d) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x54) = 0x4c92d8;
    *G<float>(r0 + 0x7c) = 0.0f;
    *G<float>(r0 + 0x80) = 0.0f;
    *G<u8>(r0 + 0x84) = 0;
    *G<u8>(r0 + 0x94) = 0;
    *G<u32>(r0 + 0x98) = 0;
    t1 = *G<u8>(r0);
    t3 = (u32)sub_31C77C(*G<u32>(0x540ce8), t1);
    *G<u32>(r0 + 4) = t3;
    *G<u32>(r0 + 8) = *G<u32>(*G<u32>(0x540914) + 0xc);
    return r0;
}

// 0x307c38: machine-generated draft
// not decompiled yet: sub_30A6B4
GFUNC(0x307c38, u32, sub_307C38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_30A6B4(r0, 0);
    *G<u32>(t1) = 0x4c8a1c;
    return t1;
}

// 0x307c54: machine-generated draft
// not decompiled yet: sub_2DA4B4
EXTRA_RESULTS(0x307c54, 2)
GFUNC(0x307c54, u32, sub_307C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2DA4B4(0, r0);
}

// 0x307c6c: machine-generated draft
// not decompiled yet: sub_31B08C
GFUNC(0x307c6c, u32, sub_307C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31B08C(*G<u32>(0x540c70), r1);
}

// 0x307c7c: machine-generated draft
// not decompiled yet: sub_2B0A6C, sub_309F3C, sub_31C77C, sub_3F8B34
GFUNC(0x307c7c, u32, sub_307C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t4{}, t5{}, t6{};
    bool cnd_307c7c{}, cnd_307cd4{};
    t2 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t4 = (u32)sub_3F8B34(t2);
    cnd_307c7c = r2 == 0;
    r6 = r0;
    r5 = r1;
    r4 = ((r2 != 0) ? 0 : r2);
    r14 = 0;
    r7 = t2;
    r3 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    if (!(cnd_307c7c)) {
    L_307cb0:
        t5 = (u32)sub_309F3C(r4);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = (u32)sub_2B0A6C(r6, r7, r4);
            r2 = 0;
            r1 = 0;
            r0 = t6;
            r3 = 0;
            r14 = 0;
        }
        cnd_307cd4 = (s32)(r4 + 1) < (s32)8;
        r4 = r4 + 1;
        if (cnd_307cd4) goto L_307cb0;
        return r0;
    }
    return sub_2B0A6C(r6, r7, r5);
}

// 0x307cfc: machine-generated draft
// not decompiled yet: sub_2D6608, sub_3154A4
GFUNC(0x307cfc, u32, sub_307CFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    *G<u32>(t1 + 0x28) = *G<u32>(r1);
    t3 = *G<u32>(r1 + 4);
    *G<u32>(t1 + 0x2c) = t3;
    t4 = *G<u32>(r1 + 8);
    *G<u32>(t1 + 0x30) = t4;
    *G<u16>(t1) = *G<u16>(t1) | 3;
    t6 = *G<u8>(r0 + 0x24);
    if (t6 != 0) { t7 = (u32)sub_2D6608(((t6 != 0) ? r0 : t6)); }
    if (t6 != 0) { t8 = xr.r1; }
    t9 = *G<u8>(r0 + 0x94);
    r2 = t1;
    r3 = t3;
    r4 = r0;
    r1 = ((t6 != 0) ? t8 : t4);
    r0 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(0x5361e4);
        t12 = (u32)sub_3154A4(*G<u32>(r4 + 4) + 0x28, r4 + 0x88, fr + 0);
        t13 = *G<u32>(fr + 8);
        *G<u32>(t10 + 0x40) = t13;
        r0 = t13;
        r2 = fr + 0;
        r1 = r4 + 0x88;
        r5 = t10;
        r14 = 0;
    }
    return r0;
}

// 0x307d7c: machine-generated draft
// not decompiled yet: sub_2D6608
GFUNC(0x307d7c, u32, sub_307D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t3{}, t6{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(t1 + 0x1c) = *G<u32>(r1);
    t3 = *G<u32>(r1 + 4);
    *G<u32>(t1 + 0x20) = t3;
    *G<u32>(t1 + 0x24) = *G<u32>(r1 + 8);
    *G<u16>(t1) = *G<u16>(t1) | 3;
    t6 = *G<u8>(r0 + 0x24);
    r3 = t1;
    r12 = t3;
    r1 = t6;
    if (t6 != 0) {
        return sub_2D6608(r0);
    }
    return r0;
}

// 0x307db8: machine-generated draft
GFUNC(0x307db8, u32, sub_307DB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) + 0x28;
}

// 0x307dc4: machine-generated draft
GFUNC(0x307dc4, u32, sub_307DC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) + 0x1c;
}

// 0x307dd0: machine-generated draft
GFUNC(0x307dd0, u32, sub_307DD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{};
    u32 t11{}, t2{}, t9{};
    float t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    t3 = *G<float>(r1);
    t4 = *G<float>(t2 + 0x14);
    r0 = t2;
    f1 = t3;
    r2 = 0x3727c5ac;
    f0 = t4 - t3;
    r3 = f2u((t4 - t3));
    if ((s32)f2u((t4 - t3)) < (s32)0x3727c5ac) {
        r12 = f2u(f0);
        r3 = r2 | (r2 << 0x1a);
        if (f2u(f0) < (r2 | (r2 << 0x1a))) {
            t5 = *G<float>(r0 + 0x18);
            t6 = *G<float>(r1 + 4);
            f0 = t5 - t6;
            f2 = t6;
            r12 = f2u((t5 - t6));
            if ((s32)f2u((t5 - t6)) < (s32)r2) {
                r12 = f2u(f0);
                if (f2u(f0) < r3) {
                    t7 = *G<float>(r0 + 0x1c);
                    t8 = *G<float>(r1 + 8);
                    f0 = t7 - t8;
                    f2 = t8;
                    r12 = f2u((t7 - t8));
                    if ((s32)f2u((t7 - t8)) < (s32)r2) {
                        r2 = f2u(f0);
                        if (f2u(f0) < r3) goto L_307e70;
                    }
                }
            }
        }
    }
    *G<float>(r0 + 0x14) = f1;
    t9 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x18) = t9;
    *G<u32>(r0 + 0x1c) = *G<u32>(r1 + 8);
    t11 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t11 | 1;
    r3 = t9;
    r1 = t11 | 1;
L_307e70:
    return r0;
}

// 0x307dd8: machine-generated draft
EXTRA_RESULTS(0x307dd8, 2)
GFUNC(0x307dd8, u32, sub_307DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t8{};
    float t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<float>(r1);
    t3 = *G<float>(t1 + 0x14);
    r0 = t1;
    f1 = t2;
    r2 = 0x3727c5ac;
    f0 = t3 - t2;
    r3 = f2u((t3 - t2));
    if ((s32)f2u((t3 - t2)) < (s32)0x3727c5ac) {
        r12 = f2u(f0);
        r3 = r2 | (r2 << 0x1a);
        if (f2u(f0) < (r2 | (r2 << 0x1a))) {
            t4 = *G<float>(r0 + 0x18);
            t5 = *G<float>(r1 + 4);
            f0 = t4 - t5;
            f2 = t5;
            r12 = f2u((t4 - t5));
            if ((s32)f2u((t4 - t5)) < (s32)r2) {
                r12 = f2u(f0);
                if (f2u(f0) < r3) {
                    t6 = *G<float>(r0 + 0x1c);
                    t7 = *G<float>(r1 + 8);
                    f0 = t6 - t7;
                    f2 = t7;
                    r12 = f2u((t6 - t7));
                    if ((s32)f2u((t6 - t7)) < (s32)r2) {
                        r2 = f2u(f0);
                        if (f2u(f0) < r3) goto L_307e70;
                    }
                }
            }
        }
    }
    *G<float>(r0 + 0x14) = f1;
    t8 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x18) = t8;
    *G<u32>(r0 + 0x1c) = *G<u32>(r1 + 8);
    t10 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t10 | 1;
    r3 = t8;
    r1 = t10 | 1;
L_307e70:
    return (xr.r1 = r1, r0);
}

// 0x307e78: machine-generated draft
// not decompiled yet: sub_307B40
GFUNC(0x307e78, u32, sub_307E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_307B40(r0, r1);
    *G<u32>(t1) = 0x4ca700;
    *G<u32>(t1 + 0x10) = r2;
    *G<u32>(t1 + 0x14) = r3;
    return t1;
}

// 0x307e9c: machine-generated draft
// not decompiled yet: sub_306698, sub_307B84, sub_307FB0, sub_308030
GFUNC(0x307e9c, u32, sub_307E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t1) = 0x4c8390;
    t2 = (u32)sub_308030(t1 + 0xd8);
    t3 = (u32)sub_308030(t2 + 0x18);
    t4 = (u32)sub_307B84(t3 + 0x18, 0, 1);
    *G<u8>(t4 + 0x9c) = r1;
    t6 = *G<u8>(*G<u32>(0x530640) + 0x405);
    *G<u32>(fr + 0) = r1;
    t7 = (u32)sub_307FB0(t4 - 0x30, 0x50b5a9df, 0x1b574c00, t6, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = r1;
    t8 = (u32)sub_307FB0(t4 - 0x18, 0x15be1ad4, 0x15578800, ((t6 != 0) ? 3 : 1), 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t4 - 0x108;
}

// 0x307f4c: machine-generated draft
EXTRA_RESULTS(0x307f4c, 2)
GFUNC(0x307f4c, u32, sub_307F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t7{};
    *G<u32>(r0 + 4) = r1;
    if (r1 != 0) {
        *G<u8>(r0 + 0xa) = *G<u8>(r1 + 0x5b);
        t2 = *G<u32>(r1 + 0x10);
        *G<u32>(r0 + 0xc) = *G<u32>(t2 + 0x14);
        t4 = *G<u32>(t2 + 0x18);
        *G<u32>(r0 + 0x10) = t4;
        r2 = *G<u32>(t2 + 0x1c);
        r1 = r0 + 0xc;
        r3 = t4;
    } else {
        *G<u32>(r0 + 0xc) = *G<u32>(0x5b8c38);
        t7 = *G<u32>(0x5b8c3c);
        *G<u32>(r0 + 0x10) = t7;
        r2 = *G<u32>(0x5b8c40);
        r1 = r0 + 0xc;
        r3 = t7;
    }
    *G<u32>(r1 + 8) = r2;
    *G<u8>(r0 + 8) = 1;
    return (xr.r1 = 1, r0);
}

// 0x307fb0: machine-generated draft
// not decompiled yet: sub_2E6CA0, sub_2EC658
GFUNC(0x307fb0, u32, sub_307FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t7{}, t8{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xf) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u8>(fr + 0xe) = r3;
    *G<u8>(fr + 0xd) = t1;
    t3 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 4) = t3;
    t4 = *G<u8>(r0 + 9);
    r4 = r0;
    r5 = 1;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 == 0) {
        *G<u8>(r4 + 9) = r5;
        t7 = (u32)sub_2E6CA0(*G<u32>(*G<u32>(0x534b58) + 0x14), r1);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x308030: machine-generated draft
// not decompiled yet: sub_30A6B4
GFUNC(0x308030, u32, sub_308030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_30A6B4(r0, 0);
    *G<u32>(t1) = 0x4c824c;
    return t1;
}

// 0x30804c: machine-generated draft
// not decompiled yet: sub_2E8488, sub_2FE420, sub_309284
EXTRA_RESULTS(0x30804c, 2)
GFUNC(0x30804c, u32, sub_30804C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r0 + 0x18);
    *G<u32>(r0) = 0x4c8280;
    r4 = r0;
    r1 = t1;
    f16 = 0.0f;
    r0 = 0x4c8280;
    if (t1 != 0) {
        t3 = (u32)sub_2E8488(*G<u32>(r4 + 4), 0, 0, 0, f16, 0.0f, 0, 0, f2);
        *G<u8>(r4 + 0x18) = 0;
        r5 = 0;
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(0x5361e4);
    if (t4 != 0) { t5 = *G<u32>(r4 + 4); }
    r0 = ((t4 != 0) ? t5 : t4);
    if (!((t4 == 0) || (((t4 != 0) ? t5 : t4) == 0))) {
        t6 = (u32)sub_2FE420(r0, 6, 0, 0, f16);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_309284(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3080cc: machine-generated draft
// not decompiled yet: sub_2E9B80, sub_311204
EXTRA_RESULTS(0x3080cc, 10)
GFUNC(0x3080cc, u32, sub_3080CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t9{};
    float sv_308188_f2{}, sv_308188_f4{}, t14{}, t15{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_308148{}, cnd_3081d4{}, cnd_3081ec{}, cnd_3082b4{}, cnd_3082c0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r1 + 9);
    r6 = r0;
    r7 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r7);
        t3 = *G<float>(r6 + 0x10);
        t4 = *G<float>(r6 + 0xc);
        t5 = *G<float>(r6 + 0x18);
        t6 = *G<float>(t2 + 8);
        t7 = *G<float>(t2 + 0x10);
        t8 = *G<float>(r6 + 8);
        *G<float>(fr + 0) = u2f(ftos(((t7 - t5) / t8)));
        if ((s32)ftos(((t6 - t3) / t4)) >= (s32)0) { t9 = *G<u16>(r6 + 6); }
        t10 = (((s32)ftos(((t6 - t3) / t4)) >= (s32)0) ? ((s32)(((s32)ftos(((t6 - t3) / t4)) >= (s32)0) ? t9 : r1) <= (s32)ftos(((t6 - t3) / t4))) : ((s32)ftos(((t6 - t3) / t4)) <= (s32)0));
        r0 = t2;
        f2 = t3;
        f3 = t4;
        f4 = t5;
        f5 = u2f(ftos(((t7 - t5) / t8)));
        f0 = u2f(ftos(((t6 - t3) / t4)));
        f1 = t8;
        f6 = t7 - t5;
        r8 = ftos(((t6 - t3) / t4));
        r1 = (((s32)ftos(((t6 - t3) / t4)) >= (s32)0) ? t9 : r1);
        if (t10 == 0) {
            r1 = f2u(f5);
            if ((s32)f2u(f5) >= (s32)0) {
                t11 = *G<u16>(r6 + 4);
                r2 = t11;
                if ((s32)r1 < (s32)t11) goto L_308154;
            }
        }
        cnd_308148 = (s32)r8 < (s32)0;
        r8 = (((s32)r8 < (s32)0) ? 0 : r8);
        if (cnd_308148) goto L_308160;
    L_308154:
        t12 = *G<u16>(r6 + 6);
        r1 = t12;
        r8 = (((s32)r8 >= (s32)t12) ? (t12 - 1) : r8);
    L_308160:
        r1 = (((s32)f2u(f5) < (s32)0) ? 0 : f2u(f5));
        if ((s32)f2u(f5) >= (s32)0) {
            t13 = *G<u16>(r6 + 4);
            r1 = (((s32)f2u(f5) >= (s32)t13) ? (t13 - 1) : t13);
            r2 = f2u(f5);
            if ((s32)f2u(f5) < (s32)t13) goto L_308188;
        }
        *G<u32>(fr + 0) = r1;
    L_308188:
        t14 = *G<float>(r0 + 0x14);
        t15 = *G<float>(r0 + 0x1c);
        if ((s32)ftos(((t14 - f2) / f3)) >= (s32)0) { t16 = *G<u16>(r6 + 6); }
        t17 = (((s32)ftos(((t14 - f2) / f3)) >= (s32)0) ? ((s32)(((s32)ftos(((t14 - f2) / f3)) >= (s32)0) ? t16 : r0) <= (s32)ftos(((t14 - f2) / f3))) : ((s32)ftos(((t14 - f2) / f3)) <= (s32)0));
        f0 = u2f(ftos(((t14 - f2) / f3)));
        f5 = t15;
        r11 = ftos(((t14 - f2) / f3));
        r0 = (((s32)ftos(((t14 - f2) / f3)) >= (s32)0) ? t16 : r0);
        r9 = ftos(((t15 - f4) / f1));
        sv_308188_f2 = t15 - f4;
        sv_308188_f4 = (t14 - f2) / f3;
        f3 = (t15 - f4) / f1;
        f2 = sv_308188_f2;
        f1 = u2f(ftos(((t15 - f4) / f1)));
        f4 = sv_308188_f4;
        if (t17 == 0) {
            if ((s32)r9 >= (s32)0) {
                t18 = *G<u16>(r6 + 4);
                r0 = t18;
                if ((s32)r9 < (s32)t18) goto L_3081e0;
            }
        }
        cnd_3081d4 = (s32)r11 < (s32)0;
        r11 = (((s32)r11 < (s32)0) ? 0 : r11);
        if (cnd_3081d4) goto L_3081ec;
    L_3081e0:
        t19 = *G<u16>(r6 + 6);
        r0 = t19;
        r11 = (((s32)r11 >= (s32)t19) ? (t19 - 1) : r11);
    L_3081ec:
        cnd_3081ec = (s32)r9 < (s32)0;
        r9 = (((s32)r9 < (s32)0) ? 0 : r9);
        if (!(cnd_3081ec)) {
            t20 = *G<u16>(r6 + 4);
            r0 = t20;
            r9 = (((s32)t20 <= (s32)r9) ? (t20 - 1) : r9);
        }
        if ((s32)r8 <= (s32)r11) {
        L_30820c:
            t21 = *G<u32>(fr + 0);
            r5 = t21;
            if ((s32)t21 <= (s32)r9) {
            L_308218:
                t22 = *G<u32>(r6);
                r0 = t22;
                if (t22 != 0) {
                    t23 = *G<u8>(r7 + 9);
                    r3 = t23;
                    r0 = r7;
                    r1 = r8 & 0xff;
                    r2 = r5 & 0xff;
                    if (t23 < 9) {
                        *G<u8>((r0 + ((r3 + (r3 << 1)) << 2)) + 0x14) = r1;
                        t24 = *G<u8>(r0 + 9);
                        *G<u8>((r0 + ((t24 + (t24 << 1)) << 2)) + 0x15) = r2;
                        t25 = *G<u8>(r0 + 9);
                        *G<u8>(r7 + 9) = t25 + 1;
                        t26 = *G<u16>(r6 + 4);
                        t27 = *G<u32>(r6);
                        t28 = (((t26 * r8) + r5) + (((t26 * r8) + r5) << 3)) + ((((t26 * r8) + r5) + (((t26 * r8) + r5) << 3)) << 1);
                        t29 = *G<u32>((t27 + (t28 << 2)) + 8);
                        if (t29 == 0) { *G<u32>((t27 + (t28 << 2)) + 8) = r7; }
                        r3 = t26;
                        r1 = t25 + 1;
                        r2 = t27;
                        r0 = t28;
                        r10 = t27 + (t28 << 2);
                        r4 = t29;
                        if (t29 != 0) {
                        L_30828c:
                            t30 = (u32)sub_311204(r4, r10);
                            r1 = r10;
                            r0 = t30;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r4 = ((t30 != 0) ? t30 : r4);
                            if (t30 != 0) goto L_30828c;
                            t31 = (u32)sub_2E9B80(r4, r7, r10);
                            t32 = xr.r1;
                            r2 = 0;
                            r1 = t32;
                            r0 = t31;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
                cnd_3082b4 = (s32)(r5 + 1) <= (s32)r9;
                r5 = r5 + 1;
                if (cnd_3082b4) goto L_308218;
            }
            cnd_3082c0 = (s32)(r8 + 1) <= (s32)r11;
            r8 = r8 + 1;
            if (cnd_3082c0) goto L_30820c;
        }
    }
    return (xr.r1 = r1, xr.s1 = f1, r0);
}

// 0x3082d0: machine-generated draft
// not decompiled yet: sub_2E9B80, sub_311204, sub_3F9028
GFUNC(0x3082d0, u32, sub_3082D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_30839c{};
    t1 = *G<u32>(r0);
    r5 = r1;
    r8 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 9);
        r10 = t2;
        r7 = 0;
        if (t2 > 0) {
        L_3082f8:
            t3 = *G<u16>(r8 + 4);
            t4 = *G<u32>(r8);
            t5 = *G<u8>((r5 + ((r7 + (r7 << 1)) << 2)) + 0x15);
            t6 = *G<u8>((r5 + ((r7 + (r7 << 1)) << 2)) + 0x14);
            t7 = (((t3 * t6) + t5) + (((t3 * t6) + t5) << 3)) + ((((t3 * t6) + t5) + (((t3 * t6) + t5) << 3)) << 1);
            t8 = *G<u32>((t4 + (t7 << 2)) + 8);
            r0 = t7;
            r2 = t3;
            r3 = t4;
            r1 = t5;
            r9 = t4 + (t7 << 2);
            r4 = t8;
            r6 = ((t8 != 0) ? 0 : r6);
            if (t8 != 0) {
            L_308330:
                if (r4 == r5) {
                    t9 = (u32)sub_311204(r4, r9);
                    t10 = (u32)sub_2E9B80(r4, 0, r9);
                    t11 = xr.r1;
                    if (r6 == 0) { *G<u32>(r9 + 8) = t9; }
                    r1 = t11;
                    r0 = t10;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r11 = t9;
                    if (r6 == 0) goto L_30839c;
                    t12 = (u32)sub_2E9B80(r6, r11, r9);
                    t13 = xr.r1;
                    r2 = 0;
                    r1 = t13;
                    r0 = t12;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t14 = (u32)sub_311204(r4, r9);
                    r6 = r4;
                    r1 = r9;
                    r0 = t14;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = t14;
                    if (t14 != 0) goto L_308330;
                }
            }
        L_30839c:
            cnd_30839c = ((r7 + 1) & 0xff) < r10;
            r0 = r7 + 1;
            r7 = (r7 + 1) & 0xff;
            if (cnd_30839c) goto L_3082f8;
        }
        return sub_3F9028(r5);
    }
    return r0;
}

// 0x3083bc: machine-generated draft
GFUNC(0x3083bc, u32, sub_3083BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t13{}, t2{}, t3{}, t4{}, t5{}, t9{};
    float t10{}, t11{}, t12{}, t14{}, t15{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 2);
    r3 = t1;
    r12 = t2;
    if (t2 == 1) {
        t3 = *G<u32>(r3 + 4);
        t4 = *G<u8>(t3 + 8);
        r3 = t3;
        r12 = t4;
        if (t4 == 4) goto L_3083e4;
    }
    return 0;
L_3083e4:
    t5 = *G<u32>(r3 + 0x24);
    *G<float>(t5 + 4) = *G<float>(r1);
    *G<float>(t5 + 8) = *G<float>(r1 + 4);
    *G<float>(t5 + 0xc) = *G<float>(r1 + 8);
    if (r2 != 0) { t9 = *G<u32>(r2); }
    if (r2 != 0) { *G<u32>(t5 + 0x10) = ((r2 != 0) ? t9 : r2); }
    t10 = *G<float>(t5 + 0x10);
    t11 = *G<float>(r1);
    t12 = *G<float>(r1 + 8);
    t13 = *G<u32>(r0);
    t14 = *G<float>(t5 + 0x14);
    t15 = *G<float>(r1 + 4);
    *G<float>(t13 + 8) = t11 - t10;
    *G<float>(t13 + 0xc) = t15;
    *G<float>(t13 + 0x10) = t12 - t10;
    *G<float>(t13 + 0x1c) = t12 + t10;
    *G<float>(t13 + 0x14) = t11 + t10;
    *G<float>(t13 + 0x18) = t15 + t14;
    return 1;
}

// 0x30845c: machine-generated draft
// not decompiled yet: sub_2E679C, sub_30A6B4
GFUNC(0x30845c, u32, sub_30845C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_30A6B4(r0, r1);
    *G<u32>(t1) = 0x4c8280;
    *G<u8>(t1 + 0x18) = 0;
    t2 = (u32)sub_2E679C(r1, 1, 0, 0, f0);
    return t1;
}

// 0x308494: machine-generated draft
// not decompiled yet: sub_2F1610
EXTRA_RESULTS(0x308494, 2)
GFUNC(0x308494, u32, sub_308494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    if (r0 == 0) return (xr.r1 = r1, r0);
    if (r0 >= 0x3a) return (xr.r1 = r1, ((r0 >= 0x3a) ? 0 : r0));
    r0 = ((r0 >= 0x3a) ? 0 : r0);
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x8d, (u32)(u16)(r0 - 1), fr + 0);
    t3 = xr.r1;
    return (xr.r1 = t3, *G<u32>(fr + 0) & 0xff);
}

// 0x3084e0: machine-generated draft
// not decompiled yet: sub_2F22AC
GFUNC(0x3084e0, u32, sub_3084E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t4{};
    bool cnd_308500{};
    t2 = *G<u32>(*G<u32>(0x5361e4) + 8);
    r0 = t2;
    r5 = t2 & 0xff;
    r6 = (((t2 & 0xff) == 0) ? 0x530640 : r6);
    r4 = (((t2 & 0xff) == 0) ? 0 : r4);
    if ((t2 & 0xff) == 0) {
    L_308500:
        t4 = (u32)sub_2F22AC(0, r4);
        cnd_308500 = ((r4 + 1) & 0xff) < 8;
        r0 = r4 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t4 != 0) ? (((t4 != 0) ? (r5 + 1) : t4) & 0xff) : r5);
        r4 = (r4 + 1) & 0xff;
        if (cnd_308500) goto L_308500;
    }
    return r5;
}

// 0x308540: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2E9E88, sub_2FD27C, sub_2FD2E8, sub_2FD2FC
EXTRA_RESULTS(0x308540, 2)
GFUNC(0x308540, u32, sub_308540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(144);   // 144 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x31);
    t3 = xr.r1;
    r5 = 0x530640;
    r1 = t3;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t2 < (s32)0xbc) {
        t4 = *G<u32>(r5);
        t6 = *G<u8>(*G<u32>(t4 + 0xd0c) + 0x894c);
        r0 = t4;
        r1 = t6;
        if (t6 == 0) {
            t7 = (u32)sub_26F0B4(r0, 0x31);
            t9 = (u32)sub_2FD2FC(fr + 0xc);
            t10 = (u32)sub_2FD2E8(t9 + 0x28);
            t11 = (u32)sub_2FD27C(t10 - 0x34, t7, 0, 0, f0, f1, 0, 0, f2, f3);
            t12 = (u32)sub_2E9E88(fr + 0);
            t13 = xr.r1;
            r1 = t13;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t7;
            if (t12 != 0) {
                t15 = (u32)sub_26F0B4(*G<u32>(r5), 0x31);
                t16 = xr.r1;
                r0 = t15;
                r1 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)t15 < (s32)0xbc) goto L_3085cc;
            }
        }
    }
    r0 = 0xffffffff;
L_3085cc:
    return (xr.r1 = r1, r0);
}

// 0x3085d8: machine-generated draft
// not decompiled yet: sub_2E6294, sub_2E62A8, sub_2E6334, sub_2E6444, sub_309A20, sub_31B9F4
EXTRA_RESULTS(0x3085d8, 2)
GFUNC(0x3085d8, u32, sub_3085D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t2{}, t20{}, t21{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_3085d8{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    t1 = *G<u8>(r0 + 0xb);
    t2 = *G<u32>(fr + 0x50);
    if ((t1 != 0xff) && (t1 != r1)) { t3 = *G<u32>(r0 + 4); }
    if ((t1 != 0xff) && (t1 != r1)) { t4 = (u32)sub_2E6444((((t1 != 0xff) && (t1 != r1)) ? t3 : t1), 0, 0, r3, f0, f1); }
    if ((t1 != 0xff) && (t1 != r1)) { t5 = xr.r1; }
    t6 = (((t1 != 0xff) && (t1 != r1)) ? t4 : (((t1 != 0xff) && (t1 != r1)) ? t3 : t1));
    t7 = *G<u8>(r0 + 0xb);
    cnd_3085d8 = t7 == r1;
    r4 = r0;
    r5 = r1;
    r6 = r2;
    f16 = f0;
    r7 = t2;
    r8 = r3;
    r0 = t7;
    r1 = (((t1 != 0xff) && (t1 != r1)) ? t5 : r1);
    if (!(cnd_3085d8)) {
        t9 = (u32)sub_2E6334(*G<u32>(r4 + 4), r5, 0, r3);
        *G<u8>(r4 + 0xb) = r5;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r8 != 0) {
        r1 = ((r5 == 1) ? r6 : 0);
        if (r5 != 1) {
            r1 = ((r5 == 2) ? (r6 + 2) : r1);
            if (r5 != 2) {
                r1 = ((r5 == 3) ? (r6 + 8) : r1);
            }
        }
        t10 = *G<u32>(0x4ec440);
        t12 = *G<u32>(*G<u32>(t10 + 0x410));
        if (t12 > r1) { *G<u32>(t10 + 0x418) = r1; }
        if (t12 > r1) { *G<u8>(t10 + 0x420) = ((t12 > r1) ? 1 : t12); }
        t13 = (u32)sub_309A20(t10 + 0x40c, ((t12 <= r1) ? 0xffffffff : r1));
        *G<u32>(t10 + 0x41c) = t13;
        t15 = *G<u32>(t13);
        t16 = *G<u32>(t13 + 4);
        *G<u32>(fr + 8) = *G<u32>(t13 + 8);
        *G<u32>(fr + 0) = t15;
        *G<u32>(fr + 4) = t16;
        *G<float>(fr + 0xc) = 0.0f;
        *G<float>(fr + 0x14) = 0.0f;
        *G<u32>(fr + 0x10) = *G<u32>(*G<u32>(r4 + 4) + 0x6c);
        t20 = (u32)sub_31B9F4(fr + 0, r7, fr + 0x18);
        t21 = (u32)sub_31B9F4(fr + 0x18, fr + 0xc, fr + 0x24);
        t23 = (u32)sub_2E62A8(*G<u32>(r4 + 4), fr + 0x24);
        r0 = t23;
        r5 = fr + 0x24;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return sub_2E6294(*G<u32>(r4 + 4), r8, r6, 0, f16);
}

// 0x308710: machine-generated draft
// not decompiled yet: sub_2E679C
GFUNC(0x308710, u32, sub_308710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t5{}, t6{}, t8{};
    r4 = r1;
    r5 = r0;
    if (r1 != 0) {
        t1 = (u32)sub_2E679C(r4, 1, 0, 0, f0);
        r1 = 0;
        r0 = t1;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 4) = r4;
    if (r4 != 0) {
        *G<u8>(r5 + 0xa) = *G<u8>(r4 + 0x5b);
        t3 = *G<u32>(r4 + 0x10);
        *G<u32>(r5 + 0xc) = *G<u32>(t3 + 0x14);
        t5 = *G<u32>(t3 + 0x18);
        *G<u32>(r5 + 0x10) = t5;
        t6 = *G<u32>(t3 + 0x1c);
        r0 = r5 + 0xc;
        r1 = t6;
        r2 = t5;
    } else {
        *G<u32>(r5 + 0xc) = *G<u32>(0x5b8c38);
        t8 = *G<u32>(0x5b8c3c);
        *G<u32>(r5 + 0x10) = t8;
        r1 = *G<u32>(0x5b8c40);
        r0 = r5 + 0xc;
        r2 = t8;
    }
    *G<u32>(r0 + 8) = r1;
    *G<u8>(r5 + 8) = 1;
    return 1;
}

// 0x308790: machine-generated draft
// not decompiled yet: sub_2F105C, sub_2F1610
GFUNC(0x308790, u32, sub_308790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2F105C(0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    r4 = r1;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t2;
    if (t1 != 0) {
        t3 = *G<u32>(0x530640);
        *G<u32>(fr + 0) = 0;
        t4 = (u32)sub_2F1610(t3, 0x32, r4, fr + 0);
        t5 = xr.r1;
        t6 = *G<u32>(fr + 0);
        r0 = t6;
        r3 = 0;
        r2 = 0;
        r1 = t5;
        r14 = 0;
        if ((s32)t6 < (s32)0xbc) goto L_3087d4;
    }
    r0 = 0xffffffff;
L_3087d4:
    return r0;
}

// 0x3087dc: machine-generated draft
// not decompiled yet: sub_2F1610, sub_316970
GFUNC(0x3087dc, u32, sub_3087DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t13{}, t3{}, t5{}, t6{}, t7{}, t8{};
    u64 t10{}, t11{}, t12{}, t9{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    t1 = *G<u32>(fr + 0x40);
    *G<u16>(r2) = 0;
    *G<u16>(r3) = 0;
    *G<u16>(t1) = 0;
    r7 = 0;
    r4 = t1;
    r5 = r2;
    r6 = r3;
    r0 = 0;
    r2 = 0;
    if (r1 <= 2) {
        r2 = ((r1 == 1) ? 1 : 0);
        if (r1 != 1) {
            r2 = ((r1 == 2) ? 2 : r2);
        }
        t3 = (u32)sub_2F1610(*G<u32>(0x530640), 0x93, r2, fr + 0x10);
        t5 = *G<u32>(fr + 0x10);
        t6 = *G<u32>(fr + 0x14);
        r0 = t5;
        r3 = 0;
        r1 = fr + 0x10;
        r2 = t6;
        r14 = 0;
    }
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = r2;
    *G<u32>(fr + 0) = 0x1a;
    t7 = (u32)sub_316970(fr + 8, 0, 0x26d694b3, 0x112e0be8, 0.0f, 0.0f, *G<u32>(fr + 0));
    t8 = xr.r1;
    r1 = t8;
    r3 = 0;
    r0 = t7;
    r2 = 0;
    r14 = 0;
    if (t7 != 0) {
        t9 = (((u64)r0 << 32) | r7) + (u64)((s64)(s32)0x91a2b3c5 * (s32)r0);
        *G<u16>(r5) = (u32)((s32)(u32)(t9 >> 32) >> 0xb) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f);
        t10 = (((u64)r0 << 32) | r7) + (u64)((s64)(s32)0x91a2b3c5 * (s32)r0);
        t11 = (((u64)(r0 + ((((u32)((s32)(u32)(t10 >> 32) >> 0xb) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) * 0xffffff1f) << 4)) << 32) | r7) + (u64)((s64)(s32)0x88888889 * (s32)(r0 + ((((u32)((s32)(u32)(t10 >> 32) >> 0xb) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) * 0xffffff1f) << 4)));
        *G<u16>(r6) = (u32)((s32)(u32)(t11 >> 32) >> 5) - (u32)((s32)(u32)(t11 >> 32) >> 0x1f);
        t12 = (((u64)r0 << 32) | r7) + (u64)((s64)(s32)0x88888889 * (s32)r0);
        t13 = ((u32)((s32)(u32)(t12 >> 32) >> 5) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t12 >> 32) >> 5) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) << 4);
        *G<u16>(r4) = r0 + (t13 << 2);
        r1 = t13;
        r8 = r0;
        r2 = (u32)(t12 >> 32);
        r3 = (u32)((s32)(u32)(t11 >> 32) >> 5);
        r12 = (u32)t10;
        r7 = (u32)t12;
        r0 = r0 + (t13 << 2);
    }
    return r0;
}

// 0x308900: machine-generated draft
GFUNC(0x308900, u32, sub_308900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_308958{};
    t2 = *G<u32>(*G<u32>(r0 + 0x9c) + 0x10);
    t3 = *G<u32>(t2 + 0x5c);
    if (t3 == 0) return t2;
    r0 = t2;
    r3 = t3;
    t4 = *G<u32>(r3 + 0x170);
    t5 = *G<u32>(r3 + 0x174);
    r0 = t4;
    r2 = t5;
    r12 = 0;
    if (t4 == t5) {
        t6 = *G<u32>(r3 + 8);
        t7 = *G<u32>(t6 + 0xb8);
        t8 = *G<u32>(t6 + 0xb4);
        t9 = ((t7 == 0) ? r12 : ((t7 != 0) ? ((t6 + 0xb8) + t7) : (t6 + 0xb8)));
        r2 = t9 + (t8 << 2);
        r0 = t9;
        r3 = t7;
    }
    if (r0 != r2) {
    L_308958:
        t10 = *G<u32>(r0);
        *G<u8>(((t10 == 0) ? r12 : ((t10 != 0) ? (t10 + r0) : t10)) + 0x25) = r1;
        cnd_308958 = (r0 + 4) != r2;
        r3 = ((t10 == 0) ? r12 : ((t10 != 0) ? (t10 + r0) : t10));
        r0 = r0 + 4;
        if (cnd_308958) goto L_308958;
    }
    return r0;
}

// 0x30890c: machine-generated draft
GFUNC(0x30890c, u32, sub_30890C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_308958{};
    t1 = *G<u32>(r0 + 0x5c);
    if (t1 == 0) return r0;
    r3 = t1;
    t2 = *G<u32>(r3 + 0x170);
    t3 = *G<u32>(r3 + 0x174);
    r0 = t2;
    r2 = t3;
    r12 = 0;
    if (t2 == t3) {
        t4 = *G<u32>(r3 + 8);
        t5 = *G<u32>(t4 + 0xb8);
        t6 = *G<u32>(t4 + 0xb4);
        t7 = ((t5 == 0) ? r12 : ((t5 != 0) ? ((t4 + 0xb8) + t5) : (t4 + 0xb8)));
        r2 = t7 + (t6 << 2);
        r0 = t7;
        r3 = t5;
    }
    if (r0 != r2) {
    L_308958:
        t8 = *G<u32>(r0);
        *G<u8>(((t8 == 0) ? r12 : ((t8 != 0) ? (t8 + r0) : t8)) + 0x25) = r1;
        cnd_308958 = (r0 + 4) != r2;
        r3 = ((t8 == 0) ? r12 : ((t8 != 0) ? (t8 + r0) : t8));
        r0 = r0 + 4;
        if (cnd_308958) goto L_308958;
    }
    return r0;
}

// 0x308980: machine-generated draft
// not decompiled yet: sub_2F1610, sub_2F82F4
GFUNC(0x308980, u32, sub_308980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3089a0{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_2F82F4();
    t3 = xr.r1;
    r4 = 0x530640;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        cnd_3089a0 = r0 >= 0x3a;
        r0 = ((r0 >= 0x3a) ? 0 : r0);
        if (!(cnd_3089a0)) {
            t4 = *G<u32>(r4);
            *G<u32>(fr + 0) = 0;
            t5 = (u32)sub_2F1610(t4, 0x8d, (u32)(u16)(r0 - 1), fr + 0);
            t6 = xr.r1;
            t7 = *G<u32>(fr + 0);
            r1 = t6;
            r0 = t7 & 0xff;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x3089dc: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_1F9D34, sub_2F1610, sub_307C6C, sub_309A20, sub_31C0B4, sub_3204C0, sub_40E240
EXTRA_RESULTS(0x3089dc, 2)
GFUNC(0x3089dc, u32, sub_3089DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t19{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    r5 = r1;
    r7 = r0;
    if (r0 != 0) {
        t1 = *G<u32>(0x4ec440);
        t3 = *G<u32>(*G<u32>(t1 + 0x2dc));
        if (t3 > r0) { *G<u32>(t1 + 0x2e4) = r0; }
        if (t3 > r0) { *G<u8>(t1 + 0x2ec) = 1; }
        t4 = (u32)sub_309A20(t1 + 0x2d8, ((t3 <= r0) ? 0xffffffff : r0));
        t5 = xr.r1;
        *G<u32>(t1 + 0x2e8) = t4;
        if (r7 < 0x3a) { t6 = *G<u8>(t4 + 0x1c); }
        r9 = 0x4ec440;
        r1 = t5;
        r8 = 1;
        r0 = ((r7 < 0x3a) ? t6 : t4);
        r6 = t1 + 0x2d8;
        r2 = 0;
        r14 = 0;
        r4 = t4;
        if ((r7 < 0x3a) && (r5 < ((r7 < 0x3a) ? t6 : t4))) goto L_308a40;
    }
    return (xr.r1 = r1, 0);
L_308a40:
    t7 = *G<u32>(0x53786c);
    r0 = t7;
    r10 = 0xffff;
    if (t7 != 0) {
        t8 = *G<u32>(r4 + 0xc);
        r1 = t8;
        if (t8 == r0) goto L_308b30;
    }
    t10 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t13 = *G<u32>(fr + 0);
    t15 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x49ef14));
    if ((t15 >> 0x1f) != 0) { t16 = (u32)sub_3204C0(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(r4 + 0xc);
    r0 = *G<u32>(0x540c78);
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t13;
    r7 = 0x540c78;
    if (t13 == t18) {
        t21 = (u32)sub_307C6C(0, r1);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t22 = (u32)sub_1F9D34(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
        t23 = *G<u32>(r4 + 0xc);
        t25 = (u32)sub_40E240(*G<u32>(r7), t23);
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r1 = 0;
    }
    t26 = *G<u32>(r9);
    t28 = *G<u32>(*G<u32>(t26 + 0x448));
    if (t28 > r5) { *G<u32>(t26 + 0x450) = r5; }
    if (t28 > r5) { *G<u8>(t26 + 0x458) = r8; }
    t29 = (u32)sub_309A20(t26 + 0x444, ((t28 <= r5) ? 0xffffffff : r5));
    *G<u32>(t26 + 0x454) = t29;
    t31 = *G<u16>(t29 + 0x44);
    t32 = *G<u32>(r4 + 0xc);
    t34 = (u32)sub_10D9F8(*G<u32>(r7), t32, 0, r3);
    r0 = t34;
    r1 = 0;
    r6 = t26 + 0x444;
    r2 = 0;
    r14 = 0;
    r5 = ((t31 != r10) ? t31 : r5);
    r3 = 0;
    goto L_308b70;
L_308b30:
    t35 = *G<u32>(r9);
    t37 = *G<u32>(*G<u32>(t35 + 0x42c));
    if (t37 > r5) { *G<u32>(t35 + 0x434) = r5; }
    if (t37 > r5) { *G<u8>(t35 + 0x43c) = r8; }
    t38 = (u32)sub_309A20(t35 + 0x428, ((t37 <= r5) ? 0xffffffff : r5));
    t39 = xr.r1;
    *G<u32>(t35 + 0x438) = t38;
    t40 = *G<u16>(t38 + 0x44);
    r0 = t40;
    r1 = t39;
    r6 = t35 + 0x428;
    r2 = 0;
    r14 = 0;
    r5 = ((t40 != r10) ? t40 : r5);
L_308b70:
    t41 = *G<u16>(r4 + 0x1a);
    t42 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t43 = (u32)sub_2F1610(t42, 0x8e, t41 + r5, fr + 0);
    t44 = xr.r1;
    return (xr.r1 = t44, *G<u32>(fr + 0) & 0xff);
}
