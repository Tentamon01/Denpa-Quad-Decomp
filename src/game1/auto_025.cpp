// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1ba830: machine-generated draft
// not decompiled yet: sub_1BA870
GFUNC(0x1ba830, u32, sub_1BA830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1BA870(r0 + 0x4c, r1, 0, 0, f0, f1);
    *G<float>(r0 + 0x9c) = f0;
    *G<float>(r0 + 0xa0) = f0;
    *G<float>(r0 + 0xa4) = f1;
    *G<u8>(r0 + 0xa8) = r1;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x94) = 0;
    *G<float>(r0 + 0x98) = 0.0f;
    *G<u8>(r0 + 0xaa) = 0;
    *G<u8>(r0 + 0xa9) = r1;
    return r0 + 0x90;
}

// 0x1bad74: machine-generated draft
// not decompiled yet: sub_1E793C
GFUNC(0x1bad74, u32, sub_1BAD74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    u64 t3{}, t5{};
    t1 = (u32)sub_1E793C(r1, 0);
    t2 = *G<u8>(r1 + 0x1a);
    r0 = t1;
    r4 = r1;
    r14 = 0;
    r1 = t2;
    if (t2 != 1) {
        t3 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)r0;
        t4 = (r0 + ((((u32)((s32)(u32)(t3 >> 32) >> 5) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) * 0xffffffe7) << 2)) + 0x800;
        r1 = ((u32)((s32)(u32)(t3 >> 32) >> 5) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) * 0xffffffe7;
        r2 = 0xffffffe7;
        r3 = (u32)((s32)(u32)(t3 >> 32) >> 5);
        r0 = t4 + 0xb4;
    } else {
        t5 = (u64)(s64)(s32)0x10624dd3 * (s64)(s32)r0;
        t6 = (r0 + ((((u32)((s32)(u32)(t5 >> 32) >> 6) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) * 0xffffff83) << 3)) + 0x400;
        r1 = ((u32)((s32)(u32)(t5 >> 32) >> 6) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) * 0xffffff83;
        r2 = 0xffffff83;
        r3 = (u32)((s32)(u32)(t5 >> 32) >> 6);
        r0 = t6 + 0xcb;
    }
    return (u32)(u16)r0;
}

// 0x1bbb5c: machine-generated draft
// not decompiled yet: sub_1BE030, sub_20A638
GFUNC(0x1bbb5c, float, sub_1BBB5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t11{}, t5{};
    bool cnd_1bbb5c{}, cnd_1bbc38{}, cnd_1bbc58{};
    cnd_1bbb5c = f0 > 1.0f;
    f1 = -1.0f;
    r4 = r0;
    f16 = 1.0f;
    f0 = fselect((f0 > 1.0f), 1.0f, f0);
    if (!(cnd_1bbb5c)) {
        f0 = fselect((f0 < f1), f1, f0);
    }
    t1 = *G<u32>(0x2fd880);
    f17 = 0.5f;
    r0 = t1;
    f18 = (f0 + f16) * 0.5f;
    f0 = f0 + f16;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd880);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t5 = xr.s0;
            r0 = 0x2fd880;
            r1 = 0x26a75c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
            f0 = t5;
        }
    }
    t6 = *G<u8>(0x348101);
    t8 = *G<u32>(((t6 != 2) ? 0x2fd664 : ((t6 == 2) ? 0x2fd670 : r1)) + ((u32)*G<u8>(r4) << 2));
    t9 = *G<u8>(r4 + 1);
    f0 = *G<float>(t8 + (ftos((f17 + f18 * 256.0f)) << 2));
    r0 = t8;
    f1 = 0.0f;
    r1 = t8 + (ftos((f17 + f18 * 256.0f)) << 2);
    f17 = f17 + f18 * 256.0f;
    if (t9 != 0) {
        t11 = *G<float>(r0 + 0x200);
        f3 = t11;
        f2 = f0 / t11;
        f0 = f0 / t11;
    }
    t12 = *G<u8>(r4 + 2);
    r0 = t12;
    if (t12 != 0) {
        cnd_1bbc38 = f0 > f16;
        f0 = fselect((f0 > f16), f16, f0);
        if (cnd_1bbc38) goto L_1bbc7c;
        if (!(f0 < f1)) goto L_1bbc7c;
    } else {
        cnd_1bbc58 = f0 > 2.0f;
        f2 = 2.0f;
        f0 = fselect((f0 > 2.0f), 2.0f, f0);
        if (cnd_1bbc58) goto L_1bbc7c;
        if (!(f0 < f1)) goto L_1bbc7c;
    }
    f0 = f1;
L_1bbc7c:
    return f0;
}

// 0x1bd3b4: machine-generated draft
// not decompiled yet: sub_1BCE0C, sub_1BD124, sub_2063B8, sub_2671C4, sub_267358, sub_267560, sub_26788C, sub_2AA1A0, sub_2AA278
GFUNC(0x1bd3b4, u32, sub_1BD3B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x30);
    r5 = r0;
    r7 = r1;
    r8 = r2;
    r4 = t2;
    r11 = r3;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2063B8(r0);
        t4 = (((t3 != 0) && ((r7 + 1) != 0)) ? (r8 == 0) : ((t3 == 0) || ((r7 + 1) == 0)));
        r0 = t3;
        r14 = 0;
        if (t4 == 0) {
            t5 = *G<u8>(r5 + 0x20a);
            t6 = *G<u16>(r5 + 0x208);
            *G<u16>(r5 + 0x208) = t6 + 1;
            r6 = r5 + 0x200;
            r1 = t5;
            r0 = t6 + 1;
            r9 = 0;
            if (t5 == 0) goto L_1bd420;
            goto L_1bd470;
        }
    }
    return 0;
L_1bd420:
    r0 = r7 >> 0x18;
    r10 = 1;
    switch (r7 >> 0x18) {
        case 0: goto L_1bd470;
        case 1: goto L_1bd450;
        case 2: goto L_1bd59c;
        case 3: goto L_1bd4e4;
        case 4: goto L_1bd470;
        case 5: goto L_1bd508;
        case 6: goto L_1bd548;
    }
    goto L_1bd470;
L_1bd450:
    t8 = (u32)sub_2AA1A0(*G<u32>(r5 + 4), r7);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t8 == 1) goto L_1bd494;
    if (r0 == 3) goto L_1bd4b8;
L_1bd470:
    r0 = 0;
L_1bd474:
    t9 = *G<u16>(r6 + 8);
    *G<u16>(r6 + 8) = ((t9 - 1) << 0x10) >> 0x10;
    if ((((t9 - 1) << 0x10) >> 0x10) == 0) { *G<u8>(r5 + 0x20a) = r9; }
    return r0;
L_1bd494:
    *G<u32>(fr + 0) = r4;
    t10 = (u32)sub_267560(r5, r7, r8, r11, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r14 = 0;
    goto L_1bd474;
L_1bd4b8:
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 0) = r4;
    t11 = (u32)sub_2671C4(r5, r7, r8, r11, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    r0 = t11;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1bd474;
L_1bd4e4:
    *G<u32>(fr + 0) = r4;
    t12 = (u32)sub_1BCE0C(r5, r7, r8, r11, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t12;
    r14 = 0;
    goto L_1bd474;
L_1bd508:
    r1 = r7;
    if ((r11 & 8) != 0) {
        t14 = (u32)sub_2AA278(*G<u32>(r5 + 4), r1);
        *G<u32>(fr + 0) = r10;
        t15 = (u32)sub_1BD124(r5, t14, r8, r4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == 0) goto L_1bd594;
    }
    r0 = 1;
    goto L_1bd474;
L_1bd548:
    t17 = (u32)sub_2AA278(*G<u32>(r5 + 4), r7);
    *G<u32>(fr + 0) = r10;
    t18 = (u32)sub_1BD124(r5, t17, r8, r4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t18;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = (u32)sub_26788C(r5, r1, r8, r4, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r0 = t19;
        r1 = 0;
        r14 = 0;
        goto L_1bd474;
    }
L_1bd594:
    r0 = r9;
    goto L_1bd474;
L_1bd59c:
    *G<u32>(fr + 0) = r4;
    t20 = (u32)sub_267358(r5, r7, r8, r11, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t20;
    r14 = 0;
    goto L_1bd474;
}

// 0x1bd744: machine-generated draft
// not decompiled yet: sub_20B970, sub_23A420
GFUNC(0x1bd744, u32, sub_1BD744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_20B970(r0 + 0x2c, 0, 0, r3);
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x38) = r0 + 0x6c;
    *G<u32>(r0 + 0x58) = 0x20;
    *G<u32>(r0 + 0x60) = 0;
    r4 = r0 + 0x38;
    r1 = r0 + 0x64;
    r2 = 0x20;
    r14 = 0;
    r0 = 0;
L_1bd788:
    t2 = *G<u32>(r1);
    *G<u32>(r1) = r0;
    r2 = t2;
    r3 = 0;
    if (0 != 0) goto L_1bd788;
    r1 = 0;
    r0 = r4 + 0x30;
L_1bd7a0:
    t3 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r2 = t3;
    r3 = 0;
    if (0 != 0) goto L_1bd7a0;
    t4 = (u32)sub_23A420(r4 + 4, 0, 0x7fff);
    t5 = (u32)sub_23A420(r4 + 0xc, 0, 0x7fff);
    return sub_20B970(r4 + 0x14, 0, 0, 0);
}

// 0x1bd768: machine-generated draft
// not decompiled yet: sub_20B970, sub_23A420
GFUNC(0x1bd768, u32, sub_1BD768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0x20) = r2;
    *G<u32>(r0 + 0x28) = 0;
    r4 = r0;
    r1 = r0 + 0x2c;
    r0 = 0;
L_1bd788:
    t1 = *G<u32>(r1);
    *G<u32>(r1) = r0;
    r2 = t1;
    r3 = 0;
    if (0 != 0) goto L_1bd788;
    r1 = 0;
    r0 = r4 + 0x30;
L_1bd7a0:
    t2 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r2 = t2;
    r3 = 0;
    if (0 != 0) goto L_1bd7a0;
    t3 = (u32)sub_23A420(r4 + 4, 0, 0x7fff);
    t4 = (u32)sub_23A420(r4 + 0xc, 0, 0x7fff);
    return sub_20B970(r4 + 0x14, 0, 0, 0);
}

// 0x1be998: machine-generated draft
GFUNC(0x1be998, u32, sub_1BE998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u64 t5{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x20);
    t3 = *G<u32>(t1 + 0x24);
    r5 = r0;
    r1 = t2;
    r0 = t3 | t2;
    if ((t3 | t2) != 0) {
        t4 = *G<u32>(r5);
        t5 = os_ticks();
        t6 = *G<u32>(t4 + 0x20);
        t7 = *G<u32>(t4 + 0x24);
        t8 = (u32)(t5 >> 32);
        t9 = t7;
        t10 = (((u32)t5 >= t6) ? 0 : 1);
        *G<u32>(t4 + 0x20) = 0;
        *G<u32>(t4 + 0x24) = 0;
        t11 = *G<u32>(t4 + 0x28);
        t12 = *G<u32>(t4 + 0x2c);
        t13 = (t8 - t9) - t10;
        t14 = t12;
        t15 = ((((u32)t5 - t6) >= t11) ? 0 : 1);
        if ((((s64)(s32)t13 - (s32)t14 - t15) < 0)) { *G<u32>(t4 + 0x2c) = (t8 - t9) - t10; }
        if ((((s64)(s32)t13 - (s32)t14 - t15) < 0)) { *G<u32>(t4 + 0x28) = (u32)t5 - t6; }
        t16 = *G<u32>(t4 + 0x30);
        t17 = *G<u32>(t4 + 0x34);
        t18 = t17;
        t19 = (t8 - t9) - t10;
        t20 = ((t16 >= ((u32)t5 - t6)) ? 0 : 1);
        if ((((s64)(s32)t18 - (s32)t19 - t20) < 0)) { *G<u32>(t4 + 0x34) = (t8 - t9) - t10; }
        if ((((s64)(s32)t18 - (s32)t19 - t20) < 0)) { *G<u32>(t4 + 0x30) = (u32)t5 - t6; }
        t21 = *G<u32>(t4 + 0x18);
        t22 = *G<u32>(t4 + 0x1c);
        t23 = (((t8 - t9) - t10) + t22) + (((((u32)t5 - t6) + t21) < ((u32)t5 - t6)) ? 1 : 0);
        *G<u32>(t4 + 0x1c) = t23;
        *G<u32>(t4 + 0x18) = ((u32)t5 - t6) + t21;
        t24 = *G<u32>(t4 + 8);
        *G<u32>(t4 + 8) = t24 + 1;
        r4 = t4;
        r0 = t24 + 1;
        r1 = t4 + 0x18;
        r2 = ((u32)t5 - t6) + t21;
        r3 = t21;
        r6 = t4 + 0x20;
        r12 = t22;
        r14 = t17;
    }
    return r5;
}

// 0x1bf0e4: machine-generated draft
GFUNC(0x1bf0e4, float, sub_1BF0E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    float f2{}, f3{}, f4{};
    u32 sv_1bf134_r2{}, sv_1bf15c_r3{}, t10{}, t6{}, t7{};
    float t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t8{}, t9{};
    if (r1 != 1) { t1 = *G<float>(r0); }
    if (((r1 != 1) ? (f0 <= ((r1 != 1) ? t1 : f1)) : (r1 <= 1))) { t2 = *G<float>(r0 + 4); }
    t3 = (((r1 != 1) ? (f0 <= ((r1 != 1) ? t1 : f1)) : (r1 <= 1)) ? t2 : f0);
    if (((r1 != 1) ? (f0 <= ((r1 != 1) ? t1 : f1)) : (r1 <= 1))) return t3;
    f1 = ((r1 != 1) ? t1 : f1);
    f0 = t3;
    t4 = *G<float>((r0 + ((r1 + (r1 << 1)) << 2)) - 0xc);
    if (t4 <= f0) { t5 = *G<float>((r0 + ((r1 + (r1 << 1)) << 2)) - 8); }
    t6 = (!(t4 <= f0) ? (r1 - 1) : (r0 + ((r1 + (r1 << 1)) << 2)));
    if (t4 <= f0) return ((t4 <= f0) ? t5 : f0);
    r2 = t6;
    f1 = t4;
    r3 = (!(t4 <= f0) ? 0 : r3);
    f0 = ((t4 <= f0) ? t5 : f0);
L_1bf124:
    r12 = r2 - 1;
    if (!((r3 == (r2 - 1)) || (r3 == r2))) {
        t7 = r0 + ((((r3 + r2) >> 1) + (((r3 + r2) >> 1) << 1)) << 2);
        t8 = *G<float>(t7);
        r12 = (r3 + r2) >> 1;
        r4 = t7;
        f1 = t8;
        sv_1bf134_r2 = ((f0 <= t8) ? ((r3 + r2) >> 1) : r2);
        r3 = (!(f0 <= t8) ? ((r3 + r2) >> 1) : r3);
        r2 = sv_1bf134_r2;
        goto L_1bf124;
    }
    t9 = *G<float>(r0 + ((r2 + (r2 << 1)) << 2));
    t10 = !(-0.0010000000474974513f < (f0 - t9)) || (!(-0.0010000000474974513f < (f0 - t9)) || !((f0 - t9) < 0.0010000000474974513f));
    r4 = r2 + (r2 << 1);
    r12 = r3 + (r3 << 1);
    f4 = -0.0010000000474974513f;
    f1 = t9;
    f3 = 0.0010000000474974513f;
    f2 = f0 - t9;
    sv_1bf15c_r3 = r0 + ((r2 + (r2 << 1)) << 2);
    r0 = r0 + ((r3 + (r3 << 1)) << 2);
    r3 = sv_1bf15c_r3;
    if (t10 == 0) {
        r0 = r1 - 1;
        if (r2 < (r1 - 1)) {
            t11 = *G<float>(r3 + 0xc);
            if (f1 == t11) { t12 = *G<float>(r3 + 0x10); }
            f0 = ((f1 == t11) ? t12 : t11);
            r0 = r3;
            if (f1 == t11) goto L_1bf1b8;
        }
        f0 = *G<float>(r3 + 4);
    L_1bf1b8:
        return f0;
    }
    t14 = *G<float>(r0);
    t15 = *G<float>(r0 + 4);
    t16 = *G<float>(r3 + 4);
    t17 = *G<float>(r0 + 8);
    t18 = *G<float>(r3 + 8);
    t19 = (((f0 - t14) * (f0 - t14)) * (1.0f / (f1 - t14))) * (1.0f / (f1 - t14));
    t20 = ((f0 - t14) * t19) - (((f0 - t14) * (f0 - t14)) * (1.0f / (f1 - t14))) * 2.0f;
    t21 = ((f0 - t14) * t19) - (((f0 - t14) * (f0 - t14)) * (1.0f / (f1 - t14)));
    t22 = (((((f0 - t14) * t19) * (1.0f / (f1 - t14))) * 2.0f) - t19 * 3.0f) + 1.0f;
    t23 = (t22 * t15) + t16 * (((((f0 - t14) * t19) * (1.0f / (f1 - t14))) * -2.0f) + t19 * 3.0f);
    return (t23 + t17 * (t20 + (f0 - t14))) + t18 * t21;
}

// 0x1c6388: machine-generated draft
// not decompiled yet: sub_249D30, sub_25CFA8
EXTRA_RESULTS(0x1c6388, 2)
GFUNC(0x1c6388, u32, sub_1C6388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{};
    t1 = (u32)sub_25CFA8(r0, r1, 0, r3, f0, f1);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        t3 = (u32)sub_249D30(r5, r6, 0, 0, f0);
        r1 = 0;
        r0 = t3 | r4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x1c6750: machine-generated draft
// not decompiled yet: sub_1F89BC
EXTRA_RESULTS(0x1c6750, 2)
GFUNC(0x1c6750, u32, sub_1C6750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t2{}, t3{}, t4{};
    const Frame fr(32);   // 32 bytes of locals
    r6 = r1;
    r7 = r2;
    r5 = r0;
    r8 = 0;
    r4 = 0;
    r1 = 2;
    r0 = 0;
    goto L_1c67c0;
L_1c677c:
    t2 = (u32)sub_1F89BC(fr + 0, *G<u8>(r6), r8);
    r1 = 0;
    r6 = r6 + 1;
    r2 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    if ((t2 + 1) == 0) goto L_1c67d4;
    if ((r0 + 2) != 0) {
        if (r5 != 0) { t3 = *G<u16>(fr + 0); }
        if (r5 != 0) { *G<u16>(((r5 != 0) ? (r5 + (r4 << 1)) : r1)) = ((r5 != 0) ? t3 : r0); }
        t4 = *G<u16>(fr + 0);
        r0 = t4;
        r1 = ((r5 != 0) ? (r5 + (r4 << 1)) : r1);
        r4 = ((t4 == 0) ? r4 : (r4 + 1));
        if (t4 == 0) goto L_1c67d0;
    }
L_1c67c0:
    if (r5 == 0) goto L_1c677c;
    if (r7 > r4) goto L_1c677c;
L_1c67d0:
    r0 = r4;
L_1c67d4:
    return (xr.r1 = r1, r0);
}

// 0x1c6d68: machine-generated draft
// not decompiled yet: sub_204CF4, sub_209FA8, sub_23CA28, sub_23CBA0, sub_2401BC
EXTRA_RESULTS(0x1c6d68, 2)
GFUNC(0x1c6d68, u32, sub_1C6D68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t18{}, t2{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1c6dd8{};
    t1 = (u32)sub_204CF4();
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x1318);
        r5 = r4 + 0x1300;
        r0 = t2;
        if (t2 != 0) {
            t5 = *G<u16>(*G<u32>((r4 + ((1 & ~(u32)*G<u16>(r5 + 0x1a)) << 2)) + 0x1098));
            r0 = t5;
            r1 = 1;
            if (t5 != 0) {
                *G<u16>(r5 + 0x1a) = ((r0 + 1) << 0x10) >> 0x10;
                if ((((r0 + 1) << 0x10) >> 0x10) == 0) { *G<u16>(r5 + 0x1a) = (((((r0 + 1) << 0x10) >> 0x10) == 0) ? 2 : r1); }
                t6 = *G<u16>(r5 + 0x1a);
                *G<u16>(r5 + 0x1c) = t6 & 1;
                r0 = t6;
                r6 = 0;
                r1 = t6 & 1;
            L_1c6dd8:
                t7 = *G<u16>(r5 + 0x1c);
                t8 = ((r4 + ((t7 + (t7 << 1)) << 5)) + ((r6 & 0xff) << 2)) + 0x1000;
                t10 = (u32)sub_2401BC(0x3417b0, r6, *G<u32>(t8 + 0x170), r3);
                cnd_1c6dd8 = (s32)(r6 + 1) < (s32)0x18;
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = r6 + 1;
                if (cnd_1c6dd8) goto L_1c6dd8;
                t13 = (u32)sub_209FA8(r4 + 0x1324, *G<u32>((r4 + ((u32)*G<u16>(r5 + 0x1c) << 2)) + 0x1310), 0x260, r3);
                t14 = *G<u32>(r4 + 0x14);
                if (t14 != 0) { t15 = *G<u8>(t14 + 0x10); }
                r0 = t14;
                r2 = 0;
                r1 = t15;
                r3 = 0;
                r14 = 0;
                if (!((t14 == 0) || (t15 == 0))) {
                    t18 = (u32)sub_23CBA0(r0, *G<u32>((r4 + ((u32)*G<u16>(r5 + 0x1c) << 2)) + 0x1300), 0xa0);
                    r1 = 0;
                    r2 = 0;
                    r0 = t18;
                    r3 = 0;
                    r14 = 0;
                }
                return sub_23CA28(0x340160);
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x1c7f4c: machine-generated draft
// not decompiled yet: sub_1C9024, sub_1C90CC, sub_1C9174, sub_1CE244, sub_1D92FC, sub_1DA8C4, sub_1E0D8C, sub_1E3EB0, sub_1EABF0, sub_1EAD4C, sub_1F27E4, sub_1F293C, sub_1F3F60, sub_1F7D3C, sub_201CA0, sub_2054A8
GFUNC(0x1c7f4c, u32, sub_1C7F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f5{};
    u32 t1{}, t101{}, t102{}, t104{}, t105{}, t107{}, t108{}, t11{}, t110{}, t112{}, t113{}, t115{}, t116{}, t118{}, t119{}, t121{}, t122{}, t124{}, t125{}, t126{}, t127{}, t129{}, t130{}, t132{}, t133{}, t134{}, t137{}, t138{}, t14{}, t140{}, t141{}, t142{}, t144{}, t145{}, t146{}, t149{}, t15{}, t18{}, t2{}, t20{}, t23{}, t25{}, t28{}, t3{}, t30{}, t33{}, t35{}, t37{}, t43{}, t45{}, t48{}, t5{}, t50{}, t53{}, t55{}, t58{}, t6{}, t60{}, t63{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t74{}, t76{}, t77{}, t79{}, t80{}, t81{}, t82{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t92{}, t93{}, t95{}, t96{}, t97{}, t99{};
    bool cnd_1c7f94{}, cnd_1c8034{}, cnd_1c81fc{}, cnd_1c83b4{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = *G<u32>(r0 + 0x28);
    r5 = r0;
    r7 = r1;
    r6 = r2;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u8>(r5 + 0x44);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_1EAD4C(r5 + 8, 0xb0);
            *G<u32>(fr + 0xc) = t3;
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = 0x2d0ee0;
            r4 = 0;
            r9 = fr + 0x10;
        L_1c7f94:
            t5 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r10 + (r4 << 2)));
            *G<u32>(r9 + (r4 << 2)) = t5;
            cnd_1c7f94 = (s32)(r4 + 1) < (s32)7;
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_1c7f94) goto L_1c7f94;
            *G<u32>(r5 + 0x3c) = 0;
            *G<u32>(r5 + 0x40) = 0;
            t6 = (u32)sub_1F293C(fr + 0x40);
            *G<u32>(t6 + 0x38) = 0;
            *G<u32>(t6 + 0x3c) = 0;
            t7 = *G<u32>(r5 + 0x28);
            t9 = (u32)sub_1F3F60(*G<u32>(0x2ef478), t7);
            *G<u32>(fr + 0) = 1;
            t11 = (u32)sub_1F27E4(*G<u32>(0x2ef478), (u32)(u16)t9, fr + 0x30, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            *G<u32>(r5 + 0x2c) = *G<u8>(fr + 0x95);
            t14 = (u32)sub_1F7D3C(0, fr + 0x30);
            r8 = 0;
            r0 = ((t14 != 0) ? 0 : t14);
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 2;
            r4 = t9;
            r11 = 1;
            if (t14 != 0) {
            L_1c8034:
                t15 = *G<u32>(r9 + (r0 << 2));
                *G<u32>(t15 + 0x4c0) = r0 + 1;
                cnd_1c8034 = (s32)(r0 + 1) < (s32)7;
                r1 = t15;
                r2 = r0 + 1;
                r0 = r0 + 1;
                if (cnd_1c8034) goto L_1c8034;
                *G<u32>(*G<u32>(fr + 0x1c) + 0x4d0) = r3;
                t18 = (u32)sub_2054A8(*G<u32>(fr + 0x20), 0);
                t20 = *G<u32>(fr + 0x20);
                *G<u32>(t20 + 0x5a8) = *G<u32>(t20 + 0x5a8) & 0xfffffff7;
                t23 = (u32)sub_2054A8(*G<u32>(fr + 0x24), 0);
                t25 = *G<u32>(fr + 0x24);
                *G<u32>(t25 + 0x5a8) = *G<u32>(t25 + 0x5a8) & 0xfffffff7;
                t28 = (u32)sub_2054A8(*G<u32>(fr + 0x28), 0);
                t30 = *G<u32>(fr + 0x28);
                *G<u32>(t30 + 0x5a8) = *G<u32>(t30 + 0x5a8) & 0xfffffff7;
                t33 = (u32)sub_1E0D8C(*G<u32>(fr + 0x10), 2, 1);
                t35 = (u32)sub_1E0D8C(*G<u32>(fr + 0x1c), 3, 1);
                t37 = (u32)sub_1C9174(*G<u32>(r5 + 0x28), 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t37;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t37 != 0) goto L_1c8358;
            } else {
                *G<u32>(*G<u32>(fr + 0x10) + 0x4c0) = r3;
                *G<u32>(*G<u32>(fr + 0x14) + 0x4c0) = 3;
                *G<u32>(*G<u32>(fr + 0x18) + 0x4c0) = 4;
                *G<u32>(*G<u32>(fr + 0x18) + 0x4d0) = r3;
                t43 = (u32)sub_2054A8(*G<u32>(fr + 0x1c), 0);
                t45 = *G<u32>(fr + 0x1c);
                *G<u32>(t45 + 0x5a8) = *G<u32>(t45 + 0x5a8) & 0xfffffff7;
                t48 = (u32)sub_2054A8(*G<u32>(fr + 0x20), 0);
                t50 = *G<u32>(fr + 0x20);
                *G<u32>(t50 + 0x5a8) = *G<u32>(t50 + 0x5a8) & 0xfffffff7;
                t53 = (u32)sub_2054A8(*G<u32>(fr + 0x24), 0);
                t55 = *G<u32>(fr + 0x24);
                *G<u32>(t55 + 0x5a8) = *G<u32>(t55 + 0x5a8) & 0xfffffff7;
                t58 = (u32)sub_2054A8(*G<u32>(fr + 0x28), 0);
                t60 = *G<u32>(fr + 0x28);
                *G<u32>(t60 + 0x5a8) = *G<u32>(t60 + 0x5a8) & 0xfffffff7;
                t63 = (u32)sub_1E0D8C(*G<u32>(fr + 0x10), 2, 1);
                t65 = (u32)sub_1E0D8C(*G<u32>(fr + 0x18), 3, 1);
                t66 = (u32)sub_1C90CC((u32)(u16)r4);
                r0 = t66;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t66 == 0) {
                    t68 = (u32)sub_1DA8C4(*G<u32>(fr + 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    *G<u8>(r5 + 0x3e) = r11;
                    r0 = t68;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t69 = (u32)sub_1C9024((u32)(u16)r4);
                r0 = t69;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t69 == 0) {
                    t71 = (u32)sub_1DA8C4(*G<u32>(fr + 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    *G<u8>(r5 + 0x3f) = r11;
                    r0 = t71;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                r0 = 0;
            L_1c81ec:
                t72 = *G<u8>((r5 + r0) + 0x3c);
                r1 = t72;
                if (t72 == 0) goto L_1c8330;
                cnd_1c81fc = ((s32)(r0 + 1) < (s32)7) && ((s32)(r0 + 1) < (s32)8);
                r0 = r0 + 1;
                if (cnd_1c81fc) goto L_1c81ec;
                r4 = 0;
            L_1c8210:
                t74 = (u32)sub_1D92FC(*G<u32>(fr + 0xc));
                *G<u32>(fr + 0x2c) = *G<u32>(0x2d0efc);
                t76 = *G<u8>(r5 + 0x49);
                r0 = t76;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t76 != 0) {
                    t77 = *G<u8>(r5 + 0x3e);
                    r0 = t77;
                    r1 = ((t77 == 0) ? 0x10 : r1);
                    if (t77 == 0) goto L_1c8244;
                }
                r1 = 0x12;
            L_1c8244:
                t79 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
                t80 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = r8;
                *G<u32>(fr + 4) = r8;
                *G<u32>(fr + 8) = r8;
                t81 = (u32)sub_1E3EB0(t80, fr + 0x2c, 0x1266, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t82 = *G<u16>(0x2d0f00);
                *G<u16>(fr + 0x2c) = t82;
                *G<u16>(fr + 0x2e) = *G<u16>(0x2d0f02);
                t84 = *G<u8>(r5 + 0x49);
                r0 = t84;
                r1 = t82;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = 0x2d0efc;
                if (t84 != 0) {
                    t85 = *G<u8>(r5 + 0x3f);
                    r0 = t85;
                    r1 = ((t85 == 0) ? 0x10 : r1);
                    if (t85 == 0) goto L_1c82a0;
                }
                r1 = 0x12;
            L_1c82a0:
                t87 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
                t88 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = r8;
                *G<u32>(fr + 4) = r8;
                *G<u32>(fr + 8) = r8;
                t89 = (u32)sub_1E3EB0(t88, fr + 0x2c, 0x1267, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                *G<u16>(fr + 0x2c) = *G<u16>(r9 + 8);
                *G<u16>(fr + 0x2e) = *G<u16>(r9 + 0xa);
                t92 = *G<u8>(r5 + 0x49);
                r0 = t92;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t92 != 0) {
                    t93 = *G<u8>(r5 + 0x40);
                    r0 = t93;
                    r1 = ((t93 == 0) ? 0x10 : r1);
                    if (t93 == 0) goto L_1c82f8;
                }
                r1 = 0x12;
            L_1c82f8:
                t95 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
                t96 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = r8;
                *G<u32>(fr + 4) = r8;
                *G<u32>(fr + 8) = r8;
                t97 = (u32)sub_1E3EB0(t96, fr + 0x2c, 0x121c, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t97;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (r6 != 0) goto L_1c8570;
                goto L_1c8558;
            L_1c8330:
                t99 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r10 + (r0 << 2)));
                r1 = 0;
                r0 = t99;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t99;
                goto L_1c8210;
            }
            t101 = (u32)sub_1DA8C4(*G<u32>(fr + 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u8>(r5 + 0x3d) = r11;
            r0 = t101;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_1c8358:
            t102 = (u32)sub_1C90CC((u32)(u16)r4);
            r0 = t102;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t102 == 0) {
                t104 = (u32)sub_1DA8C4(*G<u32>(fr + 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                *G<u8>(r5 + 0x3e) = r11;
                r0 = t104;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t105 = (u32)sub_1C9024((u32)(u16)r4);
            r0 = t105;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t105 == 0) {
                t107 = (u32)sub_1DA8C4(*G<u32>(fr + 0x18), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                *G<u8>(r5 + 0x3f) = r11;
                r0 = t107;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = 0;
        L_1c83a4:
            t108 = *G<u8>((r5 + r0) + 0x3c);
            r1 = t108;
            if (t108 == 0) goto L_1c8540;
            cnd_1c83b4 = ((s32)(r0 + 1) < (s32)7) && ((s32)(r0 + 1) < (s32)8);
            r0 = r0 + 1;
            if (cnd_1c83b4) goto L_1c83a4;
            r4 = 0;
        L_1c83c8:
            t110 = (u32)sub_1D92FC(*G<u32>(fr + 0xc));
            *G<u32>(fr + 0x2c) = *G<u32>(0x2d0efc);
            t112 = *G<u8>(r5 + 0x49);
            r0 = t112;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t112 != 0) {
                t113 = *G<u8>(r5 + 0x3d);
                r0 = t113;
                r1 = ((t113 == 0) ? 0x10 : r1);
                if (t113 == 0) goto L_1c83fc;
            }
            r1 = 0x12;
        L_1c83fc:
            t115 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 8) = r8;
            t116 = *G<u32>(r5 + 0x2c);
            t118 = (u32)sub_1E3EB0(*G<u32>(fr + 0xc), fr + 0x2c, 0xb, t116, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t119 = *G<u16>(0x2d0f00);
            *G<u16>(fr + 0x2c) = t119;
            *G<u16>(fr + 0x2e) = *G<u16>(0x2d0f02);
            t121 = *G<u8>(r5 + 0x49);
            r0 = t121;
            r1 = t119;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = 0x2d0efc;
            if (t121 != 0) {
                t122 = *G<u8>(r5 + 0x3e);
                r0 = t122;
                r1 = ((t122 == 0) ? 0x10 : r1);
                if (t122 == 0) goto L_1c8458;
            }
            r1 = 0x12;
        L_1c8458:
            t124 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
            t125 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 8) = r8;
            t126 = (u32)sub_1E3EB0(t125, fr + 0x2c, 0x1266, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t127 = *G<u16>(r9 + 8);
            *G<u16>(fr + 0x2c) = t127;
            *G<u16>(fr + 0x2e) = *G<u16>(r9 + 0xa);
            t129 = *G<u8>(r5 + 0x49);
            r0 = t129;
            r1 = t127;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t129 != 0) {
                t130 = *G<u8>(r5 + 0x3f);
                r0 = t130;
                r1 = ((t130 == 0) ? 0x10 : r1);
                if (t130 == 0) goto L_1c84b0;
            }
            r1 = 0x12;
        L_1c84b0:
            t132 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
            t133 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 8) = r8;
            t134 = (u32)sub_1E3EB0(t133, fr + 0x2c, 0x1267, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u16>(fr + 0x2c) = *G<u16>(r9 + 0xc);
            *G<u16>(fr + 0x2e) = *G<u16>(r9 + 0xe);
            t137 = *G<u8>(r5 + 0x49);
            r0 = t137;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t137 != 0) {
                t138 = *G<u8>(r5 + 0x40);
                r0 = t138;
                r1 = ((t138 == 0) ? 0x10 : r1);
                if (t138 == 0) goto L_1c8508;
            }
            r1 = 0x12;
        L_1c8508:
            t140 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
            t141 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 8) = r8;
            t142 = (u32)sub_1E3EB0(t141, fr + 0x2c, 0x121c, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t142;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r6 != 0) goto L_1c8570;
            goto L_1c8558;
        L_1c8540:
            t144 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r10 + (r0 << 2)));
            r1 = 0;
            r0 = t144;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t144;
            goto L_1c83c8;
        L_1c8558:
            t145 = (u32)sub_1EAD4C(r5 + 8, 0xa8);
            t146 = (u32)sub_1CE244(t145, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            r1 = 0;
            r0 = t146;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_1c8570:
            if (r4 != 0) {
                if (r6 == 0) {
                    *G<u8>(r5 + 0x46) = *G<u32>(r4 + 0x4c0);
                    t149 = (u32)sub_1EABF0(*G<u32>(0x2ef830), r4, 1);
                    r0 = t149;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x1c85c0: machine-generated draft
// not decompiled yet: sub_1C9174, sub_1CE244, sub_1D92FC, sub_1DA8C4, sub_1E0D8C, sub_1E3EB0, sub_1E40BC, sub_1EABF0, sub_1EAD4C, sub_1F7D3C, sub_201CA0, sub_2054A8
GFUNC(0x1c85c0, u32, sub_1C85C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f5{};
    u32 t1{}, t101{}, t103{}, t104{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t112{}, t114{}, t115{}, t117{}, t118{}, t12{}, t120{}, t121{}, t123{}, t124{}, t125{}, t128{}, t129{}, t131{}, t132{}, t133{}, t135{}, t136{}, t137{}, t140{}, t15{}, t17{}, t2{}, t20{}, t22{}, t25{}, t27{}, t3{}, t30{}, t32{}, t34{}, t40{}, t42{}, t45{}, t47{}, t5{}, t50{}, t52{}, t55{}, t57{}, t6{}, t60{}, t62{}, t63{}, t65{}, t66{}, t68{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t86{}, t87{}, t89{}, t90{}, t91{}, t93{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_1c8608{}, cnd_1c8674{}, cnd_1c880c{}, cnd_1c8994{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0 + 0x28);
    r5 = r0;
    r7 = r1;
    r6 = r2;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u8>(r5 + 0x44);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_1EAD4C(r5 + 8, 0xb0);
            *G<u32>(fr + 0xc) = t3;
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r11 = 0x2d0ee0;
            r4 = 0;
            r8 = fr + 0x10;
        L_1c8608:
            t5 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r11 + (r4 << 2)));
            *G<u32>(r8 + (r4 << 2)) = t5;
            cnd_1c8608 = (s32)(r4 + 1) < (s32)7;
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_1c8608) goto L_1c8608;
            *G<u32>(r5 + 0x3c) = 0;
            *G<u32>(r5 + 0x40) = 0;
            t6 = *G<u32>(r5 + 0x28);
            t8 = (u32)sub_1E40BC(*G<u32>(0x2ec77c), t6);
            *G<u32>(r5 + 0x2c) = *G<u8>(t8 + 0x65);
            t11 = (u32)sub_1F7D3C(0, t8);
            r0 = ((t11 != 0) ? 0 : t11);
            r9 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 2;
            r14 = 0;
            r10 = 0x2d0efc;
            r4 = 1;
            if (t11 != 0) {
            L_1c8674:
                t12 = *G<u32>(r8 + (r0 << 2));
                *G<u32>(t12 + 0x4c0) = r0 + 1;
                cnd_1c8674 = (s32)(r0 + 1) < (s32)7;
                r2 = t12;
                r1 = r0 + 1;
                r0 = r0 + 1;
                if (cnd_1c8674) goto L_1c8674;
                *G<u32>(*G<u32>(fr + 0x1c) + 0x4d0) = r3;
                t15 = (u32)sub_2054A8(*G<u32>(fr + 0x20), 0);
                t17 = *G<u32>(fr + 0x20);
                *G<u32>(t17 + 0x5a8) = *G<u32>(t17 + 0x5a8) & 0xfffffff7;
                t20 = (u32)sub_2054A8(*G<u32>(fr + 0x24), 0);
                t22 = *G<u32>(fr + 0x24);
                *G<u32>(t22 + 0x5a8) = *G<u32>(t22 + 0x5a8) & 0xfffffff7;
                t25 = (u32)sub_2054A8(*G<u32>(fr + 0x28), 0);
                t27 = *G<u32>(fr + 0x28);
                *G<u32>(t27 + 0x5a8) = *G<u32>(t27 + 0x5a8) & 0xfffffff7;
                t30 = (u32)sub_1E0D8C(*G<u32>(fr + 0x10), 2, 1);
                t32 = (u32)sub_1E0D8C(*G<u32>(fr + 0x1c), 3, 1);
                t34 = (u32)sub_1C9174(*G<u32>(r5 + 0x28), 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t34;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t34 != 0) goto L_1c8964;
            } else {
                *G<u32>(*G<u32>(fr + 0x10) + 0x4c0) = r4;
                *G<u32>(*G<u32>(fr + 0x14) + 0x4c0) = 3;
                *G<u32>(*G<u32>(fr + 0x18) + 0x4c0) = 4;
                *G<u32>(*G<u32>(fr + 0x18) + 0x4d0) = r3;
                t40 = (u32)sub_2054A8(*G<u32>(fr + 0x1c), 0);
                t42 = *G<u32>(fr + 0x1c);
                *G<u32>(t42 + 0x5a8) = *G<u32>(t42 + 0x5a8) & 0xfffffff7;
                t45 = (u32)sub_2054A8(*G<u32>(fr + 0x20), 0);
                t47 = *G<u32>(fr + 0x20);
                *G<u32>(t47 + 0x5a8) = *G<u32>(t47 + 0x5a8) & 0xfffffff7;
                t50 = (u32)sub_2054A8(*G<u32>(fr + 0x24), 0);
                t52 = *G<u32>(fr + 0x24);
                *G<u32>(t52 + 0x5a8) = *G<u32>(t52 + 0x5a8) & 0xfffffff7;
                t55 = (u32)sub_2054A8(*G<u32>(fr + 0x28), 0);
                t57 = *G<u32>(fr + 0x28);
                *G<u32>(t57 + 0x5a8) = *G<u32>(t57 + 0x5a8) & 0xfffffff7;
                t60 = (u32)sub_1E0D8C(*G<u32>(fr + 0x10), 2, 1);
                t62 = (u32)sub_1E0D8C(*G<u32>(fr + 0x18), 3, 1);
                t63 = *G<u8>(r5 + 0x47);
                r0 = t63;
                r2 = 1;
                r1 = 3;
                r3 = 0;
                r14 = 0;
                if (t63 == 0) {
                    t65 = (u32)sub_1DA8C4(*G<u32>(fr + 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    *G<u8>(r5 + 0x3f) = r4;
                    r0 = t65;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                r0 = 0;
            L_1c87fc:
                t66 = *G<u8>((r5 + r0) + 0x3c);
                r1 = t66;
                if (t66 == 0) goto L_1c893c;
                cnd_1c880c = ((s32)(r0 + 1) < (s32)7) && ((s32)(r0 + 1) < (s32)8);
                r0 = r0 + 1;
                if (cnd_1c880c) goto L_1c87fc;
                r4 = 0;
            L_1c8820:
                t68 = (u32)sub_1D92FC(*G<u32>(fr + 0xc));
                *G<u32>(fr + 0x2c) = *G<u32>(0x2d0efc);
                t70 = *G<u8>(r5 + 0x49);
                r0 = t70;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t70 != 0) {
                    t71 = *G<u8>(r5 + 0x3d);
                    r0 = t71;
                    r1 = ((t71 == 0) ? 0x10 : r1);
                    if (t71 == 0) goto L_1c8854;
                }
                r1 = 0x12;
            L_1c8854:
                t73 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
                t74 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r9;
                *G<u32>(fr + 8) = r9;
                t75 = (u32)sub_1E3EB0(t74, fr + 0x2c, 0x121a, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t76 = *G<u16>(r10 + 4);
                *G<u16>(fr + 0x2c) = t76;
                *G<u16>(fr + 0x2e) = *G<u16>(r10 + 6);
                t78 = *G<u8>(r5 + 0x49);
                r0 = t78;
                r1 = t76;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t78 != 0) {
                    t79 = *G<u8>(r5 + 0x3f);
                    r0 = t79;
                    r1 = ((t79 == 0) ? 0x10 : r1);
                    if (t79 == 0) goto L_1c88ac;
                }
                r1 = 0x12;
            L_1c88ac:
                t81 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
                t82 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r9;
                *G<u32>(fr + 8) = r9;
                t83 = (u32)sub_1E3EB0(t82, fr + 0x2c, 0x1219, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                *G<u16>(fr + 0x2c) = *G<u16>(r10 + 8);
                *G<u16>(fr + 0x2e) = *G<u16>(r10 + 0xa);
                t86 = *G<u8>(r5 + 0x49);
                r0 = t86;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t86 != 0) {
                    t87 = *G<u8>(r5 + 0x40);
                    r0 = t87;
                    r1 = ((t87 == 0) ? 0x10 : r1);
                    if (t87 == 0) goto L_1c8904;
                }
                r1 = 0x12;
            L_1c8904:
                t89 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
                t90 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r9;
                *G<u32>(fr + 8) = r9;
                t91 = (u32)sub_1E3EB0(t90, fr + 0x2c, 0x121c, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t91;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (r6 != 0) goto L_1c8b50;
                goto L_1c8b38;
            L_1c893c:
                t93 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r11 + (r0 << 2)));
                r1 = 0;
                r0 = t93;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t93;
                goto L_1c8820;
            }
            t95 = (u32)sub_1DA8C4(*G<u32>(fr + 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u8>(r5 + 0x3e) = r4;
            r0 = t95;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_1c8964:
            t96 = *G<u8>(r5 + 0x47);
            r0 = t96;
            if (t96 == 0) {
                t98 = (u32)sub_1DA8C4(*G<u32>(fr + 0x18), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                *G<u8>(r5 + 0x3f) = r4;
                r0 = t98;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = 0;
        L_1c8984:
            t99 = *G<u8>((r5 + r0) + 0x3c);
            r1 = t99;
            if (t99 == 0) goto L_1c8b20;
            cnd_1c8994 = ((s32)(r0 + 1) < (s32)7) && ((s32)(r0 + 1) < (s32)8);
            r0 = r0 + 1;
            if (cnd_1c8994) goto L_1c8984;
            r0 = 0;
        L_1c89a8:
            t101 = (u32)sub_1D92FC(*G<u32>(fr + 0xc));
            *G<u32>(fr + 0x2c) = *G<u32>(0x2d0efc);
            t103 = *G<u8>(r5 + 0x49);
            r4 = r0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t103;
            if (t103 != 0) {
                t104 = *G<u8>(r5 + 0x3d);
                r0 = t104;
                r1 = ((t104 == 0) ? 0x10 : r1);
                if (t104 == 0) goto L_1c89e0;
            }
            r1 = 0x12;
        L_1c89e0:
            t106 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
            t107 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            t108 = (u32)sub_1E3EB0(t107, fr + 0x2c, 0x121a, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t109 = *G<u16>(r10 + 4);
            *G<u16>(fr + 0x2c) = t109;
            *G<u16>(fr + 0x2e) = *G<u16>(r10 + 6);
            t111 = *G<u8>(r5 + 0x49);
            r0 = t111;
            r1 = t109;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t111 != 0) {
                t112 = *G<u8>(r5 + 0x3e);
                r0 = t112;
                r1 = ((t112 == 0) ? 0x10 : r1);
                if (t112 == 0) goto L_1c8a38;
            }
            r1 = 0x12;
        L_1c8a38:
            t114 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            t115 = *G<u32>(r5 + 0x2c);
            t117 = (u32)sub_1E3EB0(*G<u32>(fr + 0xc), fr + 0x2c, 0xb, t115, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t118 = *G<u16>(r10 + 8);
            *G<u16>(fr + 0x2c) = t118;
            *G<u16>(fr + 0x2e) = *G<u16>(r10 + 0xa);
            t120 = *G<u8>(r5 + 0x49);
            r0 = t120;
            r1 = t118;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t120 != 0) {
                t121 = *G<u8>(r5 + 0x3f);
                r0 = t121;
                r1 = ((t121 == 0) ? 0x10 : r1);
                if (t121 == 0) goto L_1c8a90;
            }
            r1 = 0x12;
        L_1c8a90:
            t123 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
            t124 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            t125 = (u32)sub_1E3EB0(t124, fr + 0x2c, 0x1219, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u16>(fr + 0x2c) = *G<u16>(r10 + 0xc);
            *G<u16>(fr + 0x2e) = *G<u16>(r10 + 0xe);
            t128 = *G<u8>(r5 + 0x49);
            r0 = t128;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t128 != 0) {
                t129 = *G<u8>(r5 + 0x40);
                r0 = t129;
                r1 = ((t129 == 0) ? 0x10 : r1);
                if (t129 == 0) goto L_1c8ae8;
            }
            r1 = 0x12;
        L_1c8ae8:
            t131 = (u32)sub_201CA0(*G<u32>(fr + 0xc), r1);
            t132 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            t133 = (u32)sub_1E3EB0(t132, fr + 0x2c, 0x121c, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t133;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r6 != 0) goto L_1c8b50;
            goto L_1c8b38;
        L_1c8b20:
            t135 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r11 + (r0 << 2)));
            r1 = 0;
            r0 = t135;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1c89a8;
        L_1c8b38:
            t136 = (u32)sub_1EAD4C(r5 + 8, 0xa8);
            t137 = (u32)sub_1CE244(t136, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            r1 = 0;
            r0 = t137;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_1c8b50:
            if (r4 != 0) {
                if (r6 == 0) {
                    *G<u8>(r5 + 0x46) = *G<u32>(r4 + 0x4c0);
                    t140 = (u32)sub_1EABF0(*G<u32>(0x2ef830), r4, 1);
                    r0 = t140;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x1c8ba4: machine-generated draft
// not decompiled yet: sub_1C9024, sub_1C90CC, sub_1C9174, sub_1CE244, sub_1D92FC, sub_1DA8C4, sub_1E0D8C, sub_1E3EB0, sub_1E811C, sub_1EABF0, sub_1EAD4C, sub_201CA0, sub_27627C
GFUNC(0x1c8ba4, u32, sub_1C8BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f5{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t28{}, t29{}, t3{}, t32{}, t34{}, t36{}, t37{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t70{}, t71{}, t72{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t83{}, t9{};
    bool cnd_1c8bec{}, cnd_1c8c18{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x28);
    r5 = r0;
    r7 = r1;
    r6 = r2;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u8>(r5 + 0x44);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_1EAD4C(r5 + 8, 0xb0);
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = 0x2d0ee0;
            r8 = t3;
            r4 = 0;
            r9 = fr + 0x10;
        L_1c8bec:
            t5 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r10 + (r4 << 2)));
            *G<u32>(r9 + (r4 << 2)) = t5;
            cnd_1c8bec = (s32)(r4 + 1) < (s32)7;
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_1c8bec) goto L_1c8bec;
            *G<u32>(r5 + 0x3c) = 0;
            *G<u32>(r5 + 0x40) = 0;
            r10 = 0;
            r0 = 0;
        L_1c8c18:
            t6 = *G<u32>(r9 + (r0 << 2));
            *G<u32>(t6 + 0x4c0) = r0 + 1;
            cnd_1c8c18 = (s32)(r0 + 1) < (s32)7;
            r1 = t6;
            r2 = r0 + 1;
            r0 = r0 + 1;
            if (cnd_1c8c18) goto L_1c8c18;
            *G<u32>(*G<u32>(fr + 0x28) + 0x4d0) = 2;
            t9 = (u32)sub_1E0D8C(*G<u32>(fr + 0x10), 2, 1);
            t11 = (u32)sub_1E0D8C(*G<u32>(fr + 0x28), 3, 1);
            t13 = (u32)sub_1C9174(*G<u32>(r5 + 0x28), 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t14 = *G<u8>(r5 + 0x47);
            t15 = *G<u32>(fr + 0x10);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r4 = t15;
            r9 = 1;
            if (t14 == 0) {
                t17 = (u32)sub_1DA8C4(*G<u32>(fr + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                *G<u8>(r5 + 0x40) = r9;
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t19 = (u32)sub_1C90CC((u32)(u16)*G<u32>(r5 + 0x28));
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 == 0) {
                t21 = (u32)sub_1DA8C4(*G<u32>(fr + 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                *G<u8>(r5 + 0x3e) = r9;
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t23 = (u32)sub_1C9024((u32)(u16)*G<u32>(r5 + 0x28));
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t23 == 0) {
                t25 = (u32)sub_1DA8C4(*G<u32>(fr + 0x18), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                *G<u8>(r5 + 0x3f) = r9;
                r0 = t25;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t28 = (u32)sub_1E811C(0, (u32)(u16)*G<u32>(r5 + 0x28));
            t29 = xr.r1;
            r0 = t28;
            r11 = 0x2ef478;
            r1 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t28 == 0) {
                t32 = (u32)sub_27627C(0, (u32)(u16)*G<u32>(r5 + 0x28));
                r0 = t32;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t32 == 0) goto L_1c8d34;
            }
            t34 = (u32)sub_1DA8C4(*G<u32>(fr + 0x20), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u8>(r5 + 0x41) = r9;
            t36 = (u32)sub_1DA8C4(*G<u32>(fr + 0x24), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(r5 + 0x42) = r9;
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_1c8d34:
            t37 = (u32)sub_1D92FC(r8);
            *G<u32>(fr + 0xc) = *G<u32>(0x2d0efc);
            t39 = *G<u8>(r5 + 0x49);
            r0 = t39;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t39 != 0) {
                t40 = *G<u8>(r5 + 0x3d);
                r0 = t40;
                r1 = ((t40 == 0) ? 0x10 : r1);
                if (t40 == 0) goto L_1c8d68;
            }
            r1 = 0x12;
        L_1c8d68:
            t41 = (u32)sub_201CA0(r8, r1);
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            *G<u32>(fr + 8) = r10;
            t42 = (u32)sub_1E3EB0(r8, fr + 0xc, 0x1ab, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t43 = *G<u16>(0x2d0f00);
            *G<u16>(fr + 0xc) = t43;
            *G<u16>(fr + 0xe) = *G<u16>(0x2d0f02);
            t45 = *G<u8>(r5 + 0x49);
            r0 = t45;
            r1 = t43;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = 0x2d0efc;
            if (t45 != 0) {
                t46 = *G<u8>(r5 + 0x3e);
                r0 = t46;
                r1 = ((t46 == 0) ? 0x10 : r1);
                if (t46 == 0) goto L_1c8dc4;
            }
            r1 = 0x12;
        L_1c8dc4:
            t47 = (u32)sub_201CA0(r8, r1);
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            *G<u32>(fr + 8) = r10;
            t48 = (u32)sub_1E3EB0(r8, fr + 0xc, 0x1266, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t49 = *G<u16>(r9 + 8);
            *G<u16>(fr + 0xc) = t49;
            *G<u16>(fr + 0xe) = *G<u16>(r9 + 0xa);
            t51 = *G<u8>(r5 + 0x49);
            r0 = t51;
            r1 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t51 != 0) {
                t52 = *G<u8>(r5 + 0x3f);
                r0 = t52;
                r1 = ((t52 == 0) ? 0x10 : r1);
                if (t52 == 0) goto L_1c8e1c;
            }
            r1 = 0x12;
        L_1c8e1c:
            t53 = (u32)sub_201CA0(r8, r1);
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            *G<u32>(fr + 8) = r10;
            t54 = (u32)sub_1E3EB0(r8, fr + 0xc, 0x1267, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t55 = *G<u16>(r9 + 0xc);
            *G<u16>(fr + 0xc) = t55;
            *G<u16>(fr + 0xe) = *G<u16>(r9 + 0xe);
            t57 = *G<u8>(r5 + 0x49);
            r0 = t57;
            r1 = t55;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t57 != 0) {
                t58 = *G<u8>(r5 + 0x40);
                r0 = t58;
                r1 = ((t58 == 0) ? 0x10 : r1);
                if (t58 == 0) goto L_1c8e74;
            }
            r1 = 0x12;
        L_1c8e74:
            t59 = (u32)sub_201CA0(r8, r1);
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            *G<u32>(fr + 8) = r10;
            t60 = (u32)sub_1E3EB0(r8, fr + 0xc, 0x1a7, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t61 = *G<u16>(r9 + 0x10);
            *G<u16>(fr + 0xc) = t61;
            *G<u16>(fr + 0xe) = *G<u16>(r9 + 0x12);
            t63 = *G<u8>(r5 + 0x49);
            r0 = t63;
            r1 = t61;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t63 != 0) {
                t64 = *G<u8>(r5 + 0x41);
                r0 = t64;
                r1 = ((t64 == 0) ? 0x10 : r1);
                if (t64 == 0) goto L_1c8ecc;
            }
            r1 = 0x12;
        L_1c8ecc:
            t65 = (u32)sub_201CA0(r8, r1);
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            *G<u32>(fr + 8) = r10;
            t66 = (u32)sub_1E3EB0(r8, fr + 0xc, 0x1b4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t67 = *G<u16>(r9 + 0x14);
            *G<u16>(fr + 0xc) = t67;
            *G<u16>(fr + 0xe) = *G<u16>(r9 + 0x16);
            t69 = *G<u8>(r5 + 0x49);
            r0 = t69;
            r1 = t67;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t69 != 0) {
                t70 = *G<u8>(r5 + 0x42);
                r0 = t70;
                r1 = ((t70 == 0) ? 0x10 : r1);
                if (t70 == 0) goto L_1c8f24;
            }
            r1 = 0x12;
        L_1c8f24:
            t71 = (u32)sub_201CA0(r8, r1);
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            *G<u32>(fr + 8) = r10;
            t72 = (u32)sub_1E3EB0(r8, fr + 0xc, 0x1aa, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u16>(fr + 0xc) = *G<u16>(r9 + 0x18);
            *G<u16>(fr + 0xe) = *G<u16>(r9 + 0x1a);
            t75 = *G<u8>(r5 + 0x49);
            r0 = t75;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t75 != 0) {
                t76 = *G<u8>(r5 + 0x43);
                r0 = t76;
                r1 = ((t76 == 0) ? 0x10 : r1);
                if (t76 == 0) goto L_1c8f7c;
            }
            r1 = 0x12;
        L_1c8f7c:
            t77 = (u32)sub_201CA0(r8, r1);
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            *G<u32>(fr + 8) = r10;
            t78 = (u32)sub_1E3EB0(r8, fr + 0xc, 0x121c, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t78;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r6 == 0) {
                t79 = (u32)sub_1EAD4C(r5 + 8, 0xa8);
                t80 = (u32)sub_1CE244(t79, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
                r1 = 0;
                r0 = t80;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            if (r4 != 0) {
                if (r6 == 0) {
                    *G<u8>(r5 + 0x46) = *G<u32>(r4 + 0x4c0);
                    t83 = (u32)sub_1EABF0(*G<u32>(0x2ef830), r4, 1);
                    r0 = t83;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x1c92f8: machine-generated draft
GFUNC(0x1c92f8, float, sub_1C92F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    float f2{}, f3{}, f4{};
    u32 sv_1c9348_r2{}, sv_1c9370_r3{}, t10{}, t6{}, t7{};
    float t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t8{}, t9{};
    if (r1 != 1) { t1 = *G<float>(r0); }
    if (((r1 != 1) ? (f0 <= ((r1 != 1) ? t1 : f1)) : (r1 <= 1))) { t2 = *G<float>(r0 + 4); }
    t3 = (((r1 != 1) ? (f0 <= ((r1 != 1) ? t1 : f1)) : (r1 <= 1)) ? t2 : f0);
    if (((r1 != 1) ? (f0 <= ((r1 != 1) ? t1 : f1)) : (r1 <= 1))) return t3;
    f1 = ((r1 != 1) ? t1 : f1);
    f0 = t3;
    t4 = *G<float>((r0 + ((r1 + (r1 << 1)) << 2)) - 0xc);
    if (t4 <= f0) { t5 = *G<float>((r0 + ((r1 + (r1 << 1)) << 2)) - 8); }
    t6 = (!(t4 <= f0) ? (r1 - 1) : (r0 + ((r1 + (r1 << 1)) << 2)));
    if (t4 <= f0) return ((t4 <= f0) ? t5 : f0);
    r2 = t6;
    f1 = t4;
    r3 = (!(t4 <= f0) ? 0 : r3);
    f0 = ((t4 <= f0) ? t5 : f0);
L_1c9338:
    r12 = r2 - 1;
    if (!((r3 == (r2 - 1)) || (r3 == r2))) {
        t7 = r0 + ((((r3 + r2) >> 1) + (((r3 + r2) >> 1) << 1)) << 2);
        t8 = *G<float>(t7);
        r12 = (r3 + r2) >> 1;
        r4 = t7;
        f1 = t8;
        sv_1c9348_r2 = ((f0 <= t8) ? ((r3 + r2) >> 1) : r2);
        r3 = (!(f0 <= t8) ? ((r3 + r2) >> 1) : r3);
        r2 = sv_1c9348_r2;
        goto L_1c9338;
    }
    t9 = *G<float>(r0 + ((r2 + (r2 << 1)) << 2));
    t10 = !(-0.0010000000474974513f < (f0 - t9)) || (!(-0.0010000000474974513f < (f0 - t9)) || !((f0 - t9) < 0.0010000000474974513f));
    r4 = r2 + (r2 << 1);
    r12 = r3 + (r3 << 1);
    f4 = -0.0010000000474974513f;
    f1 = t9;
    f3 = 0.0010000000474974513f;
    f2 = f0 - t9;
    sv_1c9370_r3 = r0 + ((r2 + (r2 << 1)) << 2);
    r0 = r0 + ((r3 + (r3 << 1)) << 2);
    r3 = sv_1c9370_r3;
    if (t10 == 0) {
        r0 = r1 - 1;
        if (r2 < (r1 - 1)) {
            t11 = *G<float>(r3 + 0xc);
            if (f1 == t11) { t12 = *G<float>(r3 + 0x10); }
            f0 = ((f1 == t11) ? t12 : t11);
            r0 = r3;
            if (f1 == t11) goto L_1c93cc;
        }
        f0 = *G<float>(r3 + 4);
    L_1c93cc:
        return f0;
    }
    t14 = *G<float>(r0);
    t15 = *G<float>(r0 + 4);
    t16 = *G<float>(r3 + 4);
    t17 = *G<float>(r0 + 8);
    t18 = *G<float>(r3 + 8);
    t19 = (((f0 - t14) * (f0 - t14)) * (1.0f / (f1 - t14))) * (1.0f / (f1 - t14));
    t20 = ((f0 - t14) * t19) - (((f0 - t14) * (f0 - t14)) * (1.0f / (f1 - t14))) * 2.0f;
    t21 = ((f0 - t14) * t19) - (((f0 - t14) * (f0 - t14)) * (1.0f / (f1 - t14)));
    t22 = (((((f0 - t14) * t19) * (1.0f / (f1 - t14))) * 2.0f) - t19 * 3.0f) + 1.0f;
    t23 = (t22 * t15) + t16 * (((((f0 - t14) * t19) * (1.0f / (f1 - t14))) * -2.0f) + t19 * 3.0f);
    return (t23 + t17 * (t20 + (f0 - t14))) + t18 * t21;
}

// 0x1c9508: machine-generated draft
// not decompiled yet: sub_1C72C0, sub_1C99F8, sub_1CE4D4, sub_1E5F0C, sub_1F30A8, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F4238, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F5130, sub_1F5174, sub_1F5254, sub_1FB164, sub_1FCA48
GFUNC(0x1c9508, u32, sub_1C9508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t39{}, t4{}, t41{}, t5{}, t6{}, t9{};
    float t10{}, t11{}, t15{}, t17{}, t37{}, t38{}, t7{}, t8{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x50, t1);
    t3 = (u32)sub_1F30A8(fr + 0x50, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = *G<u32>(r0 + 0x14);
    t5 = (u32)sub_1F5254(fr + 0x60, t4);
    t6 = (u32)sub_1F4238(fr + 0x60);
    t7 = *G<float>(t6);
    t8 = *G<float>(t6 + 8);
    t9 = (u32)sub_1F4238(fr + 0x50);
    t10 = *G<float>(t9);
    t11 = *G<float>(t9 + 8);
    t12 = *G<u8>(r0 + 0x18);
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = 1.0f;
    f16 = t7;
    f17 = t8;
    f18 = t10;
    f19 = t11;
    f21 = 0.02454369328916073f;
    f22 = 0.5f;
    r5 = 1;
    r0 = t12;
    if (t12 != 0) {
        t14 = (u32)sub_1C72C0(*G<u32>(r4 + 0x14) + 0x6c, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t15 = subf_1FCD28(0, 0, 0, 0, f18 - f16, f19 - f17, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r5;
        t16 = (u32)sub_1F3F90(fr + 0x60, 0, 0, 0, t15 * f21, f22, *G<u32>(fr + 0));
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = subf_1FCD28(0, 0, 0, 0, f16 - f18, f17 - f19, 0, 0, 0.0f, f3);
    *G<u32>(fr + 0) = r5;
    t18 = (u32)sub_1F3F90(fr + 0x50, 0, 0, 0, t17 * f21, f22, *G<u32>(fr + 0));
    t19 = (u32)sub_1F4C48(fr + 4, 0, 1);
    t20 = (u32)sub_1F4BF8(fr + 4);
    t21 = (u32)sub_1F4B80(fr + 4);
    t22 = (u32)sub_1F4238(fr + 0x50);
    t23 = (u32)sub_1F4238(fr + 0x60);
    t24 = (u32)sub_1FB164(fr + 0x6c, t23, t22);
    t25 = (u32)sub_1E5F0C(fr + 4);
    t26 = (u32)sub_1FCA48(fr + 0x78, t25, fr + 0x6c);
    t27 = (u32)sub_1C99F8(fr + 4, fr + 0x78, 2, 0, 900.0f, f20);
    t28 = (u32)sub_1F4788(fr + 4, 0, 0, 0);
    t31 = vcallx(r4, 6, *G<u32>(*G<u32>(r4) + 0x18), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t32 = (u32)sub_1CE4D4(fr + 4, 2, 0, 0, f20);
    t33 = (u32)sub_1F4788(fr + 4, 0, 0, 0);
    t34 = (u32)sub_1F3F0C(fr + 4);
    t35 = (u32)sub_1F3EAC(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t37 = xr.s0;
    t38 = xr.s1;
    t39 = (u32)sub_1F3DBC(fr + 0x60, 0, 0, 0, t37, t38, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_1F3E3C(fr + 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t41;
}

// 0x1c9704: machine-generated draft
// not decompiled yet: sub_12B420, sub_1E5E2C, sub_1E5EB4, sub_1E5F0C, sub_1E5F18, sub_1E5F24, sub_1E5FDC, sub_1E6008, sub_1E6090, sub_1E60CC, sub_1EDCC0, sub_1F1F48, sub_1F2F44, sub_1F3BFC, sub_1F3DBC, sub_1F3F90, sub_1F4238, sub_1F446C, sub_1F476C, sub_1F4DE0, sub_1FCA48, sub_2035EC
GFUNC(0x1c9704, u32, sub_1C9704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t32{}, t34{}, t36{}, t37{}, t39{}, t42{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t6{}, t8{}, t9{};
    float t26{}, t27{}, t29{}, t31{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = (u32)sub_1F4238(r1);
    *G<u32>(fr + 0x34) = *G<u32>(t1);
    *G<u32>(fr + 0x38) = *G<u32>(t1 + 4);
    *G<u32>(fr + 0x3c) = *G<u32>(t1 + 8);
    t5 = (u32)sub_1EDCC0(fr + 4);
    t6 = (u32)sub_1E60CC(fr + 0x10);
    t8 = (u32)sub_1E6090(0, 0, 0, r3, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, f3);
    *G<u32>(fr + 0) = 1;
    t9 = (u32)sub_1F3F90(r1, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
    t10 = (u32)sub_1F4DE0(r1);
    t11 = (u32)sub_1F476C(r1, 1, 0, 0, 0.0f);
    *G<u8>(r1 + 0xc) = 0;
    t13 = (u32)sub_1F2F44(*G<u32>(r1 + 4), 0x25, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_1F446C(0, 0, 0, 0, 0.30000001192092896f);
    *G<float>(fr + 0x28) = 0.0f;
    *G<float>(fr + 0x2c) = 220.0f;
    *G<float>(fr + 0x30) = 0.0f;
    t15 = (u32)sub_1FCA48(fr + 0x1c, fr + 0x34, fr + 0x28);
    t16 = (u32)sub_1E6008(fr + 4, 0x3a309010, 0xb3a8dc00, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_1F3BFC(fr + 4, fr + 0x1c);
    t18 = (u32)sub_1E5FDC(fr + 4, 0, 0, 0, 0.0f);
    *G<float>(fr + 0x40) = 1.0f;
    *G<float>(fr + 0x44) = 1.0f;
    *G<float>(fr + 0x48) = 1.0f;
    *G<u32>(fr + 0) = 0;
    t21 = vcallx(fr + 4, 3, fr + 0x40, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0x20) = 200.0f;
    *G<float>(fr + 0x24) = 0.0f;
    t22 = (u32)sub_1FCA48(fr + 0x28, fr + 0x34, fr + 0x1c);
    t23 = (u32)sub_1E5F24(fr + 0x10, 0x15be1ad4, 0xa735e400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_1F3BFC(fr + 0x10, fr + 0x28);
    t25 = (u32)sub_1E5F18(r3);
    t26 = *G<float>(t25 + 4);
    t27 = *G<float>(t25 + 8);
    t28 = (u32)sub_1E5F0C(r3);
    t29 = *G<float>(t28 + 4);
    t31 = subf_1FCD28(0, 0, 0, 0, t26 - t29, t27 - *G<float>(t28 + 8), 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x40) = 6.2831854820251465f - t31 * 0.02454369328916073f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    t32 = (u32)sub_2035EC(fr + 0x10, fr + 0x40);
    t34 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x17, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_1F1F48(r2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_1F476C(r1, 0, 0, 0, 0.0f);
    t39 = (u32)sub_1F2F44(*G<u32>(r1 + 4), 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t42 = vcallx(fr + 0x10, 3, 0x2fe9dc, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t45 = vcallx(fr + 4, 3, 0x2fe9dc, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t46 = (u32)sub_1F4DE0(fr + 4);
    t47 = (u32)sub_1E5EB4(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_1E5E2C(0, 0, 0, 0, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_1F3DBC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_1F3DBC(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t52;
}

// 0x1c9b70: machine-generated draft
// not decompiled yet: sub_1E6574, sub_1E65D8, sub_1E663C, sub_1E9A50, sub_1EAA14, sub_1EAD4C, sub_1EAD9C, sub_1EAFE8, sub_200B2C, sub_205430, sub_205580, sub_207464, sub_20BDE8, sub_20DCD8
GFUNC(0x1c9b70, u32, sub_1C9B70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t27{}, t28{}, t29{}, t3{}, t31{}, t34{}, t35{}, t36{}, t38{}, t42{}, t44{}, t45{}, t47{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t6{}, t8{}, t9{};
    float t50{};
    bool cnd_1c9d64{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)HAND(App_Field2d(*G<u32>(0x2ef478) + 0x3fc));
    t3 = *G<u32>(0x2ec8d0);
    t5 = *G<u32>(*G<u32>(t3 + 0x330));
    if (t5 > t2) { *G<u32>(t3 + 0x338) = t2; }
    if (t5 > t2) { *G<u8>(t3 + 0x340) = 1; }
    t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x32c, ((t5 <= t2) ? 0xffffffff : ((t5 > t2) ? t2 : t5))));
    *G<u32>(t3 + 0x33c) = t6;
    t8 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t9 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 1;
    r4 = t3 + 0x32c;
    r7 = 0x2ef830;
    r6 = t6;
    r5 = ((t9 == 0) ? 0 : r5);
    if (t9 != 0) {
        t10 = (u32)HAND(Obj_Zero16(r0));
        r1 = 0;
        r14 = 0;
        r0 = t10;
        r5 = t10;
    }
    t12 = (u32)sub_1EAFE8(*G<u32>(r7));
    t13 = (u32)sub_1EAD9C(r5, 0x15, t12);
    t14 = (u32)sub_1EAD4C(r5, 0x6a);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = r8;
    t16 = (u32)sub_1E9A50(t14, *G<u16>(r6 + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t17 = (u32)sub_1EAD4C(r5, 0x6b);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = r8;
    t19 = (u32)sub_1E9A50(t17, *G<u16>(r6 + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = (u32)sub_1EAD4C(r5, 0x6c);
    t21 = (u32)sub_200B2C(fr + 0xc, t20);
    t22 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
    *G<float>(fr + 8) = -0.05000000074505806f;
    t24 = (u32)sub_205580(t20, fr + 0);
    t27 = (u32)sub_1EAD4C(r5, 0x6d);
    t28 = (u32)sub_200B2C(fr + 0xc, t27);
    t29 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
    *G<float>(fr + 8) = 0.019999999552965164f;
    t31 = (u32)sub_205580(t27, fr + 0);
    t34 = (u32)sub_1EAD4C(r5, 0x6e);
    t35 = (u32)sub_200B2C(fr + 0xc, t34);
    t36 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
    *G<float>(fr + 8) = -0.05000000074505806f;
    t38 = (u32)sub_205580(t34, fr + 0);
    t42 = (u32)sub_1E663C(*G<u32>(r5));
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = 0;
    f16 = -0.05000000074505806f;
    f17 = 0.019999999552965164f;
    r6 = 0x2ef758;
    r8 = 0x2ef780;
    r9 = 0x2ef77c;
    r10 = 0xe03;
L_1c9d38:
    t44 = (u32)sub_20DCD8(*G<u32>(r6));
    t45 = xr.r1;
    t47 = *G<u8>(*G<u32>(r8) + 0x19);
    r0 = t47;
    r1 = t45;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 == 0) {
        t49 = (u32)sub_205430(*G<u32>(r9));
        t50 = xr.s0;
        r0 = t49;
        r1 = 0;
        r14 = 0;
        f0 = t50;
        if ((t49 & r10) == 0) {
            cnd_1c9d64 = (s32)(r4 + 1) < (s32)0x5a;
            r4 = r4 + 1;
            if (cnd_1c9d64) goto L_1c9d38;
        }
    }
    t51 = *G<u32>(r5);
    t52 = *G<u32>(t51 + 0x20);
    if (t52 != 0) { t53 = (u32)sub_207464(t51, t52, 0, r3, f0, f1, 0, 0, f2, f3); }
    t55 = (u32)sub_1E663C(*G<u32>(r5));
    t56 = (u32)sub_1EAA14(r5);
    r0 = t56;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t57 = (u32)HAND(SubObj_Dtor(r5));
        t58 = (u32)HAND(Game_Free(t57));
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    HAND(Object_ClearA50(*G<u32>(r7)));
    return sub_1E6574(*G<u32>(r7));
}

// 0x1ca014: machine-generated draft
// not decompiled yet: sub_1CA200, sub_1CA230, sub_1CA2E0, sub_1D4CB0, sub_1E6114, sub_20CD74, sub_20CDCC, sub_20D004, sub_2390F0, sub_23916C
GFUNC(0x1ca014, u32, sub_1CA014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1ca19c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x2ef564);
    t2 = *G<u32>(0x2e0fd4);
    *G<u32>(fr + 0) = t2;
    t3 = *G<u32>(t2 - 0x30);
    *G<u32>((fr + 0) + t3) = *G<u32>(0x2e0fd8);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t5 = (u32)sub_20CDCC(fr + 4, t1 + 0x108, 1, 0, f0, f1);
    r6 = r0;
    r4 = 0x2e0fd0;
    r3 = 0;
    r5 = fr + 0;
    r1 = t5 & 0x80000000;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    if (((s32)(t5 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t7 = (u32)sub_20D004(r0, 0x1ca080); }
        r1 = 0x1ca080;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t7 : r0);
    }
    t8 = *G<u32>(r4);
    *G<u32>(fr + 0) = t8;
    t9 = *G<u32>(t8 - 0x30);
    *G<u32>(r5 + t9) = *G<u32>(r4 + 0xc);
    t11 = (u32)sub_20CD74(fr + 4, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t11 >> 0x1f) != 0) { t12 = (u32)sub_20D004(t11, 0x1ca0b0); }
    t13 = *G<u32>(fr + 0x18);
    t14 = *G<u32>(fr + 0x1c);
    t15 = *G<u32>(0x2ec9f0);
    t16 = (u32)sub_1CA2E0(0, 0, 0, t14);
    t17 = (u32)sub_2390F0(t15, 0, t13, t14, 0.0f);
    r0 = t17;
    r1 = t17 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x2ec9e8;
    r7 = t15;
    r4 = t13;
    r5 = t14;
    if (((s32)(t17 & 0x80000000) < 0)) {
        r1 = (r0 & 0x3fc00) >> 0xa;
        if (((r0 & 0x3fc00) >> 0xa) == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0xb4) {
                if ((s32)r2 <= (s32)0xc7) goto L_1ca17c;
            }
        }
        if (r1 != 0x11) goto L_1ca194;
        r3 = 0x186;
        r2 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) < (s32)0x186) goto L_1ca194;
        if ((s32)r2 >= (s32)0x190) goto L_1ca194;
        t18 = *G<u32>(r8 + 0x10);
        t20 = (u32)sub_1D4CB0(t18, *G<u32>(r8 + 0x14));
        *G<u32>(r6 + 8) = t20;
        t22 = (u32)sub_1CA230(r6);
        t23 = (u32)sub_1CA2E0(0, 0, 0, 0);
        t24 = (u32)sub_2390F0(r7, 0, r4, r5, 0.0f);
        t25 = (u32)sub_1E6114(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t24 & 0x80000000;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t24;
        if (((s32)(t24 & 0x80000000) < 0)) goto L_1ca1d8;
    }
L_1ca17c:
    t26 = (u32)sub_1CA200(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 1;
L_1ca194:
    if (r1 == 0x11) {
        cnd_1ca19c = (s32)((r0 << 0x16) >> 0x16) < (s32)0xc8;
        r0 = (r0 << 0x16) >> 0x16;
        if (!(cnd_1ca19c)) {
            if ((s32)r0 <= (s32)0xdb) {
                t27 = (u32)sub_1E6114(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t28 = (u32)sub_1CA2E0(0, 0, 0, 0);
                t29 = (u32)sub_23916C(r7, 0, 0, 0, 0.0f);
                *G<u8>(r6 + 0xe) = 1;
                r0 = 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_1ca1d8:
    t30 = (u32)sub_1CA200(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x1ca230: machine-generated draft
// not decompiled yet: sub_1D4C1C, sub_1D4CB0, sub_1E6114, sub_238ADC
GFUNC(0x1ca230, u32, sub_1CA230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_1ca290{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 1;
    t3 = *G<u32>(0x2ec9f8);
    t5 = (u32)sub_238ADC(t3, *G<u32>(0x2ec9fc), t1, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r0 + 8) = t5;
    r4 = r0;
    r5 = 0x2ec9e8;
    r6 = 1;
    r2 = 0;
    r3 = 0;
    r1 = t5 & 0x80000000;
    r14 = 0;
    r0 = t5;
    if (!((s32)(t5 & 0x80000000) < 0)) {
        t7 = *G<u32>(r5 + 4);
        t8 = *G<u32>(r5 + 0x10);
        t10 = (u32)sub_1D4C1C(t7, 0, t8, *G<u32>(r5 + 0x14));
        *G<u32>(r4 + 8) = t10;
        return 1;
    }
    r1 = (r0 & 0x3fc00) >> 0xa;
    if (((r0 & 0x3fc00) >> 0xa) == 0x11) {
        cnd_1ca290 = (s32)((r0 << 0x16) >> 0x16) < (s32)0xc8;
        r0 = (r0 << 0x16) >> 0x16;
        if (!(cnd_1ca290)) {
            if ((s32)r0 <= (s32)0xdb) {
                t12 = *G<u32>(r5 + 0x10);
                t14 = (u32)sub_1D4CB0(t12, *G<u32>(r5 + 0x14));
                t15 = xr.r1;
                *G<u32>(r4 + 8) = t14;
                *G<u8>(r4 + 0xe) = r6;
                r0 = t14 & 0x80000000;
                r1 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (((s32)(t14 & 0x80000000) < 0)) {
                    t16 = (u32)sub_1E6114(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    return 0;
                }
            }
        }
    }
    return 0;
}

// 0x1ca384: machine-generated draft
// not decompiled yet: sub_189F34, sub_18A298, sub_18A458, sub_18A6D4, sub_18A838, sub_18B014, sub_1D55B8, sub_1F3198
GFUNC(0x1ca384, u32, sub_1CA384, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t26{}, t27{}, t28{}, t29{};
    bool cnd_1ca45c{}, cnd_1ca47c{}, cnd_1ca494{}, cnd_1ca4bc{};
    t1 = (u32)sub_18B014(r0 + 8, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    t2 = *G<u16>(r0 + 0x1b2);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0 + 8;
    r0 = r0 + 0x108;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 0xb4);
        if (r1 <= t3) { *G<u16>(r0 + 0xaa) = ((r1 <= t3) ? (r1 + 1) : r1); }
        r2 = t3;
        r1 = ((r1 <= t3) ? (r1 + 1) : r1);
    }
    t4 = *G<u16>(r0 + 0xac);
    r1 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 0xb6);
        if (r1 <= t5) { *G<u16>(r0 + 0xac) = ((r1 <= t5) ? (r1 + 1) : r1); }
        r2 = t5;
        r1 = ((r1 <= t5) ? (r1 + 1) : r1);
    }
    t6 = *G<u16>(r0 + 0xae);
    r1 = t6;
    if (t6 != 0) {
        t7 = *G<u16>(r0 + 0xb8);
        if (r1 <= t7) { *G<u16>(r0 + 0xae) = ((r1 <= t7) ? (r1 + 1) : r1); }
        r2 = t7;
        r1 = ((r1 <= t7) ? (r1 + 1) : r1);
    }
    t8 = *G<u16>(r0 + 0xb0);
    r1 = t8;
    if (t8 != 0) {
        t9 = *G<u16>(r0 + 0xba);
        if (r1 <= t9) { *G<u16>(r0 + 0xb0) = ((r1 <= t9) ? (r1 + 1) : r1); }
        r2 = t9;
        r1 = ((r1 <= t9) ? (r1 + 1) : r1);
    }
    t10 = *G<u16>(r0 + 0xb2);
    r1 = t10;
    if (t10 != 0) {
        t11 = *G<u16>(r0 + 0xbc);
        if (r1 <= t11) { *G<u16>(r0 + 0xb2) = ((r1 <= t11) ? (r1 + 1) : r1); }
        r2 = t11;
        r1 = ((r1 <= t11) ? (r1 + 1) : r1);
    }
    t12 = (u32)sub_189F34(r6);
    t13 = (u32)sub_18A6D4(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_18A838(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_1ca45c:
    t15 = (u32)sub_1D55B8((r6 + ((r4 + (r4 << 3)) << 3)) + 0x10, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
    cnd_1ca45c = (s32)(r4 + 1) < (s32)5;
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1ca45c) goto L_1ca45c;
    r4 = 0;
L_1ca47c:
    t16 = *G<u32>((r6 + (r4 << 3)) + 0x178);
    if (t16 != 0) { t17 = *G<u16>((r6 + (r4 << 3)) + 0x17e); }
    cnd_1ca47c = (t16 == 0) || (((t16 != 0) ? t17 : r0) == 0);
    r5 = (r6 + (r4 << 3)) + 0x178;
    r1 = t16;
    r0 = ((t16 != 0) ? t17 : r0);
    if (!(cnd_1ca47c)) {
        t18 = *G<u16>(r5 + 4);
        if (r0 < t18) { *G<u16>(r5 + 6) = ((r0 < t18) ? (r0 + 1) : r0); }
        cnd_1ca494 = r0 != t18;
        r2 = t18;
        r0 = ((r0 < t18) ? (r0 + 1) : r0);
        if (!(cnd_1ca494)) {
            t19 = (u32)sub_1F3198((u32)(u16)r1, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t20 = xr.r1;
            t21 = *G<u16>(r5 + 6);
            *G<u16>(r5 + 6) = t21 + 1;
            r0 = t21 + 1;
            r1 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_1ca4bc = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_1ca4bc) goto L_1ca47c;
    t22 = (u32)sub_18A298(r6);
    t25 = vcall(r6, 8);
    t29 = xr.s3;
    t28 = xr.s2;
    t27 = xr.s1;
    t26 = xr.s0;
    return sub_18A458(r6, 0, 0, 0, t26, t27, 0, 0, t28, t29);
}

// 0x1ca3a0: machine-generated draft
// not decompiled yet: sub_189F34, sub_18A298, sub_18A458, sub_18A6D4, sub_18A838, sub_1D55B8, sub_1F3198
GFUNC(0x1ca3a0, u32, sub_1CA3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t25{}, t26{}, t27{}, t28{};
    bool cnd_1ca45c{}, cnd_1ca47c{}, cnd_1ca494{}, cnd_1ca4bc{};
    t1 = *G<u16>(r0 + 0x1aa);
    r6 = r0;
    r1 = t1;
    r0 = r0 + 0x100;
    if (t1 != 0) {
        t2 = *G<u16>(r0 + 0xb4);
        if (r1 <= t2) { *G<u16>(r0 + 0xaa) = ((r1 <= t2) ? (r1 + 1) : r1); }
        r2 = t2;
        r1 = ((r1 <= t2) ? (r1 + 1) : r1);
    }
    t3 = *G<u16>(r0 + 0xac);
    r1 = t3;
    if (t3 != 0) {
        t4 = *G<u16>(r0 + 0xb6);
        if (r1 <= t4) { *G<u16>(r0 + 0xac) = ((r1 <= t4) ? (r1 + 1) : r1); }
        r2 = t4;
        r1 = ((r1 <= t4) ? (r1 + 1) : r1);
    }
    t5 = *G<u16>(r0 + 0xae);
    r1 = t5;
    if (t5 != 0) {
        t6 = *G<u16>(r0 + 0xb8);
        if (r1 <= t6) { *G<u16>(r0 + 0xae) = ((r1 <= t6) ? (r1 + 1) : r1); }
        r2 = t6;
        r1 = ((r1 <= t6) ? (r1 + 1) : r1);
    }
    t7 = *G<u16>(r0 + 0xb0);
    r1 = t7;
    if (t7 != 0) {
        t8 = *G<u16>(r0 + 0xba);
        if (r1 <= t8) { *G<u16>(r0 + 0xb0) = ((r1 <= t8) ? (r1 + 1) : r1); }
        r2 = t8;
        r1 = ((r1 <= t8) ? (r1 + 1) : r1);
    }
    t9 = *G<u16>(r0 + 0xb2);
    r1 = t9;
    if (t9 != 0) {
        t10 = *G<u16>(r0 + 0xbc);
        if (r1 <= t10) { *G<u16>(r0 + 0xb2) = ((r1 <= t10) ? (r1 + 1) : r1); }
        r2 = t10;
        r1 = ((r1 <= t10) ? (r1 + 1) : r1);
    }
    t11 = (u32)sub_189F34(r6);
    t12 = (u32)sub_18A6D4(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_18A838(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_1ca45c:
    t14 = (u32)sub_1D55B8((r6 + ((r4 + (r4 << 3)) << 3)) + 0x10, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
    cnd_1ca45c = (s32)(r4 + 1) < (s32)5;
    r1 = 0;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1ca45c) goto L_1ca45c;
    r4 = 0;
L_1ca47c:
    t15 = *G<u32>((r6 + (r4 << 3)) + 0x178);
    if (t15 != 0) { t16 = *G<u16>((r6 + (r4 << 3)) + 0x17e); }
    cnd_1ca47c = (t15 == 0) || (((t15 != 0) ? t16 : r0) == 0);
    r5 = (r6 + (r4 << 3)) + 0x178;
    r1 = t15;
    r0 = ((t15 != 0) ? t16 : r0);
    if (!(cnd_1ca47c)) {
        t17 = *G<u16>(r5 + 4);
        if (r0 < t17) { *G<u16>(r5 + 6) = ((r0 < t17) ? (r0 + 1) : r0); }
        cnd_1ca494 = r0 != t17;
        r2 = t17;
        r0 = ((r0 < t17) ? (r0 + 1) : r0);
        if (!(cnd_1ca494)) {
            t18 = (u32)sub_1F3198((u32)(u16)r1, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t19 = xr.r1;
            t20 = *G<u16>(r5 + 6);
            *G<u16>(r5 + 6) = t20 + 1;
            r0 = t20 + 1;
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_1ca4bc = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_1ca4bc) goto L_1ca47c;
    t21 = (u32)sub_18A298(r6);
    t24 = vcall(r6, 8);
    t28 = xr.s3;
    t27 = xr.s2;
    t26 = xr.s1;
    t25 = xr.s0;
    return sub_18A458(r6, 0, 0, 0, t25, t26, 0, 0, t27, t28);
}

// 0x1ca658: machine-generated draft
// not decompiled yet: sub_14EC64, sub_1DF878, sub_1DF888, sub_1DF898, sub_1DFC04, sub_277A30, sub_278694
EXTRA_RESULTS(0x1ca658, 2)
GFUNC(0x1ca658, u32, sub_1CA658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t13{}, t14{}, t2{}, t7{}, t8{};
    t1 = *G<u32>(0x2ef478);
    *G<u8>(t1 + 0x3ed) = 1;
    *G<u8>(t1 + 0x3ec) = 0;
    t2 = (u32)sub_14EC64(t1 + 0x48, r0);
    *G<u32>(*G<u32>(0x2ef478) + 0x3cc) = t2;
    *G<u8>(*G<u32>(*G<u32>(0x2ef5a4) + 0xc) + 2) = 1;
    t7 = (u32)sub_277A30(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t8 = (u32)sub_1DFC04(1);
    t10 = (u32)sub_1DF898((u32)(u16)((r1 == 0) ? 0x14 : ((r1 != 0) ? 0x15 : t8)), 0, 0, 0x2d1b38, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_278694(*G<u32>(0x2ef5a4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_1DF888();
    return sub_1DF878(4);
}

// 0x1cad28: machine-generated draft
// not decompiled yet: sub_1E6DF4
GFUNC(0x1cad28, u32, sub_1CAD28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    bool cnd_1cad28{};
    t1 = *G<u32>((r0 + (r1 << 2)) + 0x1f0);
    t2 = (u32)(s32)*G<s8>(0x1f8 + (r0 + r1));
    cnd_1cad28 = t2 == r2;
    r4 = r2;
    r6 = r0 + r1;
    r5 = t1;
    r2 = r0 + (r1 << 2);
    r0 = t2;
    if (!(cnd_1cad28)) {
        t3 = subf_200AFC(r5, 0, 0, 0, f0);
        r0 = 0;
        r14 = 0;
        f0 = t3;
        f1 = 1.0f;
        f3 = 0.0f;
        f2 = 0.30000001192092896f;
        r1 = 1;
        if (r4 == 0) {
            f1 = f3;
            f2 = 0.10000000149011612f;
            r1 = 2;
        }
        t4 = (u32)sub_1E6DF4(r5 + 0x1a8, r1, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, f3, f5);
        *G<u8>(r6 + 0x1f8) = r4;
        f4 = f3;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1cb470: machine-generated draft
// not decompiled yet: sub_1DC8B8, sub_1E6208, sub_1E6DF4, sub_1E9A50, sub_1EAD4C
GFUNC(0x1cb470, u32, sub_1CB470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t14{}, t17{}, t9{};
    bool cnd_1cb514{}, cnd_1cb570{};
    u32 fl_1cb524a{}, fl_1cb524b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0xc8);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    f16 = 0.0f;
    f17 = 0.30000001192092896f;
    r8 = 1;
    r0 = t1;
    if (t1 == 0) {
        *G<u8>(r4 + 0xc8) = r8;
        t2 = (u32)sub_1EAD4C(r4 + 0x4c, 0x1e);
        t3 = (u32)sub_1E6DF4(t2 + 0x1a8, 1, 0, 0, f16, 0.4000000059604645f, 0, 0, f17, f16, 0, 0, f16, f5);
        r1 = 1;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = f17;
        f4 = f16;
        f3 = f16;
    }
    if (r5 == 0) goto L_1cb524;
    t4 = (u32)sub_1DC8B8(r6, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = *G<u8>(r4 + 0x60);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t5;
    r14 = 0;
    if (t4 == 0) goto L_1cb514;
    if (r0 == 9) { *G<u8>(r4 + 0x60) = ((r0 == 9) ? 0xa : r0); }
    r0 = ((r0 == 9) ? 0xa : r0);
L_1cb508:
    return r0;
L_1cb514:
    cnd_1cb514 = r0 != 9;
    r0 = ((r0 == 9) ? 0xb : r0);
    if (cnd_1cb514) goto L_1cb508;
    goto L_1cb57c;
L_1cb524:
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = 0;
    t6 = (u32)sub_1E6208(r6, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t7 = *G<u8>(r4 + 0x60);
    fl_1cb524a = t7;
    fl_1cb524b = 0x10;
    r7 = 0;
    r0 = t7;
    r5 = fr + 8;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t7 == 0x10) goto L_1cb598;
    if ((s32)fl_1cb524a > (s32)fl_1cb524b) goto L_1cb58c;
    if (r0 == 2) goto L_1cb5e8;
    if (r0 == 0xc) goto L_1cb66c;
    cnd_1cb570 = r0 != 0xf;
    r0 = ((r0 == 0xf) ? 0x13 : r0);
    if (cnd_1cb570) goto L_1cb508;
L_1cb57c:
    *G<u8>(r4 + 0x60) = r0;
    return r0;
L_1cb58c:
    if ((r0 != 0x11) && (r0 != 0x12)) goto L_1cb508;
L_1cb598:
    *G<u8>(r4 + 0x60) = 0xc;
    t8 = (u32)sub_1EAD4C(r4 + 0x4c, 0x1e);
    t9 = subf_200AFC(t8, 0, 0, 0, f0);
    t10 = (u32)sub_1E6DF4(t8 + 0x1a8, 2, 0, 0, t9, f16, 0, 0, f17, f16, 0, 0, f16, f5);
    *G<u8>(r4 + 0xc8) = r7;
    return t10;
L_1cb5e8:
    t11 = (u32)sub_1EAD4C(r4 + 0x1c, 0x1a1);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r8;
    t12 = (u32)sub_1E9A50(t11, 0x176, r7, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(r4 + 0x60) = 6;
    t13 = (u32)sub_1EAD4C(r4 + 0x4c, 0x1e);
    t14 = subf_200AFC(t13, 0, 0, 0, 0.0f);
    t15 = (u32)sub_1E6DF4(t13 + 0x1a8, 2, 0, 0, t14, f16, 0, 0, f17, f16, 0, 0, f16, 0.0f);
    *G<u8>(r4 + 0xc8) = r7;
    return t15;
L_1cb66c:
    *G<u8>(r4 + 0x60) = 0xd;
    t16 = (u32)sub_1EAD4C(r4 + 0x4c, 0x1e);
    t17 = subf_200AFC(t16, 0, 0, 0, f0);
    t18 = (u32)sub_1E6DF4(t16 + 0x1a8, 2, 0, 0, t17, f16, 0, 0, f17, f16, 0, 0, f16, f5);
    *G<u8>(r4 + 0xc8) = r7;
    return t18;
}

// 0x1cb704: machine-generated draft
// not decompiled yet: sub_1E6B70, sub_1EAD4C, sub_200418, sub_2054A8, sub_209970
GFUNC(0x1cb704, u32, sub_1CB704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    u64 t8{};
    bool cnd_1cb7d4{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u8>((r0 + r1) + 0xf8);
    t2 = *G<u32>(fr + 0x30);
    r8 = r2;
    r9 = r3;
    r6 = t2;
    r2 = t1;
    if (t1 != 0) {
        r5 = 1;
        r4 = 0;
        if ((s32)r6 > (s32)0) {
            r11 = 0x66666667;
            f17 = -1.0f;
            r7 = r0 + (r1 << 4);
        L_1cb744:
            t3 = (u32)sub_1EAD4C(r7 + 0x18, r8 + r4);
            t4 = (u32)sub_2054A8(t3, 0);
            t6 = (u32)sub_200418(r9, r5);
            t7 = xr.r1;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = t3;
            if (r4 != 0) {
                if (r0 == 0) goto L_1cb7d4;
            }
            t8 = (u64)(s64)(s32)r11 * (s64)(s32)r0;
            t9 = (0 - ((u32)((s32)(u32)(t8 >> 32) >> 2) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t8 >> 32) >> 2) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f))) << 2);
            t10 = (u32)sub_2054A8(r10, 1);
            t12 = (u32)sub_1E6B70(r10, 9, 0x5c, 0, u2f((r0 + (t9 << 1))), f1, 0, 0, f2, f3);
            t13 = (u32)sub_209970(r10, 9, 1, 0, (float)(s32)(r0 + (t9 << 1)), f17, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r1 = 0;
            f16 = (float)(s32)(r0 + (t9 << 1));
            r3 = 0;
            r14 = 0;
            r0 = t13;
        L_1cb7d4:
            cnd_1cb7d4 = (s32)(r4 + 1) < (s32)r6;
            r0 = r5 + (r5 << 2);
            r4 = r4 + 1;
            r5 = (r5 + (r5 << 2)) << 1;
            if (cnd_1cb7d4) goto L_1cb744;
        }
    }
    return r0;
}

// 0x1cb990: machine-generated draft
// not decompiled yet: sub_1CC834, sub_1CC98C, sub_2CB4A8, sub_2CB66C, sub_2CD06C, sub_2CD5B4, sub_2CDAFC, sub_2CE044
GFUNC(0x1cb990, u32, sub_1CB990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_1cbb3c{}, cnd_1cbbe8{}, cnd_1cbc4c{}, cnd_1cbcb0{}, cnd_1cbd24{}, cnd_1cbd88{}, cnd_1cbe38{}, cnd_1cbe9c{}, cnd_1cbf00{}, cnd_1cbf74{}, cnd_1cbfd8{}, cnd_1cc088{}, cnd_1cc0ec{}, cnd_1cc150{}, cnd_1cc1c4{}, cnd_1cc228{}, cnd_1cc2dc{}, cnd_1cc340{}, cnd_1cc3a4{}, cnd_1cc41c{}, cnd_1cc480{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = *G<u32>(r2);
    *G<u32>(r0 + 8) = *G<u32>(r2 + 4);
    t3 = (u32)HAND(VecCtor(r0 + 0xc, 0x13f8bc, 0xc, 4));
    t4 = (u32)HAND(VecCtor(t3 + 0x30, 0x13f8bc, 0xc, 4));
    t5 = *G<u32>(t4 - 0x3c);
    t6 = *G<u32>(t4 - 0x38);
    t7 = *G<u32>(t5);
    t8 = *G<u32>(t4 - 0x34);
    r3 = 0;
    r1 = t8;
    r2 = 0;
    r0 = t7;
    r14 = 0;
    r8 = t4 - 0x3c;
    r4 = t7 + (t6 << 2);
    r6 = t7 + (t8 << 2);
    if ((t7 + (t6 << 2)) != (t7 + (t8 << 2))) {
    L_1cb9f4:
        t9 = *G<u32>(r4);
        *G<u32>(fr + 0xc) = t9;
        t10 = (u32)sub_1CC98C(t9);
        r0 = t10;
        r5 = r8 + 0xc;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t10 & 1) == 0) {
            t11 = *G<u32>(r5 + 4);
            t12 = *G<u32>(r5 + 8);
            r1 = t11;
            r2 = fr + 0xc;
            r3 = t12;
            r0 = r5;
            if (t11 != t12) {
                *G<u32>(r5 + 4) = r1 + 4;
                if (r1 != 0) { t13 = *G<u32>(fr + 0xc); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t13 : r0); }
                r2 = r1 + 4;
                r0 = ((r1 != 0) ? t13 : r0);
            } else {
                t14 = (u32)sub_1CC834(r0, r1, r2);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t15 = *G<u32>(r4);
        *G<u32>(fr + 0xc) = t15;
        t16 = (u32)sub_1CC98C(t15);
        r0 = t16;
        r5 = r8 + 0x18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t16 & 2) == 0) {
            t17 = *G<u32>(r5 + 8);
            t18 = *G<u32>(r5 + 4);
            r0 = t17;
            r1 = t18;
            r2 = fr + 0xc;
            if (t18 != t17) {
                *G<u32>(r5 + 4) = r1 + 4;
                if ((r1 + 4) != 4) { t19 = *G<u32>(fr + 0xc); }
                if ((r1 + 4) != 4) { *G<u32>(r1) = (((r1 + 4) != 4) ? t19 : (r1 + 4)); }
                r0 = r1;
                r1 = (((r1 + 4) != 4) ? t19 : (r1 + 4));
            } else {
                t20 = (u32)sub_1CC834(r5, r1, r2);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t21 = *G<u32>(r4);
        *G<u32>(fr + 0xc) = t21;
        t22 = (u32)sub_1CC98C(t21);
        r0 = t22;
        r5 = r8 + 0x24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t22 & 4) == 0) {
            t23 = *G<u32>(r5 + 8);
            t24 = *G<u32>(r5 + 4);
            r0 = t23;
            r1 = t24;
            r2 = fr + 0xc;
            if (t24 != t23) {
                *G<u32>(r5 + 4) = r1 + 4;
                if ((r1 + 4) != 4) { t25 = *G<u32>(fr + 0xc); }
                if ((r1 + 4) != 4) { *G<u32>(r1) = (((r1 + 4) != 4) ? t25 : (r1 + 4)); }
                r0 = r1;
                r1 = (((r1 + 4) != 4) ? t25 : (r1 + 4));
            } else {
                t26 = (u32)sub_1CC834(r5, r1, r2);
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t27 = *G<u32>(r4);
        *G<u32>(fr + 0xc) = t27;
        t28 = (u32)sub_1CC98C(t27);
        r0 = t28;
        r5 = r8 + 0x30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t28 & 8) == 0) {
            t29 = *G<u32>(r5 + 4);
            t30 = *G<u32>(r5 + 8);
            r1 = t29;
            r2 = fr + 0xc;
            r3 = t30;
            r0 = r5;
            if (t29 != t30) {
                *G<u32>(r5 + 4) = r1 + 4;
                if (r1 != 0) { t31 = *G<u32>(fr + 0xc); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t31 : r0); }
                r2 = r1 + 4;
                r0 = ((r1 != 0) ? t31 : r0);
            } else {
                t32 = (u32)sub_1CC834(r0, r1, r2);
                r0 = t32;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_1cbb3c = (r4 + 4) != r6;
        r4 = r4 + 4;
        if (cnd_1cbb3c) goto L_1cb9f4;
    }
    t33 = *G<u32>(r8 + 0xc);
    t34 = *G<u32>(r8 + 0x10);
    r4 = t33;
    r10 = t34;
    if (t33 != t34) {
        t35 = (u32)sub_2CE044(r4, r10, (u32)((s32)(r10 - r4) >> 2), r3);
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0x28) = r10;
        r5 = r10 - r4;
        r1 = 0;
        r2 = 0;
        r0 = 0x10;
        r14 = 0;
        if ((s32)0x10 < (s32)(u32)((s32)(r10 - r4) >> 2)) {
            r11 = r4 + 0x40;
            r9 = r4 + 4;
            r10 = r4;
            if ((r4 + 4) != (r4 + 0x40)) {
            L_1cbb94:
                t36 = *G<u32>(r9);
                t37 = *G<u32>(r10);
                t38 = (u32)(s32)*G<s16>(t36 + 6);
                t39 = (u32)(s32)*G<s16>(t37 + 6);
                if ((s32)t38 >= (s32)t39) { *G<u32>(fr + 0x18) = t36; }
                r4 = t36;
                r7 = t37;
                r5 = r9;
                r0 = t38;
                r6 = t36 + 4;
                r1 = t39;
                if ((s32)t38 >= (s32)t39) goto L_1cbc18;
                r1 = (((s32)(u32)((s32)(r5 - r10) >> 2) > (s32)0) ? (u32)((s32)(r5 - r10) >> 2) : (r5 - r10));
                r2 = r5 + 4;
                r0 = (((s32)(u32)((s32)(r5 - r10) >> 2) > (s32)0) ? 0 : (u32)((s32)(r5 - r10) >> 2));
                if ((s32)(u32)((s32)(r5 - r10) >> 2) > (s32)0) {
                L_1cbbe8:
                    t40 = *G<u32>((r5 + (r0 << 2)) - 4);
                    *G<u32>((r2 + (r0 << 2)) - 4) = t40;
                    cnd_1cbbe8 = r1 != 1;
                    r12 = t40;
                    r3 = r2 + (r0 << 2);
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                    if (cnd_1cbbe8) goto L_1cbbe8;
                }
                *G<u32>(r10) = r4;
                goto L_1cbc4c;
            L_1cbc0c:
                t41 = *G<u32>(r4);
                *G<u32>(r5) = t41;
                r0 = t41;
                r5 = r4;
            L_1cbc18:
                t42 = *G<u32>(fr + 0x18);
                t43 = *G<u32>(r5 - 4);
                t44 = (u32)(s32)*G<s16>(t42 + 6);
                t45 = (u32)(s32)*G<s16>(t43 + 6);
                r0 = t45;
                r7 = t43;
                r4 = r5 - 4;
                r6 = t42 + 4;
                r2 = t44;
                if ((s32)t44 < (s32)t45) goto L_1cbc0c;
                t46 = *G<u32>(fr + 0x18);
                *G<u32>(r5) = t46;
                r0 = t46;
            L_1cbc4c:
                cnd_1cbc4c = (r9 + 4) != r11;
                r9 = r9 + 4;
                if (cnd_1cbc4c) goto L_1cbb94;
            }
            t47 = *G<u32>(fr + 8);
            t48 = *G<u32>(fr + 0x28);
            r0 = t47;
            r11 = t48;
            r9 = t47 + 0x40;
            if ((t47 + 0x40) == t48) goto L_1cbd94;
        L_1cbc6c:
            r10 = *G<u32>(r9);
            r5 = r9;
            r4 = r9;
            goto L_1cbc88;
        L_1cbc7c:
            t50 = *G<u32>(r4);
            *G<u32>(r5) = t50;
            r0 = t50;
            r5 = r4;
        L_1cbc88:
            t51 = *G<u32>(r4 - 4);
            t52 = (u32)(s32)*G<s16>(r10 + 6);
            t53 = (u32)(s32)*G<s16>(t51 + 6);
            r7 = t51;
            r4 = r4 - 4;
            r0 = t53;
            r6 = r10 + 4;
            r2 = t52;
            if ((s32)t53 > (s32)t52) goto L_1cbc7c;
            *G<u32>(r5) = r10;
            cnd_1cbcb0 = (r9 + 4) != r11;
            r9 = r9 + 4;
            if (cnd_1cbcb0) goto L_1cbc6c;
        } else {
            r9 = r4 + 4;
            r11 = r4;
            if ((r4 + 4) != r10) {
            L_1cbcd4:
                t54 = *G<u32>(r9);
                t55 = *G<u32>(r11);
                t56 = (u32)(s32)*G<s16>(t54 + 6);
                t57 = (u32)(s32)*G<s16>(t55 + 6);
                if ((s32)t56 >= (s32)t57) { *G<u32>(fr + 0x10) = t54; }
                r4 = t54;
                r7 = t55;
                r5 = r9;
                r0 = t57;
                r6 = t54 + 4;
                r1 = t56;
                if ((s32)t56 >= (s32)t57) goto L_1cbd54;
                r1 = (((s32)(u32)((s32)(r5 - r11) >> 2) > (s32)0) ? (u32)((s32)(r5 - r11) >> 2) : (r5 - r11));
                r3 = r5 + 4;
                r0 = (((s32)(u32)((s32)(r5 - r11) >> 2) > (s32)0) ? 0 : (u32)((s32)(r5 - r11) >> 2));
                if ((s32)(u32)((s32)(r5 - r11) >> 2) > (s32)0) {
                L_1cbd24:
                    t58 = *G<u32>((r5 + (r0 << 2)) - 4);
                    *G<u32>((r3 + (r0 << 2)) - 4) = t58;
                    cnd_1cbd24 = r1 != 1;
                    r2 = t58;
                    r12 = r3 + (r0 << 2);
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                    if (cnd_1cbd24) goto L_1cbd24;
                }
                *G<u32>(r11) = r4;
                goto L_1cbd88;
            L_1cbd48:
                t59 = *G<u32>(r4);
                *G<u32>(r5) = t59;
                r0 = t59;
                r5 = r4;
            L_1cbd54:
                t60 = *G<u32>(fr + 0x10);
                t61 = *G<u32>(r5 - 4);
                t62 = (u32)(s32)*G<s16>(t60 + 6);
                t63 = (u32)(s32)*G<s16>(t61 + 6);
                r0 = t63;
                r7 = t61;
                r4 = r5 - 4;
                r6 = t60 + 4;
                r2 = t62;
                if ((s32)t62 < (s32)t63) goto L_1cbd48;
                t64 = *G<u32>(fr + 0x10);
                *G<u32>(r5) = t64;
                r0 = t64;
            L_1cbd88:
                cnd_1cbd88 = (r9 + 4) != r10;
                r9 = r9 + 4;
                if (cnd_1cbd88) goto L_1cbcd4;
            }
        }
    }
L_1cbd94:
    t65 = (u32)sub_2CB66C(r8 + 0xc);
    t66 = *G<u32>(r8 + 0x18);
    t67 = *G<u32>(r8 + 0x1c);
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t66;
    r10 = t67;
    if (t66 != t67) {
        t68 = (u32)sub_2CDAFC(r4, r10, (u32)((s32)(r10 - r4) >> 2), r3);
        *G<u32>(fr + 0x10) = r4;
        *G<u32>(fr + 0x28) = r10;
        r5 = r10 - r4;
        r1 = 0;
        r2 = 0;
        r0 = 0x10;
        r14 = 0;
        if ((s32)0x10 < (s32)(u32)((s32)(r10 - r4) >> 2)) {
            r11 = r4 + 0x40;
            r9 = r4 + 4;
            r10 = r4;
            if ((r4 + 4) != (r4 + 0x40)) {
            L_1cbde8:
                t69 = *G<u32>(r9);
                t70 = *G<u32>(r10);
                t71 = (u32)(s32)*G<s16>(t70 + 4);
                t72 = (u32)(s32)*G<s16>(t69 + 4);
                if ((s32)t71 >= (s32)t72) { *G<u32>(fr + 0x18) = t69; }
                r4 = t69;
                r6 = t70;
                r5 = r9;
                r0 = t71;
                r7 = t69 + 4;
                r1 = t72;
                if ((s32)t71 >= (s32)t72) goto L_1cbe68;
                r1 = (((s32)(u32)((s32)(r5 - r10) >> 2) > (s32)0) ? (u32)((s32)(r5 - r10) >> 2) : (r5 - r10));
                r2 = r5 + 4;
                r0 = (((s32)(u32)((s32)(r5 - r10) >> 2) > (s32)0) ? 0 : (u32)((s32)(r5 - r10) >> 2));
                if ((s32)(u32)((s32)(r5 - r10) >> 2) > (s32)0) {
                L_1cbe38:
                    t73 = *G<u32>((r5 + (r0 << 2)) - 4);
                    *G<u32>((r2 + (r0 << 2)) - 4) = t73;
                    cnd_1cbe38 = r1 != 1;
                    r12 = t73;
                    r3 = r2 + (r0 << 2);
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                    if (cnd_1cbe38) goto L_1cbe38;
                }
                *G<u32>(r10) = r4;
                goto L_1cbe9c;
            L_1cbe5c:
                t74 = *G<u32>(r4);
                *G<u32>(r5) = t74;
                r0 = t74;
                r5 = r4;
            L_1cbe68:
                t75 = *G<u32>(fr + 0x18);
                t76 = *G<u32>(r5 - 4);
                t77 = (u32)(s32)*G<s16>(t76 + 4);
                t78 = (u32)(s32)*G<s16>(t75 + 4);
                r0 = t77;
                r7 = t76;
                r4 = r5 - 4;
                r6 = t75 + 4;
                r1 = t78;
                if ((s32)t77 < (s32)t78) goto L_1cbe5c;
                t79 = *G<u32>(fr + 0x18);
                *G<u32>(r5) = t79;
                r0 = t79;
            L_1cbe9c:
                cnd_1cbe9c = (r9 + 4) != r11;
                r9 = r9 + 4;
                if (cnd_1cbe9c) goto L_1cbde8;
            }
            t80 = *G<u32>(fr + 0x10);
            t81 = *G<u32>(fr + 0x28);
            r0 = t80;
            r11 = t81;
            r9 = t80 + 0x40;
            if ((t80 + 0x40) == t81) goto L_1cbfe4;
        L_1cbebc:
            r10 = *G<u32>(r9);
            r5 = r9;
            r4 = r9;
            goto L_1cbed8;
        L_1cbecc:
            t83 = *G<u32>(r4);
            *G<u32>(r5) = t83;
            r0 = t83;
            r5 = r4;
        L_1cbed8:
            t84 = *G<u32>(r4 - 4);
            t85 = (u32)(s32)*G<s16>(t84 + 4);
            t86 = (u32)(s32)*G<s16>(r10 + 4);
            r7 = t84;
            r4 = r4 - 4;
            r0 = t85;
            r6 = r10 + 4;
            r1 = t86;
            if ((s32)t86 > (s32)t85) goto L_1cbecc;
            *G<u32>(r5) = r10;
            cnd_1cbf00 = (r9 + 4) != r11;
            r9 = r9 + 4;
            if (cnd_1cbf00) goto L_1cbebc;
        } else {
            r9 = r4 + 4;
            r11 = r4;
            if ((r4 + 4) != r10) {
            L_1cbf24:
                t87 = *G<u32>(r9);
                t88 = *G<u32>(r11);
                t89 = (u32)(s32)*G<s16>(t88 + 4);
                t90 = (u32)(s32)*G<s16>(t87 + 4);
                if ((s32)t89 >= (s32)t90) { *G<u32>(fr + 0xc) = t87; }
                r4 = t87;
                r7 = t88;
                r5 = r9;
                r0 = t89;
                r6 = t87 + 4;
                r1 = t90;
                if ((s32)t89 >= (s32)t90) goto L_1cbfa4;
                r1 = (((s32)(u32)((s32)(r5 - r11) >> 2) > (s32)0) ? (u32)((s32)(r5 - r11) >> 2) : (r5 - r11));
                r2 = r5 + 4;
                r0 = (((s32)(u32)((s32)(r5 - r11) >> 2) > (s32)0) ? 0 : (u32)((s32)(r5 - r11) >> 2));
                if ((s32)(u32)((s32)(r5 - r11) >> 2) > (s32)0) {
                L_1cbf74:
                    t91 = *G<u32>((r5 + (r0 << 2)) - 4);
                    *G<u32>((r2 + (r0 << 2)) - 4) = t91;
                    cnd_1cbf74 = r1 != 1;
                    r12 = t91;
                    r3 = r2 + (r0 << 2);
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                    if (cnd_1cbf74) goto L_1cbf74;
                }
                *G<u32>(r11) = r4;
                goto L_1cbfd8;
            L_1cbf98:
                t92 = *G<u32>(r4);
                *G<u32>(r5) = t92;
                r0 = t92;
                r5 = r4;
            L_1cbfa4:
                t93 = *G<u32>(fr + 0xc);
                t94 = *G<u32>(r5 - 4);
                t95 = (u32)(s32)*G<s16>(t94 + 4);
                t96 = (u32)(s32)*G<s16>(t93 + 4);
                r0 = t95;
                r7 = t94;
                r4 = r5 - 4;
                r6 = t93 + 4;
                r1 = t96;
                if ((s32)t95 < (s32)t96) goto L_1cbf98;
                t97 = *G<u32>(fr + 0xc);
                *G<u32>(r5) = t97;
                r0 = t97;
            L_1cbfd8:
                cnd_1cbfd8 = (r9 + 4) != r10;
                r9 = r9 + 4;
                if (cnd_1cbfd8) goto L_1cbf24;
            }
        }
    }
L_1cbfe4:
    t98 = (u32)sub_2CB4A8(r8 + 0x18);
    t99 = *G<u32>(r8 + 0x24);
    t100 = *G<u32>(r8 + 0x28);
    r0 = t98;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t99;
    r10 = t100;
    if (t99 != t100) {
        t101 = (u32)sub_2CD06C(r4, r10, (u32)((s32)(r10 - r4) >> 2), r3);
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0x24) = r10;
        r5 = r10 - r4;
        r1 = 0;
        r2 = 0;
        r0 = 0x10;
        r14 = 0;
        if ((s32)0x10 < (s32)(u32)((s32)(r10 - r4) >> 2)) {
            r11 = r4 + 0x40;
            r9 = r4 + 4;
            r10 = r4;
            if ((r4 + 4) != (r4 + 0x40)) {
            L_1cc038:
                t102 = *G<u32>(r9);
                t103 = *G<u32>(r10);
                t104 = (u32)(s32)*G<s16>(t103 + 6);
                t105 = (u32)(s32)*G<s16>(t102 + 6);
                if ((s32)t104 >= (s32)t105) { *G<u32>(fr + 0x18) = t102; }
                r4 = t102;
                r6 = t103;
                r5 = r9;
                r0 = t105;
                r7 = t102 + 4;
                r1 = t104;
                if ((s32)t104 >= (s32)t105) goto L_1cc0b8;
                r1 = (((s32)(u32)((s32)(r5 - r10) >> 2) > (s32)0) ? (u32)((s32)(r5 - r10) >> 2) : (r5 - r10));
                r2 = r5 + 4;
                r0 = (((s32)(u32)((s32)(r5 - r10) >> 2) > (s32)0) ? 0 : (u32)((s32)(r5 - r10) >> 2));
                if ((s32)(u32)((s32)(r5 - r10) >> 2) > (s32)0) {
                L_1cc088:
                    t106 = *G<u32>((r5 + (r0 << 2)) - 4);
                    *G<u32>((r2 + (r0 << 2)) - 4) = t106;
                    cnd_1cc088 = r1 != 1;
                    r12 = t106;
                    r3 = r2 + (r0 << 2);
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                    if (cnd_1cc088) goto L_1cc088;
                }
                *G<u32>(r10) = r4;
                goto L_1cc0ec;
            L_1cc0ac:
                t107 = *G<u32>(r4);
                *G<u32>(r5) = t107;
                r0 = t107;
                r5 = r4;
            L_1cc0b8:
                t108 = *G<u32>(fr + 0x18);
                t109 = *G<u32>(r5 - 4);
                t110 = (u32)(s32)*G<s16>(t109 + 6);
                t111 = (u32)(s32)*G<s16>(t108 + 6);
                r0 = t111;
                r7 = t109;
                r4 = r5 - 4;
                r6 = t108 + 4;
                r1 = t110;
                if ((s32)t110 < (s32)t111) goto L_1cc0ac;
                t112 = *G<u32>(fr + 0x18);
                *G<u32>(r5) = t112;
                r0 = t112;
            L_1cc0ec:
                cnd_1cc0ec = (r9 + 4) != r11;
                r9 = r9 + 4;
                if (cnd_1cc0ec) goto L_1cc038;
            }
            t113 = *G<u32>(fr + 8);
            t114 = *G<u32>(fr + 0x24);
            r0 = t113;
            r11 = t114;
            r9 = t113 + 0x40;
            if ((t113 + 0x40) == t114) goto L_1cc234;
        L_1cc10c:
            r10 = *G<u32>(r9);
            r5 = r9;
            r4 = r9;
            goto L_1cc128;
        L_1cc11c:
            t116 = *G<u32>(r4);
            *G<u32>(r5) = t116;
            r0 = t116;
            r5 = r4;
        L_1cc128:
            t117 = *G<u32>(r4 - 4);
            t118 = (u32)(s32)*G<s16>(t117 + 6);
            t119 = (u32)(s32)*G<s16>(r10 + 6);
            r7 = t117;
            r4 = r4 - 4;
            r0 = t119;
            r6 = r10 + 4;
            r1 = t118;
            if ((s32)t119 > (s32)t118) goto L_1cc11c;
            *G<u32>(r5) = r10;
            cnd_1cc150 = (r9 + 4) != r11;
            r9 = r9 + 4;
            if (cnd_1cc150) goto L_1cc10c;
        } else {
            r9 = r4 + 4;
            r11 = r4;
            if ((r4 + 4) != r10) {
            L_1cc174:
                t120 = *G<u32>(r9);
                t121 = *G<u32>(r11);
                t122 = (u32)(s32)*G<s16>(t121 + 6);
                t123 = (u32)(s32)*G<s16>(t120 + 6);
                if ((s32)t122 >= (s32)t123) { *G<u32>(fr + 0x10) = t120; }
                r4 = t120;
                r6 = t121;
                r5 = r9;
                r0 = t122;
                r7 = t120 + 4;
                r1 = t123;
                if ((s32)t122 >= (s32)t123) goto L_1cc1f4;
                r1 = (((s32)(u32)((s32)(r5 - r11) >> 2) > (s32)0) ? (u32)((s32)(r5 - r11) >> 2) : (r5 - r11));
                r12 = r5 + 4;
                r0 = (((s32)(u32)((s32)(r5 - r11) >> 2) > (s32)0) ? 0 : (u32)((s32)(r5 - r11) >> 2));
                if ((s32)(u32)((s32)(r5 - r11) >> 2) > (s32)0) {
                L_1cc1c4:
                    t124 = *G<u32>((r5 + (r0 << 2)) - 4);
                    *G<u32>((r12 + (r0 << 2)) - 4) = t124;
                    cnd_1cc1c4 = r1 != 1;
                    r2 = t124;
                    r3 = r12 + (r0 << 2);
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                    if (cnd_1cc1c4) goto L_1cc1c4;
                }
                *G<u32>(r11) = r4;
                goto L_1cc228;
            L_1cc1e8:
                t125 = *G<u32>(r4);
                *G<u32>(r5) = t125;
                r0 = t125;
                r5 = r4;
            L_1cc1f4:
                t126 = *G<u32>(fr + 0x10);
                t127 = *G<u32>(r5 - 4);
                t128 = (u32)(s32)*G<s16>(t127 + 6);
                t129 = (u32)(s32)*G<s16>(t126 + 6);
                r0 = t129;
                r7 = t127;
                r4 = r5 - 4;
                r6 = t126 + 4;
                r1 = t128;
                if ((s32)t128 < (s32)t129) goto L_1cc1e8;
                t130 = *G<u32>(fr + 0x10);
                *G<u32>(r5) = t130;
                r0 = t130;
            L_1cc228:
                cnd_1cc228 = (r9 + 4) != r10;
                r9 = r9 + 4;
                if (cnd_1cc228) goto L_1cc174;
            }
        }
    }
L_1cc234:
    t131 = (u32)sub_2CB66C(r8 + 0x24);
    t132 = *G<u32>(r8 + 0x30);
    t133 = *G<u32>(r8 + 0x34);
    r0 = t131;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t132;
    r10 = t133;
    if (t132 != t133) {
        t134 = (u32)sub_2CD5B4(r4, r10, (u32)((s32)(r10 - r4) >> 2), r3);
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0x28) = r10;
        r5 = r10 - r4;
        r1 = 0;
        r2 = 0;
        r0 = 0x10;
        r14 = 0;
        if ((s32)0x10 < (s32)(u32)((s32)(r10 - r4) >> 2)) {
            r11 = r4 + 0x40;
            r9 = r4 + 4;
            r10 = r4;
            if ((r4 + 4) != (r4 + 0x40)) {
            L_1cc288:
                t135 = *G<u32>(r9);
                t136 = *G<u32>(r10);
                t137 = (u32)(s32)*G<s16>(t135 + 4);
                t138 = (u32)(s32)*G<s16>(t136 + 4);
                if ((s32)t137 >= (s32)t138) { *G<u32>(fr + 0x14) = t135; }
                r4 = t135;
                r6 = t136;
                r5 = r9;
                r0 = t137;
                r7 = t135 + 4;
                r1 = t138;
                if ((s32)t137 >= (s32)t138) goto L_1cc30c;
                r1 = (((s32)(u32)((s32)(r5 - r10) >> 2) > (s32)0) ? (u32)((s32)(r5 - r10) >> 2) : (r5 - r10));
                r2 = r5 + 4;
                r0 = (((s32)(u32)((s32)(r5 - r10) >> 2) > (s32)0) ? 0 : (u32)((s32)(r5 - r10) >> 2));
                if ((s32)(u32)((s32)(r5 - r10) >> 2) > (s32)0) {
                L_1cc2dc:
                    t139 = *G<u32>((r5 + (r0 << 2)) - 4);
                    *G<u32>((r2 + (r0 << 2)) - 4) = t139;
                    cnd_1cc2dc = r1 != 1;
                    r12 = t139;
                    r3 = r2 + (r0 << 2);
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                    if (cnd_1cc2dc) goto L_1cc2dc;
                }
                *G<u32>(r10) = r4;
                goto L_1cc340;
            L_1cc300:
                t140 = *G<u32>(r4);
                *G<u32>(r5) = t140;
                r0 = t140;
                r5 = r4;
            L_1cc30c:
                t141 = *G<u32>(fr + 0x14);
                t142 = *G<u32>(r5 - 4);
                t143 = (u32)(s32)*G<s16>(t141 + 4);
                t144 = (u32)(s32)*G<s16>(t142 + 4);
                r0 = t144;
                r7 = t142;
                r4 = r5 - 4;
                r6 = t141 + 4;
                r2 = t143;
                if ((s32)t143 < (s32)t144) goto L_1cc300;
                t145 = *G<u32>(fr + 0x14);
                *G<u32>(r5) = t145;
                r0 = t145;
            L_1cc340:
                cnd_1cc340 = (r9 + 4) != r11;
                r9 = r9 + 4;
                if (cnd_1cc340) goto L_1cc288;
            }
            t146 = *G<u32>(fr + 8);
            t147 = *G<u32>(fr + 0x28);
            r0 = t146;
            r11 = t147;
            r9 = t146 + 0x40;
            if ((t146 + 0x40) == t147) goto L_1cc48c;
        L_1cc360:
            r10 = *G<u32>(r9);
            r5 = r9;
            r4 = r9;
            goto L_1cc37c;
        L_1cc370:
            t149 = *G<u32>(r4);
            *G<u32>(r5) = t149;
            r0 = t149;
            r5 = r4;
        L_1cc37c:
            t150 = *G<u32>(r4 - 4);
            t151 = (u32)(s32)*G<s16>(r10 + 4);
            t152 = (u32)(s32)*G<s16>(t150 + 4);
            r7 = t150;
            r4 = r4 - 4;
            r0 = t152;
            r6 = r10 + 4;
            r2 = t151;
            if ((s32)t152 > (s32)t151) goto L_1cc370;
            *G<u32>(r5) = r10;
            cnd_1cc3a4 = (r9 + 4) != r11;
            r9 = r9 + 4;
            if (cnd_1cc3a4) goto L_1cc360;
        } else {
            r9 = r4 + 4;
            r11 = r4;
            if ((r4 + 4) != r10) {
            L_1cc3c8:
                t153 = *G<u32>(r9);
                t154 = *G<u32>(r11);
                t155 = (u32)(s32)*G<s16>(t153 + 4);
                t156 = (u32)(s32)*G<s16>(t154 + 4);
                if ((s32)t155 >= (s32)t156) { *G<u32>(fr + 0x10) = t153; }
                r4 = t153;
                r6 = t154;
                r5 = r9;
                r0 = t155;
                r7 = t153 + 4;
                r1 = t156;
                if ((s32)t155 >= (s32)t156) goto L_1cc44c;
                r1 = (((s32)(u32)((s32)(r5 - r11) >> 2) > (s32)0) ? (u32)((s32)(r5 - r11) >> 2) : (r5 - r11));
                r3 = r5 + 4;
                r0 = (((s32)(u32)((s32)(r5 - r11) >> 2) > (s32)0) ? 0 : (u32)((s32)(r5 - r11) >> 2));
                if ((s32)(u32)((s32)(r5 - r11) >> 2) > (s32)0) {
                L_1cc41c:
                    t157 = *G<u32>((r5 + (r0 << 2)) - 4);
                    *G<u32>((r3 + (r0 << 2)) - 4) = t157;
                    cnd_1cc41c = r1 != 1;
                    r2 = t157;
                    r12 = r3 + (r0 << 2);
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                    if (cnd_1cc41c) goto L_1cc41c;
                }
                *G<u32>(r11) = r4;
                goto L_1cc480;
            L_1cc440:
                t158 = *G<u32>(r4);
                *G<u32>(r5) = t158;
                r0 = t158;
                r5 = r4;
            L_1cc44c:
                t159 = *G<u32>(fr + 0x10);
                t160 = *G<u32>(r5 - 4);
                t161 = (u32)(s32)*G<s16>(t159 + 4);
                t162 = (u32)(s32)*G<s16>(t160 + 4);
                r0 = t162;
                r7 = t160;
                r4 = r5 - 4;
                r6 = t159 + 4;
                r2 = t161;
                if ((s32)t161 < (s32)t162) goto L_1cc440;
                t163 = *G<u32>(fr + 0x10);
                *G<u32>(r5) = t163;
                r0 = t163;
            L_1cc480:
                cnd_1cc480 = (r9 + 4) != r10;
                r9 = r9 + 4;
                if (cnd_1cc480) goto L_1cc3c8;
            }
        }
    }
L_1cc48c:
    t164 = (u32)sub_2CB4A8(r8 + 0x30);
    return r8;
}

// 0x1cc98c: machine-generated draft
// not decompiled yet: sub_1CDB6C
GFUNC(0x1cc98c, u32, sub_1CC98C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool fc_1ccae0_le{};
    u32 fl_1cc9e0a{}, fl_1cc9e0b{}, fl_1cca78a{}, fl_1cca78b{}, fl_1ccb78a{}, fl_1ccb78b{}, fl_1ccbb8a{}, fl_1ccbb8b{};
    t1 = *G<u32>(r0 + 0x48);
    r5 = r0;
    r4 = r0 + 4;
    r6 = 1;
    r7 = 4;
    r8 = 8;
    r9 = 2;
    r10 = 0;
    r0 = t1;
    if (t1 == 1) goto L_1cc9e0;
    if (r0 == 2) goto L_1cca38;
    if (r0 == 3) goto L_1ccaf8;
    r0 = ((r0 == 4) ? 0xf : ((r0 != 4) ? 0 : r0));
L_1cc9dc:
    return r0;
L_1cc9e0:
    t2 = (u32)sub_1CDB6C(r5, 0);
    t3 = (u32)(s32)*G<s16>(t2 + 6);
    t4 = (u32)(s32)*G<s16>(r4 + 2);
    t5 = (u32)(s32)*G<s16>(t2 + 4);
    t6 = (u32)(s32)*G<s16>(r4);
    t7 = (((s32)(t3 - t4) < (s32)0) ? r6 : (((s32)(t3 - t4) > (s32)0) ? r7 : (t5 - t6)));
    fl_1cc9e0a = t3 - t4;
    fl_1cc9e0b = 0;
    r1 = t3 - t4;
    r0 = t7;
    r14 = 0;
    r2 = t4;
    r3 = t6;
    if ((s32)(t3 - t4) < (s32)0) goto L_1cc9dc;
    if ((s32)fl_1cc9e0a > (s32)fl_1cc9e0b) goto L_1cc9dc;
    return (((s32)r0 < (s32)0) ? r8 : (((s32)r0 > (s32)0) ? r9 : ((r0 == 0) ? r10 : r0)));
L_1cca38:
    t8 = (u32)sub_1CDB6C(r5, 0);
    t9 = (u32)(s32)*G<s16>(t8 + 6);
    t10 = (u32)(s32)*G<s16>(r4 + 2);
    t11 = (u32)(s32)*G<s16>(t8 + 4);
    t12 = (u32)(s32)*G<s16>(r4);
    r1 = t9 - t10;
    r0 = t11 - t12;
    r14 = 0;
    r2 = t9;
    r3 = t12;
    r11 = (((s32)(t9 - t10) < (s32)0) ? r6 : (((s32)(t9 - t10) > (s32)0) ? r7 : r11));
    if ((t9 - t10) == 0) goto L_1ccabc;
L_1cca78:
    t13 = (u32)sub_1CDB6C(r5, 1);
    t14 = (u32)(s32)*G<s16>(t13 + 6);
    t15 = (u32)(s32)*G<s16>(r4 + 2);
    t16 = (u32)(s32)*G<s16>(t13 + 4);
    t17 = (u32)(s32)*G<s16>(r4);
    fl_1cca78a = t14 - t15;
    fl_1cca78b = 0;
    r1 = t14 - t15;
    r0 = t16 - t17;
    r14 = 0;
    r2 = t15;
    r3 = t17;
    if ((s32)(t14 - t15) < (s32)0) goto L_1ccbf0;
    if ((s32)fl_1cca78a <= (s32)fl_1cca78b) goto L_1ccad0;
L_1ccab4:
    r6 = r7;
    goto L_1ccbf0;
L_1ccabc:
    r11 = (((s32)r0 < (s32)0) ? r8 : (((s32)r0 > (s32)0) ? r9 : ((r0 == 0) ? r10 : r11)));
    goto L_1cca78;
L_1ccad0:
    fc_1ccae0_le = (s32)r0 <= (s32)0;
    if ((s32)r0 >= (s32)0) goto L_1ccae0;
L_1ccad8:
    r6 = r8;
    goto L_1ccbf0;
L_1ccae0:
    if (fc_1ccae0_le) goto L_1ccaf0;
L_1ccae8:
    r6 = r9;
    goto L_1ccbf0;
L_1ccaf0:
    r6 = r10;
    goto L_1ccbf0;
L_1ccaf8:
    t18 = (u32)sub_1CDB6C(r5, 0);
    t19 = (u32)(s32)*G<s16>(t18 + 6);
    t20 = (u32)(s32)*G<s16>(r4 + 2);
    t21 = (u32)(s32)*G<s16>(t18 + 4);
    t22 = (u32)(s32)*G<s16>(r4);
    r1 = t19 - t20;
    r0 = t21 - t22;
    r14 = 0;
    r2 = t19;
    r3 = t22;
    r11 = (((s32)(t19 - t20) < (s32)0) ? r6 : (((s32)(t19 - t20) > (s32)0) ? r7 : r11));
    if ((t19 - t20) == 0) goto L_1ccbc8;
L_1ccb38:
    t23 = (u32)sub_1CDB6C(r5, 1);
    t24 = (u32)(s32)*G<s16>(t23 + 6);
    t25 = (u32)(s32)*G<s16>(r4 + 2);
    t26 = (u32)(s32)*G<s16>(t23 + 4);
    t27 = (u32)(s32)*G<s16>(r4);
    t28 = (((s32)(t24 - t25) < (s32)0) ? r6 : (((s32)(t24 - t25) > (s32)0) ? r7 : (t26 - t27)));
    r1 = t24 - t25;
    r0 = t28;
    r14 = 0;
    r2 = t25;
    r3 = t27;
    if ((t24 - t25) == 0) goto L_1ccbdc;
L_1ccb78:
    t29 = (u32)sub_1CDB6C(r5, 2);
    t30 = (u32)(s32)*G<s16>(t29 + 6);
    t31 = (u32)(s32)*G<s16>(r4 + 2);
    t32 = (u32)(s32)*G<s16>(t29 + 4);
    t33 = (u32)(s32)*G<s16>(r4);
    fl_1ccb78a = t30 - t31;
    fl_1ccb78b = 0;
    r11 = r11 | r0;
    r1 = t30 - t31;
    r14 = 0;
    r2 = t31;
    r3 = t33;
    r0 = t32 - t33;
    if ((s32)(t30 - t31) < (s32)0) goto L_1ccbf0;
    if ((s32)fl_1ccb78a > (s32)fl_1ccb78b) goto L_1ccab4;
    fl_1ccbb8a = r0;
    fl_1ccbb8b = 0;
    if ((s32)r0 < (s32)0) goto L_1ccad8;
    if ((s32)fl_1ccbb8a <= (s32)fl_1ccbb8b) goto L_1ccaf0;
    goto L_1ccae8;
L_1ccbc8:
    r11 = (((s32)r0 < (s32)0) ? r8 : (((s32)r0 > (s32)0) ? r9 : ((r0 == 0) ? r10 : r11)));
    goto L_1ccb38;
L_1ccbdc:
    r0 = (((s32)r0 < (s32)0) ? r8 : (((s32)r0 > (s32)0) ? r9 : ((r0 == 0) ? r10 : r0)));
    goto L_1ccb78;
L_1ccbf0:
    return r11 | r6;
}

// 0x1ccd30: machine-generated draft
// not decompiled yet: sub_1CCD30, sub_1CD8D8, sub_204FEC
GFUNC(0x1ccd30, u32, sub_1CCD30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t9{};
    bool cnd_1ccd30{}, cnd_1ccee0{}, cnd_1cd044{}, cnd_1cd190{}, fc_1cce60_ne{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    cnd_1ccd30 = (s32)0x10 >= (s32)(u32)((s32)(r1 - r0) >> 3);
    r6 = r0;
    r8 = r1;
    r11 = 0x10;
    r9 = r2;
    r10 = (((s32)0x10 < (s32)(u32)((s32)(r1 - r0) >> 3)) ? (fr + 0) : r10);
    r0 = r1 - r0;
    if (cnd_1ccd30) goto L_1cd1a4;
L_1ccd58:
    if (r9 != 0) {
        t1 = *G<u16>(r6 + 4);
        t2 = *G<u16>(r6 + 6);
        t3 = r6 + ((u32)((s32)((u32)((s32)(r8 - r6) >> 3) + ((u32)((s32)(r8 - r6) >> 3) >> 0x1f)) >> 1) << 3);
        t4 = *G<u16>(r8 - 2);
        t5 = *G<u16>(t3 + 4);
        t6 = *G<u16>(t3 + 6);
        t7 = *G<u16>(r8 - 4);
        r0 = (u32)((s32)(s16)(t5) * (s32)(s16)(t6));
        r2 = (u32)((s32)(s16)(t1) * (s32)(s16)(t2));
        r12 = t4;
        r5 = r8;
        r1 = t3;
        r3 = (u32)((s32)(s16)(t7) * (s32)(s16)(t4));
        r4 = r6;
        if ((s32)(u32)((s32)(s16)(t1) * (s32)(s16)(t2)) <= (s32)(u32)((s32)(s16)(t5) * (s32)(s16)(t6))) goto L_1cd1ac;
        if ((s32)r0 > (s32)r3) goto L_1cd1c8;
        if ((s32)r3 < (s32)r2) goto L_1cd1c4;
        goto L_1cd1b4;
    }
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0xc) = r8 - r6;
    r0 = r8 - r6;
    r1 = 2;
    r11 = r6;
    if ((s32)2 <= (s32)(u32)((s32)(r8 - r6) >> 3)) {
        *G<u32>(fr + 0x18) = r11;
        r7 = (u32)((s32)r0 >> 3);
        r10 = (u32)((s32)(((u32)((s32)r0 >> 3) - 2) + (((u32)((s32)r0 >> 3) - 2) >> 0x1f)) >> 1);
        r0 = ((u32)((s32)r0 >> 3) - 2) + (((u32)((s32)r0 >> 3) - 2) >> 0x1f);
    L_1ccdf0:
        t8 = *G<u32>(fr + 0x18);
        t9 = (u32)sub_1CD8D8(fr + 0x20, t8 + (r10 << 3));
        *G<u32>(fr + 0x1c) = t9;
        fc_1cce60_ne = (2 + (r10 << 1)) != r7;
        r6 = t8;
        r5 = r10;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r9 = 2;
        r4 = 2 + (r10 << 1);
        r8 = r10;
        if ((s32)(2 + (r10 << 1)) < (s32)r7) {
        L_1cce1c:
            t10 = *G<u16>((r6 + (r4 << 3)) + 4);
            t11 = *G<u16>((r6 + (r4 << 3)) + 6);
            t12 = *G<u16>((r6 + (r4 << 3)) - 4);
            t13 = *G<u16>((r6 + (r4 << 3)) - 2);
            t14 = r6 + ((((s32)(u32)((s32)(s16)(t12) * (s32)(s16)(t13)) < (s32)(u32)((s32)(s16)(t10) * (s32)(s16)(t11))) ? (r4 - 1) : r4) << 3);
            t15 = (u32)sub_204FEC(r6 + (r5 << 3), t14);
            t16 = r9 + ((((s32)(u32)((s32)(s16)(t12) * (s32)(s16)(t13)) < (s32)(u32)((s32)(s16)(t10) * (s32)(s16)(t11))) ? (r4 - 1) : r4) << 1);
            fc_1cce60_ne = t16 != r7;
            r1 = t14;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (((s32)(u32)((s32)(s16)(t12) * (s32)(s16)(t13)) < (s32)(u32)((s32)(s16)(t10) * (s32)(s16)(t11))) ? (r4 - 1) : r4);
            r4 = t16;
            if ((s32)t16 < (s32)r7) goto L_1cce1c;
        }
        if (!fc_1cce60_ne) {
            t17 = (u32)sub_204FEC(r6 + (r5 << 3), (r6 + (r4 << 3)) - 8);
            r0 = t17;
            r2 = 0;
            r1 = (r6 + (r4 << 3)) - 8;
            r3 = 0;
            r14 = 0;
            r5 = r4 - 1;
        }
        t19 = (u32)sub_1CD8D8(fr + 0x28, *G<u32>(fr + 0x1c));
        r1 = 0;
        r9 = r6;
        r0 = t19;
        r2 = 0;
        r14 = 0;
        r6 = t19;
    L_1cce94:
        r0 = (r5 - 1) + ((r5 - 1) >> 0x1f);
        r4 = (u32)((s32)((r5 - 1) + ((r5 - 1) >> 0x1f)) >> 1);
        if ((s32)r5 > (s32)r8) {
            t20 = *G<u16>(r6 + 4);
            t21 = *G<u16>(r6 + 6);
            t22 = *G<u16>((r9 + (r4 << 3)) + 4);
            t23 = *G<u16>((r9 + (r4 << 3)) + 6);
            r1 = r9 + (r4 << 3);
            r0 = (u32)((s32)(s16)(t20) * (s32)(s16)(t21));
            r2 = (u32)((s32)(s16)(t22) * (s32)(s16)(t23));
            r3 = t22;
            r12 = t23;
            if ((s32)(u32)((s32)(s16)(t22) * (s32)(s16)(t23)) > (s32)(u32)((s32)(s16)(t20) * (s32)(s16)(t21))) {
                t24 = (u32)sub_204FEC(r9 + (r5 << 3), r1);
                r0 = t24;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = r4;
                goto L_1cce94;
            }
        }
        t25 = (u32)sub_204FEC(r9 + (r5 << 3), r6);
        cnd_1ccee0 = r10 != 0;
        r0 = t25;
        r1 = r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = ((r10 != 0) ? (r10 - 1) : r10);
        if (cnd_1ccee0) goto L_1ccdf0;
    }
    t26 = *G<u32>(fr + 4);
    t27 = *G<u32>(fr + 0);
    r0 = t26;
    r9 = t27;
    r10 = ((t27 < t26) ? 2 : r10);
    if (t27 < t26) {
    L_1ccf0c:
        t28 = *G<u16>(r11 + 4);
        t29 = *G<u16>(r11 + 6);
        t30 = *G<u16>(r9 + 4);
        t31 = *G<u16>(r9 + 6);
        r0 = (u32)((s32)(s16)(t28) * (s32)(s16)(t29));
        r2 = t29;
        r1 = (u32)((s32)(s16)(t30) * (s32)(s16)(t31));
        r3 = t31;
        if ((s32)(u32)((s32)(s16)(t28) * (s32)(s16)(t29)) < (s32)(u32)((s32)(s16)(t30) * (s32)(s16)(t31))) {
            t32 = (u32)sub_1CD8D8(fr + 0x20, r9);
            t33 = (u32)sub_204FEC(r9, r11);
            t34 = *G<u32>(fr + 0xc);
            t35 = (u32)sub_1CD8D8(fr + 0x28, t32);
            *G<u32>(fr + 0x18) = t35;
            r6 = r11;
            r1 = 0;
            r0 = t35;
            r2 = 0;
            r14 = 0;
            r4 = 2;
            r3 = 0;
            r5 = 0;
            r7 = (u32)((s32)t34 >> 3);
            r8 = 0;
            if ((s32)(u32)((s32)t34 >> 3) > (s32)2) {
            L_1ccf78:
                t36 = *G<u16>((r6 + (r4 << 3)) + 4);
                t37 = *G<u16>((r6 + (r4 << 3)) + 6);
                t38 = *G<u16>((r6 + (r4 << 3)) - 4);
                t39 = *G<u16>((r6 + (r4 << 3)) - 2);
                t40 = r6 + ((((s32)(u32)((s32)(s16)(t38) * (s32)(s16)(t39)) < (s32)(u32)((s32)(s16)(t36) * (s32)(s16)(t37))) ? (r4 - 1) : r4) << 3);
                t41 = (u32)sub_204FEC(r6 + (r5 << 3), t40);
                t42 = r10 + ((((s32)(u32)((s32)(s16)(t38) * (s32)(s16)(t39)) < (s32)(u32)((s32)(s16)(t36) * (s32)(s16)(t37))) ? (r4 - 1) : r4) << 1);
                r1 = t40;
                r0 = t41;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = (((s32)(u32)((s32)(s16)(t38) * (s32)(s16)(t39)) < (s32)(u32)((s32)(s16)(t36) * (s32)(s16)(t37))) ? (r4 - 1) : r4);
                r4 = t42;
                if ((s32)t42 < (s32)r7) goto L_1ccf78;
            }
            if (r4 == r7) {
                t43 = (u32)sub_204FEC(r6 + (r5 << 3), (r6 + (r4 << 3)) - 8);
                r1 = (r6 + (r4 << 3)) - 8;
                r0 = t43;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = r4 - 1;
            }
            t45 = (u32)sub_1CD8D8(fr + 0x30, *G<u32>(fr + 0x18));
            r1 = 0;
            r7 = r6;
            r0 = t45;
            r2 = 0;
            r14 = 0;
            r6 = t45;
        L_1ccfec:
            r0 = (r5 - 1) + ((r5 - 1) >> 0x1f);
            r4 = (u32)((s32)((r5 - 1) + ((r5 - 1) >> 0x1f)) >> 1);
            if ((s32)r5 > (s32)r8) {
                t46 = *G<u16>(r6 + 4);
                t47 = *G<u16>(r6 + 6);
                t48 = *G<u16>((r7 + (r4 << 3)) + 4);
                t49 = *G<u16>((r7 + (r4 << 3)) + 6);
                r1 = r7 + (r4 << 3);
                r0 = (u32)((s32)(s16)(t46) * (s32)(s16)(t47));
                r2 = (u32)((s32)(s16)(t48) * (s32)(s16)(t49));
                r3 = t48;
                r12 = t49;
                if ((s32)(u32)((s32)(s16)(t48) * (s32)(s16)(t49)) > (s32)(u32)((s32)(s16)(t46) * (s32)(s16)(t47))) {
                    t50 = (u32)sub_204FEC(r7 + (r5 << 3), r1);
                    r0 = t50;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = r4;
                    goto L_1ccfec;
                }
            }
            t51 = (u32)sub_204FEC(r7 + (r5 << 3), r6);
            r0 = t51;
            r1 = r6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t52 = *G<u32>(fr + 4);
        cnd_1cd044 = (r9 + 8) < t52;
        r0 = t52;
        r9 = r9 + 8;
        if (cnd_1cd044) goto L_1ccf0c;
    }
    t53 = *G<u32>(fr + 0xc);
    t54 = *G<u32>(fr + 0);
    r1 = t53;
    r9 = t54;
    r0 = 1;
    if ((s32)1 < (s32)(u32)((s32)t53 >> 3)) {
    L_1cd068:
        r6 = r11;
        if (r11 != r9) {
            t55 = (u32)sub_1CD8D8(fr + 0, r9 - 8);
            t56 = (u32)sub_204FEC(r9 - 8, r6);
            t57 = (u32)sub_1CD8D8(fr + 0x18, t55);
            *G<u32>(fr + 8) = t57;
            r4 = 2;
            r1 = 0;
            r0 = t57;
            r2 = 0;
            r14 = 0;
            r10 = 2;
            r3 = 0;
            r5 = 0;
            r7 = (u32)((s32)((r9 - 8) - r6) >> 3);
            r8 = 0;
            if ((s32)(u32)((s32)((r9 - 8) - r6) >> 3) > (s32)2) {
            L_1cd0c4:
                t58 = *G<u16>((r6 + (r4 << 3)) + 4);
                t59 = *G<u16>((r6 + (r4 << 3)) - 4);
                t60 = *G<u16>((r6 + (r4 << 3)) + 6);
                t61 = *G<u16>((r6 + (r4 << 3)) - 2);
                t62 = r6 + ((((s32)(u32)((s32)(s16)(t59) * (s32)(s16)(t61)) < (s32)(u32)((s32)(s16)(t58) * (s32)(s16)(t60))) ? (r4 - 1) : r4) << 3);
                t63 = (u32)sub_204FEC(r6 + (r5 << 3), t62);
                t64 = r10 + ((((s32)(u32)((s32)(s16)(t59) * (s32)(s16)(t61)) < (s32)(u32)((s32)(s16)(t58) * (s32)(s16)(t60))) ? (r4 - 1) : r4) << 1);
                r0 = t63;
                r1 = t62;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = (((s32)(u32)((s32)(s16)(t59) * (s32)(s16)(t61)) < (s32)(u32)((s32)(s16)(t58) * (s32)(s16)(t60))) ? (r4 - 1) : r4);
                r4 = t64;
                if ((s32)t64 < (s32)r7) goto L_1cd0c4;
            }
            if (r4 == r7) {
                t65 = (u32)sub_204FEC(r6 + (r5 << 3), (r6 + (r4 << 3)) - 8);
                r1 = (r6 + (r4 << 3)) - 8;
                r0 = t65;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = r4 - 1;
            }
            t67 = (u32)sub_1CD8D8(fr + 0x20, *G<u32>(fr + 8));
            r1 = 0;
            r7 = r6;
            r0 = t67;
            r2 = 0;
            r14 = 0;
            r6 = t67;
        L_1cd138:
            r0 = (r5 - 1) + ((r5 - 1) >> 0x1f);
            r4 = (u32)((s32)((r5 - 1) + ((r5 - 1) >> 0x1f)) >> 1);
            if ((s32)r5 > (s32)r8) {
                t68 = *G<u16>(r6 + 4);
                t69 = *G<u16>((r7 + (r4 << 3)) + 4);
                t70 = *G<u16>(r6 + 6);
                t71 = *G<u16>((r7 + (r4 << 3)) + 6);
                r1 = r7 + (r4 << 3);
                r2 = (u32)((s32)(s16)(t68) * (s32)(s16)(t70));
                r3 = t69;
                r12 = t70;
                r0 = (u32)((s32)(s16)(t69) * (s32)(s16)(t71));
                if ((s32)(u32)((s32)(s16)(t69) * (s32)(s16)(t71)) > (s32)(u32)((s32)(s16)(t68) * (s32)(s16)(t70))) {
                    t72 = (u32)sub_204FEC(r7 + (r5 << 3), r1);
                    r0 = t72;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = r4;
                    goto L_1cd138;
                }
            }
            t73 = (u32)sub_204FEC(r7 + (r5 << 3), r6);
            r0 = t73;
            r1 = r6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_1cd190 = (s32)1 < (s32)(u32)((s32)((r9 - 8) - r11) >> 3);
        r1 = (r9 - 8) - r11;
        r0 = 1;
        r9 = r9 - 8;
        if (cnd_1cd190) goto L_1cd068;
    }
L_1cd1a4:
    return r0;
L_1cd1ac:
    if ((s32)r3 >= (s32)r2) goto L_1cd1bc;
L_1cd1b4:
    r1 = r4;
    goto L_1cd1c8;
L_1cd1bc:
    if ((s32)r0 <= (s32)r3) goto L_1cd1c8;
L_1cd1c4:
    r1 = r8 - 8;
L_1cd1c8:
    t74 = (u32)sub_1CD8D8(fr + 0x10, r1);
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t74;
L_1cd1d4:
    t75 = *G<u16>(r4 + 4);
    t76 = *G<u16>(r7 + 4);
    t77 = *G<u16>(r7 + 6);
    t78 = *G<u16>(r4 + 6);
    r1 = (u32)((s32)(s16)(t75) * (s32)(s16)(t78));
    r0 = (u32)((s32)(s16)(t76) * (s32)(s16)(t77));
    r3 = t77;
    r2 = t78;
    if ((s32)(u32)((s32)(s16)(t76) * (s32)(s16)(t77)) < (s32)(u32)((s32)(s16)(t75) * (s32)(s16)(t78))) {
    L_1cd1f4:
        t79 = *G<u16>(r4 + 0xc);
        t80 = *G<u16>(r4 + 0xe);
        r4 = r4 + 8;
        r1 = (u32)((s32)(s16)(t79) * (s32)(s16)(t80));
        r2 = t80;
        if ((s32)r0 < (s32)(u32)((s32)(s16)(t79) * (s32)(s16)(t80))) goto L_1cd1f4;
    }
L_1cd20c:
    t81 = *G<u16>(r5 - 4);
    t82 = *G<u16>(r5 - 2);
    r5 = r5 - 8;
    r1 = (u32)((s32)(s16)(t81) * (s32)(s16)(t82));
    r2 = t82;
    if ((s32)(u32)((s32)(s16)(t81) * (s32)(s16)(t82)) < (s32)r0) goto L_1cd20c;
    if (r4 >= r5) {
        t83 = (u32)sub_1CCD30(r4, r8, (u32)((s32)(r9 + (r9 >> 0x1f)) >> 1), r3);
        r0 = r4 - r6;
        r1 = 0;
        r9 = (u32)((s32)(r9 + (r9 >> 0x1f)) >> 1);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = r4;
        if ((s32)r11 < (s32)(u32)((s32)(r4 - r6) >> 3)) goto L_1ccd58;
        return r0;
    }
    t84 = (u32)sub_1CD8D8(fr + 0, r4);
    t85 = (u32)sub_204FEC(r4, r5);
    t86 = (u32)sub_204FEC(r5, r10);
    r1 = r10;
    r0 = t86;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = r4 + 8;
    goto L_1cd1d4;
}

// 0x1cd28c: machine-generated draft
// not decompiled yet: sub_1CD8D8, sub_1CD8FC, sub_1CD940, sub_1CDA48, sub_1CDB50, sub_1F83FC, sub_204FEC
GFUNC(0x1cd28c, u32, sub_1CD28C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_1F83FC();
    t2 = *G<u32>(t1);
    *G<u32>(t1) = (((0x343fd * t2) + 0x269ec3) * 0x343fd) + 0x269ec3;
    t3 = (((0x343fd * t2) + 0x269ec3) >> 0x10) | ((((((0x343fd * t2) + 0x269ec3) * 0x343fd) + 0x269ec3) >> 0x10) << 0x10);
    r6 = r0;
    r4 = r1;
    r14 = 0;
    r3 = ((0x343fd * t2) + 0x269ec3) >> 0x10;
    r2 = 0x269ec3;
    r12 = 0x343fd;
    r5 = 2;
    r0 = fr + 0;
    r1 = (((0x343fd * t2) + 0x269ec3) * 0x343fd) + 0x269ec3;
    if ((t3 & 1) != 0) {
        t4 = (u32)sub_1CDB50(r0);
        t5 = (u32)sub_1CDB50(t4 + 8);
        t6 = (u32)sub_1CDA48(fr + 0, r4);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = fr + 0;
        r3 = 0;
        r7 = fr + 8;
        if (t6 == 1) goto L_1cd4a0;
        t7 = (u32)sub_1CD940(r0, r4);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 1) goto L_1cd538;
    } else {
        t8 = (u32)sub_1CDB50(r0);
        t9 = (u32)sub_1CDB50(t8 + 8);
        t10 = (u32)sub_1CD940(fr + 0, r4);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = fr + 0;
        r3 = 0;
        r7 = fr + 8;
        if (t10 == 1) goto L_1cd370;
        t11 = (u32)sub_1CDA48(r0, r4);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 1) goto L_1cd408;
    }
    t12 = (u32)sub_1CD8FC(r6, r4);
    return r5;
L_1cd370:
    t13 = (u32)sub_1CD8D8(fr + 0x10, fr + 0);
    t14 = (u32)sub_1CD8D8(t13 + 8, fr + 8);
    t15 = (u32)(s32)*G<s16>(fr + 0xe);
    t16 = (u32)(s32)*G<s16>(fr + 6);
    r4 = fr + 0;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r14 = 0;
    r5 = t14 - 8;
    if ((s32)t15 >= (s32)t16) {
        t17 = (u32)sub_204FEC(r5, r7);
        t18 = (u32)sub_204FEC(r5 + 8, r4);
        r1 = r4;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = (u32)sub_1CDB50(fr + 0x20);
    t20 = (u32)sub_1CDB50(t19 + 8);
    t21 = (u32)sub_1CDA48(fr + 0x20, fr + 0x10);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = fr + 0x20;
    r5 = fr + 0x10;
    r3 = 0;
    if (t21 == 1) goto L_1cd5f4;
    t22 = (u32)sub_1CD940(r4, r5);
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 1) goto L_1cd5f4;
    goto L_1cd5cc;
L_1cd408:
    t23 = (u32)sub_1CD8D8(fr + 0x10, fr + 0);
    t24 = (u32)sub_1CD8D8(t23 + 8, fr + 8);
    t25 = (u32)(s32)*G<s16>(fr + 0xc);
    t26 = (u32)(s32)*G<s16>(fr + 4);
    r4 = fr + 0;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r14 = 0;
    r5 = t24 - 8;
    if ((s32)t25 >= (s32)t26) {
        t27 = (u32)sub_204FEC(r5, r7);
        t28 = (u32)sub_204FEC(r5 + 8, r4);
        r1 = r4;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t29 = (u32)sub_1CDB50(fr + 0x20);
    t30 = (u32)sub_1CDB50(t29 + 8);
    t31 = (u32)sub_1CD940(fr + 0x20, fr + 0x10);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = fr + 0x20;
    r5 = fr + 0x10;
    r3 = 0;
    if (t31 == 1) goto L_1cd5f4;
    t32 = (u32)sub_1CDA48(r4, r5);
    r1 = 0;
    r0 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 == 1) goto L_1cd5f4;
    goto L_1cd5cc;
L_1cd4a0:
    t33 = (u32)sub_1CD8D8(fr + 0x10, fr + 0);
    t34 = (u32)sub_1CD8D8(t33 + 8, fr + 8);
    t35 = (u32)(s32)*G<s16>(fr + 0xc);
    t36 = (u32)(s32)*G<s16>(fr + 4);
    r4 = fr + 0;
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r14 = 0;
    r5 = t34 - 8;
    if ((s32)t35 >= (s32)t36) {
        t37 = (u32)sub_204FEC(r5, r7);
        t38 = (u32)sub_204FEC(r5 + 8, r4);
        r1 = r4;
        r0 = t38;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t39 = (u32)sub_1CDB50(fr + 0x20);
    t40 = (u32)sub_1CDB50(t39 + 8);
    t41 = (u32)sub_1CD940(fr + 0x20, fr + 0x10);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = fr + 0x20;
    r5 = fr + 0x10;
    r3 = 0;
    if (t41 == 1) goto L_1cd5f4;
    t42 = (u32)sub_1CDA48(r4, r5);
    r1 = 0;
    r0 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 == 1) goto L_1cd5f4;
    goto L_1cd5cc;
L_1cd538:
    t43 = (u32)sub_1CD8D8(fr + 0x10, fr + 0);
    t44 = (u32)sub_1CD8D8(t43 + 8, fr + 8);
    t45 = (u32)(s32)*G<s16>(fr + 0xe);
    t46 = (u32)(s32)*G<s16>(fr + 6);
    r4 = fr + 0;
    r0 = t45;
    r1 = t46;
    r2 = 0;
    r14 = 0;
    r5 = t44 - 8;
    if ((s32)t45 >= (s32)t46) {
        t47 = (u32)sub_204FEC(r5, r7);
        t48 = (u32)sub_204FEC(r5 + 8, r4);
        r1 = r4;
        r0 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t49 = (u32)sub_1CDB50(fr + 0x20);
    t50 = (u32)sub_1CDB50(t49 + 8);
    t51 = (u32)sub_1CDA48(fr + 0x20, fr + 0x10);
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = fr + 0x20;
    r5 = fr + 0x10;
    r3 = 0;
    if (t51 == 1) goto L_1cd5f4;
    t52 = (u32)sub_1CD940(r4, r5);
    r1 = 0;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 == 1) goto L_1cd5f4;
L_1cd5cc:
    t53 = (u32)sub_1CD8FC(r6, r5);
    t54 = (u32)sub_1CD8FC(r6, r5 + 8);
    return 2;
L_1cd5f4:
    t55 = (u32)sub_1CD8FC(r6, r4);
    t56 = (u32)sub_1CD8FC(r6, r4 + 8);
    t57 = (u32)sub_1CD8FC(r6, r5 + 8);
    return 1;
}

// 0x1cdcd0: machine-generated draft
// not decompiled yet: sub_20D6E8, sub_241D7C
GFUNC(0x1cdcd0, u32, sub_1CDCD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_241D7C(fr + 0, r1);
    t2 = xr.r1;
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_20D6E8(0, 0, 0, 0); }
    if ((t1 >> 0x1f) != 0) { t4 = xr.r1; }
    t5 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r1 = (((t1 >> 0x1f) != 0) ? t4 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t6;
    }
    t7 = *G<u32>(fr + 0);
    *G<u32>(r4) = t7;
    return t7;
}

// 0x1cdd10: machine-generated draft
// not decompiled yet: sub_20D6E8, sub_241DC8
GFUNC(0x1cdd10, u32, sub_1CDD10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_241DC8(fr + 0, r1);
    t2 = xr.r1;
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_20D6E8(0, 0, 0, 0); }
    if ((t1 >> 0x1f) != 0) { t4 = xr.r1; }
    t5 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r1 = (((t1 >> 0x1f) != 0) ? t4 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t6;
    }
    t7 = *G<u32>(fr + 0);
    *G<u32>(r4) = t7;
    return t7;
}

// 0x1ce244: machine-generated draft
// not decompiled yet: sub_186DDC, sub_1E6DF4
GFUNC(0x1ce244, u32, sub_1CE244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = r0;
    f16 = 1.0f;
    f17 = 0.0f;
    f0 = 0.20000000298023224f;
    r0 = 0;
    if (r1 != 0) {
        *G<float>(fr + 0x18) = f16;
        *G<float>(fr + 0x1c) = f16;
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = f0;
        *G<u32>(fr + 0) = r0;
        t1 = (u32)sub_186DDC(r4 + 0x1a8, fr + 8, fr + 0x18, 2, 0.30000001192092896f, f17, *G<u32>(fr + 0), 0, f17, 0.0f, 0, 0, 0.0f, f5);
        t2 = (u32)sub_1E6DF4(r4 + 0x1a8, 2, 0, 0, f17, f16, 0, 0, 0.25f, f17, 0, 0, f17, f5);
        return t2;
    }
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x18) = f16;
    *G<float>(fr + 0x1c) = f16;
    *G<u32>(fr + 0) = r0;
    t3 = (u32)sub_186DDC(r4 + 0x1a8, fr + 0x18, fr + 8, 2, 0.4000000059604645f, f17, *G<u32>(fr + 0), 0, f17, 0.0f, 0, 0, 0.0f, f5);
    t4 = (u32)sub_1E6DF4(r4 + 0x1a8, 2, 0, 0, f16, f17, 0, 0, 0.3499999940395355f, f17, 0, 0, f17, f5);
    return t4;
}

// 0x1cfa2c: machine-generated draft
// not decompiled yet: sub_1E42FC, sub_1EB260, sub_1F32B4, sub_1F3300, sub_1F3C04, sub_1FAB28, sub_1FAB38, sub_1FB164, sub_1FB178, sub_1FCA5C, sub_1FF3A4, sub_1FF448, sub_2067B4, sub_20A514, sub_20A824, sub_20BDE8, sub_2AD574, sub_2AD6E0
GFUNC(0x1cfa2c, u32, sub_1CFA2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t100{}, t102{}, t104{}, t105{}, t106{}, t107{}, t111{}, t113{}, t115{}, t117{}, t119{}, t12{}, t120{}, t127{}, t128{}, t129{}, t13{}, t130{}, t132{}, t133{}, t134{}, t135{}, t137{}, t139{}, t141{}, t143{}, t144{}, t145{}, t146{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t42{}, t43{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t54{}, t56{}, t6{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t72{}, t73{}, t74{}, t78{}, t80{}, t84{}, t89{};
    float sv_1cfdd8_f1{}, t10{}, t103{}, t108{}, t109{}, t11{}, t110{}, t121{}, t123{}, t125{}, t2{}, t24{}, t25{}, t26{}, t3{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t52{}, t53{}, t55{}, t60{}, t62{}, t69{}, t7{}, t70{}, t71{}, t8{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t98{};
    bool cnd_1cfac0{}, cnd_1cfc28{}, cnd_1cffc0{}, cnd_1d0050{}, cnd_1d0228{};
    const Frame fr(248);   // 248 bytes of locals
    t1 = *G<u8>(r0 + 0x1d);
    r4 = r0;
    f21 = f0;
    r0 = t1;
    if (t1 == 0) goto L_1cfb08;
    t2 = *G<float>(r4 + 0x14);
    t3 = *G<float>(r4 + 0x18);
    r0 = r4 + 0x14;
    f0 = t2;
    f1 = t3;
    if (t2 > t3) goto L_1cfb08;
    t5 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t6 = xr.r1;
    t7 = *G<float>(r4 + 0x14);
    t8 = *G<float>(t5 + 0x1c);
    t9 = *G<float>(t5 + 0x20);
    t10 = *G<float>(t5 + 0x24);
    *G<float>(r4 + 0x14) = t7 + f21 * 60.0f;
    t11 = *G<float>(r4 + 0x18);
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r14 = 0;
    f0 = t7 + f21 * 60.0f;
    f26 = 60.0f;
    f19 = t8;
    f18 = t9;
    f20 = t10;
    f16 = 0.0f;
    r5 = t5;
    f1 = t11;
    if (!((t7 + f21 * 60.0f) > t11)) goto L_1cfb14;
    *G<u8>(r4 + 0x1d) = 0;
    t12 = *G<u8>(r4 + 0x1c);
    r0 = t12;
    r5 = r4;
    r4 = 0;
    if ((s32)t12 > (s32)0) {
    L_1cfac0:
        t13 = (u32)(s32)*G<s8>(r5 + 0x1d);
        t15 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r5 + (r4 << 2)), t13));
        t17 = (u32)sub_1F32B4(*G<u32>(r5 + (r4 << 2)), 0, 0, 0, f16);
        t18 = *G<u8>(r5 + 0x1c);
        cnd_1cfac0 = (s32)t18 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t18;
        r14 = 0;
        f0 = f16;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_1cfac0) goto L_1cfac0;
    }
    t19 = *G<u32>(r5 + 0x10);
    r0 = t19;
    if (t19 == 0) goto L_1cfb08;
L_1cfaf4:
    t20 = (u32)(s32)*G<s8>(r5 + 0x1d);
    t21 = (u32)HAND(NodeOwner_SetVisible(r0, t20));
    t23 = (u32)sub_1F32B4(*G<u32>(r5 + 0x10), 0, 0, 0, f16);
    r1 = 0;
    r0 = t23;
    r14 = 0;
    f0 = f16;
    r2 = 0;
    r3 = 0;
L_1cfb08:
    return r0;
L_1cfb14:
    t24 = *G<float>(r4 + 0x28);
    *G<float>(fr + 0x34) = t24;
    t25 = *G<float>(r4 + 0x2c);
    *G<float>(fr + 0x38) = t25;
    t26 = *G<float>(r4 + 0x30);
    *G<float>(fr + 0x3c) = t26;
    *G<float>(fr + 0) = t24 - f19;
    *G<float>(fr + 4) = t25 - f18;
    *G<float>(fr + 8) = t26 - f20;
    t27 = (u32)sub_1E42FC(fr + 0);
    f0 = t24 - f19;
    f3 = f19;
    f1 = t25 - f18;
    r0 = t27;
    f2 = t26 - f20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f25 = 1.0f;
    if (t27 != 0) {
        *G<float>(fr + 0x1c) = f16;
        *G<float>(fr + 0x20) = f16;
        *G<float>(fr + 0x24) = f25;
        t28 = (u32)sub_20BDE8(fr + 0, fr + 0x1c);
        t29 = xr.r1;
        r1 = t29;
        r0 = t28;
        r2 = 0;
        r14 = 0;
    } else {
        t30 = (u32)sub_1FF3A4(fr + 0);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_1FAB28(fr + 0x9c, fr + 0, 0, 0, *G<float>(r4 + 0x38));
    t33 = (u32)sub_1FB164(fr + 0xa8, fr + 0x34, fr + 0x9c);
    t34 = (u32)sub_20BDE8(fr + 0x34, fr + 0xa8);
    t35 = xr.r1;
    t36 = *G<float>(fr + 0x34);
    *G<float>(fr + 0xc) = t36;
    t37 = *G<float>(fr + 0x38);
    *G<float>(fr + 0x10) = t37;
    t38 = *G<float>(fr + 0x3c);
    *G<float>(fr + 0x14) = t38;
    *G<float>(fr + 0x4c) = t36 - f19;
    *G<float>(fr + 0x50) = t37 - f18;
    *G<float>(fr + 0x54) = t38 - f20;
    t39 = (((t36 - f19) * (t36 - f19)) + (t37 - f18) * (t37 - f18)) + (t38 - f20) * (t38 - f20);
    t40 = *G<float>(r5 + 0x14);
    f0 = sqrtf(t39);
    r1 = t35;
    r0 = t34;
    r2 = 0;
    r14 = 0;
    f1 = t39;
    r3 = 0;
    f2 = t40;
    if (!(sqrtf(t39) < t40)) {
        t41 = *G<float>(r5 + 0x18);
        f1 = t41;
        if (!(f0 > t41)) goto L_1cfc60;
    }
    *G<u8>(r4 + 0x1d) = 0;
    t42 = *G<u8>(r4 + 0x1c);
    r0 = t42;
    r5 = r4;
    r4 = 0;
    if ((s32)t42 > (s32)0) {
    L_1cfc28:
        t43 = (u32)(s32)*G<s8>(r5 + 0x1d);
        t45 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r5 + (r4 << 2)), t43));
        t47 = (u32)sub_1F32B4(*G<u32>(r5 + (r4 << 2)), 0, 0, 0, f16);
        t48 = *G<u8>(r5 + 0x1c);
        cnd_1cfc28 = (s32)t48 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t48;
        r14 = 0;
        f0 = f16;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_1cfc28) goto L_1cfc28;
    }
    t49 = *G<u32>(r5 + 0x10);
    r0 = t49;
    if (t49 == 0) goto L_1cfb08;
    goto L_1cfaf4;
L_1cfc60:
    t51 = (u32)sub_20A824(fr + 0, fr + 4, 0, 0, (*G<float>(r5 + 4) * 0.008726646192371845f) * 40.7436637878418f, 0.0f, 0, 0, f2);
    t52 = *G<float>(fr + 0);
    t53 = *G<float>(fr + 4);
    t54 = *G<u16>(r5);
    t55 = *G<float>(r5 + 0x14);
    f1 = 9.999999747378752e-05f;
    f17 = (((t52 / t53) * t55) * (f0 / f2)) * 9.999999747378752e-05f;
    f24 = 0.5f;
    r1 = fr + 4;
    r0 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = ((t52 / t53) * t55) * (f0 / f2);
    f2 = t55;
    if ((t54 & 2) != 0) {
        *G<u16>(r5) = r0 & 0xfffffffd;
        t56 = (u32)sub_1EB260(r5);
        r1 = 0;
        r0 = t56;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x60) = *G<u32>(r5 + 0x34);
    *G<u32>(fr + 0x64) = *G<u32>(r5 + 0x38);
    *G<u32>(fr + 0x68) = *G<u32>(r5 + 0x3c);
    t60 = *G<float>(r4 + 0x18);
    t61 = *G<u8>(r4 + 0x1e);
    r1 = t61;
    f0 = (t60 * 0.20000000298023224f) + t60 * 0.10000000149011612f;
    f4 = 0.10000000149011612f;
    f1 = 0.125f;
    f23 = f25;
    r0 = 1;
    f2 = t60;
    f22 = t60 * 0.20000000298023224f;
    f3 = ((t60 * 0.20000000298023224f) + t60 * 0.10000000149011612f) + t60 * 0.125f;
    if (t61 != 0) {
        if (r1 != 1) goto L_1cfe94;
    } else {
        t62 = *G<float>(r4 + 0x14);
        f1 = t62;
        if (t62 < f22) {
            t63 = *G<u32>(r4 + 0x10);
            t64 = ((t63 != 0) ? !(f1 > ((t63 != 0) ? (f22 * f24) : (f1 / f22))) : ((s32)t63 <= (s32)0));
            f0 = ((t63 != 0) ? (f22 * f24) : (f1 / f22));
            r0 = t63;
            f2 = (f1 / f22) * (f1 / f22);
            f23 = ((f1 / f22) * (f1 / f22)) * (f1 / f22);
            if (t64 != 0) goto L_1cfe94;
            t65 = *G<u32>(r0 + 0x28);
            r1 = t65;
            if (t65 != 0) goto L_1cfe94;
            t66 = (u32)sub_2067B4(r0, 0, 0, r3, f25, f16, 0, 0, f2, f3);
            t67 = xr.r1;
            r2 = 0;
            r1 = t67;
            r0 = t66;
            r3 = 0;
            r14 = 0;
            goto L_1cfe94;
        }
        if (f1 < f0) {
            f23 = f25;
            f2 = (f1 - f22) / (f0 - f22);
            f0 = ((f1 - f22) / (f0 - f22)) * ((f1 - f22) / (f0 - f22));
            f1 = f1 - f22;
            goto L_1cfe44;
        }
        if (f3 > f1) {
            f2 = f3 - f0;
            f23 = 0.8999999761581421f;
            sv_1cfdd8_f1 = f1 - f0;
            f0 = ((f1 - f0) / (f3 - f0)) * ((f1 - f0) / (f3 - f0));
            f1 = sv_1cfdd8_f1;
            goto L_1cfe70;
        }
        t68 = *G<u8>(r4 + 0x1f);
        r1 = t68;
        if (t68 != 0) goto L_1cfe94;
        goto L_1cfe84;
    }
    t69 = *G<float>(r4 + 0x14);
    if (t69 < f22) { *G<float>(r4 + 0x14) = f22; }
    f5 = 1.2000000476837158f;
    f1 = t69;
    f4 = 0.30000001192092896f;
    f17 = f17 * 1.2000000476837158f;
    if (t69 < f22) goto L_1cfe94;
    if (!(f1 < f0)) goto L_1cfe4c;
    t70 = (((f1 - f22) / (f0 - f22)) * ((f1 - f22) / (f0 - f22))) * ((f1 - f22) / (f0 - f22));
    f1 = ((f1 - f22) / (f0 - f22)) * ((f1 - f22) / (f0 - f22));
    f2 = f0 - f22;
    f23 = f25;
    f0 = t70;
L_1cfe44:
    f23 = f23 - f0 * f4;
    goto L_1cfe94;
L_1cfe4c:
    if (!(f3 > f1)) goto L_1cfe78;
    t71 = (((f1 - f0) / (f3 - f0)) * ((f1 - f0) / (f3 - f0))) * ((f1 - f0) / (f3 - f0));
    f2 = f1 - f0;
    f23 = 0.699999988079071f;
    f1 = (f1 - f0) / (f3 - f0);
    f0 = t71;
L_1cfe70:
    f23 = f23 + f0 * f4;
    goto L_1cfe94;
L_1cfe78:
    t72 = *G<u8>(r4 + 0x1f);
    r1 = t72;
    if (t72 != 0) goto L_1cfe94;
L_1cfe84:
    *G<u8>(r4 + 0x1f) = r0;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x20) = f2 - f1;
    f0 = f2 - f1;
L_1cfe94:
    t73 = (u32)sub_1FAB28(fr + 0x6c, fr + 0x60, 0, 0, ((f23 * f22) * 200.0f) * f17);
    t74 = (u32)sub_1FCA5C(fr + 0xc, fr + 0x6c, fr + 0xc);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0xc) - f19;
    *G<float>(fr + 0x20) = *G<float>(fr + 0x10) - f18;
    *G<float>(fr + 0x24) = *G<float>(fr + 0x14) - f20;
    t78 = (u32)sub_20BDE8(fr + 0x4c, fr + 0x1c);
    t80 = (u32)sub_2AD574(r5, fr + 0x9c, 0);
    t81 = *G<float>(fr + 0xa0);
    t82 = *G<float>(fr + 0x54);
    t83 = *G<float>(fr + 0xa4);
    t84 = *G<u8>(r4 + 0x1e);
    t85 = *G<float>(fr + 0x10);
    t86 = ((t81 * t82) / t83) - f17 * ((t84 != 1) ? 600.0f : ((t84 == 1) ? 1600.0f : (t81 * t82)));
    t87 = *G<float>(fr + 0x38);
    *G<float>(fr + 0x10) = t85 - t87;
    f0 = t87;
    f23 = 200.0f;
    r1 = 0;
    r0 = t84;
    r2 = 0;
    r14 = 0;
    f1 = (f22 * 200.0f) * f17;
    r3 = 0;
    f2 = (f18 + t86) - t87;
    f3 = t85 - t87;
    f4 = 2.0f;
    f5 = f22 * 200.0f;
    if (!(((f18 + t86) - t87) < ((f22 * 200.0f) * f17))) goto L_1cffc0;
    f4 = f3 / f1;
    f1 = (f3 / f1) * f2;
L_1cff60:
    *G<float>(fr + 0x10) = f1;
L_1cff64:
    *G<float>(fr + 0x10) = f1 + f0;
    t88 = *G<float>(r4 + 0x34);
    *G<float>(fr + 0x10) = (f1 + f0) + t88;
    t89 = *G<u8>(r4 + 0x1f);
    f0 = (f1 + f0) + t88;
    f23 = f25;
    r0 = t89;
    f1 = t88;
    if (t89 == 0) goto L_1cffec;
    t90 = *G<float>(r4 + 0x24);
    t91 = *G<float>(r4 + 0x20);
    f0 = t90;
    f1 = t91;
    if (!(t91 > t90)) goto L_1cffe0;
    *G<float>(r4 + 0x24) = f0 + f21 * f26;
    *G<float>(r4 + 0x24) = fselect(((f0 + f21 * f26) > f1), f1, (f0 + f21 * f26));
    f2 = fselect(((f0 + f21 * f26) > f1), f1, (f0 + f21 * f26)) / f1;
    f23 = f25 - (fselect(((f0 + f21 * f26) > f1), f1, (f0 + f21 * f26)) / f1);
    f0 = fselect(((f0 + f21 * f26) > f1), f1, (f0 + f21 * f26));
    goto L_1cffec;
L_1cffc0:
    t92 = ((f2 > (f1 * f4)) ? (f3 * ((f2 > (f1 * f4)) ? 1.5f : (f1 * f4))) : ((f2 > (f1 * f4)) ? 1.5f : (f1 * f4)));
    if (!(f2 > (f1 * f4))) { t93 = *G<float>(fr + 0x10); }
    cnd_1cffc0 = !(f2 > (f1 * f4));
    f1 = (!(f2 > (f1 * f4)) ? t93 : t92);
    if (cnd_1cffc0) goto L_1cff64;
    goto L_1cff60;
L_1cffe0:
    f23 = ((f0 == f1) ? f16 : f23);
L_1cffec:
    t94 = *G<float>(r5 + 0x28);
    *G<float>(fr + 0x40) = t94 - *G<float>(r5 + 0x1c);
    t96 = *G<float>(r5 + 0x2c);
    *G<float>(fr + 0x44) = t96 - *G<float>(r5 + 0x20);
    t98 = *G<float>(r5 + 0x30);
    *G<float>(fr + 0x48) = t98 - *G<float>(r5 + 0x24);
    t100 = (u32)sub_1FF3A4(fr + 0x40);
    t102 = (u32)sub_1FAB28(fr + 0x90, fr + 0x40, 0, 0, *G<float>(r4 + 0x14));
    t103 = *G<float>(r4 + 0x18);
    f0 = t103;
    r0 = f2u(t103);
    r1 = 0x3727c5ac;
    r2 = fr + 0x90;
    r14 = 0;
    r6 = fr + 0x84;
    if ((s32)f2u(t103) < (s32)0x3727c5ac) {
        cnd_1d0050 = f2u(f0) >= (r1 | (r1 << 0x1a));
        r0 = f2u(f0);
        r1 = r1 | (r1 << 0x1a);
        if (!(cnd_1d0050)) {
            f0 = ((f0 < f16) ? -9.999999747378752e-06f : (!(f0 < f16) ? 9.999999747378752e-06f : f0));
        }
    }
    t104 = (u32)sub_1FAB38(r2, r6, 0, 0, f25 / f0);
    t105 = (u32)sub_1FAB28(fr + 0x6c, fr + 0x84, 0, 0, 10.0f);
    t106 = (u32)sub_1FCA5C(fr + 0xc, fr + 0x6c, fr + 0xc);
    t107 = *G<u32>(r4 + 0x10);
    r1 = fr + 0x6c;
    r0 = t107;
    r14 = 0;
    r2 = fr + 0xc;
    if (t107 != 0) {
        t108 = *G<float>(fr + 0x40);
        t109 = *G<float>(fr + 0x44);
        t110 = *G<float>(fr + 0x48);
        *G<float>(fr + 0x18) = t108 * f16;
        *G<float>(fr + 0x1c) = t109 * f16;
        *G<float>(fr + 0x20) = t110 * -2.0f;
        t111 = (u32)sub_1FB164(fr + 0x9c, fr + 0xc, fr + 0x18);
        t113 = (u32)sub_1F3C04(*G<u32>(r4 + 0x10), fr + 0x9c);
        t115 = (u32)sub_1F3300(*G<u32>(r4 + 0x10), 0, 0, 0, f17);
        t117 = (u32)sub_1F32B4(*G<u32>(r4 + 0x10), 0, 0, 0, f23);
        t119 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 0x10), 1));
        f0 = f23;
        r2 = 0;
        r1 = 0;
        r0 = t119;
        r3 = 0;
        r14 = 0;
    }
    t120 = (u32)sub_2AD6E0(r5);
    t121 = *G<float>(r5 + 0x28);
    *G<float>(fr + 0x1c) = t121 - *G<float>(r5 + 0x1c);
    t123 = *G<float>(r5 + 0x2c);
    *G<float>(fr + 0x20) = t123 - *G<float>(r5 + 0x20);
    t125 = *G<float>(r5 + 0x30);
    *G<float>(fr + 0x24) = t125 - *G<float>(r5 + 0x24);
    t127 = (u32)sub_1FF3A4(fr + 0x1c);
    t128 = (u32)sub_1FF448(fr + 0x78, fr + 0x1c, r5 + 0x34);
    t129 = (u32)sub_1FF3A4(fr + 0x78);
    t130 = (u32)sub_1FAB28(fr + 0x6c, fr + 0x78, 0, 0, 1000.0f * f17);
    t132 = (u32)sub_1FAB28(fr + 0x84, fr + 0x6c, 0, 0, (float)(s32)((u32)*G<u8>(r4 + 0x1c) - 1));
    r6 = fr + 0x78;
    r0 = t132;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0x90;
    f16 = 1000.0f * f17;
    goto L_1d01f8;
L_1d01f8:
    t133 = (u32)sub_1FAB38(fr + 0x84, r5, 0, 0, f24);
    t134 = (u32)sub_1FCA5C(fr + 0xc, fr + 0x90, fr + 0xc);
    t135 = *G<u8>(r4 + 0x1c);
    r0 = t135;
    r1 = fr + 0x90;
    r14 = 0;
    r2 = fr + 0xc;
    r5 = 0;
    if ((s32)t135 <= (s32)0) goto L_1cfb08;
L_1d0228:
    t137 = (u32)sub_1F3C04(*G<u32>(r4 + (r5 << 2)), fr + 0xc);
    t139 = (u32)sub_1F3300(*G<u32>(r4 + (r5 << 2)), 0, 0, 0, f17);
    t141 = (u32)sub_1F32B4(*G<u32>(r4 + (r5 << 2)), 0, 0, 0, f23);
    t143 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + (r5 << 2)), 1));
    t144 = (u32)sub_1FAB28(fr + 0x1c, fr + 0x78, 0, 0, f16);
    t145 = (u32)sub_1FB178(fr + 0xc, fr + 0x1c, fr + 0xc);
    t146 = *G<u8>(r4 + 0x1c);
    cnd_1d0228 = (s32)t146 > (s32)(r5 + 1);
    r0 = t146;
    r1 = fr + 0x1c;
    r2 = fr + 0xc;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1d0228) goto L_1d0228;
    return r0;
}

// 0x1d03b8: machine-generated draft
// not decompiled yet: sub_1269E0, sub_187C60, sub_1D25EC, sub_1F3C04, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_2035F4, sub_2036BC, sub_20A514, sub_20BDE8
GFUNC(0x1d03b8, u32, sub_1D03B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{};
    u32 t1{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t25{}, t3{}, t37{}, t38{}, t39{}, t42{}, t47{}, t49{}, t50{}, t52{}, t53{}, t54{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t71{}, t73{}, t74{}, t75{}, t76{}, t79{};
    float t10{}, t11{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t8{}, t9{};
    bool cnd_1d0438{};
    const Frame fr(232);   // 232 bytes of locals
    t1 = (u32)sub_187C60(r0 + 0xc);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(t2 + 0x4c);
    r4 = t2;
    r0 = t3;
    f18 = f0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 0x3c) = *G<u32>(r4);
        *G<u32>(fr + 0x40) = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x44) = *G<u32>(r4 + 8);
        t7 = (u32)HAND(Tween3_Update(r4 + 0xc, f18));
        t8 = *G<float>(r4 + 0x48);
        t9 = *G<float>(r4 + 0x44);
        *G<float>(r4 + 0x48) = t8 + t9 * f18;
        r0 = 0x40c90fdb;
        f0 = t8 + t9 * f18;
        r1 = f2u((t8 + t9 * f18));
        r2 = 0;
        r14 = 0;
        f1 = (((s32)f2u((t8 + t9 * f18)) > (s32)0x40c90fdb) ? 6.2831854820251465f : t9);
        f17 = 0.0f;
        f16 = 0.0f;
        r5 = fr + 0xc;
        if ((s32)f2u((t8 + t9 * f18)) > (s32)0x40c90fdb) {
        L_1d0438:
            *G<float>(r4 + 0x48) = f0 - f1;
            cnd_1d0438 = (s32)f2u((f0 - f1)) > (s32)r0;
            r1 = f2u((f0 - f1));
            f0 = f0 - f1;
            if (cnd_1d0438) goto L_1d0438;
        }
        t10 = subf_20BE04(0, 0, 0, 0, f0 * 40.7436637878418f, 0.0f, 0, 0, f2);
        t11 = *G<float>(r4 + 0x40);
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = t10 * t11;
        *G<float>(fr + 0x14) = f17;
        *G<u32>(fr + 0x30) = *G<u32>(r4);
        *G<u32>(fr + 0x34) = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x38) = *G<u32>(r4 + 8);
        t15 = (u32)sub_1FCA48(fr + 0x9c, fr + 0x30, r5);
        t17 = (u32)sub_1F3C04(*G<u32>(r4 + 0x4c), fr + 0x9c);
        t18 = *G<u8>(r4 + 0x5c);
        r0 = t18;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(r4 + 0x10);
            r0 = t19;
            if (t19 == 0) {
                t21 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 0x4c), 0));
                r0 = t21;
                r1 = 0;
                r14 = 0;
            }
        }
        *G<u32>(fr + 0xc) = *G<u32>(r4);
        *G<u32>(fr + 0x10) = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x14) = *G<u32>(r4 + 8);
        t25 = (u32)sub_1FB164(fr + 0x24, fr + 0xc, fr + 0x3c);
        t26 = *G<float>(fr + 0x24);
        t27 = *G<float>(fr + 0x28);
        t28 = *G<float>(fr + 0x2c);
        r0 = t25;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t28;
        f1 = t27;
        f2 = t26;
        f3 = ((t26 * t26) + t27 * t27) + t28 * t28;
        f18 = 1.0f;
        f16 = 0.02454369328916073f;
        r5 = 0xb727c5ac;
        r6 = 0x3727c5ac;
        f4 = sqrtf((((t26 * t26) + t27 * t27) + t28 * t28));
        if (sqrtf((((t26 * t26) + t27 * t27) + t28 * t28)) != f17) {
            r1 = f2u(f2);
            r0 = fr + 0x24;
            if ((s32)f2u(f2) < (s32)r6) {
                r1 = f2u(f2);
                if (f2u(f2) < r5) {
                    r1 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)r6) {
                        r1 = f2u(f1);
                        if (f2u(f1) < r5) {
                            r1 = f2u(f0);
                            if ((s32)f2u(f0) < (s32)r6) {
                                r1 = f2u(f0);
                                if (f2u(f0) < r5) goto L_1d05b0;
                            }
                        }
                    }
                }
            }
            t29 = subf_203950(r0);
            t30 = *G<float>(fr + 0x24);
            *G<float>(fr + 0x24) = t30 * (f18 / ((t29 <= f17) ? f17 : sqrtf(t29)));
            *G<float>(fr + 0x28) = *G<float>(fr + 0x28) * (f18 / ((t29 <= f17) ? f17 : sqrtf(t29)));
            t32 = *G<float>(fr + 0x2c);
            *G<float>(fr + 0x2c) = t32 * (f18 / ((t29 <= f17) ? f17 : sqrtf(t29)));
            r0 = 0;
            r14 = 0;
            f0 = t32 * (f18 / ((t29 <= f17) ? f17 : sqrtf(t29)));
            f1 = t32;
            f2 = t30;
        L_1d05b0:
            t33 = *G<float>(fr + 0x24);
            *G<float>(fr + 0) = t33;
            t34 = *G<float>(fr + 0x28);
            *G<float>(fr + 4) = t34;
            t35 = *G<float>(fr + 0x2c);
            *G<float>(fr + 8) = t35;
            f0 = t33;
            r2 = fr + 0;
            f2 = fabsf(t34);
            f1 = t35;
            r0 = f2u(fabsf(t34));
            if ((s32)f2u(fabsf(t34)) < (s32)r6) {
                t36 = subf_1FCD28(0, 0, 0, 0, f0, f1, 0, 0, 0.0f, f3);
                *G<float>(fr + 0x54) = f17;
                *G<float>(fr + 0x58) = t36 * f16;
                *G<float>(fr + 0x5c) = f17;
                r0 = 0;
                r1 = 0;
                r14 = 0;
                f0 = t36 * f16;
            } else {
                t37 = (u32)sub_1D25EC(fr + 0x60, 0x2fe9d0, r2, 0);
                t38 = (u32)sub_1269E0(fr + 0xb8, fr + 0x60);
                t39 = (u32)sub_2036BC(fr + 0xa8, fr + 0xb8);
                *G<u32>(fr + 0x54) = *G<u32>(fr + 0xa8);
                *G<u32>(fr + 0x58) = *G<u32>(fr + 0xac);
                t42 = *G<u32>(fr + 0xb0);
                *G<u32>(fr + 0x5c) = t42;
                r1 = 0;
                r3 = 0;
                r0 = t42;
                r2 = 0;
                r14 = 0;
            }
            r1 = fr + 0x54;
            r0 = fr + 0x48;
        } else {
            *G<u32>(fr + 0) = *G<u32>(r4);
            *G<u32>(fr + 4) = *G<u32>(r4 + 4);
            *G<u32>(fr + 8) = *G<u32>(r4 + 8);
            t47 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
            t49 = (u32)sub_1FB164(fr + 0x54, t47 + 0x1c, fr + 0);
            t50 = (u32)sub_20BDE8(fr + 0x24, fr + 0x54);
            t52 = *G<u32>(fr + 0x24);
            r0 = fr + 0x24;
            r1 = t52;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if ((s32)t52 < (s32)r6) {
                if (r1 < r5) {
                    t53 = *G<u32>(fr + 0x28);
                    r1 = t53;
                    if ((s32)t53 < (s32)r6) {
                        if (r1 < r5) {
                            t54 = *G<u32>(fr + 0x2c);
                            r1 = t54;
                            if ((s32)t54 < (s32)r6) {
                                if (r1 < r5) goto L_1d0704;
                            }
                        }
                    }
                }
            }
            t55 = subf_203950(r0);
            t56 = *G<float>(fr + 0x24);
            *G<float>(fr + 0x24) = t56 * (f18 / ((t55 <= f17) ? f17 : sqrtf(t55)));
            *G<float>(fr + 0x28) = *G<float>(fr + 0x28) * (f18 / ((t55 <= f17) ? f17 : sqrtf(t55)));
            t58 = *G<float>(fr + 0x2c);
            *G<float>(fr + 0x2c) = t58 * (f18 / ((t55 <= f17) ? f17 : sqrtf(t55)));
            r0 = 0;
            r14 = 0;
            f0 = t58 * (f18 / ((t55 <= f17) ? f17 : sqrtf(t55)));
            f1 = t58;
            f2 = t56;
        L_1d0704:
            t59 = *G<float>(fr + 0x24);
            *G<float>(fr + 0x54) = t59;
            t60 = *G<float>(fr + 0x28);
            *G<float>(fr + 0x58) = t60;
            t61 = *G<float>(fr + 0x2c);
            *G<float>(fr + 0x5c) = t61;
            f0 = t59;
            r2 = fr + 0x54;
            f2 = fabsf(t60);
            f1 = t61;
            r0 = f2u(fabsf(t60));
            if ((s32)f2u(fabsf(t60)) < (s32)r6) {
                t62 = subf_1FCD28(0, 0, 0, 0, f0, f1, 0, 0, 0.0f, f3);
                *G<float>(fr + 0) = f17;
                *G<float>(fr + 4) = t62 * f16;
                *G<float>(fr + 8) = f17;
                r0 = 0;
                r1 = 0;
                r14 = 0;
                f0 = t62 * f16;
            } else {
                t63 = (u32)sub_1D25EC(fr + 0x60, 0x2fe9d0, r2, 0);
                t64 = (u32)sub_1269E0(fr + 0xb8, fr + 0x60);
                t65 = (u32)sub_2036BC(fr + 0xa8, fr + 0xb8);
                *G<u32>(fr + 0) = *G<u32>(fr + 0xa8);
                *G<u32>(fr + 4) = *G<u32>(fr + 0xac);
                t68 = *G<u32>(fr + 0xb0);
                *G<u32>(fr + 8) = t68;
                r1 = 0;
                r3 = 0;
                r0 = t68;
                r2 = 0;
                r14 = 0;
            }
            t69 = (u32)sub_20BDE8(fr + 0x48, fr + 0);
            *G<float>(fr + 0) = f17;
            *G<float>(fr + 4) = -2.6415927410125732f;
            *G<float>(fr + 8) = 0.5f;
            r1 = fr + 0;
            r0 = fr + 0x48;
            r2 = fr + 4;
            r14 = 0;
            f0 = -2.6415927410125732f;
            f1 = 0.5f;
        }
        t71 = (u32)sub_20BDE8(r0, r1);
        t73 = (u32)sub_1FB164(fr + 0x90, fr + 0x48, r4 + 0x50);
        t74 = (u32)sub_1FAB28(fr + 0x30, fr + 0x90, 0, 0, 0.20000000298023224f);
        t75 = (u32)sub_1FCA48(fr + 0xc, r4 + 0x50, fr + 0x30);
        t76 = (u32)sub_20BDE8(r4 + 0x50, fr + 0xc);
        t79 = (u32)sub_2035F4(*G<u32>(r4 + 0x4c), r4 + 0x50);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t79;
        r3 = 0;
    }
    return 1;
}

// 0x1d094c: machine-generated draft
// not decompiled yet: sub_1DA8C4, sub_1EAD4C
GFUNC(0x1d094c, u32, sub_1D094C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u16>(r0 + 0x1f2c);
    r6 = r0 + 0x1f00;
    r4 = r0;
    r5 = r1;
    r1 = 0x1b5;
    r0 = t1;
    if (t1 != 0x1b5) {
        t2 = (u32)sub_1EAD4C(r4 + 0xc, r1);
        t3 = (u32)sub_1DA8C4(t2, r5, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t4 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b9);
        t5 = (u32)sub_1DA8C4(t4, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_1EAD4C(r4 + 0xc, 0x1bd);
        t7 = (u32)sub_1DA8C4(t6, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        if (r5 != 0) { *G<u8>(r4 + 9) = ((r5 != 0) ? 1 : t7); }
        r0 = ((r5 != 0) ? 1 : t7);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u16>(r6 + 0x2c);
    r0 = t8;
    r1 = 0x1b6;
    if (t8 != 0x1b6) {
        t9 = (u32)sub_1EAD4C(r4 + 0xc, r1);
        t10 = (u32)sub_1DA8C4(t9, r5, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t11 = (u32)sub_1EAD4C(r4 + 0xc, 0x1ba);
        t12 = (u32)sub_1DA8C4(t11, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_1EAD4C(r4 + 0xc, 0x1be);
        t14 = (u32)sub_1DA8C4(t13, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        if (r5 != 0) { *G<u8>(r4 + 9) = ((r5 != 0) ? 2 : t14); }
        r0 = ((r5 != 0) ? 2 : t14);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u16>(r6 + 0x2c);
    r0 = t15;
    r1 = 0x1b7;
    if (t15 != 0x1b7) {
        t16 = (u32)sub_1EAD4C(r4 + 0xc, r1);
        t17 = (u32)sub_1DA8C4(t16, r5, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t18 = (u32)sub_1EAD4C(r4 + 0xc, 0x1bb);
        t19 = (u32)sub_1DA8C4(t18, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_1EAD4C(r4 + 0xc, 0x1bf);
        t21 = (u32)sub_1DA8C4(t20, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        if (r5 != 0) { *G<u8>(r4 + 9) = ((r5 != 0) ? 3 : t21); }
        r0 = ((r5 != 0) ? 3 : t21);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = *G<u16>(r6 + 0x2c);
    r0 = t22;
    if (t22 != 0x1b8) {
        t23 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b8);
        t24 = (u32)sub_1DA8C4(t23, r5, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t25 = (u32)sub_1EAD4C(r4 + 0xc, 0x1bc);
        t26 = (u32)sub_1DA8C4(t25, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_1EAD4C(r4 + 0xc, 0x1c0);
        t28 = (u32)sub_1DA8C4(t27, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        if (r5 != 0) { *G<u8>(r4 + 9) = ((r5 != 0) ? 4 : t28); }
        r1 = 0;
        r0 = ((r5 != 0) ? 4 : t28);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1d1178: machine-generated draft
// not decompiled yet: sub_1912F4, sub_19131C, sub_1A44DC, sub_1D15BC, sub_1D7114, sub_1D72F0, sub_1DA8C4, sub_1DBC30, sub_1E9A50, sub_1EAAAC, sub_1EAD4C, sub_1F2968, sub_200B2C, sub_2054A8, sub_209970
GFUNC(0x1d1178, u32, sub_1D1178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t24{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t63{}, t65{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{};
    bool cnd_1d13e0{}, cnd_1d1588{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_1A44DC(r0, 0, 0, 0, f0);
    *G<u16>(r0 + 0x1f28) = r1;
    t3 = (u32)sub_1F2968(*G<u32>(0x2ef478));
    *G<u32>(fr + 0x10) = t3;
    *G<u16>(r0 + 0x1f2a) = 0;
    *G<u32>(fr + 0x14) = r0 + 0x1fb3;
    r4 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r11 = 0;
    f16 = -1.0f;
    f17 = 0.0f;
    r10 = fr + 0x28;
    r9 = 1;
    r0 = r0 + 0x1fb3;
    r1 = 0;
L_1d11d0:
    if ((s32)r5 < (s32)r7) {
        t4 = (u32)sub_1EAD4C(r4 + 0x3c, r5 + 0x1c5);
        *G<u32>(r10 + (r5 << 2)) = t4;
        t5 = (u32)sub_1DA8C4(t4, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t6 = (u32)sub_1EAD4C(r4 + 0x3c, r5 + 0x1cd);
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 8) = r11;
        t10 = (u32)sub_1E9A50(t6, *G<u32>(*G<u32>(*G<u32>(r4 + 0x60) + ((r5 + (r5 << 1)) << 2))), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t11 = (u32)sub_1DA8C4(t6, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_1EAD4C(r4 + 0x3c, r5 + 0x1d5);
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 8) = r11;
        t16 = (u32)sub_1E9A50(t12, 0x10, *G<u32>(*G<u32>(*G<u32>(r4 + 0x60) + ((r5 + (r5 << 1)) << 2)) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t17 = (u32)sub_1DA8C4(t12, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(0x1eac + (r4 + ((r5 + (r5 << 1)) << 2))) = *G<u32>(*G<u32>(r4 + 0x60) + ((r5 + (r5 << 1)) << 2));
        *G<u8>((r4 + ((r5 + (r5 << 1)) << 2)) + 0x1eb0) = *G<u8>(*G<u32>(r4 + 0x60) + (4 + ((r5 + (r5 << 1)) << 2)));
        *G<u16>((r4 + ((r5 + (r5 << 1)) << 2)) + 0x1eb4) = *G<u16>(*G<u32>(r4 + 0x60) + (8 + ((r5 + (r5 << 1)) << 2)));
        *G<u8>((r4 + ((r5 + (r5 << 1)) << 2)) + 0x1eb1) = r9;
        t24 = (u32)sub_1D15BC(r4, 1, r5);
        t27 = *G<u32>(*G<u32>(*G<u32>(r4 + 0x60) + ((r5 + (r5 << 1)) << 2)) + 0xc);
        t28 = *G<u32>(fr + 0x10);
        r1 = t27;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 8 + ((r5 + (r5 << 1)) << 2);
        r6 = r5 + (r5 << 1);
        if (t27 > t28) {
            t30 = (u32)sub_1DA8C4(*G<u32>(r10 + (r5 << 2)), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t31 = (u32)sub_1EAD4C(r4 + 0x3c, r5 + 0x1dd);
        *G<u32>(fr + 0) = t31;
        t32 = *G<u32>(r4 + 0x60);
        t33 = *G<u32>(fr + 0x14);
        t34 = *G<u16>(t32 + r8);
        t35 = *G<u8>(t34 + t33);
        r1 = t35;
        r0 = t32;
        r2 = t34;
        r3 = 0;
        r14 = 0;
        if (t35 != 0) {
            t36 = *G<u8>(r0 + (6 + (r6 << 2)));
            r1 = 6 + (r6 << 2);
            r0 = t36;
            if (t36 != 0) {
                t37 = (u32)sub_1EAD4C(r4 + 0x3c, (u32)(u16)r5 + 0x1dd);
                t38 = (u32)sub_209970(t37, 7, 0, 0, f17, f16, 0, 0, f2, f3);
                t40 = (u32)sub_2054A8(*G<u32>(fr + 0), 1);
                t41 = xr.r1;
                r0 = t40;
                r1 = t41;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1d13e0;
            }
        }
        t42 = (u32)sub_1EAD4C(r4 + 0x3c, (u32)(u16)r5 + 0x1dd);
        t43 = (u32)sub_1DBC30(t42, 7, 1, 0, f0, f1, 0, 0, f2, f3);
        t45 = (u32)sub_2054A8(*G<u32>(fr + 0), 0);
        t46 = xr.r1;
        r0 = t45;
        r1 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t47 = (u32)sub_1D15BC(r4, 0, r5);
        r2 = 0;
        r1 = 0;
        r0 = t47;
        r3 = 0;
        r14 = 0;
    }
L_1d13e0:
    cnd_1d13e0 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_1d13e0) goto L_1d11d0;
    t48 = (u32)sub_1EAD4C(r4 + 0x4c, 0x1e5);
    t49 = (u32)sub_200B2C(fr + 0x48, t48);
    t50 = *G<u32>(r4 + 0x4c);
    t51 = *G<u32>(t50 + 0x28);
    t52 = *G<u32>(t50 + 0x18);
    if ((s32)t51 <= (s32)0) { *G<u32>(t50 + 0x18) = (((s32)t51 <= (s32)0) ? (t52 | 0x10000000) : t52); }
    *G<u32>(t50 + 0x18) = (((s32)t51 <= (s32)0) ? (t52 | 0x10000000) : t52) | 0x20000000;
    t53 = (u32)sub_1EAAAC(r4 + 0x4c, 0);
    r1 = 0;
    r0 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)r7 > (s32)8) {
        t54 = (u32)HAND(Game_Alloc_B(0x90));
        if (t54 != 0) { t55 = (u32)sub_1D72F0(t54); }
        *G<u32>(r4 + 0x5c) = ((t54 != 0) ? t55 : t54);
        *G<u32>(((t54 != 0) ? t55 : t54) + 0x8c) = r4;
        t56 = (u32)sub_1EAD4C(r4 + 0x4c, 0x1e7);
        t57 = (u32)sub_1EAD4C(r4 + 0x4c, 0x1e8);
        t58 = (u32)sub_1EAD4C(r4 + 0x4c, 0x1e6);
        t59 = (u32)sub_1EAD4C(r4 + 0x1c, 0x1d);
        *G<u32>(fr + 0x14) = 0x40;
        *G<u32>(fr + 0x10) = t58;
        *G<u32>(fr + 0x18) = 0x80;
        *G<u32>(fr + 0x1c) = t57;
        *G<u32>(fr + 0x20) = t56;
        *G<u32>(fr + 0) = t59;
        *G<u32>(fr + 4) = 0x19c490;
        *G<u32>(fr + 8) = fr + 0x48;
        *G<u32>(fr + 0xc) = r9;
        t61 = (u32)sub_1D7114(*G<u32>(r4 + 0x5c), r7, fr + 0x28, 8, 120.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        t63 = (u32)sub_19131C(*G<u32>(r4 + 0x5c), 0x20);
        t65 = (u32)sub_1912F4(*G<u32>(r4 + 0x5c), 0x10);
        *G<u32>(*G<u32>(r4 + 0x5c) + 0x70) = 0x2b;
        t67 = *G<u32>(r4 + 0x4c);
        t68 = *G<u32>(t67 + 0x28);
        t69 = *G<u32>(t67 + 0x18);
        if ((s32)t68 <= (s32)0) { *G<u32>(t67 + 0x18) = (((s32)t68 <= (s32)0) ? (t69 & 0xefffffff) : t69); }
        *G<u32>(t67 + 0x18) = (((s32)t68 <= (s32)0) ? (t69 & 0xefffffff) : t69) & 0xdfffffff;
        t70 = (u32)sub_1EAAAC(r4 + 0x4c, 1);
        *G<u8>(0x1f23 + r4) = r9;
        r0 = 0x1f23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t56;
        r5 = t57;
        r8 = t58;
        r10 = fr + 0x18;
    }
    r7 = 0x19bc88;
    r5 = 0;
L_1d153c:
    t71 = (u32)sub_1EAD4C(r4 + 0x3c, r5 + 0x1c5);
    r1 = r5 + 0x1c5;
    r6 = r5 + 0x1c5;
    r0 = t71;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1d1588;
L_1d1588:
    *G<u32>(r0 + 0x4bc) = r4;
    *G<u32>(r0 + 0x4c4) = r7;
    t72 = (u32)sub_1EAD4C(r4 + 0x3c, r1);
    t73 = *G<u32>(t72 + 0x5a8);
    *G<u32>(t72 + 0x5a8) = t73 & 0xfffffff7;
    cnd_1d1588 = (s32)(r5 + 1) < (s32)8;
    r0 = t72;
    r1 = t73 & 0xfffffff7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1d1588) goto L_1d153c;
    return r0;
}

// 0x1d16a4: machine-generated draft
// not decompiled yet: sub_1D2D20, sub_1D3894
GFUNC(0x1d16a4, u32, sub_1D16A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f5{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    r4 = r0;
    r5 = ((r2 == 1) ? 3 : r5);
    if (r2 != 1) {
        r5 = ((r2 == 2) ? 1 : r5);
        if (r2 != 2) {
            r5 = ((r2 == 3) ? 2 : r5);
            if (r2 != 3) goto L_1d1750;
        }
    }
    t1 = *G<u8>(r4 + 0xc1);
    t2 = *G<u32>(r4 + 0x9c);
    t3 = ((t1 == r5) ? 0 : ((t1 != r5) ? 1 : t1)) | ((t2 == r1) ? 0 : ((t2 != r1) ? 1 : t2));
    r0 = ((t1 == r5) ? 0 : ((t1 != r5) ? 1 : t1));
    r3 = ((t2 == r1) ? 0 : ((t2 != r1) ? 1 : t2));
    r7 = 1;
    r6 = t3;
    if (t3 == 0) {
        t4 = *G<u8>(r4 + 0xc0);
        r0 = t4;
        if (t4 != 0) goto L_1d1748;
    }
    t5 = *G<u32>(r4 + 0x98);
    *G<u32>(r4 + 0x9c) = r1;
    r3 = t5;
    if ((s32)t5 < (s32)0) goto L_1d1750;
    t7 = (u32)sub_1D3894(*G<u32>(r4 + 0x4c), (u32)(s32)(s16)r3, r1, r2, f0, f1, 0, 0, f2, f3);
    t8 = *G<u8>(r4 + 0xc0);
    r3 = 0;
    r2 = 0;
    r0 = t8;
    r1 = 0;
    r14 = 0;
    if (t8 == 0) goto L_1d1754;
    if (r6 != 0) { t9 = *G<u32>(r4 + 0x4c); }
    if (r6 != 0) { t10 = (u32)sub_1D2D20(((r6 != 0) ? t9 : r0), 0, 0, 0, f0, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5); }
    r0 = ((r6 != 0) ? t10 : ((r6 != 0) ? t9 : r0));
L_1d1748:
    *G<u8>(r4 + 0xc1) = r5;
    *G<u8>(r4 + 0xc0) = r7;
L_1d1750:
    return r0;
L_1d1754:
    t11 = *G<u32>(r4 + 0x90);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t11, 0));
    *G<u8>(r4 + 0xc0) = r7;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1d1748;
}

// 0x1d1778: machine-generated draft
// not decompiled yet: sub_193700, sub_1D2D20, sub_1D35B8, sub_1D35C4, sub_1D35D0, sub_1D3660
GFUNC(0x1d1778, u32, sub_1D1778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f5{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    if ((s32)r1 < (s32)0) return r0;
    t1 = *G<u32>(r0 + 0x48);
    r4 = r0;
    r5 = r1;
    r8 = 0x2ed2a0;
    f16 = -0.09000000357627869f;
    f17 = -0.18000000715255737f;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)HAND(Game_Alloc_B(0xb0));
        if (t2 != 0) { t3 = (u32)sub_1D3660(t2); }
        *G<u32>(r4 + 0x48) = ((t2 != 0) ? t3 : t2);
        t4 = (u32)sub_1D35B8(((t2 != 0) ? t3 : t2), 0, 0, 0, f17, f16);
        t5 = *G<u32>(r4 + 0x48);
        t7 = (u32)HAND(HandlePool_Add(*G<u32>(r8), t5, 0));
        *G<u32>(r4 + 0x8c) = t7;
        r0 = t7;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f17;
        f1 = f16;
    }
    t8 = *G<u32>(r4 + 0x4c);
    r0 = t8;
    if (t8 == 0) {
        t9 = (u32)HAND(Game_Alloc_B(0x190));
        if (t9 != 0) { t10 = (u32)sub_1D35D0(t9, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
        *G<u32>(r4 + 0x4c) = ((t9 != 0) ? t10 : t9);
        t11 = (u32)sub_1D35C4(((t9 != 0) ? t10 : t9), 0, 0, 0, f17, f16);
        t12 = *G<u32>(r4 + 0x4c);
        t14 = (u32)HAND(HandlePool_Add(*G<u32>(r8), t12, 0));
        *G<u32>(r4 + 0x90) = t14;
        r0 = t14;
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f17;
        f1 = f16;
    }
    t15 = *G<u32>(r4 + 0x98);
    t16 = *G<u8>(r4 + 0xc1);
    *G<u32>(r4 + 0x9c) = 0xffffffff;
    *G<u32>(r4 + 0x98) = r5;
    *G<u16>(*G<u32>(r4 + 0x48) + 0xa8) = r5;
    t18 = *G<u32>(r4 + 0x8c);
    HAND(HandlePool_Start(*G<u32>(r8), t18, 0));
    t20 = ((t16 == 0) ? 0 : ((t16 != 0) ? 1 : r6)) | ((t15 == r5) ? 0 : ((t15 != r5) ? 1 : r7));
    r0 = 0;
    r2 = 0;
    r7 = ((t15 == r5) ? 0 : ((t15 != r5) ? 1 : r7));
    r6 = t20;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) {
        t21 = *G<u8>(r4 + 0xc0);
        r0 = t21;
        if (t21 != 0) goto L_1d18a0;
    }
    t23 = (u32)sub_193700(*G<u32>(r4 + 0x4c), (u32)(s32)(s16)r5, 0, 0, f0, f1, 0, 0, f2, f3);
    t24 = *G<u8>(r4 + 0xc0);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 == 0) goto L_1d18b0;
    if (r6 != 0) { t25 = *G<u32>(r4 + 0x4c); }
    if (r6 != 0) { t26 = (u32)sub_1D2D20(((r6 != 0) ? t25 : r0), 0, 0, 0, f0, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5); }
    r0 = ((r6 != 0) ? t26 : ((r6 != 0) ? t25 : r0));
L_1d18a0:
    *G<u8>(r4 + 0xc1) = 0;
    return 0;
L_1d18b0:
    t27 = *G<u32>(r4 + 0x90);
    HAND(HandlePool_Start(*G<u32>(r8), t27, 0));
    *G<u8>(r4 + 0xc0) = 1;
    r1 = 0;
    r0 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1d18a0;
}

// 0x1d19f0: machine-generated draft
// not decompiled yet: sub_1D1778, sub_1DA914, sub_1EA5A0, sub_1EA62C, sub_1EA93C
GFUNC(0x1d19f0, u32, sub_1D19F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t28{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1d1a18{}, cnd_1d1aa4{};
    t1 = *G<u16>(r0 + 0x36);
    r4 = r0;
    r6 = 0x2ed2a0;
    r7 = 0;
    r0 = t1;
    if (r1 != 0) {
        r5 = 0;
        if ((s32)r0 > (s32)0) {
        L_1d1a18:
            t2 = *G<u32>((r4 + (r5 << 2)) + 0x18);
            HAND(HandlePool_Stop(*G<u32>(r6), t2, 1, 0));
            t5 = (u32)sub_1EA62C();
            t6 = *G<u16>(r4 + 0x36);
            cnd_1d1a18 = (s32)t6 > (s32)(r5 + 1);
            r0 = t6;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_1d1a18) goto L_1d1a18;
        }
        t8 = (u32)sub_1EA5A0(*G<u32>(r6), 0, 0, r3, f0, f1);
        t9 = *G<u8>(r4 + 0x30);
        *G<u8>(r4 + 0xbd) = t9;
        *G<u16>(r4 + 0x36) = r7;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u16>(r4 + 0x36) = (u32)(u16)(r0 - 1);
        t10 = *G<u32>((r4 + ((u32)(u16)(r0 - 1) << 2)) + 0x18);
        HAND(HandlePool_Stop(*G<u32>(r6), t10, 1, 1));
        *G<u32>((r4 + ((u32)*G<u16>(r4 + 0x36) << 2)) + 0x18) = r7;
        t13 = *G<u16>(r4 + 0x36);
        t14 = *G<u8>(t13 + (r4 + 0x30));
        *G<u8>(r4 + 0xbd) = t14;
        r0 = t14;
        r3 = 0;
        r2 = 0;
        r1 = t13;
        r14 = 0;
    }
    cnd_1d1aa4 = (r0 & 0xff) == 2;
    r0 = r0 & 0xff;
    if (!(cnd_1d1aa4)) {
        if (!((r0 != 0) && (r0 != 1))) {
            t15 = *G<u32>(r4 + 0x88);
            HAND(HandlePool_Stop(*G<u32>(r6), t15, 1, 0));
            t17 = *G<u8>(r4 + 0xbc);
            r1 = 0;
            r0 = t17;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            if (t17 == 0) goto L_1d1b38;
            t18 = *G<u32>(r4 + 0x8c);
            HAND(HandlePool_Stop(*G<u32>(r6), t18, 0, 0));
            t20 = *G<u32>(r4 + 0x90);
            HAND(HandlePool_Stop(*G<u32>(r6), t20, 0, 0));
            *G<u8>(r4 + 0xc0) = r7;
            r3 = 0;
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r14 = 0;
        }
        return r0;
    }
    t22 = (u32)sub_1DA914(0);
    t23 = *G<u32>(r4 + 0x38);
    t25 = (u32)sub_1EA93C(t23, *G<u32>(r4 + 0xc), t22, 0, f0, f1, 0, 0, f2, f3);
    return sub_1D1778(r4, *G<u32>(r4 + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
L_1d1b38:
    t28 = (u32)sub_1D1778(r4, *G<u32>(r4 + 0xc), 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0xbe) = 2;
    return 2;
}

// 0x1d1b54: machine-generated draft
// not decompiled yet: sub_12B420, sub_1E674C, sub_1E6788, sub_1E6C88, sub_1E6CB0
GFUNC(0x1d1b54, u32, sub_1D1B54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x2ef5d8);
    r5 = 0x2ef5c8;
    r6 = 0;
    r4 = t1;
    if (r0 == 0) goto L_1d1ba4;
    if (r4 != 0) {
        t3 = (u32)sub_1E6CB0(*G<u32>(r4 + 0x9c));
        t4 = (u32)HAND(SubObj_Dtor(r4 + 0x9c));
        t5 = (u32)sub_1E6C88(t4 - 0x2c);
        t6 = (u32)HAND(Game_Free(t4 - 0x9c));
        *G<u32>(r5 + 0x10) = r6;
        r0 = t6;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = t4 - 0x9c;
    }
L_1d1ba0:
    return r0;
L_1d1ba4:
    if (r4 == 0) goto L_1d1ba0;
    t7 = *G<u8>(r4 + 0xb0);
    r0 = t7;
    if (t7 == 5) goto L_1d1ba0;
    t8 = *G<u8>(r4 + 0xb4);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_1E6788(r4, 1, r2, r3, f0, f1);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(0x2ec748) = r6;
    t11 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2e, r2, 0, f0, f1, 0, 0, f2, f3);
    t13 = (u32)sub_1E674C(r4 + 0x9c);
    *G<u8>(r4 + 0xb0) = 5;
    return 5;
}

// 0x1d2d20: machine-generated draft
// not decompiled yet: sub_1D32A4, sub_1D3358, sub_1E9968, sub_1E9A50, sub_1EAD4C, sub_200B2C, sub_219C98, sub_21A084
GFUNC(0x1d2d20, u32, sub_1D2D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t9{}, t90{}, t91{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t17{}, t26{}, t51{}, t60{};
    bool cnd_1d3204{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0x18b);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 0x18a);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r4 + 0x189);
            *G<u8>(r4 + 0x189) = r0;
            *G<u8>(r4 + 0x18a) = 0;
            r1 = t3;
            r6 = 0;
            if (t3 == r0) goto L_1d3080;
            f18 = 100.0f;
            f16 = 0.0f;
            f17 = 0.30000001192092896f;
            r8 = 1;
            r7 = 2;
            r5 = 3;
            if (r0 != 1) {
                if (r0 == 2) goto L_1d2f2c;
                if (r0 == 3) goto L_1d2f5c;
                if (r0 == 4) goto L_1d3028;
                goto L_1d3080;
            }
            r0 = 0x1276;
            if (r1 != 2) {
                if (r1 == 3) goto L_1d2e1c;
                if (r1 != 4) goto L_1d2f08;
                goto L_1d2ee4;
            }
            t4 = *G<u32>(r4 + 0x158);
            r1 = t4;
            if (t4 == r0) goto L_1d2f08;
            t5 = *G<u32>(r4 + 0x1c);
            t6 = *G<u8>(t5 + 0x1ec);
            r2 = t5;
            r1 = t5 + 0xf8;
            r3 = t6;
            if (t6 == 0) goto L_1d2f08;
            t7 = *G<u32>(r4 + 0xb0);
            r3 = t7;
            if (t7 != r0) {
                t8 = (u32)sub_1D3358(r1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
                *G<u8>(r4 + 0x18b) = r7;
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1d2f08;
            }
            t9 = (u32)sub_1D3358(r2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            t11 = (u32)sub_1D3358(*G<u32>(r4 + 0x1c) + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            *G<u8>(r4 + 0x18b) = r5;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1d2f08;
        L_1d2e1c:
            t12 = *G<u32>(r4 + 0x158);
            r1 = t12;
            if (t12 != r0) {
                t13 = *G<u32>(r4 + 0x1c);
                t14 = *G<u8>(t13 + 0xf4);
                r5 = t13;
                r0 = t14;
                if (t14 != 0) {
                    t16 = (u32)sub_200B2C(fr + 0x10, *G<u32>(r5));
                    t17 = *G<float>(r5 + 0xe8);
                    t18 = *G<u32>(r5 + 0xe4);
                    t19 = *G<u32>(r5 + 0xec);
                    *G<u32>(fr + 4) = t18;
                    *G<float>(fr + 8) = t17 - f18;
                    t20 = *G<u32>(fr + 0x10);
                    *G<u32>(fr + 0xc) = t19;
                    *G<u32>(fr + 0x1c) = t20;
                    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x14);
                    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x18);
                    t23 = *G<u32>(r5);
                    *G<u32>(fr + 0) = r6;
                    t24 = (u32)sub_1E9968(t23 + 0x1a8, fr + 0x1c, fr + 4, 2, f17, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
                    t25 = xr.r1;
                    t26 = xr.s1;
                    r1 = t25;
                    r0 = t24;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t26;
                }
                t28 = (u32)sub_1D3358(*G<u32>(r4 + 0x1c) + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
                *G<u8>(r4 + 0x18b) = 5;
                r0 = 5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1d2f08;
            }
            t29 = *G<u32>(r4 + 0xb0);
            r1 = t29;
            if (t29 == r0) goto L_1d2f08;
            t31 = (u32)sub_1D3358(*G<u32>(r4 + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            t33 = (u32)sub_1D3358(*G<u32>(r4 + 0x1c) + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            *G<u8>(r4 + 0x18b) = r5;
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1d2f08;
        L_1d2ee4:
            t34 = *G<u32>(r4 + 0xb0);
            r1 = t34;
            if (t34 != r0) {
                t35 = *G<u32>(r4 + 0x1c);
                t36 = *G<u8>(t35 + 0xf4);
                r0 = t35;
                r1 = t36;
                if (t36 != 0) {
                    t37 = (u32)sub_1D3358(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
                    *G<u8>(r4 + 0x18b) = r8;
                    r0 = t37;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        L_1d2f08:
            t39 = (u32)sub_1D32A4(*G<u32>(r4 + 0x1c), 1, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            t40 = *G<u8>(r4 + 0x18b);
            r0 = t40;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t40 == 0) goto L_1d3080;
        }
    }
    return r0;
L_1d2f2c:
    if (r1 != 1) goto L_1d3080;
    t41 = *G<u32>(r4 + 0x1c);
    t42 = *G<u8>(t41 + 0x1ec);
    r0 = t41 + 0xf8;
    r1 = t42;
    if (t42 == 0) goto L_1d3080;
    t43 = (u32)sub_1D3358(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u8>(r4 + 0x18b) = r7;
    return t43;
L_1d2f5c:
    if (r1 != 1) goto L_1d3080;
    t44 = *G<u32>(r4 + 0x1c);
    t45 = *G<u8>(t44 + 0x1ec);
    r0 = t44;
    r1 = t45;
    if (t45 != 0) {
        t46 = (u32)sub_1D3358(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        t47 = *G<u32>(r4 + 0x1c);
        t48 = *G<u8>(t47 + 0x1ec);
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t47 + 0xf8;
        if (t48 != 0) {
            t50 = (u32)sub_200B2C(fr + 0x10, *G<u32>(r5));
            t51 = *G<float>(r5 + 0xe8);
            t52 = *G<u32>(r5 + 0xe4);
            t53 = *G<u32>(r5 + 0xec);
            *G<u32>(fr + 4) = t52;
            *G<float>(fr + 8) = t51 + f18;
            t54 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0xc) = t53;
            *G<u32>(fr + 0x1c) = t54;
            *G<u32>(fr + 0x20) = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0x24) = *G<u32>(fr + 0x18);
            t57 = *G<u32>(r5);
            *G<u32>(fr + 0) = r6;
            t58 = (u32)sub_1E9968(t57 + 0x1a8, fr + 0x1c, fr + 4, 2, f17, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
            t59 = xr.r1;
            t60 = xr.s1;
            r1 = t59;
            r0 = t58;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t60;
        }
        *G<u8>(r4 + 0x18b) = 4;
        return 4;
    }
    t61 = *G<u8>(r0 + 0xf4);
    r1 = t61;
    if (t61 == 0) goto L_1d3080;
    t62 = (u32)sub_1D3358(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u8>(r4 + 0x18b) = r8;
    return t62;
L_1d3028:
    if (r1 == 1) {
        t63 = *G<u32>(r4 + 0x1c);
        t64 = *G<u8>(t63 + 0xf4);
        r0 = t63;
        r1 = t64;
        if (t64 == 0) {
            t65 = *G<u8>(r0 + 0x1ec);
            r1 = t65;
            if (t65 == 0) goto L_1d3080;
        }
        t66 = (u32)sub_1D3358(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        t68 = (u32)sub_1D3358(*G<u32>(r4 + 0x1c) + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        *G<u8>(r4 + 0x18b) = r5;
        return t68;
    }
L_1d3080:
    t69 = *G<u32>(r4 + 0x1c);
    if (t69 != 0) { t70 = *G<u8>(r4 + 0x189); }
    r0 = ((t69 != 0) ? t70 : t69);
    r5 = r4;
    if (!((t69 == 0) || (((t69 != 0) ? t70 : t69) == 0))) {
        r7 = 0;
        r6 = 0;
        if (!(((r0 != 2) && (r0 != 3)) && (r0 != 4))) {
            t71 = *G<u8>(r5 + 0xb4);
            t72 = *G<u8>(r5 + 0xc4);
            r0 = t71;
            r1 = t72;
            if (t71 == t72) {
                if (r0 != 2) {
                    if (r0 != 3) goto L_1d3100;
                }
                t73 = *G<u32>(r5 + 0xb0);
                t74 = *G<u32>(r5 + 0xc0);
                if (t73 == t74) { *G<u8>(r5 + 0xc4) = r7; }
                r0 = t73;
                r1 = t74;
                r6 = ((t73 == t74) ? 1 : r6);
            }
        }
    L_1d3100:
        r8 = 0x1276;
        r4 = 0;
    L_1d3108:
        t75 = *G<u8>(r5 + 0x189);
        r2 = t75;
        r0 = 0;
        r3 = 0;
        if (t75 != 1) {
            if (((r2 != 2) && (r2 != 3)) && (r2 != 4)) goto L_1d3150;
            r0 = (r5 + (r4 << 4)) + 0xb0;
            r3 = r5 + 0x28;
        } else {
            t76 = r5 + ((((r4 << 3) - r4) + (((r4 << 3) - r4) << 1)) << 3);
            r0 = t76 + 0xb0;
            r1 = t76;
            r3 = t76 + 0x28;
        }
    L_1d3150:
        t77 = *G<u8>(r0 + 4);
        r1 = t77;
        if (t77 != 0) {
            if (r1 != 1) {
                if ((r1 == 2) || (r1 == 3)) goto L_1d319c;
                goto L_1d3204;
            }
            t78 = *G<u32>(r5 + 0x1c);
            t79 = *G<u32>(r0);
            t81 = (u32)sub_219C98(t78 + (((r4 << 5) - r4) << 3), t79, *G<u32>(r0 + 8), r3, 0.0f, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5);
            r1 = 0;
            r2 = 0;
            r0 = t81;
            r3 = 0;
            r14 = 0;
            goto L_1d3204;
        L_1d319c:
            if (r2 == 1) {
                t82 = r5 + ((((r4 << 3) - r4) + (((r4 << 3) - r4) << 1)) << 3);
                t83 = *G<u32>(t82 + 0xb0);
                r1 = t83;
                if (t83 == r8) goto L_1d31f4;
            }
            t84 = *G<u32>(r0 + 8);
            r2 = t84;
            if (t84 != 0) {
                t85 = *G<u32>(r5 + 0x1c);
                *G<u32>(fr + 0x28) = r3;
                t86 = *G<u32>(r0);
                t88 = (u32)sub_21A084(t85 + (((r4 << 5) - r4) << 3), t86, r2, *G<u32>(r0 + 0xc), 0.0f, 0.0f, *G<u32>(fr + 40), 0, f2, f3);
                r1 = 0;
                r0 = t88;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                goto L_1d3204;
            }
        }
    L_1d31f4:
        t90 = (u32)sub_1D3358(*G<u32>(r5 + 0x1c) + (((r4 << 5) - r4) << 3), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        r0 = t90;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1d3204:
        cnd_1d3204 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_1d3204) goto L_1d3108;
        t91 = *G<u8>(r5 + 0x189);
        r0 = t91;
        if (t91 != 1) {
            if (((r0 != 2) && (r0 != 3)) && (r0 != 4)) goto L_1d3258;
            t93 = (u32)sub_1D32A4(*G<u32>(r5 + 0x1c), ((r6 == 0) ? 0 : ((r6 != 0) ? 1 : r1)), 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            r0 = t93;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t95 = (u32)sub_1D32A4(*G<u32>(r5 + 0x1c), 1, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            r0 = t95;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1d3258:
        t96 = *G<u8>(r5 + 0x18c);
        r0 = t96;
        r4 = r5 + 0x100;
        if (t96 != 0) {
            t97 = (u32)sub_1EAD4C(r5 + 0xc, 0x54);
            *G<u32>(fr + 0x34) = 1;
            *G<u32>(fr + 0x28) = r7;
            *G<u32>(fr + 0x2c) = r7;
            *G<u32>(fr + 0x30) = r7;
            t98 = (u32)(s32)*G<s16>(r4 + 0x78);
            t99 = (u32)sub_1E9A50(t97, 7, t98, 0, 0.0f, 0.0f, *G<u32>(fr + 40), *G<u32>(fr + 44), f2, f3, *G<u32>(fr + 48), *G<u32>(fr + 52), 0.0f, 0.0f, *G<u32>(fr + 56), *G<u32>(fr + 60), 0.0f, 0.0f, *G<u32>(fr + 64), *G<u32>(fr + 68));
            r1 = 0;
            r0 = t99;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1d3094: machine-generated draft
// not decompiled yet: sub_1D32A4, sub_1D3358, sub_1E9A50, sub_1EAD4C, sub_219C98, sub_21A084
GFUNC(0x1d3094, u32, sub_1D3094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1d3204{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x1c);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x189); }
    r5 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        r7 = 0;
        r6 = 0;
        if (!(((r0 != 2) && (r0 != 3)) && (r0 != 4))) {
            t3 = *G<u8>(r5 + 0xb4);
            t4 = *G<u8>(r5 + 0xc4);
            r0 = t3;
            r1 = t4;
            if (t3 == t4) {
                if (r0 != 2) {
                    if (r0 != 3) goto L_1d3100;
                }
                t5 = *G<u32>(r5 + 0xb0);
                t6 = *G<u32>(r5 + 0xc0);
                if (t5 == t6) { *G<u8>(r5 + 0xc4) = r7; }
                r0 = t5;
                r1 = t6;
                r6 = ((t5 == t6) ? 1 : r6);
            }
        }
    L_1d3100:
        r8 = 0x1276;
        r4 = 0;
    L_1d3108:
        t7 = *G<u8>(r5 + 0x189);
        r2 = t7;
        r0 = 0;
        r3 = 0;
        if (t7 != 1) {
            if (((r2 != 2) && (r2 != 3)) && (r2 != 4)) goto L_1d3150;
            r0 = (r5 + (r4 << 4)) + 0xb0;
            r3 = r5 + 0x28;
        } else {
            t8 = r5 + ((((r4 << 3) - r4) + (((r4 << 3) - r4) << 1)) << 3);
            r0 = t8 + 0xb0;
            r1 = t8;
            r3 = t8 + 0x28;
        }
    L_1d3150:
        t9 = *G<u8>(r0 + 4);
        r1 = t9;
        if (t9 != 0) {
            if (r1 != 1) {
                if ((r1 == 2) || (r1 == 3)) goto L_1d319c;
                goto L_1d3204;
            }
            t10 = *G<u32>(r5 + 0x1c);
            t11 = *G<u32>(r0);
            t13 = (u32)sub_219C98(t10 + (((r4 << 5) - r4) << 3), t11, *G<u32>(r0 + 8), r3, 0.0f, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5);
            r1 = 0;
            r2 = 0;
            r0 = t13;
            r3 = 0;
            r14 = 0;
            goto L_1d3204;
        L_1d319c:
            if (r2 == 1) {
                t14 = r5 + ((((r4 << 3) - r4) + (((r4 << 3) - r4) << 1)) << 3);
                t15 = *G<u32>(t14 + 0xb0);
                r1 = t15;
                if (t15 == r8) goto L_1d31f4;
            }
            t16 = *G<u32>(r0 + 8);
            r2 = t16;
            if (t16 != 0) {
                t17 = *G<u32>(r5 + 0x1c);
                *G<u32>(fr + 0) = r3;
                t18 = *G<u32>(r0);
                t20 = (u32)sub_21A084(t17 + (((r4 << 5) - r4) << 3), t18, r2, *G<u32>(r0 + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
                r1 = 0;
                r0 = t20;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                goto L_1d3204;
            }
        }
    L_1d31f4:
        t22 = (u32)sub_1D3358(*G<u32>(r5 + 0x1c) + (((r4 << 5) - r4) << 3), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1d3204:
        cnd_1d3204 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_1d3204) goto L_1d3108;
        t23 = *G<u8>(r5 + 0x189);
        r0 = t23;
        if (t23 != 1) {
            if (((r0 != 2) && (r0 != 3)) && (r0 != 4)) goto L_1d3258;
            t25 = (u32)sub_1D32A4(*G<u32>(r5 + 0x1c), ((r6 == 0) ? 0 : ((r6 != 0) ? 1 : r1)), 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t27 = (u32)sub_1D32A4(*G<u32>(r5 + 0x1c), 1, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1d3258:
        t28 = *G<u8>(r5 + 0x18c);
        r0 = t28;
        r4 = r5 + 0x100;
        if (t28 != 0) {
            t29 = (u32)sub_1EAD4C(r5 + 0xc, 0x54);
            *G<u32>(fr + 0xc) = 1;
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            t30 = (u32)(s32)*G<s16>(r4 + 0x78);
            t31 = (u32)sub_1E9A50(t29, 7, t30, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1d31b4: machine-generated draft
// not decompiled yet: sub_1D3108, sub_1D32A4, sub_1D3358, sub_1E9A50, sub_1EAD4C, sub_21A084
GFUNC(0x1d31b4, u32, sub_1D31B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t7{}, t8{};
    const Frame fr(16, 16);   // 0 bytes of locals, 4 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    if (r1 != r8) {
        t1 = *G<u32>(r0 + 8);
        r2 = t1;
        if (t1 != 0) {
            t2 = *G<u32>(r5 + 0x1c);
            *G<u32>(fr) = r3;
            t3 = *G<u32>(r0);
            t5 = (u32)sub_21A084(t2 + (((r4 << 5) - r4) << 3), t3, r2, *G<u32>(r0 + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
            r1 = 0;
            r0 = t5;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            goto L_1d3204;
        }
    }
    t7 = (u32)sub_1D3358(*G<u32>(r5 + 0x1c) + (((r4 << 5) - r4) << 3), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d3204:
    if ((s32)(r4 + 1) < (s32)2) return sub_1D3108(0, 0, 0, 0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, f5);
    r4 = r4 + 1;
    t8 = *G<u8>(r5 + 0x189);
    r0 = t8;
    if (t8 != 1) {
        if (((r0 != 2) && (r0 != 3)) && (r0 != 4)) goto L_1d3258;
        t10 = (u32)sub_1D32A4(*G<u32>(r5 + 0x1c), ((r6 == 0) ? 0 : ((r6 != 0) ? 1 : r1)), 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_1D32A4(*G<u32>(r5 + 0x1c), 1, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1d3258:
    t13 = *G<u8>(r5 + 0x18c);
    r0 = t13;
    r4 = r5 + 0x100;
    if (t13 != 0) {
        t14 = (u32)sub_1EAD4C(r5 + 0xc, 0x54);
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr) = r7;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r7;
        t15 = (u32)(s32)*G<s16>(r4 + 0x78);
        t16 = (u32)sub_1E9A50(t14, 7, t15, 0, 0.0f, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1d32a4: machine-generated draft
// not decompiled yet: sub_1CAD28
GFUNC(0x1d32a4, u32, sub_1D32A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r4 = r0;
    if (r1 != 0) {
        t1 = (u32)sub_1CAD28(r0, 0, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        t2 = (u32)sub_1CAD28(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        return t2;
    }
    t3 = *G<u8>(r4 + 0x1ec);
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 0xe0);
        r0 = t4;
        if (t4 == 1) goto L_1d3334;
        t5 = (u32)sub_1CAD28(r4, 0, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        t6 = (u32)sub_1CAD28(r4, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        return t6;
    }
    t7 = (u32)sub_1CAD28(r4, 0, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t8 = (u32)sub_1CAD28(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    return t8;
L_1d3334:
    t9 = (u32)sub_1CAD28(r4, 0, 1, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t10 = (u32)sub_1CAD28(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    return t10;
}

// 0x1d3358: machine-generated draft
// not decompiled yet: sub_1E9968, sub_200B2C
GFUNC(0x1d3358, u32, sub_1D3358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t5{}, t6{};
    float t13{}, t4{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0xf4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_200B2C(fr + 8, *G<u32>(r4));
        t4 = *G<float>(r4 + 0xe4);
        t5 = *G<u32>(r4 + 0xe8);
        t6 = *G<u32>(r4 + 0xec);
        *G<float>(fr + 0x20) = t4 + 160.0f;
        *G<u32>(fr + 0x24) = t5;
        *G<u32>(fr + 0x28) = t6;
        *G<u32>(fr + 0x14) = *G<u32>(fr + 8);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x10);
        t10 = *G<u32>(r4);
        *G<u32>(fr + 0) = 0;
        t11 = (u32)sub_1E9968(t10 + 0x1a8, fr + 0x14, fr + 0x20, 2, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        t12 = xr.r1;
        t13 = xr.s1;
        *G<u8>(r4 + 0xf4) = 0;
        r1 = t12;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t13;
        r5 = 0;
    }
    return r0;
}

// 0x1d34bc: machine-generated draft
// not decompiled yet: sub_18DF3C, sub_18DF64, sub_2093C4, sub_20D308, sub_20DCD8
GFUNC(0x1d34bc, u32, sub_1D34BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_1d3544{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2eff10));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2d1f60));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D308(t7); }
    t10 = *G<u32>(fr + 0);
    r0 = 0x2ef990;
    r5 = r1;
    r4 = r2;
    r6 = 0x2ef758;
    r3 = 0;
    r14 = 0;
    r7 = t5;
    r1 = t10;
    r2 = 0;
    if (t5 == t10) {
        return sub_18DF3C(*G<u32>(r0), r5, r4, 0, f0, f1);
    }
    t13 = (u32)sub_18DF64(*G<u32>(r0), r5, r4, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
    if (t13 != 0) { t14 = *G<u32>(0x2ef998); }
    r7 = 0x2ef998;
    r0 = t13;
    r1 = r5;
    r2 = r4;
    r3 = 0;
    r14 = 0;
    r5 = ((t13 != 0) ? t14 : r5);
    if (t13 != 0) {
    L_1d3544:
        if (r4 < 0x400) { t15 = *G<u32>(r5 + 0x14); }
        if (r4 >= 0x400) { t16 = *G<u32>(r5 + 0x10); }
        cnd_1d3544 = ((r4 >= 0x400) ? t16 : ((r4 < 0x400) ? t15 : r0)) == 0;
        r0 = ((r4 >= 0x400) ? t16 : ((r4 < 0x400) ? t15 : r0));
        if (!(cnd_1d3544)) {
        L_1d3558:
            t17 = *G<u32>(r0);
            r2 = t17;
            if (t17 == r4) {
                if (r0 == 0) goto L_1d3588;
                t18 = *G<u8>(r0 + 8);
                r0 = t18;
                if (t18 == 0) goto L_1d359c;
            } else {
                t19 = *G<u32>(r0 + 0x1c);
                r0 = t19;
                if (t19 != 0) goto L_1d3558;
            }
        }
    L_1d3588:
        t21 = (u32)sub_20DCD8(*G<u32>(r6));
        t22 = xr.r1;
        r0 = t21;
        r1 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1d3544;
    L_1d359c:
        r0 = 1;
    }
    return r0;
}

// 0x1d36dc: machine-generated draft
// not decompiled yet: sub_186DCC, sub_1D37D4, sub_1E8854, sub_200B2C
GFUNC(0x1d36dc, u32, sub_1D36DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t12{}, t2{}, t3{}, t4{}, t5{}, t8{};
    float t10{}, t11{}, t6{}, t7{}, t9{};
    bool cnd_1d3790{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_1D37D4(*G<u32>(r0 + 0xc), r1, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t3 = *G<u32>(r0 + 0x10);
    t4 = (u32)(s32)*G<s8>(t3 + 0x18e);
    r4 = t3;
    r5 = r1;
    f16 = f0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = f0;
    if (t4 != r1) {
        t5 = (u32)sub_1E8854(r4 + 0xc);
        r0 = t5;
        r14 = 0;
        r6 = t5;
        if (t5 != 0) {
            t6 = *G<float>(r4 + 0x24);
            t7 = *G<float>(r4 + 0x20);
            t8 = (u32)sub_200B2C(fr + 0, r0);
            t9 = *G<float>(r4 + 0x20);
            if (r5 != 0) { t10 = *G<float>(r4 + 0x24); }
            t11 = *G<float>(fr + 8);
            f0 = t11;
            f1 = ((r5 != 0) ? t10 : t9);
            r1 = 0x3727c5ac;
            r0 = f2u(fabsf((((r5 != 0) ? t10 : t9) - t11)));
            f16 = fabsf((t6 - t7)) / f17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = ((r5 != 0) ? t10 : t9) - t11;
            f3 = fabsf((((r5 != 0) ? t10 : t9) - t11));
            if ((s32)f2u(fabsf((((r5 != 0) ? t10 : t9) - t11))) < (s32)0x3727c5ac) {
                cnd_1d3790 = f2u(f3) < (r1 | (r1 << 0x1a));
                r0 = f2u(f3);
                r1 = r1 | (r1 << 0x1a);
                if (cnd_1d3790) goto L_1d37c0;
            }
            t12 = (u32)sub_186DCC(r6 + 0x1a8, 3, 0, 0, f0, f1, 0, 0, f3 / f16, 0.0f, 0, 0, 0.0f, f5);
            *G<u8>(r4 + 0x18e) = r5;
            f2 = f3 / f16;
            r2 = 0;
            r1 = 3;
            f4 = 0.0f;
            r0 = t12;
            r3 = 0;
            r14 = 0;
            f3 = 0.0f;
        }
    }
L_1d37c0:
    return r0;
}

// 0x1d3710: machine-generated draft
// not decompiled yet: sub_186DCC, sub_1E8854, sub_200B2C
GFUNC(0x1d3710, u32, sub_1D3710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t5{}, t9{};
    float t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_1d3790{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0x18e);
    r4 = r0;
    f17 = f0;
    r5 = r1;
    r0 = t1;
    if (t1 != r1) {
        t2 = (u32)sub_1E8854(r4 + 0xc);
        r0 = t2;
        r14 = 0;
        r6 = t2;
        if (t2 != 0) {
            t3 = *G<float>(r4 + 0x24);
            t4 = *G<float>(r4 + 0x20);
            t5 = (u32)sub_200B2C(fr + 0, r0);
            t6 = *G<float>(r4 + 0x20);
            if (r5 != 0) { t7 = *G<float>(r4 + 0x24); }
            t8 = *G<float>(fr + 8);
            f0 = t8;
            f1 = ((r5 != 0) ? t7 : t6);
            r1 = 0x3727c5ac;
            r0 = f2u(fabsf((((r5 != 0) ? t7 : t6) - t8)));
            f16 = fabsf((t3 - t4)) / f17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = ((r5 != 0) ? t7 : t6) - t8;
            f3 = fabsf((((r5 != 0) ? t7 : t6) - t8));
            if ((s32)f2u(fabsf((((r5 != 0) ? t7 : t6) - t8))) < (s32)0x3727c5ac) {
                cnd_1d3790 = f2u(f3) < (r1 | (r1 << 0x1a));
                r0 = f2u(f3);
                r1 = r1 | (r1 << 0x1a);
                if (cnd_1d3790) goto L_1d37c0;
            }
            t9 = (u32)sub_186DCC(r6 + 0x1a8, 3, 0, 0, f0, f1, 0, 0, f3 / f16, 0.0f, 0, 0, 0.0f, f5);
            *G<u8>(r4 + 0x18e) = r5;
            f2 = f3 / f16;
            r2 = 0;
            r1 = 3;
            f4 = 0.0f;
            r0 = t9;
            r3 = 0;
            r14 = 0;
            f3 = 0.0f;
        }
    }
L_1d37c0:
    return r0;
}

// 0x1d37d4: machine-generated draft
// not decompiled yet: sub_186DCC, sub_1E8854, sub_200B2C
GFUNC(0x1d37d4, u32, sub_1D37D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t5{}, t9{};
    float t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_1d3850{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0xad);
    r4 = r0;
    r5 = r1;
    f17 = f0;
    r0 = t1;
    if (t1 != r1) {
        t2 = (u32)sub_1E8854(r4 + 0x10);
        r0 = t2;
        r14 = 0;
        r6 = t2;
        if (t2 != 0) {
            t3 = *G<float>(r4 + 0xc);
            t4 = *G<float>(r4 + 8);
            t5 = (u32)sub_200B2C(fr + 0, r0);
            t6 = *G<float>(r4 + 8);
            if (r5 != 0) { t7 = *G<float>(r4 + 0xc); }
            t8 = *G<float>(fr + 8);
            f0 = t8;
            f1 = ((r5 != 0) ? t7 : t6);
            r1 = 0x3727c5ac;
            r0 = f2u(fabsf((((r5 != 0) ? t7 : t6) - t8)));
            f16 = fabsf((t3 - t4)) / f17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = ((r5 != 0) ? t7 : t6) - t8;
            f3 = fabsf((((r5 != 0) ? t7 : t6) - t8));
            if ((s32)f2u(fabsf((((r5 != 0) ? t7 : t6) - t8))) < (s32)0x3727c5ac) {
                cnd_1d3850 = f2u(f3) < (r1 | (r1 << 0x1a));
                r0 = f2u(f3);
                r1 = r1 | (r1 << 0x1a);
                if (cnd_1d3850) goto L_1d3880;
            }
            t9 = (u32)sub_186DCC(r6 + 0x1a8, 3, 0, 0, f0, f1, 0, 0, f3 / f16, 0.0f, 0, 0, 0.0f, f5);
            *G<u8>(r4 + 0xad) = r5;
            f2 = f3 / f16;
            r2 = 0;
            r1 = 3;
            f4 = 0.0f;
            r0 = t9;
            r3 = 0;
            r14 = 0;
            f3 = 0.0f;
        }
    }
L_1d3880:
    return r0;
}

// 0x1d415c: machine-generated draft
// not decompiled yet: sub_186814, sub_186920, sub_186980, sub_1869EC, sub_2057BC
GFUNC(0x1d415c, u32, sub_1D415C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(fr + 0x30);
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r7 = r3;
    f16 = f0;
    f18 = f1;
    f19 = f2;
    f17 = f3;
    r8 = t2;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
    L_1d4198:
        t3 = *G<u32>(r0);
        r1 = t3;
        if (t3 != 0) {
            t4 = *G<u8>(r1);
            r2 = t4;
            if (t4 == r4) {
                if (r7 == 0) { t5 = (u32)sub_186920(((r7 == 0) ? (r1 + 4) : r0)); }
                r5 = r1;
                r0 = ((r7 == 0) ? t5 : ((r7 == 0) ? (r1 + 4) : r0));
                goto L_1d4204;
            }
        }
        t6 = *G<u32>(r0 + 4);
        r0 = t6;
        if (t6 != 0) goto L_1d4198;
        if (r5 != 0) goto L_1d4204;
    }
    t7 = (u32)HAND(Game_Alloc_B(0x30));
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t7 == 0) ? 0 : r5);
    if (t7 != 0) {
        t8 = (u32)sub_1869EC(r0 + 4);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        r5 = t8 - 4;
    }
    *G<u8>(r5) = r4;
L_1d4204:
    if (r5 != 0) {
        t9 = *G<u32>(r6);
        r4 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(r4);
            r1 = t10;
            if (t10 == r5) goto L_1d4278;
            t11 = *G<u32>(r4 + 4);
            r0 = t11;
            if (t11 != 0) {
            L_1d4230:
                t12 = *G<u32>(r0);
                r2 = t12;
                if (t12 == r5) goto L_1d4278;
                t13 = *G<u32>(r0 + 4);
                r4 = r0;
                r0 = t13;
                if (t13 != 0) goto L_1d4230;
            }
        }
        t14 = (u32)sub_2057BC();
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            *G<u32>(r0 + 4) = 0;
            *G<u32>(r0) = r5;
            r1 = 0;
        }
        if (r4 != 0) { *G<u32>(r4 + 4) = r0; }
        if (r4 == 0) { *G<u32>(r6) = r0; }
    }
L_1d4278:
    *G<float>(r5 + 0x20) = f16;
    t15 = (u32)sub_186814(r5 + 4, r5 + 0x20, r9, 0, f16, f18, 0, 0, f19, f3);
    t16 = (u32)sub_186980(r5 + 4, r8, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    if (r7 != 0) { *G<u8>(r5 + 5) = ((r7 != 0) ? 1 : t16); }
    return ((r7 != 0) ? 1 : t16);
}

// 0x1d4344: machine-generated draft
// not decompiled yet: sub_26292C, sub_2637C0
GFUNC(0x1d4344, u32, sub_1D4344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1d4360{};
    t1 = *G<u32>(r0 + 0x18c);
    r6 = r0;
    r7 = r1;
    r5 = t1;
    r4 = 0;
    if (t1 > 0) {
    L_1d4360:
        t2 = (u32)sub_2637C0(r6 + 0x16c, r4);
        t3 = (u32)sub_26292C(t2, r7, 0, r3, f0, f1, 0, 0, f2, f3);
        cnd_1d4360 = r5 > (r4 + 1);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_1d4360) goto L_1d4360;
    }
    return r0;
}

// 0x1d4c1c: machine-generated draft
// not decompiled yet: sub_208984, sub_238B78, sub_23922C
EXTRA_RESULTS(0x1d4c1c, 2)
GFUNC(0x1d4c1c, u32, sub_1D4C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_238B78(fr + 0, 1, r2, r3);
    t2 = (u32)sub_23922C(fr + 0xc, fr + 0, 0);
    r4 = r0;
    r1 = (t2 & 0x3fc00) >> 0xa;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t2;
    if (((t2 & 0x3fc00) >> 0xa) == 0x11) {
        r1 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0xdc) {
            r0 = (((s32)r1 <= (s32)0xe5) ? 0xc8804482 : r0);
        }
    }
    r1 = r0 >> 0x1f;
    if ((r0 >> 0x1f) == 0) {
        t4 = (u32)sub_208984(r4, *G<u32>(fr + 0xc), 0, r3);
        r1 = 0;
        r2 = 0;
        r0 = t4 >> 0x1f;
        r3 = 0;
        r14 = 0;
        r4 = t4;
        if ((t4 >> 0x1f) != 0) {
            t5 = *G<u32>(fr + 0xc);
            t8 = vcall(t5, 12, *G<u32>(*G<u32>(t5) + 0x30), r2, r3);
            t9 = xr.r1;
            r0 = r4;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x1d530c: machine-generated draft
// not decompiled yet: sub_15B798, sub_1DFEC8, sub_1F30B0
EXTRA_RESULTS(0x1d530c, 2)
GFUNC(0x1d530c, u32, sub_1D530C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t11{};
    if (r1 == 0) return (xr.r1 = r1, r0);
    t1 = *G<u16>(r0 + 0x50);
    r6 = r0;
    r5 = r1;
    r7 = r2;
    f16 = f0;
    f17 = f1;
    r0 = t1;
    if (t1 == r1) {
        t2 = *G<u32>(0x2ec8d0);
        t4 = *G<u32>(*G<u32>(t2 + 0x20));
        if (t4 > r1) { *G<u32>(t2 + 0x28) = r1; }
        if (t4 > r1) { *G<u8>(t2 + 0x30) = ((t4 > r1) ? 1 : t4); }
        t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0x1c, ((t4 <= r1) ? 0xffffffff : r1)));
        *G<u32>(t2 + 0x2c) = t5;
        t6 = *G<u8>(t5 + 8);
        if (t6 == 0) { t7 = *G<u32>(t5); }
        r0 = t5;
        r4 = t2 + 0x1c;
        r1 = ((t6 == 0) ? t7 : t6);
        r2 = 0;
        r14 = 0;
        if (t6 == 0) {
            t9 = (u32)sub_15B798(*G<u32>(r6 + 0x10), r1);
            r0 = t9;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r1 != 1) {
            t10 = *G<u16>(r6 + 0x50);
            r0 = t10;
            if (t10 == r5) {
                t11 = *G<float>(r6 + 0x24);
                f0 = t11;
                if (t11 == f16) goto L_1d53e0;
                return sub_1DFEC8(r6, 0, r2, r3, f16, 0.0f, 0, 0, f2, f3);
            }
        }
    }
    return sub_1F30B0(r6, r5, r7, r3, f16, f17, 0, 0, f2, f3);
L_1d53e0:
    return (xr.r1 = r1, r0);
}

// 0x1d625c: machine-generated draft
// not decompiled yet: sub_12B420, sub_1E674C, sub_1E6788
GFUNC(0x1d625c, u32, sub_1D625C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t8{};
    t1 = *G<u32>(0x2ef5d8);
    t2 = *G<u8>(t1 + 0xb0);
    r0 = t2;
    r4 = t1;
    if (t2 != 5) {
        t3 = *G<u8>(r4 + 0xb4);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_1E6788(r4, 1, r2, r3, f0, f1);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x2ec748) = 0;
        t6 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2e, r2, 0, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_1E674C(r4 + 0x9c);
        *G<u8>(r4 + 0xb0) = 5;
        r1 = 0;
        r0 = 5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1d62cc: machine-generated draft
// not decompiled yet: sub_1E6860, sub_1E6C88, sub_1E6CB0, sub_20DCD8
GFUNC(0x1d62cc, u32, sub_1D62CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x20);
    t3 = *G<u32>(fr + 0x24);
    t4 = *G<u32>(fr + 0x18);
    t5 = *G<u32>(0x2ef5d8);
    *G<u32>(t5 + 0xac) = r1;
    *G<u8>(t5 + 0xb3) = t4;
    *G<u8>(t5 + 0xb1) = t2;
    *G<u32>(t5 + 0x60) = r2;
    *G<u32>(t5 + 0x64) = r3;
    *G<u8>(t5 + 0xb2) = t3;
    *G<float>(t5 + 0xb8) = f0;
    *G<u8>(t5 + 0xb0) = 0;
    r6 = 0x2ef5c8;
    r7 = 0;
    r0 = t5;
    r4 = t2;
    r12 = t3;
    r5 = t4;
    r8 = ((t1 != 0) ? 0x2ef758 : r8);
    if (t1 != 0) {
    L_1d6310:
        t6 = *G<u32>(r6 + 0x10);
        t7 = *G<u8>(t6 + 0xb0);
        r0 = t6;
        r1 = t7;
        r4 = ((t7 == 0x64) ? 1 : ((t7 != 0x64) ? 0 : r4));
        if (!((t7 == 0x64) || (t6 == 0))) {
            t8 = (u32)sub_1E6860(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 != 0) {
                t9 = *G<u32>(r6 + 0x10);
                r5 = t9;
                if (t9 != 0) {
                    t11 = (u32)sub_1E6CB0(*G<u32>(r5 + 0x9c));
                    t12 = (u32)HAND(SubObj_Dtor(r5 + 0x9c));
                    t13 = (u32)sub_1E6C88(t12 - 0x2c);
                    t14 = (u32)HAND(Game_Free(t12 - 0x9c));
                    r0 = t14;
                    r1 = 0;
                    r14 = 0;
                    r2 = 0;
                    r3 = 0;
                    r5 = t12 - 0x9c;
                }
                *G<u32>(r6 + 0x10) = r7;
            }
        }
        if ((r4 ^ 1) != 0) {
            t16 = (u32)sub_20DCD8(*G<u32>(r8));
            t17 = xr.r1;
            r0 = t16;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1d6310;
        }
    }
    return r0;
}

// 0x1d7e34: machine-generated draft
// not decompiled yet: sub_1C2A10, sub_1C2A24, sub_1C3260, sub_200358, sub_20092C, sub_20A820, sub_20A9E4, sub_25DCF0, sub_2B91D4, sub_2B9950, sub_2B9B70, sub_2B9D30
EXTRA_RESULTS(0x1d7e34, 4)
GFUNC(0x1d7e34, u32, sub_1D7E34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t48{};
    bool cnd_1d7e98{}, cnd_1d7eb0{}, cnd_1d8010{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_25DCF0(fr + 0x18, r1, r2);
    t2 = *G<u32>(fr + 0x18);
    r6 = r3;
    r10 = r0;
    r1 = t2;
    r2 = 0;
    r14 = 0;
    r0 = 0;
    r3 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(fr + 0x18);
        t4 = *G<u32>(fr + 0x1c);
        t5 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 4) = t3;
        t6 = *G<u8>(t4 + 0xc);
        t7 = *G<u32>(t5);
        *G<u32>(fr + 0) = t7;
        t8 = *G<u16>(t4 + 8);
        t9 = *G<u32>((0x2d5344 + ((t6 + (t6 << 2)) << 2)) + 0xc);
        r1 = 0xffff;
        r4 = t6 + (t6 << 2);
        r5 = (u32)(u16)t9;
        r12 = t7;
        r3 = t9;
        r11 = t6;
        r2 = t4;
        r9 = 0x2d5344 + ((t6 + (t6 << 2)) << 2);
        r7 = t8;
    L_1d7e98:
        t10 = (((r5 != 0) ? (r7 > r5) : (r5 > 0)) ? (r1 & (r5 << 1)) : r5);
        cnd_1d7e98 = ((r5 != 0) ? (r7 > r5) : (r5 > 0));
        r5 = t10;
        if (cnd_1d7e98) goto L_1d7e98;
        r8 = *G<u16>(r2 + 0xa);
        r4 = (u32)(u16)r3;
    L_1d7eb0:
        t12 = (((r4 != 0) ? (r8 > r4) : (r4 > 0)) ? (r1 & (r4 << 1)) : r4);
        cnd_1d7eb0 = ((r4 != 0) ? (r8 > r4) : (r4 > 0));
        r4 = t12;
        if (cnd_1d7eb0) goto L_1d7eb0;
        if (r6 == 0) goto L_1d7f40;
    L_1d7ec8:
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0x14) = 0;
        t13 = *G<u8>(0x2f0d34);
        r0 = t13;
        if (t13 == 0) goto L_1d8010;
        t14 = (u32)sub_1C3260(1, fr + 0x14, 0, 0, f0);
        t16 = (u32)sub_1C2A24(0xde1, *G<u32>(fr + 0x14), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = xr.r1;
        t18 = *G<u8>(r9 + 0x10);
        r1 = t17;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) goto L_1d7f88;
        t19 = *G<u32>(fr + 0);
        t20 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = t19;
        *G<u32>(fr + 0xc) = t20;
        t22 = (u32)sub_2B91D4((r6 | 0xd00) | 0xe1, 0, *G<u32>(r9 + 4), r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t22;
        r14 = 0;
        goto L_1d7fbc;
    L_1d7f40:
        t23 = *G<u8>(r2 + 0xd);
        r1 = t23 & 3;
        r6 = (((t23 & 3) == 0) ? 0x2010000 : r6);
        if ((t23 & 3) == 0) goto L_1d7ec8;
        r6 = ((r1 == 1) ? 0x2020000 : r6);
        if (r1 == 1) goto L_1d7ec8;
        r6 = ((r1 == 2) ? 0x2030000 : r6);
        if (r1 == 2) goto L_1d7ec8;
    }
    *G<u32>(r10) = r0;
    *G<u32>(r10 + 4) = r0;
    *G<u16>(r10 + 8) = r0;
    *G<u16>(r10 + 0xa) = r0;
    *G<u16>(r10 + 0xc) = r0;
    *G<u16>(r10 + 0xe) = r0;
    return (xr.s0 = f0, r0);
L_1d7f88:
    t24 = *G<u32>(r9 + 4);
    t25 = *G<u32>(fr + 4);
    t26 = *G<u32>(r9 + 8);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 0xc) = t26;
    *G<u32>(fr + 0x10) = t25;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = t24;
    t27 = (u32)sub_2B9B70((r6 | 0xd00) | 0xe1, 0, 0, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r9 = r9 + 4;
    r3 = 0;
    r0 = t27;
    r1 = 0;
    r14 = 0;
L_1d7fbc:
    t28 = (u32)sub_2B9D30(0xde1, 0x8501, 0, 0, 0.0f, f1);
    t29 = (u32)sub_1C2A10(0xde1, 0x813a, 0xfffffc18, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0;
    t30 = (u32)sub_2B9950(0xde1, 0x6790, fr + 0);
    t33 = (u32)sub_20A9E4(*G<u32>(fr + 0));
    *G<u32>(fr + 8) = t33;
    r6 = 0xde1;
    r1 = 0;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1d80c0;
L_1d8010:
    cnd_1d8010 = (((r6 >> 0x10) << 0x10) - 0x2000000) == 0x10000;
    r0 = ((r6 >> 0x10) << 0x10) - 0x2010000;
    r6 = (r6 >> 0x10) << 0x10;
    if (!(cnd_1d8010)) {
        if ((r0 == 0x10000) || (r0 == 0x20000)) goto L_1d8058;
        goto L_1d80c0;
    }
    t35 = (u32)sub_20A820(*G<u32>(fr + 4), r12);
    t37 = (u32)sub_20A9E4(*G<u32>(fr + 4));
    *G<u32>(fr + 8) = t37;
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1d80c0;
L_1d8058:
    *G<u32>(fr + 0xc) = 0;
    t38 = (u32)sub_200358(fr + 0xc, 0, 0, r3);
    t39 = *G<u32>(fr + 0xc);
    r9 = 0;
    r1 = 0;
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r12 = t39;
    if (t39 == 0) goto L_1d810c;
    t40 = *G<u32>(fr + 0x14);
    t42 = fcallx(r12, r6 & 0x30000, 0x101, t40, *G<u32>(fr + 0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    r9 = r6 & 0x30000;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t42;
    r14 = 0;
    r6 = t42;
    if (t42 != 0) {
        t43 = *G<u32>(fr + 4);
        t45 = (u32)sub_20092C(t43, r0, *G<u32>(fr + 0));
        t46 = (u32)sub_20A9E4(r6);
        *G<u32>(fr + 8) = t46;
        *G<u32>(fr + 0x14) = r6 | (r9 >> 0x10);
        r1 = 0;
        r0 = r6 | (r9 >> 0x10);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1d80c0:
    t47 = *G<u32>(fr + 8);
    t48 = *G<float>(fr + 0x14);
    *G<u16>(r10 + 8) = 0;
    *G<u16>(r10 + 0xa) = 0;
    *G<u16>(r10 + 0xc) = 0;
    *G<u16>(r10 + 0xe) = 0;
    *G<float>(r10) = t48;
    *G<u32>(r10 + 4) = t47;
    *G<u32>(r10 + 8) = (u32)(u16)r7 | (r8 << 0x10);
    *G<u32>(r10 + 0xc) = (u32)(u16)r5 | (r4 << 0x10);
    *G<u8>(r10 + 0x10) = r11;
    return (xr.s0 = t48, r10);
L_1d810c:
    *G<u32>(r10) = r9;
    *G<u32>(r10 + 4) = r9;
    *G<u16>(r10 + 8) = r9;
    *G<u16>(r10 + 0xa) = r9;
    *G<u16>(r10 + 0xc) = r9;
    *G<u16>(r10 + 0xe) = r9;
    return (xr.s0 = f0, r0);
}

// 0x1d8360: machine-generated draft
GFUNC(0x1d8360, u32, sub_1D8360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0xa4);
    if (t2 != 0) { t3 = (u32)HAND(NodeOwner_SetVisible(t2, r1)); }
    t4 = *G<u32>(t1 + 0xac);
    if (t4 != 0) { t5 = (u32)HAND(NodeOwner_SetVisible(t4, ((t4 != 0) ? r1 : r1))); }
    t6 = *G<u32>(t1 + 0xb0);
    r0 = t6;
    r4 = t1;
    r5 = r1;
    r1 = ((t4 != 0) ? r1 : r1);
    if (t6 != 0) {
        return HAND(NodeOwner_SetVisible(r0, r5));
    }
    return r0;
}

// 0x1d8700: machine-generated draft
// not decompiled yet: sub_1FB164, sub_1FCA48, sub_20BDE8
EXTRA_RESULTS(0x1d8700, 10)
GFUNC(0x1d8700, u32, sub_1D8700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t15{}, t17{}, t18{}, t19{}, t24{}, t26{}, t5{}, t6{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t7{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0) = *G<u32>(t1 + 0x1c);
    *G<u32>(fr + 4) = *G<u32>(t1 + 0x20);
    *G<u32>(fr + 8) = *G<u32>(t1 + 0x24);
    t5 = *G<u32>(r0 + 4);
    t6 = *G<u32>(t5 + 0x28);
    *G<u32>(fr + 0xc) = t6;
    t7 = *G<float>(t5 + 0x2c);
    *G<float>(fr + 0x10) = t7;
    t8 = *G<u32>(t5 + 0x30);
    *G<u32>(fr + 0x14) = t8;
    r4 = r0;
    f1 = 0.0f;
    r1 = t6;
    f0 = t7;
    r0 = t8;
    if (t7 < 0.0f) {
        t9 = (u32)sub_1FB164(fr + 0x18, fr + 0xc, fr + 0);
        t10 = *G<float>(fr + 0x10);
        t11 = *G<float>(fr + 4);
        t12 = *G<float>(fr + 0x18);
        t13 = *G<float>(fr + 0x1c);
        t14 = *G<float>(fr + 0x20);
        *G<float>(fr + 0x2c) = t14 * (-t11 / (t10 - t11));
        *G<float>(fr + 0x24) = t12 * (-t11 / (t10 - t11));
        *G<float>(fr + 0x28) = t13 * (-t11 / (t10 - t11));
        t15 = (u32)sub_20BDE8(fr + 0x18, fr + 0x24);
        t17 = (u32)sub_1FCA48(fr + 0x24, fr + 0, fr + 0x18);
        t18 = (u32)sub_20BDE8(fr + 0xc, fr + 0x24);
        t19 = xr.r1;
        r2 = 0;
        r1 = t19;
        r0 = t18;
        r3 = 0;
        r14 = 0;
        f2 = t13 * (-t11 / (t10 - t11));
        f3 = t14;
    }
    t20 = subf_1269A4(fr + 0xc, fr + 0);
    t21 = *G<float>(r4 + 0x14);
    r1 = fr + 0;
    r0 = 0x2ef870;
    r14 = 0;
    f0 = t20;
    f1 = t21;
    if (t21 > t20) {
        t22 = *G<float>(r4 + 0x18);
        t23 = *G<float>(r4 + 0x10);
        t24 = *G<u32>(r0);
        t25 = fselect((t23 < ((f0 / f1) * (t23 * t22))), t23, ((f0 / f1) * (t23 * t22)));
        *G<float>(t24 + 0x124) = t25;
        return (xr.r1 = r1, xr.s1 = t23, t24);
    }
    t26 = *G<u32>(r0);
    t27 = *G<float>(r4 + 0x10);
    t28 = *G<float>(t26 + 0x124);
    if (t28 != t27) { *G<float>(t26 + 0x124) = t27; }
    return (xr.r1 = r1, xr.s1 = t28, t26);
}

// 0x1d93b0: machine-generated draft
// not decompiled yet: sub_1DA8C4, sub_1EAD4C
GFUNC(0x1d93b0, u32, sub_1D93B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>((r0 + (r1 << 4)) + 8);
    r3 = 0;
    r2 = 3;
    r6 = r1;
    r5 = r0;
    r4 = r0 + (r1 << 4);
    r7 = 3;
    r9 = 0;
    r0 = t1;
    if (t1 == 0) goto L_1d943c;
    t2 = (u32)sub_1EAD4C(r4 + 8, 0x70);
    t3 = (u32)sub_1EAD4C(r4 + 0x88, 0x88);
    *G<u8>((r5 + r6) + 0x188) = r7;
    r0 = r5 + r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t2;
    r4 = t3;
    if (r7 == 0) goto L_1d9440;
    if (r7 != 1) goto L_1d943c;
    t4 = (u32)sub_1DA8C4(r8, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_1DA8C4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(r8 + 0x5a8);
    r1 = 0;
    r0 = t6 & 0xfffffff7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d9438:
    *G<u32>(r8 + 0x5a8) = r0;
L_1d943c:
    return r0;
L_1d9440:
    if (r9 == 0) {
        t7 = (u32)sub_1DA8C4(r8, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t8 = (u32)sub_1DA8C4(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = *G<u32>(r8 + 0x5a8) | 8;
    goto L_1d9438;
}

// 0x1d93bc: machine-generated draft
// not decompiled yet: sub_1DA8C4, sub_1EAD4C
GFUNC(0x1d93bc, u32, sub_1D93BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>((r0 + (r1 << 4)) + 8);
    r6 = r1;
    r5 = r0;
    r4 = r0 + (r1 << 4);
    r7 = r2;
    r9 = r3;
    r0 = t1;
    if (t1 == 0) goto L_1d943c;
    t2 = (u32)sub_1EAD4C(r4 + 8, 0x70);
    t3 = (u32)sub_1EAD4C(r4 + 0x88, 0x88);
    *G<u8>((r5 + r6) + 0x188) = r7;
    r0 = r5 + r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t2;
    r4 = t3;
    if (r7 == 0) goto L_1d9440;
    if (r7 != 1) goto L_1d943c;
    t4 = (u32)sub_1DA8C4(r8, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_1DA8C4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(r8 + 0x5a8);
    r1 = 0;
    r0 = t6 & 0xfffffff7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d9438:
    *G<u32>(r8 + 0x5a8) = r0;
L_1d943c:
    return r0;
L_1d9440:
    if (r9 == 0) {
        t7 = (u32)sub_1DA8C4(r8, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t8 = (u32)sub_1DA8C4(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = *G<u32>(r8 + 0x5a8) | 8;
    goto L_1d9438;
}

// 0x1d946c: machine-generated draft
// not decompiled yet: sub_1E6B70, sub_1EAD4C, sub_200418, sub_2054A8, sub_209970
GFUNC(0x1d946c, u32, sub_1D946C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    u64 t7{};
    bool cnd_1d952c{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    r5 = 1;
    r8 = r2;
    r9 = r3;
    r4 = 0;
    r6 = t1;
    if ((s32)t1 > (s32)0) {
        r11 = 0x66666667;
        f17 = -1.0f;
        r7 = r0 + (r1 << 4);
    L_1d949c:
        t2 = (u32)sub_1EAD4C(r7 + 8, r8 + r4);
        t3 = (u32)sub_2054A8(t2, 0);
        t5 = (u32)sub_200418(r9, r5);
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = t2;
        if (r4 != 0) {
            if (r0 == 0) goto L_1d952c;
        }
        t7 = (u64)(s64)(s32)r11 * (s64)(s32)r0;
        t8 = (0 - ((u32)((s32)(u32)(t7 >> 32) >> 2) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t7 >> 32) >> 2) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f))) << 2);
        t9 = (u32)sub_2054A8(r10, 1);
        t11 = (u32)sub_1E6B70(r10, 9, 0x4b, 0, u2f((r0 + (t8 << 1))), f1, 0, 0, f2, f3);
        t12 = (u32)sub_209970(r10, 9, 1, 0, (float)(s32)(r0 + (t8 << 1)), f17, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        f16 = (float)(s32)(r0 + (t8 << 1));
        r3 = 0;
        r14 = 0;
        r0 = t12;
    L_1d952c:
        cnd_1d952c = (s32)(r4 + 1) < (s32)r6;
        r0 = r5 + (r5 << 2);
        r4 = r4 + 1;
        r5 = (r5 + (r5 << 2)) << 1;
        if (cnd_1d952c) goto L_1d949c;
    }
    return r0;
}

// 0x1d9d28: machine-generated draft
// not decompiled yet: sub_1D2D20, sub_1D3894, sub_1E33D0, sub_1E82E8, sub_291AB8
GFUNC(0x1d9d28, u32, sub_1D9D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t4{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x38);
    t4 = (u32)sub_1D3894(t1, (u32)(s32)(s16)t2, *G<u32>(r0 + 0x3c), 3, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_1D2D20(*G<u32>(r0 + 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_1E82E8(*G<u32>(r0 + 0xc), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = *G<u32>(0x2ec8d0);
    t11 = *G<u32>(*G<u32>(t9 + 0x138));
    if (t11 > r1) { *G<u32>(t9 + 0x140) = r1; }
    if (t11 > r1) { *G<u8>(t9 + 0x148) = ((t11 > r1) ? 1 : t11); }
    t12 = (u32)HAND(Cursor_ElementAddr(t9 + 0x134, ((t11 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t9 + 0x144) = t12;
    t13 = *G<u8>(t12 + 0x19);
    t14 = *G<u32>(r0 + 0x14);
    t16 = (u32)sub_291AB8(t14, (((s32)t13 >= (s32)*G<u8>(0x2d0138)) ? 0 : t13) & 0xff, 0, 0, 0.0f, 0.0f);
    t17 = *G<u32>(t14 + 0x78);
    t18 = *G<u32>(t14 + 0x90);
    t20 = (u32)sub_1E33D0(*G<u32>(t17 + 0x10), t18, 0xffffffff);
    t21 = *G<u32>(t14 + 0x98);
    t22 = *G<u32>(t14 + 0x10);
    if (t21 == 0) { t23 = *G<u32>(t14 + 0x90); }
    return sub_1E33D0(t22, ((t21 == 0) ? t23 : t21), 0xffffffff);
}

// 0x1d9df4: machine-generated draft
// not decompiled yet: sub_193700, sub_1D2D20, sub_1D3894
GFUNC(0x1d9df4, u32, sub_1D9DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t13{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1d9efc{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    if ((s32)r1 < (s32)0) return r0;
    t1 = *G<u32>(r0 + 0x28);
    t2 = *G<u8>(r0 + 0x41);
    t3 = *G<u32>(fr + 0x28);
    *G<u32>(r0 + 0x28) = t1 | 1;
    r4 = r0;
    r6 = r1;
    r5 = r3;
    r11 = r2;
    r1 = t1 | 1;
    r2 = t2;
    r0 = t3;
    if (t2 != r3) goto L_1d9ebc;
    r10 = (((r1 & 0x10) != 0) ? 0 : r10);
    if ((r1 & 0x10) == 0) goto L_1d9ebc;
L_1d9e38:
    t4 = *G<u32>(r4 + 0x38);
    t5 = *G<u32>(r4 + 0x3c);
    t6 = (((t4 == r6) && (r0 == 0)) ? 0 : (((t4 != r6) || (r0 != 0)) ? 1 : r8));
    t7 = (((t5 == r11) && (r0 == 0)) ? 0 : (((t5 != r11) || (r0 != 0)) ? 1 : r9));
    t8 = *G<u32>(0x2ed2a0);
    r1 = t5;
    r7 = (u32)(s32)(s16)r6;
    r8 = t6;
    r0 = t8;
    r9 = t7;
    if (r5 == 3) goto L_1d9ec8;
    if (r8 != 0) {
        *G<u32>(r4 + 0x44) = r6;
        *G<u16>(*G<u32>(r4 + 0xc) + 0xa8) = r6;
        HAND(HandlePool_Start(r0, *G<u32>(r4 + 0x30), 0));
        r1 = 0;
        r2 = 0;
        r0 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = 0;
    if (r5 == 0) goto L_1d9f24;
    if (r5 == 1) goto L_1d9f44;
    if (r5 == 2) goto L_1d9f6c;
    if (r5 == 3) goto L_1d9edc;
    goto L_1d9efc;
L_1d9ebc:
    r10 = 1;
    r0 = 1;
    goto L_1d9e38;
L_1d9ec8:
    HAND(HandlePool_Stop(r0, *G<u32>(r4 + 0x30), 0, 0));
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = 0;
    r14 = 0;
L_1d9edc:
    r1 = r8 | r9;
    if ((r8 | r9) == 0) goto L_1d9efc;
    t13 = (u32)sub_1D3894(*G<u32>(r4 + 0x10), r7, r11, 1, f0, f1, 0, 0, f2, f3);
    r0 = t13;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_1d9ef8:
    r0 = 1;
L_1d9efc:
    cnd_1d9efc = (r0 | r10) == 0;
    r0 = r0 | r10;
    if (cnd_1d9efc) goto L_1d9fb4;
    t14 = *G<u32>(r4 + 0x28);
    r0 = t14;
    if ((t14 & 0x10) == 0) goto L_1d9f94;
    t16 = (u32)sub_1D2D20(*G<u32>(r4 + 0x10), 0, 0, 0, f0, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1d9fb4;
L_1d9f24:
    if (r8 == 0) goto L_1d9efc;
    t18 = (u32)sub_193700(*G<u32>(r4 + 0x10), r7, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1d9ef8;
L_1d9f44:
    if (r9 == 0) goto L_1d9efc;
    t20 = (u32)sub_1D3894(*G<u32>(r4 + 0x10), r7, r11, 2, f0, f1, 0, 0, f2, f3);
    r0 = 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1d9efc;
L_1d9f6c:
    if (r9 == 0) goto L_1d9efc;
    t22 = (u32)sub_1D3894(*G<u32>(r4 + 0x10), r7, r11, 3, f0, f1, 0, 0, f2, f3);
    r0 = 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1d9efc;
L_1d9f94:
    t23 = *G<u32>(r4 + 0x34);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t23, 0));
    t25 = *G<u32>(r4 + 0x28);
    *G<u32>(r4 + 0x28) = t25 | 0x10;
    r0 = t25 | 0x10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d9fb4:
    *G<u32>(r4 + 0x38) = r6;
    *G<u32>(r4 + 0x3c) = r11;
    *G<u8>(r4 + 0x41) = r5;
    return r4 + 0x38;
}

// 0x1da7e0: machine-generated draft
// not decompiled yet: sub_1DA8C4, sub_1DA8F8, sub_1EAD4C, sub_201BF8
GFUNC(0x1da7e0, u32, sub_1DA7E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1EAD4C(r0 + 0x1c, r2 + 0x2c3);
    t2 = (u32)sub_1DA8C4(t1, r1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t3 = (u32)sub_1EAD4C(r0 + 0x1c, r2 + 0x2bd);
    t4 = (u32)sub_1DA8C4(t3, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_1EAD4C(r0 + 0x1c, r2 + 0x2cc);
    t6 = (u32)sub_1DA8C4(t5, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_1EAD4C(r0 + 0x1c, r2 + 0x2c0);
    t8 = (u32)sub_1DA8C4(t7, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1EAD4C(r0 + 0x1c, r2 + 0x2cf);
    t10 = (u32)sub_1DA8C4(t9, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_1EAD4C(r0 + 0x1c, r2 + 0x2b7);
    t12 = (u32)sub_1DA8C4(t11, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_1EAD4C(r0 + 0x1c, r2 + 0x2c6);
    t14 = (u32)sub_1DA8C4(t13, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_1EAD4C(r0 + 0x1c, r2 + 0x2ba);
    t16 = (u32)sub_1DA8C4(t15, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_1EAD4C(r0 + 0x1c, r2 + 0x2c9);
    t18 = *G<u32>(t17 + 0x5a8);
    t19 = *G<u32>(t17 + 4);
    if (r1 == 0) return sub_1DA8F8(t17, t18, t17 + 0x5a8, t19, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r1;
    r4 = r0;
    r5 = r2;
    r3 = t19;
    r14 = 0;
    f0 = 0.0f;
    r1 = t18;
    r0 = t17;
    r2 = t17 + 0x5a8;
    *G<u32>(r2) = r1 | 4;
    return sub_201BF8(r3, r0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
}

// 0x1daa80: machine-generated draft
// not decompiled yet: sub_1DA254, sub_1DA2DC, sub_1DA308, sub_1DA6E4, sub_1DB6C8, sub_1DB780, sub_1E0A60, sub_1E65D8, sub_1EA254, sub_1F3F0C, sub_1F4724
GFUNC(0x1daa80, u32, sub_1DAA80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t55{}, t57{}, t58{}, t60{}, t61{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t72{}, t73{}, t76{}, t77{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t90{}, t92{};
    float t93{}, t94{}, t95{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x54);
    t2 = *G<u32>(r0 + 0x98);
    t3 = *G<u8>(r0 + 0xc3);
    r4 = r0;
    r6 = 0;
    r1 = 0x9c4;
    r12 = t2;
    r7 = 1;
    r5 = 0;
    r0 = t3;
    if (t1 != 0) {
        if (r0 == 1) goto L_1dac78;
        r1 = 0x122f;
        if (r0 == 2) goto L_1dad74;
        goto L_1dadf4;
    }
    if (r0 != 2) {
        if (r0 == 1) goto L_1dabfc;
        if (r0 == 2) goto L_1daaf0;
        goto L_1dac70;
    }
    t4 = *G<u32>(r4 + 0x34);
    r3 = t4;
    if (t4 == 0x17) goto L_1dab70;
L_1daaf0:
    t5 = *G<u32>(r4 + 0x34);
    r0 = t5;
    switch (t5) {
        case 0: goto L_1dac2c;
        case 1: goto L_1dac54;
        case 2: goto L_1dac54;
        case 3: goto L_1dac54;
        case 4: goto L_1dac54;
        case 5: goto L_1dac54;
        case 6: goto L_1dac54;
        case 7: goto L_1dac54;
        case 8: goto L_1dac54;
        case 9: goto L_1dac2c;
        case 10: goto L_1dac2c;
        case 11: goto L_1dac54;
        case 12: goto L_1dac54;
        case 13: goto L_1dac54;
        case 14: goto L_1dac2c;
        case 15: goto L_1dac2c;
        case 16: goto L_1dac2c;
        case 17: goto L_1dac2c;
        case 18: goto L_1dac2c;
        case 19: goto L_1dac2c;
        case 20: goto L_1dac2c;
        case 21: goto L_1dac2c;
        case 22: goto L_1dac2c;
        case 23: goto L_1dac2c;
        case 24: goto L_1dac54;
        case 25: goto L_1dac54;
        case 26: goto L_1dac54;
        case 27: goto L_1dac54;
    }
    goto L_1dac2c;
L_1dab70:
    *G<u8>(r4 + 0xc8) = r7;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t7 = (u32)sub_1EA254(r12, 0x1234, *G<u32>(r4 + 0x30), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = r6;
    t8 = *G<u32>(r4 + 0x34);
    t10 = (u32)sub_1E0A60(*G<u32>(0x2ef478), t8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_1DB780(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_1DA308(*G<u32>(*G<u32>(r4 + 8) + 0x1c) + 0x4ee8, 0, 0, 0, 0.0f);
    t17 = (u32)sub_1F3F0C(*G<u32>(*G<u32>(r4 + 8) + 0x1c) + 0x4ee8);
    t19 = (u32)sub_1DA6E4(*G<u32>(r4 + 8));
    r2 = 0;
    r1 = 0;
    r0 = t19;
    r3 = 0;
    r14 = 0;
    goto L_1db088;
L_1dabfc:
    t20 = *G<u32>(r4 + 0x34);
    r2 = t20;
    r0 = t20 - 4;
    if ((t20 - 4) <= 9) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t21 = (u32)sub_1EA254(r12, r1, r2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        goto L_1dac70;
    }
L_1dac2c:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t22 = (u32)sub_1EA254(r12, 0x920, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t22;
    r14 = 0;
    goto L_1dac70;
L_1dac54:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t24 = (u32)sub_1EA254(r12, 0x9ad, *G<u32>(r4 + 0x34), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t24;
    r14 = 0;
L_1dac70:
    r5 = 1;
    goto L_1db088;
L_1dac78:
    t25 = *G<u32>(r4 + 0x34);
    r0 = t25 - 4;
    switch (t25 - 4) {
        case 0: goto L_1daccc;
        case 1: goto L_1dacdc;
        case 2: goto L_1dacec;
        case 3: goto L_1dacfc;
        case 4: goto L_1dad0c;
        case 5: goto L_1dad1c;
        case 6: goto L_1daf54;
        case 7: goto L_1daf7c;
        case 8: goto L_1dafa4;
        case 9: goto L_1dad4c;
    }
    goto L_1dacb4;
L_1dacb4:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t26 = *G<u32>(r4 + 0x30);
    t27 = *G<u32>(r4 + 0x34);
    r1 = 0x9ae;
    r0 = r12;
    r2 = t26;
    r3 = t27;
    goto L_1db01c;
L_1daccc:
    t28 = *G<u32>(r4 + 0x3c);
    r3 = t28;
    if (t28 != 0) goto L_1dae14;
    goto L_1dad28;
L_1dacdc:
    t29 = *G<u32>(r4 + 0x3c);
    r3 = t29;
    if (t29 != 0) goto L_1dae14;
    goto L_1dad28;
L_1dacec:
    t30 = *G<u32>(r4 + 0x3c);
    r3 = t30;
    if (t30 != 0) goto L_1dae44;
    goto L_1dad28;
L_1dacfc:
    t31 = *G<u32>(r4 + 0x3c);
    r2 = t31;
    if (t31 != 0) goto L_1dae74;
    goto L_1dad28;
L_1dad0c:
    t32 = *G<u32>(r4 + 0x3c);
    r2 = t32;
    if (t32 != 0) goto L_1dae74;
    goto L_1dad28;
L_1dad1c:
    t33 = *G<u32>(r4 + 0x3c);
    r2 = t33;
    if (t33 != 0) goto L_1daed0;
L_1dad28:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t35 = (u32)sub_1EA254(r12, r1, *G<u32>(r4 + 0x34), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r3 = 0;
    r0 = t35;
    r1 = 0;
    r14 = 0;
    r5 = 1;
    goto L_1db088;
L_1dad4c:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t36 = (u32)sub_1EA254(r12, 0x934, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t36;
    r14 = 0;
    goto L_1db088;
L_1dad74:
    t37 = *G<u32>(r4 + 0x34);
    r0 = t37;
    switch (t37) {
        case 0: goto L_1dadf4;
        case 1: goto L_1dae08;
        case 2: goto L_1dae08;
        case 3: goto L_1dae38;
        case 4: goto L_1dae68;
        case 5: goto L_1daec4;
        case 6: goto L_1daef4;
        case 7: goto L_1daef4;
        case 8: goto L_1daf24;
        case 9: goto L_1dadf4;
        case 10: goto L_1dadf4;
        case 11: goto L_1daf54;
        case 12: goto L_1daf7c;
        case 13: goto L_1dafa4;
        case 14: goto L_1dadf4;
        case 15: goto L_1dadf4;
        case 16: goto L_1dadf4;
        case 17: goto L_1dadf4;
        case 18: goto L_1dadf4;
        case 19: goto L_1dadf4;
        case 20: goto L_1dadf4;
        case 21: goto L_1dadf4;
        case 22: goto L_1dadf4;
        case 23: goto L_1dadf4;
        case 24: goto L_1dafcc;
        case 25: goto L_1daffc;
        case 26: goto L_1db024;
        case 27: goto L_1db044;
    }
    goto L_1dadf4;
L_1dadf4:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t38 = *G<u32>(r4 + 0x30);
    t39 = *G<u32>(r4 + 0x34);
    r0 = r12;
    r2 = t38;
    r3 = t39;
    goto L_1db01c;
L_1dae08:
    t40 = *G<u32>(r4 + 0x3c);
    r3 = t40;
    if (t40 == 0) goto L_1db068;
L_1dae14:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t42 = (u32)sub_1EA254(r12, 0x91a, *G<u32>(r4 + 0x38), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r0 = t42;
    r3 = 0;
    r14 = 0;
    goto L_1db088;
L_1dae38:
    t43 = *G<u32>(r4 + 0x3c);
    r3 = t43;
    if (t43 == 0) goto L_1db068;
L_1dae44:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t45 = (u32)sub_1EA254(r12, 0x91c, *G<u32>(r4 + 0x38), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r0 = t45;
    r3 = 0;
    r14 = 0;
    goto L_1db088;
L_1dae68:
    t46 = *G<u32>(r4 + 0x3c);
    r2 = t46;
    if (t46 == 0) goto L_1db068;
L_1dae74:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t47 = (u32)sub_1EA254(r12, 0x91f, r2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r3 = 0;
    r0 = t47;
    r2 = 0;
    r14 = 0;
    goto L_1db088;
L_1daec4:
    t48 = *G<u32>(r4 + 0x3c);
    r2 = t48;
    if (t48 == 0) goto L_1db068;
L_1daed0:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t49 = (u32)sub_1EA254(r12, 0x921, r2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r3 = 0;
    r0 = t49;
    r2 = 0;
    r14 = 0;
    goto L_1db088;
L_1daef4:
    t50 = *G<u32>(r4 + 0x40);
    r3 = t50;
    if (t50 == 0) goto L_1db068;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t52 = (u32)sub_1EA254(r12, 0x91b, *G<u32>(r4 + 0x38), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r0 = t52;
    r3 = 0;
    r14 = 0;
    goto L_1db088;
L_1daf24:
    t53 = *G<u32>(r4 + 0x40);
    r3 = t53;
    if (t53 == 0) goto L_1db068;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t55 = (u32)sub_1EA254(r12, 0x91d, *G<u32>(r4 + 0x38), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r0 = t55;
    r3 = 0;
    r14 = 0;
    goto L_1db088;
L_1daf54:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t57 = (u32)sub_1EA254(r12, 0x9c8, *G<u32>(r4 + 0x38), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t57;
    r14 = 0;
    goto L_1db088;
L_1daf7c:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t58 = (u32)sub_1EA254(r12, 0x9c9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t58;
    r14 = 0;
    goto L_1db088;
L_1dafa4:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t60 = (u32)sub_1EA254(r12, 0x933, *G<u32>(r4 + 0x38), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t60;
    r14 = 0;
    goto L_1db088;
L_1dafcc:
    t61 = *G<u32>(r4 + 0x44);
    r3 = t61;
    if (t61 == 0) goto L_1db068;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t63 = (u32)sub_1EA254(r12, 0x1235, *G<u32>(r4 + 0x38), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r0 = t63;
    r3 = 0;
    r14 = 0;
    goto L_1db088;
L_1daffc:
    t64 = *G<u32>(r4 + 0x48);
    r3 = t64;
    if (t64 == 0) goto L_1db068;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    r2 = *G<u32>(r4 + 0x38);
    r1 = 0x1236;
    r0 = r12;
L_1db01c:
    t66 = (u32)sub_1EA254(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t66;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1db088;
L_1db024:
    t67 = *G<u32>(r4 + 0x4c);
    r3 = t67;
    if (t67 == 0) goto L_1db068;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    r2 = *G<u32>(r4 + 0x38);
    r1 = 0x1237;
    goto L_1db060;
L_1db044:
    t69 = *G<u32>(r4 + 0x50);
    r3 = t69;
    if (t69 == 0) goto L_1db068;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    r2 = *G<u32>(r4 + 0x38);
    r1 = 0x1238;
L_1db060:
    r0 = r12;
    goto L_1db01c;
L_1db068:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t72 = (u32)sub_1EA254(r12, 0x9ad, *G<u32>(r4 + 0x34), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t72;
    r14 = 0;
    r5 = 1;
L_1db088:
    *G<u32>(r4 + 0xd4) = r6;
    t73 = *G<u32>(r4 + 0x98);
    t76 = vcallx(t73, 8, *G<u32>(*G<u32>(t73) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t95 = xr.s3;
    t94 = xr.s2;
    t93 = xr.s0;
    r0 = t76;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t93;
    f2 = t94;
    f3 = t95;
    if (t76 != 0) {
        t77 = *G<u32>(r4 + 0xb4);
        HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t77, 0, 0));
        *G<u32>(r4 + 0xd4) = 0x2a;
        t79 = *G<u32>(r4 + 0xd4);
        *G<u32>(r4 + 0xd4) = t79 + 1;
        r0 = t79 + 1;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t80 = (u32)sub_1DB6C8(r4, 0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t82 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (r5 != 0) { *G<u8>(r4 + 0xc1) = ((r5 != 0) ? 8 : t82); }
    r1 = 0;
    r0 = ((r5 != 0) ? 8 : t82);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) {
        *G<u8>(r4 + 0xc1) = 7;
        *G<u8>(r4 + 0xc0) = r7;
        *G<u32>(r4 + 0xd4) = r6;
        t83 = (u32)sub_1DA2DC(r4 + 0xd8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t84 = *G<u8>(r4 + 0xc3);
        t85 = *G<u32>(r4 + 0x34);
        r0 = t84;
        r1 = t85;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t85;
        if (t84 == 2) {
            goto L_1db128;
        L_1db128:
            t86 = *G<u32>(0x2ec8d0);
            t88 = *G<u32>(*G<u32>(t86 + 0x138));
            if (t88 > r1) { *G<u32>(t86 + 0x140) = r1; }
            if (t88 > r1) { *G<u8>(t86 + 0x148) = r7; }
            t89 = (u32)HAND(Cursor_ElementAddr(t86 + 0x134, ((t88 <= r1) ? 0xffffffff : r1)));
            *G<u32>(t86 + 0x144) = t89;
            t90 = *G<u8>(t89 + 0x19);
            r0 = t89;
            r5 = t86 + 0x134;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r6 = t90;
        }
        t92 = (u32)sub_1F4724(*G<u32>(r4 + 0x30));
        return sub_1DA254(r4 + 0xd8, (u32)(u16)r6, t92, r3, f0, f1);
    }
    return r0;
}

// 0x1db284: machine-generated draft
// not decompiled yet: sub_1D36DC, sub_1DA8C4, sub_1DA914, sub_1DB458, sub_1DB588, sub_1DB6C8, sub_1EA5A0, sub_1EA62C, sub_1EAD4C
GFUNC(0x1db284, u32, sub_1DB284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f3{}, f5{}, f16{};
    u32 t1{}, t10{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1db2b0{}, cnd_1db33c{};
    t1 = *G<u16>(r0 + 0x82);
    r4 = r0;
    r6 = r1;
    r7 = 0x2ed2a0;
    r8 = 0;
    r0 = t1;
    if (r1 != 0) {
        r5 = 0;
        if ((s32)r0 > (s32)0) {
        L_1db2b0:
            t2 = *G<u32>((r4 + (r5 << 2)) + 0x64);
            HAND(HandlePool_Stop(*G<u32>(r7), t2, 1, 0));
            t5 = (u32)sub_1EA62C();
            t6 = *G<u16>(r4 + 0x82);
            cnd_1db2b0 = (s32)t6 > (s32)(r5 + 1);
            r0 = t6;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_1db2b0) goto L_1db2b0;
        }
        t8 = (u32)sub_1EA5A0(*G<u32>(r7), 0, 0, r3, f0, f1);
        t9 = *G<u8>(r4 + 0x7c);
        *G<u8>(r4 + 0xc1) = t9;
        *G<u16>(r4 + 0x82) = r8;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u16>(r4 + 0x82) = (u32)(u16)(r0 - 1);
        t10 = *G<u32>((r4 + ((u32)(u16)(r0 - 1) << 2)) + 0x64);
        HAND(HandlePool_Stop(*G<u32>(r7), t10, 1, 1));
        *G<u32>((r4 + ((u32)*G<u16>(r4 + 0x82) << 2)) + 0x64) = r8;
        t14 = *G<u8>(*G<u16>(r4 + 0x82) + (r4 + 0x7c));
        *G<u8>(r4 + 0xc1) = t14;
        r0 = t14;
        r3 = 0;
        r2 = 0;
        r1 = r4 + 0x7c;
        r14 = 0;
    }
    cnd_1db33c = (r0 & 0xff) != 0xb;
    r0 = r0 & 0xff;
    if (!(cnd_1db33c)) {
        t16 = (u32)sub_1D36DC(*G<u32>(r4 + 0x9c), 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        *G<float>(r4 + 0x60) = 3.0f;
        r0 = t16;
        f16 = 0.30000001192092896f;
        r1 = 0;
        f0 = 3.0f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 == 0) {
            t17 = (u32)sub_1DB588(r4, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, f3);
            t18 = (u32)sub_1DB458(r4, 1, 0, 0, f16);
            t19 = (u32)sub_1DB6C8(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t20 = (u32)(s32)*G<s8>(r4 + 0xc7);
            t21 = (u32)sub_1DA914(t20);
            *G<u8>(r4 + 0xc6) = t21;
            t22 = (u32)sub_1EAD4C(r4 + 0xc, 0x57);
            t23 = (u32)(s32)*G<s8>(r4 + 0xc6);
            return sub_1DA8C4(t22, t23, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        }
    }
    return r0;
}

// 0x1db458: machine-generated draft
// not decompiled yet: sub_1E2430, sub_1F2F80, sub_1F34A4, sub_1F4724
GFUNC(0x1db458, u32, sub_1DB458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    bool cnd_1db4f8{}, cnd_1db56c{};
    t1 = *G<u32>(r0 + 0x2c);
    r4 = r0;
    r8 = r1;
    r7 = r2;
    f16 = f0;
    f18 = 1.0f;
    f17 = 0.0f;
    r0 = t1;
    if (r1 == 0) goto L_1db514;
    r5 = 0;
    if ((s32)r0 > (s32)0) {
    L_1db48c:
        t2 = *G<u32>(r4 + 0x30);
        r0 = t2;
        if (!((t2 == r5) && (r7 == 0))) {
            t3 = (u32)sub_1F4724(r5);
            r0 = t3;
            r1 = 0;
            r14 = 0;
            r6 = t3;
            if (t3 != 0) {
                t4 = subf_1DFE0C(r0, 0, 0, 0, f0);
                t5 = (u32)sub_1F34A4(r6, 0, 0, 0, t4);
                t6 = (u32)sub_1F2F80(r6, 1, 0, 0, f18, f16, 0, 0, f17);
                t7 = (u32)sub_1E2430(r6, 1);
                t8 = *G<u32>(r6 + 0xc);
                *G<u32>(r6 + 0xc) = t8 | 0x80;
                r0 = t8 | 0x80;
                r14 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
        t9 = *G<u32>(r4 + 0x2c);
        cnd_1db4f8 = (s32)t9 > (s32)(r5 + 1);
        r0 = t9;
        r5 = r5 + 1;
        if (cnd_1db4f8) goto L_1db48c;
    }
L_1db508:
    *G<u8>(r4 + 0xc5) = r8;
    return r0;
L_1db514:
    r5 = 0;
    if ((s32)r0 <= (s32)0) goto L_1db508;
L_1db520:
    t10 = *G<u32>(r4 + 0x30);
    r0 = t10;
    if (!((t10 == r5) && (r7 == 0))) {
        t11 = (u32)sub_1F4724(r5);
        r0 = t11;
        r1 = 0;
        r14 = 0;
        r6 = t11;
        if (t11 != 0) {
            t12 = (u32)sub_1F34A4(r0, 0, 0, 0, f18);
            t13 = (u32)sub_1F2F80(r6, 2, 0, 0, f17, f16, 0, 0, f17);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t14 = *G<u32>(r4 + 0x2c);
    cnd_1db56c = (s32)t14 > (s32)(r5 + 1);
    r0 = t14;
    r5 = r5 + 1;
    if (cnd_1db56c) goto L_1db520;
    goto L_1db508;
}

// 0x1dbcac: machine-generated draft
// not decompiled yet: sub_1FB13C, sub_2054A8, sub_205530, sub_205580, sub_205640, sub_205664, sub_2096D8, sub_209970
GFUNC(0x1dbcac, u32, sub_1DBCAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t25{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t20{}, t22{};
    bool cnd_1dbdf8{};
    const Frame fr(48);   // 48 bytes of locals
    if (r1 == 0) return r0;
    t1 = (u32)sub_1FB13C(r1);
    r4 = r0;
    r6 = r1;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 == 0) goto L_1dbdec;
    t2 = *G<u32>(r6 + 0x4dc);
    t3 = *G<u8>(r6 + 0x4f4);
    r2 = t2;
    r3 = t3;
    r0 = 0;
L_1dbce4:
    t4 = *G<u32>(r4 + (r0 << 3));
    r1 = t4;
    if (t4 == 0) goto L_1dbdf8;
    t5 = *G<u32>(r1 + 0xc);
    r12 = t5;
    if (t5 != r2) goto L_1dbdf8;
    t6 = *G<u8>(r1 + 0x4f4);
    r1 = t6;
    if (t6 != r3) goto L_1dbdf8;
    r5 = r4 + (r0 << 3);
    if ((r4 + (r0 << 3)) != 0) {
        t7 = *G<u32>(r4 + 0xa0);
        t8 = *G<u32>(r4 + 0xa4);
        *G<u32>(r4 + 0xa8) = t8;
        *G<u32>(r4 + 0xa4) = r6;
        r0 = t7;
        r1 = t8;
        if (t7 != 0) {
            t9 = *G<u32>(r0);
            t10 = *G<u32>(r5);
            r2 = t9;
            r1 = t10;
            if (t9 != t10) {
                t11 = (u32)(s32)*G<s8>(r0 + 5);
                t12 = (u32)sub_2054A8(r2, t11);
                t13 = xr.r1;
                r1 = t13;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t14 = *G<u8>(r4 + 0x12c);
        t16 = (u32)sub_2054A8(*G<u32>(r5), t14 & 1);
        t18 = (u32)sub_205664(fr + 8, r6, 1);
        t19 = (u32)sub_205640(fr + 0, r6, 1);
        t20 = *G<float>(fr + 0);
        *G<float>(fr + 0) = t20 + *G<float>(r6 + 0x4ec);
        t22 = *G<float>(r6 + 0x4f0);
        *G<float>(fr + 4) = *G<float>(fr + 4) + t22;
        t25 = (u32)sub_205580(*G<u32>(r5), fr + 8);
        t29 = (u32)sub_205530(*G<u32>(r5), fr + 0);
        *G<u32>(r4 + 0xa0) = r5;
        t30 = *G<u32>(r5);
        r1 = 0;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 0x4ec;
        f16 = 0.0f;
        if (t30 != 0) {
            t31 = (u32)sub_209970(r0, 0, 0, r3, f16, -1.0f, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t31;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x12d) = 3;
        t32 = (u32)sub_2096D8(r4, 0, 0, 0, f16);
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1dbdec:
    return r0;
L_1dbdf8:
    cnd_1dbdf8 = (s32)(r0 + 1) < (s32)0x14;
    r0 = r0 + 1;
    if (cnd_1dbdf8) goto L_1dbce4;
    return r0;
}

// 0x1dc3b8: machine-generated draft
// not decompiled yet: sub_1DF898, sub_28A55C
GFUNC(0x1dc3b8, u32, sub_1DC3B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t26{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t17{};
    bool cnd_1dc3b8{}, cnd_1dc3d0{}, cnd_1dc3f0{};
    t1 = *G<u8>(r0 + 0x3f4);
    cnd_1dc3b8 = t1 == r1;
    r5 = r1;
    r4 = r0;
    r1 = t1;
    if (!(cnd_1dc3b8)) {
        t2 = *G<u32>((r4 + (r5 << 2)) + 0x3e8);
        t3 = *G<u32>((r4 + (r1 << 2)) + 0x3e8);
        cnd_1dc3d0 = r1 == 1;
        r2 = r4 + (r5 << 2);
        r0 = r4 + 0x300;
        r7 = t2;
        r6 = t3;
        r1 = ((r1 == 1) ? 0x35 : r1);
        if (!(cnd_1dc3d0)) {
            if (r1 == 2) { *G<u16>(r0 + 0x72) = ((r1 != 2) ? 0x32 : ((r1 == 2) ? 0x37 : r1)); }
            cnd_1dc3f0 = r1 == 2;
            r1 = ((r1 != 2) ? 0x32 : ((r1 == 2) ? 0x37 : r1));
            if (cnd_1dc3f0) goto L_1dc408;
        }
        *G<u16>(r0 + 0x72) = r1;
    L_1dc408:
        t4 = (u32)sub_28A55C();
        *G<u8>(r4 + 0x3f4) = r5;
        HAND(Pool_StopLink(*G<u32>(0x2ed2a0), r6, r7, 1));
        t6 = *G<u8>(r4 + 0x3f4);
        r0 = 0x2ec8d0;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x2d1b38;
        r7 = 0x2ef7a8;
        r5 = 1;
        if (t6 != 0) {
            r8 = 0;
            if (r1 == 1) goto L_1dc4c4;
            if (r1 != 2) goto L_1dc4c0;
            t7 = *G<u32>(r0);
            t9 = *G<u32>(*G<u32>(t7 + 4));
            r4 = t7;
            r1 = 6;
            r0 = t9;
            if (t9 > 6) goto L_1dc4e4;
            goto L_1dc4dc;
        }
        t10 = *G<u32>(r0);
        t12 = *G<u32>(*G<u32>(t10 + 4));
        if (t12 > 2) { *G<u32>(t10 + 0xc) = 2; }
        if (t12 > 2) { *G<u8>(t10 + 0x14) = r5; }
        t13 = (u32)HAND(Cursor_ElementAddr(t10, ((t12 <= 2) ? 0xffffffff : 2)));
        *G<u32>(t10 + 0x10) = t13;
        t14 = *G<u16>(t13);
        t16 = (u32)sub_1DF898(t14, 0, 0, r3, *G<float>(r6), f1, 0, 0, f2, f3);
        t17 = xr.s0;
        t18 = *G<u32>(r7);
        *G<u32>(t18 + 0xc) = r5;
        r4 = t10;
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r14 = 0;
        f0 = t17;
        r3 = 0;
    }
L_1dc4c0:
    return r0;
L_1dc4c4:
    t19 = *G<u32>(r0);
    t21 = *G<u32>(*G<u32>(t19 + 4));
    r4 = t19;
    r1 = 5;
    r0 = t21;
    if (t21 > 5) goto L_1dc4e4;
L_1dc4dc:
    r1 = 0xffffffff;
    goto L_1dc4ec;
L_1dc4e4:
    *G<u32>(r4 + 0xc) = r1;
    *G<u8>(r4 + 0x14) = r5;
L_1dc4ec:
    t22 = (u32)HAND(Cursor_ElementAddr(r4, r1));
    *G<u32>(r4 + 0x10) = t22;
    t24 = *G<u16>(t22);
    HAND(Bgm_Update(t24, *G<float>(r6)));
    t26 = *G<u32>(r7);
    *G<u32>(t26 + 0xc) = r8;
    return t26;
}

// 0x1dd214: machine-generated draft
// not decompiled yet: sub_28BCE4, sub_28C0AC, sub_28C12C
GFUNC(0x1dd214, u32, sub_1DD214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t11{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t1{}, t2{}, t3{};
    bool cnd_1dd24c{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<float>(fr + 0x40);
    t2 = *G<float>(fr + 0x44);
    t3 = *G<float>(fr + 0x48);
    r4 = r0;
    r7 = r1;
    r8 = r2;
    r9 = r3;
    f16 = f0;
    f17 = f1;
    f18 = t1;
    f19 = t2;
    f20 = t3;
    r0 = 0;
L_1dd240:
    t4 = *G<u32>(r4 + (r0 << 2));
    r1 = t4;
    if (t4 == 0) goto L_1dd260;
    cnd_1dd24c = (s32)(r0 + 1) < (s32)0x280;
    r0 = r0 + 1;
    if (cnd_1dd24c) goto L_1dd240;
L_1dd258:
    r6 = 0;
    goto L_1dd28c;
L_1dd260:
    r5 = (u32)(u16)r0;
    if ((u32)(u16)r0 >= 0x280) goto L_1dd258;
    t5 = (u32)HAND(Game_Alloc_B(0x18));
    if (t5 != 0) { t6 = (u32)sub_28C12C(t5, r5); }
    *G<u32>(r4 + (r5 << 2)) = ((t5 != 0) ? t6 : t5);
    r1 = r5;
    r0 = ((t5 != 0) ? t6 : t5);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t5 != 0) ? t6 : t5);
L_1dd28c:
    *G<float>(fr + 0) = f18;
    *G<float>(fr + 4) = f19;
    *G<float>(fr + 8) = f20;
    t7 = (u32)sub_28C0AC(r6, r7, r8, r9, f16, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t8 = *G<u32>(r4 + 0xb28);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t8;
    r14 = 0;
    if (t8 != 0) {
        t11 = (u32)sub_28BCE4(r6, *G<u32>(*G<u32>(r0 + 0x10) + 0x4c), 0, r3, f0, f1);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r6;
}

// 0x1dd478: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1dd478, u32, sub_1DD478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{};
    u32 t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t4{}, t6{}, t7{}, t9{};
    float t1{}, t2{}, t3{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 8);
    t3 = *G<float>(r1 + 4);
    *G<float>(fr + 0) = t1 - f0;
    *G<float>(fr + 4) = t3;
    *G<float>(fr + 8) = t2 - f0;
    *G<float>(fr + 0xc) = t1 + f0;
    *G<float>(fr + 0x10) = t3 + f1;
    *G<float>(fr + 0x14) = t2 + f0;
    t4 = (u32)HAND(Game_Alloc_B(0x20));
    r5 = r0;
    r7 = r1;
    r10 = r2;
    r6 = 0;
    f16 = f0;
    f17 = f1;
    f2 = t1 + f0;
    f3 = t2 + f0;
    f4 = t1 - f0;
    f5 = t2 - f0;
    r3 = 0;
    r14 = 0;
    f0 = t3;
    r1 = 0;
    f1 = t3 + f1;
    r0 = t4;
    r2 = 0;
    if (t4 != 0) {
        *G<u16>(r0) = r6;
        *G<u16>(r0 + 2) = r6;
        *G<u32>(r0 + 4) = r6;
        *G<float>(r0 + 8) = 0.0f;
        *G<float>(r0 + 0xc) = 0.0f;
        *G<float>(r0 + 0x10) = 0.0f;
        *G<float>(r0 + 0x14) = 0.0f;
        *G<float>(r0 + 0x18) = 0.0f;
        *G<float>(r0 + 0x1c) = 0.0f;
        r1 = r0;
        f0 = 0.0f;
    }
    *G<u32>(r5) = r0;
    *G<u16>(r0) = 4;
    *G<u16>(*G<u32>(r5) + 2) = 1;
    t6 = *G<u32>(r5);
    t7 = (u32)sub_20BDE8(t6 + 8, fr + 0);
    t9 = (u32)sub_20BDE8(t6 + 0x14, fr + 0xc);
    t11 = (u32)HAND(Game_Alloc(0x28));
    r9 = 4;
    r0 = t11;
    r8 = 1;
    r1 = 0;
    r4 = ((t11 == 0) ? 0 : (t6 + 8));
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t11 != 0) {
        t12 = (u32)HAND(VecCtor(r0, 0x2960bc, 0x28, 1));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t12;
        r14 = 0;
        r4 = t12;
    }
    *G<u32>(r4 + 4) = 2;
    *G<u32>(r4) = r6;
    *G<u8>(r4 + 8) = r9;
    *G<u8>(r4 + 9) = r6;
    *G<u16>(r4 + 0xa) = r6;
    r0 = 2;
    if (r10 != 0) {
        t13 = (u32)HAND(Game_Alloc_B(0x14));
        t14 = (u32)sub_20BDE8(t13, r7);
        *G<float>(t13 + 0xc) = f16;
        *G<float>(t13 + 0x10) = f17;
        *G<u32>(r4 + 0x24) = t13;
        r0 = t14;
        r1 = t13 + 0xc;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t13;
    } else {
        t16 = (u32)HAND(Game_Alloc_B(0x18));
        t17 = (u32)sub_20BDE8(t16 + 4, r7);
        *G<float>(t16 + 0x10) = f16;
        *G<float>(t16 + 0x14) = f17;
        *G<u32>(r4 + 0x24) = t16;
        r0 = t17;
        r1 = t16 + 0x10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t16;
    }
    t19 = *G<u32>(r5);
    *G<u32>(t19 + 4) = r4;
    *G<u8>(r5 + 8) = r8;
    return t19;
}

// 0x1dde58: machine-generated draft
// not decompiled yet: sub_1ED66C
GFUNC(0x1dde58, u32, sub_1DDE58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{}, t6{};
    t1 = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(t1 + 0x10);
    r5 = r0;
    r4 = t1;
    r0 = t2;
    if ((t2 & 8) != 0) {
        t3 = (u32)sub_1ED66C(r4 + 0x30, r4 + 0x20);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
    }
    t4 = *G<float>(r4 + 0x34);
    t5 = subf_1FB544(0, 0, 0, 0, t4 * 40.7436637878418f, 40.7436637878418f);
    *G<float>(r5 + 8) = t5;
    *G<float>(r5 + 4) = 0.0f;
    t6 = subf_20BE04(0, 0, 0, 0, t4 * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    *G<float>(r5) = t6;
    return 0;
}

// 0x1ddee0: machine-generated draft
// not decompiled yet: sub_1DDFE8, sub_1DE058
GFUNC(0x1ddee0, u32, sub_1DDEE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1ddf5c{}, cnd_1ddfa4{}, cnd_1de028{};
    t1 = *G<u32>(r0 + 0x1c);
    r4 = r0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
        t2 = *G<u32>(r4 + 4);
        r2 = t2;
        if ((s32)t2 > (s32)0) {
            t3 = (u32)sub_1DDFE8(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) goto L_1ddfb0;
        }
        t4 = *G<u32>(r4 + 4);
        t5 = *G<u32>(r4 + 0x18);
        if ((s32)t4 <= (s32)0) { t6 = *G<u32>(r4 + 0xc); }
        r0 = (((s32)t4 <= (s32)0) ? t6 : t4);
        r1 = (((s32)t4 <= (s32)0) ? ((((s32)t4 <= (s32)0) ? t6 : t4) * t5) : t5);
        if ((s32)t4 > (s32)0) {
            if (r1 != 0) {
                t7 = *G<u32>(r4 + 0xc);
                r2 = t7;
                r1 = ((r1 - 1) * t7) + r0;
                r0 = t7;
            }
        }
        t8 = (u32)sub_1DDFE8(r4, r1, r1 + r0, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t8;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) {
            t9 = *G<u32>(r4 + 0x24);
            if ((s32)t9 >= (s32)0) { t10 = *G<u32>(r4 + 0x28); }
            cnd_1ddf5c = ((s32)t9 < (s32)0) || ((s32)(((s32)t9 >= (s32)0) ? t10 : r3) < (s32)0);
            r1 = t9;
            r3 = (((s32)t9 >= (s32)0) ? t10 : r3);
            if (cnd_1ddf5c) goto L_1ddfd4;
            t11 = *G<u32>(r4 + 0x1c);
            r0 = t11;
            if ((s32)t11 <= (s32)0) goto L_1ddfc8;
            if ((s32)r3 > (s32)r1) { t12 = *G<u32>(r4 + 0x148); }
            r0 = (((s32)r3 > (s32)r1) ? t12 : r0);
            r12 = (((s32)r3 > (s32)r1) ? 0x14 : r12);
            if ((s32)r3 > (s32)r1) {
            L_1ddf8c:
                t13 = *G<u8>(r0 + (r12 + ((r1 + (r1 << 1)) << 3)));
                r2 = t13;
                if ((t13 == 1) || (t13 == 2)) goto L_1ddfb4;
                cnd_1ddfa4 = (s32)r3 > (s32)(r1 + 1);
                r1 = r1 + 1;
                if (cnd_1ddfa4) goto L_1ddf8c;
            }
        }
    }
L_1ddfb0:
    return r0;
L_1ddfb4:
    t14 = (u32)sub_1DE058(r4, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t15 = *G<u32>(r4 + 0x1c);
    *G<u32>(r4 + 0x1c) = t15 - 1;
    r0 = t15;
    r1 = t15 - 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ddfc8:
    *G<u32>(r4 + 0x24) = 0xffffffff;
    *G<u32>(r4 + 0x28) = 0xffffffff;
    r0 = 0xffffffff;
L_1ddfd4:
    t16 = *G<u32>(r4 + 0x10);
    t17 = *G<u32>(r4 + 0x1c);
    r2 = t16;
    r0 = (((s32)t17 <= (s32)0) ? 1 : t17);
    r1 = 0;
    if ((s32)t17 > (s32)0) {
        if ((s32)r2 > (s32)r1) { t18 = *G<u32>(r4 + 0x148); }
        r0 = (((s32)r2 > (s32)r1) ? t18 : r0);
        r3 = (((s32)r2 > (s32)r1) ? 0x14 : r3);
        if ((s32)r2 > (s32)r1) {
        L_1de010:
            t19 = *G<u8>(r0 + (r3 + ((r1 + (r1 << 1)) << 3)));
            r12 = t19;
            if ((t19 == 1) || (t19 == 2)) goto L_1de03c;
            cnd_1de028 = (s32)r2 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_1de028) goto L_1de010;
        }
        r0 = 0;
    }
    return r0;
L_1de03c:
    t20 = (u32)sub_1DE058(r4, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x1c) = *G<u32>(r4 + 0x1c) - 1;
    return 1;
}

// 0x1de260: machine-generated draft
// not decompiled yet: sub_203168, sub_203380, sub_20A638
GFUNC(0x1de260, u32, sub_1DE260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t23{}, t24{}, t3{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    t1 = *G<u32>(r0 + 0x148);
    t2 = *G<u32>(fr + 0x48);
    t3 = *G<u8>((t1 + ((r1 + (r1 << 1)) << 3)) + 0x15);
    r6 = r2;
    r7 = r3;
    r5 = t2;
    r4 = t1 + ((r1 + (r1 << 1)) << 3);
    r1 = t3;
    r2 = t1;
    if (t3 == 0) {
        t4 = *G<u32>(r0 + 0x14);
        t5 = *G<u32>(0x2ed2d8);
        r0 = t4 - 0x80;
        f1 = 0.5f;
        r1 = t5;
        f0 = (float)(s32)(t4 - 0x80);
        f16 = (float)(s32)(t4 - 0x80) * 0.5f;
        if ((t5 & 1) == 0) {
            t6 = (u32)sub_20A638(0x2ed2d8);
            t7 = xr.r1;
            r0 = t6;
            r1 = t7;
            r14 = 0;
            if (t6 != 0) {
                *G<float>(0x2ed2dc) = 0.125f;
                *G<float>(0x2ed2e0) = 0.125f;
                r0 = 0x2ed2d8;
                f0 = 0.125f;
            }
        }
        t8 = *G<u8>(r4 + 0x14);
        r0 = t8;
        switch (t8) {
            case 0: goto L_1de4a0;
            case 1: goto L_1de4a0;
            case 2: goto L_1de4a0;
            case 3: goto L_1de4a0;
            case 4: goto L_1de4ac;
            case 5: goto L_1de308;
        }
        goto L_1de4a0;
    L_1de308:
        t9 = *G<u32>(r6);
        t10 = *G<u32>(r4);
        r1 = t9;
        r0 = t10;
        if (t9 != t10) {
            *G<u32>(fr + 0) = 0;
            t12 = (u32)sub_203380(r7, *G<u32>(r0 + 0x10), 0x200, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
            t13 = *G<u32>(r4);
            *G<u32>(r6) = t13;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t13;
            r14 = 0;
        }
        t14 = *G<u32>(0x2fd85c);
        r0 = t14;
        if ((t14 & 1) == 0) {
            t15 = (u32)sub_20A638(0x2fd85c);
            t16 = xr.r1;
            r0 = t15;
            r1 = t16;
            r14 = 0;
            if (t15 != 0) {
                *G<float>(0x347f80) = 1.0f;
                *G<float>(0x347f84) = 0.0f;
                *G<float>(0x347f88) = 0.0f;
                *G<float>(0x347f8c) = 0.0f;
                *G<float>(0x347f90) = 1.0f;
                *G<float>(0x347f94) = 0.0f;
                r0 = 0x2fd85c;
                f1 = 1.0f;
                f0 = 0.0f;
                r1 = 0x347f8c;
            }
        }
        r0 = 0x347f80;
        r1 = fr + 8;
        if ((fr + 8) != 0x347f80) {
            t17 = *G<float>(r0);
            t18 = *G<float>(r0 + 4);
            t19 = *G<float>(r0 + 8);
            t20 = *G<float>(r0 + 0xc);
            t21 = *G<float>(r0 + 0x10);
            t22 = *G<float>(r0 + 0x14);
            *G<float>(fr + 8) = t17;
            *G<float>(fr + 0xc) = t18;
            *G<float>(fr + 0x10) = t19;
            *G<float>(fr + 0x14) = t20;
            *G<float>(fr + 0x18) = t21;
            *G<float>(fr + 0x1c) = t22;
            f0 = t17;
            f1 = t18;
            f2 = t19;
            f3 = t20;
            f4 = t21;
            f5 = t22;
            r1 = fr + 8;
        }
        r0 = r4 + 4;
        r1 = (((fr + 0x20) != (r4 + 4)) ? (r4 + 4) : (fr + 0x20));
        if ((fr + 0x20) == (r4 + 4)) {
            t23 = *G<u32>(r0);
            *G<u32>(fr + 0) = t23;
            t24 = *G<u32>(r0 + 4);
            *G<u32>(fr + 4) = t24;
            r2 = t23;
            r1 = fr + 0;
            r0 = t24;
        }
        t25 = *G<float>(r1);
        t26 = *G<float>(fr + 8);
        t27 = *G<float>(r1 + 4);
        t28 = *G<float>(fr + 0xc);
        t29 = *G<float>(fr + 0x10);
        *G<float>(fr + 0x20) = ((t26 * t25) + t28 * t27) + t29;
        t30 = *G<float>(r1);
        t31 = *G<float>(fr + 0x14);
        t32 = *G<float>(r1 + 4);
        t33 = *G<float>(fr + 0x18);
        t34 = *G<float>(fr + 0x1c);
        *G<float>(fr + 0x24) = ((t31 * t30) + t33 * t32) + t34;
        *G<float>(fr + 0x10) = ((t26 * t25) + t28 * t27) + t29;
        *G<float>(fr + 0x1c) = ((t31 * t30) + t33 * t32) + t34;
        t35 = *G<float>(0x2ed2dc);
        *G<float>(fr + 8) = t26 * t35;
        *G<float>(fr + 0x14) = t31 * t35;
        t36 = *G<float>(0x2ed2e0);
        *G<float>(fr + 0xc) = t28 * t36;
        *G<float>(fr + 0x18) = t33 * t36;
        if (r5 != 0) { t37 = *G<u32>(r5); }
        if (r5 == 0) { t38 = *G<u32>(r4 + 0x10); }
        *G<float>(fr + 0x20) = 64.0f;
        *G<float>(fr + 0x24) = 64.0f;
        *G<float>(fr + 0) = (float)(s32)(u32)(s32)(s16)((r5 == 0) ? t38 : ((r5 != 0) ? t37 : 0x2ed2dc)) + -32.0f;
        *G<float>(fr + 4) = (float)(s32)(u32)((s32)((r5 == 0) ? t38 : ((r5 != 0) ? t37 : 0x2ed2dc)) >> 0x10) + f16;
        t39 = (u32)sub_203168(r7, fr + 0, fr + 0x20, fr + 8);
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
L_1de4a0:
    return r0;
L_1de4ac:
    *G<u8>(r4 + 0x14) = 5;
    return 5;
}

// 0x1de4e8: machine-generated draft
GFUNC(0x1de4e8, u32, sub_1DE4E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1de504{};
    t1 = *G<u32>(r0 + 4);
    t2 = (u32)HAND(NodeOwner_SetVisible(t1, r1));
    r0 = t2;
    r5 = t1;
    r6 = r1;
    r14 = 0;
    r4 = 0;
    r1 = 0;
L_1de504:
    t3 = *G<u32>((r5 + (r4 << 2)) + 0x74);
    if (t3 != 0) { t4 = (u32)HAND(NodeOwner_SetVisible(t3, ((t3 != 0) ? r6 : r1))); }
    cnd_1de504 = (s32)(r4 + 1) < (s32)3;
    r0 = ((t3 != 0) ? t4 : t3);
    r1 = ((t3 != 0) ? r6 : r1);
    r4 = r4 + 1;
    if (cnd_1de504) goto L_1de504;
    t5 = *G<u32>(r5 + 0x94);
    r0 = t5;
    if (t5 != 0) {
        return HAND(NodeOwner_SetVisible(r0, r6));
    }
    return r0;
}

// 0x1df0cc: machine-generated draft
// not decompiled yet: sub_1DF6F8, sub_1DF758, sub_1DF764, sub_1DF808, sub_1DFCB4, sub_1E0678, sub_1ED66C, sub_1F3C04
GFUNC(0x1df0cc, u32, sub_1DF0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t11{}, t12{}, t13{}, t14{}, t19{}, t2{}, t20{}, t21{}, t25{}, t27{}, t31{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t43{}, t45{}, t50{}, t51{}, t52{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t69{}, t71{}, t72{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t9{}, t91{}, t92{}, t94{}, t95{}, t96{};
    float t15{}, t16{}, t17{}, t46{}, t47{}, t48{};
    bool cnd_1df234{}, cnd_1df520{}, cnd_1df644{}, cnd_1df6cc{};
    const Frame fr(192);   // 192 bytes of locals
    *G<u32>(fr + 140) = r0;
    *G<u32>(fr + 144) = r1;
    *G<u32>(fr + 148) = r2;
    *G<u32>(fr + 152) = r3;
    *G<float>(fr + 132) = f0;
    *G<float>(fr + 136) = f1;
    t2 = *G<u32>(*G<u32>(0x2ef5a4) + 8);
    r5 = r0;
    r7 = r3;
    r10 = 0x2ef5a0;
    f2 = 50.0f;
    f22 = f0;
    f23 = f1;
    f21 = 0.0f;
    f16 = 0.0f;
    f17 = 0.0f;
    f19 = 0.0f;
    f20 = 0.0f;
    f18 = 0.0f;
    r8 = t2 & 0xff;
    r0 = t2;
    f0 = -100.0f;
    if (r2 != 0) {
        f3 = -50.0f;
        f1 = 100.0f;
        if (r2 == 1) goto L_1df160;
        if (r2 == 2) goto L_1df178;
        if (r2 != 3) goto L_1df1ac;
        goto L_1df194;
    }
    f1 = u2f(r8);
    f16 = f0;
    f18 = 1.5707963705062866f;
    f20 = f0;
    f17 = (float)r8 * f2;
    f0 = (float)r8;
    goto L_1df1ac;
L_1df160:
    f2 = u2f(r8);
    f17 = f0;
    f19 = f1;
    f16 = (float)r8 * f3;
    f0 = (float)r8;
    goto L_1df1ac;
L_1df178:
    f0 = (float)r8;
    f16 = f1;
    f20 = f1;
    f18 = 4.71238899230957f;
    f17 = (float)r8 * f3;
    goto L_1df1ac;
L_1df194:
    f3 = u2f(r8);
    f19 = f0;
    f17 = f1;
    f18 = 3.1415927410125732f;
    f16 = (float)r8 * f2;
    f0 = (float)r8;
L_1df1ac:
    t4 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    t6 = *G<u32>(*G<u32>(r10 + 4) + 8);
    r0 = t6 & 0xff;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    r9 = 0;
    f25 = 0.5f;
    r6 = 0;
    if ((t6 & 0xff) > 0) {
    L_1df1e0:
        t8 = (u32)sub_1DF758(*G<u32>(r10 + 4), r6);
        t9 = *G<u8>(t8 + 4);
        r0 = t9;
        r1 = r6;
        r14 = 0;
        if (t9 == r4) {
            if (r7 == 0) goto L_1df250;
            t11 = (u32)sub_1DF808(*G<u32>(r10 + 4));
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = f22 + f23;
            f24 = f21;
            r11 = t11;
            if (!((f22 + f23) <= f21)) goto L_1df32c;
            t12 = (u32)sub_1F3C04(r0, r5);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1df380;
        }
        t13 = *G<u32>(r10 + 4);
        t14 = *G<u32>(t13 + 8);
        cnd_1df234 = (t14 & 0xff) > ((r6 + 1) & 0xff);
        r1 = t13;
        r0 = t14 & 0xff;
        r6 = (r6 + 1) & 0xff;
        if (cnd_1df234) goto L_1df1e0;
    }
L_1df250:
    f24 = ((r8 > 0) ? f21 : f24);
    r4 = 0;
    if (r8 <= 0) goto L_1df6a0;
L_1df260:
    t15 = *G<float>(r5);
    t16 = *G<float>(r5 + 4);
    t17 = *G<float>(r5 + 8);
    *G<float>(fr + 0x2c) = (t15 + f16) + f19 * (float)r4;
    *G<float>(fr + 0x30) = (t16 + f21) + f21 * (float)r4;
    *G<float>(fr + 0x34) = (t17 + f17) + f20 * (float)r4;
    t19 = *G<u32>(*G<u32>(r10 + 4));
    t20 = *G<u32>(t19 + ((r4 + (r4 << 1)) << 6));
    f0 = (t15 + f16) + f19 * (float)r4;
    r0 = t19;
    f6 = f21;
    f3 = f22 + f23 * (float)r4;
    f1 = (t16 + f21) + f21 * (float)r4;
    f2 = (t17 + f17) + f20 * (float)r4;
    f4 = (float)r4;
    f7 = (float)r4;
    f5 = (float)r4;
    r1 = r4 + (r4 << 1);
    r6 = t20;
    if (!((f22 + f23 * (float)r4) <= f24)) goto L_1df5fc;
    r0 = r9;
    if (r4 == 0) goto L_1df598;
    t21 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x38) = *G<u32>(t21 + 0x14);
    *G<u32>(fr + 0x3c) = *G<u32>(t21 + 0x18);
    *G<u32>(fr + 0x40) = *G<u32>(t21 + 0x1c);
    *G<float>(fr + 8) = f0;
    *G<float>(fr + 0xc) = f1;
    *G<float>(fr + 0x10) = f2;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0) = r0;
    t25 = *G<u32>(r6 + 0x30);
    t27 = (u32)sub_1E0678(t25, fr + 0x38, fr + 8, *G<u32>(fr + 0x90), f22, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t27;
    r14 = 0;
    goto L_1df628;
L_1df32c:
    *G<u32>(fr + 0x2c) = *G<u32>(r5);
    *G<u32>(fr + 0x30) = *G<u32>(r5 + 4);
    *G<u32>(fr + 0x34) = *G<u32>(r5 + 8);
    t31 = *G<u32>(r11 + 0x10);
    *G<u32>(fr + 0x20) = *G<u32>(t31 + 0x14);
    *G<u32>(fr + 0x24) = *G<u32>(t31 + 0x18);
    t34 = *G<u32>(t31 + 0x1c);
    *G<u32>(fr + 4) = r9;
    t35 = *G<u32>(fr + 0x90);
    *G<u32>(fr + 0x28) = t34;
    *G<u32>(fr + 0) = r9;
    t37 = (u32)sub_1E0678(*G<u32>(r11 + 0x30), fr + 0x20, fr + 0x2c, t35, f0, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t37;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1df380:
    *G<float>(fr + 0x14) = f21;
    *G<float>(fr + 0x18) = f18;
    *G<float>(fr + 0x1c) = f21;
    t38 = *G<u32>(r11 + 0x10);
    t39 = *G<u32>(t38 + 0x10);
    f0 = f21;
    r6 = fr + 0x14;
    r7 = fr + 8;
    r4 = t38;
    r0 = t39;
    if ((t39 & 8) != 0) {
        t40 = (u32)sub_1ED66C(r4 + 0x30, r4 + 0x20);
        r1 = 0;
        r0 = t40;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x30);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x34);
    t43 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0x10) = t43;
    t45 = (u32)sub_1DFCB4(*G<u32>(r11 + 0x30), r7, r6, 0, f25, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t45;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = 1;
    if (r8 > 1) {
    L_1df3fc:
        t46 = *G<float>(r5);
        t47 = *G<float>(r5 + 8);
        t48 = *G<float>(r5 + 4);
        *G<float>(fr + 0x20) = (t46 + f16) + f19 * (float)r4;
        *G<float>(fr + 0x24) = (t48 + f21) + f21 * (float)r4;
        *G<float>(fr + 0x28) = (t47 + f17) + f20 * (float)r4;
        t50 = (u32)sub_1DF764(*G<u32>(r10 + 4), r4 - 1);
        f0 = f22 + f23 * (float)r4;
        f2 = (t46 + f16) + f19 * (float)r4;
        f1 = (float)r4;
        f5 = t48;
        f7 = (float)r4;
        f6 = (float)r4;
        f4 = (float)r4;
        f3 = f21;
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t50;
        if ((f22 + f23 * (float)r4) <= f24) {
            t51 = (u32)sub_1F3C04(r0, fr + 0x20);
            r1 = 0;
            r0 = t51;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t52 = *G<u32>(r6 + 0x10);
            *G<u32>(fr + 0x2c) = *G<u32>(t52 + 0x14);
            *G<u32>(fr + 0x30) = *G<u32>(t52 + 0x18);
            *G<u32>(fr + 0x34) = *G<u32>(t52 + 0x1c);
            *G<u32>(fr + 0x50) = *G<u32>(fr + 0x20);
            *G<u32>(fr + 0x54) = *G<u32>(fr + 0x24);
            t58 = *G<u32>(fr + 0x28);
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 0x58) = t58;
            t59 = *G<u32>(r6 + 0x30);
            t61 = (u32)sub_1E0678(t59, fr + 0x2c, fr + 0x50, *G<u32>(fr + 0x90), f0, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t61;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t62 = *G<u32>(r6 + 0x10);
        t63 = *G<u32>(t62 + 0x10);
        r7 = t62;
        r0 = t63;
        if ((t63 & 8) != 0) {
            t64 = (u32)sub_1ED66C(r7 + 0x30, r7 + 0x20);
            r1 = 0;
            r0 = t64;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x38) = *G<u32>(r7 + 0x30);
        *G<u32>(fr + 0x3c) = *G<u32>(r7 + 0x34);
        *G<u32>(fr + 0x40) = *G<u32>(r7 + 0x38);
        *G<float>(fr + 0x44) = f21;
        *G<float>(fr + 0x48) = f18;
        *G<float>(fr + 0x4c) = f21;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t69 = (u32)sub_1DFCB4(*G<u32>(r6 + 0x30), fr + 0x38, fr + 0x44, 2, f25, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_1df520 = ((r4 + 1) & 0xff) < r8;
        r0 = r4 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1df520) goto L_1df3fc;
    }
    t71 = (u32)sub_1DF6F8(*G<u32>(r10 + 4), r11);
    return t71;
L_1df598:
    t72 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 8) = *G<u32>(t72 + 0x14);
    *G<u32>(fr + 0xc) = *G<u32>(t72 + 0x18);
    *G<u32>(fr + 0x10) = *G<u32>(t72 + 0x1c);
    *G<u32>(fr + 0x38) = *G<u32>(r5);
    *G<u32>(fr + 0x3c) = *G<u32>(r5 + 4);
    t78 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0x40) = t78;
    *G<u32>(fr + 4) = r0;
    t79 = *G<u32>(r6 + 0x30);
    t81 = (u32)sub_1E0678(t79, fr + 8, fr + 0x38, *G<u32>(fr + 0x90), f22, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t81;
    r14 = 0;
    goto L_1df628;
L_1df5fc:
    if (r4 != 0) {
        t82 = (u32)sub_1F3C04(r6, fr + 0x2c);
        r1 = 0;
        r0 = t82;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t83 = (u32)sub_1F3C04(r6, r5);
        r1 = 0;
        r0 = t83;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1df628:
    t84 = *G<u32>(r6 + 0x10);
    t85 = *G<u32>(t84 + 0x10);
    r7 = t84;
    r0 = t85;
    if ((t85 & 8) != 0) {
        t86 = (u32)sub_1ED66C(r7 + 0x30, r7 + 0x20);
        r1 = 0;
        r0 = t86;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x14) = *G<u32>(r7 + 0x30);
    *G<u32>(fr + 0x18) = *G<u32>(r7 + 0x34);
    *G<u32>(fr + 0x1c) = *G<u32>(r7 + 0x38);
    *G<float>(fr + 0x20) = f21;
    *G<float>(fr + 0x24) = f18;
    *G<float>(fr + 0x28) = f21;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t91 = (u32)sub_1DFCB4(*G<u32>(r6 + 0x30), fr + 0x14, fr + 0x20, 0, f25, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
    cnd_1df644 = ((r4 + 1) & 0xff) < r8;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = r4 + 1;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1df644) goto L_1df260;
L_1df6a0:
    t92 = *G<u32>(r10 + 4);
    if ((s32)*G<u32>(t92 + 8) <= (s32)0) return t92;
    r0 = t92;
    r1 = 0;
L_1df6cc:
    t94 = *G<u32>(r0);
    t95 = *G<u32>(r0 + 4);
    *G<u32>(t95 + (r1 << 2)) = t94 + ((r1 + (r1 << 1)) << 6);
    t96 = *G<u32>(r0 + 8);
    cnd_1df6cc = (s32)t96 > (s32)((r1 + 1) & 0xff);
    r2 = t96;
    r3 = t95;
    r4 = r1 + (r1 << 1);
    r12 = r1 + 1;
    r1 = (r1 + 1) & 0xff;
    if (cnd_1df6cc) goto L_1df6cc;
    return r0;
}

// 0x1df898: machine-generated draft
// not decompiled yet: sub_1DF044, sub_1E8864, sub_1ECB78, sub_28C1C8, sub_28C3E8, sub_28C7B0, sub_28C874
EXTRA_RESULTS(0x1df898, 4)
GFUNC(0x1df898, u32, sub_1DF898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t55{}, t57{}, t58{}, t60{}, t61{}, t62{}, t64{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t73{}, t8{};
    float t6{}, t65{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    *G<float>(fr + 8) = f0;
    *G<float>(fr + 12) = f1;
    t1 = *G<u8>(0x2ef609);
    t2 = *G<u32>(0x2efa88);
    t3 = *G<u16>(0x2ef610);
    r5 = r1;
    r4 = r0;
    r6 = 0;
    r10 = 0x2ef608;
    r7 = 0x2efa88;
    r2 = t1;
    r1 = t3;
    r0 = t2;
    if (t1 != 0) {
        t4 = *G<u8>(r10);
        t6 = *G<float>(*G<u32>(0x2ef870) + 0x114);
        t7 = *G<u32>(0x2ef7a8);
        *G<float>(fr + 0) = u2f(ftos((f0 / t6)));
        t8 = *G<u16>(r10 + 4);
        r2 = *G<u32>(t7 + 8);
        r3 = t8;
        f1 = t6;
        f2 = f0 / t6;
        f0 = u2f(ftos((f0 / t6)));
        if (t4 == 0) goto L_1df97c;
        t10 = (u32)HAND(Sound_Fade2Out(r0, r3, f2u(f0)));
        t11 = *G<u16>(r10 + 4);
        *G<u16>(r10 + 8) = t11;
        r2 = 0;
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
        goto L_1df9a4;
    }
    t12 = (u32)sub_1E8864(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        t13 = *G<u16>(r10 + 8);
        t15 = (u32)HAND(Sound_FadeOut(*G<u32>(r7), t13, 0));
        *G<u16>(r10 + 8) = r6;
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u16>(r10 + 4);
    t18 = (u32)sub_1E8864(*G<u32>(r7), t16, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = *G<u16>(r10 + 4);
        t21 = (u32)HAND(Sound_FadeOut(*G<u32>(r7), t19, 0));
        *G<u16>(r10 + 4) = r6;
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1df974:
    return (xr.s0 = f0, r0);
L_1df97c:
    if (r1 != 0) {
        if (r2 == 3) goto L_1df9c8;
    }
    if (!((r3 == 0) || (r3 == r4))) {
        t22 = (u32)HAND(Sound_FadeOut(r0, r3, 0));
        r2 = 0;
        r1 = 0;
        r0 = t22;
        r3 = 0;
        r14 = 0;
    }
L_1df9a4:
    *G<u16>(r10 + 4) = r4;
    r1 = r4;
    if (r4 == 0) goto L_1df974;
    t23 = *G<u8>(r10);
    r0 = t23;
    r11 = 0x2ec8d0;
    r8 = 1;
    if (t23 == 0) goto L_1df9e0;
    goto L_1dfa8c;
L_1df9c8:
    if (r1 != r4) { t24 = (u32)HAND(Sound_FadeOut(r0, r1, ((r1 != r4) ? 0 : r2))); }
    *G<u16>(r10 + 8) = r6;
    r2 = ((r1 != r4) ? 0 : r2);
    r0 = ((r1 != r4) ? t24 : r0);
    goto L_1df9a4;
L_1df9e0:
    t26 = (u32)sub_1E8864(*G<u32>(r7), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 0) {
        t27 = *G<u32>(r11);
        t28 = *G<u16>(r10 + 4);
        t30 = *G<u32>(*G<u32>(t27 + 0x2a4));
        if (t30 > t28) { *G<u32>(t27 + 0x2ac) = t28; }
        if (t30 > t28) { *G<u8>(t27 + 0x2b4) = r8; }
        t31 = (u32)HAND(Cursor_ElementAddr(t27 + 0x2a0, ((t30 <= t28) ? 0xffffffff : t28)));
        *G<u32>(t27 + 0x2b0) = t31;
        t32 = *G<u32>(t31 + 4);
        r0 = t32;
        r1 = 0;
        r4 = t27 + 0x2a0;
        r2 = 0;
        r14 = 0;
        r6 = t31;
        r9 = t32 & 3;
        if ((t32 & 3) != 0) {
            t34 = (u32)sub_28C1C8(*G<u32>(r7), r9);
            r0 = t34;
            r1 = 0;
            r14 = 0;
            if (t34 != 0) {
                t35 = *G<u32>(r11);
                t36 = *G<u8>(r6 + 8);
                t38 = *G<u32>(*G<u32>(t35 + 0x2c0));
                if (t38 > t36) { *G<u32>(t35 + 0x2c8) = t36; }
                if (t38 > t36) { *G<u8>(t35 + 0x2d0) = r8; }
                t39 = (u32)HAND(Cursor_ElementAddr(t35 + 0x2bc, ((t38 <= t36) ? 0xffffffff : t36)));
                *G<u32>(t35 + 0x2cc) = t39;
                t41 = (u32)sub_1ECB78(*G<u32>(r7), 0, r9);
                r0 = t41;
                r1 = 0;
                r4 = t35 + 0x2bc;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
        }
    }
L_1dfa8c:
    t42 = *G<u32>(r11);
    t43 = *G<u16>(r10 + 4);
    t45 = *G<u32>(*G<u32>(t42 + 0x2a4));
    if (t45 > t43) { *G<u32>(t42 + 0x2ac) = t43; }
    if (t45 > t43) { *G<u8>(t42 + 0x2b4) = r8; }
    t46 = (u32)HAND(Cursor_ElementAddr(t42 + 0x2a0, ((t45 <= t43) ? 0xffffffff : t43)));
    *G<u32>(t42 + 0x2b0) = t46;
    t47 = *G<u32>(r11);
    t48 = *G<u8>(t46 + 8);
    t50 = *G<u32>(*G<u32>(t47 + 0x2c0));
    if (t50 > t48) { *G<u32>(t47 + 0x2c8) = t48; }
    if (t50 > t48) { *G<u8>(t47 + 0x2d0) = r8; }
    t51 = (u32)HAND(Cursor_ElementAddr(t47 + 0x2bc, ((t50 <= t48) ? 0xffffffff : t48)));
    *G<u32>(t47 + 0x2cc) = t51;
    t52 = *G<u32>(t46 + 4);
    t53 = *G<u32>(t51);
    r0 = t51;
    r1 = t52;
    r4 = t52 & 3;
    r2 = 0;
    r14 = 0;
    r6 = t53;
    if (!((t53 == 0) || ((t52 & 3) == 0))) {
        t55 = (u32)sub_28C3E8(*G<u32>(r7), r6, r4);
        r0 = t55;
        r2 = 0;
        r1 = r6;
        r3 = 0;
        r14 = 0;
        if (t55 == 0) {
            t57 = (u32)sub_28C874(*G<u32>(r7), r6, r4, 0, f0, f1, 0, 0, f2, f3);
            r0 = t57;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t58 = *G<u16>(r10 + 4);
    t60 = (u32)sub_1E8864(*G<u32>(r7), t58, r2, r3, f0, f1, 0, 0, f2, f3);
    t61 = *G<u32>(fr + 0);
    t62 = *G<u16>(r10 + 4);
    t64 = (u32)sub_28C7B0(*G<u32>(r7), t62, t61, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = xr.s0;
    r1 = 0;
    r0 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t65;
    r6 = t60;
    if (r5 == 0) goto L_1df974;
    t66 = *G<u32>(fr + 0x18);
    if (t66 != 0) { t67 = *G<u32>(r10 + 0x18); }
    r0 = ((t66 != 0) ? t67 : t66);
    r4 = ~r5;
    if (!((t66 == 0) || (((t66 != 0) ? t67 : t66) == r5))) {
        t68 = *G<u16>(r10 + 4);
        *G<u8>(r10 + 2) = r8;
        *G<u32>(r10 + 0x18) = r5;
        *G<float>(r10 + 0xc) = 0.009999999776482582f;
        *G<float>(r10 + 0x10) = 0.009999999776482582f;
        *G<float>(r10 + 0x14) = 0.30000001192092896f;
        return sub_1DF044(*G<u32>(r7), t68, r4, 0, 0.009999999776482582f, 0.30000001192092896f, 0, 0, f2, f3);
    }
    if (r6 != 0) goto L_1df974;
    t70 = *G<u16>(r10 + 4);
    t72 = (u32)sub_1DF044(*G<u32>(r7), t70, r5, 1, f0, f1, 0, 0, f2, f3);
    t73 = *G<u16>(r10 + 4);
    return sub_1DF044(*G<u32>(r7), t73, r4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1dfec0: machine-generated draft
// not decompiled yet: sub_15B89C, sub_20D8D0
GFUNC(0x1dfec0, u32, sub_1DFEC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t4{}, t6{}, t8{};
    float t2{};
    bool cnd_1dfec0{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(t1 + 0x24);
    cnd_1dfec0 = t2 == f0;
    r0 = t1;
    r4 = t1;
    f16 = f0;
    f0 = t2;
    if (!(cnd_1dfec0)) {
        t4 = (u32)HAND(FrameRateIs60(G<App>(*G<u32>(0x2ef870))));
        r5 = 0x2ef870;
        r0 = t4;
        r1 = 0;
        r14 = 0;
        f17 = 60.0f;
        if (t4 != 0) {
            t6 = *G<u8>(*G<u32>(r4 + 0x10) + 6);
            r0 = t6;
            if (t6 == 0) goto L_1dff3c;
        }
        t8 = (u32)sub_20D8D0(*G<u32>(r5));
        r0 = t8;
        r1 = 0;
        r14 = 0;
        f0 = f17 / (float)t8;
        f1 = (float)t8;
    L_1dff24:
        *G<float>(r4 + 0x24) = f0 * f16;
        return sub_15B89C(*G<u32>(r4 + 0x10), 0, r2, r3, f0 * f16, f1, 0, 0, f2, f3);
    L_1dff3c:
        t11 = *G<u8>(*G<u32>(r5) + 0x11d);
        r0 = t11;
        f0 = f17 / (float)t11;
        f1 = (float)t11;
        goto L_1dff24;
    }
    return r0;
}

// 0x1dffd8: machine-generated draft
// not decompiled yet: sub_1B16E4
GFUNC(0x1dffd8, u32, sub_1DFFD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1B16E4(r0, 6);
    r3 = r0;
    r1 = 6;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_1B16E4(r3, 7);
        r1 = 7;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_1B16E4(r3, 8);
            r1 = 8;
            r0 = t3;
            r2 = 0;
            r14 = 0;
            if (t3 == 0) goto L_1e001c;
        }
    }
    r0 = 1;
L_1e001c:
    return r0;
}

// 0x1e0020: machine-generated draft
// not decompiled yet: sub_1B16E4
GFUNC(0x1e0020, u32, sub_1E0020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1B16E4(r0, 3);
    r3 = r0;
    r1 = 3;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_1B16E4(r3, 4);
        r1 = 4;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_1B16E4(r3, 5);
            r1 = 5;
            r0 = t3;
            r2 = 0;
            r14 = 0;
            if (t3 == 0) goto L_1e0064;
        }
    }
    r0 = 1;
L_1e0064:
    return r0;
}

// 0x1e0254: machine-generated draft
// not decompiled yet: sub_1B1EE0, sub_1D83AC, sub_1DDE58, sub_1E2430, sub_1F31AC, sub_1F3C04, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_20A514, sub_20A638, sub_20BDE8, sub_29DEC4
GFUNC(0x1e0254, u32, sub_1E0254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t36{}, t39{}, t4{}, t42{}, t43{}, t44{}, t5{}, t52{}, t53{}, t56{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t8{}, t9{};
    float t13{}, t34{}, t45{}, t48{}, t49{}, t50{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xd5);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u8>(r4 + 0xd0);
            r0 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_29DEC4(r4, 0, 0, 0, f16, f1, 0, 0, f2, f3);
                t5 = (u32)HAND(Tween_Step(r4 + 0x30, f16));
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 0) {
                    t6 = (u32)sub_1FB164(fr + 0x24, r4 + 0x64, r4 + 0x58);
                    t8 = (u32)sub_1FAB28(fr + 0xc, fr + 0x24, 0, 0, *G<float>(r4 + 0x54));
                    t9 = (u32)sub_1FCA48(fr + 0, fr + 0xc, r4 + 0x58);
                    t10 = (u32)sub_20BDE8(r4 + 0xc, fr + 0);
                    t11 = xr.r1;
                    r2 = 0;
                    r1 = t11;
                    r0 = t10;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t12 = (u32)HAND(Tween_Step(r4 + 0x70, f16));
                    r0 = t12;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t12 != 0) {
                        t13 = *G<float>(r4 + 0x94);
                        *G<float>(r4 + 0x10) = t13 * 160.0f;
                        t14 = *G<u32>(r4);
                        *G<float>(t14 + 0xa8) = -(((s32)f2u((t13 * 160.0f)) < (s32)0x40400000) ? 3.0f : (t13 * 160.0f));
                        f0 = -(((s32)f2u((t13 * 160.0f)) < (s32)0x40400000) ? 3.0f : (t13 * 160.0f));
                        f1 = 160.0f;
                        r1 = 0x40400000;
                        r0 = t14;
                    }
                }
            }
        }
        t15 = *G<u32>(r4 + 4);
        r0 = t15;
        if (t15 != 0) {
            t17 = (u32)sub_20BDE8(r4 + 0x18, *G<u32>(r0 + 0x10) + 0x14);
            t18 = xr.r1;
            r0 = t17;
            r1 = t18;
            r2 = 0;
            r14 = 0;
        }
        t19 = (u32)sub_1FCA48(fr + 0x18, r4 + 0xc, r4 + 0x18);
        t21 = (u32)sub_1F3C04(*G<u32>(r4), fr + 0x18);
        t22 = *G<u8>(r4 + 0xd6);
        r2 = 0;
        r1 = 0;
        r0 = t22;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        if (t22 != 0) {
            t25 = (u32)sub_1F31AC(*G<u32>(*G<u32>(r4) + 0x30));
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t25 == 0) {
                t27 = (u32)sub_1E2430(*G<u32>(r4), 0);
                *G<u8>(r4 + 0xd6) = r6;
                r0 = t27;
                r1 = 0;
                r14 = 0;
            }
        }
        t28 = *G<u8>(r4 + 0xd7);
        r0 = t28;
        if (t28 != 0) {
            f17 = 0.30000001192092896f;
            if (r0 != 1) {
                t29 = *G<u32>(0x2ecfe8);
                r7 = 0x2ecfe8;
                r0 = t29;
                if ((t29 & 1) == 0) goto L_1e03ec;
                goto L_1e0414;
            }
            t31 = (u32)sub_1D83AC(*G<u32>(r4), 0, 1, 0, f17);
            *G<u8>(r4 + 0xd7) = r6;
            r0 = t31;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1e0500;
        L_1e03ec:
            t32 = (u32)sub_20A638(0x2ecfe8);
            t33 = xr.r1;
            r0 = t32;
            r1 = t33;
            r14 = 0;
            if (t32 != 0) {
                t34 = subf_1FB544(0, 0, 0, 0, 32.0f, f1);
                *G<float>(r7 + 4) = t34;
                f0 = t34;
                r0 = 0x2ecfe8;
                r1 = 0;
                r14 = 0;
            }
        L_1e0414:
            t36 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
            t39 = (u32)sub_1DDE58(fr + 0xc, *G<u32>(r4));
            *G<float>(fr + 0x10) = 0.0f;
            t42 = (u32)sub_1FB164(fr + 0, t36 + 0x1c, *G<u32>(*G<u32>(r4) + 0x10) + 0x14);
            *G<float>(fr + 4) = 0.0f;
            t43 = *G<u32>(fr + 0);
            r0 = t43;
            r1 = fr + 0;
            r2 = 0x3727c5ac;
            r14 = 0;
            r5 = t36;
            f16 = 0.0f;
            r3 = 0;
            if ((s32)t43 < (s32)0x3727c5ac) {
                r3 = r2 | (r2 << 0x1a);
                if (r0 < (r2 | (r2 << 0x1a))) {
                    t44 = *G<u32>(fr + 8);
                    r0 = t44;
                    if ((s32)t44 < (s32)r2) {
                        if (r0 < r3) goto L_1e04cc;
                    }
                }
            }
            t45 = subf_203950(r1);
            *G<float>(fr + 0) = *G<float>(fr + 0) * (1.0f / (!(t45 <= f16) ? sqrtf(t45) : f16));
            *G<float>(fr + 4) = *G<float>(fr + 4) * (1.0f / (!(t45 <= f16) ? sqrtf(t45) : f16));
            t48 = *G<float>(fr + 8);
            *G<float>(fr + 8) = t48 * (1.0f / (!(t45 <= f16) ? sqrtf(t45) : f16));
            r0 = 0;
            r14 = 0;
            f0 = t48 * (1.0f / (!(t45 <= f16) ? sqrtf(t45) : f16));
            f1 = t48;
            f2 = 1.0f;
            f16 = (!(t45 <= f16) ? sqrtf(t45) : f16);
        L_1e04cc:
            t49 = subf_1FF378(fr + 0xc, fr + 0);
            t50 = *G<float>(r7 + 4);
            r1 = fr + 0;
            r0 = 0;
            r14 = 0;
            f0 = t49;
            f1 = t50;
            if (t49 > t50) {
                t52 = (u32)sub_1D83AC(*G<u32>(r4), 1, 1, 0, f17);
                *G<u8>(r4 + 0xd7) = r6;
                r2 = 0;
                r0 = t52;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    L_1e0500:
        t53 = *G<u8>(r4 + 0xd3);
        r0 = t53;
        if (t53 != 0) {
            t56 = (u32)sub_1F31AC(*G<u32>(*G<u32>(r4) + 0x30));
            r0 = t56;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t56 == 0) {
                t58 = (u32)sub_1E2430(*G<u32>(r4), 0);
                t59 = *G<u32>(r4 + 8);
                t61 = (u32)sub_1B1EE0(*G<u32>(0x2ec890), t59 & 0xff);
                t62 = *G<u32>(r4);
                t64 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t62));
                *G<u8>(r4 + 0xd0) = r6;
                *G<u32>(r4) = r6;
                *G<u8>(r4 + 0xd3) = r6;
                r0 = t64;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
    }
    return r0;
}

// 0x1e09b8: machine-generated draft
// not decompiled yet: sub_1B16E4
GFUNC(0x1e09b8, u32, sub_1E09B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x30);
    t3 = (u32)sub_1B16E4(t2, 0);
    r0 = t3;
    r3 = t2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t3 == 0) {
        t4 = (u32)sub_1B16E4(r3, 1);
        r1 = 1;
        r0 = t4;
        r2 = 0;
        r14 = 0;
        if (t4 == 0) {
            t5 = (u32)sub_1B16E4(r3, 2);
            r1 = 2;
            r0 = t5;
            r2 = 0;
            r14 = 0;
            if (t5 == 0) goto L_1e0a08;
        }
    }
    r0 = 1;
L_1e0a08:
    return r0;
}

// 0x1e09c4: machine-generated draft
// not decompiled yet: sub_1B16E4
GFUNC(0x1e09c4, u32, sub_1E09C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1B16E4(r0, 0);
    r3 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_1B16E4(r3, 1);
        r1 = 1;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_1B16E4(r3, 2);
            r1 = 2;
            r0 = t3;
            r2 = 0;
            r14 = 0;
            if (t3 == 0) goto L_1e0a08;
        }
    }
    r0 = 1;
L_1e0a08:
    return r0;
}

// 0x1e1250: machine-generated draft
GFUNC(0x1e1250, u32, sub_1E1250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r10{}, r14{};
    u32 t1{}, t2{};
    bool cnd_1e1290{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    r8 = t1;
    r10 = r0;
    r6 = r1;
    r7 = r2;
    r4 = r3;
    r5 = ((t1 != 0) ? r0 : r5);
    if (t1 != 0) {
        goto L_1e1290;
    L_1e1278:
        t2 = fcall(r8, r5, r6, r2, r3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + r7;
        r6 = r6 + r7;
    L_1e1290:
        cnd_1e1290 = r4 >= 1;
        r4 = r4 - 1;
        if (cnd_1e1290) goto L_1e1278;
    }
    return r10;
}

// 0x1e29a8: machine-generated draft
// not decompiled yet: sub_12687C, sub_18E39C, sub_1DC024, sub_1FCB3C, sub_20344C, sub_20A618, sub_20A638, sub_2340D0
GFUNC(0x1e29a8, u32, sub_1E29A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(224);   // 224 bytes of locals
    t2 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    t3 = *G<u32>(0x2fd864);
    r4 = r1;
    r0 = t3;
    f18 = f0;
    f19 = f1;
    f17 = f2;
    f20 = f3;
    r2 = 0;
    r14 = 0;
    r5 = t2;
    f16 = 0.0f;
    r1 = 0;
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_20A638(0x2fd864);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r14 = 0;
        if (t4 != 0) {
            *G<float>(0x347fbc) = 1.0f;
            *G<float>(0x347fc0) = f16;
            *G<float>(0x347fc4) = f16;
            *G<float>(0x347fc8) = f16;
            *G<float>(0x347fcc) = f16;
            *G<float>(0x347fd0) = 1.0f;
            *G<float>(0x347fd4) = f16;
            *G<float>(0x347fd8) = f16;
            *G<float>(0x347fdc) = f16;
            *G<float>(0x347fe0) = f16;
            *G<float>(0x347fe4) = 1.0f;
            *G<float>(0x347fe8) = f16;
            r0 = 0x2fd864;
            f0 = 1.0f;
        }
    }
    t6 = (u32)sub_20A618(fr + 8, 0x347fbc);
    t7 = (u32)sub_12687C(fr + 0x50, 0x5a, 0, 0, f19);
    t8 = (u32)sub_20344C(fr + 8, fr + 8, fr + 0x50);
    t9 = (u32)sub_12687C(fr + 0x80, 0x58, 0, 0, -f18);
    t10 = (u32)sub_20344C(fr + 8, fr + 8, fr + 0x80);
    *G<float>(fr + 0x38) = f16;
    *G<float>(fr + 0x3c) = f16;
    *G<float>(fr + 0x40) = f17;
    t11 = (u32)sub_1FCB3C(fr + 8, fr + 0x38, fr + 0x38);
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = 100.0f;
    *G<float>(fr + 0x4c) = 500.0f;
    t12 = (u32)sub_1FCB3C(fr + 8, fr + 0x44, fr + 0x44);
    t13 = (u32)HAND(Game_Alloc_B(0x50));
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = ((t13 == 0) ? 0 : r4);
    if (t13 != 0) {
        t14 = (u32)sub_2340D0(r0, r4, fr + 0x38, fr + 0x44, f20);
        f0 = f20;
        r3 = 0;
        r2 = 0;
        r1 = r4;
        r14 = 0;
        r0 = t14;
        r4 = t14;
    }
    t15 = (u32)sub_18E39C(r4, 1);
    t16 = (u32)sub_1DC024(r5, r4, 0, r3, f16);
    return t16;
}

// 0x1e2b40: machine-generated draft
// not decompiled yet: sub_16901C, sub_186B38, sub_1FAB28, sub_20A514, sub_20A824, sub_20BDE8, sub_28D540
GFUNC(0x1e2b40, u32, sub_1E2B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t18{}, t2{}, t28{}, t29{}, t33{}, t38{}, t4{}, t41{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t34{}, t35{}, t37{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 0x1c) = 0.0f;
    t2 = (u32)sub_186B38(*G<u32>(0x2ef708), fr + 8, 0, r3);
    *G<float>(fr + 0x30) = 0.0f;
    *G<float>(fr + 0x34) = 0.0f;
    *G<float>(fr + 0x38) = 0.0f;
    *G<float>(fr + 0x3c) = 0.0f;
    *G<float>(fr + 0x40) = 0.0f;
    *G<float>(fr + 0x44) = 0.0f;
    t4 = (u32)sub_16901C(*G<u32>(0x2ef720), fr + 0x30);
    r0 = t4;
    r4 = r1;
    f17 = f0;
    f16 = 0.0f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t4 != 0) {
        t5 = *G<float>(fr + 8);
        t6 = *G<float>(fr + 0x30);
        t7 = *G<float>(fr + 0x34);
        t8 = *G<float>(fr + 0x38);
        *G<float>(fr + 8) = fselect(!(t5 > t6), t5, t6);
        t9 = *G<float>(fr + 0xc);
        *G<float>(fr + 0xc) = fselect(!(t9 > t7), t9, t7);
        t10 = *G<float>(fr + 0x10);
        *G<float>(fr + 0x10) = fselect(!(t10 > t8), t10, t8);
        t11 = *G<float>(fr + 0x14);
        t12 = *G<float>(fr + 0x3c);
        t13 = *G<float>(fr + 0x40);
        t14 = *G<float>(fr + 0x44);
        *G<float>(fr + 0x14) = fselect((t11 > t12), t11, t12);
        t15 = *G<float>(fr + 0x18);
        *G<float>(fr + 0x18) = fselect((t15 > t13), t15, t13);
        t16 = *G<float>(fr + 0x1c);
        *G<float>(fr + 0x1c) = fselect(!(t16 > t14), t14, t16);
        f3 = t11;
        f1 = t15;
        f0 = fselect(!(t16 > t14), t14, t16);
        f2 = t14;
    }
    t18 = (u32)sub_20A514(*G<u32>(0x2efa10), r4);
    t20 = subf_2AD160(fr + 8);
    r0 = f2u(t20);
    r1 = 0x3727c5ac;
    r2 = 0;
    r14 = 0;
    r4 = t18;
    f0 = t20;
    f16 = t20;
    if ((s32)f2u(t20) >= (s32)0x3727c5ac) {
        t21 = *G<float>(r4 + 0x18);
        f0 = t21;
        if (!(t21 < f16)) goto L_1e2c90;
    }
    return r4;
L_1e2c90:
    t22 = *G<float>(fr + 8);
    t23 = *G<float>(fr + 0x14);
    t24 = *G<float>(fr + 0x1c);
    t25 = *G<float>(fr + 0x18);
    t26 = *G<float>(fr + 0xc);
    t27 = *G<float>(fr + 0x10);
    *G<float>(fr + 0x34) = t22 + t23;
    *G<float>(fr + 0x38) = t26 + t25;
    *G<float>(fr + 0x3c) = t27 + t24;
    t28 = (u32)sub_1FAB28(fr + 0x24, fr + 0x34, 0, 0, 0.5f);
    t29 = (u32)sub_20BDE8(r4 + 0x28, fr + 0x24);
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t33 = (u32)sub_20A824(fr + 4, fr + 0x20, 0, 0, (*G<float>(r4 + 4) * 0.008726646192371845f) * 40.7436637878418f, 0.0f, 0, 0, t22 + t23);
    t34 = *G<float>(fr + 4);
    t35 = *G<float>(fr + 0x20);
    t37 = ((f16 * 0.5f) / (((s32)f2u((t34 / t35)) < (s32)0x3c8efa35) ? 0.01745329238474369f : (t34 / t35))) + *G<float>(fr + 0x2c);
    *G<float>(fr + 0x2c) = t37;
    t38 = (u32)sub_20BDE8(r4 + 0x1c, fr + 0x24);
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t41 = (u32)sub_28D540(r4, 0, 0, 0, f17);
    return r4;
}

// 0x1e3aa8: machine-generated draft
// not decompiled yet: sub_15AC00, sub_1EC460, sub_1EC498
EXTRA_RESULTS(0x1e3aa8, 2)
GFUNC(0x1e3aa8, u32, sub_1E3AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t22{}, t3{}, t5{}, t8{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    r4 = 0;
    r6 = t1;
    r8 = r0;
    r9 = r1;
    r7 = r3;
    r5 = 0;
    if (r2 == 0) goto L_1e3b94;
L_1e3ad0:
    *G<u32>(fr + 0) = r8;
    r0 = r4 | r5;
    if ((r4 | r5) != 0) {
        t2 = (u32)sub_15AC00(fr + 0, r4, r5);
        t3 = xr.r1;
        r2 = 0;
        r1 = t3;
        r0 = t2;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_1EC498(fr + 0, 0x2ef7f4, *G<u32>(fr + 0), r3, f0, f1);
    r1 = t5 & 0x80000000;
    r2 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    if (((s32)(t5 & 0x80000000) < 0)) {
        r1 = 0;
        if (r6 != 0) {
            *G<u16>(r6) = r1;
            if ((r0 & 1) != 0) { *G<u16>(r6) = (((r0 & 1) != 0) ? 1 : r1); }
            r1 = (((r0 & 1) != 0) ? 1 : r1);
        }
        if ((r0 & 2) != 0) {
            r4 = 0x2efa70;
            if (r9 == 0) goto L_1e3bd8;
            if (r9 == 1) goto L_1e3c08;
            t8 = (u32)sub_1EC498(fr + 0, 0x2ef7f4, *G<u32>(*G<u32>(r4) + (r9 << 2)), r3, f0, f1);
            r0 = t8;
            r1 = t8 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (((s32)(t8 & 0x80000000) < 0)) {
                if ((r0 & 2) != 0) {
                    t11 = (u32)sub_1EC498(fr + 0, 0x2ef7f4, *G<u32>(*G<u32>(r4)), r3, f0, f1);
                    r0 = t11;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
L_1e3b8c:
    return (xr.r1 = r1, r0);
L_1e3b94:
    t13 = (u32)sub_1EC460(*G<u32>(0x2ef870), fr + 8, fr + 4);
    t14 = *G<u32>(fr + 8);
    if (t14 < r7) { t15 = *G<u32>(fr + 4); }
    r0 = t14;
    r2 = fr + 4;
    r1 = t15;
    r14 = 0;
    if ((t14 < r7) && (t15 < r7)) goto L_1e3ad0;
    t16 = *G<u32>(fr + 4);
    r1 = t16;
    r4 = ((r0 <= t16) ? 2 : ((r0 > t16) ? 1 : r4));
    r5 = ((r0 <= t16) ? 1 : ((r0 > t16) ? 2 : r5));
    goto L_1e3ad0;
L_1e3bd8:
    t19 = (u32)sub_1EC498(fr + 0, 0x2ef7f4, *G<u32>(*G<u32>(r4)), r3, f0, f1);
    r0 = t19;
    r1 = t19 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t19 & 0x80000000) < 0)) goto L_1e3b8c;
    if ((r0 & 2) == 0) goto L_1e3b8c;
L_1e3c08:
    t22 = (u32)sub_1EC498(fr + 0, 0x2ef7f4, *G<u32>(*G<u32>(r4) + 4), r3, f0, f1);
    return t22;
}

// 0x1e3eb0: machine-generated draft
// not decompiled yet: sub_124108, sub_1F1EB4, sub_205AAC, sub_296118
GFUNC(0x1e3eb0, u32, sub_1E3EB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<float>(fr + 0x48);
    t2 = *G<float>(fr + 0x40);
    t3 = *G<float>(fr + 0x44);
    t5 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), r2, 0xffffffff);
    r4 = r0;
    r5 = r1;
    r6 = r3;
    f16 = t1;
    r2 = 0;
    f17 = t2;
    f18 = t3;
    r14 = 0;
    r1 = 0;
    r0 = t5;
    r3 = 0;
    if (t5 != 0) {
        *G<u32>(fr + 0) = r6;
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f18;
        t6 = *G<u32>(r4 + 0x3b4);
        t7 = (u32)sub_205AAC(r4 + 0x388);
        t8 = (u32)sub_296118(r4 + 0x388, r4 + 0x368, r0, fr + 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x3b4) = t6;
        t9 = *G<u16>(r4 + 0x36c);
        t10 = *G<u16>(r4 + 0x49e);
        t11 = *G<u16>(r4 + 0x36e);
        t12 = *G<u16>(r4 + 0x4a0);
        t13 = *G<u16>(r5);
        t14 = ((((t9 - t10) + ((t9 - t10) >> 0x1f)) << 0xf) >> 0x10) | ((u32)((s32)((t11 - t12) + ((t11 - t12) >> 0x1f)) >> 1) << 0x10);
        t15 = *G<u16>(r5 + 2);
        *G<u16>(r4 + 0x3b0) = (u32)(u16)(t14 + t13) | (((u32)((s32)t14 >> 0x10) + t15) << 0x10);
        *G<u16>(r4 + 0x3b2) = ((u32)(u16)(t14 + t13) | (((u32)((s32)t14 >> 0x10) + t15) << 0x10)) >> 0x10;
        t16 = (u32)sub_124108(r4 + 0x388, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r9 = r4;
        r8 = r0;
        r6 = t12;
        r7 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (u32)((s32)t14 >> 0x10);
        r0 = r4 + 0x388;
        r4 = r4 + 0x364;
    }
    return r0;
}

// 0x1e4eec: machine-generated draft
// not decompiled yet: sub_152784, sub_152CC4, sub_16E530, sub_1DE4F0, sub_1DE690, sub_1DEE60, sub_1E2914, sub_1EF548, sub_1F3300, sub_2093C4, sub_20D308, sub_20DCD8
GFUNC(0x1e4eec, u32, sub_1E4EEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t45{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t59{}, t7{}, t8{};
    u32 fl_1e5100a{}, fl_1e5100b{}, fl_1e5158a{}, fl_1e5158b{};
    const Frame fr(104);   // 104 bytes of locals
    t2 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2eff10));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2d0124));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D308((((t7 >> 0x1f) != 0) ? t7 : (t7 >> 0x1f))); }
    t10 = (((t7 >> 0x1f) != 0) ? t8 : (((t7 >> 0x1f) != 0) ? t7 : (t7 >> 0x1f)));
    t11 = *G<u32>(fr + 0);
    t12 = *G<u32>(0x2ec8d0);
    t14 = *G<u32>(*G<u32>(t12 + 0x49c));
    if (t14 > r0) { *G<u32>(t12 + 0x4a4) = r0; }
    if (t14 > r0) { *G<u8>(t12 + 0x4ac) = ((t14 > r0) ? 1 : t14); }
    t15 = (u32)HAND(Cursor_ElementAddr(t12 + 0x498, ((t14 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t12 + 0x4a8) = t15;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x19) = 2;
    *G<u32>(fr + 0x14) = 0;
    *G<u8>(fr + 0x1a) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0xc) = 3;
    *G<u32>(fr + 0x10) = 0x470d2848;
    t16 = *G<u32>(t15 + 4);
    *G<u32>(fr + 0x14) = t16;
    *G<u32>(fr + 0x1c) = 0x70;
    *G<u8>(fr + 0x1a) = r2;
    if (((t5 == t11) ? 0 : ((t5 != t11) ? 1 : r8)) != 0) { *G<u32>(fr + 0x1c) = ((((t5 == t11) ? 0 : ((t5 != t11) ? 1 : r8)) != 0) ? 0x80070 : t16); }
    t18 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_1DE690(*G<u32>(t18 + 0x10), 8);
    t21 = *G<u32>(t15 + 8);
    r4 = t15;
    r5 = r1;
    r7 = r2;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    r6 = t18;
    r8 = ((t5 == t11) ? 0 : ((t5 != t11) ? 1 : r8));
    r10 = 0;
    r11 = 2;
    r9 = 0x2ef708;
    r1 = 0;
    r2 = 0;
    if (t21 != 0) {
        *G<u8>(fr + 0x1a) = r10;
        *G<u32>(fr + 0x1c) = 0x80000;
        *G<u32>(fr + 0x14) = r0;
        *G<u8>(fr + 0x19) = 8;
        t23 = (u32)sub_1E2914(*G<u32>(r9), fr + 0xc, 0, 0, f0, f1, 0, 0, f2, f3);
        t24 = (u32)sub_1EF548(r6, t23, 1, 0, 0.0f, 0.0f);
        r1 = 0;
        r2 = 0;
        r0 = t24;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u8>(r4 + 0x28);
    if (t25 != 0) { t26 = (u32)sub_152CC4(((t25 != 0) ? r6 : r0), t25); }
    r1 = t25;
    r0 = ((t25 != 0) ? t26 : ((t25 != 0) ? r6 : r0));
    if ((r5 & 0x10) != 0) {
        t28 = (u32)sub_1F3300(r6, 0, 0, 0, *G<float>(r4 + 0xc));
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r5 & 0x20) != 0) {
        t30 = (u32)sub_1F3300(r6, 0, 0, 0, *G<float>(r4 + 0x10));
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t31 = *G<u8>(r4 + 0x29);
    r1 = t31;
    if (t31 != 0) {
        if ((r5 & 0x40) == 0) {
            t32 = (u32)sub_16E530(r6, r1, r8, ((r7 != 2) ? 1 : ((r7 == 2) ? 3 : r3)), f0, f1, 0, 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r0 = t32;
            r1 = 0;
            r14 = 0;
        }
    }
    if ((r5 & 1) != 0) {
        *G<u8>(fr + 0x2c) = r10;
        *G<u8>(fr + 0x2d) = r11;
        *G<u32>(fr + 0x20) = r10;
        *G<u32>(fr + 0x30) = r10;
        *G<u8>(fr + 0x2e) = r7;
        *G<u32>(fr + 0x24) = 0x50b5a9df;
        *G<u32>(fr + 0x28) = 0x5493800;
        if (r8 != 0) { *G<u32>(fr + 0x30) = ((r8 != 0) ? 0x80000 : 0x50b5a9df); }
        t34 = (u32)sub_1E2914(*G<u32>(r9), fr + 0x20, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 2.0f;
        f1 = 5.0f;
        f2 = 4.0f;
        f3 = 3.0f;
        f16 = 10.0f;
        r9 = t34;
        if ((r5 & 4) != 0) {
            t35 = *G<u8>(r4 + 0x2a);
            fl_1e5100a = t35;
            fl_1e5100b = 8;
            r0 = t35;
            if (t35 != 8) {
                if ((s32)fl_1e5100a <= (s32)fl_1e5100b) {
                    if ((r0 == 1) || (r0 == 2)) goto L_1e51a4;
                    if (r0 == 4) goto L_1e51a0;
                    f0 = ((r0 == 6) ? 6.0f : f0);
                    goto L_1e51a4;
                }
                if (r0 != 0xa) {
                    f0 = (((r0 == 0x10) || (r0 == 0x14)) ? f16 : f0);
                    goto L_1e51a4;
                }
            }
            f0 = 8.0f;
            goto L_1e51a4;
        }
        if ((r5 & 8) == 0) goto L_1e51a4;
        t36 = *G<u8>(r4 + 0x2a);
        fl_1e5158a = t36;
        fl_1e5158b = 8;
        r0 = t36;
        if (t36 != 8) {
            if ((s32)fl_1e5158a <= (s32)fl_1e5158b) {
                t37 = (((r0 != 1) && (r0 != 2)) ? (r0 == 4) : ((r0 == 1) || (r0 == 2)));
                f0 = (((r0 == 1) || (r0 == 2)) ? 1.0f : f0);
                if (t37 != 0) goto L_1e51a4;
                f0 = ((r0 == 6) ? f3 : f0);
                goto L_1e51a4;
            }
            if (r0 != 0xa) {
                f0 = (((r0 == 0x10) || (r0 == 0x14)) ? f1 : f0);
                goto L_1e51a4;
            }
        }
    L_1e51a0:
        f0 = f2;
    L_1e51a4:
        t38 = (u32)sub_1F3300(r9, 0, 0, 0, f0);
        t39 = (u32)sub_152784(r6, r9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r5 & 2) != 0) {
            *G<u16>(fr + 4) = r10;
            t41 = (u32)sub_1DEE60(*G<u32>(r6 + 0x10), 0x1e52a0, fr + 4, r3, f0);
            t42 = xr.r1;
            t43 = *G<u16>(fr + 4);
            *G<u16>(r6 + 0x66) = t43;
            r0 = t43;
            r2 = 0;
            r1 = t42;
            r3 = 0;
            r14 = 0;
        }
        if (r7 == 2) { *G<float>(r6 + 0x98) = f16; }
    }
    if (r8 != 0) {
        t45 = (u32)sub_2093C4(fr + 4, *G<u32>(0x2eff10));
        if ((t45 >> 0x1f) != 0) { t46 = (u32)sub_20D308((((t45 >> 0x1f) != 0) ? t45 : (t45 >> 0x1f))); }
        t48 = (((t45 >> 0x1f) != 0) ? t46 : (((t45 >> 0x1f) != 0) ? t45 : (t45 >> 0x1f)));
        t49 = *G<u32>(fr + 4);
        t51 = (u32)sub_2093C4(fr + 4, *G<u32>(0x2d0124));
        if ((t51 >> 0x1f) != 0) { t52 = (u32)sub_20D308((((t51 >> 0x1f) != 0) ? t51 : (t51 >> 0x1f))); }
        t54 = (((t51 >> 0x1f) != 0) ? t52 : (((t51 >> 0x1f) != 0) ? t51 : (t51 >> 0x1f)));
        t55 = *G<u32>(fr + 4);
        if (t49 != t55) { t56 = *G<u32>(0x2ef758); }
        if (t49 != t55) { t57 = (u32)sub_20DCD8(((t49 != t55) ? t56 : t55)); }
        t59 = (u32)sub_1DE4F0(r6, 1);
        r0 = t59;
        r4 = 0x2ef758;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t49;
    }
    return r6;
}

// 0x1e54bc: machine-generated draft
// not decompiled yet: sub_12B420, sub_13F3D4, sub_1FAB28, sub_1FAB38, sub_1FB164, sub_1FCA48, sub_1FFD64, sub_203968, sub_20BDE8, sub_284D54
GFUNC(0x1e54bc, u32, sub_1E54BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t16{}, t19{}, t2{}, t21{}, t22{}, t23{}, t27{}, t29{}, t30{}, t31{}, t32{}, t34{}, t37{}, t38{}, t4{}, t41{}, t44{}, t45{}, t46{}, t48{}, t49{}, t50{}, t53{}, t55{}, t59{}, t73{}, t74{}, t75{}, t76{}, t77{}, t80{}, t81{}, t82{};
    float t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t20{}, t24{}, t25{}, t26{}, t28{}, t3{}, t39{}, t40{}, t42{}, t43{}, t5{}, t54{}, t56{}, t57{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t8{}, t9{};
    bool cnd_1e5528{}, cnd_1e5548{}, cnd_1e562c{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = *G<u8>(r0 + 0x64);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(0x2ef778);
        t3 = *G<float>(t2 + 0x14);
        *G<float>(fr + 0) = t3;
        t4 = *G<u32>(t2 + 0x18);
        *G<u32>(fr + 4) = t4;
        t5 = *G<float>(t2 + 0x1c);
        *G<float>(fr + 8) = t5;
        t6 = *G<float>(r4 + 0x5c);
        r6 = 0x2ef778;
        f17 = 0.0f;
        f18 = 1.0f;
        r0 = 0xbf800000;
        f1 = t3;
        r1 = t4;
        f2 = t5;
        f3 = t6;
        if (t6 < 0.0f) {
            r1 = f2u(f1);
            if ((s32)f2u(f1) > (s32)0x3f800000) {
            L_1e5528:
                *G<float>(fr + 0) = f1 - f18;
                cnd_1e5528 = (s32)f2u((f1 - f18)) > (s32)0x3f800000;
                r1 = f2u((f1 - f18));
                f1 = f1 - f18;
                if (cnd_1e5528) goto L_1e5528;
            }
            r1 = f2u(f1);
            if (f2u(f1) <= r0) goto L_1e5584;
        L_1e5548:
            *G<float>(fr + 0) = f1 + f18;
            cnd_1e5548 = f2u((f1 + f18)) > r0;
            r1 = f2u((f1 + f18));
            f1 = f1 + f18;
            if (cnd_1e5548) goto L_1e5548;
        } else {
            *G<float>(fr + 0) = fselect((f1 > f3), f3, f1);
            t7 = fselect(!(fselect((f1 > f3), f3, f1) > -f3), -f3, fselect((f1 > f3), f3, f1));
            *G<float>(fr + 0) = t7;
            f1 = t7;
            f3 = -f3;
        }
    L_1e5584:
        *G<float>(fr + 4) = f17;
        t8 = *G<float>(r4 + 0x58);
        f1 = t8;
        if (t8 < f17) {
            r1 = f2u(f2);
            if ((s32)f2u(f2) > (s32)0x3f800000) {
            L_1e55a4:
                t9 = *G<float>(fr + 8);
                *G<float>(fr + 8) = t9 - f18;
                f1 = t9 - f18;
                r1 = f2u((t9 - f18));
                if ((s32)f2u((t9 - f18)) > (s32)0x3f800000) goto L_1e55a4;
            }
            t10 = *G<u32>(fr + 8);
            r1 = t10;
            if (t10 <= r0) goto L_1e560c;
        L_1e55c8:
            t11 = *G<float>(fr + 8);
            *G<float>(fr + 8) = t11 + f18;
            f1 = t11 + f18;
            r1 = f2u((t11 + f18));
            if (f2u((t11 + f18)) > r0) goto L_1e55c8;
        } else {
            *G<float>(fr + 8) = fselect((f2 > f1), f1, f2);
            t12 = *G<float>(r4 + 0x58);
            t13 = fselect(!(fselect((f2 > f1), f1, f2) > -t12), -t12, fselect((f2 > f1), f1, f2));
            *G<float>(fr + 8) = t13;
            f2 = t13;
            f1 = -t12;
        }
    L_1e560c:
        t14 = *G<float>(r4 + 0x60);
        t15 = *G<float>(fr + 0);
        *G<float>(fr + 0) = t15 * t14;
        t16 = *G<u32>(r4 + 0x38);
        f2 = t14;
        f1 = t15 * t14;
        f19 = 2.0f;
        r0 = t16;
        if (t16 != 0) {
            t17 = *G<float>(r4 + 0x4c);
            *G<float>(r4 + 0x4c) = t17 + f0;
            cnd_1e562c = f17 > (t17 + f0);
            f1 = t17;
            f16 = ((f17 > (t17 + f0)) ? f17 : f16);
            f0 = t17 + f0;
            if (!(cnd_1e562c)) {
                t18 = *G<float>(r4 + 0x48);
                f1 = t18;
                f16 = f0 / t18;
                r0 = f2u((f0 / t18));
                if ((s32)f2u((f0 / t18)) >= (s32)0x3f800000) {
                    t19 = *G<u8>(r4 + 0x55);
                    r0 = t19;
                    if (t19 == 0) goto L_1e56b4;
                    t20 = *G<float>(r4 + 0x50);
                    *G<float>(r4 + 0x4c) = f0 - (f1 - t20);
                    f2 = t20;
                    f16 = f16 - f18;
                    f0 = f0 - (f1 - t20);
                    f1 = f1 - t20;
                }
            }
            t21 = *G<u8>(r4 + 0x54);
            r0 = t21;
            switch (t21) {
                case 0: goto L_1e57cc;
                case 1: goto L_1e56cc;
                case 2: goto L_1e56dc;
                case 3: goto L_1e5704;
                case 4: goto L_1e56d4;
                case 5: goto L_1e56f0;
                case 6: goto L_1e5740;
                case 7: goto L_1e5788;
                case 8: goto L_1e5798;
                case 9: goto L_1e57b4;
            }
            goto L_1e57f0;
        L_1e56b4:
            t22 = *G<u32>(r4 + 0x40);
            t23 = *G<u32>(r4 + 0x44);
            *G<u32>(t23) = t22;
            *G<u32>(r4 + 0x38) = 0;
            r0 = t22;
            r1 = 0;
            r2 = t23;
            goto L_1e57f0;
        L_1e56cc:
            f16 = f16 * f16;
            goto L_1e57cc;
        L_1e56d4:
            f0 = f16 * f16;
            goto L_1e5790;
        L_1e56dc:
            f0 = f18 - (f16 - f18) * (f16 - f18);
            f1 = f16 - f18;
            f16 = f18 - (f16 - f18) * (f16 - f18);
            goto L_1e57cc;
        L_1e56f0:
            f0 = f18 + ((f16 - f18) * (f16 - f18)) * (f16 - f18);
            f1 = f16 - f18;
            f2 = (f16 - f18) * (f16 - f18);
            goto L_1e57c8;
        L_1e5704:
            r0 = f2u(f16);
            if ((s32)f2u(f16) < (s32)0x3f000000) {
                f0 = f16 * f19;
                f1 = (f16 * f19) * 0.5f;
                goto L_1e575c;
            }
            f0 = f18 - ((f16 - f18) * f19) * ((f16 - f18) * f19);
            f1 = 0.5f;
            f2 = (f16 - f18) * f19;
            f16 = 0.5f + (f18 - ((f16 - f18) * f19) * ((f16 - f18) * f19)) * 0.5f;
            goto L_1e57cc;
        L_1e5740:
            r0 = f2u(f16);
            if ((s32)f2u(f16) >= (s32)0x3f000000) goto L_1e5764;
            f0 = f16 * f19;
            f1 = ((f16 * f19) * 0.5f) * (f16 * f19);
        L_1e575c:
            f16 = f1 * f0;
            goto L_1e57cc;
        L_1e5764:
            t24 = f18 + (((f16 - f18) * f19) * ((f16 - f18) * f19)) * ((f16 - f18) * f19);
            f1 = t24;
            f0 = 0.5f;
            f2 = (f16 - f18) * f19;
            f3 = ((f16 - f18) * f19) * ((f16 - f18) * f19);
            f16 = 0.5f + t24 * 0.5f;
            goto L_1e57cc;
        L_1e5788:
            f0 = (f16 * f16) * f16;
        L_1e5790:
            f16 = f0 * f16;
            goto L_1e57cc;
        L_1e5798:
            f1 = f18 - (((f16 - f18) * (f16 - f18)) * (f16 - f18)) * (f16 - f18);
            f0 = f16 - f18;
            f2 = ((f16 - f18) * (f16 - f18)) * (f16 - f18);
            f16 = f18 - (((f16 - f18) * (f16 - f18)) * (f16 - f18)) * (f16 - f18);
            goto L_1e57cc;
        L_1e57b4:
            f0 = ((f16 - 0.3333333432674408f) * 3.0f) * (f16 - 0.3333333432674408f) - 0.3333333432674408f;
            f2 = (f16 - 0.3333333432674408f) * 3.0f;
            f1 = f16 - 0.3333333432674408f;
        L_1e57c8:
            f16 = f0;
        L_1e57cc:
            t25 = *G<float>(r4 + 0x40);
            t26 = *G<float>(r4 + 0x3c);
            t27 = *G<u32>(r4 + 0x44);
            *G<float>(t27) = t26 + ((t25 - t26) * f16);
            *G<u32>(r4 + 0x38) = 1;
            f0 = t26 + ((t25 - t26) * f16);
            f1 = t26;
            r1 = t27;
            r0 = 1;
        }
    L_1e57f0:
        t28 = *G<float>(r4 + 0x30);
        t29 = (u32)sub_1FB164(fr + 0x2c, fr + 0, r4 + 0x18);
        t30 = (u32)sub_1FAB28(fr + 0x20, fr + 0x2c, 0, 0, t28);
        t31 = (u32)sub_1FCA48(fr + 0x14, r4 + 0x18, fr + 0x20);
        t32 = (u32)sub_20BDE8(fr + 0, fr + 0x14);
        t34 = (u32)sub_20BDE8(r4 + 0x18, fr + 0);
        t37 = (u32)sub_284D54(*G<u32>(r6), fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, f2);
        t38 = (u32)sub_1FAB38(fr + 0, fr + 0, 0, 0, 6.2831854820251465f);
        t39 = *G<float>(r4 + 0x24);
        t40 = *G<float>(fr + 0);
        t41 = (s32)f2u((!((t39 - t40) > f17) ? -(t39 - t40) : (t39 - t40))) > (s32)0x3e19999a;
        if (t41 != 0) { *G<float>(r4 + 0x24) = t40; }
        t42 = *G<float>(r4 + 0x2c);
        t43 = *G<float>(fr + 8);
        t44 = (s32)f2u((!((t42 - t43) > f17) ? -(t42 - t43) : (t42 - t43))) > (s32)0x3dcccccd;
        if (t44 != 0) { *G<float>(r4 + 0x2c) = t43; }
        t45 = (s32)f2u((!((t42 - t43) > f17) ? -(t42 - t43) : (t42 - t43))) <= (s32)0x3dcccccd;
        t46 = ((t45 != 0) ? (((t41 != 0) ? 1 : 0) == 0) : (f2u((!((t42 - t43) > f17) ? -(t42 - t43) : (t42 - t43))) == 0x3dcccccd));
        f16 = t28;
        r2 = 0x3dcccccd;
        r1 = f2u((!((t42 - t43) > f17) ? -(t42 - t43) : (t42 - t43)));
        r0 = ((t41 != 0) ? 1 : 0);
        r3 = 0;
        r14 = 0;
        f0 = (!((t42 - t43) > f17) ? -(t42 - t43) : (t42 - t43));
        f1 = t43;
        if (t46 == 0) {
            r0 = 0x2efa88;
            r1 = 0x43;
            goto L_1e58f4;
        L_1e58f4:
            t48 = (u32)sub_12B420(*G<u32>(r0), r1, r2, 0, f0, f1, 0, 0, f2, f3);
            t49 = xr.r1;
            r0 = t48;
            r1 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t50 = (u32)sub_20BDE8(r5 + 0x1c, r4);
        *G<u16>(r5) = *G<u16>(r5) | 3;
        *G<float>(fr + 0x70) = f17;
        *G<float>(fr + 0x74) = f17;
        *G<float>(fr + 0x78) = f18;
        t53 = (u32)sub_1FB164(fr + 0x58, r4 + 0xc, r4);
        t54 = *G<float>(fr + 0x58);
        t55 = *G<u32>(fr + 8);
        t56 = *G<float>(fr + 0x5c);
        t57 = *G<float>(fr + 0x60);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0);
        *G<u32>(fr + 0x14) = t55;
        *G<float>(fr + 0x18) = f17;
        t59 = (u32)sub_1FFD64(fr + 0x90, fr + 0x10);
        *G<float>(fr + 0x58) = f17;
        *G<float>(fr + 0x5c) = f17;
        *G<float>(fr + 0x60) = f17;
        t60 = *G<float>(fr + 0x90);
        t61 = *G<float>(fr + 0x94);
        t62 = *G<float>(fr + 0x98);
        t63 = *G<float>(fr + 0x9c);
        *G<float>(fr + 0x34) = f17;
        *G<float>(fr + 0x44) = f17;
        *G<float>(fr + 0x54) = f17;
        t64 = t61 * (t61 * (f19 / ((((t60 * t60) + t61 * t61) + t62 * t62) + t63 * t63)));
        t65 = t62 * (t62 * (f19 / ((((t60 * t60) + t61 * t61) + t62 * t62) + t63 * t63)));
        t66 = t60 * (t60 * (f19 / ((((t60 * t60) + t61 * t61) + t62 * t62) + t63 * t63)));
        t67 = t63 * (t60 * (f19 / ((((t60 * t60) + t61 * t61) + t62 * t62) + t63 * t63)));
        t68 = t63 * (t61 * (f19 / ((((t60 * t60) + t61 * t61) + t62 * t62) + t63 * t63)));
        t69 = t61 * (t62 * (f19 / ((((t60 * t60) + t61 * t61) + t62 * t62) + t63 * t63)));
        t70 = t63 * (t62 * (f19 / ((((t60 * t60) + t61 * t61) + t62 * t62) + t63 * t63)));
        t71 = t60 * (t62 * (f19 / ((((t60 * t60) + t61 * t61) + t62 * t62) + t63 * t63)));
        t72 = t60 * (t61 * (f19 / ((((t60 * t60) + t61 * t61) + t62 * t62) + t63 * t63)));
        *G<float>(fr + 0x28) = f18 - (t64 + t65);
        *G<float>(fr + 0x2c) = t72 - t70;
        *G<float>(fr + 0x30) = t71 + t68;
        *G<float>(fr + 0x38) = t72 + t70;
        *G<float>(fr + 0x3c) = f18 - (t66 + t65);
        *G<float>(fr + 0x40) = t69 - t67;
        *G<float>(fr + 0x48) = t71 - t68;
        *G<float>(fr + 0x4c) = t69 + t67;
        *G<float>(fr + 0x50) = f18 - (t66 + t64);
        t73 = (u32)sub_13F3D4(fr + 0x28, fr + 0x58, fr + 0x28);
        t74 = (u32)sub_203968(fr + 0x28, fr + 0x70, fr + 0x70);
        t75 = (u32)sub_1FAB28(fr + 0x58, fr + 0x70, 0, 0, sqrtf((((t54 * t54) + t56 * t56) + t57 * t57)));
        t76 = (u32)sub_1FCA48(fr + 0xa0, r4, fr + 0x58);
        t77 = (u32)sub_20BDE8(r5 + 0x28, fr + 0xa0);
        *G<u16>(r5) = *G<u16>(r5) | 3;
        *G<float>(fr + 0x58) = f17;
        *G<float>(fr + 0x5c) = f18;
        *G<float>(fr + 0x60) = f17;
        t80 = (u32)sub_20BDE8(r5 + 0x34, fr + 0x58);
        t81 = xr.r1;
        t82 = *G<u16>(r5);
        *G<u16>(r5) = t82 | 2;
        r1 = t81;
        r0 = t82 | 2;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        f16 = sqrtf((((t54 * t54) + t56 * t56) + t57 * t57));
        r6 = fr + 0x28;
    }
    return r0;
}

// 0x1e5c24: machine-generated draft
// not decompiled yet: sub_1E54BC, sub_1F6A4C, sub_1FAB38, sub_1FCA5C, sub_20BDE8, sub_284AD0
GFUNC(0x1e5c24, u32, sub_1E5C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t2{}, t4{}, t7{};
    float t5{}, t6{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x2ef760);
    *G<u8>(t1 + 0x35) = 0;
    *G<float>(t1 + 0x38) = 50.0f;
    *G<float>(t1 + 0x48) = 2.0f;
    t2 = (u32)sub_1F6A4C(t1, 1, r2);
    t4 = (u32)sub_284AD0(*G<u32>(0x2ef778), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = subf_20BE04(0, 0, 0, 0, 10.666666984558105f, 0.0f, 0, 0, 0.0f);
    t6 = subf_1FB544(0, 0, 0, 0, 10.666666984558105f, 0.0f);
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = t5;
    *G<float>(r0 + 8) = t6;
    t7 = (u32)sub_1FAB38(r0, r0, 0, 0, 9.0f);
    t8 = subf_20BE04(0, 0, 0, 0, -39.11111068725586f, 0.0f, 0, 0, 0.0f);
    t9 = subf_1FB544(0, 0, 0, 0, -39.11111068725586f, t8);
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = t8;
    *G<float>(r0 + 0x14) = t9;
    t10 = (u32)sub_1FAB38(r0 + 0xc, r0 + 0xc, 0, 0, 100.0f);
    t11 = (u32)sub_1FCA5C(r0 + 0xc, r0, r0 + 0xc);
    *G<float>(r1 + 4) = 40.0f;
    t12 = *G<u16>(r1);
    *G<float>(r1 + 0x14) = 1.0f;
    *G<u16>(r1) = (u32)(u16)(t12 | 1) | 1;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t13 = (u32)sub_20BDE8(r0 + 0x18, fr + 0);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t15 = (u32)sub_20BDE8(r0 + 0x24, fr + 0);
    *G<float>(r0 + 0x30) = 1.0f;
    *G<u8>(r0 + 0x64) = 0;
    *G<float>(r0 + 0x60) = 0.9399999976158142f;
    *G<float>(r0 + 0x58) = f1;
    *G<float>(r0 + 0x5c) = f0;
    t17 = (u32)sub_1E54BC(r0, r1, 0, 0, 0.0f);
    return t17;
}

// 0x1e6114: machine-generated draft
// not decompiled yet: sub_12B420, sub_1E663C, sub_1EAA14, sub_1F6CE8, sub_207464, sub_20D8D0
GFUNC(0x1e6114, u32, sub_1E6114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t4{}, t7{}, t8{};
    t1 = *G<u8>(0x2fe6c8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x2ef5c8);
        r0 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_20D8D0(*G<u32>(0x2ef870));
            r5 = 0x2ef870;
            r0 = t4;
            r1 = 0;
            r14 = 0;
            if (t4 != 0x3c) {
                HAND(App_SetTargetFps(*G<u32>(r5), 0x1e));
                t7 = (u32)sub_1F6CE8(*G<u32>(r5), r4, 0, r3, -1.0f, -1.0f);
                r0 = t7;
                r1 = r4;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
        }
        t8 = *G<u8>(0x2fe6c8);
        r4 = 0x2fe6c8;
        r0 = t8;
        if (t8 != 0) {
            t10 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2e, r2, 0, f0, f1, 0, 0, f2, f3);
            t12 = (u32)sub_1EAA14(r4 + 0x18);
            t13 = *G<u32>(r4 + 8);
            t14 = *G<u32>(t13 + 0x20);
            if (t14 != 0) { t15 = (u32)sub_207464(t13, t14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            t17 = (u32)sub_1E663C(*G<u32>(r4 + 8));
            t18 = (u32)sub_1EAA14(r4 + 8);
            *G<u8>(r4 + 1) = 1;
            *G<u8>(r4) = 0;
            r0 = 0;
            r1 = 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1e6410: machine-generated draft
// not decompiled yet: sub_12B420, sub_16B2C8, sub_18F754, sub_1E663C, sub_1E6B60, sub_1E6B70, sub_1E6C00, sub_1E8854, sub_1EAD4C, sub_1EAD9C, sub_205580, sub_20D8D0
GFUNC(0x1e6410, u32, sub_1E6410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t27{}, t28{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = (u32)sub_1E6C00(fr + 0x10);
    t2 = (u32)HAND(Obj_Zero16(fr + 0));
    t4 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2d, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t6 = (u32)sub_1EAD9C(fr + 0, 2, 0);
    *G<float>(fr + 0x74) = 0.0f;
    *G<float>(fr + 0x78) = f0;
    *G<float>(fr + 0x7c) = 0.0f;
    t7 = (u32)sub_1E8854(fr + 0);
    t8 = (u32)sub_205580(t7, fr + 0x74);
    t12 = (u32)sub_1E663C(*G<u32>(fr + 0));
    t13 = (u32)sub_1EAD4C(fr + 0, 1);
    *G<u32>(fr + 0x54) = t13;
    t14 = (u32)sub_1EAD4C(fr + 0, 2);
    t15 = (u32)sub_1E6B70(t14, 7, 0xd6, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_1E6B60(fr + 0x10, t14);
    t17 = *G<u8>(fr + 0x64);
    *G<u32>(fr + 0x5c) = 0xf0000ef3;
    t18 = *G<u8>(fr + 0x6c);
    *G<u8>(fr + 0x64) = t17 | 0x80;
    *G<u8>(fr + 0x6c) = t18 & 0xfffffffb;
    t20 = (u32)sub_20D8D0(*G<u32>(0x2ef870));
    t22 = (((t20 != 0x3c) ? 1 : ((t20 == 0x3c) ? 2 : t20)) & 0x7f) | (*G<u8>(fr + 0x64) & 0xffffff80);
    *G<u8>(fr + 0x64) = t22;
    *G<u32>(fr + 0x88) = 0;
    *G<u32>(fr + 0x8c) = 0;
    *G<u32>(fr + 0x80) = r1;
    *G<u32>(fr + 0x84) = r2;
    t23 = (u32)sub_18F754(fr + 0x10, r0, fr + 0x80, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2e, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_16B2C8(fr + 0);
    t28 = (u32)HAND(SubObj_Dtor(fr + 0));
    return fr + 0x10;
}

// 0x1e6690: machine-generated draft
// not decompiled yet: sub_12B420, sub_193A8C, sub_1E663C, sub_1EAA14, sub_207464
GFUNC(0x1e6690, u32, sub_1E6690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t7{}, t9{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(112, 32);   // 80 bytes of locals, 8 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    *G<u32>(fr + 88) = a6;
    *G<u32>(fr + 92) = a7;
    *G<u32>(fr + 96) = a8;
    *G<u32>(fr + 100) = a9;
    *G<u32>(fr + 104) = a10;
    *G<u32>(fr + 108) = a11;
    t1 = *G<float>(fr + 0x50);
    t2 = *G<float>(fr + 0x54);
    t3 = *G<float>(fr + 0x58);
    t4 = *G<float>(fr + 0x5c);
    t5 = *G<float>(fr + 0x60);
    t6 = *G<float>(fr + 0x64);
    t7 = *G<u8>(0x2fe6c8);
    r6 = r0;
    r7 = r1;
    r8 = r2;
    r5 = r3;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    f19 = t4;
    f20 = t5;
    f21 = t6;
    r4 = ((t7 != 0) ? 0x2fe6c8 : r4);
    r0 = t7;
    if (t7 != 0) {
        t9 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2e, r2, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_1EAA14(r4 + 0x18);
        t12 = *G<u32>(r4 + 8);
        t13 = *G<u32>(t12 + 0x20);
        if (t13 != 0) { t14 = (u32)sub_207464(t12, t13, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t16 = (u32)sub_1E663C(*G<u32>(r4 + 8));
        t17 = (u32)sub_1EAA14(r4 + 8);
        *G<u8>(r4 + 1) = 1;
        *G<u8>(r4) = 0;
        r0 = 0;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0xc) = f18;
    *G<float>(fr + 0x10) = f19;
    *G<float>(fr + 0x14) = f20;
    *G<float>(fr + 0x18) = f21;
    *G<u32>(fr + 0) = r5;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    t18 = (u32)sub_193A8C(0x2fe6c8, r6, r7, r8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t18;
}

// 0x1e6cbc: machine-generated draft
// not decompiled yet: sub_15A788, sub_176914, sub_1DBCAC, sub_1E9DB8, sub_205AD4
GFUNC(0x1e6cbc, u32, sub_1E6CBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1e6cbc{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xa50);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0xa54); }
    cnd_1e6cbc = (t1 == 0) || (((t1 != 0) ? t2 : r0) == 0);
    r4 = r0;
    r5 = t1;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_1e6cbc)) {
        r8 = 0;
        if (r0 == 1) goto L_1e6d28;
        if (r0 == 2) {
            t3 = *G<u8>(r5 + 0x59d);
            r0 = t3;
            if (t3 == 0) {
                t4 = *G<u8>(r4 + 0xb8d);
                r0 = t4;
                if (t4 != 1) {
                    if (r0 != 2) {
                        t5 = (u32)sub_205AD4(r5, 8, 0, r3, f0, f1, 0, 0, f2, f3);
                        *G<u32>(r4 + 0xa50) = r8;
                        *G<u8>(r4 + 0xa54) = r8;
                        r2 = 0;
                        r1 = 0;
                        r0 = t5;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
    }
    return r0;
L_1e6d28:
    t6 = *G<u32>(r4 + 0xb04);
    t7 = *G<u8>(r4 + 0xa5e);
    r0 = t7;
    r6 = r4 + 0xa00;
    r7 = ((t6 == r5) ? 0 : ((t6 != r5) ? 1 : r7));
    if (t7 == 0) {
        t8 = *G<u32>(r5 + 0x4d0);
        r0 = t8;
        if (t8 != 0) {
            t9 = *G<u8>(r5 + 0x4f6);
            r0 = t9;
            if (t9 == 0) goto L_1e6dc0;
        }
    }
    t10 = *G<u8>(r4 + 0xb8c);
    r0 = r4 + 0xa60;
    r1 = r5;
    if ((t10 & 1) != 0) {
        t11 = (u32)sub_176914(r0, r1, r2);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_1DBCAC(r0, r1);
        t13 = (u32)sub_1E9DB8(r4 + 0xa60, 1);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u8>(r6 + 0x5e);
    r0 = t14;
    if (t14 != 0) {
        *G<u32>(r4 + 0xa50) = r8;
        *G<u8>(r4 + 0xa54) = r8;
        return sub_205AD4(r5, 0x10, 0, r3, f0, f1, 0, 0, f2, f3);
    }
L_1e6dc0:
    *G<u8>(r4 + 0xa54) = 2;
    *G<u32>(fr + 0) = r8;
    t15 = (u32)(s32)*G<s8>(r6 + 0x5c);
    t17 = (u32)sub_15A788(r5, *G<u32>(r4 + 0xa58), t15, r7, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    return t17;
}

// 0x1e82b0: machine-generated draft
// not decompiled yet: sub_1D2D20, sub_1D3894, sub_1E86C0, sub_1E874C, sub_1E87A4, sub_1E87FC, sub_1E9A50, sub_1EAD4C, sub_1F27E4, sub_2054A8
GFUNC(0x1e82b0, u32, sub_1E82B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t72{}, t73{}, t74{}, t75{}, t76{}, t8{}, t9{};
    bool cnd_1e8308{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x38);
    t4 = (u32)sub_1D3894(t1, (u32)(s32)(s16)t2, *G<u32>(r0 + 0x3c), 2, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_1D2D20(*G<u32>(r0 + 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u32>(r0 + 0xc);
    t8 = *G<u16>(t7 + 0xa8);
    r4 = t7;
    r1 = t8;
    r0 = 1;
    r2 = t8 - 0xffff;
    r3 = 0;
    r14 = 0;
    if ((t8 - 0xff00) == 0xff) goto L_1e8678;
    t9 = (u32)(s32)*G<s8>(r4 + 0xae);
    cnd_1e8308 = (r0 | t9) != 0;
    r2 = t9;
    r0 = r0 | t9;
    if (!(cnd_1e8308)) {
        t10 = *G<u16>(r4 + 0xaa);
        r0 = t10;
        if (r1 == t10) goto L_1e8678;
    }
    *G<u16>(r4 + 0xaa) = r1;
    *G<u32>(fr + 0) = 1;
    t12 = (u32)sub_1F27E4(*G<u32>(0x2ef478), r1, r4 + 0x20, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t13 = (u32)sub_1EAD4C(r4 + 0x10, 0x26);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t15 = (u32)sub_1E9A50(t13, 7, *G<u16>(r4 + 0xa8), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = (u32)sub_1EAD4C(r4 + 0x10, 0x28);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t18 = (u32)sub_1E9A50(t16, 3, *G<u8>(r4 + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t19 = (u32)sub_1EAD4C(r4 + 0x10, 0x2a);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t20 = (u32)(s32)*G<s16>(r4 + 0x70);
    t21 = (u32)sub_1E9A50(t19, 3, t20, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t22 = (u32)sub_1EAD4C(r4 + 0x10, 0x2c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t23 = (u32)(s32)*G<s16>(r4 + 0x76);
    t24 = (u32)sub_1E9A50(t22, 3, t23, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t25 = (u32)sub_1EAD4C(r4 + 0x10, 0x2e);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t27 = (u32)sub_1E9A50(t25, 3, *G<u16>(r4 + 0x7c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t28 = (u32)sub_1EAD4C(r4 + 0x10, 0x30);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t30 = (u32)sub_1E9A50(t28, 3, *G<u16>(r4 + 0x7e), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t31 = (u32)sub_1EAD4C(r4 + 0x10, 0x32);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t33 = (u32)sub_1E9A50(t31, 3, *G<u16>(r4 + 0x80), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t34 = (u32)sub_1EAD4C(r4 + 0x10, 0x34);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t36 = (u32)sub_1E9A50(t34, 3, *G<u8>(r4 + 0x82), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t37 = *G<u8>(r4 + 0x85);
    t38 = *G<u32>(0x2ec8d0);
    t40 = *G<u32>(*G<u32>(t38 + 0xe4));
    if (t40 > t37) { *G<u32>(t38 + 0xec) = t37; }
    if (t40 > t37) { *G<u8>(t38 + 0xf4) = 1; }
    t41 = (u32)HAND(Cursor_ElementAddr(t38 + 0xe0, ((t40 <= t37) ? 0xffffffff : t37)));
    *G<u32>(t38 + 0xf0) = t41;
    t42 = (u32)sub_1EAD4C(r4 + 0x10, 0x35);
    t43 = (u32)sub_2054A8(t42, 1);
    t45 = (u32)sub_1EAD4C(r4 + 0x10, 0x35);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t47 = (u32)sub_1E9A50(t45, 1, *G<u32>(t41), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t48 = *G<u32>(0x2ec8d0);
    t49 = *G<u8>(r4 + 0x87);
    t51 = *G<u32>(*G<u32>(t48 + 0x1e0));
    if (t51 > t49) { *G<u32>(t48 + 0x1e8) = t49; }
    if (t51 > t49) { *G<u8>(t48 + 0x1f0) = 1; }
    t52 = (u32)HAND(Cursor_ElementAddr(t48 + 0x1dc, ((t51 <= t49) ? 0xffffffff : t49)));
    *G<u32>(t48 + 0x1ec) = t52;
    t53 = *G<u32>(0x2ec8d0);
    t54 = *G<u8>(r4 + 0x88);
    t56 = *G<u32>(*G<u32>(t53 + 0x1a8));
    if (t56 > t54) { *G<u32>(t53 + 0x1b0) = t54; }
    if (t56 > t54) { *G<u8>(t53 + 0x1b8) = 1; }
    t57 = (u32)HAND(Cursor_ElementAddr(t53 + 0x1a4, ((t56 <= t54) ? 0xffffffff : t54)));
    *G<u32>(t53 + 0x1b4) = t57;
    t58 = *G<u32>(0x2ec8d0);
    t59 = *G<u8>(r4 + 0x89);
    t61 = *G<u32>(*G<u32>(t58 + 0x1c4));
    if (t61 > t59) { *G<u32>(t58 + 0x1cc) = t59; }
    if (t61 > t59) { *G<u8>(t58 + 0x1d4) = 1; }
    t62 = (u32)HAND(Cursor_ElementAddr(t58 + 0x1c0, ((t61 <= t59) ? 0xffffffff : t59)));
    *G<u32>(t58 + 0x1d0) = t62;
    t63 = *G<u8>(t62 + 1);
    r11 = 0x2ef478;
    r8 = 1;
    r0 = r4 + 0x10;
    r3 = 0;
    r2 = 0;
    r1 = 0x36;
    r14 = 0;
    r7 = 0;
    r9 = 0x2ec8d0;
    r5 = t58 + 0x1c0;
    r6 = t41;
    if (t63 == 7) goto L_1e8680;
    t64 = (u32)sub_1EAD4C(r0, r1);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r8;
    t65 = *G<u8>(r4 + 0x89);
    r0 = t64;
    r1 = t65 + 0x18b;
    r2 = 1;
    r3 = 1;
    r14 = 0;
L_1e85f4:
    t66 = (u32)sub_1E9A50(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t67 = (u32)sub_1E87FC(r4 + 0x68);
    t68 = (u32)sub_1E87A4(r4 + 0x68);
    t69 = (u32)sub_1E874C(r4 + 0x68);
    t72 = (u32)sub_1E86C0(0, *G<u16>(r4 + 0xa8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_1EAD4C(r4 + 0x10, 0x37);
    *G<u32>(fr + 0) = ((t67 > 0x270f) ? 0x270f : t67);
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r8;
    t74 = (u32)sub_1E9A50(t73, ((t72 != 0) ? 0x18a : 0x189), ((t68 > 0x63) ? 0x63 : t68), ((t69 > 0x63) ? 0x63 : t69), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t67 > 0x270f) ? 0x270f : t67);
    r6 = ((t68 > 0x63) ? 0x63 : t68);
    r9 = ((t69 > 0x63) ? 0x63 : t69);
    r10 = ((t72 != 0) ? 0x18a : 0x189);
    r11 = fr + 8;
L_1e8678:
    return r0;
L_1e8680:
    t75 = (u32)sub_1EAD4C(r0, r1);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r8;
    t76 = *G<u8>(r4 + 0x89);
    r0 = t75;
    r1 = t76 + 0x18b;
    r2 = 2;
    r3 = 2;
    r14 = 0;
    goto L_1e85f4;
}

// 0x1e8a98: machine-generated draft
// not decompiled yet: sub_1B510C, sub_1CA4EC, sub_1D4E64, sub_1E6208, sub_1E6574, sub_1E65D8, sub_20DCD8, sub_2925A4
GFUNC(0x1e8a98, u32, sub_1E8A98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t13{}, t14{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t25{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_1e8c28{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u8>(fr + 0x10) = 0;
    r5 = r0;
    r9 = 0;
    r4 = r1;
    if (r1 != 0xd) {
        HAND(Table_ReadBytes(*G<u32>(0x2ef478), 0x39, r1, fr + 0x10));
        t2 = *G<u8>(fr + 0x10);
        r6 = 0x2ef478;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(fr + 0x14) = r9;
            HAND(Table_ReadBytes(*G<u32>(r6), 0x3d, r4, fr + 0x14));
            t6 = (u32)(s32)*G<s8>(fr + 0x14);
            r11 = 0x2ef830;
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = 0x15;
            if ((s32)t6 < (s32)0) {
                *G<u8>(fr + 0x14) = 0 - r0;
                r0 = 0 - r0;
                r6 = 0x14;
            }
            t7 = *G<u8>(r5 + 0x3a8);
            r0 = t7;
            r10 = 0x2ed2a0;
            f16 = 0.20000000298023224f;
            r8 = r5 + 0x300;
            r7 = 1;
            if (t7 != 1) {
                HAND(Fade_Start(*G<u32>(r10), 0.6000000238418579f, f16));
                *G<u8>(r5 + 0x3a8) = r7;
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 0) = 1;
            *G<u32>(fr + 4) = 2;
            *G<u32>(fr + 8) = 2;
            *G<u32>(fr + 0xc) = r9;
            t9 = (u32)(s32)*G<s8>(fr + 0x14);
            t10 = (u32)sub_1E6208(r6, 0, t9, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t11 = *G<u8>(r8 + 0xa8);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t10;
            r7 = 0;
            if (t11 != 0) {
                HAND(Fade_Hide(*G<u32>(r10), f16));
                *G<u8>(r5 + 0x3a8) = r7;
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            if (r6 == 0) { *G<u8>(fr + 0x10) = r9; }
            if (r6 != 0) {
                t13 = (u32)sub_1CA4EC(0xff, 0xff, 0xff);
                t14 = (u32)sub_1D4E64(0, 0, 0, 0, 1.2000000476837158f, f1, 0, 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r0 = t14;
                r3 = 0;
                r14 = 0;
            }
            HAND(Object_ClearA50(*G<u32>(r11)));
            t17 = (u32)sub_1E6574(*G<u32>(r11));
            r0 = t17;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    t18 = *G<u8>(fr + 0x10);
    t20 = (u32)sub_2925A4(*G<u32>(0x2ef478) + 0x3fc, (u32)(u16)r4, ((t18 == 0) ? 0 : ((t18 != 0) ? 1 : r2)));
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((r4 == 1) || (r4 == 0xd))) {
        t22 = (u32)sub_1B510C(r5, *G<u8>(r5 + 0x56), 9, 0, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t22;
        r14 = 0;
        r5 = 0x2ef758;
        r4 = 0;
    L_1e8c28:
        t24 = (u32)sub_20DCD8(*G<u32>(r5));
        t25 = xr.r1;
        cnd_1e8c28 = (s32)(r4 + 1) < (s32)0x28;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1e8c28) goto L_1e8c28;
    }
    return r0;
}

// 0x1e92cc: machine-generated draft
// not decompiled yet: sub_1606DC, sub_1607C4, sub_1E9968, sub_1E9A08, sub_1E9A50, sub_1E9ABC, sub_1EAAAC, sub_1EAD4C, sub_1FCA5C, sub_2054A8, sub_20BDE8
GFUNC(0x1e92cc, u32, sub_1E92CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t22{}, t24{}, t3{}, t32{}, t33{}, t35{}, t36{}, t37{}, t40{}, t42{}, t49{}, t5{}, t50{}, t52{}, t6{}, t8{}, t9{};
    float t34{}, t51{};
    bool cnd_1e93c0{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_1E9ABC(0, r1);
    r5 = r0;
    r2 = 0;
    r14 = 0;
    r4 = t1;
    r0 = t1;
    if (t1 < 9) {
        t2 = *G<u32>(0x2d131c + (r4 << 2));
        r6 = 0x2d131c;
        r0 = t2;
        if (t2 == 0) goto L_1e9540;
        t3 = (u32)sub_1EAD4C(r5 + 8, 0x17c);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 1;
        t5 = (u32)sub_1E9A50(t3, *G<u32>(r6 + (r4 << 2)), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t6 = (u32)sub_1EAD4C(r5 + 8, 0x17b);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 1;
        t8 = (u32)sub_1E9A50(t6, *G<u32>((r6 + 0x24) + (r4 << 2)), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t9 = (u32)sub_1EAD4C(r5 + 8, 0x17d);
        t10 = (u32)sub_1E9A08(t9, 0, 0, 0, -0.05000000074505806f);
        t11 = (u32)sub_1EAD4C(r5 + 8, 0x17e);
        t12 = (u32)sub_1E9A08(t11, 0, 0, 0, -0.05000000074505806f);
        t13 = *G<u8>(r5 + 0x48);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        r11 = 1;
        f16 = 0.0f;
        if (t13 != 1) {
            t14 = (u32)sub_1EAAAC(r5 + 8, 1);
            *G<u8>(r5 + 0x48) = r11;
            r1 = 0;
            r0 = t14;
            r14 = 0;
            r8 = r6 - 0x144;
            r9 = r6 - 0x1cc;
            r4 = 0;
            r10 = r6 - 0x1c4;
        L_1e93c0:
            t15 = (u32)sub_20BDE8(fr + 0x38, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x4c);
            t17 = (u32)sub_20BDE8(fr + 0x18, fr + 0x38);
            *G<u32>(fr + 0x24) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
            *G<u32>(fr + 0x28) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
            *G<u32>(fr + 0x2c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
            t22 = (u32)sub_1FCA5C(fr + 0x18, fr + 0x24, fr + 0x18);
            t24 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r9 + (r4 << 2)));
            *G<u32>(fr + 0xc) = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
            *G<u32>(fr + 0x48) = *G<u32>(fr + 0x38);
            *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x3c);
            *G<u32>(fr + 0x50) = *G<u32>(fr + 0x40);
            *G<u32>(fr + 0) = r7;
            t32 = (u32)sub_1E9968(t24 + 0x1a8, fr + 0xc, fr + 0x48, 2, *G<float>(r10 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
            t33 = xr.r1;
            t34 = xr.s1;
            cnd_1e93c0 = (s32)(r4 + 1) < (s32)2;
            r6 = r4 + (r4 << 1);
            r0 = t32;
            r1 = t33;
            r2 = 0;
            r14 = 0;
            f1 = t34;
            r3 = 0;
            r4 = r4 + 1;
            if (cnd_1e93c0) goto L_1e93c0;
        }
        t35 = *G<u8>(r5 + 0x64);
        r0 = t35;
        if (t35 != 1) {
            t36 = (u32)sub_1EAD4C(r5 + 0x18, 0x181);
            t37 = (u32)sub_2054A8(t36, 1);
            *G<u32>(t36 + 0x5a8) = *G<u32>(t36 + 0x5a8) | 8;
            *G<u8>(r5 + 0x64) = r11;
            *G<float>(fr + 0x24) = f16;
            *G<float>(fr + 0x1c) = 16.0f;
            *G<float>(fr + 0x20) = -64.0f;
            t40 = (u32)sub_20BDE8(fr + 0x28, r5 + 0x68);
            t42 = (u32)sub_1FCA5C(fr + 0x1c, fr + 0x28, fr + 0x1c);
            *G<u32>(fr + 0x10) = *G<u32>(fr + 0x28);
            *G<u32>(fr + 0x14) = *G<u32>(fr + 0x2c);
            *G<u32>(fr + 0x18) = *G<u32>(fr + 0x30);
            *G<u32>(fr + 0x34) = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 0x38) = *G<u32>(fr + 0x20);
            *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x24);
            *G<u32>(fr + 0) = r7;
            t49 = (u32)sub_1E9968(t36 + 0x1a8, fr + 0x34, fr + 0x10, 2, 0.4000000059604645f, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
            t50 = xr.r1;
            t51 = xr.s1;
            r1 = t50;
            r0 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t36;
            f1 = t51;
        }
    }
    return r0;
L_1e9540:
    t52 = (u32)sub_1607C4(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    return sub_1606DC(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
}
