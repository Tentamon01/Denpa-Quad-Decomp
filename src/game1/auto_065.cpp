// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2ac0e8: machine-generated draft
// not decompiled yet: sub_2ABE4C
GFUNC(0x2ac0e8, u32, sub_2AC0E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2ABE4C(0, r1, r2, 3);
}

// 0x2ac0f0: machine-generated draft
// not decompiled yet: sub_2ABEA0
GFUNC(0x2ac0f0, u32, sub_2AC0F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    return sub_2ABEA0(0, r1, r3, 3, *G<float>(*G<u32>(fr)));
}

// 0x2ac104: machine-generated draft
GFUNC(0x2ac104, u32, sub_2AC104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t8{};
    *G<u32>(r1 + 4) = (*G<u32>(r1 + 4) & 0xfffffff0) | 1;
    *G<u32>(r1 + 8) = *G<u32>(r2);
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 2;
    *G<u32>(r1 + 0xc) = *G<u32>(r2 + 4);
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 4;
    *G<u32>(r1 + 0x10) = *G<u32>(r2 + 8);
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 8;
    t8 = *G<u32>(r2 + 0xc);
    *G<u32>(r1 + 0x14) = t8;
    return t8;
}

// 0x2ac160: machine-generated draft
GFUNC(0x2ac160, u32, sub_2AC160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r2 + 4);
    if ((1 & ~t1) == 0) { t2 = *G<u32>(r2 + 8); }
    if ((1 & ~t1) == 0) { *G<u32>(r1) = (((1 & ~t1) == 0) ? t2 : (1 & ~t1)); }
    t3 = *G<u32>(r2 + 4);
    if ((2 & ~t3) == 0) { t4 = *G<u32>(r2 + 0xc); }
    if ((2 & ~t3) == 0) { *G<u32>(r1 + 4) = (((2 & ~t3) == 0) ? t4 : (2 & ~t3)); }
    t5 = *G<u32>(r2 + 4);
    if ((4 & ~t5) == 0) { t6 = *G<u32>(r2 + 0x10); }
    if ((4 & ~t5) == 0) { *G<u32>(r1 + 8) = (((4 & ~t5) == 0) ? t6 : (4 & ~t5)); }
    t7 = *G<u32>(r2 + 4);
    if ((8 & ~t7) == 0) { t8 = *G<u32>(r2 + 0x14); }
    if ((8 & ~t7) == 0) { *G<u32>(r1 + 0xc) = (((8 & ~t7) == 0) ? t8 : (r2 + 8)); }
    return (((8 & ~t7) == 0) ? t8 : (r2 + 8));
}

// 0x2ac1b8: machine-generated draft
GFUNC(0x2ac1b8, u32, sub_2AC1B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t5{}, t6{};
    float t3{}, t4{}, t7{};
    bool cnd_2ac20c{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    r0 = 1;
    r6 = t1;
    r4 = r1 + 8;
    r5 = r3 + 8;
    r2 = 0;
L_2ac1d0:
    t2 = *G<u32>(r3 + 4);
    r12 = r0 & ~t2;
    if ((r0 & ~t2) == 0) {
        t3 = *G<float>(r6);
        t4 = *G<float>(r5 + (r2 << 2));
        t5 = *G<u32>(r1 + 4);
        r7 = r5 + (r2 << 2);
        f0 = t3 * t4;
        f1 = t4;
        r12 = r0 & ~t5;
        if ((r0 & ~t5) == 0) goto L_2ac228;
        *G<float>(r4 + (r2 << 2)) = f0;
        t6 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t6 | r0;
        r7 = r4 + (r2 << 2);
        r12 = t6 | r0;
    }
L_2ac20c:
    cnd_2ac20c = (s32)(r2 + 1) < (s32)4;
    r2 = r2 + 1;
    r0 = r0 << 1;
    if (cnd_2ac20c) goto L_2ac1d0;
    return 1;
L_2ac228:
    t7 = *G<float>(r4 + (r2 << 2));
    *G<float>(r4 + (r2 << 2)) = t7 + f0;
    r12 = r4 + (r2 << 2);
    f1 = t7;
    f0 = t7 + f0;
    goto L_2ac20c;
}

// 0x2acd9c: machine-generated draft
GFUNC(0x2acd9c, u32, sub_2ACD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0 + 8) + 1);
    return t2;
}

// 0x2acda8: machine-generated draft
GFUNC(0x2acda8, u32, sub_2ACDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{};
    t3 = vcallx(r0, 15, r1, *G<u32>(*G<u32>(r0) + 0x3c), r3, f0, f1);
    return (u32)((s32)(t3 << 8) >> 0x18);
}

// 0x2acdc4: machine-generated draft
// not decompiled yet: sub_2ACE3C
GFUNC(0x2acdc4, u32, sub_2ACDC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 sv_2ace04_r0{}, t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2ACE3C(r0, r1);
    t2 = *G<u32>(r0 + 8);
    if ((t1 - 0xff00) == 0xff) { t3 = *G<u32>(r0 + 8); }
    t4 = *G<u32>(t2 + 0xc);
    if ((t1 - 0xff00) == 0xff) { t5 = *G<u16>((((t1 - 0xff00) == 0xff) ? t3 : t1) + 2); }
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = t2;
    r14 = 0;
    r0 = (((t1 - 0xff00) == 0xff) ? t5 : (((t1 - 0xff00) == 0xff) ? t3 : t1));
    if (t4 != 0) {
    L_2acdf0:
        t6 = *G<u16>(r1);
        if (t6 <= r0) { t7 = *G<u16>(r1 + 2); }
        r2 = ((t6 <= r0) ? t7 : t6);
        if (!((t6 > r0) || (r0 > ((t6 <= r0) ? t7 : t6)))) {
            t8 = *G<u16>(r1);
            r2 = t8;
            sv_2ace04_r0 = ((r0 - t8) + ((r0 - t8) << 1)) + r1;
            r1 = (((r0 - t8) + ((r0 - t8) << 1)) + r1) + 8;
            r0 = sv_2ace04_r0;
            goto L_2ace2c;
        }
        t9 = *G<u32>(r1 + 4);
        r1 = t9;
        if (t9 != 0) goto L_2acdf0;
    }
    r1 = r3 + 4;
L_2ace2c:
    t10 = *G<u16>(r1);
    return t10 | ((u32)*G<u8>(r1 + 2) << 0x10);
}

// 0x2acf3c: machine-generated draft
GFUNC(0x2acf3c, u32, sub_2ACF3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)(s32)*G<s8>(*G<u32>(*G<u32>(r0 + 8) + 8) + 2);
    return t3;
}

// 0x2acf4c: machine-generated draft
GFUNC(0x2acf4c, u32, sub_2ACF4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 8) + 7);
}

// 0x2acf58: machine-generated draft
GFUNC(0x2acf58, u32, sub_2ACF58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(*G<u32>(*G<u32>(r0 + 8) + 8) + 8);
}

// 0x2acf68: machine-generated draft
// not decompiled yet: sub_1FDF88, sub_2ACE3C
GFUNC(0x2acf68, u32, sub_2ACF68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_2ACE3C(r0, r2);
    if ((t1 - 0xff00) == 0xff) { t2 = *G<u32>(r0 + 8); }
    if ((t1 - 0xff00) == 0xff) { t3 = *G<u16>((((t1 - 0xff00) == 0xff) ? t2 : t1) + 2); }
    t5 = *G<u32>(*G<u32>(r0 + 8) + 8);
    t6 = *G<u16>(t5 + 0xc);
    t8 = (u32)sub_1FDF88((((t1 - 0xff00) == 0xff) ? t3 : (((t1 - 0xff00) == 0xff) ? t2 : t1)), t6 * *G<u16>(t5 + 0xe));
    t10 = *G<u32>(t5 + 4);
    t11 = *G<u32>(t5 + 0x14);
    *G<u32>(r1) = (t10 * t8) + t11;
    t12 = *G<u32>(r0 + 8);
    t13 = *G<u32>(t12 + 0xc);
    r5 = r1;
    r4 = t5;
    r2 = t8;
    r3 = t12;
    r14 = 0;
    r6 = r0;
    r7 = (((t1 - 0xff00) == 0xff) ? t3 : (((t1 - 0xff00) == 0xff) ? t2 : t1));
    r1 = t11;
    r0 = t13;
    if (t13 != 0) {
    L_2acff0:
        t14 = *G<u16>(r0);
        if (t14 <= r7) { t15 = *G<u16>(r0 + 2); }
        r12 = ((t14 <= r7) ? t15 : t14);
        if (!((t14 > r7) || (r7 > ((t14 <= r7) ? t15 : t14)))) {
            t16 = *G<u16>(r0);
            r3 = t16;
            r1 = (r7 - t16) + ((r7 - t16) << 1);
            r0 = (r0 + ((r7 - t16) + ((r7 - t16) << 1))) + 8;
            goto L_2ad02c;
        }
        t17 = *G<u32>(r0 + 4);
        r0 = t17;
        if (t17 != 0) goto L_2acff0;
    }
    r0 = r3 + 4;
L_2ad02c:
    t18 = *G<u16>(r0);
    *G<u16>(r5 + 4) = t18;
    *G<u8>(r5 + 6) = *G<u8>(r0 + 2);
    t20 = *G<u32>(r6 + 0xc);
    t21 = ((t20 != 0) ? (t20 + (((t20 != 0) ? (r2 + (r2 << 2)) : t18) << 2)) : t20);
    *G<u32>(r5 + 0x14) = t21;
    t22 = *G<u16>(r4 + 0xe);
    t23 = *G<u16>(r4 + 0xc);
    t24 = (u32)sub_1FDF88(r7, t23 * t22);
    t25 = xr.r1;
    t26 = (u32)sub_1FDF88(t25, t23);
    t27 = xr.r1;
    t28 = *G<u8>(r4 + 1);
    t29 = *G<u8>(r4);
    *G<u8>(r5 + 7) = t28;
    *G<u16>(r5 + 0x10) = *G<u16>(r4 + 0xa);
    *G<u16>(r5 + 8) = *G<u16>(r4 + 0x10);
    *G<u16>(r5 + 0xa) = *G<u16>(r4 + 0x12);
    *G<u16>(r5 + 0xc) = ((t29 + 1) * t27) + 1;
    *G<u16>(r5 + 0xe) = ((t28 + 1) * t26) + 1;
    return ((t28 + 1) * t26) + 1;
}

// 0x2ad0b8: machine-generated draft
GFUNC(0x2ad0b8, u32, sub_2AD0B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x10);
}

// 0x2ad0c0: machine-generated draft
GFUNC(0x2ad0c0, u32, sub_2AD0C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x10) & 2) >> 1;
}

// 0x2ad0d0: machine-generated draft
GFUNC(0x2ad0d0, u32, sub_2AD0D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x10) & 4) >> 2;
}

// 0x2ad0e0: machine-generated draft
GFUNC(0x2ad0e0, u32, sub_2AD0E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 8) + 0x15);
}

// 0x2ad0ec: machine-generated draft
GFUNC(0x2ad0ec, u32, sub_2AD0EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 8) + 0x16);
}

// 0x2ad0f8: machine-generated draft
GFUNC(0x2ad0f8, u32, sub_2AD0F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 8) + 0x14);
}

// 0x2ad27c: machine-generated draft
GFUNC(0x2ad27c, u32, sub_2AD27C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x68);
}

// 0x2ad954: machine-generated draft
GFUNC(0x2ad954, u32, sub_2AD954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x20);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x2ad96c: machine-generated draft
GFUNC(0x2ad96c, u32, sub_2AD96C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2ad974: machine-generated draft
GFUNC(0x2ad974, u32, sub_2AD974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2ad97c: machine-generated draft
GFUNC(0x2ad97c, u32, sub_2AD97C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xec);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2ad98c: machine-generated draft
GFUNC(0x2ad98c, u32, sub_2AD98C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x18);
    r0 = t1;
    if (t1 != 0) {
        r0 = 1 & ~(*G<u32>(r0 + 0x18) >> 0x1c);
        r1 = 1;
    }
    return r0;
}

// 0x2ad9a8: machine-generated draft
GFUNC(0x2ad9a8, u32, sub_2AD9A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xec);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x2ad9d8: machine-generated draft
GFUNC(0x2ad9d8, u32, sub_2AD9D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2ada74: machine-generated draft
GFUNC(0x2ada74, u32, sub_2ADA74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x40);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2adab4: machine-generated draft
GFUNC(0x2adab4, u32, sub_2ADAB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x2adabc: machine-generated draft
GFUNC(0x2adabc, u32, sub_2ADABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2adac4: machine-generated draft
GFUNC(0x2adac4, u32, sub_2ADAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x99c);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x2adadc: machine-generated draft
GFUNC(0x2adadc, u32, sub_2ADADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x2adae4: machine-generated draft
GFUNC(0x2adae4, u32, sub_2ADAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x99d);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2adb78: machine-generated draft
GFUNC(0x2adb78, u32, sub_2ADB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2adba8{}, cnd_2adbcc{};
    r3 = r0 - 0xc;
    r0 = 0;
L_2adb84:
    t1 = *G<u32>((r3 + (r0 << 3)) + 0x218);
    r12 = t1;
    if (t1 == r1) {
        t2 = *G<u32>((r3 + (r0 << 3)) + 0x21c);
        *G<u32>((r3 + (r0 << 3)) + 0x21c) = r2;
        return t2;
    }
    cnd_2adba8 = (s32)(r0 + 1) < (s32)9;
    r0 = r0 + 1;
    if (cnd_2adba8) goto L_2adb84;
    r12 = 0;
    r0 = 0;
L_2adbbc:
    t3 = *G<u32>((r3 + (r12 << 3)) + 0x218);
    r4 = t3;
    if ((t3 + 1) != 0) {
        cnd_2adbcc = (s32)(r12 + 1) < (s32)9;
        r12 = r12 + 1;
        if (cnd_2adbcc) goto L_2adbbc;
        return r0;
    }
    *G<u32>((r3 + (r12 << 3)) + 0x218) = r1;
    *G<u32>((r3 + (r12 << 3)) + 0x21c) = r2;
    return r0;
}

// 0x2adc58: machine-generated draft
GFUNC(0x2adc58, u32, sub_2ADC58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x20c);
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

// 0x2adc84: machine-generated draft
GFUNC(0x2adc84, u32, sub_2ADC84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0 - 0xc, 4, r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2adcf0: machine-generated draft
// not decompiled yet: sub_1BDF7C, sub_207E90
GFUNC(0x2adcf0, u32, sub_2ADCF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = *G<u8>(r0 - 0x38);
    r4 = r0 - 0x44;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x6c);
        r0 = t2;
        if (r1 <= t2) {
            if (r0 <= r2) {
                t3 = *G<u8>(r4 + 0xd);
                r0 = t3;
                if (t3 != 0) {
                    t4 = (u32)sub_1BDF7C();
                    t6 = (u32)sub_207E90(t4, r4 + 0x50);
                    *G<u8>(r4 + 0xd) = 0;
                    r0 = 0;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x2add3c: machine-generated draft
GFUNC(0x2add3c, u32, sub_2ADD3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0 - 0x44, 5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2ade04: machine-generated draft
GFUNC(0x2ade04, u32, sub_2ADE04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0 - 0x50, 5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2adebc: machine-generated draft
GFUNC(0x2adebc, u32, sub_2ADEBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0 - 0x50, 5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2bfbc4: machine-generated draft
GFUNC(0x2bfbc4, u32, sub_2BFBC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 0xc) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2bfbe8: machine-generated draft
EXTRA_RESULTS(0x2bfbe8, 4)
GFUNC(0x2bfbe8, u32, sub_2BFBE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x2bfc00: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1CA658, sub_1CA770, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1D8368, sub_1D9B3C, sub_1D9B78, sub_1DFF64, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3FDC, sub_1F4198, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F4788, sub_1F4BF8, sub_1F4C48, sub_1F5130, sub_1F5174, sub_1F5184, sub_1F51F4, sub_1F5254, sub_276308, sub_2765B8
GFUNC(0x2bfc00, u32, sub_2BFC00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t117{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t127{}, t128{}, t13{}, t130{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t104{}, t105{}, t106{}, t107{};
    bool cnd_2bfd2c{}, cnd_2bfe70{}, cnd_2bffd0{}, cnd_2c0108{}, cnd_2c01c0{}, cnd_2c0258{}, cnd_2c02e0{};
    const Frame fr(400);   // 400 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    t2 = (u32)sub_1D4E64(0, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1D4E18();
    t4 = (u32)sub_1F5254(fr + 0xd8, 0);
    *G<u32>(t4) = 0x2dedd4;
    t5 = *G<u32>(t1 + 0x10);
    *G<u32>(fr + 0xe4) = *G<u32>(t5 + 0x14);
    *G<u32>(fr + 0xe8) = *G<u32>(t5 + 0x18);
    *G<u32>(fr + 0xec) = *G<u32>(t5 + 0x1c);
    t9 = (u32)sub_1F51F4(fr + 0xd8, 0x5b, 0x19, 2);
    t10 = (u32)sub_1F3BFC(fr + 0xd8, fr + 0xe4);
    t11 = (u32)sub_1F5184(fr + 0xd8, 1);
    t12 = (u32)sub_1F30A8(fr + 0xd8, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_1DFF64(fr + 0xd8, 0x26, 0, 0, 0.0f);
    *G<u8>(fr + 0x14c) = 0;
    *G<u32>(fr + 0x148) = 0x2e0cd4;
    t16 = vcall(t1, 8, fr + 0x148);
    t17 = (u32)sub_1F5174();
    t18 = (u32)sub_1F5130(fr + 0x120, t17);
    t19 = (u32)sub_1DFF64(fr + 0x120, 1, 0, 0, 0.0f);
    t20 = (u32)sub_1F30A8(fr + 0x120, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)HAND(VecCtor(fr + 0x58, 0x1edce0, 0x10, 8));
    t22 = (u32)sub_1F4740();
    f18 = 0.30000001192092896f;
    r4 = 1;
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0xd8;
    f16 = 0.0f;
    f17 = 1.0f;
    r6 = fr + 0x58;
    if (t22 > 1) {
    L_2bfd2c:
        t23 = (u32)sub_1F4724(r4);
        t24 = (u32)sub_1F4714(r6 + (r4 << 4), t23);
        t25 = (u32)sub_1DFF64(r6 + (r4 << 4), 1, 0, 0, f0);
        t26 = (u32)sub_1F4740();
        cnd_2bfd2c = t26 > ((r4 + 1) & 0xff);
        r0 = t26;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 4);
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2bfd2c) goto L_2bfd2c;
    }
    t27 = (u32)sub_1F4C48(fr + 0xc, 0, 1);
    t28 = (u32)sub_1F4758(0);
    *G<float>(fr + 0x150) = f16;
    *G<float>(fr + 0x154) = f16;
    *G<float>(fr + 0x158) = -500.0f;
    t29 = (u32)sub_1D6498(fr + 0x150, 3, 1);
    t30 = (u32)sub_1F4248(1, 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_1D4DE0(0, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_1D4E18();
    *G<float>(fr + 0xf0) = f16;
    *G<float>(fr + 0xf4) = 222.0f;
    *G<float>(fr + 0xf8) = -77.0f;
    *G<float>(fr + 0xfc) = f16;
    *G<float>(fr + 0x100) = 177.0f;
    *G<float>(fr + 0x104) = -800.0f;
    *G<float>(fr + 0x108) = f16;
    *G<float>(fr + 0x10c) = 272.0f;
    *G<float>(fr + 0x110) = -1300.0f;
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = f16;
    *G<float>(fr + 0x11c) = -300.0f;
    t33 = (u32)sub_1F4BF8(fr + 0xc);
    t34 = (u32)sub_1F3FDC(fr + 0xc, fr + 0xf0, fr + 0xfc, 2, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_1F4788(fr + 0xc, 0, 0, 0);
    t36 = (u32)sub_1F5184(fr + 0xd8, 1);
    t37 = (u32)sub_1F4740();
    r2 = 0;
    r1 = 0;
    r0 = t37;
    r3 = 0;
    r14 = 0;
    r5 = 1;
    r4 = 0;
    if (t37 > 0) {
    L_2bfe70:
        t38 = (u32)sub_1F4724(r4);
        t39 = (u32)HAND(NodeOwner_SetVisible(t38, r5));
        t40 = (u32)sub_1F4724(r4);
        t41 = (u32)sub_1D8368(t40, r5);
        t42 = (u32)sub_1F4740();
        cnd_2bfe70 = t42 > ((r4 + 1) & 0xff);
        r0 = t42;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2bfe70) goto L_2bfe70;
    }
    t44 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x49));
    r7 = 0x2ef478;
    r1 = 0;
    r0 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 0.20000000298023224f;
    r9 = 0;
    r10 = 0xff;
    r8 = 1;
    if (t44 != 0) {
        t46 = (u32)sub_276308();
        *G<u32>(fr + 8) = r9;
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f18;
        if (t46 == 0) goto L_2bff88;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r10;
        t47 = (u32)sub_1CA770(0xc0a, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2bff94;
    }
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r10;
    t48 = (u32)sub_1CA770(0xc04, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r0 = t48;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_2bff94;
L_2bff88:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r10;
    t49 = (u32)sub_1CA770(0xc08, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bff94:
    t50 = (u32)sub_1D9B3C(fr + 0xc, fr + 0x108);
    t51 = (u32)sub_1D9B78(fr + 0xc, fr + 0x114);
    t52 = (u32)sub_1F5184(fr + 0xd8, 0);
    t53 = (u32)sub_1F4740();
    r1 = 0;
    r0 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 1;
    r4 = 0;
    if (t53 > 0) {
    L_2bffd0:
        t54 = (u32)sub_1F4724(r4);
        t55 = (u32)HAND(NodeOwner_SetVisible(t54, r5));
        t56 = (u32)sub_1F4724(r4);
        t57 = (u32)sub_1D8368(t56, r5);
        t58 = (u32)sub_1F4740();
        cnd_2bffd0 = t58 > ((r4 + 1) & 0xff);
        r0 = t58;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2bffd0) goto L_2bffd0;
    }
    t59 = (u32)sub_1F30A8(fr + 0x120, 0x19, 0, r3, f17, f16, 0, 0, f2, f3);
    t60 = (u32)sub_1F4708(fr + 0x120, 0, 4, 0, 1.2100000381469727f, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = (u32)HAND(Object_Lookup(*G<u32>(r7), 0x49));
    r2 = 0;
    r1 = 0;
    r0 = t62;
    r3 = 0;
    r14 = 0;
    if (t62 != 0) {
        t64 = (u32)sub_276308();
        *G<u32>(fr + 8) = r9;
        r0 = t64;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f18;
        if (t64 == 0) goto L_2c00c0;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r10;
        t65 = (u32)sub_1CA770(0xc0b, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t65;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2c00cc;
    }
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r10;
    t66 = (u32)sub_1CA770(0xc05, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r0 = t66;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_2c00cc;
L_2c00c0:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r10;
    t67 = (u32)sub_1CA770(0xc09, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t67;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2c00cc:
    t68 = (u32)sub_1D9B3C(fr + 0xc, fr + 0xf0);
    t69 = (u32)sub_1D9B78(fr + 0xc, fr + 0xfc);
    t70 = (u32)sub_1F5184(fr + 0xd8, 1);
    t71 = (u32)sub_1F4740();
    r1 = 0;
    r0 = t71;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r4 = 0;
    if (t71 > 0) {
    L_2c0108:
        t72 = (u32)sub_1F4724(r4);
        t73 = (u32)HAND(NodeOwner_SetVisible(t72, r5));
        t74 = (u32)sub_1F4724(r4);
        t75 = (u32)sub_1D8368(t74, r5);
        t76 = (u32)sub_1F4740();
        cnd_2c0108 = t76 > ((r4 + 1) & 0xff);
        r0 = t76;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2c0108) goto L_2c0108;
    }
    t77 = (u32)sub_1F30A8(fr + 0xd8, 0x2a, 1, r3, f17, f16, 0, 0, f2, f3);
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r10;
    t78 = (u32)sub_1CA770(0xc06, 0, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t79 = (u32)sub_1D9B3C(fr + 0xc, fr + 0x108);
    t80 = (u32)sub_1D9B78(fr + 0xc, fr + 0x114);
    t81 = (u32)sub_1F5184(fr + 0xd8, 0);
    t82 = (u32)sub_1F4740();
    r2 = 0;
    r1 = 0;
    r0 = t82;
    r3 = 0;
    r14 = 0;
    r5 = 1;
    r4 = 0;
    if (t82 > 0) {
    L_2c01c0:
        t83 = (u32)sub_1F4724(r4);
        t84 = (u32)HAND(NodeOwner_SetVisible(t83, r5));
        t85 = (u32)sub_1F4724(r4);
        t86 = (u32)sub_1D8368(t85, r5);
        t87 = (u32)sub_1F4740();
        cnd_2c01c0 = t87 > ((r4 + 1) & 0xff);
        r0 = t87;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2c01c0) goto L_2c01c0;
    }
    t88 = (u32)sub_1F4248(0x1a, 0, 0xa, r3, f17, f16, 0, 0, f2, f3);
    t89 = (u32)sub_1F4708(fr + 0x120, 0, 0, 0, 1.6699999570846558f, 0.0f, 0, 0, 0.0f, 0.0f);
    t90 = (u32)sub_1F4758(0);
    t91 = (u32)sub_1F4740();
    r2 = 0;
    r1 = 0;
    r0 = t91;
    r3 = 0;
    r14 = 0;
    f19 = 1.6699999570846558f;
    r4 = 1;
    if (t91 > 1) {
    L_2c0258:
        t92 = (u32)sub_1F4708(r6 + (r4 << 4), 0, 0, 0, f19, f1, 0, 0, f2, f3);
        t93 = (u32)sub_1F4740();
        cnd_2c0258 = t93 > ((r4 + 1) & 0xff);
        r2 = 0;
        r0 = t93;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2c0258) goto L_2c0258;
    }
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r10;
    t94 = (u32)sub_1CA770(0xc07, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t95 = (u32)sub_1D9B3C(fr + 0xc, fr + 0xf0);
    t96 = (u32)sub_1D9B78(fr + 0xc, fr + 0xfc);
    t97 = (u32)sub_1F5184(fr + 0xd8, 1);
    t98 = (u32)sub_1F4740();
    r2 = 0;
    r0 = t98;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r5 = 0;
    r4 = 0;
    if (t98 > 0) {
    L_2c02e0:
        t99 = (u32)sub_1F4724(r4);
        t100 = (u32)HAND(NodeOwner_SetVisible(t99, r5));
        t101 = (u32)sub_1F4724(r4);
        t102 = (u32)sub_1D8368(t101, r5);
        t103 = (u32)sub_1F4740();
        cnd_2c02e0 = t103 > ((r4 + 1) & 0xff);
        r0 = t103;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2c02e0) goto L_2c02e0;
    }
    t104 = *G<float>(fr + 0x100);
    t105 = *G<float>(fr + 0x104);
    *G<float>(fr + 0x130) = f16;
    *G<float>(fr + 0x134) = t104 + 50.0f;
    *G<float>(fr + 0x138) = t105;
    t106 = *G<float>(fr + 0xf4);
    t107 = *G<float>(fr + 0xf8);
    *G<float>(fr + 0x13c) = f16;
    *G<float>(fr + 0x140) = t106 - 100.0f;
    *G<float>(fr + 0x144) = t107 - 100.0f;
    t108 = (u32)sub_1F3FDC(fr + 0xc, fr + 0x13c, fr + 0x130, 1, f17, t107 - 100.0f, 0, 0, t107, f3);
    t109 = (u32)sub_1F43F4(0x64, 0, 0, 0, 1.600000023841858f, 0.0f, 0, 0, 0.0f, 0.0f);
    t110 = (u32)sub_1F30A8(fr + 0xd8, 0x2d, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t111 = (u32)sub_1F446C(0, 0, 0, 0, 1.7000000476837158f);
    t112 = (u32)sub_1F4198(fr + 0xc, 7, 0, 0, 10.0f, f18);
    t113 = (u32)sub_1F4788(fr + 0xc, 7, 0, 0);
    t114 = (u32)sub_1CA658(0x14, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t114;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2c041c;
L_2c041c:
    t117 = (u32)sub_2765B8(0, r1);
    t119 = (u32)sub_1B5BA0(*G<u32>(r7), 0x49, 1);
    t120 = *G<u32>(r7);
    t121 = (u32)HAND(App_Counter(0xb));
    *G<u8>(0x110a + t120) = t121;
    *G<u8>(0x2eca82) = r8;
    *G<u8>(0x2eca84) = r8;
    t122 = (u32)sub_1F4758(1);
    t123 = (u32)sub_1F3EAC(fr + 0xc, 0, 0x110a, 0, f0, f1);
    t127 = (u32)HAND(VecDtor(fr + 0x58, 0x1f3e3c, 0x10, 8));
    t128 = (u32)sub_1F3E3C(fr + 0x120, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t130 = (u32)sub_1F3DBC(fr + 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t130;
}

// 0x2c04ac: machine-generated draft
GFUNC(0x2c04ac, u32, sub_2C04AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c04b0: machine-generated draft
GFUNC(0x2c04b0, u32, sub_2C04B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 0xc) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2c04d4: machine-generated draft
EXTRA_RESULTS(0x2c04d4, 4)
GFUNC(0x2c04d4, u32, sub_2C04D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x2c04ec: machine-generated draft
// not decompiled yet: sub_1CA658, sub_1ED628
GFUNC(0x2c04ec, u32, sub_2C04EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    t1 = (u32)sub_1ED628(0xb, 2);
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 3;
    t4 = (u32)sub_1CA658(0xc, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(0x2eca82) = 1;
    return 1;
}

// 0x2c0534: machine-generated draft
GFUNC(0x2c0534, u32, sub_2C0534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c0538: machine-generated draft
GFUNC(0x2c0538, u32, sub_2C0538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 0xc) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2c055c: machine-generated draft
EXTRA_RESULTS(0x2c055c, 4)
GFUNC(0x2c055c, u32, sub_2C055C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x2c0574: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x2c0574, u32, sub_2C0574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 3;
    t2 = (u32)sub_1CA658(0xc, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(0x2eca82) = 1;
    return 1;
}

// 0x2c05b0: machine-generated draft
GFUNC(0x2c05b0, u32, sub_2C05B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c05b4: machine-generated draft
GFUNC(0x2c05b4, u32, sub_2C05B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 0xc) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2c05d8: machine-generated draft
EXTRA_RESULTS(0x2c05d8, 4)
GFUNC(0x2c05d8, u32, sub_2C05D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x2c05f0: machine-generated draft
// not decompiled yet: sub_1CA658, sub_1ED628
GFUNC(0x2c05f0, u32, sub_2C05F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    t1 = (u32)sub_1ED628(0xb, 4);
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 5;
    t4 = (u32)sub_1CA658(0xd, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(0x2eca82) = 1;
    return 1;
}

// 0x2c0638: machine-generated draft
GFUNC(0x2c0638, u32, sub_2C0638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c063c: machine-generated draft
GFUNC(0x2c063c, u32, sub_2C063C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 0xc) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2c0660: machine-generated draft
EXTRA_RESULTS(0x2c0660, 4)
GFUNC(0x2c0660, u32, sub_2C0660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x2c0678: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x2c0678, u32, sub_2C0678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 5;
    t2 = (u32)sub_1CA658(0xd, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(0x2eca82) = 1;
    return 1;
}

// 0x2c06b4: machine-generated draft
GFUNC(0x2c06b4, u32, sub_2C06B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c06b8: machine-generated draft
GFUNC(0x2c06b8, u32, sub_2C06B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 0xc) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2c06dc: machine-generated draft
EXTRA_RESULTS(0x2c06dc, 4)
GFUNC(0x2c06dc, u32, sub_2C06DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x2c06f4: machine-generated draft
// not decompiled yet: sub_1CA658, sub_1ED628
GFUNC(0x2c06f4, u32, sub_2C06F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    t1 = (u32)sub_1ED628(0xb, 6);
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 7;
    t4 = (u32)sub_1CA658(0xe, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(0x2eca82) = 1;
    return 1;
}

// 0x2c073c: machine-generated draft
GFUNC(0x2c073c, u32, sub_2C073C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c0740: machine-generated draft
GFUNC(0x2c0740, u32, sub_2C0740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 0xc) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2c0764: machine-generated draft
EXTRA_RESULTS(0x2c0764, 4)
GFUNC(0x2c0764, u32, sub_2C0764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x2c077c: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x2c077c, u32, sub_2C077C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 7;
    t2 = (u32)sub_1CA658(0xe, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(0x2eca82) = 1;
    return 1;
}

// 0x2c07b8: machine-generated draft
GFUNC(0x2c07b8, u32, sub_2C07B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c07bc: machine-generated draft
GFUNC(0x2c07bc, u32, sub_2C07BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 0xc) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2c07e0: machine-generated draft
EXTRA_RESULTS(0x2c07e0, 4)
GFUNC(0x2c07e0, u32, sub_2C07E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x2c07f8: machine-generated draft
// not decompiled yet: sub_1CA658, sub_1ED628
GFUNC(0x2c07f8, u32, sub_2C07F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    t1 = (u32)sub_1ED628(0xb, 8);
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 9;
    t4 = (u32)sub_1CA658(0xf, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(0x2eca82) = 1;
    return 1;
}

// 0x2c0840: machine-generated draft
GFUNC(0x2c0840, u32, sub_2C0840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c0844: machine-generated draft
GFUNC(0x2c0844, u32, sub_2C0844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 0xc) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2c0868: machine-generated draft
EXTRA_RESULTS(0x2c0868, 4)
GFUNC(0x2c0868, u32, sub_2C0868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x2c0880: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x2c0880, u32, sub_2C0880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 9;
    t2 = (u32)sub_1CA658(0xf, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(0x2eca82) = 1;
    return 1;
}

// 0x2c08bc: machine-generated draft
GFUNC(0x2c08bc, u32, sub_2C08BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c08c0: machine-generated draft
GFUNC(0x2c08c0, u32, sub_2C08C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 0xc) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2c08e4: machine-generated draft
EXTRA_RESULTS(0x2c08e4, 4)
GFUNC(0x2c08e4, u32, sub_2C08E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x2c08fc: machine-generated draft
// not decompiled yet: sub_1CA658, sub_1ED628
GFUNC(0x2c08fc, u32, sub_2C08FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    t1 = (u32)sub_1ED628(0xb, 0xa);
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 0xb;
    t4 = (u32)sub_1CA658(0x10, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(0x2eca82) = 1;
    return 1;
}

// 0x2c0944: machine-generated draft
GFUNC(0x2c0944, u32, sub_2C0944, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c0948: machine-generated draft
GFUNC(0x2c0948, u32, sub_2C0948, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 0xc) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2c096c: machine-generated draft
EXTRA_RESULTS(0x2c096c, 4)
GFUNC(0x2c096c, u32, sub_2C096C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x2c0984: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x2c0984, u32, sub_2C0984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 0xb;
    t2 = (u32)sub_1CA658(0x10, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u8>(0x2eca82) = 1;
    return 1;
}

// 0x2c09c0: machine-generated draft
GFUNC(0x2c09c0, u32, sub_2C09C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c09c4: machine-generated draft
GFUNC(0x2c09c4, u32, sub_2C09C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 0xc) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x2c09e8: machine-generated draft
EXTRA_RESULTS(0x2c09e8, 4)
GFUNC(0x2c09e8, u32, sub_2C09E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    return (xr.s0 = *G<float>(t1 + 0x60) + 100.0f, t1);
}

// 0x2c0a00: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x2c0a00, u32, sub_2C0A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 3;
    return sub_1CA658(9, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x2c0a24: machine-generated draft
GFUNC(0x2c0a24, u32, sub_2C0A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c0a28: machine-generated draft
GFUNC(0x2c0a28, u32, sub_2C0A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 1;
    *G<float>(r0 + 0x28) = 0.0f;
    return r0;
}

// 0x2c0a40: machine-generated draft
GFUNC(0x2c0a40, u32, sub_2C0A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x2c0a4c: machine-generated draft
GFUNC(0x2c0a4c, u32, sub_2C0A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 1;
    *G<float>(r0 + 0x18) = 0.0f;
    return r0;
}

// 0x2c0a64: machine-generated draft
GFUNC(0x2c0a64, u32, sub_2C0A64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t11{}, t3{}, t5{}, t6{};
    float t10{}, t2{}, t4{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x1c);
        t3 = *G<u8>(r4 + 5);
        *G<float>(r4 + 0x1c) = t2 + f0;
        f1 = t2;
        r0 = t3;
        f0 = t2 + f0;
        if (t3 == 0) {
            t4 = *G<float>(r4 + 0x20);
            f1 = t4;
            if (f0 > t4) {
                t5 = *G<u32>(r4 + 0x10);
                t6 = *G<u32>(r4 + 8);
                *G<u32>(t5) = t6;
                *G<u8>(r4 + 4) = 0;
                r2 = t5;
                r1 = t6;
                r0 = 0;
                goto L_2c0ae8;
            }
        }
        t8 = subf_20BE04(0, 0, 0, 0, ((f0 / *G<float>(r4 + 0x14)) * 6.2831854820251465f) * 40.7436637878418f, 0.0f, 0, 0, 6.2831854820251465f);
        t9 = *G<float>(r4 + 8);
        t10 = *G<float>(r4 + 0xc);
        t11 = *G<u32>(r4 + 0x10);
        *G<float>(t11) = t9 + t10 * t8;
        f2 = t10;
        f1 = t9 + t10 * t8;
        f0 = t8;
        r0 = t11;
        r1 = 0;
        r14 = 0;
    L_2c0ae8:
        r0 = 1;
    }
    return r0;
}

// 0x2c0af8: machine-generated draft
GFUNC(0x2c0af8, u32, sub_2C0AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 1;
    *G<float>(r0 + 0x1c) = 0.0f;
    return r0;
}

// 0x2c10dc: machine-generated draft
// not decompiled yet: sub_1ADDC0, sub_1AE294, sub_1AE3AC, sub_1AE420, sub_1CB90C, sub_20C6C4
GFUNC(0x2c10dc, u32, sub_2C10DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t68{}, t8{}, t9{};
    bool cnd_2c1230{}, cnd_2c1270{}, cnd_2c13a0{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(fr + 0x28);
    t4 = (u32)sub_1AE420(*G<u32>(*G<u32>(r2) + (t1 << 2)), 0);
    t5 = *G<u32>(fr + 0x50);
    t8 = (u32)sub_1AE420(*G<u32>(*G<u32>(r2) + (t5 << 2)), 0);
    t9 = (u32)(s32)*G<s16>(t8 + 6);
    t10 = (u32)(s32)*G<s16>(t4 + 6);
    t11 = (u32)sub_1AE3AC(fr + 0, 4, fr + 0xc);
    t12 = *G<u16>(t4 + 6);
    t13 = *G<u16>(t4 + 4);
    t14 = *G<u32>(t11);
    *G<u16>(t14) = (u32)(u16)t13 | ((t12 - 1) << 0x10);
    *G<u16>(t14 + 2) = (u32)((s32)((u32)(u16)t13 | ((t12 - 1) << 0x10)) >> 0x10);
    t15 = *G<u16>(t4 + 4);
    t16 = *G<u32>(t11);
    t17 = (u32)(u16)t15 | ((((s32)t9 >= (s32)t10) ? (t10 - 2) : (((s32)t9 < (s32)t10) ? (t9 - 2) : r6)) << 0x10);
    *G<u16>(t16 + 4) = t17;
    *G<u16>(t16 + 6) = (u32)((s32)t17 >> 0x10);
    t18 = *G<u16>(t8 + 4);
    t19 = *G<u32>(t11);
    t20 = (u32)(u16)t18 | ((((s32)t9 >= (s32)t10) ? (t10 - 2) : (((s32)t9 < (s32)t10) ? (t9 - 2) : r6)) << 0x10);
    *G<u16>(t19 + 8) = t20;
    *G<u16>(t19 + 0xa) = (u32)((s32)t20 >> 0x10);
    t21 = *G<u32>(t11);
    t22 = *G<u16>(t8 + 6);
    t23 = *G<u16>(t8 + 4);
    *G<u16>(t21 + 0xc) = (u32)(u16)t23 | ((t22 - 1) << 0x10);
    *G<u16>(t21 + 0xe) = (u32)((s32)((u32)(u16)t23 | ((t22 - 1) << 0x10)) >> 0x10);
    t24 = *G<u32>(fr + 4);
    t25 = *G<u32>(fr + 0);
    r8 = r2;
    r0 = t24 - t25;
    r1 = t25;
    r3 = t19;
    r14 = 0;
    r4 = t4 + 4;
    r5 = t8 + 4;
    r7 = 1;
    r6 = (((s32)t9 >= (s32)t10) ? (t10 - 2) : (((s32)t9 < (s32)t10) ? (t9 - 2) : r6));
    r10 = 0xfffffffc;
    r9 = (u32)((s32)(t24 - t25) >> 2);
    r11 = (((u32)((s32)(t24 - t25) >> 2) > 1) ? (fr + 0x10) : r11);
    r2 = t21;
    if ((u32)((s32)(t24 - t25) >> 2) > 1) {
    L_2c1200:
        t26 = *G<u32>(fr + 0);
        t27 = *G<u32>(t26 + (r10 + (r7 << 2)));
        t28 = *G<u32>(t26 + (r7 << 2));
        t29 = *G<u32>(r8);
        t30 = *G<u32>(r8 + 4);
        *G<u32>(fr + 0x10) = t27;
        *G<u32>(fr + 0x14) = t28;
        r0 = t27;
        r2 = r10 + (r7 << 2);
        r6 = 0;
        r1 = t28;
        r4 = t29;
        r5 = t30;
        if (t29 != t30) {
        L_2c1230:
            t32 = (u32)sub_1AE294(fr + 0x10, r11 + 4, *G<u32>(r4));
            cnd_2c1230 = (r4 + 4) != r5;
            r2 = 0;
            r1 = 0;
            r0 = t32;
            r3 = 0;
            r14 = 0;
            r6 = ((t32 != 0) ? (r6 + 1) : r6);
            r4 = r4 + 4;
            if (cnd_2c1230) goto L_2c1230;
            if (r6 != 0) {
                t34 = (u32)sub_20C6C4(*G<u32>(fr + 0));
                return 0;
            }
        }
        cnd_2c1270 = (r7 + 1) < r9;
        r7 = r7 + 1;
        if (cnd_2c1270) goto L_2c1200;
    }
    t36 = (u32)sub_20C6C4(*G<u32>(fr + 0));
    t37 = *G<u32>(fr + 0x28);
    t38 = *G<u32>(r8);
    t39 = *G<u32>(fr + 0x20);
    t41 = (u32)sub_1AE420(*G<u32>(t38 + (t37 << 2)), 0);
    t42 = *G<u32>(fr + 0x50);
    t45 = (u32)sub_1AE420(*G<u32>(*G<u32>(r8) + (t42 << 2)), 0);
    t46 = (u32)(s32)*G<s16>(t45 + 6);
    t47 = (u32)(s32)*G<s16>(t41 + 6);
    t48 = (u32)sub_1AE3AC(fr + 0, 4, fr + 0xc);
    t49 = *G<u16>(t41 + 6);
    t50 = *G<u16>(t41 + 4);
    t51 = *G<u32>(t48);
    *G<u16>(t51) = (u32)(u16)t50 | ((t49 - 1) << 0x10);
    *G<u16>(t51 + 2) = (u32)((s32)((u32)(u16)t50 | ((t49 - 1) << 0x10)) >> 0x10);
    t52 = *G<u16>(t41 + 4);
    t53 = *G<u32>(t48);
    t54 = (u32)(u16)t52 | ((((s32)t46 >= (s32)t47) ? (t47 - 2) : (((s32)t46 < (s32)t47) ? (t46 - 2) : r6)) << 0x10);
    *G<u16>(t53 + 4) = t54;
    *G<u16>(t53 + 6) = (u32)((s32)t54 >> 0x10);
    t55 = *G<u16>(t45 + 4);
    t56 = *G<u32>(t48);
    t57 = (u32)(u16)t55 | ((((s32)t46 >= (s32)t47) ? (t47 - 2) : (((s32)t46 < (s32)t47) ? (t46 - 2) : r6)) << 0x10);
    *G<u16>(t56 + 8) = t57;
    *G<u16>(t56 + 0xa) = (u32)((s32)t57 >> 0x10);
    t58 = *G<u16>(t45 + 6);
    t59 = *G<u16>(t45 + 4);
    t60 = *G<u32>(t48);
    *G<u16>(t60 + 0xc) = (u32)(u16)t59 | ((t58 - 1) << 0x10);
    *G<u16>(t60 + 0xe) = (u32)((s32)((u32)(u16)t59 | ((t58 - 1) << 0x10)) >> 0x10);
    t61 = *G<u32>(fr + 4);
    t62 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x14) = t41;
    *G<u32>(fr + 0x10) = t39;
    r0 = t61 - t62;
    r1 = t62;
    r2 = (u32)((s32)((u32)(u16)t59 | ((t58 - 1) << 0x10)) >> 0x10);
    r3 = (u32)((s32)t57 >> 0x10);
    r14 = 0;
    r9 = t39;
    r7 = t41;
    r8 = t45;
    r11 = fr + 0;
    r4 = 1;
    r5 = (u32)((s32)(t61 - t62) >> 2);
    r6 = (((s32)t46 >= (s32)t47) ? (t47 - 2) : (((s32)t46 < (s32)t47) ? (t46 - 2) : r6));
    if ((u32)((s32)(t61 - t62) >> 2) > 1) {
    L_2c13a0:
        t63 = *G<u32>(fr + 0);
        t64 = (u32)sub_1ADDC0(t63 + (r10 + (r4 << 2)), t63 + (r4 << 2), fr + 0x10);
        cnd_2c13a0 = r5 > (r4 + 1);
        r1 = 0;
        r2 = 0;
        r0 = t64;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2c13a0) goto L_2c13a0;
    }
    t66 = (u32)sub_1CB90C(r8, *G<u32>(fr + 0x14));
    t68 = (u32)sub_20C6C4(*G<u32>(fr + 0));
    return 1;
}

// 0x2c13ec: machine-generated draft
GFUNC(0x2c13ec, u32, sub_2C13EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c13f0: machine-generated draft
// not decompiled yet: sub_1ADDC0, sub_1AE294, sub_1AE3AC, sub_1AE420, sub_1CB90C, sub_20C6C4
GFUNC(0x2c13f0, u32, sub_2C13F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t68{}, t8{}, t9{};
    bool cnd_2c1540{}, cnd_2c1580{}, cnd_2c16b0{};
    const Frame fr(124, 4);   // 120 bytes of locals, 1 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x50);
    t4 = (u32)sub_1AE420(*G<u32>(*G<u32>(r2) + (t1 << 2)), 2);
    t5 = *G<u32>(fr + 0x78);
    t8 = (u32)sub_1AE420(*G<u32>(*G<u32>(r2) + (t5 << 2)), 0);
    t9 = (u32)(s32)*G<s16>(t8 + 6);
    t10 = (u32)(s32)*G<s16>(t4 + 6);
    t11 = (u32)sub_1AE3AC(fr + 0x20, 4, fr + 0x10);
    t12 = *G<u16>(t4 + 6);
    t13 = *G<u16>(t4 + 4);
    t14 = *G<u32>(t11);
    *G<u16>(t14) = (u32)(u16)t13 | ((t12 + 1) << 0x10);
    *G<u16>(t14 + 2) = (u32)((s32)((u32)(u16)t13 | ((t12 + 1) << 0x10)) >> 0x10);
    t15 = *G<u16>(t4 + 4);
    t16 = *G<u32>(t11);
    t17 = (u32)(u16)t15 | ((t10 + (u32)((s32)((t9 - t10) + ((t9 - t10) >> 0x1f)) >> 1)) << 0x10);
    *G<u16>(t16 + 4) = t17;
    *G<u16>(t16 + 6) = (u32)((s32)t17 >> 0x10);
    t18 = *G<u16>(t8 + 4);
    t19 = *G<u32>(t11);
    t20 = (u32)(u16)t18 | ((t10 + (u32)((s32)((t9 - t10) + ((t9 - t10) >> 0x1f)) >> 1)) << 0x10);
    *G<u16>(t19 + 8) = t20;
    *G<u16>(t19 + 0xa) = (u32)((s32)t20 >> 0x10);
    t21 = *G<u16>(t8 + 6);
    t22 = *G<u16>(t8 + 4);
    t23 = *G<u32>(t11);
    *G<u16>(t23 + 0xc) = (u32)(u16)t22 | ((t21 - 1) << 0x10);
    *G<u16>(t23 + 0xe) = (u32)((s32)((u32)(u16)t22 | ((t21 - 1) << 0x10)) >> 0x10);
    t24 = *G<u32>(fr + 0x24);
    t25 = *G<u32>(fr + 0x20);
    r8 = r2;
    r0 = t24 - t25;
    r1 = t25;
    r3 = (u32)((s32)t20 >> 0x10);
    r14 = 0;
    r4 = t4 + 4;
    r5 = t8 + 4;
    r7 = 1;
    r6 = t10 + (u32)((s32)((t9 - t10) + ((t9 - t10) >> 0x1f)) >> 1);
    r10 = 0xfffffffc;
    r9 = (u32)((s32)(t24 - t25) >> 2);
    r11 = (((u32)((s32)(t24 - t25) >> 2) > 1) ? (fr + 0x18) : r11);
    r2 = (u32)((s32)((u32)(u16)t22 | ((t21 - 1) << 0x10)) >> 0x10);
    if ((u32)((s32)(t24 - t25) >> 2) > 1) {
    L_2c1514:
        t26 = *G<u32>(fr + 0x20);
        t27 = *G<u32>((r10 + (r7 << 2)) + t26);
        t28 = *G<u32>(t26 + (r7 << 2));
        t29 = *G<u32>(r8);
        t30 = *G<u32>(r8 + 4);
        *G<u32>(fr + 0x18) = t27;
        *G<u32>(fr + 0x1c) = t28;
        r2 = t26;
        r0 = t27;
        r6 = 0;
        r1 = t28;
        r4 = t29;
        r5 = t30;
        if (t29 != t30) {
        L_2c1540:
            t32 = (u32)sub_1AE294(fr + 0x18, r11 + 4, *G<u32>(r4));
            cnd_2c1540 = (r4 + 4) != r5;
            r2 = 0;
            r1 = 0;
            r0 = t32;
            r3 = 0;
            r14 = 0;
            r6 = ((t32 != 0) ? (r6 + 1) : r6);
            r4 = r4 + 4;
            if (cnd_2c1540) goto L_2c1540;
            if (r6 != 0) {
                t34 = (u32)sub_20C6C4(*G<u32>(fr + 0x20));
                return 0;
            }
        }
        cnd_2c1580 = (r7 + 1) < r9;
        r7 = r7 + 1;
        if (cnd_2c1580) goto L_2c1514;
    }
    t36 = (u32)sub_20C6C4(*G<u32>(fr + 0x20));
    t37 = *G<u32>(fr + 0x50);
    t38 = *G<u32>(r8);
    t39 = *G<u32>(fr + 0x48);
    t41 = (u32)sub_1AE420(*G<u32>(t38 + (t37 << 2)), 2);
    t42 = *G<u32>(fr + 0x78);
    t45 = (u32)sub_1AE420(*G<u32>(*G<u32>(r8) + (t42 << 2)), 0);
    t46 = (u32)(s32)*G<s16>(t45 + 6);
    t47 = (u32)(s32)*G<s16>(t41 + 6);
    t48 = (u32)sub_1AE3AC(fr + 0xc, 4, fr + 0x3c);
    t49 = *G<u16>(t41 + 6);
    t50 = *G<u16>(t41 + 4);
    t51 = *G<u32>(t48);
    *G<u16>(t51) = (u32)(u16)t50 | ((t49 + 1) << 0x10);
    *G<u16>(t51 + 2) = (u32)((s32)((u32)(u16)t50 | ((t49 + 1) << 0x10)) >> 0x10);
    t52 = *G<u16>(t41 + 4);
    t53 = *G<u32>(t48);
    t54 = (u32)(u16)t52 | ((t47 + (u32)((s32)((t46 - t47) + ((t46 - t47) >> 0x1f)) >> 1)) << 0x10);
    *G<u16>(t53 + 4) = t54;
    *G<u16>(t53 + 6) = (u32)((s32)t54 >> 0x10);
    t55 = *G<u16>(t45 + 4);
    t56 = *G<u32>(t48);
    t57 = (u32)(u16)t55 | ((t47 + (u32)((s32)((t46 - t47) + ((t46 - t47) >> 0x1f)) >> 1)) << 0x10);
    *G<u16>(t56 + 8) = t57;
    *G<u16>(t56 + 0xa) = (u32)((s32)t57 >> 0x10);
    t58 = *G<u16>(t45 + 6);
    t59 = *G<u16>(t45 + 4);
    t60 = *G<u32>(t48);
    *G<u16>(t60 + 0xc) = (u32)(u16)t59 | ((t58 - 1) << 0x10);
    *G<u16>(t60 + 0xe) = (u32)((s32)((u32)(u16)t59 | ((t58 - 1) << 0x10)) >> 0x10);
    t61 = *G<u32>(fr + 0x10);
    t62 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x1c) = t41;
    *G<u32>(fr + 0x18) = t39;
    r0 = t61 - t62;
    r1 = t62;
    r2 = (u32)((s32)((u32)(u16)t59 | ((t58 - 1) << 0x10)) >> 0x10);
    r3 = (u32)((s32)t57 >> 0x10);
    r12 = t58;
    r14 = 0;
    r9 = t39;
    r7 = t41;
    r8 = t45;
    r11 = fr + 0xc;
    r5 = (u32)((s32)(t61 - t62) >> 2);
    r4 = 1;
    r6 = t47 + (u32)((s32)((t46 - t47) + ((t46 - t47) >> 0x1f)) >> 1);
    if ((u32)((s32)(t61 - t62) >> 2) > 1) {
    L_2c16b0:
        t63 = *G<u32>(fr + 0xc);
        t64 = (u32)sub_1ADDC0(t63 + (r10 + (r4 << 2)), t63 + (r4 << 2), fr + 0x18);
        cnd_2c16b0 = r5 > (r4 + 1);
        r1 = 0;
        r2 = 0;
        r0 = t64;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2c16b0) goto L_2c16b0;
    }
    t66 = (u32)sub_1CB90C(r8, *G<u32>(fr + 0x1c));
    t68 = (u32)sub_20C6C4(*G<u32>(fr + 0xc));
    return 1;
}

// 0x2c16fc: machine-generated draft
GFUNC(0x2c16fc, u32, sub_2C16FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c1700: machine-generated draft
// not decompiled yet: sub_1ADDC0, sub_1AE294, sub_1AE3AC, sub_1AE420, sub_1CB90C, sub_20C6C4
GFUNC(0x2c1700, u32, sub_2C1700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t8{}, t9{};
    bool cnd_2c1828{}, cnd_2c1868{}, cnd_2c1974{};
    const Frame fr(124, 4);   // 120 bytes of locals, 1 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x50);
    t4 = (u32)sub_1AE420(*G<u32>(*G<u32>(r2) + (t1 << 2)), 3);
    t5 = *G<u32>(fr + 0x78);
    t8 = (u32)sub_1AE420(*G<u32>(*G<u32>(r2) + (t5 << 2)), 0);
    t9 = (u32)sub_1AE3AC(fr + 0x1c, 3, fr + 0x2c);
    t10 = *G<u16>(t4 + 4);
    t11 = *G<u16>(t4 + 6);
    t12 = *G<u32>(t9);
    *G<u16>(t12) = (u32)(u16)(t10 - 1) | (t11 << 0x10);
    *G<u16>(t12 + 2) = (u32)((s32)((u32)(u16)(t10 - 1) | (t11 << 0x10)) >> 0x10);
    t13 = *G<u16>(t8 + 4);
    t14 = *G<u16>(t4 + 6);
    t15 = *G<u32>(t9);
    *G<u16>(t15 + 4) = (u32)(u16)t13 | (t14 << 0x10);
    *G<u16>(t15 + 6) = (u32)((s32)((u32)(u16)t13 | (t14 << 0x10)) >> 0x10);
    t16 = *G<u16>(t8 + 6);
    t17 = *G<u16>(t8 + 4);
    t18 = *G<u32>(t9);
    *G<u16>(t18 + 8) = (u32)(u16)t17 | ((t16 - 1) << 0x10);
    *G<u16>(t18 + 0xa) = (u32)((s32)((u32)(u16)t17 | ((t16 - 1) << 0x10)) >> 0x10);
    t19 = *G<u32>(fr + 0x20);
    t20 = *G<u32>(fr + 0x1c);
    r8 = r2;
    r0 = t19 - t20;
    r1 = t20;
    r3 = (u32)((s32)((u32)(u16)t13 | (t14 << 0x10)) >> 0x10);
    r12 = t16;
    r14 = 0;
    r4 = t4 + 4;
    r5 = t8 + 4;
    r6 = fr + 0x1c;
    r10 = 0xfffffffc;
    r7 = 1;
    r9 = (u32)((s32)(t19 - t20) >> 2);
    r11 = (((u32)((s32)(t19 - t20) >> 2) > 1) ? (fr + 8) : r11);
    r2 = (u32)((s32)((u32)(u16)t17 | ((t16 - 1) << 0x10)) >> 0x10);
    if ((u32)((s32)(t19 - t20) >> 2) > 1) {
    L_2c17f8:
        t21 = *G<u32>(fr + 0x1c);
        t22 = *G<u32>(t21 + (r10 + (r7 << 2)));
        t23 = *G<u32>(t21 + (r7 << 2));
        t24 = *G<u32>(r8);
        t25 = *G<u32>(r8 + 4);
        *G<u32>(fr + 8) = t22;
        *G<u32>(fr + 0xc) = t23;
        r0 = t22;
        r2 = r10 + (r7 << 2);
        r6 = 0;
        r1 = t23;
        r4 = t24;
        r5 = t25;
        if (t24 != t25) {
        L_2c1828:
            t27 = (u32)sub_1AE294(fr + 8, r11 + 4, *G<u32>(r4));
            cnd_2c1828 = (r4 + 4) != r5;
            r2 = 0;
            r1 = 0;
            r0 = t27;
            r3 = 0;
            r14 = 0;
            r6 = ((t27 != 0) ? (r6 + 1) : r6);
            r4 = r4 + 4;
            if (cnd_2c1828) goto L_2c1828;
            if (r6 != 0) {
                t29 = (u32)sub_20C6C4(*G<u32>(fr + 0x1c));
                return 0;
            }
        }
        cnd_2c1868 = (r7 + 1) < r9;
        r7 = r7 + 1;
        if (cnd_2c1868) goto L_2c17f8;
    }
    t31 = (u32)sub_20C6C4(*G<u32>(fr + 0x1c));
    t32 = *G<u32>(fr + 0x50);
    t33 = *G<u32>(r8);
    t34 = *G<u32>(fr + 0x48);
    t36 = (u32)sub_1AE420(*G<u32>(t33 + (t32 << 2)), 3);
    t37 = *G<u32>(fr + 0x78);
    t40 = (u32)sub_1AE420(*G<u32>(*G<u32>(r8) + (t37 << 2)), 0);
    t41 = (u32)sub_1AE3AC(fr + 0xc, 3, fr + 0x38);
    t42 = *G<u32>(t41);
    t43 = *G<u16>(t36 + 4);
    t44 = *G<u16>(t36 + 6);
    *G<u16>(t42) = (u32)(u16)(t43 - 1) | (t44 << 0x10);
    *G<u16>(t42 + 2) = (u32)((s32)((u32)(u16)(t43 - 1) | (t44 << 0x10)) >> 0x10);
    t45 = *G<u16>(t36 + 6);
    t46 = *G<u16>(t40 + 4);
    t47 = *G<u32>(t41);
    *G<u16>(t47 + 4) = (u32)(u16)t46 | (t45 << 0x10);
    *G<u16>(t47 + 6) = (u32)((s32)((u32)(u16)t46 | (t45 << 0x10)) >> 0x10);
    t48 = *G<u16>(t40 + 6);
    t49 = *G<u16>(t40 + 4);
    t50 = *G<u32>(t41);
    *G<u16>(t50 + 8) = (u32)(u16)t49 | ((t48 - 1) << 0x10);
    *G<u16>(t50 + 0xa) = (u32)((s32)((u32)(u16)t49 | ((t48 - 1) << 0x10)) >> 0x10);
    t51 = *G<u32>(fr + 0x10);
    t52 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x1c) = t36;
    *G<u32>(fr + 0x18) = t34;
    r0 = t51 - t52;
    r1 = t52;
    r2 = (u32)((s32)((u32)(u16)t49 | ((t48 - 1) << 0x10)) >> 0x10);
    r3 = (u32)((s32)((u32)(u16)t46 | (t45 << 0x10)) >> 0x10);
    r14 = 0;
    r7 = t34;
    r4 = 1;
    r8 = t40;
    r9 = fr + 0xc;
    r5 = (u32)((s32)(t51 - t52) >> 2);
    r6 = t40 + 4;
    if ((u32)((s32)(t51 - t52) >> 2) > 1) {
    L_2c1974:
        t53 = *G<u32>(fr + 0xc);
        t54 = (u32)sub_1ADDC0(t53 + (r10 + (r4 << 2)), t53 + (r4 << 2), fr + 0x18);
        cnd_2c1974 = r5 > (r4 + 1);
        r1 = 0;
        r2 = 0;
        r0 = t54;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2c1974) goto L_2c1974;
    }
    t56 = (u32)sub_1CB90C(r8, *G<u32>(fr + 0x1c));
    t58 = (u32)sub_20C6C4(*G<u32>(fr + 0xc));
    return 1;
}

// 0x2c19c0: machine-generated draft
GFUNC(0x2c19c0, u32, sub_2C19C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2c19c4: machine-generated draft
// not decompiled yet: sub_1ADDC0, sub_1AE294, sub_1AE3AC, sub_1AE420, sub_1CB90C, sub_20C6C4
GFUNC(0x2c19c4, u32, sub_2C19C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t68{}, t8{}, t9{};
    bool cnd_2c1b14{}, cnd_2c1b54{}, cnd_2c1c84{};
    const Frame fr(124, 4);   // 120 bytes of locals, 1 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x50);
    t4 = (u32)sub_1AE420(*G<u32>(*G<u32>(r2) + (t1 << 2)), 0);
    t5 = *G<u32>(fr + 0x78);
    t8 = (u32)sub_1AE420(*G<u32>(*G<u32>(r2) + (t5 << 2)), 2);
    t9 = (u32)(s32)*G<s16>(t8 + 6);
    t10 = (u32)(s32)*G<s16>(t4 + 6);
    t11 = (u32)sub_1AE3AC(fr + 0x20, 4, fr + 0x10);
    t12 = *G<u16>(t4 + 6);
    t13 = *G<u16>(t4 + 4);
    t14 = *G<u32>(t11);
    *G<u16>(t14) = (u32)(u16)t13 | ((t12 - 1) << 0x10);
    *G<u16>(t14 + 2) = (u32)((s32)((u32)(u16)t13 | ((t12 - 1) << 0x10)) >> 0x10);
    t15 = *G<u16>(t4 + 4);
    t16 = *G<u32>(t11);
    t17 = (u32)(u16)t15 | ((t10 + (u32)((s32)((t9 - t10) + ((t9 - t10) >> 0x1f)) >> 1)) << 0x10);
    *G<u16>(t16 + 4) = t17;
    *G<u16>(t16 + 6) = (u32)((s32)t17 >> 0x10);
    t18 = *G<u16>(t8 + 4);
    t19 = *G<u32>(t11);
    t20 = (u32)(u16)t18 | ((t10 + (u32)((s32)((t9 - t10) + ((t9 - t10) >> 0x1f)) >> 1)) << 0x10);
    *G<u16>(t19 + 8) = t20;
    *G<u16>(t19 + 0xa) = (u32)((s32)t20 >> 0x10);
    t21 = *G<u16>(t8 + 6);
    t22 = *G<u16>(t8 + 4);
    t23 = *G<u32>(t11);
    *G<u16>(t23 + 0xc) = (u32)(u16)t22 | ((t21 + 1) << 0x10);
    *G<u16>(t23 + 0xe) = (u32)((s32)((u32)(u16)t22 | ((t21 + 1) << 0x10)) >> 0x10);
    t24 = *G<u32>(fr + 0x24);
    t25 = *G<u32>(fr + 0x20);
    r8 = r2;
    r0 = t24 - t25;
    r1 = t25;
    r3 = (u32)((s32)t20 >> 0x10);
    r14 = 0;
    r4 = t4 + 4;
    r5 = t8 + 4;
    r7 = 1;
    r6 = t10 + (u32)((s32)((t9 - t10) + ((t9 - t10) >> 0x1f)) >> 1);
    r10 = 0xfffffffc;
    r9 = (u32)((s32)(t24 - t25) >> 2);
    r11 = (((u32)((s32)(t24 - t25) >> 2) > 1) ? (fr + 0x18) : r11);
    r2 = (u32)((s32)((u32)(u16)t22 | ((t21 + 1) << 0x10)) >> 0x10);
    if ((u32)((s32)(t24 - t25) >> 2) > 1) {
    L_2c1ae8:
        t26 = *G<u32>(fr + 0x20);
        t27 = *G<u32>((r10 + (r7 << 2)) + t26);
        t28 = *G<u32>(t26 + (r7 << 2));
        t29 = *G<u32>(r8);
        t30 = *G<u32>(r8 + 4);
        *G<u32>(fr + 0x18) = t27;
        *G<u32>(fr + 0x1c) = t28;
        r2 = t26;
        r0 = t27;
        r6 = 0;
        r1 = t28;
        r4 = t29;
        r5 = t30;
        if (t29 != t30) {
        L_2c1b14:
            t32 = (u32)sub_1AE294(fr + 0x18, r11 + 4, *G<u32>(r4));
            cnd_2c1b14 = (r4 + 4) != r5;
            r2 = 0;
            r1 = 0;
            r0 = t32;
            r3 = 0;
            r14 = 0;
            r6 = ((t32 != 0) ? (r6 + 1) : r6);
            r4 = r4 + 4;
            if (cnd_2c1b14) goto L_2c1b14;
            if (r6 != 0) {
                t34 = (u32)sub_20C6C4(*G<u32>(fr + 0x20));
                return 0;
            }
        }
        cnd_2c1b54 = (r7 + 1) < r9;
        r7 = r7 + 1;
        if (cnd_2c1b54) goto L_2c1ae8;
    }
    t36 = (u32)sub_20C6C4(*G<u32>(fr + 0x20));
    t37 = *G<u32>(fr + 0x50);
    t38 = *G<u32>(r8);
    t39 = *G<u32>(fr + 0x48);
    t41 = (u32)sub_1AE420(*G<u32>(t38 + (t37 << 2)), 0);
    t42 = *G<u32>(fr + 0x78);
    t45 = (u32)sub_1AE420(*G<u32>(*G<u32>(r8) + (t42 << 2)), 2);
    t46 = (u32)(s32)*G<s16>(t45 + 6);
    t47 = (u32)(s32)*G<s16>(t41 + 6);
    t48 = (u32)sub_1AE3AC(fr + 0xc, 4, fr + 0x3c);
    t49 = *G<u16>(t41 + 6);
    t50 = *G<u16>(t41 + 4);
    t51 = *G<u32>(t48);
    *G<u16>(t51) = (u32)(u16)t50 | ((t49 - 1) << 0x10);
    *G<u16>(t51 + 2) = (u32)((s32)((u32)(u16)t50 | ((t49 - 1) << 0x10)) >> 0x10);
    t52 = *G<u16>(t41 + 4);
    t53 = *G<u32>(t48);
    t54 = (u32)(u16)t52 | ((t47 + (u32)((s32)((t46 - t47) + ((t46 - t47) >> 0x1f)) >> 1)) << 0x10);
    *G<u16>(t53 + 4) = t54;
    *G<u16>(t53 + 6) = (u32)((s32)t54 >> 0x10);
    t55 = *G<u16>(t45 + 4);
    t56 = *G<u32>(t48);
    t57 = (u32)(u16)t55 | ((t47 + (u32)((s32)((t46 - t47) + ((t46 - t47) >> 0x1f)) >> 1)) << 0x10);
    *G<u16>(t56 + 8) = t57;
    *G<u16>(t56 + 0xa) = (u32)((s32)t57 >> 0x10);
    t58 = *G<u16>(t45 + 6);
    t59 = *G<u16>(t45 + 4);
    t60 = *G<u32>(t48);
    *G<u16>(t60 + 0xc) = (u32)(u16)t59 | ((t58 + 1) << 0x10);
    *G<u16>(t60 + 0xe) = (u32)((s32)((u32)(u16)t59 | ((t58 + 1) << 0x10)) >> 0x10);
    t61 = *G<u32>(fr + 0x10);
    t62 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x1c) = t41;
    *G<u32>(fr + 0x18) = t39;
    r0 = t61 - t62;
    r1 = t62;
    r2 = (u32)((s32)((u32)(u16)t59 | ((t58 + 1) << 0x10)) >> 0x10);
    r3 = (u32)((s32)t57 >> 0x10);
    r12 = t58;
    r14 = 0;
    r9 = t39;
    r7 = t41;
    r8 = t45;
    r11 = fr + 0xc;
    r5 = (u32)((s32)(t61 - t62) >> 2);
    r4 = 1;
    r6 = t47 + (u32)((s32)((t46 - t47) + ((t46 - t47) >> 0x1f)) >> 1);
    if ((u32)((s32)(t61 - t62) >> 2) > 1) {
    L_2c1c84:
        t63 = *G<u32>(fr + 0xc);
        t64 = (u32)sub_1ADDC0(t63 + (r10 + (r4 << 2)), t63 + (r4 << 2), fr + 0x18);
        cnd_2c1c84 = r5 > (r4 + 1);
        r1 = 0;
        r2 = 0;
        r0 = t64;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2c1c84) goto L_2c1c84;
    }
    t66 = (u32)sub_1CB90C(r8, *G<u32>(fr + 0x1c));
    t68 = (u32)sub_20C6C4(*G<u32>(fr + 0xc));
    return 1;
}

// 0x2c1cd0: machine-generated draft
GFUNC(0x2c1cd0, u32, sub_2C1CD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}
