// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x281970: machine-generated draft
// not decompiled yet: sub_1F7A44, sub_1F7C2C
GFUNC(0x281970, u32, sub_281970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_281b10{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(r1 + 0x9c);
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0x218));
    if (t4 > ((t1 << 9) >> 0x1b)) { *G<u32>(t2 + 0x220) = (t1 << 9) >> 0x1b; }
    if (t4 > ((t1 << 9) >> 0x1b)) { *G<u8>(t2 + 0x228) = 1; }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0x214, ((t4 <= ((t1 << 9) >> 0x1b)) ? 0xffffffff : ((t1 << 9) >> 0x1b))));
    *G<u32>(t2 + 0x224) = t5;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t6 = *G<u32>(fr + 0x14);
    t7 = *G<u8>(t6 + 0x1eac);
    r7 = r1;
    r10 = 1;
    r6 = 0x2ec8d0;
    r0 = t7;
    r4 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t6 + 0x1eac;
    r8 = 0;
    r9 = 0;
    r11 = (((s32)t7 > (s32)0) ? 0x2ef478 : r11);
    f16 = (((s32)t7 > (s32)0) ? 100.0f : f16);
    r1 = 0;
    if ((s32)t7 > (s32)0) {
    L_2819f8:
        t9 = (u32)sub_1F7A44(*G<u32>(fr + 0x14), 0, r4);
        t11 = (u32)sub_1F7C2C(0, t9, 0);
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t9;
        if (t11 != 0) {
            t12 = *G<u8>(r6 + 0x7d);
            r0 = t12;
            if (t12 != 0) {
                t13 = *G<u8>(r7 + 0x99);
                r0 = t13;
                if ((t13 & 8) == 0) goto L_281b10;
                goto L_281b2c;
            }
            t14 = *G<u32>(r7 + 0x9c);
            t15 = *G<u8>((r6 + ((t14 << 9) >> 0x1b)) + 0x70);
            r0 = t15;
            r1 = r6 + ((t14 << 9) >> 0x1b);
            if (t15 == 0) {
                t16 = *G<u8>(r1 + 0xc0);
                r0 = t16;
                if (t16 >= 0x32) {
                    t17 = *G<u16>(r6 + 0x88);
                    t18 = *G<u32>(0x2ec8d0);
                    t20 = *G<u32>(*G<u32>(t18 + 0x50c));
                    if (t20 > t17) { *G<u32>(t18 + 0x514) = t17; }
                    if (t20 > t17) { *G<u8>(t18 + 0x51c) = ((t20 > t17) ? 1 : t20); }
                    t21 = (u32)HAND(Cursor_ElementAddr(t18 + 0x508, ((t20 <= t17) ? 0xffffffff : t17)));
                    *G<u32>(t18 + 0x518) = t21;
                    t22 = *G<u16>(t21 + 0x1a);
                    r0 = t22;
                    r1 = 0;
                    r10 = t18 + 0x508;
                    r2 = 0;
                    r14 = 0;
                    if ((t22 & 3) != 0) {
                        t23 = (u32)(s32)*G<s16>(r6 + 0x50);
                        t24 = (u32)(s32)*G<s16>(r6 + 0x52);
                        r1 = f2u((((float)(s32)t24 / (float)(s32)t23) * f16));
                        r0 = t24;
                        r2 = 0x42960000;
                        f1 = (float)(s32)t23;
                        f0 = ((float)(s32)t24 / (float)(s32)t23) * f16;
                        f2 = (float)(s32)t24 / (float)(s32)t23;
                        if ((s32)0x42960000 <= (s32)f2u((((float)(s32)t24 / (float)(s32)t23) * f16))) {
                            t26 = *G<u32>(*G<u32>(fr + 0x1c) + (r4 << 2));
                            t27 = *G<u32>(fr + 0);
                            t28 = *G<u32>(fr + 4);
                            t29 = t28;
                            t30 = (u32)((s32)(t26 * r0) >> 0x1f);
                            t31 = ((t27 >= (t26 * r0)) ? 0 : 1);
                            if ((((s64)(s32)t29 - (s32)t30 - t31) < 0)) { *G<u32>(fr + 0) = t26 * r0; }
                            if ((((s64)(s32)t29 - (s32)t30 - t31) < 0)) { *G<u32>(fr + 4) = (u32)((s32)(t26 * r0) >> 0x1f); }
                            r1 = (u32)((s32)(t26 * r0) >> 0x1f);
                            r12 = r8 + 1;
                            r2 = (t29 - t30) - t31;
                            r3 = t28;
                            r9 = ((((s64)(s32)t29 - (s32)t30 - t31) < 0) ? (r4 & 0xff) : r9);
                            r8 = (r8 + 1) & 0xff;
                            r0 = t26 * r0;
                        }
                    }
                }
            }
        }
    L_281b10:
        t32 = *G<u8>(r5);
        cnd_281b10 = (s32)t32 > (s32)(r4 + 1);
        r0 = t32;
        r4 = r4 + 1;
        if (cnd_281b10) goto L_2819f8;
        r0 = ((r8 != 0) ? (u32)(s32)(s8)r9 : r0);
        if (r8 != 0) goto L_281b30;
    }
L_281b2c:
    r0 = 0xffffffff;
L_281b30:
    return r0;
}

// 0x28409c: machine-generated draft
// not decompiled yet: sub_1E4D30, sub_1F3198, sub_2835F0
GFUNC(0x28409c, u32, sub_28409C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    goto L_2840b8;
L_2840b8:
    t1 = (u32)sub_1F3198(0x2e, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    t4 = *G<u8>(*G<u8>(r4 + 0x4e) + (r4 + 0x3a));
    r0 = t4;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 0x3a;
    if ((s32)t4 < (s32)8) {
        if ((s32)r0 >= (s32)0) {
            t5 = *G<u8>(0x1ead + r4);
            r1 = t5;
            if ((s32)t5 > (s32)r0) goto L_2840f4;
        }
    }
    r0 = 0;
    goto L_284104;
L_2840f4:
    t6 = *G<u32>(((r4 + 0x20) + (r0 << 2)) + 0x1ec0);
    r1 = r4 + 0x20;
    r0 = t6;
L_284104:
    t7 = (u32)sub_1E4D30(r0, 1, 2, 1, 0.0f, 0.0f, 0, 0, f2, f3);
    t9 = *G<u8>(r4 + 0x4e);
    t10 = *G<u8>(r4 + 0x4f);
    t11 = *G<u8>(t9 + r5);
    *G<u8>(r4 + 0x4e) = (t9 + 1) & 0xff;
    r3 = t9 + 1;
    r2 = t10;
    r1 = t11;
    r0 = (t9 + 1) & 0xff;
    r14 = 0;
    if (((t9 + 1) & 0xff) < t10) {
        t12 = *G<u8>(r0 + r5);
        return sub_2835F0(0, 0, 0, 0, u2f((((s32)(t12 - r1) <= (s32)0) ? (0 - (t12 - r1)) : (t12 - r1))));
    }
    return 1;
}

// 0x28417c: machine-generated draft
// not decompiled yet: sub_205EA4, sub_20AA5C, sub_20DE98, sub_279814
GFUNC(0x28417c, u32, sub_28417C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x2e06b4;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x44) = 0;
    *G<u8>(r0 + 0x45) = 0;
    *G<u8>(r0 + 0x4d) = 0;
    *G<u8>(r0 + 0x4e) = 0;
    *G<u8>(r0 + 0x4f) = 0;
    *G<u32>(r0 + 0x1000) = 0;
    *G<u32>(r0 + 0x1004) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0x1028, 0x18b62c, 0xe8, 0x10));
    *G<u8>(0x1ea9 + (t1 - 0x1028)) = 0;
    t2 = (u32)HAND(VecCtor(t1 + 0xed8, 0x16e35c, 0x420, 8));
    t3 = (u32)HAND(VecCtor(t2 + 0x2100, 0x163e4c, 0x420, 8));
    *G<u32>(t3 + 0x2138) = 0;
    *G<u32>(t3 + 0x2140) = 0;
    *G<u32>(t3 + 0x2144) = 0;
    *G<u32>(t3 + 0x2148) = 0;
    *G<u32>(t3 + 0x214c) = 0;
    *G<u32>(t3 + 0x2150) = 0;
    *G<u32>(t3 + 0x2154) = 0;
    *G<u32>(t3 + 0x2174) = 0;
    *G<u32>(t3 + 0x2178) = 0;
    *G<u32>(t3 + 0x217c) = 0;
    *G<float>(t3 + 0x2180) = 0.0f;
    *G<float>(t3 + 0x2184) = 0.0f;
    *G<float>(t3 + 0x2188) = 0.0f;
    *G<u8>(t3 + 0x218c) = 0;
    *G<u8>(t3 + 0x218d) = 0;
    *G<u8>(t3 + 0x218e) = 0;
    *G<u8>(t3 + 0x218f) = 0;
    t4 = (u32)HAND(VecCtor(t3 + 0x2190, 0x19e480, 0x3c, 8));
    *G<u32>(t4 + 0x1e0) = 0;
    t5 = (u32)sub_20AA5C(t4 - 0x6177);
    *G<u32>(t4 - 0x616e) = 0;
    *G<u32>(t4 - 0x616a) = 0;
    *G<u32>(t4 - 0x6166) = 0;
    *G<u32>(t4 - 0x6162) = 0;
    t7 = (u32)sub_20AA5C(t4 - 0x615e);
    t9 = (u32)sub_20AA5C(t4 - 0x6156);
    *G<u32>(t4 - 0x5188) = 0;
    *G<u32>(t4 - 0x5184) = 0;
    *G<u32>(t4 - 0x5180) = 0;
    *G<u32>(t4 - 0x517c) = 0;
    *G<u32>(t4 - 0x5178) = 0;
    *G<u32>(t4 - 0x5174) = 0;
    *G<u32>(t4 - 0x5170) = 0;
    *G<u32>(t4 - 0x516c) = 0;
    t11 = (u32)sub_20DE98(t4 - 0x5168, 0xe80);
    *G<u16>(t4 - 0x42e4) = 0;
    *G<u16>(t4 - 0x42e2) = 0;
    *G<u32>(t4 - 0x42e0) = 0;
    *G<u32>(t4 - 0x42dc) = 0;
    *G<u32>(t4 - 0x42d8) = 0;
    *G<u32>(t4 - 0x42d4) = 0;
    *G<u32>(t4 - 0x42d0) = 0;
    *G<u32>(t4 - 0x42cc) = 0;
    *G<u32>(t4 - 0x42c8) = 0;
    *G<u32>(t4 - 0x42c4) = 0;
    *G<u32>(t4 - 0x42c0) = 0;
    *G<u32>(t4 - 0x42bc) = 0;
    *G<u32>(t4 - 0x42b8) = 0;
    *G<u32>(t4 - 0x42b4) = 0;
    *G<u32>(t4 - 0x42b0) = 0;
    *G<u32>(t4 - 0x42ac) = 0;
    *G<u32>(t4 - 0x42a8) = 0;
    *G<u32>(t4 - 0x42a4) = 0;
    *G<u32>(t4 - 0x42a0) = 0;
    *G<u32>(t4 - 0x429c) = 0;
    *G<u32>(t4 - 0x4298) = 0;
    *G<u32>(t4 - 0x4294) = 0;
    *G<u32>(t4 - 0x38) = 0;
    *G<u32>(t4 - 0x34) = 0;
    *G<u32>(t4 - 0x30) = 0;
    *G<u32>(t4 - 0x2c) = 0;
    *G<u32>(t4 - 0x28) = 0;
    t12 = (u32)sub_205EA4(t4 - 0x90, 0x1a, 0xffffffff);
    t13 = (u32)sub_205EA4(t4 - 0x76, 0x1a, 0xffffffff);
    t14 = (u32)sub_279814(t4 - 0x6190, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t4 - 0x6190;
}

// 0x2847b8: machine-generated draft
// not decompiled yet: sub_28DAC4, sub_28DF2C, sub_28DFD8
EXTRA_RESULTS(0x2847b8, 2)
GFUNC(0x2847b8, u32, sub_2847B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t13{}, t18{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t1{}, t14{}, t15{}, t16{}, t17{}, t2{}, t5{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<float>(r2 + 8);
    t2 = *G<float>(r2 + 0xc);
    t3 = *G<u8>(r2 + 1);
    t4 = *G<u8>(r2 + 0x18);
    t5 = ((t3 == 0) ? (1.0f - (((s32)f2u((t1 / t2)) > (s32)0x3f7fff58) ? 1.0f : (t1 / t2))) : (((s32)f2u((t1 / t2)) > (s32)0x3f7fff58) ? 1.0f : (t1 / t2)));
    t6 = *G<u8>(((t4 == 0) ? (r2 + 0x10) : ((t4 != 0) ? (r2 + 0x14) : t4)) + 1);
    t7 = *G<u8>(((t4 == 0) ? (r2 + 0x10) : ((t4 != 0) ? (r2 + 0x14) : t4)));
    t9 = (((((r1 & 0xffffff00) | t7) & 0xffff00ff) | ((t6 << 8) & 0xff00)) & 0xff00ffff) | (((u32)*G<u8>(((t4 == 0) ? (r2 + 0x10) : ((t4 != 0) ? (r2 + 0x14) : t4)) + 2) << 0x10) & 0xff0000);
    t10 = *G<u32>(0x2effa4 + (r1 << 2));
    t11 = (u32)sub_28DAC4(t10, r1);
    t13 = *G<u32>((*G<u32>(0x2ef870) + 8) + (r1 << 2));
    t14 = (float)((((t9 & 0xffffff) | (ftou((0.5f + t5 * 255.0f)) << 0x18)) << 0x10) >> 0x18) + 0.5f;
    t15 = (float)((((t9 & 0xffffff) | (ftou((0.5f + t5 * 255.0f)) << 0x18)) << 8) >> 0x18) + 0.5f;
    t16 = ((float)(((t9 & 0xffffff) | (ftou((0.5f + t5 * 255.0f)) << 0x18)) & 0xff) + 0.5f) * 0.003921568859368563f;
    t17 = ((float)(((t9 & 0xffffff) | (ftou((0.5f + t5 * 255.0f)) << 0x18)) >> 0x18) + 0.5f) * 0.003921568859368563f;
    *G<float>(fr + 0) = t16;
    *G<float>(fr + 0xc) = t17;
    *G<float>(fr + 0x18) = (float)(s32)(u32)(s32)(s16)t13;
    *G<float>(fr + 0x1c) = (float)(s32)(u32)((s32)t13 >> 0x10);
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 4) = t14 * 0.003921568859368563f;
    *G<float>(fr + 8) = t15 * 0.003921568859368563f;
    t18 = (u32)sub_28DF2C(t10, fr + 0x10, fr + 0x18, fr + 0);
    return sub_28DFD8(t10);
}

// 0x28495c: machine-generated draft
// not decompiled yet: sub_1F9174
GFUNC(0x28495c, u32, sub_28495C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2849ec{};
    const Frame fr(28);   // 28 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = *G<u32>(r1 + 8);
    r5 = 0;
    r4 = r0;
    r6 = r3;
    r0 = (t1 + 3) & 0xfffffffc;
    if (((t1 + 3) & 0xfffffffc) == r2) {
        *G<u32>(r4) = r1;
        t2 = *G<u16>(r1 + 0xc);
        t3 = *G<u16>(r1 + 0xe);
        r2 = t3;
        r3 = 0;
        r0 = t2 + r1;
        r12 = ((t3 > 0) ? 0xb9b6b1ba : r12);
        if (t3 > 0) {
        L_2849b4:
            t4 = *G<u32>(r0);
            r2 = t4 + r12;
            if ((t4 + r12) == 0) {
                *G<u32>(r4 + 8) = r0 + 8;
                *G<u32>(r4 + 0xc) = *G<u32>(r0 + 0x10) + r1;
                *G<u32>(r4 + 4) = *G<u32>(r0 + 0x18) + r1;
                t7 = *G<u32>(r0 + 0x14);
                *G<u32>(r4 + 0x10) = r1 + t7;
                r2 = r1 + t7;
                r7 = t7;
            }
            t8 = *G<u32>(r0 + 4);
            t9 = *G<u16>(r1 + 0xe);
            cnd_2849ec = t9 > (u32)(u16)(r3 + 1);
            r2 = r3 + 1;
            r7 = t9;
            r0 = r0 + t8;
            r3 = (u32)(u16)(r3 + 1);
            if (cnd_2849ec) goto L_2849b4;
        }
    }
    t10 = (u32)sub_1F9174(r4, 0x40, fr + 0);
    t11 = *G<u32>(r4 + 8);
    *G<u16>(t11 + 2) = t10;
    *G<u8>(r4 + 0x15) = r5;
    r1 = t11;
    r2 = fr + 0;
    r0 = t10;
    r3 = 0;
    r14 = 0;
    if (r6 != 0) {
        t12 = *G<u32>(r4 + 8);
        t13 = *G<u8>(t12 + 0x14);
        t14 = *G<u8>(t12 + 0x16);
        *G<u8>(r4 + 0x15) = (t13 - t14) - 1;
        r0 = (t13 - t14) - 1;
        r1 = t13;
    }
    return r0;
}

// 0x284a4c: machine-generated draft
GFUNC(0x284a4c, u32, sub_284A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x284d80: machine-generated draft
// not decompiled yet: sub_1B7368, sub_1B739C, sub_1B74C4, sub_1B7940, sub_1D7BF8
GFUNC(0x284d80, u32, sub_284D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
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
    t3 = *G<u32>(fr + 0x48);
    t4 = *G<u32>(r0 + 4);
    t6 = (u32)sub_1B7368(t4, *G<u32>(fr + 0x10), 0, r3, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r10 = r2;
    r11 = r3;
    r7 = t1;
    r8 = t2;
    r9 = t3;
    r1 = 0;
    r14 = 0;
    r6 = t6;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    if (t6 != 0) {
        t8 = (u32)sub_1B7940(r5, *G<u8>(r5 + 0x32) & 1, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
        if (t8 != 0) {
            *G<u32>(r4 + 8) = r6;
            *G<u32>(r4 + 0x598) = r9;
            *G<u32>(r4 + 0x10) = r6;
            t9 = *G<u32>(fr + 0x10);
            *G<u32>(r4 + 0xc) = t9;
            r0 = t9;
            if (r10 != 0) {
                t11 = (u32)sub_1B7368(*G<u32>(r5 + 4), r10, 0, r3, f0, f1, 0, 0, f2, f3);
                if (t11 != 0) { *G<u32>(r4 + 0x10) = t11; }
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = ((t11 != 0) ? t11 : r6);
            }
            if (!((r11 == 0) || (r7 == 0))) {
                t12 = *G<u32>(r5 + 0x18);
                t13 = *G<u32>(fr + 0x4c);
                *G<u32>(fr + 4) = (t12 & 0x8000000) >> 0x1b;
                *G<u32>(fr + 0) = r8;
                t14 = (u32)sub_1B74C4(r4 + 0x364, r11, r7, t13, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2);
                t16 = (u32)sub_1D7BF8(r6, *G<u32>(r4 + 0x498));
                t17 = (u32)sub_1B739C(r4 + 0x364, r8);
                r0 = t17;
                r4 = r4 + 0x364;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
            return *G<u32>(r5 + 0xc) - 1;
        }
    }
    return 0xffffffff;
}

// 0x284e68: machine-generated draft
// not decompiled yet: sub_1B7368, sub_1B739C, sub_1B74C4, sub_1B7940, sub_1D7BF8
GFUNC(0x284e68, u32, sub_284E68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t7{}, t9{};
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
    t3 = *G<u32>(fr + 0x48);
    t4 = *G<u32>(fr + 0x4c);
    t5 = *G<u32>(r0 + 4);
    t7 = (u32)sub_1B7368(t5, *G<u32>(fr + 0x10), 0, r3, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r11 = r2;
    r8 = t1;
    r9 = t2;
    r10 = t3;
    r7 = t4;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t7;
    r0 = t7;
    r2 = 0;
    if (t7 != 0) {
        t9 = (u32)sub_1B7940(r5, *G<u8>(r5 + 0x32) & 1, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t9;
        if (t9 != 0) {
            *G<u32>(r4 + 8) = r6;
            *G<u32>(r4 + 0x598) = r7;
            *G<u32>(r4 + 0x10) = r6;
            t10 = *G<u32>(fr + 0x10);
            *G<u32>(r4 + 0xc) = t10;
            r0 = t10;
            if (r11 != 0) {
                t12 = (u32)sub_1B7368(*G<u32>(r5 + 4), r11, 0, r3, f0, f1, 0, 0, f2, f3);
                if (t12 != 0) { *G<u32>(r4 + 0x10) = t12; }
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = ((t12 != 0) ? t12 : r6);
            }
            t13 = *G<u32>(fr + 0x18);
            r0 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r5 + 4);
                t16 = (u32)sub_1B7368(t14, *G<u32>(fr + 0x18), 0, r3, f0, f1, 0, 0, f2, f3);
                if (t16 != 0) { *G<u32>(r4 + 0x14) = t16; }
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            if (!((r8 == 0) || (r9 == 0))) {
                t17 = *G<u32>(r5 + 0x18);
                *G<u32>(fr + 0) = r10;
                t18 = *G<u32>(fr + 0x50);
                *G<u32>(fr + 4) = (t17 & 0x8000000) >> 0x1b;
                t19 = (u32)sub_1B74C4(r4 + 0x364, r8, r9, t18, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2);
                t21 = (u32)sub_1D7BF8(r6, *G<u32>(r4 + 0x498));
                t22 = (u32)sub_1B739C(r4 + 0x364, r10);
                r0 = t22;
                r7 = r4 + 0x364;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0x5a8) = (*G<u32>(r4 + 0x5a8) | 0x4000) | 0x8000;
            return *G<u32>(r5 + 0xc) - 1;
        }
    }
    return 0xffffffff;
}

// 0x2852a4: machine-generated draft
GFUNC(0x2852a4, u32, sub_2852A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    r0 = 1;
    if (t1 != 0) {
    L_2852b8:
        t2 = *G<u8>(r1 + 0x4f4);
        t3 = *G<u32>(r1);
        t4 = ((t2 >= r0) ? (((t2 >= r0) ? (t2 + 1) : r0) & 0xff) : ((t2 >= r0) ? (t2 + 1) : r0));
        r2 = t2;
        r1 = t3;
        r0 = t4;
        if (t3 != 0) goto L_2852b8;
    }
    return r0;
}

// 0x2854c8: machine-generated draft
// not decompiled yet: sub_182F38, sub_19D550, sub_1D3660, sub_1DC024, sub_1E6E40, sub_1E6ED8, sub_1EAAAC, sub_1EAD9C, sub_1EDF68, sub_1F2F44, sub_1F3C04, sub_1F3C9C, sub_1F831C, sub_2067B4, sub_20A638
GFUNC(0x2854c8, u32, sub_2854C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t20{}, t22{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u8>(r0 + 0xd8) = 0;
    t1 = (u32)sub_1EDF68(0xbd);
    if (t1 != 0) { *G<u8>(r0 + 0xd8) = 1; }
    t3 = *G<u32>(0x2ef684);
    r6 = 0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2ed2a0;
    r8 = 1;
    r9 = 0x2ef678;
    f17 = 120.0f;
    f16 = 0.0f;
    r0 = t3;
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_20A638(r9 + 0xc);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r14 = 0;
        if (t4 != 0) {
            *G<float>(0x2fe824) = 200.0f;
            *G<float>(0x2fe81c) = f16;
            *G<float>(0x2fe820) = f17;
            r0 = r9 + 0xc;
            f0 = 200.0f;
        }
    }
    t6 = *G<u32>(r9 + 8);
    r0 = t6;
    if ((t6 & 1) == 0) {
        t7 = (u32)sub_20A638(0x2ef680);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r14 = 0;
        if (t7 != 0) {
            *G<float>(0x2fe828) = f16;
            *G<float>(0x2fe82c) = f17;
            *G<float>(0x2fe830) = f16;
            r0 = 0x2ef680;
        }
    }
    t9 = *G<u32>(r9 + 4);
    r0 = t9;
    if ((t9 & 1) == 0) {
        t10 = (u32)sub_20A638(0x2ef67c);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r14 = 0;
        if (t10 != 0) {
            *G<float>(0x2fe834) = f16;
            *G<float>(0x2fe838) = f16;
            *G<float>(0x2fe83c) = f16;
            r0 = 0x2ef67c;
        }
    }
    t12 = *G<u32>(r9);
    r0 = t12;
    f17 = 1.0f;
    if ((t12 & 1) == 0) {
        t13 = (u32)sub_20A638(0x2ef678);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r14 = 0;
        if (t13 != 0) {
            *G<float>(0x2fe840) = f16;
            *G<float>(0x2fe844) = f17;
            *G<float>(0x2fe848) = f16;
            r0 = 0x2ef678;
        }
    }
    t15 = *G<u8>(r4 + 0xd8);
    r0 = t15;
    r9 = 0x2ef708;
    r10 = 2;
    if (t15 != 0) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r6;
        t17 = (u32)sub_1F831C(*G<u32>(r9), 9, 0xfb501d1a, 0x96dbe000, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 4) = t17;
        t18 = (u32)sub_1F3C04(t17, 0x2fe834);
        t20 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 4), 1));
        t22 = (u32)sub_1F2F44(*G<u32>(r4 + 4), 0x4a, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        r3 = 0;
        r2 = 0;
        r0 = t22;
        r1 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r6;
    t24 = (u32)sub_1F831C(*G<u32>(r9), 1, 0xf2dd7c69, 0x2bf7a400, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 8) = t24;
    t25 = (u32)HAND(NodeOwner_SetVisible(t24, 1));
    t27 = (u32)sub_2067B4(*G<u32>(r4 + 8), 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t29 = (u32)HAND(Game_Alloc_B(0x14));
    r3 = 0;
    r2 = 0;
    r0 = t29;
    r1 = 0;
    r14 = 0;
    if (t29 != 0) {
        t30 = (u32)sub_1E6ED8(r0, 0x2d1b3c, 1, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t30;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x7c) = r0;
    t31 = (u32)sub_1E6E40(r0, 0, 1, r3, f16, f1, 0, 0, f2, f3);
    t33 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    t35 = (u32)sub_1DC024(t33, *G<u32>(r4 + 0x7c), 0, 0, f16);
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 8) = r6;
    t37 = (u32)sub_1F3C9C(*G<u32>(r9), 0, 0xb7454800, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0xc) = t37;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 8) = r6;
    t39 = (u32)sub_1F3C9C(*G<u32>(r9), 0, 0x37909400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x10) = t39;
    t40 = (u32)HAND(Game_Alloc_B(0xc9b0));
    if (t40 != 0) { t41 = (u32)sub_182F38(t40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0x40) = ((t40 != 0) ? t41 : t40);
    *G<u8>(((t40 != 0) ? t41 : t40) + 0xc944) = *G<u8>(r4 + 0xd8);
    t43 = *G<u32>(r4 + 0x40);
    t45 = (u32)HAND(HandlePool_Add(*G<u32>(r7), t43, 0));
    t46 = (u32)HAND(Game_Alloc_B(0xa8));
    if (t46 != 0) { t47 = (u32)sub_19D550(t46); }
    *G<u32>(r4 + 0x44) = ((t46 != 0) ? t47 : t46);
    t49 = (u32)HAND(HandlePool_Add(*G<u32>(r7), ((t46 != 0) ? t47 : t46), 0));
    t50 = (u32)HAND(Game_Alloc_B(0xb0));
    if (t50 != 0) { t51 = (u32)sub_1D3660(t50); }
    *G<u32>(r4 + 0x80) = ((t50 != 0) ? t51 : t50);
    t53 = (u32)HAND(HandlePool_Add(*G<u32>(r7), ((t50 != 0) ? t51 : t50), 0));
    t55 = *G<u32>(*G<u32>(r4 + 0x80) + 4);
    HAND(HandlePool_Begin(*G<u32>(r7), t55, 1));
    *G<u32>(r4 + 0x3c) = r8;
    t57 = (u32)sub_1EAD9C(r4 + 0x48, 0x4b, 0);
    t58 = (u32)sub_1EAD9C(r4 + 0x58, 0x51, 0);
    t59 = (u32)sub_1EAD9C(r4 + 0x68, 0xd, 0);
    return sub_1EAAAC(r4 + 0x68, 0);
}

// 0x285a60: machine-generated draft
// not decompiled yet: sub_1E24DC, sub_1F3300, sub_1F33B4, sub_1F34A4, sub_1F3C04, sub_2035F4
GFUNC(0x285a60, u32, sub_285A60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t18{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4 + 0x14) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 2;
    t5 = (u32)sub_1E24DC(*G<u32>(r4 + 0x84), 0x20f, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x14) = t5;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 35.0f;
    *G<float>(fr + 0x10) = 250.0f;
    t7 = (u32)sub_1F3C04(*G<u32>(r4 + 0x14), fr + 8);
    t9 = (u32)sub_1F34A4(*G<u32>(r4 + 0x14), 0, 0, 0, 0.0f);
    t11 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 0x14), 0));
    *G<float>(fr + 8) = 0.6499999761581421f;
    *G<float>(fr + 0xc) = 0.6499999761581421f;
    *G<float>(fr + 0x10) = 0.6499999761581421f;
    t13 = (u32)sub_1F33B4(*G<u32>(r4 + 0x14), fr + 8);
    t15 = (u32)sub_1F3300(*G<u32>(r4 + 0x14), 0, 0, 0, 0.800000011920929f);
    *G<float>(fr + 8) = -0.39269909262657166f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    t18 = (u32)sub_2035F4(*G<u32>(*G<u32>(r4 + 0x14) + 0xa4), fr + 8);
    return t18;
}

// 0x2877a0: machine-generated draft
// not decompiled yet: sub_1B6E50, sub_1B6E9C, sub_1BA7A8, sub_1D4714, sub_1D4990, sub_1D49B0, sub_1FB164, sub_20A514, sub_296738, sub_2AD284
GFUNC(0x2877a0, u32, sub_2877A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t2{}, t21{}, t23{}, t25{}, t26{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t50{}, t51{}, t52{}, t53{}, t55{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t28{}, t37{}, t47{}, t8{}, t9{};
    bool cnd_287ae4{};
    const Frame fr(200);   // 200 bytes of locals
    *G<u32>(fr + 0x44) = r0 + 0x1134;
    *G<u32>(fr + 0x14) = r0 + 0x198;
    t2 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t4 = (u32)sub_1D49B0(r0 + 0x11c8, t2);
    *G<u32>(fr + 0x4c) = *G<u32>(t2 + 0x1c);
    *G<u32>(fr + 0x50) = *G<u32>(t2 + 0x20);
    *G<u32>(fr + 0x54) = *G<u32>(t2 + 0x24);
    t8 = *G<float>(t2 + 0x28);
    t9 = *G<float>(t2 + 0x1c);
    *G<float>(fr + 0x38) = t8 - t9;
    t10 = *G<float>(t2 + 0x2c);
    t11 = *G<float>(t2 + 0x20);
    *G<float>(fr + 0x3c) = t10 - t11;
    t12 = *G<float>(t2 + 0x30);
    t13 = *G<float>(t2 + 0x24);
    *G<float>(fr + 0x40) = t12 - t13;
    r7 = r0;
    r1 = f2u((t8 - t9));
    r2 = f2u((t12 - t13));
    r14 = 0;
    r4 = 0x3727c5ac;
    r10 = r0 + 0x11c8;
    f0 = t10 - t11;
    f1 = t12 - t13;
    f2 = t8 - t9;
    f3 = t13;
    f16 = 0.0f;
    r12 = fr + 0x38;
    r0 = f2u((t10 - t11));
    if ((s32)f2u((t8 - t9)) < (s32)0x3727c5ac) {
        r3 = r4 | (r4 << 0x1a);
        if (r1 < (r4 | (r4 << 0x1a))) {
            if ((s32)r0 < (s32)r4) {
                if (r0 < r3) {
                    if ((s32)r2 < (s32)r4) {
                        if (r2 < r3) goto L_2878c8;
                    }
                }
            }
        }
    }
    t14 = subf_203950(r12);
    t15 = *G<float>(fr + 0x38);
    *G<float>(fr + 0x38) = t15 * (1.0f / ((t14 <= f16) ? f16 : sqrtf(t14)));
    *G<float>(fr + 0x3c) = *G<float>(fr + 0x3c) * (1.0f / ((t14 <= f16) ? f16 : sqrtf(t14)));
    t17 = *G<float>(fr + 0x40);
    *G<float>(fr + 0x40) = t17 * (1.0f / ((t14 <= f16) ? f16 : sqrtf(t14)));
    r0 = 0;
    r14 = 0;
    f0 = t17 * (1.0f / ((t14 <= f16) ? f16 : sqrtf(t14)));
    f1 = t17;
    f2 = t15;
    f3 = 1.0f;
L_2878c8:
    t18 = *G<float>(r7 + 0x1144);
    t19 = *G<float>(r7 + 0x1148);
    t21 = (u32)sub_1B6E9C(*G<u32>(fr + 0x44), 0);
    *G<u32>(fr + 0x68) = r7 + 0x1400;
    *G<u32>(fr + 0x5c) = r7 + 0x1431;
    *G<u32>(fr + 0x18) = r7 + 0x1150;
    r0 = r7 + 0x1150;
    r1 = 0;
    f17 = t18 + 200.0f;
    f18 = 120.0f - t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r9 = 0;
    r8 = r7 + 0x1100;
L_28791c:
    t23 = (u32)sub_1D4990(*G<u32>(fr + 0x14), r4);
    *G<u32>(fr + 8) = fr + 0x38;
    *G<u32>((r7 + ((r4 + (r4 << 1)) << 2)) + 0x12e0) = r9;
    r0 = r7 + ((r4 + (r4 << 1)) << 2);
    r1 = fr + 0x38;
    r14 = 0;
    r6 = t23;
    r5 = (r7 + ((r4 + (r4 << 1)) << 2)) + 0x12d8;
    r11 = fr + 0x4c;
    if (t23 != 0) {
        t25 = (u32)sub_1B6E50(fr + 0x80, r6, *G<u16>(0x10c + r6), 0, f0, f1, 0, 0, f2, f3);
        t26 = (u32)sub_1FB164(fr + 0x74, fr + 0x80, r11);
        t28 = subf_1FF378(*G<u32>(fr + 8), fr + 0x74);
        r0 = 0;
        r3 = 0;
        r2 = 0;
        r1 = fr + 0x74;
        r14 = 0;
        f0 = t28;
        if (!(t28 <= f16)) {
            t29 = (u32)sub_1D4714(r10, fr + 0x80, fr + 0x1c, fr + 0x20);
            t30 = (u32)sub_2AD284(fr + 0x74, r6);
            t31 = (u32)sub_1D4714(r10, fr + 0x74, fr + 0x24, fr + 0x8c);
            t32 = *G<u32>(fr + 0x24);
            t33 = *G<u32>(fr + 0x1c);
            t34 = *G<u32>(fr + 0x20);
            t35 = *G<u32>(fr + 0x8c);
            t36 = !((float)(s32)(((t34 - t35) * (t34 - t35)) + ((t33 - t32) * (t33 - t32))) <= f16);
            t37 = ((t36 != 0) ? sqrtf((float)(s32)(((t34 - t35) * (t34 - t35)) + ((t33 - t32) * (t33 - t32)))) : f16);
            *G<u32>(r5 + 8) = ftos(t37);
            if ((s32)ftos(t37) > (s32)0x78) { *G<u32>(r5 + 8) = r9; }
            *G<u32>(r5) = t33;
            *G<u32>(r5 + 4) = t34;
            r3 = t34;
            r2 = t33;
            r1 = t34 - t35;
            r0 = ftos(t37);
            r14 = 0;
            f0 = u2f(ftos(t37));
            f1 = (float)(s32)(((t34 - t35) * (t34 - t35)) + ((t33 - t32) * (t33 - t32)));
        }
    }
    t38 = *G<u8>(r8 + 0x4c);
    r0 = t38;
    if (!((t38 == 0) || (r6 == 0))) {
        t39 = (u32)sub_1BA7A8(r6);
        r0 = t39;
        r14 = 0;
        if (t39 != 0) {
            t40 = *G<u32>(fr + 0x68);
            t41 = *G<u32>(r5);
            t42 = *G<u32>(r5 + 4);
            t43 = *G<u32>(r5 + 8);
            t44 = *G<u8>(t40 + 0x31);
            r3 = t44;
            r1 = t41;
            r5 = r5 + 4;
            r0 = t42;
            r2 = t43;
            if (t44 == 0) {
                t45 = *G<u8>(r6 + 0x14b);
                r3 = t45;
                if (t45 != 0) {
                    if (r1 < 0x190) {
                        if ((s32)r0 >= (s32)0) {
                            if ((s32)r0 < (s32)0xf0) {
                                t46 = *G<u32>(fr + 0x5c);
                                *G<u8>(t46) = 1;
                                r12 = t46;
                                r3 = 1;
                            }
                        }
                    }
                }
            }
            t47 = (((float)(s32)r1 - f17) * ((float)(s32)r1 - f17)) + ((float)(s32)r0 - f18) * ((float)(s32)r0 - f18);
            t48 = !(((t47 <= f16) ? f16 : (!(t47 <= f16) ? sqrtf(t47) : ((float)(s32)r0 - f18))) <= (float)(s32)(r2 + 0x10));
            f0 = ((t47 <= f16) ? f16 : (!(t47 <= f16) ? sqrtf(t47) : ((float)(s32)r0 - f18)));
            f1 = (float)(s32)(r2 + 0x10);
            f2 = (float)(s32)r1;
            r0 = r2 + 0x10;
            if (t48 == 0) {
                t50 = (u32)sub_1B6E9C(*G<u32>(fr + 0x44), 1);
                t51 = *G<u32>(r6 + 0x108);
                t52 = *G<u32>(r6 + 0x104);
                t53 = *G<u8>(r6 + 0x152);
                t55 = (u32)sub_296738(*G<u32>(fr + 0x18), t51, t52, t53, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t55;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    cnd_287ae4 = (s32)(r4 + 1) < (s32)0xa;
    r4 = r4 + 1;
    if (cnd_287ae4) goto L_28791c;
    return r0;
}

// 0x2881f8: machine-generated draft
// not decompiled yet: sub_14CE44, sub_1B6D80, sub_1B6DD4, sub_1B700C, sub_296968
GFUNC(0x2881f8, u32, sub_2881F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_28829c{};
    t1 = *G<u32>(r0 + 0xfdc);
    t4 = vcallx(t1, 8, *G<u32>(*G<u32>(t1) + 0x20), r2, r3, f0);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 == 0) {
        t5 = *G<u32>(r5 + 0xfe0);
        t8 = vcall(t5, 8, *G<u32>(*G<u32>(t5) + 0x20), r2, r3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) {
            t9 = *G<u8>(r5 + 0x13be);
            r7 = r5 + 0x1000;
            r0 = t9;
            if (t9 == 0) {
                t10 = *G<u32>(r5 + 0xfd8);
                t13 = vcall(t10, 12, *G<u32>(*G<u32>(t10) + 0x30), r2, r3);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t13 != 0) {
                    r8 = 0;
                    r9 = r5 + 0x1378;
                    r4 = 0;
                    r10 = 0;
                L_28826c:
                    t14 = *G<u32>((r5 + (r4 << 2)) + 0x1350);
                    r0 = r5 + (r4 << 2);
                    r6 = (r5 + (r4 << 2)) + 0x1000;
                    r1 = t14;
                    if (t14 != 0) {
                        t15 = *G<u8>(r1 + 0x14a);
                        r2 = t15;
                        r0 = r1 + 0x100;
                        if (t15 == 0) goto L_2882d0;
                        t16 = (u32)sub_14CE44(r9, r1);
                        *G<u32>(r6 + 0x350) = r10;
                        r0 = t16;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                    }
                L_28829c:
                    cnd_28829c = (s32)(r4 + 1) < (s32)0xa;
                    r4 = r4 + 1;
                    if (cnd_28829c) goto L_28826c;
                    r6 = r5 + 0x1134;
                    if (r8 == 0) goto L_2882e4;
                    t17 = (u32)sub_1B700C(r6);
                    return sub_1B6D80(*G<u32>(r5 + 0xfd8), 0);
                L_2882d0:
                    t19 = *G<u8>(r0 + 0x4c);
                    if (t19 != 0) { *G<u32>(r6 + 0x350) = r10; }
                    r0 = t19;
                    r8 = ((t19 == 0) ? 1 : r8);
                    goto L_28829c;
                L_2882e4:
                    t20 = *G<u8>(r7 + 0x3bc);
                    r0 = t20;
                    r8 = 1;
                    if (t20 != 0) {
                        t21 = *G<u32>(r7 + 0x3c4);
                        r0 = t21;
                        if (t21 != 0) goto L_2883bc;
                        *G<u8>(r7 + 0x3be) = r8;
                        return sub_296968(r5 + 0x1150);
                    }
                    t22 = *G<u32>(r5 + 0x12c4);
                    t23 = *G<u32>(0x2ec8d0);
                    t25 = *G<u32>(*G<u32>(t23 + 0x138));
                    if (t25 > t22) { *G<u32>(t23 + 0x140) = ((t25 <= t22) ? 0xffffffff : t22); }
                    if (t25 > t22) { *G<u8>(t23 + 0x148) = r8; }
                    t26 = (u32)HAND(Cursor_ElementAddr(t23 + 0x134, ((t25 <= t22) ? 0xffffffff : t22)));
                    *G<u32>(t23 + 0x144) = t26;
                    t27 = *G<u8>(t26 + 0x19);
                    t29 = *G<u32>(*G<u32>(r5 + 0x13ec));
                    if (t29 > t27) { *G<u32>(r5 + 0x13f4) = t27; }
                    if (t29 > t27) { *G<u8>(r5 + 0x13fc) = r8; }
                    t30 = (u32)HAND(Cursor_ElementAddr(r5 + 0x13e8, ((t29 <= t27) ? 0xffffffff : t27)));
                    *G<u32>(r5 + 0x13f8) = t30;
                    t31 = *G<u8>(t30 + 4);
                    r0 = r6;
                    r1 = 0;
                    r4 = r5 + 0x13e8;
                    r2 = 0;
                    r14 = 0;
                    if ((t31 & 1) != 0) {
                        t32 = (u32)sub_1B700C(r0);
                        r0 = t32;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    } else {
                        t33 = (u32)sub_1B6DD4(r0);
                        r0 = t33;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    return sub_1B6D80(*G<u32>(r5 + 0xfd8), 1);
                }
            }
        }
    }
L_2883bc:
    return r0;
}

// 0x2899b8: machine-generated draft
// not decompiled yet: sub_1BAD7C, sub_1DEE60, sub_1DFEC8, sub_1E24DC, sub_1E7804, sub_1ED98C, sub_1F34A4, sub_1F3520, sub_1F3C9C, sub_2035F4, sub_276A1C
GFUNC(0x2899b8, u32, sub_2899B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t3{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t48{}, t49{}, t51{}, t52{}, t56{}, t58{}, t59{}, t6{}, t62{}, t66{}, t71{}, t72{}, t74{}, t75{}, t79{}, t8{}, t80{}, t84{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{};
    float t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{};
    bool cnd_2899b8{}, cnd_289af4{}, cnd_289b04{}, cnd_289b94{}, cnd_289da4{};
    const Frame fr(132, 4);   // 128 bytes of locals, 1 stack arguments
    *G<u32>(fr + 128) = a4;
    t1 = *G<u32>(fr + 0x80);
    *G<u8>(r0 + 0x14d) = ((r2 == 0) ? 0 : ((r2 != 0) ? 1 : r1));
    *G<u8>(r0 + 0x14b) = t1;
    cnd_2899b8 = r1 == 0;
    r4 = r0;
    r7 = r2;
    r8 = r1;
    r11 = 0x2ec8d0;
    f16 = 1.0f;
    r10 = r3;
    r9 = 1;
    r1 = ((r2 == 0) ? 0 : ((r2 != 0) ? 1 : r1));
    r0 = t1;
    if (!(cnd_2899b8)) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = (u32)sub_1ED98C(fr + 0x14, r8 + 0x24, r2, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t2;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (r10 == 0xff) goto L_289a74;
        goto L_289a88;
    }
    *G<u8>(r4 + 0x14b) = 0;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = r9;
    t3 = (u32)sub_1E24DC(0, 0xf, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x4c) = t3;
    *G<float>(r4 + 0x60) = f16;
    *G<float>(r4 + 0xf0) = f16;
    t4 = *G<u8>(r4 + 0x14e);
    *G<u8>(r4 + 0x14f) = t4;
    *G<u8>(r4 + 0x14e) = 0xb;
    *G<u8>(r4 + 0x151) = 0;
    r5 = 0;
    r0 = 0xb;
    r10 = 1;
    r3 = 0;
    r2 = 0;
    r1 = t4;
    r14 = 0;
    goto L_289c38;
L_289a74:
    t6 = (u32)sub_276A1C(*G<u32>(0x2ef478));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t6;
L_289a88:
    if (r7 != 0) {
        t8 = *G<u32>(*G<u32>(r11) + 0x11c);
        r1 = t8;
        r0 = 0xffffffff;
        r6 = 0;
        if (t8 == 0) goto L_289af4;
        t9 = *G<u32>(r1);
        r0 = t9;
        if (t9 <= 0) goto L_289ba4;
    L_289ab4:
        t10 = *G<u32>(r11);
        t12 = *G<u32>(*G<u32>(t10 + 0x11c));
        if (t12 > r6) { *G<u32>(t10 + 0x124) = r6; }
        if (t12 > r6) { *G<u8>(t10 + 0x12c) = r9; }
        t13 = (u32)HAND(Cursor_ElementAddr(t10 + 0x118, ((t12 <= r6) ? 0xffffffff : r6)));
        *G<u32>(t10 + 0x128) = t13;
        t14 = *G<u32>(t13);
        r0 = t14;
        r1 = 0;
        r5 = t10 + 0x118;
        r2 = 0;
        r14 = 0;
        if (t14 != r7) goto L_289b04;
        r0 = r6;
    L_289af4:
        cnd_289af4 = (r0 - 0xc) > 0xb;
        r0 = r0 - 0xc;
        if (cnd_289af4) goto L_289ba4;
        goto L_289ba0;
    L_289b04:
        t16 = *G<u32>(*G<u32>(r11) + 0x11c);
        if (t16 != 0) { t17 = *G<u32>(t16); }
        cnd_289b04 = ((t16 != 0) ? t17 : t16) > (r6 + 1);
        r0 = ((t16 != 0) ? t17 : t16);
        r6 = r6 + 1;
        if (cnd_289b04) goto L_289ab4;
        goto L_289ba4;
    }
    t18 = (u32)sub_1E7804(fr + 0x14);
    t20 = *G<u32>(*G<u32>(r11) + 0x11c);
    r0 = 0xffffffff;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t18;
    r6 = 0;
    if (t20 == 0) goto L_289b94;
    t21 = *G<u32>(r1);
    r0 = t21;
    if (t21 <= 0) goto L_289ba4;
L_289b54:
    t22 = *G<u32>(r11);
    t24 = *G<u32>(*G<u32>(t22 + 0x11c));
    if (t24 > r6) { *G<u32>(t22 + 0x124) = r6; }
    if (t24 > r6) { *G<u8>(t22 + 0x12c) = r9; }
    t25 = (u32)HAND(Cursor_ElementAddr(t22 + 0x118, ((t24 <= r6) ? 0xffffffff : r6)));
    *G<u32>(t22 + 0x128) = t25;
    t26 = *G<u32>(t25);
    r0 = t26;
    r1 = 0;
    r5 = t22 + 0x118;
    r2 = 0;
    r14 = 0;
    if (t26 != r7) goto L_289da4;
    r0 = r6;
L_289b94:
    cnd_289b94 = (r0 - 0xc) > 0xb;
    r0 = r0 - 0xc;
    if (cnd_289b94) goto L_289ba4;
L_289ba0:
    *G<u8>(r4 + 0x14b) = r9;
L_289ba4:
    *G<u32>(fr + 0x10) = 2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = 0xff;
    *G<u32>(fr + 0xc) = r9;
    t27 = (u32)sub_1F3520(fr + 0x14, r10, 0, 0xf, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    *G<u32>(r4 + 0x4c) = t27;
    t28 = *G<float>(fr + 0x14);
    t29 = *G<float>(fr + 0x18);
    t30 = *G<float>(fr + 0x1c);
    t31 = *G<float>(fr + 0x20);
    t32 = *G<float>(fr + 0x24);
    t33 = *G<float>(fr + 0x28);
    t34 = *G<float>(fr + 0x2c);
    t35 = *G<float>(fr + 0x30);
    *G<float>(r4 + 0x114) = t28;
    *G<float>(r4 + 0x118) = t29;
    *G<float>(r4 + 0x11c) = t30;
    *G<float>(r4 + 0x120) = t31;
    *G<float>(r4 + 0x124) = t32;
    *G<float>(r4 + 0x128) = t33;
    *G<float>(r4 + 0x12c) = t34;
    *G<float>(r4 + 0x130) = t35;
    t36 = *G<u32>(fr + 0x34);
    t37 = *G<u32>(fr + 0x38);
    t38 = *G<u32>(fr + 0x3c);
    t39 = *G<u32>(fr + 0x40);
    t40 = *G<u32>(fr + 0x44);
    *G<u32>(r4 + 0x134) = t36;
    *G<u32>(r4 + 0x138) = t37;
    *G<u32>(r4 + 0x13c) = t38;
    *G<u32>(r4 + 0x140) = t39;
    *G<u32>(r4 + 0x144) = t40;
    t41 = (u32)sub_1BAD7C(fr + 0x14);
    *G<u32>(r4 + 0x108) = t41;
    t42 = (u32)(s32)*G<s8>(r8 + 0x36);
    *G<float>(r4 + 0x60) = (((s32)t42 >= (s32)0x14) ? 1.7000000476837158f : (((s32)t42 < (s32)0x14) ? 0.6000000238418579f : t28));
    *G<u32>(r4 + 0xf0) = *G<u32>(r8 + 0x30);
    t44 = *G<u8>(r4 + 0x14e);
    *G<u8>(r4 + 0x14f) = t44;
    *G<u8>(r4 + 0x14e) = 1;
    *G<u8>(r4 + 0x151) = 0;
    r5 = 0;
    r0 = 1;
    r6 = r4 + 0x134;
    r1 = t44;
    r3 = 0;
    r2 = 0;
    r12 = t40;
    r14 = 0;
    f0 = (((s32)t42 >= (s32)0x14) ? 1.7000000476837158f : (((s32)t42 < (s32)0x14) ? 0.6000000238418579f : t28));
    f1 = t29;
    f2 = t30;
    f3 = t31;
    f4 = t32;
    f5 = t33;
    f6 = t34;
    f7 = t35;
L_289c38:
    *G<float>(fr + 0x48) = 0.0f;
    *G<float>(fr + 0x4c) = 3.1415927410125732f;
    *G<float>(fr + 0x50) = 0.0f;
    t46 = (u32)sub_2035F4(*G<u32>(r4 + 0x4c), fr + 0x48);
    t48 = (u32)sub_1F34A4(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f);
    *G<float>(r4 + 0xd8) = 0.0f;
    *G<float>(r4 + 0xdc) = 0.0f;
    *G<float>(r4 + 0xe0) = 0.0f;
    *G<u32>(r4 + 0x5c) = r8;
    *G<u8>(r4 + 0x152) = r10;
    *G<float>(r4 + 0x88) = f16;
    *G<u8>(r4 + 0x14c) = 0;
    *G<u8>(r4 + 0x14a) = 0;
    t49 = *G<u8>(r4 + 0x14b);
    f17 = 0.0f;
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r7 = 0xec135c00;
    r6 = 0x2ef708;
    if (t49 != 0) {
        *G<u32>(fr + 0) = 2;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r5;
        t51 = (u32)sub_1F3C9C(*G<u32>(r6), 0, r7, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x54) = t51;
        t52 = *G<u32>(t51 + 0x10);
        *G<u32>(t52 + 0x48) = *G<u32>(t52 + 0x48) | 0x800;
        *G<u32>(t52 + 0x10) = *G<u32>(t52 + 0x10) | 7;
        t56 = (u32)sub_1DFEC8(*G<u32>(r4 + 0x54), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t56;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t58 = (u32)sub_1F3C9C(*G<u32>(r6), 0, r7, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x58) = t58;
    t59 = (u32)HAND(NodeOwner_SetVisible(t58, 0));
    t62 = (u32)sub_1DEE60(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10), 0x289d8c, r4 + 0x10c, 0, 0.0f);
    t66 = (u32)sub_1DEE60(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10), 0x289d94, r4 + 0x10e, 0, 0.0f);
    t71 = (u32)sub_1DEE60(*G<u32>(*G<u32>(*G<u32>(r4 + 0x4c) + 0x78) + 0x10), 0x289d9c, r4 + 0x110, 0, 0.0f);
    t72 = xr.r1;
    r0 = t71;
    r3 = 0;
    r2 = 0;
    r1 = t72;
    r14 = 0;
    if (t71 != 0) goto L_289ddc;
    goto L_289dc4;
L_289da4:
    t74 = *G<u32>(*G<u32>(r11) + 0x11c);
    if (t74 != 0) { t75 = *G<u32>(t74); }
    cnd_289da4 = ((t74 != 0) ? t75 : t74) > (r6 + 1);
    r0 = ((t74 != 0) ? t75 : t74);
    r6 = r6 + 1;
    if (cnd_289da4) goto L_289b54;
    goto L_289ba4;
L_289dc4:
    t79 = (u32)sub_1DEE60(*G<u32>(*G<u32>(*G<u32>(r4 + 0x4c) + 0x78) + 0x10), 0x289e40, r4 + 0x110, r3, f0);
    t80 = xr.r1;
    r0 = t79;
    r2 = 0;
    r1 = t80;
    r3 = 0;
    r14 = 0;
L_289ddc:
    t84 = (u32)sub_1DEE60(*G<u32>(*G<u32>(*G<u32>(r4 + 0x4c) + 0x78) + 0x10), 0x289e48, r4 + 0x112, r3, f0);
    t87 = *G<u8>(*G<u32>(r4 + 0x4c) + 0x6d);
    t88 = *G<u32>(r11);
    t90 = *G<u32>(*G<u32>(t88 + 0xe4));
    if (t90 > t87) { *G<u32>(t88 + 0xec) = t87; }
    if (t90 > t87) { *G<u8>(t88 + 0xf4) = r9; }
    t91 = (u32)HAND(Cursor_ElementAddr(t88 + 0xe0, ((t90 <= t87) ? 0xffffffff : t87)));
    *G<u32>(t88 + 0xf0) = t91;
    t92 = *G<u32>(t91);
    *G<u32>(r4 + 0x104) = t92;
    return t92;
}

// 0x28b1d4: machine-generated draft
// not decompiled yet: sub_18E9BC, sub_1E39CC
GFUNC(0x28b1d4, u32, sub_28B1D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)HAND(Game_Alloc_B(0x130));
    if (t1 != 0) { t2 = (u32)sub_1E39CC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
    *G<u32>(r0 + 0x10) = ((t1 != 0) ? t2 : t1);
    t3 = (u32)HAND(Game_Alloc_B(4));
    if (t3 != 0) { t4 = (u32)sub_18E9BC(t3); }
    *G<u32>(r0 + 0x30) = ((t3 != 0) ? t4 : t3);
    return ((t3 != 0) ? t4 : t3);
}

// 0x28b3e4: machine-generated draft
GFUNC(0x28b3e4, u32, sub_28B3E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0) = 0x2e0738;
    *G<float>(r0 + 0x24) = 1.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<u8>(r0 + 0x41) = 8;
    *G<float>(r0 + 0x4c) = 0.20000000298023224f;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u8>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u8>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    return r0;
}

// 0x28bbec: machine-generated draft
GFUNC(0x28bbec, u32, sub_28BBEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    float t1{}, t2{};
    bool cnd_28bbec{};
    t1 = subf_20214C(0, 0, 0, 0, f0);
    t2 = subf_2022C8(0, 0, 0, 0, f0);
    cnd_28bbec = r1 == 0;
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
    if (!(cnd_28bbec)) {
        if (r5 == 1) goto L_28bc60;
        if (r5 != 2) goto L_28bcb4;
        goto L_28bc8c;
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
    goto L_28bcb4;
L_28bc60:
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
    goto L_28bcb4;
L_28bc8c:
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
L_28bcb4:
    *G<float>(r4 + 0x2c) = f1;
    *G<float>(r4 + 0x38) = f1;
    *G<float>(r4 + 0x3c) = f2;
    *G<float>(r4 + 0x1c) = f1;
    *G<float>(r4 + 0xc) = f1;
    *G<float>(r4 + 0x34) = f1;
    *G<float>(r4 + 0x30) = f1;
    return r4;
}

// 0x28bd44: machine-generated draft
// not decompiled yet: sub_12687C, sub_1689B8, sub_168A38, sub_168B24, sub_168D60, sub_1DCCC4, sub_1DCE34, sub_1DFC1C, sub_1EB470, sub_1F3C04, sub_1FAB28, sub_1FCA48, sub_1FCB3C, sub_20344C, sub_2035F4, sub_20A618, sub_20A638, sub_20BDE8, sub_28B284
GFUNC(0x28bd44, u32, sub_28BD44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t62{}, t8{};
    float t40{}, t41{}, t42{}, t49{}, t9{};
    bool cnd_28c030{};
    const Frame fr(296, 8);   // 288 bytes of locals, 2 stack arguments
    *G<u32>(fr + 288) = a4;
    *G<u32>(fr + 292) = a5;
    *G<u32>(fr + 236) = r0;
    *G<u32>(fr + 240) = r1;
    *G<u32>(fr + 244) = r2;
    *G<u32>(fr + 248) = r3;
    *G<float>(fr + 228) = f0;
    *G<float>(fr + 232) = f1;
    t1 = *G<u32>(fr + 0x120);
    *G<u8>(r0 + 4) = r3;
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<u32>(t2 + 0x24);
    r6 = r0;
    r9 = r3;
    r4 = 0x2ef720;
    f16 = f0;
    r10 = t1;
    f19 = f1;
    f17 = 0.0f;
    r1 = t3;
    r0 = t2;
    if (t3 == 0) goto L_28bea4;
    t4 = *G<u32>(fr + 0xf0);
    if ((s32)t4 >= (s32)0) { t5 = *G<u32>(fr + 0xf4); }
    r0 = (((s32)t4 >= (s32)0) ? t5 : t4);
    r8 = ((((s32)t4 >= (s32)0) && ((s32)(((s32)t4 >= (s32)0) ? t5 : t4) >= (s32)0)) ? 1 : r8);
    if (((s32)t4 < (s32)0) || ((s32)(((s32)t4 >= (s32)0) ? t5 : t4) < (s32)0)) goto L_28bea4;
    t6 = *G<u32>(fr + 0xf0);
    t8 = (u32)sub_1DCE34(*G<u32>(r4), r1, t6, r0);
    t9 = *G<float>(fr + 0xf4);
    t10 = *G<u32>(r4);
    t12 = (u32)sub_1DCCC4(t10, 0, 0, 0, (float)(s32)f2u(*G<float>(fr + 0xf0)), (float)(s32)f2u(t9), 0, 0, f16);
    t13 = *G<u32>(fr + 0xf0);
    t14 = *G<u32>(fr + 0xf4);
    t16 = (u32)sub_168D60(fr + 4, *G<u32>(r4), t13, t14);
    t17 = (u32)sub_20BDE8(fr + 0x5c, fr + 4);
    t18 = xr.r1;
    r3 = t14;
    r2 = 0;
    r0 = t17;
    r1 = t18;
    r14 = 0;
L_28bde8:
    t19 = (u32)sub_1689B8(r6 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t21 = *G<u16>(*G<u32>(r6 + 0x14) + 0xe);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if ((s32)t21 <= (s32)0) goto L_28c044;
    t22 = *G<u32>(fr + 0x124);
    *G<u32>(fr + 0xc8) = t22 | 0x10000;
    r0 = t22 | 0x10000;
    f18 = 1.0f;
L_28be14:
    t23 = *G<u32>(r6 + 0x14);
    t24 = *G<u32>(t23 + 0x18);
    t25 = *G<u16>((t24 + (((r5 << 3) - r5) << 3)) + 8);
    r1 = t23;
    r3 = (r5 << 3) - r5;
    r0 = t25;
    r4 = t24 + (((r5 << 3) - r5) << 3);
    r2 = t25 - 0xffff;
    if ((t25 - 0xff00) == 0xff) goto L_28c030;
    t26 = *G<u32>(r1 + 0x14);
    t27 = *G<u16>(r4 + 0xa);
    t28 = *G<u32>((t26 + ((r0 + (r0 << 3)) << 2)) + 8);
    r1 = t26 + ((r0 + (r0 << 3)) << 2);
    r2 = 2;
    r11 = t28;
    r12 = 1;
    r0 = t27;
    if (t28 != 0) {
        t29 = *G<u32>(fr + 0x124);
        t30 = *G<u32>(r1 + 0x14);
        if (t29 != 0) { t31 = *G<u32>(fr + 0xc8); }
        *G<u32>(fr + 0xc) = ((t29 != 0) ? t31 : 0x10000);
        *G<u32>(fr + 0) = r2;
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r12;
        t32 = (u32)sub_168A38(r6 + 0xc, (u32)(u16)r0, t30, r9, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r7 = t32;
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r14 = 0;
    }
    t33 = *G<u32>(0x2fd864);
    r0 = t33;
    if ((t33 & 1) != 0) goto L_28bf08;
    goto L_28beb8;
L_28bea4:
    *G<float>(fr + 0x5c) = f17;
    *G<float>(fr + 0x60) = f17;
    *G<float>(fr + 0x64) = f17;
    r8 = 0;
    goto L_28bde8;
L_28beb8:
    t34 = (u32)sub_20A638(0x2fd864);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r14 = 0;
    if (t34 != 0) {
        *G<float>(0x347fbc) = f18;
        *G<float>(0x347fc0) = f17;
        *G<float>(0x347fc4) = f17;
        *G<float>(0x347fc8) = f17;
        *G<float>(0x347fcc) = f17;
        *G<float>(0x347fd0) = f18;
        *G<float>(0x347fd4) = f17;
        *G<float>(0x347fd8) = f17;
        *G<float>(0x347fdc) = f17;
        *G<float>(0x347fe0) = f17;
        *G<float>(0x347fe4) = f18;
        *G<float>(0x347fe8) = f17;
        r0 = 0x2fd864;
        r1 = 0x347fe0;
    }
L_28bf08:
    t36 = (u32)sub_20A618(fr + 8, 0x347fbc);
    t37 = (u32)sub_1EB470(fr + 8, fr + 8, fr + 0x5c);
    t38 = (u32)sub_12687C(fr + 0x68, 0x59, 0, 0, f16);
    t39 = (u32)sub_20344C(fr + 8, fr + 8, fr + 0x68);
    t40 = *G<float>(fr + 0x5c);
    t41 = *G<float>(fr + 0x60);
    t42 = *G<float>(fr + 0x64);
    *G<float>(fr + 0x98) = -t40;
    *G<float>(fr + 0x9c) = -t41;
    *G<float>(fr + 0xa0) = -t42;
    t43 = (u32)sub_1EB470(fr + 8, fr + 8, fr + 0x98);
    t44 = (u32)sub_1FAB28(fr + 0x98, r4 + 0xc, 0, 0, f19);
    t45 = (u32)sub_1FCA48(fr + 0xbc, fr + 0x98, fr + 0x5c);
    t46 = (u32)sub_1FCB3C(fr + 8, fr + 0xbc, fr + 0xbc);
    t47 = (u32)sub_1F3C04(r7, fr + 0xbc);
    *G<u32>(fr + 0xb0) = *G<u32>(r4 + 0x18);
    t49 = *G<float>(r4 + 0x1c);
    *G<float>(fr + 0xb4) = t49;
    *G<u32>(fr + 0xb8) = *G<u32>(r4 + 0x20);
    *G<float>(fr + 0xb4) = t49 + f16;
    t51 = (u32)sub_2035F4(r7, fr + 0xb0);
    t52 = (u32)sub_1FAB28(fr + 0x98, r4 + 0x24, 0, 0, f19);
    t53 = (u32)sub_1DFC1C(r7, fr + 0x98);
    t54 = *G<u32>(r4 + 0x30);
    r1 = t54;
    r0 = t53;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (!((t54 == 0) || (r8 == 0))) {
        t55 = *G<u32>(fr + 0xf0);
        t56 = *G<u32>(fr + 0xf4);
        t58 = (u32)sub_168B24(*G<u32>(0x2ef720), r1, t55, t56);
        r0 = t58;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    *G<u32>(r7 + 0xc) = *G<u32>(r7 + 0xc) | 0x80;
    t60 = (u32)sub_28B284(r7, 0, r2, r3);
    r0 = t60;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_28c030:
    t62 = *G<u16>(*G<u32>(r6 + 0x14) + 0xe);
    cnd_28c030 = (s32)t62 > (s32)(r5 + 1);
    r0 = t62;
    r5 = r5 + 1;
    if (cnd_28c030) goto L_28be14;
L_28c044:
    return 1;
}

// 0x28c3e8: machine-generated draft
GFUNC(0x28c3e8, u32, sub_28C3E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_28c424{}, cnd_28c450{};
    t1 = *G<u32>((r0 + ((r2 + (r2 << 3)) << 2)) + 0x498);
    r2 = (r0 + ((r2 + (r2 << 3)) << 2)) + 0x498;
    r12 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        r0 = r12 & 1;
        r3 = 0;
        if ((s32)(r12 & 1) > (s32)0) {
        L_28c414:
            t2 = *G<u32>((r2 + (r3 << 2)) + 4);
            r4 = t2;
            if (t2 == r1) goto L_28c468;
            cnd_28c424 = (s32)r0 > (s32)(r3 + 1);
            r3 = r3 + 1;
            if (cnd_28c424) goto L_28c414;
        }
    }
    if (r12 > r0) {
    L_28c438:
        t3 = *G<u32>((r2 + (r0 << 2)) + 4);
        if (t3 != r1) { t4 = *G<u32>((r2 + (r0 << 2)) + 8); }
        r3 = ((t3 != r1) ? t4 : (r2 + (r0 << 2)));
        r4 = t3;
        if ((t3 == r1) || (((t3 != r1) ? t4 : (r2 + (r0 << 2))) == r1)) goto L_28c468;
        cnd_28c450 = r12 > (r0 + 2);
        r0 = r0 + 2;
        if (cnd_28c450) goto L_28c438;
    }
    return 0;
L_28c468:
    return 1;
}

// 0x28c500: machine-generated draft
// not decompiled yet: sub_1B609C, sub_20CD48, sub_20D6E8, sub_20DDD0, sub_23A894, sub_23AA9C, sub_23C0B4, sub_23DCCC, sub_24185C, sub_262BB8, sub_262E28, sub_263140, sub_2632B4, sub_263434, sub_2636CC, sub_2637C0, sub_26398C, sub_26496C, sub_26FC54, sub_2A8918, sub_2A9528
GFUNC(0x28c500, u32, sub_28C500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t48{}, t6{}, t7{}, t9{};
    bool cnd_28c6cc{}, cnd_28c744{};
    const Frame fr(96, 8);   // 88 bytes of locals, 2 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(fr + 0x5c);
    t2 = (u32)sub_23A894(0, 0, 0, r3);
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_20D6E8(0, 0, 0, 0); }
    t6 = (u32)sub_23AA9C();
    if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_20D6E8(0, 0, 0, 0); }
    t9 = (u32)sub_23C0B4(0, 0, 0, 0);
    if ((t9 >> 0x1f) != 0) { t11 = (u32)sub_20D6E8(0, 0, 0, 0); }
    if (t1 != 0) { t13 = (u32)sub_24185C(((t1 != 0) ? 0x1e : (((t9 >> 0x1f) != 0) ? t11 : (t9 >> 0x1f))), 0, 0); }
    t14 = ((t1 != 0) ? t13 : ((t1 != 0) ? 0x1e : (((t9 >> 0x1f) != 0) ? t11 : (t9 >> 0x1f))));
    t15 = (u32)sub_23DCCC(3);
    *G<u32>(fr + 0) = 4;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0x4000;
    *G<u32>(fr + 0xc) = 0x20000;
    *G<u32>(fr + 0x10) = 3;
    *G<u32>(fr + 0x14) = 0x4000;
    *G<u32>(fr + 0x18) = 0x2000;
    *G<u8>(fr + 0x1c) = 1;
    if (t1 != 0) { *G<u32>(fr + 4) = 1; }
    *G<u8>(fr + 0x1d) = 0;
    *G<u32>(fr + 0x20) = 0xffffffff;
    *G<u32>(0x2f0d50) = 0x16;
    t16 = (u32)sub_262E28(fr + 0);
    t18 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), t16, 0x20);
    *G<u32>(r0 + 0x50c) = t18;
    t19 = (u32)sub_262BB8(fr + 0, t18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2632B4(r0, *G<u32>(fr + 0x28));
    t22 = (u32)sub_2A9528(r0 + 0x10c);
    t24 = (u32)sub_20DDD0(*G<u32>(0x2ef7e4), t22);
    *G<u32>(r0 + 0x510) = t24;
    t25 = (u32)sub_263140(r0, t24, t22, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_2A8918(0, r0);
    t28 = (u32)sub_20DDD0(*G<u32>(0x2ef7e4), t26);
    *G<u32>(r0 + 0x514) = t28;
    t29 = (u32)sub_263434(r0 + 0x214, r0, t28, t26);
    t30 = (u32)sub_26398C(0, r0);
    t32 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), t30, 0x20);
    *G<u32>(r0 + 0x518) = t32;
    t33 = (u32)sub_26496C(0, r0);
    t35 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), t33, 0x20);
    *G<u32>(r0 + 0x528) = t35;
    *G<u32>(fr + 0) = t30;
    *G<u32>(fr + 4) = t35;
    *G<u32>(fr + 8) = t33;
    t37 = (u32)sub_2636CC(r0 + 0x16c, r0, r0 + 0x214, *G<u32>(r0 + 0x518), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t38 = *G<u32>(r0 + 0x18c);
    r5 = r0;
    r7 = r2;
    r6 = r3;
    r4 = 0;
    r1 = 0;
    r14 = 0;
    r11 = 4;
    r10 = 0x2ef7e4;
    r8 = 0;
    r9 = t38;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    if (t38 > 0) {
    L_28c6cc:
        t39 = (u32)sub_2637C0(r5 + 0x16c, r4);
        t40 = *G<u32>(t39 + 0x24);
        cnd_28c6cc = (r4 + 1) < r9;
        r1 = r4;
        r0 = t40;
        r2 = 0;
        r14 = 0;
        r8 = (((s32)t40 > (s32)0) ? (r8 + t40) : r8);
        r4 = r4 + 1;
        if (cnd_28c6cc) goto L_28c6cc;
    }
    t41 = (u32)HAND(Game_Alloc(8 + ((r8 << 1) << 2)));
    r4 = r8 << 1;
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 != 0) {
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0) = r11;
        t42 = (u32)HAND(VecCtor(r0 + 8, 0x17e33c, 4, r4));
        r0 = t42;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x494) = r0;
    *G<u32>(r5 + 0x504) = r4;
    *G<u8>(r5 + 0x531) = r7;
    r4 = 0;
    if (r7 > 0) {
    L_28c744:
        t43 = *G<u32>(r6 + (r4 << 2));
        t45 = (u32)sub_20DDD0(*G<u32>(r10), t43);
        *G<u32>((r5 + (r4 << 2)) + 0x51c) = t45;
        t47 = (u32)sub_26FC54((r5 + (r4 << 5)) + 0x434, t45, *G<u32>(r6 + (r4 << 2)), r5 + (r4 << 5));
        cnd_28c744 = r7 > (r4 + 1);
        r1 = 0;
        r0 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_28c744) goto L_28c744;
    }
    t48 = *G<u32>(fr + 0x58);
    r0 = t48;
    if ((t48 + 1) != 0) {
        return sub_1B609C(r5, r0, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x28c9a0: machine-generated draft
// not decompiled yet: sub_1BA870
GFUNC(0x28c9a0, u32, sub_28C9A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_1BA870(r0 + 0x1c, r1, 0, 0, f0, f1);
}

// 0x28ca4c: machine-generated draft
// not decompiled yet: sub_11C05C, sub_20D6E8
GFUNC(0x28ca4c, u32, sub_28CA4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t3{}, t4{};
    r4 = 0x101;
    r2 = 0;
    if (r0 != 0x10000) {
        t1 = *G<u32>(0x2ef870);
        r3 = 0x2ef870;
        r12 = t1;
        if (r0 == 0x20000) goto L_28ca90;
        if (r0 == 0x30000) goto L_28caac;
        return sub_20D6E8(0, 0, 0, r3);
    }
    return HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), r1));
L_28ca90:
    t3 = *G<u8>(r12 + 0x10);
    r0 = t3;
    r12 = r12 + 0x10;
    r3 = r1;
    if (t3 == 0) goto L_28cad4;
    if (r0 != 1) goto L_28cad4;
    goto L_28cac4;
L_28caac:
    t4 = *G<u8>(r12 + 0x60);
    r0 = t4;
    r12 = r12 + 0x60;
    r3 = r1;
    if (t4 == 0) goto L_28cad4;
    if (r0 != 1) goto L_28cad4;
L_28cac4:
    return sub_11C05C(r12 + 0x18, 0, 0, r3);
L_28cad4:
    return r0;
}

// 0x28cd88: machine-generated draft
// not decompiled yet: sub_1B5AF8, sub_1E7D44
GFUNC(0x28cd88, u32, sub_28CD88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t50{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t9{};
    bool cnd_28cdf8{}, cnd_28d1f0{};
    t1 = (u32)sub_1E7D44(r0 + 0xc, 0xe4f94c00);
    t2 = (u32)sub_1E7D44(r0 + 0x24, 0x390b2c00);
    *G<u32>(r0 + 4) = 0;
    t3 = *G<u32>(r0 + 0x10);
    if (t3 != 0) { t4 = *G<u32>(t3); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r5 = 0;
    r9 = 1;
    r0 = ((t3 != 0) ? t4 : t3);
    if (!((t3 != 0) ? (((t3 != 0) ? t4 : t3) <= 0) : (t3 <= 0))) {
    L_28cdd0:
        r1 = r5;
        r6 = r4 + 0xc;
        if ((s32)r5 >= (s32)0) {
            t6 = *G<u32>(*G<u32>(r6 + 4));
            if (t6 > r1) { *G<u32>(r6 + 0xc) = r1; }
            if (t6 > r1) { *G<u8>(r6 + 0x14) = r9; }
            r0 = t6;
            if (t6 > r1) goto L_28cdf8;
        }
        r1 = 0xffffffff;
    L_28cdf8:
        t7 = (u32)HAND(Cursor_ElementAddr(r6, r1));
        *G<u32>(r6 + 0x10) = t7;
        t8 = *G<u16>(t7 + 4);
        t9 = *G<u8>(t7 + 7);
        t10 = *G<u8>(t7 + 6);
        t11 = *G<u32>(r4 + 0x10);
        if (t11 != 0) { t12 = *G<u32>(t11); }
        cnd_28cdf8 = ((t11 != 0) ? t12 : t11) > (r5 + 1);
        r0 = ((t11 != 0) ? t12 : t11);
        r1 = t10 >> 2;
        r2 = t8;
        r14 = 0;
        r3 = t10;
        r5 = r5 + 1;
        r7 = ((t10 >> 2) * (t8 * t9)) + r7;
        if (cnd_28cdf8) goto L_28cdd0;
    }
    *G<u32>(r4 + 4) = ((r7 + 7) >> 3) + 0x10;
    t13 = (u32)HAND(Game_Alloc(((r7 + 7) >> 3) + 0x10));
    t14 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 8) = t13;
    t16 = *G<u32>(*G<u32>(r4 + 0x28));
    if (t16 > 0) { *G<u32>(r4 + 0x30) = 0; }
    if (t16 > 0) { *G<u8>(r4 + 0x38) = r9; }
    t17 = (u32)HAND(Cursor_ElementAddr(r4 + 0x24, ((t16 <= 0) ? 0xffffffff : 0)));
    *G<u32>(r4 + 0x34) = t17;
    *G<u32>(t17) = t13;
    t19 = *G<u32>(*G<u32>(r4 + 0x28));
    if (t19 > 0) { *G<u32>(r4 + 0x30) = 0; }
    if (t19 > 0) { *G<u8>(r4 + 0x38) = r9; }
    t20 = (u32)HAND(Cursor_ElementAddr(r4 + 0x24, ((t19 <= 0) ? 0xffffffff : 0)));
    *G<u32>(r4 + 0x34) = t20;
    t21 = ((0xffffffff >= ((t14 - 4) >> 2)) ? 0 : 1);
    *G<u32>(t20 + 4) = ((((s64)(s32)0 - (s32)0 - t21) < 0) ? 0xffffffff : ((t14 - 4) >> 2));
    t23 = *G<u32>(*G<u32>(r4 + 0x28));
    if (t23 > 1) { *G<u8>(r4 + 0x38) = r9; }
    if (t23 > 1) { *G<u32>(r4 + 0x30) = r9; }
    t24 = (u32)HAND(Cursor_ElementAddr(r4 + 0x24, ((t23 > 1) ? r9 : 0xffffffff)));
    *G<u32>(r4 + 0x34) = t24;
    *G<u32>(t24) = t14 + (t13 - 4);
    t26 = *G<u32>(*G<u32>(r4 + 0x28));
    if (t26 > 1) { *G<u8>(r4 + 0x38) = r9; }
    if (t26 > 1) { *G<u32>(r4 + 0x30) = r9; }
    t27 = (u32)HAND(Cursor_ElementAddr(r4 + 0x24, ((t26 > 1) ? r9 : 0xffffffff)));
    t28 = ((0xffffffff >= 1) ? 0 : 1);
    *G<u32>(r4 + 0x34) = t27;
    *G<u32>(t27 + 4) = ((((s64)(s32)0 - (s32)0 - t28) < 0) ? 0xffffffff : 1);
    t29 = *G<u32>(r4 + 0x10);
    if (t29 != 0) { t30 = *G<u32>(t29); }
    r0 = ((t29 != 0) ? t30 : t29);
    r1 = (0 - 0) - t28;
    r2 = 0xfffffffe;
    r3 = 0xffffffff - ((t14 - 4) >> 2);
    r14 = 0;
    r6 = ((((s64)(s32)0 - (s32)0 - t28) < 0) ? 0xffffffff : 1);
    r8 = 0;
    r5 = 0;
    r7 = ((((s64)(s32)0 - (s32)0 - t21) < 0) ? 0xffffffff : ((t14 - 4) >> 2));
    r10 = 0;
    if (!((t29 != 0) ? (((t29 != 0) ? t30 : t29) <= 0) : (t29 <= 0))) {
    L_28cf78:
        t32 = *G<u32>(*G<u32>(r4 + 0x10));
        if (t32 > r5) { *G<u32>(r4 + 0x18) = r5; }
        if (t32 > r5) { *G<u8>(r4 + 0x20) = r9; }
        t33 = (u32)HAND(Cursor_ElementAddr(r4 + 0xc, ((t32 <= r5) ? 0xffffffff : r5)));
        *G<u32>(r4 + 0x1c) = t33;
        t34 = *G<u8>(t33 + 6);
        r0 = t34;
        r1 = 0;
        r6 = r4 + 0xc;
        r2 = 0;
        r14 = 0;
        r7 = t34 >> 2;
        if ((t34 >> 2) > 0x20) {
            t36 = *G<u32>(*G<u32>(r4 + 0x10));
            if (t36 > r5) { *G<u32>(r4 + 0x18) = r5; }
            if (t36 > r5) { *G<u8>(r4 + 0x20) = r9; }
            t37 = (u32)HAND(Cursor_ElementAddr(r4 + 0xc, ((t36 <= r5) ? 0xffffffff : r5)));
            *G<u32>(r4 + 0x1c) = t37;
            t38 = *G<u8>(t37 + 6);
            *G<u8>(t37 + 6) = (t38 & 0xffffff03) | 0x80;
            r0 = t37;
            r1 = (t38 & 0xffffff03) | 0x80;
            r6 = r4 + 0xc;
            r2 = 0;
            r14 = 0;
            r7 = 0x20;
        } else {
            if (r7 == 0) {
                t40 = *G<u32>(*G<u32>(r4 + 0x10));
                if (t40 > r5) { *G<u32>(r4 + 0x18) = r5; }
                if (t40 > r5) { *G<u8>(r4 + 0x20) = r9; }
                t41 = (u32)HAND(Cursor_ElementAddr(r4 + 0xc, ((t40 <= r5) ? 0xffffffff : r5)));
                *G<u32>(r4 + 0x1c) = t41;
                t42 = *G<u8>(t41 + 6);
                *G<u8>(t41 + 6) = (t42 & 0xffffff03) | 4;
                r0 = t41;
                r1 = (t42 & 0xffffff03) | 4;
                r6 = r4 + 0xc;
                r2 = 0;
                r14 = 0;
                r7 = 1;
            }
        }
        t44 = *G<u32>(*G<u32>(r4 + 0x10));
        if (t44 > r5) { *G<u32>(r4 + 0x18) = r5; }
        if (t44 > r5) { *G<u8>(r4 + 0x20) = r9; }
        t45 = (u32)HAND(Cursor_ElementAddr(r4 + 0xc, ((t44 <= r5) ? 0xffffffff : r5)));
        *G<u32>(r4 + 0x1c) = t45;
        t46 = *G<u8>(t45 + 6);
        r0 = t46 & 3;
        r1 = 0;
        r6 = r4 + 0xc;
        r2 = 0;
        r14 = 0;
        if ((t46 & 3) != 0) {
            if (r0 != 1) goto L_28d1f0;
        } else {
            t48 = *G<u32>(*G<u32>(r4 + 0x10));
            if (t48 > r5) { *G<u32>(r4 + 0x18) = r5; }
            if (t48 > r5) { *G<u8>(r4 + 0x20) = r9; }
            t49 = (u32)HAND(Cursor_ElementAddr(r4 + 0xc, ((t48 <= r5) ? 0xffffffff : r5)));
            *G<u32>(r4 + 0x1c) = t49;
            t50 = ((0xffffffff >= r8) ? 0 : 1);
            *G<u32>(t49) = ((((s64)(s32)0 - (s32)0 - t50) < 0) ? 0xffffffff : r8);
            t52 = *G<u32>(*G<u32>(r4 + 0x10));
            if (t52 > r5) { *G<u32>(r4 + 0x18) = r5; }
            if (t52 > r5) { *G<u8>(r4 + 0x20) = r9; }
            t53 = (u32)HAND(Cursor_ElementAddr(r4 + 0xc, ((t52 <= r5) ? 0xffffffff : r5)));
            *G<u32>(r4 + 0x1c) = t53;
            t54 = *G<u8>(t53 + 7);
            t56 = *G<u32>(*G<u32>(r4 + 0x10));
            if (t56 > r5) { *G<u32>(r4 + 0x18) = r5; }
            if (t56 > r5) { *G<u8>(r4 + 0x20) = r9; }
            t57 = (u32)HAND(Cursor_ElementAddr(r4 + 0xc, ((t56 <= r5) ? 0xffffffff : r5)));
            *G<u32>(r4 + 0x1c) = t57;
            t58 = *G<u16>(t57 + 4);
            r0 = t58;
            r1 = 0;
            r6 = r4 + 0xc;
            r2 = 0;
            r14 = 0;
            r3 = 0xffffffff - r8;
            r8 = ((t54 * r7) * t58) + r8;
            r7 = t54 * r7;
            goto L_28d1f0;
        }
        t60 = *G<u32>(*G<u32>(r4 + 0x10));
        if (t60 > r5) { *G<u32>(r4 + 0x18) = r5; }
        if (t60 > r5) { *G<u8>(r4 + 0x20) = r9; }
        t61 = (u32)HAND(Cursor_ElementAddr(r4 + 0xc, ((t60 <= r5) ? 0xffffffff : r5)));
        *G<u32>(r4 + 0x1c) = t61;
        t62 = ((0xffffffff >= r10) ? 0 : 1);
        *G<u32>(t61) = ((((s64)(s32)0 - (s32)0 - t62) < 0) ? 0xffffffff : r10);
        t64 = *G<u32>(*G<u32>(r4 + 0x10));
        if (t64 > r5) { *G<u32>(r4 + 0x18) = r5; }
        if (t64 > r5) { *G<u8>(r4 + 0x20) = r9; }
        t65 = (u32)HAND(Cursor_ElementAddr(r4 + 0xc, ((t64 <= r5) ? 0xffffffff : r5)));
        *G<u32>(r4 + 0x1c) = t65;
        t66 = *G<u8>(t65 + 7);
        t68 = *G<u32>(*G<u32>(r4 + 0x10));
        if (t68 > r5) { *G<u32>(r4 + 0x18) = r5; }
        if (t68 > r5) { *G<u8>(r4 + 0x20) = r9; }
        t69 = (u32)HAND(Cursor_ElementAddr(r4 + 0xc, ((t68 <= r5) ? 0xffffffff : r5)));
        *G<u32>(r4 + 0x1c) = t69;
        t70 = *G<u16>(t69 + 4);
        r0 = t70;
        r1 = 0;
        r6 = r4 + 0xc;
        r2 = 0;
        r14 = 0;
        r12 = 0xffffffff - r10;
        r10 = ((t66 * r7) * t70) + r10;
        r7 = t66 * r7;
    L_28d1f0:
        t71 = *G<u32>(r4 + 0x10);
        if (t71 != 0) { t72 = *G<u32>(t71); }
        cnd_28d1f0 = ((t71 != 0) ? t72 : t71) > (r5 + 1);
        r0 = ((t71 != 0) ? t72 : t71);
        r5 = r5 + 1;
        if (cnd_28d1f0) goto L_28cf78;
    }
    t74 = *G<u32>(*G<u32>(r4 + 0x28));
    if (t74 > 0) { *G<u32>(r4 + 0x30) = 0; }
    if (t74 > 0) { *G<u8>(r4 + 0x38) = r9; }
    t75 = (u32)HAND(Cursor_ElementAddr(r4 + 0x24, ((t74 <= 0) ? 0xffffffff : 0)));
    *G<u32>(r4 + 0x34) = t75;
    t77 = *G<u32>(*G<u32>(r4 + 0x28));
    if (t77 > 1) { *G<u8>(r4 + 0x38) = r9; }
    if (t77 > 1) { *G<u32>(r4 + 0x30) = r9; }
    t78 = (u32)HAND(Cursor_ElementAddr(r4 + 0x24, ((t77 > 1) ? r9 : 0xffffffff)));
    *G<u32>(r4 + 0x34) = t78;
    t79 = (u32)sub_1B5AF8(r4, 0);
    return sub_1B5AF8(r4, 1);
}

// 0x28d6a0: machine-generated draft
// not decompiled yet: sub_12687C, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_1FCB3C, sub_1FF3A4, sub_20344C, sub_20A618, sub_20A638, sub_20BDE8
GFUNC(0x28d6a0, u32, sub_28D6A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t22{}, t24{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t17{}, t18{}, t19{};
    const Frame fr(272);   // 272 bytes of locals
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    *G<float>(fr + 0x4c) = -1.0f;
    t1 = *G<u32>(0x2fd864);
    r4 = r0;
    f0 = -1.0f;
    r5 = r1;
    f16 = 0.0f;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd864);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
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
    t4 = (u32)sub_20A618(fr + 8, 0x347fbc);
    t6 = (u32)sub_12687C(fr + 0x50, 0x5a, 0, 0, *G<float>(r5 + 8));
    t7 = (u32)sub_20344C(fr + 8, fr + 8, fr + 0x50);
    t9 = (u32)sub_12687C(fr + 0x80, 0x59, 0, 0, *G<float>(r5 + 4));
    t10 = (u32)sub_20344C(fr + 8, fr + 8, fr + 0x80);
    t12 = (u32)sub_12687C(fr + 0xb0, 0x58, 0, 0, *G<float>(r5));
    t13 = (u32)sub_20344C(fr + 8, fr + 8, fr + 0xb0);
    t14 = (u32)sub_1FCB3C(fr + 8, fr + 0x44, fr + 0x44);
    t15 = (u32)sub_1FF3A4(fr + 0x44);
    t16 = (u32)sub_1FB164(fr + 0x38, r4 + 0x28, r4 + 0x1c);
    t17 = *G<float>(fr + 0x38);
    t18 = *G<float>(fr + 0x3c);
    t19 = *G<float>(fr + 0x40);
    t20 = (u32)sub_1FAB28(fr + 0xec, fr + 0x44, 0, 0, sqrtf((((t17 * t17) + t18 * t18) + t19 * t19)));
    t21 = (u32)sub_1FCA48(fr + 0xe0, r4 + 0x1c, fr + 0xec);
    t22 = (u32)sub_20BDE8(r4 + 0x28, fr + 0xe0);
    t24 = *G<u16>(r4);
    *G<u16>(r4) = t24 | 3;
    return t24 | 3;
}

// 0x28d8b0: machine-generated draft
GFUNC(0x28d8b0, u32, sub_28D8B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 9) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    return r0;
}

// 0x28df2c: machine-generated draft
// not decompiled yet: sub_28DA1C
EXTRA_RESULTS(0x28df2c, 2)
GFUNC(0x28df2c, u32, sub_28DF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t14{}, t15{}, t3{}, t7{};
    float t10{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x7d8);
    t2 = *G<float>(r2 + 4);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<float>(r1);
    t5 = *G<float>(r2);
    t6 = *G<float>(r1 + 4);
    t7 = *G<u32>((r0 + (t1 << 2)) + 0x7c0);
    t8 = *G<float>(r1);
    t9 = *G<float>(r2);
    t10 = *G<float>(r1);
    *G<float>(t7 + (t3 << 3)) = t10;
    *G<u32>((t7 + (t3 << 3)) + 4) = *G<u32>(r1 + 4);
    *G<float>((t7 + (t3 << 3)) + 8) = t4 + t5;
    *G<float>((t7 + (t3 << 3)) + 0xc) = t6;
    *G<float>((t7 + (t3 << 3)) + 0x10) = t8 + t9;
    *G<float>((t7 + (t3 << 3)) + 0x14) = t6 + t2;
    *G<u32>((t7 + (t3 << 3)) + 0x18) = *G<u32>(r1);
    *G<u32>((t7 + (t3 << 3)) + 0x1c) = *G<u32>(r1 + 4);
    *G<float>((t7 + (t3 << 3)) + 0x20) = t8 + t9;
    *G<float>((t7 + (t3 << 3)) + 0x24) = t6 + t2;
    *G<float>((t7 + (t3 << 3)) + 0x28) = t10;
    *G<float>((t7 + (t3 << 3)) + 0x2c) = t6 + t2;
    t14 = (u32)sub_28DA1C(r0, 6, r3);
    t15 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x14) = t15 + 6;
    return (xr.r1 = 6, t15 + 6);
}

// 0x28fa04: machine-generated draft
// not decompiled yet: sub_1E9A08, sub_1E9A50, sub_1EAD4C, sub_29038C
GFUNC(0x28fa04, u32, sub_28FA04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x5b4));
    if (t3 > r1) { *G<u32>(t1 + 0x5bc) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x5c4) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x5b0, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0x5c0) = t4;
    t5 = *G<u32>(0x2ec8d0);
    t6 = *G<u16>(t4);
    t8 = *G<u32>(*G<u32>(t5 + 0x330));
    if (t8 > t6) { *G<u32>(t5 + 0x338) = t6; }
    if (t8 > t6) { *G<u8>(t5 + 0x340) = 1; }
    t9 = (u32)HAND(Cursor_ElementAddr(t5 + 0x32c, ((t8 <= t6) ? 0xffffffff : t6)));
    *G<u32>(t5 + 0x33c) = t9;
    t10 = (u32)sub_1EAD4C(r0 + 8, 0x2e2);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t12 = (u32)sub_1E9A50(t10, *G<u16>(t9 + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t13 = (u32)sub_1EAD4C(r0 + 8, 0x2e3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t15 = (u32)sub_1E9A50(t13, *G<u16>(t9 + 0x12), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = (u32)sub_1EAD4C(r0 + 8, 0x2e4);
    t17 = (u32)sub_1E9A08(t16, 0, 0, 0, -0.05000000074505806f);
    t18 = (u32)sub_1EAD4C(r0 + 8, 0x2e5);
    t19 = (u32)sub_1E9A08(t18, 0, 0, 0, -0.05000000074505806f);
    return sub_29038C(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x290a2c: machine-generated draft
// not decompiled yet: sub_1B5034, sub_1B6E50, sub_1EB260, sub_1F3300, sub_1F3C04, sub_1F83FC, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_1FCA5C, sub_1FF3A4, sub_1FF45C, sub_2067B4, sub_20A514, sub_20BDE8
GFUNC(0x290a2c, u32, sub_290A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t2{}, t20{}, t21{}, t22{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t59{}, t6{}, t61{}, t62{}, t64{}, t7{}, t71{}, t72{}, t74{}, t76{}, t79{}, t81{}, t85{}, t86{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t56{}, t57{}, t58{}, t60{}, t65{}, t66{}, t67{}, t68{}, t69{}, t83{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(r0) = r3;
    t1 = *G<u8>(r1 + 7);
    t2 = *G<u8>(r1 + 8);
    t3 = (u32)sub_1F83FC();
    t4 = *G<u32>(t3);
    *G<u32>(t3) = (t4 * 0x343fd) + 0x269ec3;
    t5 = ((float)(((t4 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) > ((float)t1 / (float)t2);
    t6 = !(((float)(((t4 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) > ((float)t1 / (float)t2));
    t7 = ((t6 != 0) ? 0 : ((t5 != 0) ? 1 : (((t4 * 0x343fd) + 0x269ec3) >> 0x10)));
    *G<u8>(r0 + 0x7a) = t7;
    t9 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t11 = *G<float>(t9 + 0x28);
    t12 = *G<float>(t9 + 0x1c);
    t13 = *G<float>(t9 + 0x1c);
    t14 = *G<float>(t9 + 0x20);
    t15 = *G<float>(t9 + 0x24);
    *G<float>(fr + 0x34) = t11 - t12;
    t16 = *G<float>(t9 + 0x2c);
    *G<float>(fr + 0x38) = t16 - *G<float>(t9 + 0x20);
    t18 = *G<float>(t9 + 0x30);
    *G<float>(fr + 0x3c) = t18 - *G<float>(t9 + 0x24);
    t20 = (u32)sub_1FF3A4(fr + 0x34);
    t21 = *G<u16>(t9);
    r4 = r0;
    r7 = r1;
    r8 = r2;
    r6 = r3;
    f16 = t13;
    r14 = 0;
    r5 = t9;
    f17 = t14;
    f18 = t15;
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = t4;
    if ((t21 & 2) != 0) {
        *G<u16>(r5) = r0 & 0xfffffffd;
        t22 = (u32)sub_1EB260(r5);
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x40) = *G<u32>(r5 + 0x34);
    *G<u32>(fr + 0x44) = *G<u32>(r5 + 0x38);
    *G<u32>(fr + 0x48) = *G<u32>(r5 + 0x3c);
    t26 = (u32)sub_1FF3A4(fr + 0x40);
    *G<float>(fr + 0x28) = f16;
    *G<float>(fr + 0x2c) = f17;
    *G<float>(fr + 0x30) = f18;
    t27 = *G<u16>(r5);
    r0 = r5;
    r9 = r5 + 0x34;
    r1 = t27;
    r2 = 0;
    r14 = 0;
    r11 = fr + 0x1c;
    r10 = fr + 0x34;
    if ((t27 & 2) != 0) {
        *G<u16>(r0) = r1 & 0xfffffffd;
        t28 = (u32)sub_1EB260(r0);
        r1 = 0;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t29 = (u32)sub_1FF45C(r10, r9, r11);
    t30 = (u32)sub_1FF3A4(fr + 0x1c);
    t32 = (u32)sub_1FAB28(fr + 0x4c, fr + 0x1c, 0, 0, *G<float>(r8));
    t33 = (u32)sub_1FAB28(fr + 4, fr + 0x4c, 0, 0, 0.10000000149011612f);
    t34 = (u32)sub_1FCA5C(fr + 0x28, fr + 4, fr + 0x28);
    t36 = (u32)sub_1FAB28(fr + 4, fr + 0x40, 0, 0, *G<float>(r8 + 4));
    t37 = (u32)sub_1FAB28(fr + 0x4c, fr + 4, 0, 0, 0.10000000149011612f);
    t38 = (u32)sub_1FCA5C(fr + 0x28, fr + 0x4c, fr + 0x28);
    t39 = (u32)sub_1FAB28(fr + 4, fr + 0x34, 0, 0, 200.0f);
    t40 = (u32)sub_1FCA48(fr + 0x4c, fr + 0x28, fr + 4);
    t41 = (u32)sub_20BDE8(r4 + 0x10, fr + 0x4c);
    t43 = (u32)sub_1FAB28(fr + 4, fr + 0x34, 0, 0, 5000.0f);
    t44 = (u32)sub_1FCA48(fr + 0x4c, fr + 0x28, fr + 4);
    t45 = (u32)sub_20BDE8(r4 + 0x1c, fr + 0x4c);
    t48 = (u32)sub_1FAB28(fr + 4, fr + 0x1c, 0, 0, *G<float>(r8));
    t49 = (u32)sub_1FAB28(fr + 0x4c, fr + 4, 0, 0, 8.0f);
    t50 = (u32)sub_1FCA5C(r4 + 0x1c, fr + 0x4c, r4 + 0x1c);
    t52 = (u32)sub_1FAB28(fr + 4, fr + 0x40, 0, 0, *G<float>(r8 + 4));
    t53 = (u32)sub_1FAB28(fr + 0x4c, fr + 4, 0, 0, 8.0f);
    t54 = (u32)sub_1FCA5C(r4 + 0x1c, fr + 0x4c, r4 + 0x1c);
    r1 = fr + 0x4c;
    r2 = r4 + 0x1c;
    r0 = t54;
    r14 = 0;
    f16 = 8.0f;
    f17 = 2.0f;
    r3 = 0;
    if (r6 != 0) {
        t55 = (u32)sub_1FB164(fr + 0x10, r4 + 0x1c, r4 + 0x10);
        t56 = *G<float>(fr + 0x10);
        t57 = *G<float>(fr + 0x14);
        t58 = *G<float>(fr + 0x18);
        t59 = *G<u16>(0x10c + r6);
        t60 = *G<float>(r7);
        t61 = (u32)sub_1B6E50(fr + 0x10, r6, t59, 0, (sqrtf((((t56 * t56) + t57 * t57) + t58 * t58)) * 0.5f) * 0.5f, 0.5f, 0, 0, t60, sqrtf((((t56 * t56) + t57 * t57) + t58 * t58)));
        t62 = (u32)sub_20BDE8(r4 + 0x1c, fr + 0x10);
        t64 = (u32)sub_1FB164(fr + 0x10, r4 + 0x1c, r4 + 0x10);
        t65 = *G<float>(fr + 0x10);
        t66 = *G<float>(fr + 0x14);
        t67 = *G<float>(fr + 0x18);
        t68 = sqrtf((((t65 * t65) + t66 * t66) + t67 * t67)) / (t60 * ((sqrtf((((t56 * t56) + t57 * t57) + t58 * t58)) * 0.5f) * 0.5f));
        r2 = 0;
        r1 = 0;
        r0 = fr + 0x14;
        r3 = 0;
        r14 = 0;
        f0 = ((t65 * t65) + t66 * t66) + t67 * t67;
        f1 = sqrtf((((t65 * t65) + t66 * t66) + t67 * t67));
        f2 = t67;
        f18 = t60 * ((sqrtf((((t56 * t56) + t57 * t57) + t58 * t58)) * 0.5f) * 0.5f);
        f16 = t68;
    } else {
        t69 = *G<float>(r7);
        f0 = f17;
        f1 = t69;
        f16 = f17 / t69;
    }
    if (f16 == 0.0f) { *G<float>(r4 + 0x28) = ((f16 == 0.0f) ? 1.0f : f0); }
    f19 = 0.0f;
    f18 = 1.0f;
    r1 = r4 + 0x28;
    r5 = 1;
    r2 = 0;
    r0 = r4 + 0x2c;
    f0 = ((f16 == 0.0f) ? 1.0f : f0);
    if (f16 != 0.0f) {
        *G<float>(r0 + 8) = f19;
        *G<float>(r0 + 0xc) = f18;
        *G<float>(r0 + 0x14) = f16;
        *G<float>(r0 + 0x1c) = f19;
        *G<u32>(r0 + 0x10) = r1;
        *G<u32>(r0 + 4) = r5;
        *G<float>(r0 + 0x18) = f19;
        *G<u8>(r0 + 0x21) = r2;
        *G<u8>(r0 + 0x20) = r5;
        f1 = f19;
        f0 = f19;
    }
    *G<float>(r4 + 0x50) = f17;
    t71 = (u32)sub_1F3300(*G<u32>(r4 + 4), 0, 0, 0, f17);
    if (f16 == f19) { *G<float>(r4 + 0x50) = f18; }
    f0 = f18;
    r0 = r4 + 0x54;
    r1 = r4 + 0x50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = f19;
    if (f16 != f19) {
        *G<u32>(r0 + 4) = r5;
        t72 = *G<u32>(r1);
        *G<u32>(r0 + 8) = t72;
        *G<float>(r0 + 0xc) = f18;
        *G<float>(r0 + 0x14) = f16;
        *G<float>(r0 + 0x18) = f17;
        *G<float>(r0 + 0x1c) = f17;
        *G<u8>(r0 + 0x20) = r2;
        f0 = f17;
        r12 = t72;
        f1 = f17;
        goto L_290e50;
    L_290e50:
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
    }
    t74 = (u32)sub_1F3C04(*G<u32>(r4 + 4), r4 + 0x10);
    t76 = (u32)sub_2067B4(*G<u32>(r4 + 4), 0, 0, 0, f18, f17, 0, 0, f2, f3);
    t79 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 4), 1));
    t81 = (u32)sub_1F3300(*G<u32>(r4 + 4), 0, 0, 0, f18);
    r0 = t81;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 != 0) {
        t83 = *G<float>(*G<u32>(r4) + 0xfc);
        t85 = (u32)sub_1F3300(*G<u32>(r4 + 4), 0, 0, 0, t83);
        t86 = (u32)sub_1B5034(r6, 4);
        r0 = t86;
        r1 = 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x78) = r5;
    *G<u8>(r4 + 0x79) = 0;
    return 0;
}

// 0x291658: machine-generated draft
// not decompiled yet: sub_1F3C04
GFUNC(0x291658, u32, sub_291658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0 + 0xb0) = r1;
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t1 + 0x14);
    *G<u32>(fr + 4) = *G<u32>(t1 + 0x18);
    *G<u32>(fr + 8) = *G<u32>(t1 + 0x1c);
    t6 = (u32)sub_1F3C04(*G<u32>(r0 + 0xb0), fr + 0);
    return t6;
}

// 0x2916e0: machine-generated draft
// not decompiled yet: sub_1616E4, sub_161768, sub_1B79D8, sub_1E351C, sub_1E3740, sub_1E7474
GFUNC(0x2916e0, u32, sub_2916E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    bool cnd_2916f8{}, cnd_291724{};
    r5 = r0;
    r7 = r1;
    r8 = r2;
    r6 = r3;
    r4 = 0;
L_2916f8:
    t1 = (u32)sub_1E7474(r4 & 0xff, r7);
    *G<u8>((r5 + r4) + 0x64) = t1;
    *G<u8>((r5 + (u32)(u8)r4) + 0x64) = t1;
    cnd_2916f8 = (s32)(r4 + 1) < (s32)8;
    r0 = t1;
    r1 = r5 + (u32)(u8)r4;
    r2 = r5 + r4;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2916f8) goto L_2916f8;
    r4 = 0;
L_291724:
    t2 = (u32)sub_1E3740(r4 & 0xff, r7, r8);
    *G<u8>((r5 + r4) + 0x6c) = t2;
    *G<u8>((r5 + (u32)(u8)r4) + 0x6c) = t2;
    cnd_291724 = (s32)(r4 + 1) < (s32)3;
    r0 = t2;
    r2 = r5 + r4;
    r1 = r5 + (u32)(u8)r4;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_291724) goto L_291724;
    t3 = (u32)sub_1E351C(r7);
    *G<u8>(r5 + 0x6f) = t3;
    *G<u8>(r5 + 0x70) = r6;
    t4 = (u32)sub_1616E4(r7);
    *G<u8>(r5 + 0x71) = t4;
    t5 = (u32)sub_161768(r7);
    *G<u8>(r5 + 0x72) = t5;
    t7 = (u32)sub_1B79D8(*G<u8>(r5 + 0x6d));
    *G<u8>(r5 + 0x73) = t7;
    return t7;
}

// 0x291b74: machine-generated draft
// not decompiled yet: sub_1EE168
GFUNC(0x291b74, u32, sub_291B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t12{}, t14{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_291bcc{};
    const Frame fr(24);   // 24 bytes of locals
    if (r1 != 2) return r0;
    *G<u32>(fr + 0) = *G<u32>(r2);
    *G<u32>(fr + 4) = *G<u32>(r2 + 4);
    *G<u32>(fr + 8) = *G<u32>(r2 + 8);
    t5 = (u32)sub_1EE168(*G<u32>(r0 + 0x10), fr + 0);
    r5 = r0;
    r1 = fr + 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t5;
L_291bb0:
    t6 = *G<u32>((r5 + (r4 << 2)) + 0x78);
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_1EE168(*G<u32>(r0 + 0x10), fr + 0);
        r0 = t8;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_291bcc = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_291bcc) goto L_291bb0;
    t9 = *G<u32>(r5 + 0xa4);
    r0 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_1EE168(*G<u32>(r0 + 0x10), fr + 0);
        r0 = t11;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r5 + 0xb0);
    r0 = t12;
    if (t12 != 0) {
        t14 = (u32)sub_1EE168(*G<u32>(r0 + 0x10), fr + 0);
        r0 = t14;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2920e4: machine-generated draft
// not decompiled yet: sub_2067B4
GFUNC(0x2920e4, u32, sub_2920E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_2920e4a{}, fl_2920e4b{}, fl_2920fca{}, fl_2920fcb{}, fl_292140a{}, fl_292140b{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u8>(r0 + 0x6f) = r1;
    fl_2920e4a = r1;
    fl_2920e4b = 0x23;
    if (r1 == 0x23) goto L_292218;
    if ((s32)fl_2920e4a <= (s32)fl_2920e4b) {
        fl_2920fca = r1;
        fl_2920fcb = 0xf;
        if (r1 == 0xf) goto L_2921d8;
        if ((s32)fl_2920fca <= (s32)fl_2920fcb) {
            if (r1 == 0) goto L_2921a8;
            if (r1 == 5) goto L_2921b8;
            if (r1 != 0xa) goto L_292180;
            goto L_2921c8;
        }
        if (r1 == 0x14) goto L_2921e8;
        if (r1 == 0x19) goto L_2921f8;
        if (r1 != 0x1e) goto L_292180;
        goto L_292208;
    }
    fl_292140a = r1;
    fl_292140b = 0x3c;
    if (r1 == 0x3c) goto L_292258;
    if ((s32)fl_292140a <= (s32)fl_292140b) {
        if (r1 == 0x28) goto L_292228;
        if (r1 == 0x2d) goto L_292238;
        if (r1 != 0x32) goto L_292180;
        goto L_292248;
    }
    if (r1 == 0x46) goto L_292268;
    if (r1 == 0x50) goto L_292278;
    if (r1 == 0x5a) goto L_292288;
L_292180:
    t1 = *G<u32>(0x292298);
    *G<u32>(fr + 0) = t1;
    r1 = t1;
L_29218c:
    t2 = (u32)sub_2067B4(r0, fr + 0, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    return t2;
L_2921a8:
    t4 = *G<u32>(0x2922a8);
    *G<u32>(fr + 0) = t4;
    r1 = t4;
    goto L_29218c;
L_2921b8:
    t5 = *G<u32>(0x2922b0);
    *G<u32>(fr + 0) = t5;
    r1 = t5;
    goto L_29218c;
L_2921c8:
    t6 = *G<u32>(0x2922b8);
    *G<u32>(fr + 0) = t6;
    r1 = t6;
    goto L_29218c;
L_2921d8:
    t7 = *G<u32>(0x2922c0);
    *G<u32>(fr + 0) = t7;
    r1 = t7;
    goto L_29218c;
L_2921e8:
    t8 = *G<u32>(0x2922c8);
    *G<u32>(fr + 0) = t8;
    r1 = t8;
    goto L_29218c;
L_2921f8:
    t9 = *G<u32>(0x2922d0);
    *G<u32>(fr + 0) = t9;
    r1 = t9;
    goto L_29218c;
L_292208:
    t10 = *G<u32>(0x2922d8);
    *G<u32>(fr + 0) = t10;
    r1 = t10;
    goto L_29218c;
L_292218:
    t11 = *G<u32>(0x2922e0);
    *G<u32>(fr + 0) = t11;
    r1 = t11;
    goto L_29218c;
L_292228:
    t12 = *G<u32>(0x2922e8);
    *G<u32>(fr + 0) = t12;
    r1 = t12;
    goto L_29218c;
L_292238:
    t13 = *G<u32>(0x2922f0);
    *G<u32>(fr + 0) = t13;
    r1 = t13;
    goto L_29218c;
L_292248:
    t14 = *G<u32>(0x2922f8);
    *G<u32>(fr + 0) = t14;
    r1 = t14;
    goto L_29218c;
L_292258:
    t15 = *G<u32>(0x292300);
    *G<u32>(fr + 0) = t15;
    r1 = t15;
    goto L_29218c;
L_292268:
    t16 = *G<u32>(0x292308);
    *G<u32>(fr + 0) = t16;
    r1 = t16;
    goto L_29218c;
L_292278:
    t17 = *G<u32>(0x292310);
    *G<u32>(fr + 0) = t17;
    r1 = t17;
    goto L_29218c;
L_292288:
    t18 = *G<u32>(0x292318);
    *G<u32>(fr + 0) = t18;
    r1 = t18;
    goto L_29218c;
}

// 0x2927d0: machine-generated draft
// not decompiled yet: sub_1BA8A4, sub_1ED7EC, sub_1EDF10, sub_28CBBC, sub_298974, sub_2A1C50
GFUNC(0x2927d0, u32, sub_2927D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t16{}, t17{}, t18{}, t20{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t8{}, t9{};
    bool cnd_2928c8{}, cnd_2928f0{}, cnd_292988{}, cnd_292a08{}, cnd_292ab8{}, cnd_292adc{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    *G<u32>(*G<u32>(fr + 0x10)) = r1;
    t3 = (u32)HAND(App_Field2d(*G<u32>(0x2ef478) + 0x3fc));
    t4 = (u32)HAND(Game_Alloc_B(0x54));
    r4 = r1;
    r6 = r2;
    r0 = t4;
    r8 = 0x2ef478;
    r3 = 0;
    r14 = 0;
    r5 = ((t3 != 0xd) ? 0 : ((t3 == 0xd) ? 1 : r5));
    r1 = 0;
    r2 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_298974(r0, r4, r6, r5);
        r3 = r5;
        r2 = r6;
        r1 = 0;
        r0 = t5;
        r14 = 0;
    }
    *G<u32>(*G<u32>(fr + 0x10) + 0x4ee4) = r0;
    t8 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), r0, 0));
    t9 = *G<u32>(fr + 0x10);
    *G<u32>(t9 + 0x4f34) = t8;
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t8, 1));
    t11 = *G<u32>(t9 + 0x4f34);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t11, 0));
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x14);
    *G<u32>(fr + 0) = *G<u32>(0x2ecb04);
    t16 = (u32)sub_1ED7EC(*G<u32>(r8));
    t17 = *G<u32>(fr + 0x10);
    *G<u32>(t17 + 0x4ee0) = t16;
    r1 = 0;
    r6 = 0x2ed2a0;
    r2 = 0;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    r5 = t9 + 0x4f34;
    r10 = t17 + 0x4ee0;
    r7 = ((t16 != 0) ? 0 : r7);
    if (t16 != 0) {
    L_2928b4:
        t18 = *G<u32>(fr + 0x10);
        r1 = t18;
        r0 = (r7 + (r7 << 3)) + (r7 << 4);
        r4 = 0;
        r6 = t18 + (((r7 + (r7 << 3)) + (r7 << 4)) << 5);
    L_2928c8:
        t20 = (u32)sub_28CBBC(*G<u32>(r10), r7, r4);
        *G<u8>((r6 + (r4 << 5)) + 0xd8) = t20;
        cnd_2928c8 = (s32)(r4 + 1) < (s32)0x19;
        r0 = t20;
        r5 = (r6 + (r4 << 5)) + 0xc0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2928c8) goto L_2928c8;
        cnd_2928f0 = (s32)(r7 + 1) < (s32)0x19;
        r7 = r7 + 1;
        if (cnd_2928f0) goto L_2928b4;
    }
    *G<u32>(fr + 8) = *G<u8>(*G<u32>(fr + 0));
    t24 = *G<u8>(*G<u32>(fr + 0) + 1);
    t25 = *G<u32>(fr + 8);
    r0 = t25;
    r11 = 0;
    r7 = t24;
    r10 = (((s32)t25 > (s32)0) ? 0xe0 : r10);
    if ((s32)t25 > (s32)0) {
    L_292924:
        r4 = 0;
        if ((s32)r7 > (s32)0) {
            *G<u32>(fr + 0xc) = r11 + 1;
            t26 = *G<u32>(fr + 0x10);
            r0 = t26;
            r1 = (r11 + (r11 << 3)) + (r11 << 4);
            r9 = t26 + (((r11 + (r11 << 3)) + (r11 << 4)) << 5);
        L_292948:
            t28 = (u32)sub_1BA8A4(0, r11, r4);
            t29 = *G<u16>(t28 + 0x34);
            r8 = r9 + (r4 << 5);
            r0 = t29;
            r6 = (r9 + (r4 << 5)) + 0xc0;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t28;
            if (t29 != 0xff) {
                t30 = (u32)sub_2A1C50(r5 + 0x30);
                if (t30 != 0) { *G<u8>(r6 + 0x19) = ((t30 != 0) ? 1 : t30); }
                r0 = ((t30 != 0) ? 1 : t30);
                r14 = 0;
                if (t30 == 0) {
                    t31 = *G<u32>(r5 + 0x30);
                    if (t31 != 0) { t32 = *G<u8>(r5 + 0x36); }
                    cnd_292988 = (t31 == 0) || (((t31 != 0) ? t32 : r1) == 0);
                    r0 = t31;
                    r1 = ((t31 != 0) ? t32 : r1);
                    if (!(cnd_292988)) {
                        *G<u8>(r6 + 0x19) = ((r1 != 1) ? 3 : ((r1 == 1) ? 2 : r0));
                        *G<u8>(r6 + 0x1a) = *G<u8>(r5 + 0x46);
                        t34 = *G<u8>(r5 + 0x47);
                        *G<u8>(r6 + 0x1b) = t34;
                        r0 = t34;
                    } else {
                        t35 = *G<u32>(r5 + 0x3c);
                        r1 = t35;
                        if (t35 == 0) {
                            t36 = *G<u8>(r5 + 0x3a);
                            r1 = t36;
                            if ((t36 & 1) == 0) {
                                if (r0 == 0) goto L_292ab8;
                                t37 = *G<u8>(r5 + 0x36);
                                r0 = t37;
                                if (t37 != 0) goto L_292ab8;
                            }
                        }
                        t38 = *G<u8>(r5 + 0x37);
                        r0 = t38;
                        if (t38 == 1) goto L_292a38;
                        if (r0 == 2) goto L_292a4c;
                        if (r0 == 3) goto L_292a60;
                        if (r0 != 4) { *G<u8>(r6 + 0x19) = ((r0 != 4) ? 4 : r0); }
                        cnd_292a08 = r0 == 4;
                        r0 = ((r0 != 4) ? 4 : r0);
                        if (cnd_292a08) goto L_292a74;
                    L_292a18:
                        t40 = (u32)HAND(App_Field2d(*G<u32>(0x2ef478) + 0x3fc));
                        r8 = 0x2ef478;
                        r0 = t40;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t40 != 7) goto L_292ab8;
                        goto L_292a88;
                    L_292a38:
                        if ((s32)(r4 - 1) >= (s32)0) { *G<u8>(r8 + 0xb9) = (((s32)(r4 - 1) >= (s32)0) ? 4 : (r4 - 1)); }
                        r0 = (((s32)(r4 - 1) >= (s32)0) ? 4 : (r4 - 1));
                        goto L_292a18;
                    L_292a4c:
                        t41 = *G<u32>(fr + 0xc);
                        if ((s32)t41 < (s32)0x19) { *G<u8>(r8 + 0x3f9) = (((s32)t41 < (s32)0x19) ? 4 : t41); }
                        r0 = (((s32)t41 < (s32)0x19) ? 4 : t41);
                        goto L_292a18;
                    L_292a60:
                        if ((s32)(r4 + 1) < (s32)0x19) { *G<u8>(r8 + 0xf9) = (((s32)(r4 + 1) < (s32)0x19) ? 4 : (r4 + 1)); }
                        r0 = (((s32)(r4 + 1) < (s32)0x19) ? 4 : (r4 + 1));
                        goto L_292a18;
                    L_292a74:
                        if ((s32)(r11 - 1) >= (s32)0) { *G<u8>(r8 - 0x247) = (((s32)(r11 - 1) >= (s32)0) ? 4 : (r11 - 1)); }
                        r0 = (((s32)(r11 - 1) >= (s32)0) ? 4 : (r11 - 1));
                        goto L_292a18;
                    L_292a88:
                        t43 = (u32)sub_1EDF10();
                        r0 = t43;
                        r1 = 0xcd5d9f91;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t43 == 0xcd5d9f91) {
                            t45 = (u32)sub_1BA8A4(0, r11, r4 + 1);
                            *G<u8>(t45) = 3;
                            r0 = t45;
                            r2 = 0;
                            r1 = 3;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
            }
        L_292ab8:
            t46 = *G<u8>(r5 + 0x3a);
            t47 = *G<u8>(r6 + 0x1c);
            *G<u8>(r6 + 0x1c) = (r10 & (t46 << 3)) | (t47 & 0xffffff1f);
            cnd_292ab8 = (s32)(r4 + 1) < (s32)r7;
            r0 = (r10 & (t46 << 3)) | (t47 & 0xffffff1f);
            r1 = t47 & 0xffffff1f;
            r4 = r4 + 1;
            if (cnd_292ab8) goto L_292948;
        }
        t48 = *G<u32>(fr + 8);
        cnd_292adc = (s32)(r11 + 1) < (s32)t48;
        r0 = t48;
        r11 = r11 + 1;
        if (cnd_292adc) goto L_292924;
    }
    t49 = *G<u32>(fr + 0);
    t50 = *G<u32>(fr + 0x10);
    t51 = *G<u8>(t49 + 0xb15f);
    *G<u8>(t50 + 0xba) = ((t51 != 0) ? 1 : t51);
    r0 = ((t51 != 0) ? 1 : t51);
    r1 = t50;
    if (((t51 != 0) ? 1 : t51) != 0) {
        t53 = *G<u32>(*G<u32>(fr + 0) + 0xb1ac);
        t54 = *G<u32>(fr + 0x10);
        *G<u16>(t54 + 0xbc) = t53;
        *G<u16>(t54 + 0xbe) = (u32)((s32)t53 >> 0x10);
        return t54;
    }
    *G<u16>(*G<u32>(fr + 0x10) + 0xbc) = 0;
    *G<u16>(*G<u32>(fr + 0x10) + 0xbe) = 0;
    return 0;
}

// 0x292e90: machine-generated draft
// not decompiled yet: sub_173568, sub_1B4E24, sub_1BA8CC, sub_2054A8, sub_29FBB4
GFUNC(0x292e90, u32, sub_292E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t23{}, t24{}, t25{}, t27{}, t28{}, t30{}, t31{}, t33{}, t34{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t51{}, t52{}, t53{}, t8{}, t9{};
    float t16{}, t17{}, t20{}, t21{}, t26{}, t29{}, t32{}, t5{}, t6{};
    bool cnd_293070{}, cnd_293088{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u8>(r0 + 0x10);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 == 0) goto L_2930a4;
    *G<u8>(r5 + 0xb9) = 0;
    t4 = *G<u32>(*G<u32>(*G<u32>(r4)) + 0x10);
    t5 = *G<float>(t4 + 0x14);
    t6 = *G<float>(t4 + 0x1c);
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x14;
    t8 = (u32)sub_1BA8CC(*G<u32>(0x2ef720), fr + 0x18, fr + 0x1c, fr + 0x10, t5, t6, *G<u32>(fr + 0));
    r10 = 0;
    r0 = t8;
    f18 = 0.0f;
    r11 = 0x2ef720;
    r3 = 0;
    r2 = fr + 0x1c;
    r1 = 0;
    r14 = 0;
    if (t8 == 0) goto L_29307c;
    t9 = *G<u32>(r4 + 0x14);
    *G<u32>(fr + 0x20) = t9;
    t10 = (u32)sub_29FBB4(t9);
    r0 = t10;
    r14 = 0;
    r9 = t10;
    r4 = 0;
    if ((s32)t10 <= (s32)0) goto L_29307c;
    f19 = 16.0f;
    f20 = 8.0f;
    f21 = 1.0f;
L_292f24:
    t12 = (u32)sub_173568(*G<u32>(fr + 0x20), r4);
    t13 = *G<u32>(t12 + 0x10);
    t14 = *G<u16>(t13 + 4);
    r0 = t13;
    r1 = t14;
    r14 = 0;
    r6 = t12;
    if ((t14 & 1) == 0) {
        t15 = *G<u32>(r6 + 0xc);
        r1 = t15;
        if ((t15 & 0x80) == 0) goto L_293070;
    }
    t16 = *G<float>(r0 + 0x14);
    t17 = *G<float>(r0 + 0x1c);
    *G<u32>(fr + 0x3c) = r10;
    *G<u32>(fr + 0x40) = r10;
    t18 = *G<u32>(fr + 0x18);
    t19 = *G<u32>(fr + 0x1c);
    t20 = *G<float>(fr + 0x10);
    t21 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x4c) = f18;
    *G<float>(fr + 0x48) = f18;
    *G<u32>(fr + 0) = fr + 0x48;
    t23 = (u32)sub_1BA8CC(*G<u32>(r11), fr + 0x3c, fr + 0x40, fr + 0x4c, t16, t17, *G<u32>(fr + 0));
    t24 = *G<u32>(fr + 0x3c);
    t25 = *G<u32>(fr + 0x40);
    t26 = *G<float>(fr + 0x4c);
    t27 = *G<u32>(0x2ecaa0);
    t28 = *G<u32>(0x2ecaa4);
    t29 = *G<float>(fr + 0x48);
    t30 = (r5 + (((t24 + (t24 << 3)) + (t24 << 4)) << 5)) + (t25 << 5);
    t31 = *G<u8>(t30 + 0xd8);
    t32 = ((float)(s32)(ftos(((((float)(s32)(t19 - t25) + t21) - t29) * f19)) + t28) + f20) - f21;
    f0 = (float)(s32)(ftos(((((float)(s32)(t24 - t18) - t20) + t26) * f19)) + t27);
    f1 = t32;
    r1 = t25;
    r3 = ftos(((((float)(s32)(t19 - t25) + t21) - t29) * f19)) + t28;
    r7 = t27;
    r8 = t19;
    r0 = t31;
    f16 = t20;
    f17 = t21;
    r2 = t24 + (t24 << 3);
    r12 = t28;
    r14 = 0;
    f2 = t29;
    if (t31 != 0) {
        t33 = *G<u16>(r6 + 4);
        r0 = t33;
        if (t33 == 3) goto L_2930b0;
        t34 = *G<u8>(r5 + 0xb9);
        r0 = t34;
        if (t34 < 0x14) {
            t36 = (u32)sub_1B4E24(r5, *G<u32>((r5 + (r0 << 2)) + 0x68), 0, 0, f0, f1);
            t39 = (u32)sub_2054A8(*G<u32>((r5 + ((u32)*G<u8>(r5 + 0xb9) << 2)) + 0x68), 1);
            t40 = xr.r1;
            t41 = *G<u8>(r5 + 0xb9);
            *G<u8>(r5 + 0xb9) = t41 + 1;
            r0 = t41 + 1;
            r2 = 0;
            r1 = t40;
            r3 = 0;
            r14 = 0;
        }
    }
L_293070:
    cnd_293070 = (s32)(r4 + 1) < (s32)r9;
    r4 = r4 + 1;
    if (cnd_293070) goto L_292f24;
L_29307c:
    t42 = *G<u8>(r5 + 0xb9);
    r4 = t42;
    if ((s32)t42 < (s32)0x14) {
    L_293088:
        t44 = (u32)sub_2054A8(*G<u32>((r5 + (r4 << 2)) + 0x68), 0);
        t45 = xr.r1;
        cnd_293088 = (s32)(r4 + 1) < (s32)0x14;
        r0 = t44;
        r1 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_293088) goto L_293088;
    }
L_2930a4:
    return r0;
L_2930b0:
    t46 = *G<u8>(r5 + 0xb8);
    r0 = t46;
    if (t46 >= 0x14) goto L_293070;
    t48 = (u32)sub_1B4E24(r5, *G<u32>((r5 + (r0 << 2)) + 0x18), 0, 0, f0, f1);
    t51 = (u32)sub_2054A8(*G<u32>((r5 + ((u32)*G<u8>(r5 + 0xb8) << 2)) + 0x18), 1);
    t52 = xr.r1;
    t53 = *G<u8>(r5 + 0xb8);
    *G<u8>(r5 + 0xb8) = t53 + 1;
    r0 = t53 + 1;
    r2 = 0;
    r1 = t52;
    r3 = 0;
    r14 = 0;
    goto L_293070;
}

// 0x29310c: machine-generated draft
// not decompiled yet: sub_1DC8FC, sub_1DC90C, sub_1E2740, sub_1ED7EC, sub_2054A8
GFUNC(0x29310c, u32, sub_29310C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t7{}, t8{};
    float t4{}, t5{};
    bool cnd_293308{}, cnd_2933bc{}, cnd_2933c8{};
    const Frame fr(88);   // 88 bytes of locals
    t3 = *G<u32>(*G<u32>(*G<u32>(r1)) + 0x10);
    t4 = *G<float>(t3 + 0x14);
    t5 = *G<float>(t3 + 0x1c);
    t6 = *G<u8>(r0 + 0xba);
    r2 = fr + 0x18;
    r9 = r0;
    r10 = r1;
    f0 = t4;
    f1 = t5;
    r0 = t6;
    r1 = fr + 0x14;
    if (t6 != 0) {
        t7 = (u32)(s32)*G<s16>(r9 + 0xbc);
        t8 = (u32)(s32)*G<s16>(r9 + 0xbe);
        r0 = t7;
        r3 = t8;
        f3 = (float)(s32)t8 * 500.0f;
        f4 = (float)(s32)t7 * 500.0f;
        f5 = (float)(s32)t8;
        f2 = 0.0625f;
        f0 = f0 + ((float)(s32)t7 * 500.0f) * 0.0625f;
        f1 = f1 + ((float)(s32)t8 * 500.0f) * 0.0625f;
    }
    t10 = (u32)sub_1E2740(*G<u32>(0x2ef720), r1, r2, 0, f0, f1);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        t11 = *G<u32>(fr + 0x14);
        t12 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0) = (((s32)t11 >= (s32)0x18) ? 0 : (((s32)t11 < (s32)0x18) ? (t11 + 1) : t11));
        *G<u32>(fr + 0x1c) = (((s32)t12 <= (s32)0) ? 0 : (((s32)t12 > (s32)0) ? (t12 - 1) : r2));
        t13 = *G<u32>(0x2ecaac);
        *G<u32>(0x2ecaac) = t13 + 1;
        t14 = *G<u32>(fr + 0x1c);
        t15 = *G<u32>(fr + 0);
        t16 = ((((s32)t12 >= (s32)0x18) ? 0 : (((s32)t12 < (s32)0x18) ? (t12 + 1) : r6)) - t14) + (((((s32)t12 >= (s32)0x18) ? 0 : (((s32)t12 < (s32)0x18) ? (t12 + 1) : r6)) - t14) >> 0x1f);
        t17 = *G<u32>(fr + 0x1c);
        t18 = (t15 - (((s32)t11 > (s32)0) ? (t11 - 1) : (((s32)t11 <= (s32)0) ? 0 : r11))) + ((t15 - (((s32)t11 > (s32)0) ? (t11 - 1) : (((s32)t11 <= (s32)0) ? 0 : r11))) >> 0x1f);
        t19 = (((s32)t11 > (s32)0) ? (t11 - 1) : (((s32)t11 <= (s32)0) ? 0 : r11)) + (u32)((s32)t18 >> 1);
        if (((t13 + 1) & 3) == 0) { *G<u32>(fr + 0) = t19; }
        r0 = t19;
        r1 = t17 + (u32)((s32)t16 >> 1);
        r11 = (((s32)t11 > (s32)0) ? (t11 - 1) : (((s32)t11 <= (s32)0) ? 0 : r11));
        r2 = (t13 + 1) & 3;
        r6 = (((s32)t12 >= (s32)0x18) ? 0 : (((s32)t12 < (s32)0x18) ? (t12 + 1) : r6));
        r3 = t16;
        if (((t13 + 1) & 3) != 0) {
            r11 = ((r2 == 1) ? r0 : r11);
            if (r2 != 1) {
                if (r2 == 2) { *G<u32>(fr + 0) = r0; }
                if (r2 == 2) goto L_29323c;
                r11 = ((r2 == 3) ? r0 : r11);
                if (r2 == 3) goto L_29323c;
                goto L_293240;
            }
        }
        r6 = r1;
        goto L_293240;
    L_29323c:
        *G<u32>(fr + 0x1c) = r1;
    L_293240:
        t20 = *G<u32>(fr + 0);
        r0 = t20;
        if ((s32)r11 <= (s32)t20) {
        L_29324c:
            t21 = *G<u32>(fr + 0x1c);
            r5 = t21;
            if ((s32)t21 <= (s32)r6) {
                r0 = (r11 + (r11 << 3)) + (r11 << 4);
                r7 = r9 + (((r11 + (r11 << 3)) + (r11 << 4)) << 5);
            L_293264:
                t22 = *G<u8>((r7 + (r5 << 5)) + 0xd8);
                r0 = (r7 + (r5 << 5)) + 0xc0;
                r1 = t22;
                if (t22 == 0) {
                    *G<u8>(r0 + 0x18) = 1;
                    t23 = *G<u32>(fr + 0x14);
                    t24 = *G<u32>(fr + 0x18);
                    t25 = *G<u32>(r10 + 0x14);
                    t26 = (r9 + (((t23 + (t23 << 3)) + (t23 << 4)) << 5)) + (t24 << 5);
                    t27 = *G<u32>(t26 + 0xc0);
                    t28 = ((t27 != 0) ? 1 : (r9 + (((t23 + (t23 << 3)) + (t23 << 4)) << 5)));
                    if (t27 != 0) { t29 = (u32)sub_2054A8(t27, t28); }
                    if (t27 != 0) { t30 = xr.r1; }
                    t31 = *G<u32>(t26 + 0xc4);
                    if (t31 != 0) { t32 = (u32)sub_2054A8(t31, ((t31 != 0) ? 1 : ((t27 != 0) ? t30 : t28))); }
                    if (t31 != 0) { t33 = xr.r1; }
                    t34 = *G<u32>(t26 + 0xc8);
                    if (t34 != 0) { t35 = *G<u32>(t26 + 0xcc); }
                    r1 = ((t31 != 0) ? t33 : ((t31 != 0) ? 1 : ((t27 != 0) ? t30 : t28)));
                    r0 = ((t34 != 0) ? t35 : t34);
                    r8 = t25;
                    r2 = t23 + (t23 << 3);
                    r4 = t26 + 0xc0;
                    if (!((t34 == 0) || (((t34 != 0) ? t35 : t34) == 0))) {
                        t37 = (u32)sub_1ED7EC(*G<u32>(0x2ef478));
                        t38 = *G<u8>(r4 + 0x1d);
                        t39 = *G<u8>(r4 + 0x1c);
                        r0 = t37;
                        r1 = t39 & 0x1f;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if ((t38 & 1) != 0) {
                            t40 = (u32)sub_1DC90C(r0, r1);
                            r0 = t40;
                            r14 = 0;
                        } else {
                            t41 = (u32)sub_1DC8FC(r0, r1);
                            r0 = t41;
                            r14 = 0;
                        }
                        t42 = *G<u8>(r4 + 0x1d);
                        *G<u8>(r4 + 0x1d) = (t42 & 0xfffffffd) | (r0 << 1);
                        t43 = *G<u32>(r4 + 8);
                        cnd_293308 = r0 == 0;
                        r1 = t42 & 0xfffffffd;
                        r0 = t43;
                        if (!(cnd_293308)) {
                            t44 = (u32)sub_2054A8(r0, 0);
                            t46 = *G<u32>(r4 + 0xc);
                            r1 = 1;
                            r0 = t46;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        } else {
                            t47 = (u32)sub_2054A8(r0, 1);
                            t49 = *G<u32>(r4 + 0xc);
                            r1 = 0;
                            r0 = t49;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        t50 = (u32)sub_2054A8(r0, r1);
                        t51 = xr.r1;
                        r0 = t50;
                        r1 = t51;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t52 = *G<u32>(r4 + 0x10);
                    if (t52 != 0) { t53 = (u32)sub_2054A8(t52, ((t52 != 0) ? 1 : r1)); }
                    if (t52 != 0) { t54 = xr.r1; }
                    t55 = *G<u32>(r4 + 0x14);
                    r0 = ((t52 != 0) ? t53 : t52);
                    r1 = ((t52 != 0) ? t54 : ((t52 != 0) ? 1 : r1));
                    r2 = t55;
                    if (t55 != 0) {
                        t56 = *G<u8>(r4 + 0x1c);
                        t57 = *G<u32>(r8 + 0xc80);
                        r3 = t56;
                        r1 = t57;
                        r0 = t56 >> 5;
                        if ((t56 >> 5) < t57) {
                            t58 = *G<u32>((r8 + 0xc70) + (r0 << 2));
                            r1 = r8 + 0xc70;
                            r0 = t58;
                            if (t58 != 0) {
                                t60 = *G<u16>(*G<u32>(r0 + 0x10) + 4);
                                r1 = t60;
                                if ((t60 & 1) == 0) {
                                    t61 = *G<u32>(r0 + 0xc);
                                    r0 = t61;
                                    if ((t61 & 0x80) == 0) goto L_2933b0;
                                }
                                r1 = 1;
                                goto L_2933b4;
                            }
                        }
                    L_2933b0:
                        r1 = 0;
                    L_2933b4:
                        t62 = (u32)sub_2054A8(r2, r1);
                        t63 = xr.r1;
                        r0 = t62;
                        r1 = t63;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
                cnd_2933bc = (s32)(r5 + 1) <= (s32)r6;
                r5 = r5 + 1;
                if (cnd_2933bc) goto L_293264;
            }
            t64 = *G<u32>(fr + 0);
            cnd_2933c8 = (s32)(r11 + 1) <= (s32)t64;
            r0 = t64;
            r11 = r11 + 1;
            if (cnd_2933c8) goto L_29324c;
        }
    }
    return r0;
}

// 0x293c1c: machine-generated draft
// not decompiled yet: sub_17D7D0, sub_1BA8CC, sub_1E0FF8, sub_209394, sub_20B9C8, sub_20C544, sub_292BFC, sub_292E90, sub_29310C, sub_293584, sub_2936AC, sub_293F70
GFUNC(0x293c1c, u32, sub_293C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t25{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t41{}, t43{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t59{}, t7{}, t8{}, t9{};
    float t23{}, t26{}, t27{}, t44{}, t57{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 0x4ee4);
    t2 = *G<u8>(t1 + 0x40);
    r5 = r0 + 0x4ee4;
    r4 = r0;
    f16 = f0;
    r6 = r1;
    r7 = 0;
    r0 = t1;
    r1 = t2;
    if (t2 != 1) {
        if (r1 != 2) goto L_293cdc;
    } else {
        t3 = *G<u32>(r4 + 0xc);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_209394(r0, 1);
            t5 = *G<u32>(r4 + 0xc);
            *G<u32>(t5 + 0x18) = *G<u32>(t5 + 0x18) & 0xbfffffff;
            t7 = (u32)sub_29310C(r4, r6);
            t8 = (u32)sub_293F70(r4, r6);
            t9 = (u32)sub_292E90(r4, r6);
            r1 = 0;
            r0 = t9;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
        t10 = *G<u8>(r4 + 4);
        if (t10 == 0) { *G<u8>(r4 + 5) = ((t10 == 0) ? 1 : t10); }
        r0 = ((t10 == 0) ? 1 : t10);
        if (t10 == 0) goto L_293cf8;
        goto L_293cdc;
    }
    t11 = *G<u8>(r4 + 4);
    r1 = t11;
    if (t11 != 1) goto L_293ce8;
    t12 = *G<u32>(r0 + 0x30);
    t15 = vcallx(t12, 10, *G<u32>(*G<u32>(t12) + 0x28), r2, r3, f0);
    if (t15 != 0) { *G<u8>(r4 + 5) = r7; }
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_293cdc:
    t16 = *G<u8>(r4 + 4);
    r0 = t16;
    if (t16 == 1) goto L_293d0c;
L_293ce8:
    t17 = *G<u8>(r4 + 4);
    t18 = *G<u8>(r4 + 5);
    r0 = t17;
    r1 = t18;
    if (t17 == t18) goto L_293d04;
L_293cf8:
    t19 = *G<u8>(r4 + 5);
    *G<u8>(r4 + 6) = r7;
    *G<u8>(r4 + 4) = t19;
    r0 = t19;
L_293d04:
    return r0;
L_293d0c:
    t21 = *G<u8>(*G<u32>(r5) + 0x40);
    r0 = t21;
    if (t21 != 1) goto L_293d04;
    t22 = *G<u32>(r6);
    t23 = *G<float>(r6 + 0x14);
    t25 = *G<u32>(*G<u32>(t22) + 0x10);
    t26 = *G<float>(t25 + 0x14);
    t27 = *G<float>(t25 + 0x1c);
    *G<u32>(fr + 0x3c) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 0xc;
    t29 = (u32)sub_1BA8CC(*G<u32>(0x2ef720), fr + 0x3c, fr + 0x34, fr + 8, t26, t27, *G<u32>(fr + 0));
    t30 = *G<u8>(r4 + 6);
    t31 = *G<u32>(0x2ecb04);
    t32 = *G<u8>(t31);
    t33 = *G<u8>(t31 + 1);
    r1 = t30;
    r0 = t31;
    r8 = 0;
    r5 = r6;
    f16 = t23;
    r3 = 0;
    r2 = fr + 0x34;
    r14 = 0;
    r9 = 0x2ef830;
    r7 = t32;
    r6 = t33;
    if (t30 == 0) goto L_293df4;
    if (r1 == 1) goto L_293ec8;
    if (r1 == 2) {
        t34 = *G<u32>(r4 + 8);
        t36 = (u32)sub_17D7D0(*G<u32>(r9), t34);
        r1 = t34;
        r0 = t36;
        r2 = 0;
        r14 = 0;
        if (t36 == 0) {
            t37 = *G<u8>(r4 + 5);
            *G<u8>(r4 + 6) = r8;
            *G<u8>(r4 + 4) = t37;
            r0 = t37;
        }
    }
L_293de8:
    return r0;
L_293df4:
    *G<u32>(fr + 0x10) = 0xeff69800;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x14) = 0x293f5c;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0x18000;
    *G<u8>(fr + 0x2c) = 1;
    *G<u8>(fr + 0x2d) = 5;
    *G<u8>(fr + 0x2e) = 0;
    *G<u8>(fr + 0x2f) = 1;
    *G<u16>(fr + 0x28) = 0x320;
    t39 = (u32)sub_20C544(*G<u32>(r9), fr + 0x10, 0);
    *G<u32>(r4 + 8) = t39;
    t41 = (u32)sub_20B9C8(*G<u32>(r9), t39);
    *G<u32>(r4 + 0xc) = t41;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x34) & 0xff;
    *G<float>(fr + 4) = f16;
    t43 = *G<u32>(fr + 0x3c);
    t44 = *G<float>(fr + 8);
    t46 = (u32)sub_2936AC(r4, r7, r6, t43 & 0xff, t44, *G<float>(fr + 0xc), *G<u32>(fr + 0), *G<u32>(fr + 4));
    t47 = (u32)sub_293584(r4, 0, 0, 0, 0.0f);
    *G<u8>(r4 + 0x10) = 1;
    t48 = *G<u8>(r4 + 6);
    *G<u8>(r4 + 6) = t48 + 1;
    return t48 + 1;
L_293ec8:
    t49 = *G<u32>(r4 + 0xc);
    t50 = *G<u16>(t49 + 0x30);
    r0 = t49;
    r1 = t50;
    if (t50 < 0x3000) goto L_293de8;
    t51 = *G<u8>(r4 + 4);
    t52 = *G<u8>(r4 + 5);
    r1 = t51;
    r2 = t52;
    if (t51 != t52) {
        *G<u8>(r4 + 0x10) = r8;
        t53 = (u32)sub_1E0FF8(r0);
        t54 = *G<u8>(r4 + 6);
        *G<u8>(r4 + 6) = t54 + 1;
        return t54 + 1;
    }
    *G<u32>(fr + 0) = *G<u32>(fr + 0x34) & 0xff;
    *G<float>(fr + 4) = f16;
    t56 = *G<u32>(fr + 0x3c);
    t57 = *G<float>(fr + 8);
    t59 = (u32)sub_292BFC(r4, r7, r6, t56 & 0xff, t57, *G<float>(fr + 0xc), *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t59;
}

// 0x2961ac: machine-generated draft
// not decompiled yet: sub_1F1EB4, sub_20DE98, sub_296270
GFUNC(0x2961ac, u32, sub_2961AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t5{}, t6{}, t7{};
    float t1{}, t2{}, t3{};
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
    t3 = *G<float>(fr + 0x30);
    t5 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), r2, 0xffffffff);
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0xc) = 0x2739bc;
    *G<u32>(r0 + 0x10) = t5;
    *G<u32>(r0 + 0x14) = r3;
    *G<float>(r0 + 0x18) = t1;
    *G<float>(r0 + 0x1c) = t2;
    *G<float>(r0 + 0x20) = t3;
    *G<u8>(r0 + 0xf8) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    t6 = (u32)sub_20DE98(r0 + 0x44, 0x48);
    *G<u8>(r0 + 0xe7) = 0;
    *G<u8>(r0 + 0xe6) = 0;
    *G<u8>(r0 + 0xe9) = 0;
    *G<u16>(r0 + 0xe4) = 0xffffffff;
    t7 = (u32)sub_296270(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t7;
    *G<float>(r0 + 0xf0) = 0.0f;
    *G<u32>(r0 + 0xf4) = 0;
    *G<u8>(r0 + 0xf9) = 0;
    return t7;
}

// 0x296270: machine-generated draft
// not decompiled yet: sub_1B4350
GFUNC(0x296270, u32, sub_296270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2962a0{}, cnd_2962c4{}, cnd_296300{}, cnd_296420{}, cnd_296450{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u16>(t1);
    r6 = r0;
    r9 = 0;
    r4 = t1;
    r8 = 0;
    r7 = 0;
    r5 = 0;
    r0 = t2;
    if (t2 == 0) goto L_2962d0;
L_2962a0:
    cnd_2962a0 = ((u32)(u16)r0 == 1) || ((u32)(u16)r0 == 2);
    r7 = ((((u32)(u16)r0 != 1) && ((u32)(u16)r0 != 2)) ? (r7 + 1) : r7);
    r4 = ((((u32)(u16)r0 != 1) && ((u32)(u16)r0 != 2)) ? (r4 + 2) : r4);
    r0 = (u32)(u16)r0;
    if (cnd_2962a0) goto L_296344;
L_2962b8:
    t3 = *G<u16>(r4);
    r0 = t3;
    if (t3 != 0) goto L_2962a0;
    cnd_2962c4 = r8 == 0;
    r8 = r7 + 1;
    if (cnd_2962c4) goto L_2963b8;
L_2962d0:
    if (r8 == 0) goto L_2963b8;
    t4 = (u32)HAND(Game_Alloc(r8 << 1));
    *G<u32>(r6 + 8) = t4;
    t5 = *G<u32>(r6 + 0x10);
    t6 = *G<u16>(t5);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    r5 = t4;
    r7 = 0;
    if (t6 == 0) goto L_296480;
L_296300:
    cnd_296300 = ((u32)(u16)r0 == 1) || ((u32)(u16)r0 == 2);
    r0 = (u32)(u16)r0;
    if (cnd_296300) goto L_2963c4;
    *G<u16>(r5) = r0;
    r4 = r4 + 2;
    r5 = r5 + 2;
L_296318:
    t7 = *G<u32>(r6 + 8);
    r0 = r5 - t7;
    if (r8 > (u32)((s32)(r5 - t7) >> 1)) goto L_296474;
    t8 = *G<u32>(r6 + 8);
    *G<u16>(t8 + (0xfffffffe + (r8 << 1))) = r9;
    r0 = t8;
    r1 = 0xfffffffe + (r8 << 1);
L_296338:
    return *G<u32>(r6 + 8);
L_296344:
    t10 = *G<u16>(r4 + 2);
    *G<u32>(fr + 8) = r9;
    t11 = *G<u16>(r4);
    if (t11 == 2) { t12 = *G<u32>(r4 + 4); }
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = ((t11 == 2) ? t12 : 0);
    t13 = (u32)sub_1B4350(r6, t10, (r6 + (r5 << 2)) + 0x14, fr + 8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    t14 = *G<u32>(fr + 8);
    r1 = t14;
    r2 = 0;
    r4 = r4 + 2;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    r8 = ((t13 != 0) ? 1 : r8);
    r5 = r5 + t14;
    if (t13 == 0) goto L_2963a4;
L_29638c:
    t15 = *G<u16>(r4 - 2);
    t16 = ((t15 != 1) ? (((t15 == 1) ? (r4 + 2) : r4) + 6) : ((t15 == 1) ? (r4 + 2) : r4));
    r1 = t15;
    r7 = r7 + r0;
    r4 = t16;
    goto L_2962b8;
L_2963a4:
    t17 = *G<u16>(r4);
    r0 = ((t17 != 1) ? 4 : ((t17 == 1) ? 2 : t17));
    goto L_29638c;
L_2963b8:
    return *G<u32>(r6 + 0x10);
L_2963c4:
    *G<u32>(fr + 8) = r9;
    t19 = *G<u16>(r4);
    if (t19 == 2) { t20 = *G<u32>(r4 + 4); }
    t21 = *G<u16>(r4 + 2);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = ((t19 == 2) ? t20 : 0);
    t22 = (u32)sub_1B4350(r6, t21, (r6 + (r7 << 2)) + 0x14, fr + 8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    t23 = *G<u32>(fr + 8);
    r1 = t23;
    r0 = t22;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r7 = r7 + t23;
    if (t22 != 0) {
        t24 = *G<u16>(r4);
        t25 = ((t24 != 1) ? (((t24 == 1) ? (r4 + 4) : r4) + 8) : ((t24 == 1) ? (r4 + 4) : r4));
        r1 = t24;
        r5 = r5 + (r0 << 1);
        r4 = t25;
        goto L_296318;
    }
    t26 = *G<u16>(r4);
    cnd_296420 = (((t26 == 1) ? 2 : ((t26 != 1) ? 4 : r3)) & 1) == 0;
    r0 = r4 - 2;
    r1 = r5 - 2;
    r3 = ((t26 == 1) ? 2 : ((t26 != 1) ? 4 : r3));
    if (!(cnd_296420)) {
        t27 = *G<u16>(r0 + 2);
        *G<u16>(r1 + 2) = t27;
        r2 = t27;
        r0 = r0 + 2;
        r1 = r1 + 2;
    }
    r2 = (u32)((s32)r3 >> 1);
    if ((u32)((s32)r3 >> 1) != 0) {
    L_296450:
        *G<u16>(r1 + 2) = *G<u16>(r0 + 2);
        t29 = *G<u16>(r0 + 4);
        *G<u16>(r1 + 4) = t29;
        cnd_296450 = r2 != 1;
        r12 = t29;
        r2 = r2 - 1;
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_296450) goto L_296450;
    }
    r4 = r4 + (r3 << 1);
    r5 = r5 + (r3 << 1);
    goto L_296318;
L_296474:
    t30 = *G<u16>(r4);
    r0 = t30;
    if (t30 != 0) goto L_296300;
L_296480:
    *G<u16>(r5) = r9;
    goto L_296338;
}

// 0x296738: machine-generated draft
// not decompiled yet: sub_1E9A50, sub_2009A0, sub_2054A8
GFUNC(0x296738, u32, sub_296738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t15{}, t2{}, t3{}, t4{}, t6{}, t8{};
    bool cnd_2967fc{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    *G<float>(r0 + 0x60) = 1.0f;
    if (t1 == r1) { t2 = *G<u32>(r0 + 0x68); }
    r5 = r0;
    r4 = r2;
    r6 = r3;
    f16 = 1.0f;
    r0 = ((t1 == r1) ? t2 : t1);
    if (!((t1 != r1) || (((t1 == r1) ? t2 : t1) != r2))) {
        t3 = *G<u32>(r5 + 0x6c);
        if (t3 == r6) { t4 = *G<u8>(r5 + 0x74); }
        r0 = ((t3 == r6) ? t4 : t3);
        if ((t3 == r6) && (((t3 == r6) ? t4 : t3) == 1)) goto L_296824;
    }
    *G<u32>(r5 + 0x64) = r1;
    *G<u32>(r5 + 0x68) = r4;
    *G<u32>(r5 + 0x6c) = r6;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t6 = (u32)sub_1E9A50(*G<u32>(r5), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t8 = (u32)sub_1E9A50(*G<u32>(r5 + 4), r4, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t10 = (u32)sub_1E9A50(*G<u32>(r5 + 8), 0x1c6, r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t10;
    r7 = 0;
    r8 = 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = 0;
L_2967fc:
    t12 = (u32)sub_2054A8(*G<u32>(r5 + (r4 << 2)), 1);
    t15 = (u32)sub_2009A0(*G<u32>(r5 + (r4 << 2)), 0, 0, 0, f16);
    cnd_2967fc = (s32)(r4 + 1) < (s32)3;
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2967fc) goto L_2967fc;
    *G<u8>(r5 + 0x74) = r8;
L_296824:
    return r0;
}

// 0x296b0c: machine-generated draft
// not decompiled yet: sub_168DC8
GFUNC(0x296b0c, u32, sub_296B0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t2{}, t3{}, t6{}, t8{}, t9{};
    bool cnd_296ba0{};
    t2 = (u32)sub_168DC8(*G<u32>(0x2ef720), 0, r2, r3, f0);
    t3 = *G<u32>(r0 + 0x3a0);
    HAND(Slot_Destroy(*G<u32>(0x2efa58), t3));
    *G<u32>(r0 + 0x84) = 0;
    *G<u32>(r0 + 0x1e4) = 0;
    *G<u8>(r0 + 0x311) = 0;
    *G<u32>(r0 + 0x33c) = 0;
    *G<u8>(r0 + 0x310) = 0;
    t6 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    *G<u32>(t6 + 0x6c8) = 0;
    *G<u32>(r0 + 0x20c) = 0;
    *G<float>(r0 + 0x22c) = 1.0f;
    *G<float>(r0 + 0x230) = 1.0f;
    t8 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    HAND(Ptr_Destroy(t8));
    *G<u32>(r0 + 0x58) = 0;
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r4 = 0;
    r7 = 0x2ef708;
    r0 = 0;
L_296b88:
    t9 = *G<u32>(r5 + (r4 << 2));
    r1 = t9;
    if (t9 != 0) {
        t11 = (u32)HAND(NodeList_Retire(*G<u32>(r7), r1));
        *G<u32>(r5 + (r4 << 2)) = r6;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_296ba0 = (s32)(r4 + 1) < (s32)0x15;
    r4 = r4 + 1;
    if (cnd_296ba0) goto L_296b88;
    return r0;
}

// 0x297514: machine-generated draft
// not decompiled yet: sub_1E6E40
GFUNC(0x297514, u32, sub_297514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x57);
    r1 = t1;
    if (!((t1 != 6) && (t1 != 0xa))) {
        *G<u8>(r0 + 0x57) = 0;
        return sub_1E6E40(*G<u32>(r0 + 0x58), 0, 1, r3, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x29757c: machine-generated draft
// not decompiled yet: sub_1F3218
GFUNC(0x29757c, u32, sub_29757C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t3{};
    bool cnd_29759c{}, cnd_2975d8{};
    r5 = r0;
    r4 = 0xb;
    f16 = f0;
    f17 = 0.0f;
    f18 = 1.0f;
    goto L_2975a8;
L_29759c:
    cnd_29759c = r4 == 0xd;
    r4 = ((r4 == 0xd) ? 0xe : r4);
    if (cnd_29759c) goto L_29759c;
L_2975a8:
    t1 = *G<u32>(r5 + (r4 << 2));
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1F3218(*G<u32>(r0 + 0x30), 0, 0, 0, f17, f18, 0, 0, f16, f17);
        r3 = 0;
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    cnd_2975d8 = (s32)(r4 + 1) < (s32)0x15;
    r4 = r4 + 1;
    if (cnd_2975d8) goto L_29759c;
    return r0;
}

// 0x29797c: machine-generated draft
GFUNC(0x29797c, u32, sub_29797C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{};
    u32 t2{};
    float t1{};
    t1 = *G<float>(r0 + 0x374);
    if (f0 == 0.0f) { *G<float>(r0 + 0x378) = t1; }
    if (f0 == 0.0f) return r0;
    f1 = 0.0f;
    f2 = t1;
    r2 = r0 + 0x378;
    r3 = 2;
    f3 = t1 * 1.7999999523162842f;
    r12 = 0;
    r1 = r0 + 0x37c;
    *G<u32>(r1 + 4) = 1;
    *G<float>(r1 + 8) = f3;
    t2 = *G<u32>(r0 + 0x374);
    *G<u32>(r1 + 0xc) = t2;
    *G<float>(r1 + 0x14) = f0;
    *G<float>(r1 + 0x18) = f1;
    *G<float>(r1 + 0x1c) = f1;
    *G<u8>(r1 + 0x20) = r3;
    *G<u32>(r1 + 0x10) = r2;
    *G<u8>(r1 + 0x21) = r12;
    return t2;
}

// 0x297a54: machine-generated draft
GFUNC(0x297a54, u32, sub_297A54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{};
    u32 t2{};
    float t1{};
    t1 = *G<float>(r0 + 0x374);
    if (f0 == 0.0f) { *G<float>(r0 + 0x378) = t1 * 1.7999999523162842f; }
    if (f0 == 0.0f) return r0;
    f1 = 0.0f;
    f2 = t1 * 1.7999999523162842f;
    r2 = r0 + 0x378;
    r3 = 2;
    r12 = 0;
    r1 = r0 + 0x37c;
    *G<u32>(r1 + 4) = 1;
    t2 = *G<u32>(r0 + 0x374);
    *G<u32>(r1 + 8) = t2;
    *G<float>(r1 + 0xc) = f2;
    *G<float>(r1 + 0x14) = f0;
    *G<float>(r1 + 0x18) = f1;
    *G<float>(r1 + 0x1c) = f1;
    *G<u8>(r1 + 0x20) = r3;
    *G<u32>(r1 + 0x10) = r2;
    *G<u8>(r1 + 0x21) = r12;
    return t2;
}

// 0x297ac8: machine-generated draft
// not decompiled yet: sub_1ED66C, sub_1FAB38, sub_1FF32C, sub_200418, sub_20BDE8
GFUNC(0x297ac8, u32, sub_297AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t32{}, t33{}, t34{}, t35{}, t39{}, t4{}, t40{}, t44{}, t45{}, t46{}, t47{}, t5{}, t51{}, t52{}, t53{}, t54{}, t6{};
    float t10{}, t22{}, t23{}, t29{}, t30{}, t31{}, t36{}, t37{}, t38{}, t41{}, t42{}, t43{}, t48{}, t49{}, t50{}, t7{}, t8{}, t9{};
    bool cnd_297b20{}, cnd_297b38{}, cnd_297ba4{}, cnd_297c18{}, cnd_297f48{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u8>(r0 + 0x311) = 0;
    r5 = r0;
    r4 = r2;
    r9 = 0x2d0e4c;
    r6 = 7;
    r7 = 0;
    r0 = 0;
L_297af0:
    t1 = *G<u8>(r9 + r7);
    r0 = t1;
    if (t1 != r4) goto L_297b20;
    r0 = (((s32)r7 >= (s32)0) ? 0 : r0);
    if ((s32)r7 < (s32)0) goto L_297b2c;
L_297b08:
    t2 = *G<u8>(r9 + r0);
    r2 = t2;
    if (t2 != r1) goto L_297b38;
    if ((s32)r0 < (s32)0) goto L_297b44;
    goto L_297c50;
L_297b20:
    cnd_297b20 = (s32)(r7 + 1) < (s32)7;
    r7 = r7 + 1;
    if (cnd_297b20) goto L_297af0;
L_297b2c:
    return r0;
L_297b38:
    cnd_297b38 = (s32)r6 > (s32)(r0 + 1);
    r0 = r0 + 1;
    if (cnd_297b38) goto L_297b08;
L_297b44:
    t4 = *G<u32>(*G<u32>(r5 + (r4 << 2)) + 0x10);
    t5 = *G<u32>(t4 + 0x10);
    r0 = t5;
    r8 = t4;
    if ((t5 & 8) != 0) {
        t6 = (u32)sub_1ED66C(r8 + 0x30, r8 + 0x20);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r14 = 0;
    }
    t7 = *G<float>(r8 + 0x34);
    t8 = *G<float>(r5 + 0x318);
    f0 = t7 + 3.1415927410125732f;
    f1 = 0.0f;
    f2 = (t7 + 3.1415927410125732f) - t8;
    r1 = 0x40490fdb;
    f3 = fabsf(((t7 + 3.1415927410125732f) - t8));
    r0 = f2u(fabsf(((t7 + 3.1415927410125732f) - t8)));
    if ((s32)f2u(fabsf(((t7 + 3.1415927410125732f) - t8))) >= (s32)0x40490fdb) {
        t9 = (!(f2 < f1) ? (((f2 < f1) ? (f0 + 6.2831854820251465f) : f0) - 6.2831854820251465f) : ((f2 < f1) ? (f0 + 6.2831854820251465f) : f0));
        f3 = 6.2831854820251465f;
        f0 = t9;
    }
    t10 = *G<float>(r5 + 0x318);
    cnd_297ba4 = (s32)0x400cbe4c >= (s32)f2u(fabsf((f0 - t10)));
    f2 = fabsf((f0 - t10));
    r1 = 0x400cbe4c;
    r0 = f2u(fabsf((f0 - t10)));
    f0 = f0 - t10;
    if (cnd_297ba4) goto L_297b2c;
    switch (r4) {
        case 0: goto L_297b2c;
        case 1: goto L_297bf0;
        case 2: goto L_297c00;
        case 3: goto L_297c00;
        case 4: goto L_297b2c;
        case 5: goto L_297bf0;
        case 6: goto L_297bf0;
        case 7: goto L_297bf0;
        case 8: goto L_297c00;
    }
    goto L_297b2c;
L_297bf0:
    if (f0 > f1) goto L_297c14;
    goto L_297c0c;
L_297c00:
    if (!(f0 < f1)) goto L_297c14;
L_297c0c:
    r0 = 1;
    goto L_297c18;
L_297c14:
    r0 = 0xffffffff;
L_297c18:
    cnd_297c18 = (s32)((3 * r0) + r7) < (s32)r6;
    r1 = 3;
    r0 = (3 * r0) + r7;
    if (!(cnd_297c18)) {
        t11 = (u32)sub_200418(r0, r6);
        t12 = xr.r1;
        r1 = t12;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if ((s32)r0 < (s32)0) {
            t13 = (u32)sub_200418(r0, r6);
            t14 = xr.r1;
            r1 = t14;
            r0 = t14 + r6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_297c50:
    t15 = (((s32)(r0 - r7) <= (s32)0) ? (0 - (r0 - r7)) : (((s32)(r0 - r7) > (s32)0) ? (r0 - r7) : r1));
    r0 = r0 - r7;
    r1 = t15;
    if ((s32)t15 <= (s32)2) goto L_297b2c;
    t16 = (s32)(((s32)r0 > (s32)0) ? r0 : (((s32)r0 <= (s32)0) ? (0 - r0) : r1)) >= (s32)(r6 - 2);
    r1 = (((s32)r0 > (s32)0) ? r0 : (((s32)r0 <= (s32)0) ? (0 - r0) : r1));
    r2 = r6 - 2;
    if (t16 != 0) goto L_297b2c;
    r8 = (((s32)r0 < (s32)0) ? 0xffffffff : 1);
    if ((s32)r0 <= (s32)0) {
        r0 = 0 - r0;
    }
    t17 = *G<u32>(r5 + 0x1e4);
    r8 = (((s32)r0 >= (s32)4) ? (0 - r8) : r8);
    r0 = t17;
    if (t17 != 0) goto L_297b2c;
    r0 = (3 * r8) + r7;
    if ((s32)((3 * r8) + r7) >= (s32)r6) {
        t18 = (u32)sub_200418(r0, r6);
        t19 = xr.r1;
        r1 = t19;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if ((s32)r0 < (s32)0) {
            t20 = (u32)sub_200418(r0, r6);
            t21 = xr.r1;
            r1 = t21;
            r0 = t21 + r6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t22 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xe8);
    t23 = *G<float>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xe8);
    f19 = 2.5f;
    r0 = r5 + ((r4 + (r4 << 1)) << 2);
    f20 = 0.33000001311302185f;
    f21 = 3.5f;
    f16 = t22;
    f22 = 0.6600000262260437f;
    f23 = 2.0f;
    f17 = t23;
    r4 = 0;
L_297d10:
    r0 = (r4 * r8) + r7;
    if ((s32)((r4 * r8) + r7) >= (s32)r6) {
        t24 = (u32)sub_200418(r0, r6);
        t25 = xr.r1;
        r1 = t25;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if ((s32)r0 < (s32)0) {
            t26 = (u32)sub_200418(r0, r6);
            t27 = xr.r1;
            r1 = t27;
            r0 = t27 + r6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r0 = *G<u8>(r9 + r0);
    if (r4 != 0) {
        if (r4 == 1) goto L_297dd8;
        if (r4 == 2) goto L_297e70;
        if (r4 != 3) goto L_297f48;
        goto L_297ee0;
    }
    t29 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xe4);
    *G<float>(fr + 0) = t29;
    t30 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xe8);
    *G<float>(fr + 4) = t30;
    t31 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xec);
    *G<float>(fr + 8) = t31;
    t32 = (u32)sub_1FF32C(fr + 0, fr + 0);
    t33 = (u32)sub_1FAB38(fr + 0, fr + 0, 0, 0, sqrtf((((t29 * t29) + t30 * t30) + t31 * t31)));
    *G<float>(fr + 4) = f17;
    t34 = (u32)sub_20BDE8(r5 + 0xc0, fr + 0);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    f18 = sqrtf((((t29 * t29) + t30 * t30) + t31 * t31));
    r2 = 0;
    r14 = 0;
    r4 = 1;
    goto L_297d10;
L_297dd8:
    t36 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xe4);
    *G<float>(fr + 0) = t36;
    t37 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xe8);
    *G<float>(fr + 4) = t37;
    t38 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xec);
    *G<float>(fr + 8) = t38;
    t39 = (u32)sub_1FF32C(fr + 0, fr + 0);
    t40 = (u32)sub_1FAB38(fr + 0, fr + 0, 0, 0, sqrtf((((t36 * t36) + t37 * t37) + t38 * t38)) * f19);
    *G<float>(fr + 4) = f17 + (f17 - f16) * f20;
    r0 = r5 + 0xd8;
    r1 = fr + 0;
    f0 = f17 + (f17 - f16) * f20;
    f1 = f17 - f16;
    f18 = sqrtf((((t36 * t36) + t37 * t37) + t38 * t38));
    r2 = 0;
    r14 = 0;
    goto L_297ed8;
L_297e70:
    t41 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xe4);
    *G<float>(fr + 0) = t41;
    t42 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xe8);
    *G<float>(fr + 4) = t42;
    t43 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xec);
    *G<float>(fr + 8) = t43;
    t44 = (u32)sub_1FF32C(fr + 0, fr + 0);
    t45 = (u32)sub_1FAB38(fr + 0, fr + 0, 0, 0, sqrtf((((t41 * t41) + t42 * t42) + t43 * t43)) * f21);
    *G<float>(fr + 4) = f17 + (f17 - f16) * f22;
    r0 = r5 + 0xcc;
    r1 = fr + 0;
    f0 = f17 + (f17 - f16) * f22;
    f1 = f17 - f16;
    f18 = sqrtf((((t41 * t41) + t42 * t42) + t43 * t43));
    r2 = 0;
    r14 = 0;
L_297ed8:
    t46 = (u32)sub_20BDE8(r0, r1);
    t47 = xr.r1;
    r1 = t47;
    r2 = 0;
    r14 = 0;
    r0 = t46;
    goto L_297f48;
L_297ee0:
    t48 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xe4);
    *G<float>(fr + 0) = t48;
    t49 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xe8);
    *G<float>(fr + 4) = t49;
    t50 = *G<float>((r5 + ((r0 + (r0 << 1)) << 2)) + 0xec);
    *G<float>(fr + 8) = t50;
    t51 = (u32)sub_1FF32C(fr + 0, fr + 0);
    t52 = (u32)sub_1FAB38(fr + 0, fr + 0, 0, 0, sqrtf((((t48 * t48) + t49 * t49) + t50 * t50)) * f23);
    *G<float>(fr + 4) = (f17 - f16) + f17;
    t53 = (u32)sub_20BDE8(r5 + 0xb4, fr + 0);
    t54 = xr.r1;
    r0 = t53;
    r1 = t54;
    f0 = (f17 - f16) + f17;
    f18 = sqrtf((((t48 * t48) + t49 * t49) + t50 * t50));
    r2 = 0;
    r14 = 0;
L_297f48:
    cnd_297f48 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_297f48) goto L_297d10;
    *G<u8>(r5 + 0x311) = 1;
    return 1;
}

// 0x29805c: machine-generated draft
// not decompiled yet: sub_147CDC, sub_176C80, sub_1E703C, sub_1E705C, sub_20BDE8, sub_2977C4
GFUNC(0x29805c, u32, sub_29805C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t42{}, t5{}, t7{}, t8{}, t9{};
    float t3{}, t37{}, t41{}, t43{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x2ef870);
    t2 = *G<u32>(r0 + 0x84);
    t3 = *G<float>(t1 + 0x1bc);
    r4 = r0;
    r1 = t1;
    f16 = t3;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)HAND(Tween3_Step(r4 + 0x80, f16));
        t5 = *G<u8>(r4 + 0x57);
        t7 = (u32)sub_1E705C(*G<u32>(r4 + 0x58), t5, r4 + 0x74);
        t8 = (u32)sub_20BDE8(r4 + 0x5c, r4 + 0x74);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    t10 = *G<u32>(r4 + 0x33c);
    r0 = t10;
    if (t10 != 0) {
        t11 = (u32)sub_2977C4(r4, 0, 0, 0, f16);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r4 + 0x380);
    r0 = t12;
    r5 = 1;
    if (t12 != 0) {
        t13 = (u32)HAND(Tween_Step(r4 + 0x37c, f16));
        t14 = *G<u32>(r4);
        t15 = *G<u32>(r4 + 0x378);
        t16 = *G<u32>(t14 + 0x10);
        if (t16 != 0) { t17 = *G<u32>(t16 + 0x88); }
        r0 = ((t16 != 0) ? t17 : t16);
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((t16 == 0) || (((t16 != 0) ? t17 : t16) == 0))) {
            t18 = *G<u32>(r0 + 8);
            t19 = *G<u32>(t18 + 0xc8);
            t20 = ((t19 == 0) ? 0 : ((t19 != 0) ? ((t18 + 0xc8) + t19) : (t18 + 0xc8)));
            *G<u32>(t20 + 4) = r1;
            t23 = *G<u32>(*G<u32>(*G<u32>(0x2ef858)) + 8);
            *G<u8>(t23 + 0x43) = r5;
            r0 = t23;
            r2 = t19;
        }
    }
    t24 = *G<u32>(r4 + 0x1e4);
    r0 = t24;
    if (t24 != 0) {
        t25 = (u32)HAND(Tween_Step(r4 + 0x1e0, f16));
        t27 = (u32)sub_147CDC(fr + 0, r4 + 0xb4, 0, 0, *G<float>(r4 + 0x204));
        t28 = *G<u8>(r4 + 0x57);
        t30 = (u32)sub_1E705C(*G<u32>(r4 + 0x58), t28, fr + 0);
        t31 = (u32)sub_20BDE8(r4 + 0x5c, fr + 0);
        t32 = xr.r1;
        r0 = t31;
        r1 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t33 = *G<u32>(r4 + 0x20c);
    r0 = t33;
    f17 = 0.0f;
    if (t33 != 0) {
        t34 = (u32)HAND(Tween_Step(r4 + 0x208, f16));
        t35 = *G<u8>(r4 + 0x57);
        t36 = *G<u32>(r4 + 0x58);
        t37 = *G<float>(r4 + 0x22c);
        t38 = (u32)sub_1E703C(t36, t35, 0, 0, t37);
        *G<u32>(r4 + 0x230) = *G<u32>(r4 + 0x22c);
        t40 = *G<u32>(r4 + 0x20c);
        f0 = t37;
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t40 == 0) {
            t41 = *G<float>(r4 + 0x234);
            f1 = t41;
            if (t41 != f17) {
                *G<u32>(r4 + 0x20c) = r5;
                t42 = *G<u32>(r4 + 0x230);
                *G<u32>(r4 + 0x210) = t42;
                *G<float>(r4 + 0x214) = 1.0f;
                *G<float>(r4 + 0x21c) = f1;
                *G<float>(r4 + 0x220) = f17;
                *G<float>(r4 + 0x224) = f17;
                *G<u8>(r4 + 0x228) = 0;
                *G<u32>(r4 + 0x218) = r4 + 0x22c;
                *G<u8>(r4 + 0x229) = 0;
                *G<float>(r4 + 0x234) = f17;
                r12 = t42;
                f0 = f17;
                f2 = 1.0f;
                r2 = 0;
                r1 = r4 + 0x22c;
            }
        }
    }
    t43 = *G<float>(r4 + 0x3a4);
    *G<float>(r4 + 0x3a4) = t43 - f16;
    f0 = t43 - f16;
    if ((t43 - f16) < f17) {
        *G<float>(r4 + 0x3a4) = f17;
        return sub_176C80(*G<u32>(0x2ef830));
    }
    return r0;
}

// 0x29824c: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x29824c, u32, sub_29824C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0 + 0x56) = 0x15;
    *G<u8>(r0 + 0x57) = 0xa;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x80) = 0x2df0b8;
    *G<u32>(r0 + 0x84) = 0;
    *G<u32>(r0 + 0x1e0) = 0x2df0d4;
    *G<u32>(r0 + 0x1e4) = 0;
    *G<u32>(r0 + 0x208) = 0x2df0d4;
    *G<u32>(r0 + 0x20c) = 0;
    *G<u8>(r0 + 0x310) = 0;
    *G<u8>(r0 + 0x311) = 0;
    *G<u8>(r0 + 0x312) = 0;
    *G<u32>(r0 + 0x338) = 0x2df0b8;
    *G<u32>(r0 + 0x33c) = 0;
    *G<u8>(r0 + 0x36c) = 1;
    *G<u16>(0x36e + r0) = 0;
    *G<float>(r0 + 0x370) = 0.0f;
    *G<u32>(r0 + 0x380) = 0;
    *G<u32>(r0 + 0x37c) = 0x2df0d4;
    *G<u8>(r0 + 0x3a8) = 0;
    t1 = (u32)sub_20DE98(r0, 0x54);
    *G<float>(r0 + 0x5c) = 0.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    *G<float>(r0 + 0x64) = 0.0f;
    *G<float>(r0 + 0x68) = 0.0f;
    *G<float>(r0 + 0x6c) = 0.0f;
    *G<float>(r0 + 0x70) = 0.0f;
    *G<float>(r0 + 0x314) = 0.0f;
    *G<float>(r0 + 0x318) = 3.1415927410125732f;
    *G<float>(r0 + 0x31c) = 0.0f;
    *G<float>(r0 + 0x320) = 0.0f;
    *G<float>(r0 + 0x324) = 3.1415927410125732f;
    *G<float>(r0 + 0x328) = 0.0f;
    *G<float>(r0 + 0xb4) = 0.0f;
    *G<float>(r0 + 0xb8) = 0.0f;
    *G<float>(r0 + 0xbc) = 0.0f;
    *G<float>(r0 + 0xc0) = 0.0f;
    *G<float>(r0 + 0xc4) = 0.0f;
    *G<float>(r0 + 0xc8) = 0.0f;
    *G<float>(r0 + 0xcc) = 0.0f;
    *G<float>(r0 + 0xd0) = 0.0f;
    *G<float>(r0 + 0xd4) = 0.0f;
    *G<float>(r0 + 0xd8) = 0.0f;
    *G<float>(r0 + 0xdc) = 0.0f;
    *G<float>(r0 + 0xe0) = 0.0f;
    *G<float>(r0 + 0x374) = 0.0f;
    *G<float>(r0 + 0x22c) = 1.0f;
    *G<float>(r0 + 0x230) = 1.0f;
    *G<float>(r0 + 0x3a4) = 0.0f;
    return r0;
}

// 0x29d1e8: machine-generated draft
GFUNC(0x29d1e8, u32, sub_29D1E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2e0af4;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 8));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    t3 = (u32)HAND(Obj_Zero16(t2 + 0x10));
    *G<u32>(t3 + 0x10) = r1;
    *G<u8>(t3 + 0x14) = 0;
    *G<u8>(t3 + 0x15) = 0;
    *G<u8>(t3 + 0x16) = r2;
    *G<u32>(t3 + 0x1c) = 2;
    *G<u32>(t3 + 0x18) = 0;
    *G<float>(t3 + 0x20) = 0.0f;
    *G<float>(t3 + 0x24) = 0.0f;
    *G<float>(t3 + 0x28) = 0.0f;
    *G<u32>(t3 + 0x2c) = 0x2df0b8;
    *G<u32>(t3 + 0x30) = 0;
    return t3 - 0x28;
}

// 0x29d690: machine-generated draft
// not decompiled yet: sub_15CAF0, sub_1B1E80, sub_1B1EE0, sub_1B1F50, sub_1B1FC4, sub_1D83AC, sub_1DFEB0, sub_1DFF6C, sub_1E2430, sub_1E24DC, sub_1ED578, sub_1F2EA0, sub_1F2F44, sub_1F3C04, sub_2035F4, sub_20BDE8
GFUNC(0x29d690, u32, sub_29D690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t30{}, t32{}, t33{}, t35{}, t36{}, t38{}, t4{}, t40{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t7{}, t9{};
    float t31{};
    const Frame fr(48);   // 48 bytes of locals
    if ((s32)r1 < (s32)0) return r0;
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r8 = r2;
    r6 = r3;
    r10 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        t4 = (u32)sub_1B1EE0(*G<u32>(0x2ec890), t2 & 0xff);
        t5 = *G<u32>(r4);
        t7 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t5));
        *G<u32>(r4) = r10;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_1ED578(0, (u32)(u16)r5, r2);
    r9 = 0x2ef478;
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t9 + 1) != 0) {
        *G<u32>(r4 + 8) = r5;
        t11 = (u32)HAND(Object_Lookup(*G<u32>(r9), 0x53));
        t12 = (u32)sub_20BDE8(r4 + 0x24, r8);
        *G<u32>(fr + 4) = 2;
        *G<u32>(fr + 0) = 1;
        t14 = (u32)sub_1E24DC(r5, ((t11 == 0) ? (0x20f | (u32)((s32)0x20f >> 1)) : 0x20f), 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4) = t14;
        t15 = (u32)sub_1E2430(t14, 0);
        t17 = (u32)sub_1F3C04(*G<u32>(r4), r4 + 0x24);
        *G<float>(*G<u32>(r4) + 0xa8) = 3.0f;
        t20 = (u32)sub_15CAF0(*G<u32>(r4), 0x9b);
        t21 = *G<u8>(r4 + 0xd4);
        r7 = ((t11 == 0) ? (0x20f | (u32)((s32)0x20f >> 1)) : 0x20f);
        r0 = t21;
        r1 = 0x9b;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 1;
        f0 = 3.0f;
        f16 = 0.0f;
        if (t21 != 0) {
            if (r6 == 0) goto L_29d7d0;
        }
        t22 = (u32)sub_20BDE8(r4 + 0xc, r8);
        t23 = xr.r1;
        r1 = t23;
        r0 = t22;
        r2 = 0;
        r14 = 0;
        if (r6 == 0) goto L_29d87c;
        *G<u8>(r4 + 0xd4) = r10;
        return sub_1B1FC4(r4, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    L_29d7d0:
        t24 = *G<u16>(r4 + 0xb0);
        r0 = t24;
        if (t24 != 0) {
            t26 = (u32)sub_1DFEB0(*G<u32>(r4));
            t28 = *G<u16>(r4 + 0xb2);
            t29 = *G<u16>(r4 + 0xb0);
            t30 = *G<u32>(r4);
            t31 = *G<float>(r4 + 0xb8);
            r0 = t30;
            r1 = t29;
            r14 = 0;
            f0 = 1.0f;
            f1 = t31;
            if (t28 != 0) {
                t32 = (u32)sub_1F2F44(r0, r1, 1, 0, f0, f1, 0, 0, f2, f3);
                t33 = *G<u16>(r4 + 0xb2);
                t35 = (u32)sub_1DFF6C(*G<u32>(r4), t33, 0, 0, 0.0f);
                r2 = 0;
                r0 = t35;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t36 = (u32)sub_1F2F44(r0, r1, 2, 0, f0, f1, 0, 0, f2, f3);
                r2 = 0;
                r0 = t36;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t38 = (u32)sub_2035F4(*G<u32>(r4), r4 + 0xbc);
            t40 = (u32)sub_1B1E80(*G<u8>(r4 + 0xb4));
            t43 = (u32)sub_1F2EA0(*G<u32>(r4), t40, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
            t45 = (u32)sub_1D83AC(*G<u32>(r4), 0, 0, 0, f16);
            t46 = *G<u8>(r4 + 0xb5);
            *G<u8>(r4 + 0xd0) = t46;
            r0 = t46;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_29d870:
    return r0;
L_29d87c:
    t47 = *G<u8>(r4 + 0xd4);
    r0 = t47;
    if (t47 != 0) goto L_29d870;
    t48 = *G<u8>(r4 + 0xd0);
    *G<u8>(r4 + 0xd4) = r9;
    r0 = t48;
    if (t48 != 6) {
        t49 = (u32)sub_1B1FC4(r4, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_1B1F50(r4, 0, 0, 0, 2.0f, 4.0f, 0, 0, f16);
}

// 0x29f0c0: machine-generated draft
GFUNC(0x29f0c0, u32, sub_29F0C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0xffffffff;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x30) = 0x2df0d4;
    *G<float>(r0 + 0x54) = 0.0f;
    *G<u32>(r0 + 0x74) = 0;
    *G<u32>(r0 + 0x70) = 0x2df0d4;
    *G<float>(r0 + 0x94) = 0.0f;
    *G<u32>(r0 + 0x98) = 0;
    *G<float>(r0 + 0x9c) = 0.0f;
    *G<u8>(r0 + 0xa0) = 0;
    *G<u8>(r0 + 0xa1) = 0;
    *G<u32>(r0 + 0xa8) = 0xffffffff;
    *G<float>(r0 + 0xac) = 0.0f;
    *G<float>(r0 + 0xc8) = 0.0f;
    *G<float>(r0 + 0xcc) = 0.0f;
    *G<u8>(r0 + 0xd0) = 0;
    *G<u8>(r0 + 0xd1) = 0;
    *G<u8>(r0 + 0xd3) = 0;
    *G<u8>(r0 + 0xd4) = 0;
    *G<u8>(r0 + 0xd5) = 0;
    *G<u8>(r0 + 0xd6) = 0;
    *G<u8>(r0 + 0xd7) = 0;
    *G<u8>(r0 + 0xd8) = 0;
    *G<u32>(r0 + 0xdc) = r1;
    *G<u32>(r0 + 0xb0) = 0;
    *G<u32>(r0 + 0xb4) = 0;
    *G<u32>(r0 + 0xb8) = 0;
    *G<u32>(r0 + 0xbc) = 0;
    *G<u32>(r0 + 0xc0) = 0;
    *G<u32>(r0 + 0xc4) = 0;
    return r0;
}

// 0x29fbc0: machine-generated draft
// not decompiled yet: sub_20BDBC, sub_20D308
GFUNC(0x29fbc0, u32, sub_29FBC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        *G<u32>(fr + 8) = *G<u32>(r0);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t3 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20D308(t3); }
        if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
        t6 = ((0xff800000 == (t3 << 0x16)) ? 0 : ((0xff800000 != (t3 << 0x16)) ? 1 : 0xff800000)) ^ 1;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r1 = (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f));
        r14 = 0;
        r4 = t3;
    }
    return r0 ^ 1;
}

// 0x29fc30: machine-generated draft
// not decompiled yet: sub_29F6B0, sub_29FFD4
GFUNC(0x29fc30, u32, sub_29FC30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r1 = t1;
    if (t1 != 0) {
        r0 = ((r1 != 1) ? 0 : r0);
        if (r1 != 1) goto L_29fc58;
        return sub_29F6B0(r0 + 0x18);
    }
    return sub_29FFD4(r0 + 8);
L_29fc58:
    return r0;
}

// 0x29ff34: machine-generated draft
GFUNC(0x29ff34, u32, sub_29FF34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u8>(r0 + 1);
    r2 = t1;
    if (t1 != 0) {
        if ((r2 == 5) || (r2 == 7)) goto L_29ff90;
    } else {
        t2 = *G<u8>(r0 + 3);
        r2 = t2;
        if (t2 == 1) goto L_29ff80;
        t3 = subf_1DFE10(r1, 0, 0, 0, f0);
        r0 = f2u(t3);
        r14 = 0;
        f0 = t3;
        r1 = 0x3f333333;
        if ((s32)f2u(t3) <= (s32)0x3f333333) goto L_29ff90;
    }
L_29ff78:
    return 1;
L_29ff80:
    t4 = *G<u32>(r0 + 0x24);
    r0 = t4;
    r1 = 0x3ecccccd;
    if ((s32)t4 > (s32)0x3ecccccd) goto L_29ff78;
L_29ff90:
    return 0;
}

// 0x2a1a64: machine-generated draft
// not decompiled yet: sub_20DCD8
GFUNC(0x2a1a64, u32, sub_2A1A64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_2a1a74{};
    r5 = r0;
    r6 = 0x2ef758;
    r4 = r1;
L_2a1a74:
    if (r4 < 0x400) { t1 = *G<u32>(r5 + 0x14); }
    if (r4 >= 0x400) { t2 = *G<u32>(r5 + 0x10); }
    cnd_2a1a74 = ((r4 >= 0x400) ? t2 : ((r4 < 0x400) ? t1 : r0)) == 0;
    r0 = ((r4 >= 0x400) ? t2 : ((r4 < 0x400) ? t1 : r0));
    if (cnd_2a1a74) goto L_2a1aa8;
L_2a1a88:
    t3 = *G<u32>(r0);
    r2 = t3;
    if (t3 != r4) goto L_2a1abc;
    if (r0 != 0) {
        t4 = *G<u8>(r0 + 8);
        r0 = t4;
        if (t4 == 0) goto L_2a1acc;
    }
L_2a1aa8:
    t6 = (u32)sub_20DCD8(*G<u32>(r6));
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2a1a74;
L_2a1abc:
    t8 = *G<u32>(r0 + 0x1c);
    r0 = t8;
    if (t8 != 0) goto L_2a1a88;
    goto L_2a1aa8;
L_2a1acc:
    return r0;
}

// 0x2a1e64: machine-generated draft
GFUNC(0x2a1e64, u32, sub_2A1E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a1ef0{}, cnd_2a1f14{}, cnd_2a1fbc{}, cnd_2a1fe0{}, cnd_2a2058{}, cnd_2a207c{}, cnd_2a2090{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u32>(fr + 8);
    *G<u32>(t1) = 0;
    *G<u32>(t1 + 4) = 0;
    t3 = *G<u32>(*G<u32>(fr + 0xc));
    t4 = *G<u32>(t3 + 0x18);
    t5 = *G<u32>(t3 + 0x1c);
    t6 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = t4;
    *G<u32>(t6) = 0;
    t7 = *G<u32>(fr + 0);
    r0 = 0;
    r5 = 0;
    r1 = r2 & 0xffffff00;
    r4 = t7;
    r7 = t3 + 0x24;
    r6 = t5;
    r8 = ((t7 != t5) ? ((r2 & 0xffffff00) & 0xff) : r8);
    r2 = t6;
    if (t7 != t5) {
    L_2a1eb8:
        t8 = *G<u32>(r4);
        t9 = *G<u16>(r7 + 4);
        t10 = *G<u16>(t8 + 4);
        t11 = *G<u16>(r7 + 6);
        t12 = *G<u16>(t8 + 6);
        if ((s32)(u32)(s32)(s16)(t10 - t9) >= (s32)0) { t13 = (u32)(s32)*G<s16>(r7); }
        t14 = (((s32)(u32)(s32)(s16)(t10 - t9) >= (s32)0) ? ((s32)(((s32)(u32)(s32)(s16)(t10 - t9) >= (s32)0) ? t13 : t9) <= (s32)(u32)(s32)(s16)(t10 - t9)) : ((s32)(u32)(s32)(s16)(t10 - t9) <= (s32)0));
        r0 = (u32)(s32)(s16)(t12 - t11);
        r2 = (((s32)(u32)(s32)(s16)(t10 - t9) >= (s32)0) ? t13 : t9);
        r1 = (u32)(s32)(s16)(t10 - t9);
        r3 = t11;
        if (t14 == 0) {
            if ((s32)r0 >= (s32)0) { t15 = (u32)(s32)*G<s16>(r7 + 2); }
            cnd_2a1ef0 = (((s32)r0 >= (s32)0) ? ((s32)(((s32)r0 >= (s32)0) ? t15 : r3) > (s32)r0) : ((s32)r0 > (s32)0));
            r3 = (((s32)r0 >= (s32)0) ? t15 : r3);
            if (cnd_2a1ef0) goto L_2a1f08;
        }
        r0 = 0xff;
        goto L_2a1f14;
    L_2a1f08:
        t16 = *G<u32>(r7 + 8);
        t17 = *G<u8>(r1 + ((r2 * r0) + t16));
        r3 = t16;
        r0 = t17;
    L_2a1f14:
        cnd_2a1f14 = (r4 + 4) != r6;
        r4 = r4 + 4;
        r5 = ((r8 == r0) ? (r5 + 1) : r5);
        if (cnd_2a1f14) goto L_2a1eb8;
    }
    *G<u32>(*G<u32>(fr + 8) + 4) = r5;
    t19 = *G<u32>(fr + 0x10);
    r0 = t19;
    r11 = 1;
    if (t19 >= 1) {
    L_2a1f40:
        t20 = *G<u32>(fr + 0xc);
        t21 = *G<u32>(fr + 0);
        t22 = *G<u32>(t20);
        *G<u32>(fr + 4) = (r11 & 0xff) | (r2 & 0xffffff00);
        r1 = (r11 & 0xff) | (r2 & 0xffffff00);
        r12 = r0 & 0xffffff00;
        r5 = t21;
        r4 = t22;
        r7 = t22 + 0x24;
        r9 = t22 + 0x24;
        r8 = 0;
        r10 = ((t21 != r6) ? ((((r11 - 1) & 0xff) | (r0 & 0xffffff00)) & 0xff) : r10);
        r2 = r2 & 0xffffff00;
        r0 = ((r11 - 1) & 0xff) | (r0 & 0xffffff00);
        if (t21 != r6) {
        L_2a1f84:
            t23 = *G<u32>(r5);
            t24 = *G<u16>(r7 + 4);
            t25 = *G<u16>(t23 + 4);
            t26 = *G<u16>(r7 + 6);
            t27 = *G<u16>(t23 + 6);
            if ((s32)(u32)(s32)(s16)(t25 - t24) >= (s32)0) { t28 = (u32)(s32)*G<s16>(r7); }
            t29 = (((s32)(u32)(s32)(s16)(t25 - t24) >= (s32)0) ? ((s32)(((s32)(u32)(s32)(s16)(t25 - t24) >= (s32)0) ? t28 : t24) <= (s32)(u32)(s32)(s16)(t25 - t24)) : ((s32)(u32)(s32)(s16)(t25 - t24) <= (s32)0));
            r0 = (u32)(s32)(s16)(t27 - t26);
            r12 = (((s32)(u32)(s32)(s16)(t25 - t24) >= (s32)0) ? t28 : t24);
            r3 = (u32)(s32)(s16)(t25 - t24);
            r4 = t26;
            r1 = t25 - t24;
            if (t29 == 0) {
                if ((s32)r0 >= (s32)0) { t30 = (u32)(s32)*G<s16>(r7 + 2); }
                cnd_2a1fbc = (((s32)r0 >= (s32)0) ? ((s32)(((s32)r0 >= (s32)0) ? t30 : r4) > (s32)r0) : ((s32)r0 > (s32)0));
                r4 = (((s32)r0 >= (s32)0) ? t30 : r4);
                if (cnd_2a1fbc) goto L_2a1fd4;
            }
            r0 = 0xff;
            goto L_2a1fe0;
        L_2a1fd4:
            t31 = *G<u32>(r7 + 8);
            t32 = *G<u8>(r3 + ((r12 * r0) + t31));
            r1 = t31;
            r0 = t32;
        L_2a1fe0:
            cnd_2a1fe0 = (r5 + 4) != r6;
            r5 = r5 + 4;
            r8 = ((r10 == r0) ? (r8 + 1) : r8);
            if (cnd_2a1fe0) goto L_2a1f84;
        }
        t33 = *G<u32>(fr + 8);
        t34 = *G<u32>(fr + 0);
        t35 = *G<u32>(fr + 4);
        t36 = *G<u32>(t33);
        t37 = *G<u32>(fr + 8);
        *G<u32>(t37) = t36 + r8;
        r0 = t37;
        r4 = t34;
        r1 = t35;
        r7 = 0;
        r2 = t36 + r8;
        r8 = ((t34 != r6) ? (t35 & 0xff) : r8);
        if (t34 != r6) {
        L_2a2020:
            t38 = *G<u32>(r4);
            t39 = *G<u16>(r9 + 4);
            t40 = *G<u16>(t38 + 4);
            t41 = *G<u16>(r9 + 6);
            t42 = *G<u16>(t38 + 6);
            if ((s32)(u32)(s32)(s16)(t40 - t39) >= (s32)0) { t43 = (u32)(s32)*G<s16>(r9); }
            t44 = (((s32)(u32)(s32)(s16)(t40 - t39) >= (s32)0) ? ((s32)(((s32)(u32)(s32)(s16)(t40 - t39) >= (s32)0) ? t43 : t39) <= (s32)(u32)(s32)(s16)(t40 - t39)) : ((s32)(u32)(s32)(s16)(t40 - t39) <= (s32)0));
            r0 = (u32)(s32)(s16)(t42 - t41);
            r12 = (((s32)(u32)(s32)(s16)(t40 - t39) >= (s32)0) ? t43 : t39);
            r3 = (u32)(s32)(s16)(t40 - t39);
            r5 = t41;
            r1 = t40 - t39;
            if (t44 == 0) {
                if ((s32)r0 >= (s32)0) { t45 = (u32)(s32)*G<s16>(r9 + 2); }
                cnd_2a2058 = (((s32)r0 >= (s32)0) ? ((s32)(((s32)r0 >= (s32)0) ? t45 : r5) > (s32)r0) : ((s32)r0 > (s32)0));
                r5 = (((s32)r0 >= (s32)0) ? t45 : r5);
                if (cnd_2a2058) goto L_2a2070;
            }
            r0 = 0xff;
            goto L_2a207c;
        L_2a2070:
            t46 = *G<u32>(r9 + 8);
            t47 = *G<u8>(r3 + ((r12 * r0) + t46));
            r1 = t46;
            r0 = t47;
        L_2a207c:
            cnd_2a207c = (r4 + 4) != r6;
            r4 = r4 + 4;
            r7 = ((r8 == r0) ? (r7 + 1) : r7);
            if (cnd_2a207c) goto L_2a2020;
        }
        t48 = *G<u32>(fr + 8);
        t49 = *G<u32>(fr + 8);
        *G<u32>(t49 + 4) = *G<u32>(t48 + 4) + r7;
        t51 = *G<u32>(fr + 0x10);
        cnd_2a2090 = (r11 + 1) <= t51;
        r0 = t51;
        r1 = t49;
        r11 = r11 + 1;
        if (cnd_2a2090) goto L_2a1f40;
    }
    return r0;
}

// 0x2a20d4: machine-generated draft
// not decompiled yet: sub_1F83FC
GFUNC(0x2a20d4, u32, sub_2A20D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t12{}, t16{}, t5{}, t8{};
    t1 = (u32)(s32)*G<s16>(r1 + 4);
    t2 = (u32)(s32)*G<s16>(r1 + 6);
    t3 = (u32)sub_1F83FC();
    t4 = *G<u32>(t3);
    *G<u32>(t3) = (0x343fd * t4) + 0x269ec3;
    t5 = u2f(ftos((((float)(((0x343fd * t4) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * ((float)(s32)t1 - 2.0f))));
    t6 = (u32)sub_1F83FC();
    t7 = *G<u32>(t6);
    *G<u32>(t6) = (0x343fd * t7) + 0x269ec3;
    t8 = u2f(ftos((((float)(((0x343fd * t7) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * ((float)(s32)t2 - 2.0f))));
    t9 = (u32)sub_1F83FC();
    t10 = *G<u32>(t9);
    *G<u32>(t9) = (0x343fd * t10) + 0x269ec3;
    t11 = (u32)(s32)*G<s16>(r1);
    t12 = ((float)(((0x343fd * t10) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * (((float)(s32)t1 - 2.0f) - (float)(s32)(u32)(s32)(s16)ftos((((float)(s32)(u32)(s32)(s16)f2u(t5) + 1.0f) + 1.0f)));
    t13 = (u32)sub_1F83FC();
    t14 = *G<u32>(t13);
    *G<u32>(t13) = (0x343fd * t14) + 0x269ec3;
    t15 = (u32)(s32)*G<s16>(r1 + 2);
    *G<u16>(r0) = (t11 + (u32)(s16)ftos(t12)) + 1;
    t16 = ((float)(((0x343fd * t14) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * (((float)(s32)t2 - 2.0f) - (float)(s32)(u32)(s32)(s16)ftos((((float)(s32)(u32)(s32)(s16)f2u(t8) + 1.0f) + 1.0f)));
    *G<u16>(r0 + 2) = (t15 + (u32)(s16)ftos(t16)) + 1;
    *G<u16>(r0 + 4) = (u32)(s32)(s16)ftos((((float)(s32)(u32)(s32)(s16)f2u(t5) + 1.0f) + 1.0f));
    *G<u16>(r0 + 6) = (u32)(s32)(s16)ftos((((float)(s32)(u32)(s32)(s16)f2u(t8) + 1.0f) + 1.0f));
    return (t15 + (u32)(s16)ftos(t16)) + 1;
}

// 0x2a2408: machine-generated draft
GFUNC(0x2a2408, u32, sub_2A2408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2a2468{};
    t1 = *G<u32>(r0);
    r2 = t1;
    if (t1 == 0) goto L_2a245c;
    t3 = *G<u32>(*G<u32>(r2) + 4);
    r0 = 0;
    r3 = t3;
    if (t3 <= 0) goto L_2a245c;
L_2a242c:
    if (r2 != 0) { t4 = *G<u32>(r2 + 4); }
    if (r2 != 0) { t5 = *G<u32>(((r2 != 0) ? t4 : r4) + (r0 << 2)); }
    t7 = *G<u32>(*G<u32>(((r2 != 0) ? t5 : ((r2 == 0) ? 0 : r12))));
    r4 = ((r2 != 0) ? t4 : r4);
    r12 = t7;
    if (t7 != r1) goto L_2a2468;
    if (r2 != 0) { t8 = *G<u32>(r2 + 4); }
    if (r2 != 0) { t9 = *G<u32>(((r2 != 0) ? t8 : r1) + (r0 << 2)); }
    r1 = ((r2 != 0) ? t8 : r1);
    r0 = ((r2 != 0) ? t9 : r0);
    if (r2 != 0) goto L_2a2460;
L_2a245c:
    r0 = 0;
L_2a2460:
    return r0;
L_2a2468:
    cnd_2a2468 = r3 > (r0 + 1);
    r0 = r0 + 1;
    if (cnd_2a2468) goto L_2a242c;
    goto L_2a245c;
}

// 0x2a25cc: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a25cc, u32, sub_2A25CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = *G<u32>((((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1));
    t6 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    return *G<u32>((t6 + 4) + (t5 << 3));
}

// 0x2a27f0: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a27f0, u32, sub_2A27F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    return *G<u32>(t2);
}

// 0x2a2968: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a2968, u32, sub_2A2968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = *G<u32>((((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1));
    t6 = (((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1);
    t7 = *G<u32>((t6 + 4) + (t5 << 3));
    return *G<u32>((((t6 + 4) + (t5 << 3)) + 4) + ((t7 + (t7 << 1)) << 2));
}

// 0x2a29a4: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a29a4, u32, sub_2A29A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    return *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
}

// 0x2a29c0: machine-generated draft
// not decompiled yet: sub_1C7F14
GFUNC(0x2a29c0, u32, sub_2A29C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_1C7F14(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>((t2 + 4) + ((t3 + (t3 << 1)) << 2));
    return *G<u32>((((t2 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t4 + (t4 << 1)) << 1));
}

// 0x2a2fe4: machine-generated draft
// not decompiled yet: sub_20A9E4
GFUNC(0x2a2fe4, u32, sub_2A2FE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t9{};
    r6 = 1;
    r4 = r0;
    r7 = 0xf0111;
    r9 = r2;
    r8 = 0xf0110;
    if (r3 != 0) {
        *G<u32>(r1) = r6;
        *G<u32>(r1 + 4) = r7;
        *G<u32>(r1 + 8) = r6;
        *G<u32>(r1 + 0xc) = r8;
        r1 = r1 + 0x10;
    }
    if ((r9 & 1) != 0) {
        t1 = *G<u8>(r4 + 4);
        *G<u32>(r1) = ((t1 != 0) ? 0 : ((t1 == 0) ? 2 : r2)) | (t1 << 0x10);
        *G<u32>(r1 + 4) = 0xf0117;
        t3 = (u32)sub_20A9E4(*G<u32>(r4));
        *G<u32>(r1 + 8) = t3 >> 3;
        *G<u32>(r1 + 0xc) = 0xf011d;
        r0 = 0xf011d;
        r2 = 0;
        r5 = r1 + 0xc;
        r14 = 0;
        r1 = r1 + 0x10;
    }
    if ((r9 & 6) != 0) {
        t4 = *G<u8>(r4 + 0x28);
        *G<u32>(r1 + 4) = 0xf0116;
        *G<u32>(r1) = t4;
        t6 = (u32)sub_20A9E4(*G<u32>(r4 + 0x24));
        *G<u32>(r1 + 8) = t6 >> 3;
        *G<u32>(r1 + 0xc) = 0xf011c;
        r0 = 0xf011c;
        r2 = 0;
        r5 = r1 + 0x10;
        r14 = 0;
        r1 = r1 + 0x10;
    }
    t7 = *G<u32>(r4 + 0x40);
    *G<u32>(r1) = t7 | ((0xfffff000 + (*G<u32>(r4 + 0x44) << 0xc)) | 0x1000000);
    *G<u32>(r1 + 4) = 0xf011e;
    t9 = *G<u32>(r4 + 0x40);
    *G<u32>(r1 + 8) = t9 | ((0xfffff000 + (*G<u32>(r4 + 0x44) << 0xc)) | 0x1000000);
    *G<u32>(r1 + 0xc) = 0xf006e;
    *G<u32>(r1 + 0x10) = r6;
    *G<u32>(r1 + 0x14) = r7;
    *G<u32>(r1 + 0x18) = r6;
    *G<u32>(r1 + 0x1c) = r8;
    return r1 + 0x20;
}

// 0x2a314c: machine-generated draft
GFUNC(0x2a314c, u32, sub_2A314C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a3220{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u8>(r0 + 0x18f);
    t2 = *G<u8>(r0 + 0x190);
    t3 = *G<u8>(r0 + 0x185);
    t4 = ((t2 != 0) ? 0 : ((t2 == 0) ? 1 : ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1))));
    t5 = (((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1)) << 0x10) | (t4 << 0x11);
    t6 = *G<u8>(r0 + 0x191);
    t7 = ((t3 == 0) ? 1 : (((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1)) << 0x10));
    t8 = (t5 | (((t3 != 0) ? 0 : t7) << 0x13)) | (((t6 == 0) ? 7 : ((t6 != 0) ? 0 : ((t3 != 0) ? 0 : t7))) << 0x14);
    r2 = r0 + 0x100;
    r3 = (0xff00ffff | t8) | 0x40000;
    r5 = 0;
    r4 = 0;
    r10 = 8;
    r12 = 0;
    r7 = r0 + 0x17c;
    r8 = r0 + 0x16c;
    r6 = r0 + 0x164;
    r9 = r0 + 0x174;
    r14 = 1;
L_2a31d4:
    t9 = *G<u8>(r6);
    r11 = t9;
    r6 = r6 + 1;
    if (t9 != 0) {
        t10 = *G<u8>(r7);
        t11 = *G<u8>(r8);
        r11 = t11;
        r3 = ((t10 != 0) ? (r3 & ~lslr(r14, r12)) : r3);
        if (t11 != 0) {
            r11 = r12 + 8;
            r3 = r3 & ~lslr(r14, (r12 + 8));
        }
        t12 = *G<u8>(r9);
        r11 = t12;
        if (t12 != 0) {
            r11 = r12 + 0x18;
            r3 = r3 & ~lslr(r14, (r12 + 0x18));
        }
        r11 = r4 << 2;
        r5 = r5 | lslr(r12, (r4 << 2));
        r4 = r4 + 1;
    }
    cnd_2a3220 = r10 != 1;
    r10 = r10 - 1;
    r7 = r7 + 1;
    r8 = r8 + 1;
    r9 = r9 + 1;
    r12 = r12 + 1;
    if (cnd_2a3220) goto L_2a31d4;
    t13 = *G<u32>(fr + 8);
    r12 = t13;
    if (t13 != 0) {
        *G<u32>(r1) = 0;
        *G<u32>(r1 + 4) = 0x200080;
        *G<u32>(r1 + 8) = 0;
        *G<u32>(r1 + 0xc) = 0;
        r6 = 0x200080;
        r12 = 0;
        r1 = r1 + 0x10;
    }
    *G<u32>(r1) = ((r4 == 0) ? 0 : ((r4 != 0) ? 1 : r12));
    *G<u32>(r1 + 4) = 0xf008f;
    t14 = *G<u8>(r0 + 1);
    t15 = *G<u8>(r0);
    t16 = *G<u8>(r0 + 2);
    *G<u32>(r1 + 8) = ((t14 << 0xa) | (t15 << 0x14)) | t16;
    *G<u32>(r1 + 0xc) = 0xf01c0;
    t17 = (((s32)r4 <= (s32)0) ? 0 : (((s32)r4 > (s32)0) ? (r4 - 1) : (((t14 << 0xa) | (t15 << 0x14)) | t16)));
    *G<u32>(r1 + 0x10) = t17;
    *G<u32>(r1 + 0x14) = 0xf01c2;
    t18 = (u32)(s32)*G<s8>(r2 + 0x89);
    t19 = (u32)(s32)*G<s8>(r2 + 0x8a);
    t20 = (u32)(s32)*G<s8>(r2 + 0x8b);
    t21 = *G<u8>(r0 + 0x185);
    t22 = *G<u8>(r0 + 0x184);
    t23 = ((((t18 | t19) | t20) != 0) ? 1 : ((t18 | t19) | t20)) | (t21 << 2);
    t24 = (t23 | (t22 << 4)) | (((t18 == 0) ? 0 : ((t18 != 0) ? 1 : t23)) << 0x10);
    t25 = *G<u8>(r2 + 0x8c);
    t26 = *G<u8>(r2 + 0x8e);
    t27 = (t24 | (((t19 != 0) ? 1 : t19) << 0x11)) | (((t25 == 0) ? 0 : ((t25 != 0) ? 1 : ((t19 != 0) ? 1 : t19))) << 0x12);
    t28 = *G<u8>(r0 + 0x188);
    t29 = *G<u8>(r0 + 0x186);
    t30 = *G<u8>(r0 + 0x187);
    t31 = ((t27 | (((t20 != 0) ? 1 : t20) << 0x13)) | (t28 << 0x16)) | (t29 << 0x18);
    t32 = (u32)(s32)*G<s8>(r2 + 0x8d);
    t33 = (t31 | (((t26 == 0) ? 0 : ((t26 != 0) ? 1 : t27)) << 0x1b)) | (t30 << 0x1c);
    t34 = (((((t30 != 0) ? 0 : ((t30 == 0) ? 1 : t30)) | t32) == 0) ? 1 : (((t30 != 0) ? 0 : ((t30 == 0) ? 1 : t30)) | t32));
    t35 = (((((t30 != 0) ? 0 : ((t30 == 0) ? 1 : t30)) | t32) != 0) ? 0 : t34);
    *G<u32>(r1 + 0x18) = ((t33 | (t35 << 0x1e)) | 0x80000000) | 0x400;
    *G<u32>(r1 + 0x1c) = 0xf01c3;
    *G<u32>(r1 + 0x20) = r3;
    *G<u32>(r1 + 0x24) = 0xf01c4;
    *G<u32>(r1 + 0x28) = ((r4 != 0) ? 0 : ((r4 == 0) ? 1 : 0xf01c4));
    *G<u32>(r1 + 0x2c) = 0xf01c6;
    *G<u32>(r1 + 0x30) = r5;
    *G<u32>(r1 + 0x34) = 0xf01d9;
    return r1 + 0x38;
}

// 0x2a3b48: machine-generated draft
// not decompiled yet: sub_1B1300, sub_1EB5CC, sub_1EB600, sub_2A57D0, sub_2A5968
EXTRA_RESULTS(0x2a3b48, 2)
GFUNC(0x2a3b48, u32, sub_2A3B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t105{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t12{}, t121{}, t122{}, t123{}, t124{}, t125{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t73{}, t74{}, t75{}, t76{}, t80{}, t81{}, t82{}, t83{}, t84{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t106{}, t107{}, t108{}, t109{}, t118{}, t119{}, t120{}, t133{}, t134{}, t135{}, t35{}, t36{}, t37{}, t38{}, t39{}, t69{}, t70{}, t71{}, t72{}, t77{}, t78{}, t79{};
    bool cnd_2a3c00{}, cnd_2a3d60{}, cnd_2a3f84{}, cnd_2a3fa0{}, cnd_2a3fdc{}, cnd_2a41b4{}, cnd_2a41d8{}, cnd_2a427c{}, cnd_2a42a0{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 120) = r0;
    *G<u32>(fr + 124) = r1;
    *G<u32>(fr + 128) = r2;
    t1 = *G<u32>(r1 + 8);
    *G<u32>(fr + 0x28) = t1;
    t2 = *G<u32>(t1 + 0x28);
    t3 = (((1 & ~t2) != 0) ? 0 : (((1 & ~t2) == 0) ? 1 : (1 & ~t2)));
    *G<u32>(fr + 0x58) = t3;
    t6 = vcallx(r1, 3, *G<u32>(*G<u32>(r1) + 0xc), r2, r3, f0);
    t9 = vcall(r1, 5);
    t12 = vcall(r1, 7);
    t13 = *G<u32>(t12 + 4);
    t14 = *G<u32>(t12 + 8);
    t15 = *G<u32>(fr + 0x28);
    t16 = *G<u32>(t15 + 0x24);
    r6 = r1;
    r0 = t15;
    r2 = t16 & 0xff;
    r3 = 0;
    r14 = 0;
    r8 = t6;
    r11 = t9;
    r5 = 0;
    f18 = 0.0f;
    r9 = t13;
    r10 = t14;
    f17 = -1.0000001111620804e-06f;
    f16 = 1.0000001111620804e-06f;
    r1 = t16;
    if ((t16 & 0xff) == 1) goto L_2a3d44;
    if (r2 == 0) goto L_2a3fc0;
    if (r10 == r9) goto L_2a3fb0;
L_2a3bec:
    t17 = *G<u32>(r6 + 0x10);
    t18 = *G<u32>(t17 + 8);
    t19 = *G<u32>(t17 + 0xc);
    r0 = t17 + 8;
    r4 = t18;
    r7 = t19;
    if (t18 != t19) {
    L_2a3c00:
        t23 = vcall(*G<u32>(r4), 0, r6, r5);
        t144 = xr.r1;
        cnd_2a3c00 = (r4 + 4) != r7;
        r0 = t23;
        r2 = 0;
        r1 = t144;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_2a3c00) goto L_2a3c00;
    }
    t24 = *G<u32>(r8 + 4);
    t25 = *G<u32>((t24 + (r5 << 6)) + 0x3c);
    r2 = t24;
    r0 = t25;
    if ((t25 & 1) == 0) goto L_2a4268;
    t26 = *G<u32>(fr + 0x28);
    t27 = *G<u32>(t26 + 0x1c);
    r1 = t26 + 0x1c;
    r0 = ((t27 != 0) ? (t27 + (t26 + 0x1c)) : t27);
    if (((t27 != 0) ? (t27 + (t26 + 0x1c)) : t27) != 0) {
        t28 = *G<u32>((r0 + (r5 << 4)) + 0x28);
        r1 = (r0 + (r5 << 4)) + 0x28;
        r0 = ((t28 != 0) ? (t28 + ((r0 + (r5 << 4)) + 0x28)) : t28);
    }
    t29 = *G<u32>(r0 + 0xc);
    r1 = t29;
    if ((t29 + 1) == 0) goto L_2a41ec;
    t30 = *G<u32>(r11 + 4);
    r0 = t30;
    r2 = r2 + (r1 << 6);
    r7 = t30 + (r1 << 6);
L_2a3c78:
    t31 = *G<u32>(r11 + 4);
    t32 = *G<u32>(r8 + 4);
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 0) = r7;
    t34 = (u32)sub_2A57D0(0, t31 + (r5 << 6), fr + 0x2c, t32 + (r5 << 6), 0.0f, 0.0f, *G<u32>(fr + 0));
    t35 = *G<float>(fr + 0x34);
    t36 = *G<float>(fr + 0x2c);
    t37 = *G<float>(fr + 0x30);
    r0 = 0x358637be;
    r1 = f2u((((t36 * t36) + t37 * t37) + t35 * t35));
    r4 = t31 + (r5 << 6);
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = ((t36 * t36) + t37 * t37) + t35 * t35;
    f1 = t35;
    f2 = t36;
    f3 = t37;
    if ((s32)f2u((((t36 * t36) + t37 * t37) + t35 * t35)) < (s32)0x358637be) {
        *G<float>(fr + 0x2c) = (!(f2 < f18) ? f16 : ((f2 < f18) ? f17 : f0));
        t38 = ((f3 < f18) ? f17 : (!(f2 < f18) ? f16 : ((f2 < f18) ? f17 : f0)));
        *G<float>(fr + 0x30) = (!(f3 < f18) ? f16 : t38);
        t39 = (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : (!(f3 < f18) ? f16 : t38)));
        *G<float>(fr + 0x34) = t39;
        f0 = t39;
    }
    t40 = *G<u32>(fr + 0x2c);
    t41 = *G<u32>(fr + 0x30);
    t42 = *G<u32>(fr + 0x34);
    *G<u32>(r4 + 0x30) = t40;
    *G<u32>(r4 + 0x34) = t41;
    *G<u32>(r4 + 0x38) = t42;
    t43 = (u32)sub_1EB5CC(r9, r4, r4 + 0x30);
    t44 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x3c) = t44 & 0xfffff81f;
    r3 = r4 + 0x30;
    r0 = t44 & 0xfffff81f;
    r1 = ((t44 & 0xfffff81f) & 8) >> 3;
    r2 = r4 + 0x30;
    r14 = 0;
    if ((((t44 & 0xfffff81f) & 8) >> 3) != 0) goto L_2a4268;
    goto L_2a4224;
L_2a3d44:
    if (r10 != r9) {
    L_2a3d4c:
        t45 = *G<u32>(r6 + 0x10);
        t46 = *G<u32>(t45 + 8);
        t47 = *G<u32>(t45 + 0xc);
        r0 = t45 + 8;
        r4 = t46;
        r7 = t47;
        if (t46 != t47) {
        L_2a3d60:
            t48 = *G<u32>(r4);
            t51 = vcallx(t48, 0, r6, r5, *G<u32>(*G<u32>(t48)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t145 = xr.r1;
            cnd_2a3d60 = (r4 + 4) != r7;
            r0 = t51;
            r2 = 0;
            r1 = t145;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_2a3d60) goto L_2a3d60;
        }
        t52 = *G<u32>(r8 + 4);
        t53 = *G<u32>((t52 + (r5 << 6)) + 0x3c);
        r2 = t52;
        r0 = t53;
        if ((t53 & 1) != 0) {
            t54 = *G<u32>(fr + 0x28);
            t55 = *G<u32>(t54 + 0x1c);
            r1 = t54 + 0x1c;
            r0 = ((t55 != 0) ? (t55 + (t54 + 0x1c)) : t55);
            if (((t55 != 0) ? (t55 + (t54 + 0x1c)) : t55) != 0) {
                t56 = *G<u32>((r0 + (r5 << 4)) + 0x28);
                r1 = (r0 + (r5 << 4)) + 0x28;
                r4 = ((t56 != 0) ? (t56 + ((r0 + (r5 << 4)) + 0x28)) : r4);
                r0 = t56;
                if (t56 != 0) goto L_2a3dc8;
            }
            r4 = 0;
        L_2a3dc8:
            t57 = *G<u32>(r4 + 0xc);
            r1 = t57;
            if ((t57 + 1) == 0) goto L_2a3e2c;
            t58 = *G<u32>(r11 + 4);
            *G<u32>(fr + 0) = t58 + (r1 << 6);
            r0 = t58 + (r1 << 6);
            r3 = r2 + (r1 << 6);
        L_2a3de4:
            t59 = *G<u32>(r4 + 4);
            t60 = *G<u32>(r11 + 4);
            t61 = *G<u32>(r8 + 4);
            t62 = *G<u32>(fr + 0x80);
            *G<u32>(fr + 4) = r3;
            r2 = fr + 0x1c;
            r0 = t62;
            r1 = t60 + (r5 << 6);
            r12 = t62;
            r4 = t60 + (r5 << 6);
            r7 = t61 + (r5 << 6);
            r3 = t61 + (r5 << 6);
            if (((t59 & 0x20) >> 5) == 0) goto L_2a3e68;
            t63 = (u32)sub_2A5968(0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t63;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2a3e70;
        L_2a3e2c:
            t64 = *G<u32>(fr + 0x58);
            r0 = t64;
            if (t64 != 0) {
                t65 = (u32)sub_1B1300();
                *G<u32>(fr + 0) = t65;
                t66 = (u32)sub_1B1300();
                r0 = t66;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = t66;
                goto L_2a3de4;
            }
            t67 = *G<u32>(r6 + 0xc);
            *G<u32>(fr + 0) = t67 + 0xbc;
            r0 = t67;
            r1 = t67 + 0xbc;
            r3 = t67 + 0x4c;
            goto L_2a3de4;
        L_2a3e68:
            t68 = (u32)sub_1EB600(0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t68;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2a3e70:
            t69 = *G<float>(fr + 0x1c);
            t70 = *G<float>(fr + 0x20);
            t71 = *G<float>(fr + 0x24);
            f1 = t69;
            f0 = t70;
            f2 = t71;
            f3 = ((t69 * t69) + t70 * t70) + t71 * t71;
            r0 = 0x358637be;
            r1 = f2u((((t69 * t69) + t70 * t70) + t71 * t71));
            if ((s32)f2u((((t69 * t69) + t70 * t70) + t71 * t71)) < (s32)0x358637be) {
                *G<float>(fr + 0x1c) = (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : f1));
                *G<float>(fr + 0x20) = (!(f0 < f18) ? f16 : ((f0 < f18) ? f17 : f0));
                t72 = ((f2 < f18) ? f17 : (!(f0 < f18) ? f16 : ((f0 < f18) ? f17 : f0)));
                *G<float>(fr + 0x24) = (!(f2 < f18) ? f16 : t72);
                f1 = (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : f1));
                f0 = (!(f2 < f18) ? f16 : t72);
            }
            t73 = *G<u32>(fr + 0x20);
            t74 = *G<u32>(fr + 0x24);
            *G<float>(r4 + 0x30) = f1;
            *G<u32>(r4 + 0x34) = t73;
            *G<u32>(r4 + 0x38) = t74;
            t75 = (u32)sub_1EB5CC(r9, r4, r7 + 0x30);
            t76 = *G<u32>(r4 + 0x3c);
            *G<u32>(r4 + 0x3c) = t76 & 0xfffff81f;
            r0 = t76 & 0xfffff81f;
            r1 = ((t76 & 0xfffff81f) & 8) >> 3;
            r2 = r7 + 0x30;
            r14 = 0;
            if ((((t76 & 0xfffff81f) & 8) >> 3) == 0) {
                *G<u32>(r4 + 0x3c) = r0 & 0xfffff9ff;
                t77 = *G<float>(r4 + 0x34);
                t78 = *G<float>(r4 + 0x30);
                if (t78 == t77) { t79 = *G<float>(r4 + 0x38); }
                r1 = r0 & 0xfffff9ff;
                f1 = ((t78 == t77) ? t79 : t77);
                f0 = t78;
                r0 = r4 + 0x30;
                if (!((t78 != t77) || ((t78 != t77) || (t78 != ((t78 == t77) ? t79 : t77))))) {
                    *G<u32>(r4 + 0x3c) = r1 | 0x400;
                    t80 = *G<u32>(r0);
                    if (t80 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t80 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t80); }
                    r0 = ((t80 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t80);
                    r1 = r1 | 0x400;
                }
            }
        }
        t81 = *G<u32>(r6 + 0x14);
        t82 = *G<u32>(t81 + 8);
        t83 = *G<u32>(t81 + 0xc);
        r0 = t81 + 8;
        r4 = t82;
        r7 = t83;
        if (t82 != t83) {
        L_2a3f68:
            r2 = r5;
            r1 = r6;
            goto L_2a3f84;
        L_2a3f84:
            t84 = *G<u32>(r4);
            t87 = vcallx(t84, 0, r1, r2, *G<u32>(*G<u32>(t84)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t146 = xr.r1;
            cnd_2a3f84 = (r4 + 4) != r7;
            r0 = t87;
            r3 = 0;
            r1 = t146;
            r2 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_2a3f84) goto L_2a3f68;
        }
        cnd_2a3fa0 = r10 != (r9 + 0x30);
        r9 = r9 + 0x30;
        r5 = r5 + 1;
        if (cnd_2a3fa0) goto L_2a3d4c;
    }
L_2a3fb0:
    return (xr.r1 = r1, r0);
L_2a3fc0:
    if (r10 == r9) goto L_2a3fb0;
L_2a3fc8:
    t88 = *G<u32>(r6 + 0x10);
    t89 = *G<u32>(t88 + 8);
    t90 = *G<u32>(t88 + 0xc);
    r0 = t88 + 8;
    r4 = t89;
    r7 = t90;
    if (t89 != t90) {
    L_2a3fdc:
        t91 = *G<u32>(r4);
        t94 = vcallx(t91, 0, r6, r5, *G<u32>(*G<u32>(t91)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t147 = xr.r1;
        cnd_2a3fdc = (r4 + 4) != r7;
        r0 = t94;
        r2 = 0;
        r1 = t147;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_2a3fdc) goto L_2a3fdc;
    }
    t95 = *G<u32>(r8 + 4);
    t96 = *G<u32>((t95 + (r5 << 6)) + 0x3c);
    r2 = t95;
    r0 = t96;
    if ((t96 & 1) != 0) {
        t97 = *G<u32>(fr + 0x28);
        t98 = *G<u32>(t97 + 0x1c);
        r1 = t97 + 0x1c;
        r0 = ((t98 != 0) ? (t98 + (t97 + 0x1c)) : t98);
        if (((t98 != 0) ? (t98 + (t97 + 0x1c)) : t98) != 0) {
            t99 = *G<u32>((r0 + (r5 << 4)) + 0x28);
            r1 = (r0 + (r5 << 4)) + 0x28;
            r0 = ((t99 != 0) ? (t99 + ((r0 + (r5 << 4)) + 0x28)) : t99);
        }
        t100 = *G<u32>(r0 + 0xc);
        r1 = t100;
        if ((t100 + 1) == 0) goto L_2a4124;
        t101 = *G<u32>(r11 + 4);
        r0 = t101;
        r3 = r2 + (r1 << 6);
        r4 = t101 + (r1 << 6);
    L_2a4054:
        t102 = *G<u32>(r11 + 4);
        t103 = *G<u32>(r8 + 4);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r3;
        t105 = (u32)sub_1EB600(0, t102 + (r5 << 6), fr + 8, t103 + (r5 << 6), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t106 = *G<float>(fr + 0x10);
        t107 = *G<float>(fr + 8);
        t108 = *G<float>(fr + 0xc);
        r0 = 0x358637be;
        r2 = 0;
        r1 = f2u((((t107 * t107) + t108 * t108) + t106 * t106));
        r4 = t102 + (r5 << 6);
        r7 = t103 + (r5 << 6);
        r3 = 0;
        r14 = 0;
        f0 = t106;
        f1 = t107;
        f2 = t108;
        f3 = ((t107 * t107) + t108 * t108) + t106 * t106;
        if ((s32)f2u((((t107 * t107) + t108 * t108) + t106 * t106)) < (s32)0x358637be) {
            *G<float>(fr + 8) = (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : f1));
            t109 = ((f2 < f18) ? f17 : (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : f1)));
            *G<float>(fr + 0xc) = (!(f2 < f18) ? f16 : t109);
            *G<float>(fr + 0x10) = (!(f0 < f18) ? f16 : ((f0 < f18) ? f17 : f0));
            f1 = (!(f2 < f18) ? f16 : t109);
            f0 = (!(f0 < f18) ? f16 : ((f0 < f18) ? f17 : f0));
        }
        t110 = *G<u32>(fr + 8);
        t111 = *G<u32>(fr + 0xc);
        *G<u32>(r4 + 0x30) = t110;
        *G<u32>(r4 + 0x34) = t111;
        *G<u32>(r4 + 0x38) = f2u(f0);
        t112 = (u32)sub_1EB5CC(r9, r4, r7 + 0x30);
        t113 = *G<u32>(r4 + 0x3c);
        *G<u32>(r4 + 0x3c) = t113 & 0xfffff81f;
        r2 = r7 + 0x30;
        r0 = t113 & 0xfffff81f;
        r1 = ((t113 & 0xfffff81f) & 8) >> 3;
        r3 = r4 + 0x30;
        r14 = 0;
        if ((((t113 & 0xfffff81f) & 8) >> 3) != 0) goto L_2a41a0;
        goto L_2a415c;
    L_2a4124:
        t114 = *G<u32>(fr + 0x58);
        r0 = t114;
        if (t114 != 0) {
            t115 = (u32)sub_1B1300();
            t116 = (u32)sub_1B1300();
            r0 = t116;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r4 = t115;
            r3 = t116;
            goto L_2a4054;
        }
        t117 = *G<u32>(r6 + 0xc);
        r0 = t117;
        r4 = t117 + 0xbc;
        r3 = t117 + 0x4c;
        goto L_2a4054;
    L_2a415c:
        *G<u32>(r4 + 0x3c) = r0 & 0xfffff9ff;
        t118 = *G<float>(r4 + 0x34);
        t119 = *G<float>(r4 + 0x30);
        if (t119 == t118) { t120 = *G<float>(r4 + 0x38); }
        r1 = r0 & 0xfffff9ff;
        f1 = ((t119 == t118) ? t120 : t118);
        f0 = t119;
        r0 = r4 + 0x30;
        if (!((t119 != t118) || ((t119 != t118) || (t119 != ((t119 == t118) ? t120 : t118))))) {
            *G<u32>(r4 + 0x3c) = r1 | 0x400;
            t121 = *G<u32>(r0);
            if (t121 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t121 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t121); }
            r0 = ((t121 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t121);
            r1 = r1 | 0x400;
        }
    }
L_2a41a0:
    t122 = *G<u32>(r6 + 0x14);
    t123 = *G<u32>(t122 + 8);
    t124 = *G<u32>(t122 + 0xc);
    r0 = t122 + 8;
    r4 = t123;
    r7 = t124;
    if (t123 != t124) {
    L_2a41b4:
        t125 = *G<u32>(r4);
        t128 = vcallx(t125, 0, r6, r5, *G<u32>(*G<u32>(t125)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t148 = xr.r1;
        cnd_2a41b4 = (r4 + 4) != r7;
        r0 = t128;
        r2 = 0;
        r1 = t148;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_2a41b4) goto L_2a41b4;
    }
    cnd_2a41d8 = r10 != (r9 + 0x30);
    r9 = r9 + 0x30;
    r5 = r5 + 1;
    if (cnd_2a41d8) goto L_2a3fc8;
    goto L_2a3fb0;
L_2a41ec:
    t129 = *G<u32>(fr + 0x58);
    r0 = t129;
    if (t129 != 0) {
        t130 = (u32)sub_1B1300();
        t131 = (u32)sub_1B1300();
        r0 = t131;
        r1 = 0;
        r2 = t131;
        r14 = 0;
        r7 = t130;
        goto L_2a3c78;
    }
    t132 = *G<u32>(r6 + 0xc);
    r0 = t132;
    r7 = t132 + 0xbc;
    r2 = t132 + 0x4c;
    goto L_2a3c78;
L_2a4224:
    *G<u32>(r4 + 0x3c) = r0 & 0xfffff9ff;
    t133 = *G<float>(r4 + 0x34);
    t134 = *G<float>(r4 + 0x30);
    if (t134 == t133) { t135 = *G<float>(r4 + 0x38); }
    r1 = r0 & 0xfffff9ff;
    f1 = ((t134 == t133) ? t135 : t133);
    f0 = t134;
    r0 = r4 + 0x30;
    if (!((t134 != t133) || ((t134 != t133) || (t134 != ((t134 == t133) ? t135 : t133))))) {
        *G<u32>(r4 + 0x3c) = r1 | 0x400;
        t136 = *G<u32>(r0);
        if (t136 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t136 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t136); }
        r0 = ((t136 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t136);
        r1 = r1 | 0x400;
    }
L_2a4268:
    t137 = *G<u32>(r6 + 0x14);
    t138 = *G<u32>(t137 + 8);
    t139 = *G<u32>(t137 + 0xc);
    r0 = t137 + 8;
    r4 = t138;
    r7 = t139;
    if (t138 != t139) {
    L_2a427c:
        t140 = *G<u32>(r4);
        t143 = vcallx(t140, 0, r6, r5, *G<u32>(*G<u32>(t140)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t149 = xr.r1;
        cnd_2a427c = (r4 + 4) != r7;
        r0 = t143;
        r2 = 0;
        r1 = t149;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_2a427c) goto L_2a427c;
    }
    cnd_2a42a0 = r10 != (r9 + 0x30);
    r9 = r9 + 0x30;
    r5 = r5 + 1;
    if (cnd_2a42a0) goto L_2a3bec;
    goto L_2a3fb0;
}

// 0x2a4d50: machine-generated draft
// not decompiled yet: sub_2063CC, sub_20B310
GFUNC(0x2a4d50, u32, sub_2A4D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a4dd4{}, cnd_2a4e0c{}, cnd_2a4e20{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>((r1 + (r2 << 2)) + 8);
    t2 = *G<u32>(t1 + 0x38);
    t3 = *G<u32>(t1 + 0x30);
    t5 = (u32)sub_20B310(*G<u32>(fr + 0x10), 0, r2);
    t6 = xr.r1;
    *G<u32>(fr + 0) = t5;
    t7 = *G<u32>(t1 + 0x34);
    r0 = t7;
    r10 = 0xffffffff;
    r11 = 0;
    r7 = t1;
    r1 = t6;
    r9 = t2 + t1;
    r8 = t3 + t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if ((s32)t7 > (s32)0) {
    L_2a4d94:
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(r8 + (r4 << 3));
        t11 = (u32)sub_2063CC(*G<u32>(fr + 0x10), t9 + r9, t8);
        t12 = xr.r1;
        r5 = r8 + (r4 << 3);
        r2 = 0;
        r0 = t11;
        r6 = t9 + r9;
        r1 = t12;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) {
            t14 = (u32)(s32)*G<s8>(r6 + *G<u32>(fr + 0));
            r0 = t14;
            if (t14 == 0) goto L_2a4df8;
            if (r0 == 0x2e) goto L_2a4df8;
        }
        t15 = *G<u32>(r7 + 0x34);
        cnd_2a4dd4 = (s32)t15 > (s32)(r4 + 1);
        r0 = t15;
        r4 = r4 + 1;
        if (cnd_2a4dd4) goto L_2a4d94;
    }
L_2a4de4:
    t16 = *G<u32>(fr + 4);
    *G<u32>(t16) = r10;
    *G<u8>(t16 + 4) = r11;
    return t16;
L_2a4df8:
    t17 = *G<u32>(r5 + 4);
    r0 = t17;
    r10 = (((s32)(u32)(u16)t17 >= (s32)0x88) ? 0xffffffff : (u32)(u16)t17);
    if ((s32)(u32)(u16)t17 >= (s32)0x88) goto L_2a4de4;
    cnd_2a4e0c = (s32)r10 >= (s32)0x78;
    r0 = r10;
    r11 = (((s32)r10 >= (s32)0x78) ? 4 : r11);
    r10 = (((s32)r10 >= (s32)0x78) ? (r10 - 0x78) : r10);
    if (cnd_2a4e0c) goto L_2a4de4;
    cnd_2a4e20 = (s32)r10 >= (s32)0x70;
    r11 = (((s32)r10 >= (s32)0x70) ? 3 : r11);
    r10 = (((s32)r10 >= (s32)0x70) ? (r0 - 0x70) : r10);
    if (cnd_2a4e20) goto L_2a4de4;
    r11 = (((s32)r10 < (s32)0x10) ? 1 : (((s32)r10 >= (s32)0x10) ? 2 : r11));
    r10 = (((s32)r10 >= (s32)0x10) ? (r0 - 0x10) : r10);
    goto L_2a4de4;
}

// 0x2a535c: machine-generated draft
// not decompiled yet: sub_1F997C
GFUNC(0x2a535c, u32, sub_2A535C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_2a54c8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>((r0 + (r2 << 2)) + 8);
    t2 = *G<u8>(t1 + 6);
    t3 = *G<u32>(t1 + 0x18);
    t4 = *G<u32>(t1 + 0x1c);
    r0 = t4;
    r7 = r1;
    r8 = ((t2 != 0) ? (((t2 != 0) ? 0x290 : 0x2c0) - 0xf) : 0x2b1);
    r5 = t1;
    r4 = 0;
    r6 = t3 + t1;
    r1 = ((t2 != 0) ? 0x290 : 0x2c0);
    if (t4 > 0) {
        r0 = (u32)(u16)r1;
        r9 = ((u32)(u16)r1 | 0x80000000) | 0x300000;
        r11 = 0;
        r10 = 1;
    L_2a53b4:
        t5 = *G<u16>(r6 + ((r4 + (r4 << 2)) << 2));
        r0 = (r6 + ((r4 + (r4 << 2)) << 2)) + 4;
        r1 = r6 + ((r4 + (r4 << 2)) << 2);
        r2 = t5;
        if (t5 != 0) {
            if (r2 != 1) {
                if (r2 != 2) goto L_2a54c8;
            } else {
                *G<u32>(fr + 0) = *G<u32>(r0);
                *G<u32>(fr + 4) = (u32)(u16)(*G<u16>(r1 + 2) + r8) | 0xf0000;
                t8 = *G<u32>(r7 + 4);
                t9 = *G<u32>(r7 + 8);
                r0 = t8;
                r2 = 8;
                r1 = fr + 0;
                r3 = t9;
                r12 = t8 + 8;
                if ((t8 + 8) > t9) goto L_2a54c4;
                t10 = (u32)sub_1F997C(r0, r1, r2, r3);
                t11 = *G<u32>(r7 + 4);
                r0 = t10;
                r1 = t11 + 8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_2a54bc;
            }
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            *G<u32>(fr + 0xc) = r11;
            *G<u32>(fr + 0x10) = r11;
            *G<u32>(fr + 0x14) = r11;
            *G<u32>(fr + 0) = *G<u16>(r1 + 2);
            *G<u32>(fr + 4) = r9 | 0xf0000;
            t13 = *G<u32>(r0 + 8);
            *G<u32>(fr + 8) = ((t13 << 8) >> 0x18) | (*G<u32>(r0 + 0xc) << 8);
            t15 = *G<u32>(r0 + 8);
            *G<u32>(fr + 0xc) = ((*G<u32>(r0 + 4) >> 8) & 0xffff) | ((t15 << 0x10) & 0xffff0000);
            t17 = *G<u32>(r0);
            *G<u32>(fr + 0x10) = (t17 & 0xffffff) | (*G<u32>(r0 + 4) << 0x18);
            t19 = *G<u32>(r7 + 4);
            t20 = *G<u32>(r7 + 8);
            r1 = fr + 0;
            r2 = 0x18;
            r0 = t19;
            r3 = t20;
            r12 = t19 + 0x18;
            if ((t19 + 0x18) > t20) goto L_2a54c4;
            t21 = (u32)sub_1F997C(r0, r1, r2, r3);
            t22 = *G<u32>(r7 + 4);
            r0 = t21;
            r1 = t22 + 0x18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2a54bc:
            *G<u32>(r7 + 4) = r1;
            goto L_2a54c8;
        L_2a54c4:
            *G<u8>(r7 + 0xc) = r10;
        }
    L_2a54c8:
        t23 = *G<u32>(r5 + 0x1c);
        cnd_2a54c8 = t23 > (r4 + 1);
        r0 = t23;
        r4 = r4 + 1;
        if (cnd_2a54c8) goto L_2a53b4;
    }
    return r0;
}

// 0x2a5da4: machine-generated draft
EXTRA_RESULTS(0x2a5da4, 2)
GFUNC(0x2a5da4, u32, sub_2A5DA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t11{}, t7{};
    float t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    r4 = r1;
    f16 = f0;
    r0 = f2u(f0);
    r1 = f2u(f0) + 0x40800000;
    if (((f2u(f0) + 0x40000000) + 0x800000) != 0) {
        t1 = *G<float>(r2 + 0x34);
        t2 = *G<float>(r2 + 0x30);
        t3 = *G<float>(r2 + 0x38);
        t4 = subf_1B09F8(0, 0, 0, 0, t2);
        t5 = subf_1B09F8(0, 0, 0, 0, t1);
        t6 = subf_1B09F8(0, 0, 0, 0, t3);
        t7 = *G<u32>(r4 + 0x3c);
        if ((8 & ~t7) == 0) { *G<float>(r4 + 0x38) = t6 * f16; }
        if ((8 & ~t7) == 0) { *G<float>(r4 + 0x30) = t4 * f16; }
        if ((8 & ~t7) == 0) { *G<float>(r4 + 0x34) = t5 * f16; }
        f0 = t6 * f16;
        f1 = t4 * f16;
        f19 = t3;
        f18 = t5;
        r0 = r4 + 0x30;
        r1 = 8 & ~t7;
        r2 = t7;
        r3 = 0;
        r14 = 0;
        f2 = t5 * f16;
        f17 = t4;
        if ((8 & ~t7) != 0) {
            t8 = *G<float>(r0);
            *G<float>(r0) = t8 + f1;
            *G<float>(r0 + 4) = *G<float>(r0 + 4) + f2;
            t10 = *G<float>(r0 + 8);
            *G<float>(r0 + 8) = t10 + f0;
            f3 = t8;
            f1 = t10;
            f0 = t10 + f0;
        }
        t11 = *G<u32>(r4 + 0x3c);
        *G<u32>(r4 + 0x3c) = (t11 & 0xfffffff7) | 0x800;
        r0 = (t11 & 0xfffffff7) | 0x800;
    }
    return (xr.r1 = r1, r0);
}

// 0x2a6fa0: machine-generated draft
GFUNC(0x2a6fa0, u32, sub_2A6FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x258);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        r1 = t5;
        r0 = (((t5 & 0x20000000) == 0) ? 0 : r0);
    }
    return r0 + 8;
}

// 0x2a703c: machine-generated draft
GFUNC(0x2a703c, u32, sub_2A703C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x258);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        r1 = t5;
        r0 = (((t5 & 0x40000000) == 0) ? 0 : r0);
    }
    return r0 + 0x14;
}

// 0x2a7380: machine-generated draft
EXTRA_RESULTS(0x2a7380, 56)
GFUNC(0x2a7380, float, sub_2A7380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    r5 = 0;
    r8 = 0;
    r4 = r2;
    r6 = 0;
    r7 = 0;
    if (r1 != 1) {
        if ((r1 == 4) || (r1 == 8)) goto L_2a7400;
        goto L_2a74b0;
    }
    t1 = *G<u32>(r2 + 4);
    r0 = t1;
    if (t1 == 0) goto L_2a74b0;
    t2 = *G<u32>(r0 + 0x30);
    r1 = t2;
    if ((t2 & 3) == 0) goto L_2a74b0;
    t3 = *G<u32>(r0 + 0x34);
    t4 = *G<u16>(t3 + 8);
    t5 = *G<u16>(t3 + 0xa);
    r0 = t5;
    r1 = t4;
    f0 = (float)t5;
    f1 = u2f(t5);
    f2 = (float)t5;
    r8 = f2u((float)t4);
    r5 = f2u((float)t4);
    r6 = f2u((float)t5);
    r7 = f2u((float)t5);
    goto L_2a74b0;
L_2a7400:
    t6 = *G<u32>(r4 + 4);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r0 + 0x30);
        r1 = t7;
        if ((t7 & 3) != 0) {
            t9 = *G<u16>(*G<u32>(r0 + 0x34) + 0xa);
            r0 = t9;
            f0 = (float)t9;
            r6 = f2u((float)t9);
        }
    }
    t10 = *G<u32>(r4 + 0xc);
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r0 + 0x30);
        r1 = t11;
        if ((t11 & 3) != 0) {
            t13 = *G<u16>(*G<u32>(r0 + 0x34) + 8);
            r0 = t13;
            f0 = (float)t13;
            r5 = f2u((float)t13);
        }
    }
    t14 = *G<u32>(r4 + 0x1c);
    r0 = t14;
    if (t14 != 0) {
        t15 = *G<u32>(r0 + 0x30);
        r1 = t15;
        if ((t15 & 3) != 0) {
            t17 = *G<u16>(*G<u32>(r0 + 0x34) + 0xa);
            r0 = t17;
            f0 = (float)t17;
            r7 = f2u((float)t17);
        }
    }
    t18 = *G<u32>(r4 + 0x14);
    r0 = t18;
    if (t18 != 0) {
        t19 = *G<u32>(r0 + 0x30);
        r1 = t19;
        if ((t19 & 3) != 0) {
            t21 = *G<u16>(*G<u32>(r0 + 0x34) + 8);
            r0 = t21;
            f0 = (float)t21;
            r8 = f2u((float)t21);
        }
    }
L_2a74b0:
    return (xr.s1 = u2f(r5), xr.s2 = u2f(r6), xr.s3 = u2f(r7), u2f(r8));
}

// 0x2a83ac: machine-generated draft
EXTRA_RESULTS(0x2a83ac, 8)
GFUNC(0x2a83ac, float, sub_2A83AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t3{};
    u64 t2{};
    float t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0xfc);
    t2 = (u64)0xaaaaaaab * (u64)t1;
    t3 = (((((u32)(t2 >> 32) >> 1) - (((u32)(t2 >> 32) >> 1) << 2)) + t1) & 0xff) == 1;
    r4 = r1;
    r6 = r2;
    r5 = t1;
    f17 = 0.0f;
    f18 = 0.5f;
    r0 = ((((u32)(t2 >> 32) >> 1) - (((u32)(t2 >> 32) >> 1) << 2)) + t1) & 0xff;
    r1 = (u32)t2;
    if (t3 == 0) {
        if (r0 == 2) { t4 = *G<float>(r4); }
        f16 = ((r0 == 2) ? t4 : ((r0 != 2) ? f17 : f16));
    } else {
        t5 = *G<float>(r4);
        f0 = t5 * f18;
        f16 = ((r6 == 0) ? (t5 * f18) : f16);
        if (r6 != 0) {
            t6 = subf_1C410C(0, 0, 0, 0, f0);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t6;
            f16 = t6;
        }
    }
    r0 = (r5 * 0xab) >> 9;
    if (((r5 * 0xab) >> 9) != 1) {
        if (r0 == 2) { t7 = *G<float>(r4 + 4); }
        f1 = ((r0 == 2) ? t7 : ((r0 != 2) ? f17 : f1));
    } else {
        t8 = *G<float>(r4 + 4);
        f0 = t8 * f18;
        f1 = ((r6 == 0) ? (t8 * f18) : f1);
        if (r6 != 0) {
            t9 = subf_1C410C(0, 0, 0, 0, f0);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t9;
            f1 = t9;
        }
    }
    return (xr.s1 = f1, f16);
}

// 0x2a847c: machine-generated draft
// not decompiled yet: sub_20A618
GFUNC(0x2a847c, u32, sub_2A847C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_20A618(r1, r0 + 0x80);
    t2 = subf_1B0970(r0);
    t3 = xr.s1;
    t4 = subf_2A83AC(r0, r0 + 0x48, 0);
    t5 = xr.s1;
    t6 = *G<float>(r1);
    t7 = *G<float>(r1 + 0x10);
    t8 = *G<float>(r1 + 0x20);
    t9 = *G<float>(r1 + 4);
    t10 = *G<float>(r1 + 0x14);
    t11 = *G<float>(r1 + 0x24);
    t12 = *G<float>(r1 + 0xc);
    t13 = *G<float>(r1 + 0x1c);
    t14 = *G<float>(r1 + 0x2c);
    *G<float>(r1 + 4) = -t9;
    *G<float>(r1 + 0x14) = -t10;
    *G<float>(r1 + 0x24) = -t11;
    *G<float>(r1 + 0xc) = ((t6 * (t2 + t4)) + t9 * (t3 - t5)) + t12;
    *G<float>(r1 + 0x1c) = ((t7 * (t2 + t4)) + t10 * (t3 - t5)) + t13;
    *G<float>(r1 + 0x2c) = ((t8 * (t2 + t4)) + t11 * (t3 - t5)) + t14;
    return 0;
}

// 0x2a8694: machine-generated draft
GFUNC(0x2a8694, u32, sub_2A8694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    t3 = ((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2);
    return ((0xc & (t2 >> 2)) + t3) + t1;
}

// 0x2a86c8: machine-generated draft
// not decompiled yet: sub_13F4E4, sub_20B310
GFUNC(0x2a86c8, u32, sub_2A86C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t13{}, t16{}, t4{}, t5{}, t7{};
    float t1{}, t2{}, t3{};
    bool cnd_2a871c{}, cnd_2a8760{};
    const Frame fr(360, 32);   // 328 bytes of locals, 8 stack arguments
    *G<u32>(fr + 328) = a4;
    *G<u32>(fr + 332) = a5;
    *G<u32>(fr + 336) = a6;
    *G<u32>(fr + 340) = a7;
    *G<u32>(fr + 344) = a8;
    *G<u32>(fr + 348) = a9;
    *G<u32>(fr + 352) = a10;
    *G<u32>(fr + 356) = a11;
    t1 = *G<float>(fr + 0x148);
    t2 = *G<float>(fr + 0x14c);
    t3 = *G<float>(fr + 0x150);
    t4 = *G<u8>(r3);
    r5 = r0;
    r4 = r3;
    r10 = r1;
    r11 = r2;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r0 = t4;
    if (t4 != 0x2f) {
        t5 = (u32)sub_20B310(r3, 0, r2);
        t7 = (u32)sub_20B310(r5 + 8, 0, 0);
        r0 = (((t5 + t7) >= 0x100) ? 0 : t7);
        r1 = t5 + t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t5;
        if ((t5 + t7) >= 0x100) goto L_2a87cc;
        cnd_2a871c = (r0 + 1) >= 0xff;
        r0 = r0 + 1;
        r9 = 0;
        r2 = fr + 0x10;
        r12 = 0x100;
        r1 = r5 + 8;
        r3 = 0;
        if (!(cnd_2a871c)) {
            if (r0 <= 0) goto L_2a8774;
        }
        r7 = r12 - 1;
    L_2a8748:
        *G<u8>(r2) = *G<u8>(r1);
        t10 = *G<u8>(r1 + 1);
        r8 = t10;
        r3 = r3 + 1;
        r2 = r2 + 1;
        r1 = r1 + 1;
        if (t10 != 0) {
            cnd_2a8760 = ((r7 > r0) ? r0 : ((r7 <= r0) ? r7 : r8)) > r3;
            r8 = ((r7 > r0) ? r0 : ((r7 <= r0) ? r7 : r8));
            if (cnd_2a8760) goto L_2a8748;
        }
    L_2a8774:
        *G<u8>(r2) = r9;
        t11 = (u32)sub_20B310(fr + 0x10, 0, r2);
        t13 = (u32)sub_13F4E4(fr + 0x10, r4, (((t11 + (r6 + 1)) >= 0x100) ? (0xff - t11) : (r6 + 1)));
        *G<u8>(fr + 0x10f) = r9;
        r8 = fr + 0x10;
        r7 = r4;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = fr + 0x10;
        r14 = 0;
        r4 = (((t11 + (r6 + 1)) >= 0x100) ? (0xff - t11) : (r6 + 1));
    }
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    *G<float>(fr + 8) = f18;
    t16 = vcallx(r5, 5, r10, r11, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r2 = 0;
    r1 = 0;
    r0 = t16;
    r3 = 0;
    r14 = 0;
L_2a87cc:
    return r0;
}

// 0x2a8bf4: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a8bf4, u32, sub_2A8BF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2a8c84{}, cnd_2a8cb0{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_1AF7D0(r0, fr + 0, 8);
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
            if ((s32)(r3 - 1) <= (s32)0) goto L_2a8cc8;
        }
        r1 = r4 - 1;
        r0 = r12 + 1;
        if ((r3 & 1) != 0) goto L_2a8ca0;
        goto L_2a8c98;
    }
    *G<u8>(r6) = 0x7f;
    r0 = 0x7f;
    if (r5 != 0) {
        if ((r5 & 1) != 0) { *G<u8>(r4) = 0; }
        r0 = (((r5 & 1) != 0) ? r4 : (r4 - 1));
        r2 = 0;
        r1 = r5 >> 1;
        if ((r5 >> 1) != 0) {
        L_2a8c84:
            *G<u8>(r0 + 1) = r2;
            *G<u8>(r0 + 2) = r2;
            cnd_2a8c84 = r1 != 1;
            r1 = r1 - 1;
            r0 = r0 + 2;
            if (cnd_2a8c84) goto L_2a8c84;
        }
    }
L_2a8c94:
    return r0;
L_2a8c98:
    t5 = *G<u8>(r0 + 1);
    *G<u8>(r1 + 1) = t5;
    r2 = t5;
    r0 = r0 + 1;
    r1 = r1 + 1;
L_2a8ca0:
    r5 = *G<u8>(r0 + 1);
    r2 = (u32)((s32)(r3 - 1) >> 1);
    if ((u32)((s32)(r3 - 1) >> 1) != 0) {
    L_2a8cb0:
        t7 = *G<u8>(r0 + 2);
        *G<u8>(r1 + 1) = r5;
        t8 = *G<u8>(r0 + 3);
        *G<u8>(r1 + 2) = t7;
        cnd_2a8cb0 = r2 != 1;
        r6 = t7;
        r0 = r0 + 2;
        r5 = t8;
        r2 = r2 - 1;
        r1 = r1 + 2;
        if (cnd_2a8cb0) goto L_2a8cb0;
    }
L_2a8cc8:
    r0 = r3 - 1;
    if (((s32)(r3 - 1) < 0)) goto L_2a8c94;
    *G<u8>(r4 + r0) = *G<u8>((r12 + r0) + 2);
    return r0;
}

// 0x2a8ce0: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a8ce0, u32, sub_2A8CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_1AF7D0(r0, fr + 0, 9);
    r4 = r0;
    r2 = 9;
    r1 = fr + 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0x2fd7b2 : t1);
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>((t2 + r4) + 4);
        r0 = (t2 + r4) + t3;
        r1 = t3;
    }
    return r0;
}

// 0x2a8d18: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a8d18, u32, sub_2A8D18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0, fr + 0, 0);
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

// 0x2a8d40: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a8d40, u32, sub_2A8D40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x2a93e8: machine-generated draft
GFUNC(0x2a93e8, u32, sub_2A93E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 8);
    if ((t1 - 0x100) == 1) { t2 = *G<u32>(r0 + 0xc); }
    t3 = (((t1 - 0x100) == 1) ? ((((t1 - 0x100) != 1) ? 0 : r0) + (((t1 - 0x100) == 1) ? t2 : t1)) : (((t1 - 0x100) != 1) ? 0 : r0));
    return t3;
}

// 0x2a941c: machine-generated draft
GFUNC(0x2a941c, u32, sub_2A941C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x10);
    if ((t1 - 0x100) == 1) { t2 = *G<u32>(r0 + 0x14); }
    t3 = (((t1 - 0x100) == 1) ? ((((t1 - 0x100) != 1) ? 0 : r0) + (((t1 - 0x100) == 1) ? t2 : t1)) : (((t1 - 0x100) != 1) ? 0 : r0));
    return t3;
}

// 0x2a9568: machine-generated draft
GFUNC(0x2a9568, u32, sub_2A9568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x2a95e8: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a95e8, u32, sub_2A95E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x2a9608: machine-generated draft
GFUNC(0x2a9608, u32, sub_2A9608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2a9614{};
    r2 = 3;
    if (3 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0x14);
        t2 = *G<u32>(r0 + t1);
        cnd_2a9614 = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_2a9614) goto L_2a9634;
    }
    return 0;
L_2a9634:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x2a9670: machine-generated draft
GFUNC(0x2a9670, u32, sub_2A9670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2a967c{};
    r2 = 6;
    if (6 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0x24);
        t2 = *G<u32>(r0 + t1);
        cnd_2a967c = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_2a967c) goto L_2a969c;
    }
    return 0;
L_2a969c:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x2a98b0: machine-generated draft
GFUNC(0x2a98b0, u32, sub_2A98B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x34);
}

// 0x2a98c8: machine-generated draft
GFUNC(0x2a98c8, u32, sub_2A98C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x2c);
}

// 0x2a98ec: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a98ec, u32, sub_2A98EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 8, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x2a9914: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a9914, u32, sub_2A9914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 8, fr + 0, 0);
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

// 0x2a9940: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a9940, u32, sub_2A9940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 8, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x2a99c0: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a99c0, u32, sub_2A99C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 0xc, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x2a99e0: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a99e0, u32, sub_2A99E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 0xc, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x2a9a08: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a9a08, u32, sub_2A9A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 0xc, fr + 0, 1);
    r2 = 1;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        r0 = (t2 << 0x10) >> 0x18;
        if (((t2 << 0x10) >> 0x18) == 0) goto L_2a9a38;
    }
    r0 = 1;
L_2a9a38:
    return r0;
}

// 0x2a9a68: machine-generated draft
GFUNC(0x2a9a68, u32, sub_2A9A68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_2a9a74{};
    t1 = *G<u16>(r0);
    r0 = t1;
    if (t1 != 0) {
        cnd_2a9a74 = ((r0 - 0x2000) == 0x20c) || ((r0 - 0x220c) == 1);
        r0 = r0 - 0x220c;
        if (cnd_2a9a74) goto L_2a9a88;
    }
    r0 = 2;
L_2a9a88:
    return r0;
}

// 0x2a9ab4: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a9ab4, u32, sub_2A9AB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 0x14, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 != 0) ? t2 : t1) & 0xff) : ((t1 != 0) ? t2 : t1));
    return t3;
}

// 0x2a9ad8: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a9ad8, u32, sub_2A9AD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 0x14, fr + 0, 1);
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

// 0x2a9b04: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a9b04, u32, sub_2A9B04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 0x14, fr + 0, 0x11);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 != 0) ? t2 : t1) & 1) : ((t1 != 0) ? t2 : t1));
    return t3;
}

// 0x2a9b28: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a9b28, u32, sub_2A9B28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 0x14, fr + 0, 2);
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

// 0x2a9b60: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a9b60, u32, sub_2A9B60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 0x14, fr + 0, 2);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x2a9ba0: machine-generated draft
GFUNC(0x2a9ba0, u32, sub_2A9BA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2a9bd8{}, cnd_2a9bf8{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x5000;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_2a9bf0;
L_2a9bc4:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_2a9bf8;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r5) : r0);
    cnd_2a9bd8 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || (t4 == 0);
    r1 = t4;
    r0 = t5;
    if (cnd_2a9bd8) goto L_2a9bf0;
L_2a9bf0:
    return r0;
L_2a9bf8:
    cnd_2a9bf8 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_2a9bf8) goto L_2a9bc4;
    return r0;
}

// 0x2a9c0c: machine-generated draft
GFUNC(0x2a9c0c, u32, sub_2A9C0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2a9c60{};
    t1 = *G<u16>(r0 + 0x10);
    r3 = t1;
    r12 = 0x5001;
    r5 = 0;
    r2 = r0 + 0x14;
    r1 = 0;
    if ((s32)t1 <= (s32)0) goto L_2a9c54;
L_2a9c2c:
    t2 = *G<u16>(r2 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r12) goto L_2a9c60;
    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r0) : r5);
    r1 = t4;
    r5 = t5;
L_2a9c54:
    return r5;
L_2a9c60:
    cnd_2a9c60 = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_2a9c60) goto L_2a9c2c;
    goto L_2a9c54;
}

// 0x2a9eb8: machine-generated draft
GFUNC(0x2a9eb8, u32, sub_2A9EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 4, r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2aa000: machine-generated draft
// not decompiled yet: sub_2A9404
GFUNC(0x2aa000, u32, sub_2AA000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t2 = (u32)sub_2A9404(*G<u32>(r0 + 4));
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

// 0x2aa030: machine-generated draft
// not decompiled yet: sub_2A93E8, sub_2A9438
GFUNC(0x2aa030, u32, sub_2AA030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t11{}, t2{}, t3{}, t4{}, t8{}, t9{};
    bool cnd_2aa030{}, cnd_2aa090{};
    t2 = (u32)sub_2A93E8(*G<u32>(r0 + 4));
    t3 = *G<u32>(t2);
    cnd_2aa030 = (s32)t3 <= (s32)r2;
    r4 = r1;
    r0 = (((s32)t3 <= (s32)r2) ? 0 : t2);
    r5 = r2;
    r14 = 0;
    r1 = t3;
    r2 = 0;
    if (!(cnd_2aa030)) {
        t4 = (u32)sub_2A9438(r0, r5);
        *G<u8>(r4) = *G<u8>(t4);
        *G<u8>(r4 + 1) = *G<u8>(t4 + 1);
        t8 = *G<u32>(*G<u32>(t4 + 8) + t4);
        *G<u8>(r4 + 2) = t8 & 0xff;
        t9 = ((t8 & 0xff) <= 2) && ((((t8 & 0xff) > 2) ? 2 : (t8 & 0xff)) <= 0);
        r1 = 0;
        r0 = t4;
        r2 = (((t8 & 0xff) > 2) ? 2 : (t8 & 0xff));
        r3 = 0;
        r14 = 0;
        if (t9 == 0) {
        L_2aa090:
            t11 = *G<u8>(((*G<u32>(r0 + 8) + r0) + r1) + 4);
            *G<u8>((r4 + r1) + 3) = t11;
            cnd_2aa090 = r2 > (r1 + 1);
            r3 = t11;
            r12 = r4 + r1;
            r1 = r1 + 1;
            if (cnd_2aa090) goto L_2aa090;
        }
        r0 = 1;
    }
    return r0;
}

// 0x2aa0bc: machine-generated draft
// not decompiled yet: sub_202EB8, sub_209F08, sub_2A93D0, sub_2A941C, sub_2A946C
GFUNC(0x2aa0bc, u32, sub_2AA0BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    t2 = (u32)sub_2A941C(*G<u32>(r0 + 4));
    t3 = (u32)sub_2A946C(t2, r3);
    t4 = (u32)sub_2A93D0(t3);
    r6 = r1;
    r0 = t4;
    r5 = r2;
    r4 = t4;
    r14 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_202EB8(r6, r0, 0x26, r3);
        t6 = (u32)sub_209F08(r5, r4 + 0x26);
        r1 = r4 + 0x26;
        r2 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2aa288: machine-generated draft
// not decompiled yet: sub_2A9670
GFUNC(0x2aa288, u32, sub_2AA288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = (u32)sub_2A9670(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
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

// 0x2aa4f0: machine-generated draft
// not decompiled yet: sub_1AF728, sub_1AF764, sub_1AF794, sub_2A9608, sub_2A98D4
GFUNC(0x2aa4f0, u32, sub_2AA4F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r0 = r1 >> 0x18;
    r5 = t1;
    r7 = 0x2205;
    r6 = r1;
    if ((r1 >> 0x18) != 1) {
        if (r0 == 2) goto L_2aa5ac;
        if (r0 != 3) goto L_2aa5a4;
        goto L_2aa5d4;
    }
    t3 = (u32)sub_1AF794(*G<u32>(r5 + 0x3c), r1);
    t4 = (u32)sub_1AF764(t3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = ((t4 == 3) ? 0 : r4);
    if (t4 == 3) {
        goto L_2aa590;
    L_2aa54c:
        t6 = (u32)sub_1AF728(*G<u32>(r5 + 0x3c), r4 | 0x2000000);
        t7 = *G<u32>(t6);
        if (t7 <= r6) { t8 = *G<u32>(t6 + 4); }
        t9 = (((t7 > r6) || (r6 > ((t7 <= r6) ? t8 : t7))) ? (r4 + 1) : r4);
        r0 = t6;
        r1 = ((t7 <= r6) ? t8 : t7);
        r2 = 0;
        r14 = 0;
        r4 = t9;
        if (!((t7 > r6) || (r6 > ((t7 <= r6) ? t8 : t7)))) {
            t10 = *G<u16>(r0 + 0x10);
            if (t10 == r7) { t11 = *G<u32>(r0 + 0x14); }
            t12 = ((t10 == r7) ? (((t10 != r7) ? 0 : r0) + ((t10 == r7) ? t11 : t10)) : ((t10 != r7) ? 0 : r0));
            return t12 + *G<u32>(t12 + 4);
        }
    L_2aa590:
        t15 = (u32)sub_2A98D4(*G<u32>(r5 + 0x3c));
        t16 = *G<u32>(t15);
        r0 = t16;
        r1 = 0;
        r14 = 0;
        if (t16 > r4) goto L_2aa54c;
    }
L_2aa5a4:
    return 0;
L_2aa5ac:
    t18 = (u32)sub_1AF728(*G<u32>(r5 + 0x3c), r1);
    t19 = *G<u16>(t18 + 0x10);
    if (t19 == r7) { t20 = *G<u32>(t18 + 0x14); }
    t21 = ((t19 == r7) ? (((t19 != r7) ? 0 : t18) + ((t19 == r7) ? t20 : t19)) : ((t19 != r7) ? 0 : t18));
    t22 = *G<u32>(t21 + 4);
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r14 = 0;
L_2aa5cc:
    return r0 + r1;
L_2aa5d4:
    t24 = (u32)sub_2A9608(*G<u32>(r5 + 0x3c), r1);
    t25 = *G<u32>(t24 + 8);
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r14 = 0;
    goto L_2aa5cc;
}

// 0x2aa6c4: machine-generated draft
// not decompiled yet: sub_1BDF7C, sub_209040, sub_209060
GFUNC(0x2aa6c4, u32, sub_2AA6C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2aa6c4{};
    t1 = (u32)sub_1BDF7C();
    t3 = (u32)sub_209060(t1 + 0x1c4, 0, 0, 0);
    t4 = *G<u32>(r0 + 8);
    cnd_2aa6c4 = t4 == (r0 + 8);
    r4 = r0;
    r1 = r0 + 8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t4;
    if (!(cnd_2aa6c4)) {
    L_2aa6ec:
        t5 = *G<u32>(r0 - 0x50);
        t6 = *G<u32>(r0);
        r1 = r4 + 8;
        r0 = t6;
        r5 = r5 + t5;
        if (t6 != (r4 + 8)) goto L_2aa6ec;
    }
    t7 = (u32)sub_1BDF7C();
    t9 = (u32)sub_209040(t7 + 0x1c4);
    return r5;
}

// 0x2ab924: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2ab924, u32, sub_2AB924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 4);
    r2 = 4;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 0x10) >> 0x18;
    }
    return r0;
}

// 0x2ab950: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2ab950, u32, sub_2AB950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 9);
    r4 = r0;
    r2 = 9;
    r1 = fr + 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0x2fd7a4 : t1);
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>((t2 + r4) + 4);
        r0 = (t2 + r4) + t3;
        r1 = t3;
    }
    return r0;
}

// 0x2ab98c: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2ab98c, u32, sub_2AB98C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x3c : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x3c : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x2ab9b4: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2ab9b4, u32, sub_2AB9B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 4);
    r2 = 4;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        r0 = (((t2 & 0xff) != 0) ? 1 : (t2 & 0xff));
    }
    return r0;
}

// 0x2ab9f8: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2ab9f8, u32, sub_2AB9F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 4);
    r2 = 4;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 8) >> 0x18;
    }
    return r0;
}

// 0x2aba24: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2aba24, u32, sub_2ABA24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 2);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x2abac0: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2abac0, u32, sub_2ABAC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x7f : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x7f : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x2abce4: machine-generated draft
GFUNC(0x2abce4, u32, sub_2ABCE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2abd38{};
    t1 = *G<u16>(r0 + 0x10);
    r3 = t1;
    r12 = 0x7801;
    r5 = 0;
    r2 = r0 + 0x14;
    r1 = 0;
    if ((s32)t1 <= (s32)0) goto L_2abd2c;
L_2abd04:
    t2 = *G<u16>(r2 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r12) goto L_2abd38;
    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r0) : r5);
    r1 = t4;
    r5 = t5;
L_2abd2c:
    return r5;
L_2abd38:
    cnd_2abd38 = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_2abd38) goto L_2abd04;
    goto L_2abd2c;
}

// 0x2abd4c: machine-generated draft
GFUNC(0x2abd4c, u32, sub_2ABD4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2abd84{}, cnd_2abda4{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x7800;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_2abd9c;
L_2abd70:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_2abda4;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r5) : r0);
    cnd_2abd84 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || (t4 == 0);
    r1 = t4;
    r0 = t5;
    if (cnd_2abd84) goto L_2abd9c;
L_2abd9c:
    return r0;
L_2abda4:
    cnd_2abda4 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_2abda4) goto L_2abd70;
    return r0;
}

// 0x2abdb8: machine-generated draft
GFUNC(0x2abdb8, u32, sub_2ABDB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2abe0c{};
    t1 = *G<u16>(r0 + 0x10);
    r3 = t1;
    r12 = 0x7802;
    r5 = 0;
    r2 = r0 + 0x14;
    r1 = 0;
    if ((s32)t1 <= (s32)0) goto L_2abe00;
L_2abdd8:
    t2 = *G<u16>(r2 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r12) goto L_2abe0c;
    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r0) : r5);
    r1 = t4;
    r5 = t5;
L_2abe00:
    return r5;
L_2abe0c:
    cnd_2abe0c = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_2abe0c) goto L_2abdd8;
    goto L_2abe00;
}

// 0x2ac23c: machine-generated draft
GFUNC(0x2ac23c, u32, sub_2AC23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t2{}, t4{}, t5{}, t7{}, t8{};
    float t12{}, t15{}, t17{}, t3{}, t6{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r4 = r2;
    r7 = r0;
    r5 = r1;
    f16 = f0;
    r8 = 0;
    r6 = t2;
    r0 = t1;
    if ((t2 & 8) == 0) {
        if ((r6 & 1) != 0) { t3 = *G<float>(r0 + 0xc); }
        f0 = (((r6 & 1) != 0) ? t3 : f16);
        if ((r6 & 1) == 0) {
            t4 = *G<u32>(r0 + 0xc);
            t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((r0 + 0xc) + t4) : (r0 + 0xc)));
            t6 = subf_1F8AE8(t5, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t6;
        }
        *G<float>(r5) = f0;
        r4 = r4 | 1;
    }
    if ((r6 & 0x10) == 0) {
        t7 = *G<u32>(r7);
        t8 = *G<u32>(t7);
        if ((t8 & 2) != 0) { t9 = *G<float>(t7 + 0x10); }
        r0 = t7;
        f0 = (((t8 & 2) != 0) ? t9 : f16);
        r1 = t8;
        if ((t8 & 2) == 0) {
            t10 = *G<u32>(r0 + 0x10);
            t11 = ((t10 == 0) ? r8 : ((t10 != 0) ? ((r0 + 0x10) + t10) : (r0 + 0x10)));
            t12 = subf_1F8AE8(t11, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t12;
        }
        *G<float>(r5 + 4) = f0;
        r4 = r4 | 2;
    }
    if ((r6 & 0x20) == 0) {
        t13 = *G<u32>(r7);
        t14 = *G<u32>(t13);
        if ((t14 & 4) != 0) { t15 = *G<float>(t13 + 0x14); }
        r0 = t13;
        f0 = (((t14 & 4) != 0) ? t15 : f16);
        r1 = t14;
        if ((t14 & 4) == 0) {
            t16 = *G<u32>(r0 + 0x14);
            t17 = subf_1F8AE8(((t16 != 0) ? (t16 + (r0 + 0x14)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r8 = ((t16 != 0) ? (t16 + (r0 + 0x14)) : r8);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t17;
            r0 = 0;
        }
        *G<float>(r5 + 8) = f0;
        r4 = r4 | 4;
    }
    return r4;
}

// 0x2ac318: machine-generated draft
GFUNC(0x2ac318, u32, sub_2AC318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t2{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    r0 = t1;
    r3 = t2;
    switch (t2) {
        case 0: goto L_2ac34c;
        case 1: goto L_2ac34c;
        case 2: goto L_2ac358;
        case 3: goto L_2ac364;
        case 4: goto L_2ac384;
        case 5: goto L_2ac3b0;
        case 6: goto L_2ac3cc;
        case 7: goto L_2ac404;
    }
    return r0;
L_2ac34c:
    r0 = *G<u32>(r2);
L_2ac350:
    *G<u32>(r1) = r0;
    return r0;
L_2ac358:
    t4 = *G<u8>(r2);
    *G<u8>(r1) = t4;
    return t4;
L_2ac364:
    t5 = *G<u32>(r0);
    if ((t5 & 4) == 0) { t6 = *G<u32>(r2); }
    if ((t5 & 4) == 0) { *G<u32>(r1) = (((t5 & 4) == 0) ? t6 : r3); }
    if ((t5 & 8) == 0) { t7 = *G<u32>(r2 + 4); }
    if ((t5 & 8) == 0) { *G<u32>(r1 + 4) = (((t5 & 8) == 0) ? t7 : t5); }
    return (((t5 & 8) == 0) ? t7 : t5);
L_2ac384:
    t8 = *G<u32>(r0);
    if ((t8 & 8) == 0) { t9 = *G<u32>(r2); }
    if ((t8 & 8) == 0) { *G<u32>(r1) = (((t8 & 8) == 0) ? t9 : r3); }
    if ((t8 & 0x10) == 0) { t10 = *G<u32>(r2 + 4); }
    if ((t8 & 0x10) == 0) { *G<u32>(r1 + 4) = (((t8 & 0x10) == 0) ? t10 : (((t8 & 8) == 0) ? t9 : r3)); }
    if ((t8 & 0x20) == 0) { t11 = *G<u32>(r2 + 8); }
    if ((t8 & 0x20) == 0) { *G<u32>(r1 + 8) = (((t8 & 0x20) == 0) ? t11 : t8); }
    return (((t8 & 0x20) == 0) ? t11 : t8);
L_2ac3b0:
    t12 = *G<float>(r2);
    t13 = *G<float>(r2 + 4);
    t14 = *G<float>(r2 + 8);
    t15 = *G<float>(r2 + 0xc);
    t16 = *G<float>(r2 + 0x10);
    t17 = *G<float>(r2 + 0x14);
    t18 = *G<float>(r2 + 0x18);
    t19 = *G<float>(r2 + 0x1c);
    *G<float>(r1) = t12;
    *G<float>(r1 + 4) = t13;
    *G<float>(r1 + 8) = t14;
    *G<float>(r1 + 0xc) = t15;
    *G<float>(r1 + 0x10) = t16;
    *G<float>(r1 + 0x14) = t17;
    *G<float>(r1 + 0x18) = t18;
    *G<float>(r1 + 0x1c) = t19;
    t20 = *G<float>(r2 + 0x20);
    t21 = *G<float>(r2 + 0x24);
    t22 = *G<float>(r2 + 0x28);
    t23 = *G<float>(r2 + 0x2c);
    t24 = *G<float>(r2 + 0x30);
    t25 = *G<float>(r2 + 0x34);
    t26 = *G<float>(r2 + 0x38);
    t27 = *G<float>(r2 + 0x3c);
    *G<float>(r1 + 0x20) = t20;
    *G<float>(r1 + 0x24) = t21;
    *G<float>(r1 + 0x28) = t22;
    *G<float>(r1 + 0x2c) = t23;
    *G<float>(r1 + 0x30) = t24;
    *G<float>(r1 + 0x34) = t25;
    *G<float>(r1 + 0x38) = t26;
    *G<float>(r1 + 0x3c) = t27;
    return r0;
L_2ac3cc:
    t28 = *G<u32>(r0);
    if ((t28 & 0x10) == 0) { t29 = *G<u32>(r2); }
    if ((t28 & 0x10) == 0) { *G<u32>(r1) = (((t28 & 0x10) == 0) ? t29 : r3); }
    if ((t28 & 0x20) == 0) { t30 = *G<u32>(r2 + 4); }
    if ((t28 & 0x20) == 0) { *G<u32>(r1 + 4) = (((t28 & 0x20) == 0) ? t30 : (((t28 & 0x10) == 0) ? t29 : r3)); }
    if ((t28 & 0x40) == 0) { t31 = *G<u32>(r2 + 8); }
    t32 = (((t28 & 0x40) == 0) ? t31 : (((t28 & 0x20) == 0) ? t30 : (((t28 & 0x10) == 0) ? t29 : r3)));
    if ((t28 & 0x40) == 0) { *G<u32>(r1 + 8) = t32; }
    if ((t28 & 0x80) == 0) { t33 = *G<u32>(r2 + 0xc); }
    if ((t28 & 0x80) == 0) { *G<u32>(r1 + 0xc) = (((t28 & 0x80) == 0) ? t33 : t28); }
    return (((t28 & 0x80) == 0) ? t33 : t28);
L_2ac404:
    t34 = *G<u32>(r2);
    t35 = (((t34 != 0) && ((t34 + r2) != 0)) ? (((t34 != 0) ? (t34 + r2) : t34) - r1) : ((t34 != 0) ? (t34 + r2) : t34));
    if ((t34 == 0) || ((t34 + r2) == 0)) { *G<u32>(r1) = 0; }
    r0 = t35;
    r3 = 0;
    if ((t34 != 0) && ((t34 + r2) != 0)) goto L_2ac350;
    return r0;
}

// 0x2ac644: machine-generated draft
GFUNC(0x2ac644, u32, sub_2AC644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t4{}, t5{}, t7{}, t8{};
    float t12{}, t15{}, t18{}, t21{}, t23{}, t3{}, t6{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r4 = r2;
    r7 = r0;
    r5 = r1;
    f16 = f0;
    r8 = 0;
    r6 = t2;
    r0 = t1;
    if ((t2 & 0x10) == 0) {
        if ((r6 & 1) != 0) { t3 = *G<float>(r0 + 0xc); }
        f0 = (((r6 & 1) != 0) ? t3 : f16);
        if ((r6 & 1) == 0) {
            t4 = *G<u32>(r0 + 0xc);
            t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((r0 + 0xc) + t4) : (r0 + 0xc)));
            t6 = subf_1F8AE8(t5, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t6;
        }
        *G<float>(r5) = f0;
        r4 = r4 | 1;
    }
    if ((r6 & 0x20) == 0) {
        t7 = *G<u32>(r7);
        t8 = *G<u32>(t7);
        if ((t8 & 2) != 0) { t9 = *G<float>(t7 + 0x10); }
        r0 = t7;
        f0 = (((t8 & 2) != 0) ? t9 : f16);
        r1 = t8;
        if ((t8 & 2) == 0) {
            t10 = *G<u32>(r0 + 0x10);
            t11 = ((t10 == 0) ? r8 : ((t10 != 0) ? ((r0 + 0x10) + t10) : (r0 + 0x10)));
            t12 = subf_1F8AE8(t11, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t12;
        }
        *G<float>(r5 + 4) = f0;
        r4 = r4 | 2;
    }
    if ((r6 & 0x40) == 0) {
        t13 = *G<u32>(r7);
        t14 = *G<u32>(t13);
        if ((t14 & 4) != 0) { t15 = *G<float>(t13 + 0x14); }
        r0 = t13;
        f0 = (((t14 & 4) != 0) ? t15 : f16);
        r1 = t14;
        if ((t14 & 4) == 0) {
            t16 = *G<u32>(r0 + 0x14);
            t17 = ((t16 == 0) ? r8 : ((t16 != 0) ? ((r0 + 0x14) + t16) : (r0 + 0x14)));
            t18 = subf_1F8AE8(t17, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t18;
        }
        *G<float>(r5 + 8) = f0;
        r4 = r4 | 4;
    }
    if ((r6 & 0x80) == 0) {
        t19 = *G<u32>(r7);
        t20 = *G<u32>(t19);
        if ((t20 & 8) != 0) { t21 = *G<float>(t19 + 0x18); }
        r0 = t19;
        f0 = (((t20 & 8) != 0) ? t21 : f16);
        r1 = t20;
        if ((t20 & 8) == 0) {
            t22 = *G<u32>(r0 + 0x18);
            t23 = subf_1F8AE8(((t22 != 0) ? (t22 + (r0 + 0x18)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r8 = ((t22 != 0) ? (t22 + (r0 + 0x18)) : r8);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t23;
            r0 = 0;
        }
        *G<float>(r5 + 0xc) = f0;
        r4 = r4 | 8;
    }
    return r4;
}

// 0x2ac75c: machine-generated draft
// not decompiled yet: sub_1F949C, sub_1F94D0, sub_1F952C, sub_20A618, sub_20A638
GFUNC(0x2ac75c, u32, sub_2AC75C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t19{}, t2{}, t20{}, t23{}, t24{}, t26{}, t27{}, t30{}, t31{}, t33{}, t34{}, t37{}, t38{}, t40{}, t41{}, t44{}, t45{}, t47{}, t48{}, t5{}, t51{}, t52{}, t54{}, t55{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t9{}, t92{}, t96{}, t97{}, t98{}, t99{};
    float t11{}, t14{}, t15{}, t18{}, t21{}, t22{}, t25{}, t28{}, t29{}, t3{}, t32{}, t35{}, t36{}, t39{}, t4{}, t42{}, t43{}, t46{}, t49{}, t50{}, t53{}, t56{}, t57{}, t60{}, t63{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t93{}, t94{}, t95{};
    bool cnd_2acaa0{}, cnd_2acabc{}, cnd_2acad8{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    if ((t2 & 0x10000) != 0) { t3 = *G<float>(r3); }
    r6 = r0;
    r4 = r3;
    r7 = r1;
    r11 = r2;
    r8 = 0;
    f20 = f0;
    r5 = t2;
    r0 = t1;
    f0 = (((t2 & 0x10000) != 0) ? t3 : f0);
    if ((t2 & 0x10000) == 0) {
        if ((r5 & 0x40) != 0) { t4 = *G<float>(r0 + 0xc); }
        f0 = (((r5 & 0x40) != 0) ? t4 : f20);
        if ((r5 & 0x40) == 0) {
            t5 = *G<u32>(r0 + 0xc);
            t6 = ((t5 == 0) ? r8 : ((t5 != 0) ? ((r0 + 0xc) + t5) : (r0 + 0xc)));
            t7 = subf_1F8AE8(t6, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t7;
        }
    }
    if ((r5 & 0x20000) != 0) { t8 = *G<float>(r4 + 4); }
    f19 = f0;
    f0 = (((r5 & 0x20000) != 0) ? t8 : f0);
    if ((r5 & 0x20000) == 0) {
        t9 = *G<u32>(r6);
        t10 = *G<u32>(t9);
        if ((t10 & 0x80) != 0) { t11 = *G<float>(t9 + 0x10); }
        r0 = t9;
        f0 = (((t10 & 0x80) != 0) ? t11 : f20);
        r1 = t10;
        if ((t10 & 0x80) == 0) {
            t12 = *G<u32>(r0 + 0x10);
            t13 = ((t12 == 0) ? r8 : ((t12 != 0) ? ((r0 + 0x10) + t12) : (r0 + 0x10)));
            t14 = subf_1F8AE8(t13, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t14;
        }
    }
    if ((r5 & 0x40000) != 0) { t15 = *G<float>(r4 + 8); }
    f23 = f0;
    f0 = (((r5 & 0x40000) != 0) ? t15 : f0);
    if ((r5 & 0x40000) == 0) {
        t16 = *G<u32>(r6);
        t17 = *G<u32>(t16);
        if ((t17 & 0x100) != 0) { t18 = *G<float>(t16 + 0x14); }
        r0 = t16;
        f0 = (((t17 & 0x100) != 0) ? t18 : f20);
        r1 = t17;
        if ((t17 & 0x100) == 0) {
            t19 = *G<u32>(r0 + 0x14);
            t20 = ((t19 == 0) ? r8 : ((t19 != 0) ? ((r0 + 0x14) + t19) : (r0 + 0x14)));
            t21 = subf_1F8AE8(t20, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t21;
        }
    }
    if ((r5 & 0x80000) != 0) { t22 = *G<float>(r4 + 0xc); }
    f21 = f0;
    f0 = (((r5 & 0x80000) != 0) ? t22 : f0);
    if ((r5 & 0x80000) == 0) {
        t23 = *G<u32>(r6);
        t24 = *G<u32>(t23);
        if ((t24 & 0x200) != 0) { t25 = *G<float>(t23 + 0x18); }
        r0 = t23;
        f0 = (((t24 & 0x200) != 0) ? t25 : f20);
        r1 = t24;
        if ((t24 & 0x200) == 0) {
            t26 = *G<u32>(r0 + 0x18);
            t27 = ((t26 == 0) ? r8 : ((t26 != 0) ? ((r0 + 0x18) + t26) : (r0 + 0x18)));
            t28 = subf_1F8AE8(t27, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t28;
        }
    }
    if ((r5 & 0x100000) != 0) { t29 = *G<float>(r4 + 0x10); }
    f17 = f0;
    f0 = (((r5 & 0x100000) != 0) ? t29 : f0);
    if ((r5 & 0x100000) == 0) {
        t30 = *G<u32>(r6);
        t31 = *G<u32>(t30);
        if ((t31 & 0x400) != 0) { t32 = *G<float>(t30 + 0x1c); }
        r0 = t30;
        f0 = (((t31 & 0x400) != 0) ? t32 : f20);
        r1 = t31;
        if ((t31 & 0x400) == 0) {
            t33 = *G<u32>(r0 + 0x1c);
            t34 = ((t33 == 0) ? r8 : ((t33 != 0) ? ((r0 + 0x1c) + t33) : (r0 + 0x1c)));
            t35 = subf_1F8AE8(t34, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t35;
        }
    }
    if ((r5 & 0x200000) != 0) { t36 = *G<float>(r4 + 0x14); }
    f22 = f0;
    f0 = (((r5 & 0x200000) != 0) ? t36 : f0);
    if ((r5 & 0x200000) == 0) {
        t37 = *G<u32>(r6);
        t38 = *G<u32>(t37);
        if ((t38 & 0x800) != 0) { t39 = *G<float>(t37 + 0x20); }
        r0 = t37;
        f0 = (((t38 & 0x800) != 0) ? t39 : f20);
        r1 = t38;
        if ((t38 & 0x800) == 0) {
            t40 = *G<u32>(r0 + 0x20);
            t41 = ((t40 == 0) ? r8 : ((t40 != 0) ? ((r0 + 0x20) + t40) : (r0 + 0x20)));
            t42 = subf_1F8AE8(t41, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t42;
        }
    }
    if ((r5 & 0x800000) != 0) { t43 = *G<float>(r4 + 0x18); }
    f24 = f0;
    f0 = (((r5 & 0x800000) != 0) ? t43 : f0);
    if ((r5 & 0x800000) == 0) {
        t44 = *G<u32>(r6);
        t45 = *G<u32>(t44);
        if ((t45 & 0x2000) != 0) { t46 = *G<float>(t44 + 0x28); }
        r0 = t44;
        f0 = (((t45 & 0x2000) != 0) ? t46 : f20);
        r1 = t45;
        if ((t45 & 0x2000) == 0) {
            t47 = *G<u32>(r0 + 0x28);
            t48 = ((t47 == 0) ? r8 : ((t47 != 0) ? ((r0 + 0x28) + t47) : (r0 + 0x28)));
            t49 = subf_1F8AE8(t48, 0, r2, t47, f0, 0.0f, 0, 0, 0.0f, f3);
            r3 = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t49;
        }
    }
    if ((r5 & 0x1000000) != 0) { t50 = *G<float>(r4 + 0x1c); }
    f16 = f0;
    f0 = (((r5 & 0x1000000) != 0) ? t50 : f0);
    if ((r5 & 0x1000000) == 0) {
        t51 = *G<u32>(r6);
        t52 = *G<u32>(t51);
        if ((t52 & 0x4000) != 0) { t53 = *G<float>(t51 + 0x2c); }
        r0 = t51;
        f0 = (((t52 & 0x4000) != 0) ? t53 : f20);
        r3 = t52;
        if ((t52 & 0x4000) == 0) {
            t54 = *G<u32>(r0 + 0x2c);
            t55 = ((t54 == 0) ? r8 : ((t54 != 0) ? ((r0 + 0x2c) + t54) : (r0 + 0x2c)));
            t56 = subf_1F8AE8(t55, 0, r2, t54, f0, 0.0f, 0, 0, 0.0f, f3);
            r3 = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t56;
        }
    }
    if ((r5 & 0x2000000) != 0) { t57 = *G<float>(r4 + 0x20); }
    f18 = f0;
    f0 = (((r5 & 0x2000000) != 0) ? t57 : f0);
    if ((r5 & 0x2000000) == 0) {
        t58 = *G<u32>(r6);
        t59 = *G<u32>(t58);
        if ((t59 & 0x8000) != 0) { t60 = *G<float>(t58 + 0x30); }
        r0 = t58;
        f0 = (((t59 & 0x8000) != 0) ? t60 : f20);
        r1 = t59;
        if ((t59 & 0x8000) == 0) {
            t61 = *G<u32>(r0 + 0x30);
            t62 = ((t61 == 0) ? r8 : ((t61 != 0) ? ((r0 + 0x30) + t61) : (r0 + 0x30)));
            t63 = subf_1F8AE8(t62, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t63;
        }
    }
    f20 = f0;
    f25 = 0.0f;
    r4 = ((r7 == 0) ? 0 : r4);
    if (r7 != 0) {
        t64 = *G<u32>(0x2fd864);
        r0 = t64;
        f26 = 1.0f;
        r4 = r7;
        if ((t64 & 1) == 0) {
            t65 = (u32)sub_20A638(0x2fd864);
            t66 = xr.r1;
            r0 = t65;
            r1 = t66;
            r14 = 0;
            if (t65 != 0) {
                *G<float>(0x347fbc) = f26;
                *G<float>(0x347fc0) = f25;
                *G<float>(0x347fc4) = f25;
                *G<float>(0x347fc8) = f25;
                *G<float>(0x347fcc) = f25;
                *G<float>(0x347fd0) = f26;
                *G<float>(0x347fd4) = f25;
                *G<float>(0x347fd8) = f25;
                *G<float>(0x347fdc) = f25;
                *G<float>(0x347fe0) = f25;
                *G<float>(0x347fe4) = f26;
                *G<float>(0x347fe8) = f25;
                r0 = 0x2fd864;
                r1 = 0x347fe0;
            }
        }
        t67 = (u32)sub_20A618(r4, 0x347fbc);
        *G<float>(r4 + 0x30) = f26;
        *G<float>(r4 + 0x34) = f26;
        *G<float>(r4 + 0x38) = f26;
        *G<u32>(r4 + 0x3c) = 0x801;
        r1 = 0;
        r0 = 0x801;
        r2 = 0;
        r14 = 0;
        r4 = r7;
    }
    *G<float>(r4 + 0x30) = f19;
    *G<float>(r4 + 0x34) = f23;
    *G<float>(r4 + 0x38) = f21;
    t68 = (!((f17 * 40.7436637878418f) < f25) ? 0 : (((f17 * 40.7436637878418f) < f25) ? 1 : r12));
    t69 = (!((f22 * 40.7436637878418f) < f25) ? 0 : (((f22 * 40.7436637878418f) < f25) ? 1 : r7));
    t70 = (!((f24 * 40.7436637878418f) < f25) ? 0 : (((f24 * 40.7436637878418f) < f25) ? 1 : r6));
    f2 = fabsf((f24 * 40.7436637878418f));
    r0 = 0x47800000;
    f0 = fabsf((f17 * 40.7436637878418f));
    f1 = fabsf((f22 * 40.7436637878418f));
    r12 = t68;
    r1 = f2u(fabsf((f17 * 40.7436637878418f)));
    r7 = t69;
    f3 = 65536.0f;
    r6 = t70;
    if ((s32)f2u(fabsf((f17 * 40.7436637878418f))) >= (s32)0x47800000) {
    L_2acaa0:
        cnd_2acaa0 = (s32)f2u((f0 - f3)) >= (s32)r0;
        r10 = f2u((f0 - f3));
        f0 = f0 - f3;
        if (cnd_2acaa0) goto L_2acaa0;
    }
    r1 = f2u(f1);
    if ((s32)f2u(f1) >= (s32)r0) {
    L_2acabc:
        cnd_2acabc = (s32)f2u((f1 - f3)) >= (s32)r0;
        r9 = f2u((f1 - f3));
        f1 = f1 - f3;
        if (cnd_2acabc) goto L_2acabc;
    }
    r1 = f2u(f2);
    if ((s32)f2u(f2) >= (s32)r0) {
    L_2acad8:
        cnd_2acad8 = (s32)f2u((f2 - f3)) >= (s32)r0;
        r5 = f2u((f2 - f3));
        f2 = f2 - f3;
        if (cnd_2acad8) goto L_2acad8;
    }
    t71 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
    t72 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
    t73 = *G<float>(0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4));
    t74 = *G<float>((0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
    t75 = *G<float>(0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4));
    t76 = *G<float>(0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4));
    t77 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
    t78 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
    t79 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
    t80 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
    t81 = *G<float>((0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
    t82 = *G<float>((0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
    t83 = ((r12 != 0) ? -(t75 + (f0 - (float)(u32)(u16)ftou(f0)) * t77) : (t75 + (f0 - (float)(u32)(u16)ftou(f0)) * t77));
    t84 = ((r7 != 0) ? -(t76 + (f1 - (float)(u32)(u16)ftou(f1)) * t79) : (t76 + (f1 - (float)(u32)(u16)ftou(f1)) * t79));
    t85 = ((r6 != 0) ? -(t73 + (f2 - (float)(u32)(u16)ftou(f2)) * t81) : (t73 + (f2 - (float)(u32)(u16)ftou(f2)) * t81));
    t86 = (t71 + (f0 - (float)(u32)(u16)ftou(f0)) * t78) * (t74 + (f2 - (float)(u32)(u16)ftou(f2)) * t82);
    t87 = (t74 + (f2 - (float)(u32)(u16)ftou(f2)) * t82) * (t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80);
    *G<float>(r4 + 0x20) = -t84;
    t88 = (t71 + (f0 - (float)(u32)(u16)ftou(f0)) * t78) * (t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80);
    *G<float>(r4) = t87;
    *G<float>(r4 + 0x10) = t85 * (t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80);
    *G<float>(r4 + 0x24) = t83 * (t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80);
    *G<float>(r4 + 0x28) = t88;
    t89 = (t83 * (t74 + (f2 - (float)(u32)(u16)ftou(f2)) * t82)) * t84 - ((t71 + (f0 - (float)(u32)(u16)ftou(f0)) * t78) * t85);
    t90 = ((t71 + (f0 - (float)(u32)(u16)ftou(f0)) * t78) * t85) * t84 - (t83 * (t74 + (f2 - (float)(u32)(u16)ftou(f2)) * t82));
    *G<float>(r4 + 4) = t89;
    *G<float>(r4 + 8) = (t83 * t85) + t86 * t84;
    *G<float>(r4 + 0x14) = t86 + (t83 * t85) * t84;
    *G<float>(r4 + 0x18) = t90;
    *G<u32>(r4 + 0xc) = r8;
    *G<u32>(r4 + 0x1c) = r8;
    *G<u32>(r4 + 0x2c) = r8;
    *G<float>(r4 + 0xc) = f16;
    *G<float>(r4 + 0x1c) = f18;
    *G<float>(r4 + 0x2c) = f20;
    *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x3c) | 0x800;
    t92 = *G<u32>(r4 + 0x3c);
    f3 = t84;
    r0 = 8 & ~t92;
    r1 = t92;
    r3 = (0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8;
    f4 = t89;
    r5 = (u32)(u16)ftou(f2) & 0xff;
    f5 = t85 * (t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80);
    f6 = t88;
    f0 = (t71 + (f0 - (float)(u32)(u16)ftou(f0)) * t78) * t85;
    f8 = t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80;
    f7 = t87;
    f9 = (t83 * t85) + t86 * t84;
    f10 = t83 * t85;
    f11 = t83 * (t72 + (f1 - (float)(u32)(u16)ftou(f1)) * t80);
    f12 = t80;
    f13 = t81;
    f14 = t82;
    f2 = t90;
    f1 = t86 + (t83 * t85) * t84;
    if ((8 & ~t92) != 0) {
        *G<u32>(r4 + 0x3c) = r1 & 0xfffff9ff;
        t93 = *G<float>(r4 + 0x34);
        t94 = *G<float>(r4 + 0x30);
        r1 = r1 & 0xfffff9ff;
        f1 = t93;
        f0 = t94;
        r0 = r4 + 0x30;
        if (t94 == t93) {
            t95 = *G<float>(r0 + 8);
            f1 = t95;
            if (f0 == t95) {
                *G<u32>(r4 + 0x3c) = r1 | 0x400;
                t96 = *G<u32>(r0);
                if (t96 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t96 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t96); }
                r0 = ((t96 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t96);
                r2 = r4;
                r1 = r1 | 0x400;
            }
        }
    }
    t97 = (u32)sub_1F952C(r4);
    t98 = (u32)sub_1F94D0(r4);
    t99 = (u32)sub_1F949C(r4);
    return r11;
}

// 0x2ace3c: machine-generated draft
GFUNC(0x2ace3c, u32, sub_2ACE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2acecc{};
    t1 = *G<u16>(r0 + 0x14);
    if (t1 == r1) { t2 = *G<u16>(r0 + 0x16); }
    r12 = r0;
    r0 = ((t1 == r1) ? t2 : t1);
    if (t1 != r1) {
        *G<u16>(r12 + 0x14) = r1;
        t4 = *G<u32>(*G<u32>(r12 + 8) + 0x10);
        r2 = t4;
        r0 = 0xffff;
        if (t4 != 0) {
        L_2ace6c:
            t5 = *G<u16>(r2);
            if (t5 <= r1) { t6 = *G<u16>(r2 + 2); }
            r3 = ((t5 <= r1) ? t6 : t5);
            if (!((t5 > r1) || (r1 > ((t5 <= r1) ? t6 : t5)))) {
                t7 = *G<u16>(r2 + 4);
                r3 = t7;
                if (t7 != 0) {
                    if (r3 == 1) goto L_2aceb8;
                    if (r3 != 2) goto L_2acf2c;
                    goto L_2acecc;
                }
                t8 = *G<u16>(r2);
                t9 = *G<u16>(r2 + 0xc);
                r3 = t8;
                r0 = (u32)(u16)(t9 + (r1 - t8));
                r1 = r1 - t8;
                goto L_2acf2c;
            L_2aceb8:
                r0 = *G<u16>((r2 + ((r1 - *G<u16>(r2)) << 1)) + 0xc);
                goto L_2acf2c;
            L_2acecc:
                t12 = *G<u16>(r2 + 0xc);
                cnd_2acecc = (r2 + 0xe) > (((r2 + 0xc) + (t12 << 2)) - 2);
                r4 = t12;
                r3 = r2 + 0xe;
                r2 = ((r2 + 0xc) + (t12 << 2)) - 2;
                if (cnd_2acecc) goto L_2acf2c;
            L_2acee4:
                t13 = r3 + ((u32)((s32)((u32)((s32)(r2 - r3) >> 2) + ((u32)((s32)(r2 - r3) >> 2) >> 0x1f)) >> 1) << 2);
                t14 = *G<u16>(t13);
                r4 = t13;
                r5 = t14;
                r2 = ((t14 > r1) ? (t13 - 4) : r2);
                r3 = ((t14 < r1) ? (t13 + 4) : r3);
                if (t14 == r1) {
                    r0 = *G<u16>(r4 + 2);
                    goto L_2acf2c;
                }
                if (r3 <= r2) goto L_2acee4;
            } else {
                t16 = *G<u32>(r2 + 8);
                r2 = t16;
                if (t16 != 0) goto L_2ace6c;
            }
        }
    L_2acf2c:
        *G<u16>(r12 + 0x16) = r0;
    }
    return r0;
}

// 0x2aeb1c: machine-generated draft
// not decompiled yet: sub_2B875C
GFUNC(0x2aeb1c, u32, sub_2AEB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t2 = *G<u32>(*G<u32>(0x2f01c0));
    r4 = 0x2f01b8;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r0 + 0xe38);
        t4 = *G<u32>(r4 + 8);
        r2 = 0x6051;
        r1 = t4 + 0x1770;
        r3 = t4;
        if (t3 == 0x6051) {
            t5 = *G<u32>(r1);
            r0 = t5;
            if (t5 == r2) goto L_2aeba8;
            t6 = *G<u32>(0x2f01a8);
            t7 = *G<u32>(0x2f01ac);
            r2 = 0x2f01a8;
            r0 = t7;
            r1 = t6;
            if (t7 <= t6) goto L_2aeba8;
            *G<u32>(r1) = 0;
            *G<u32>(r1 + 4) = 0xf0125;
            *G<u32>(r2) = r1 + 8;
            r12 = 0xf0125;
            r3 = 0;
            r14 = r1 + 8;
        } else {
            t8 = *G<u32>(r1);
            r1 = t8;
            if (t8 == r2) {
                t9 = *G<u8>(r0 + 0xe74);
                if (t9 != 0) { t10 = (u32)sub_2B875C(); }
                r0 = ((t9 != 0) ? t10 : t9);
            }
        }
    L_2aeba8:
        t11 = *G<u32>(r4 + 8);
        t13 = *G<u32>(*G<u32>(t11) + 0xe38);
        *G<u32>(t11 + 0x1770) = t13;
        r0 = t11 + 0x1770;
        r1 = t13;
    }
    return r0;
}

// 0x2b879c: machine-generated draft
// not decompiled yet: sub_129230, sub_129240, sub_2060DC
GFUNC(0x2b879c, u32, sub_2B879C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(0x3156ec);
    t3 = *G<u32>(t2 + 0x20);
    t4 = *G<u32>(t2 + 0x18);
    *G<u8>(t4 + (((t3 << 3) - t3) << 2)) = 3;
    t5 = *G<u32>((t4 + (((t3 << 3) - t3) << 2)) + 0x14);
    *G<u32>((t4 + (((t3 << 3) - t3) << 2)) + 4) = r0;
    *G<u32>((t4 + (((t3 << 3) - t3) << 2)) + 8) = r1;
    *G<u16>((t4 + (((t3 << 3) - t3) << 2)) + 0x10) = r2;
    *G<u16>((t4 + (((t3 << 3) - t3) << 2)) + 0xc) = *G<u32>((t4 + (((t3 << 3) - t3) << 2)) + 0x10);
    *G<u16>((t4 + (((t3 << 3) - t3) << 2)) + 0x12) = r3;
    t7 = *G<u32>((t4 + (((t3 << 3) - t3) << 2)) + 0x10);
    t8 = (((t5 & 0xffffffc7) | (0x38 & (t1 << 3))) & 0xfffffff8) | ((((t5 & 0xffffffc7) | (0x38 & (t1 << 3))) << 0x1a) >> 0x1d);
    *G<u16>((t4 + (((t3 << 3) - t3) << 2)) + 0xe) = t7 >> 0x10;
    *G<u32>((t4 + (((t3 << 3) - t3) << 2)) + 0x14) = (t8 & 0xfffff83f) | 0x900;
    t9 = (u32)sub_129230((t8 & 0xfffff83f) | 0x900, 0, 0, r3);
    *G<u32>(t2 + 0x20) = *G<u32>(t2 + 0x20) + 1;
    t11 = *G<u32>(0x3156f0);
    r6 = t5;
    r7 = 0x38 & (t1 << 3);
    r4 = 0x315650;
    r5 = t2;
    r8 = t4;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == t2) {
        t12 = *G<u8>(r4 + 0x12);
        r0 = t12;
        if (t12 != 0) {
            t13 = *G<u8>(r4 + 0x11);
            r0 = t13;
            if (t13 == 0) {
                *G<u8>(r4 + 0x11) = 1;
                t14 = (u32)sub_2060DC();
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return sub_129240(r0);
}

// 0x2b88ec: machine-generated draft
// not decompiled yet: sub_1AF58C, sub_202BE0
GFUNC(0x2b88ec, u32, sub_2B88EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_2b8ca0_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t9{};
    float t65{};
    bool cnd_2b89f0{}, cnd_2b8b48{}, cnd_2b8c84{}, cnd_2b8cb4{}, cnd_2b8cc0{}, cnd_2b8d10{};
    const Frame fr(296);   // 296 bytes of locals
    *G<u32>(fr + 244) = r0;
    *G<u32>(fr + 248) = r1;
    *G<u32>(fr + 252) = r2;
    *G<u32>(fr + 256) = r3;
    t1 = *G<u32>(0x2f04cc);
    t2 = *G<u32>(0x2f01a8);
    t3 = *G<u32>(0x2f01ac);
    *G<u32>(fr + 0xc4) = t1;
    r2 = t1;
    r1 = 0x2f01a8;
    r3 = 0x2f01ac;
    r12 = t2;
    r4 = t1 + 0x81c;
    r10 = t1 + 0x458;
    r7 = t1 + 0x6a0;
    if (t2 < t3) {
        *G<u32>(r12 + 4) = 0xf0232;
        *G<u32>(r12) = 0xf;
        *G<u32>(r1) = r12 + 8;
        r5 = 0xf0232;
        r8 = 0xf;
        r6 = r12 + 8;
    }
    t4 = *G<u32>(r1);
    t5 = *G<u32>(r3);
    r12 = t4;
    r2 = t5;
    if (t4 < t5) {
        *G<u32>(r12) = 1;
        *G<u32>(r12 + 4) = 0x10253;
        *G<u32>(r1) = r12 + 8;
        r6 = 0x10253;
        r5 = 1;
        r8 = r12 + 8;
    }
    t6 = *G<u32>(0x2f01a8);
    t7 = *G<u32>(0x2f01ac);
    r1 = t6;
    r2 = t7;
    r9 = 0;
    if (t6 < t7) {
        *G<u32>(r1 + 4) = 0x10245;
        *G<u32>(r1) = r9;
        *G<u32>(0x2f01a8) = r1 + 8;
        r3 = 0x10245;
        r12 = 0x2f01a8;
        r5 = r1 + 8;
    }
    t8 = *G<u32>(r4 + 8);
    r2 = t8;
    r3 = fr + 0x50;
    r8 = fr + 8;
    r5 = ((t8 > 0) ? 0x1406 : r5);
    r1 = 0;
    r12 = ((t8 > 0) ? 4 : r12);
    if (t8 > 0) {
    L_2b89bc:
        t9 = *G<u32>((r4 + (r1 << 2)) + 0xc);
        t10 = *G<u8>((r10 + ((t9 + (t9 << 1)) << 3)) + 0x15);
        if (t10 == 0) { *G<u32>(r8 + (r1 << 2)) = r12; }
        if (t10 == 0) { *G<u32>(r3 + (r1 << 2)) = r5; }
        r2 = r10 + ((t9 + (t9 << 1)) << 3);
        r6 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r2 + 4);
            *G<u32>(r8 + (r1 << 2)) = t11;
            t12 = *G<u32>(r2 + 8);
            *G<u32>(r3 + (r1 << 2)) = t12;
            r6 = t11;
            r2 = t12;
        }
        t13 = *G<u32>(r4 + 8);
        cnd_2b89f0 = t13 > (r1 + 1);
        r2 = t13;
        r1 = r1 + 1;
        if (cnd_2b89f0) goto L_2b89bc;
    }
    *G<u32>(fr + 0xb8) = r0 - 1;
    r0 = r0 - 1;
    r6 = 0;
L_2b8a0c:
    t14 = *G<u32>(fr + 0x100);
    if (t14 == 0) { t15 = *G<u32>(fr + 0xfc); }
    r0 = ((t14 == 0) ? t15 : t14);
    r11 = ((t14 == 0) ? (r6 + ((t14 == 0) ? t15 : t14)) : 0);
    if (t14 != 0) {
        t16 = *G<u32>(fr + 0xf8);
        r0 = t16;
        if (t16 != 1) {
            if (r0 != 2) goto L_2b8ad0;
        } else {
            t18 = *G<u32>(*G<u32>(fr + 0xc4) + 0x5d8);
            r0 = t18;
            if (t18 != 0) {
                t19 = *G<u32>(fr + 0xfc);
                t21 = (u32)sub_1AF58C((t19 + r6) + *G<u32>(r7), fr + 0, 1);
                t22 = *G<u8>(fr + 0);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r11 = t22;
                goto L_2b8ad0;
            }
            t23 = *G<u32>(fr + 0xfc);
            t24 = *G<u32>(r7 + 0x48);
            t25 = *G<u8>(t24 + (t23 + r6));
            r0 = t23 + r6;
            r1 = t24;
            r11 = t25;
            goto L_2b8ad0;
        }
        t27 = *G<u32>(*G<u32>(fr + 0xc4) + 0x5d8);
        r0 = t27;
        if (t27 != 0) {
            t28 = *G<u32>(fr + 0xfc);
            t30 = (u32)sub_1AF58C((t28 + (r6 << 1)) + *G<u32>(r7), fr + 0, 2);
            t31 = *G<u16>(fr + 0);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r11 = t31;
        } else {
            t32 = *G<u32>(fr + 0xfc);
            t33 = *G<u32>(r7 + 0x48);
            t34 = *G<u16>(t33 + (t32 + (r6 << 1)));
            r0 = t32 + (r6 << 1);
            r1 = t33;
            r11 = t34;
        }
    }
L_2b8ad0:
    t35 = *G<u32>(r4 + 8);
    r0 = t35;
    r5 = 0;
    if (t35 > 0) {
    L_2b8ae0:
        t36 = *G<u32>((r4 + (r5 << 2)) + 0xc);
        t37 = *G<u32>((r10 + ((t36 + (t36 << 1)) << 3)) + 0x10);
        if (t37 != 0) { t38 = *G<u8>((r10 + ((t36 + (t36 << 1)) << 3)) + 0x15); }
        t39 = (t37 == 0) || (((t37 != 0) ? t38 : (r10 + ((t36 + (t36 << 1)) << 3))) == 0);
        r0 = r7 + (t36 << 2);
        r1 = ((t37 != 0) ? t38 : (r10 + ((t36 + (t36 << 1)) << 3)));
        r2 = t37;
        if (t39 == 0) {
            t40 = *G<u32>(r0 + 4);
            t42 = (u32)sub_1AF58C((*G<u32>(r0 + 0x8c) * r11) + t40, fr + 0xd8, 0x10);
            r1 = 0;
            r0 = fr + 0xd8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t43 = *G<u32>(r0 + 0x4c);
            t44 = *G<u32>(r0 + 0x8c);
            r1 = t43;
            r0 = (t44 * r11) + t43;
        }
        t45 = *G<u32>((fr + 0x50) + (r5 << 2));
        r1 = t45;
        if (t45 != 0x1400) {
            cnd_2b8b48 = (r1 - 0x1400) == 1;
            r1 = r1 - 0x1401;
            if (cnd_2b8b48) goto L_2b8c04;
            if (r1 != 1) {
                if (r1 != 5) goto L_2b8c44;
                *G<float>(fr + 0x90) = *G<float>(r0);
                *G<float>(fr + 0x94) = *G<float>(r0 + 4);
                *G<float>(fr + 0x98) = *G<float>(r0 + 8);
                f0 = *G<float>(r0 + 0xc);
                goto L_2b8c40;
            }
            t50 = (u32)(s32)*G<s16>(r0);
            *G<float>(fr + 0x90) = (float)(s32)t50;
            t51 = (u32)(s32)*G<s16>(r0 + 2);
            *G<float>(fr + 0x94) = (float)(s32)t51;
            t52 = (u32)(s32)*G<s16>(r0 + 4);
            *G<float>(fr + 0x98) = (float)(s32)t52;
            t53 = (u32)(s32)*G<s16>(r0 + 6);
            r1 = t52;
            f0 = (float)(s32)t53;
            r0 = t53;
            goto L_2b8c40;
        }
        t54 = (u32)(s32)*G<s8>(r0);
        *G<float>(fr + 0x90) = (float)(s32)t54;
        t55 = (u32)(s32)*G<s8>(r0 + 1);
        *G<float>(fr + 0x94) = (float)(s32)t55;
        t56 = (u32)(s32)*G<s8>(r0 + 2);
        *G<float>(fr + 0x98) = (float)(s32)t56;
        t57 = (u32)(s32)*G<s8>(r0 + 3);
        r1 = t56;
        f0 = (float)(s32)t57;
        r0 = t57;
        goto L_2b8c40;
    L_2b8c04:
        *G<float>(fr + 0x90) = (float)*G<u8>(r0);
        *G<float>(fr + 0x94) = (float)*G<u8>(r0 + 1);
        t60 = *G<u8>(r0 + 2);
        *G<float>(fr + 0x98) = (float)t60;
        t61 = *G<u8>(r0 + 3);
        r1 = t60;
        f0 = (float)t61;
        r0 = t61;
    L_2b8c40:
        *G<float>(fr + 0x9c) = f0;
    L_2b8c44:
        t62 = *G<u32>(r8 + (r5 << 2));
        if (t62 == 1) { *G<u32>(fr + 0xa4) = r9; }
        if ((t62 == 1) || (t62 == 2)) { *G<u32>(fr + 0xa8) = r9; }
        t63 = (((t62 != 1) && (t62 != 2)) ? (t62 == 3) : ((t62 == 1) || (t62 == 2)));
        t64 = (((t62 != 1) && (t62 != 2)) ? (t62 == 3) : ((t62 == 1) || (t62 == 2)));
        if (t64 != 0) { *G<u32>(fr + 0xac) = ((t63 != 0) ? 0x3f0000 : r0); }
        r1 = t62;
        r0 = ((t63 != 0) ? 0x3f0000 : r0);
        r3 = (((s32)t62 > (s32)0) ? (fr + 0x90) : r3);
        r2 = (((s32)t62 > (s32)0) ? (fr + 0xa0) : r2);
        if ((s32)t62 > (s32)0) {
        L_2b8c74:
            t65 = *G<float>(r3);
            f0 = t65;
            r3 = r3 + 4;
            r0 = f2u(t65);
            r12 = f2u(t65) & 0x7fffffff;
            if ((f2u(t65) & 0x7fffffff) != 0) {
                t66 = (((s32)(((r0 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r0 << 1) >> 0x18) - 0x40) < (s32)0) ? (r0 >> 0x1f) : r0) << 0x17) : (((s32)(((r0 << 1) >> 0x18) - 0x40) < (s32)0) ? (r0 >> 0x1f) : r0));
                cnd_2b8c84 = (s32)(((r0 << 1) >> 0x18) - 0x40) < (s32)0;
                r12 = ((r0 << 1) >> 0x18) - 0x40;
                r0 = t66;
                if (cnd_2b8c84) goto L_2b8cb4;
            }
            r14 = (r0 << 9) >> 0x10;
            sv_2b8ca0_r0 = (((r0 << 9) >> 0x10) | (r12 << 0x10)) | ((r0 >> 0x1f) << 0x17);
            r12 = ((r0 << 9) >> 0x10) | (r12 << 0x10);
            r0 = sv_2b8ca0_r0;
        L_2b8cb4:
            *G<u32>(r2) = r0;
            cnd_2b8cb4 = r1 != 1;
            r1 = r1 - 1;
            r2 = r2 + 4;
            if (cnd_2b8cb4) goto L_2b8c74;
        }
        t67 = *G<u32>(fr + 0xa8);
        *G<u32>(fr + 0xc8) = (t67 >> 0x10) | (*G<u32>(fr + 0xac) << 8);
        t69 = *G<u32>(fr + 0xa4);
        *G<u32>(fr + 0xcc) = ((t69 << 8) >> 0x10) | (*G<u32>(fr + 0xa8) << 0x10);
        t71 = *G<u32>(fr + 0xa0);
        *G<u32>(fr + 0xd0) = t71 | (*G<u32>(fr + 0xa4) << 0x18);
        t73 = (u32)sub_202BE0(0x233, 3, fr + 0xc8);
        t74 = *G<u32>(r4 + 8);
        cnd_2b8cc0 = t74 > (r5 + 1);
        r0 = t74;
        r1 = 3;
        r2 = fr + 0xc8;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_2b8cc0) goto L_2b8ae0;
    }
    t75 = *G<u32>(fr + 0xb8);
    cnd_2b8d10 = t75 > r6;
    r0 = t75;
    r6 = ((t75 > r6) ? (r6 + 1) : r6);
    if (cnd_2b8d10) goto L_2b8a0c;
    t76 = *G<u32>(0x2f01a8);
    t77 = *G<u32>(0x2f01ac);
    r1 = 0x2f01a8;
    r2 = 0x2f01ac;
    r3 = t76;
    r0 = t77;
    if (t76 < t77) {
        *G<u32>(r3) = 1;
        *G<u32>(r3 + 4) = 0x10245;
        *G<u32>(r1) = r3 + 8;
        r12 = 0x10245;
        r4 = 1;
        r5 = r3 + 8;
    }
    t78 = *G<u32>(r1);
    t79 = *G<u32>(r2);
    r12 = t78;
    r0 = t79;
    if (t78 < t79) {
        *G<u32>(r12) = 1;
        *G<u32>(r12 + 4) = 0xf0231;
        *G<u32>(r1) = r12 + 8;
        r4 = 0xf0231;
        r0 = 1;
        r5 = r12 + 8;
    }
    t80 = *G<u32>(r1);
    t81 = *G<u32>(r2);
    r3 = t80;
    r0 = t81;
    if (t80 < t81) {
        *G<u32>(r3) = r9;
        *G<u32>(r3 + 4) = 0x10253;
        *G<u32>(r1) = r3 + 8;
        r12 = 0x10253;
        r4 = r3 + 8;
    }
    t82 = *G<u32>(r2);
    t83 = *G<u32>(r1);
    r2 = t82;
    r0 = t83;
    if (t83 < t82) {
        *G<u32>(r0) = 1;
        *G<u32>(r0 + 4) = 0xf0111;
        *G<u32>(r1) = r0 + 8;
        r12 = 0xf0111;
        r3 = 1;
        r4 = r0 + 8;
    }
    return r0;
}

// 0x2b9074: machine-generated draft
// not decompiled yet: sub_128D80, sub_1AF474, sub_2027E8, sub_202EB8, sub_2BF8D8
GFUNC(0x2b9074, u32, sub_2B9074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2b9074{}, cnd_2b9090{}, cnd_2b9180{};
    t1 = *G<u32>(0x2f04cc);
    cnd_2b9074 = r1 == 0;
    r6 = r1;
    r8 = r2;
    r10 = r3;
    r9 = t1;
    r1 = 0x2f04cc;
    if (!(cnd_2b9074)) {
        t2 = *G<u32>(0x2f0500);
        if (((u32)(u16)r0 - 0x8800) == 0x92) { t3 = *G<u32>(t2 + 0x808); }
        cnd_2b9090 = ((u32)(u16)r0 - 0x8800) == 0x92;
        r2 = 0x2f0500;
        r1 = (u32)(u16)r0 - 0x8892;
        r5 = (r0 >> 0x10) << 0x10;
        r7 = ((((u32)(u16)r0 - 0x8800) == 0x92) ? t3 : r7);
        r0 = t2;
        if (!(cnd_2b9090)) {
            if (r1 == 1) { t4 = *G<u32>(r0 + 0x80c); }
            r7 = ((r1 == 1) ? t4 : r7);
            if (r1 != 1) goto L_2b91c8;
        }
        t5 = *G<u32>(r7 + 8);
        t6 = ((((((r5 & 0xff000000) == 0) ? (r5 | 0x1000000) : r5) & 0xff0000) == 0) ? ((((r5 & 0xff000000) == 0) ? (r5 | 0x1000000) : r5) | 0x10000) : (((r5 & 0xff000000) == 0) ? (r5 | 0x1000000) : r5));
        t7 = *G<u32>(t5);
        r4 = t5;
        r5 = t6;
        r0 = t7;
        if (t7 != 0) {
            t8 = *G<u32>(r4 + 0xc);
            if (t8 == r6) { t9 = *G<u32>(r4 + 0x18); }
            r0 = ((t8 == r6) ? t9 : t8);
            if ((t8 == r6) && (((t8 == r6) ? t9 : t8) == r5)) goto L_2b912c;
            t10 = (u32)sub_2027E8(r7, 0, 0, 0, f0);
            t11 = *G<u32>(r4);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 0) goto L_2b912c;
        }
        *G<u32>(r4 + 0x10) = (u32)(u16)r10;
        *G<u32>(r4 + 0x18) = r5;
        *G<u32>(r4 + 0xc) = r6;
        t12 = (u32)sub_2BF8D8(r7, 0, 0, 0, f0);
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_2b91c8;
    L_2b912c:
        if (r8 != 0) {
            *G<u32>(r4 + 8) = r8;
            t14 = ((((r5 - 0x1000000) != 0x10000) && ((r5 - 0x1010000) != 0x10000)) ? ((r5 - 0x1010000) == 0x20000) : (((r5 - 0x1000000) == 0x10000) || ((r5 - 0x1010000) == 0x10000)));
            r0 = r5 - 0x1010000;
            r1 = r8;
            if (t14 == 0) {
                if (r0 == 0x1000000) { *G<u32>(r4) = r1; }
            } else {
                t15 = *G<u32>(r4 + 4);
                t17 = (u32)sub_202EB8(t15, r1, *G<u32>(r4 + 0xc), r3);
                r0 = t17;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            if (((r5 - 0x1000000) == 0x20000) || ((r5 - 0x1020000) == 0x10000)) { t18 = *G<u32>(r4 + 0xc); }
            if (((r5 - 0x1000000) == 0x20000) || ((r5 - 0x1020000) == 0x10000)) { t19 = *G<u32>(r4); }
            if (((r5 - 0x1000000) == 0x20000) || ((r5 - 0x1020000) == 0x10000)) { t20 = *G<u32>(r4 + 4); }
            r0 = ((((r5 - 0x1000000) == 0x20000) || ((r5 - 0x1020000) == 0x10000)) ? t19 : (r5 - 0x1020000));
            r2 = ((((r5 - 0x1000000) == 0x20000) || ((r5 - 0x1020000) == 0x10000)) ? t18 : r2);
            r1 = ((((r5 - 0x1000000) == 0x20000) || ((r5 - 0x1020000) == 0x10000)) ? t20 : r1);
            if (!(((r5 - 0x1000000) == 0x20000) || ((r5 - 0x1020000) == 0x10000))) {
                t21 = ((r0 != 0x1000000) ? (((r0 != 0x1000000) ? (r0 - 0x1000000) : r0) - 0x10000) : ((r0 != 0x1000000) ? (r0 - 0x1000000) : r0));
                cnd_2b9180 = (r0 != 0x1000000) && (((r0 != 0x1000000) ? (r0 - 0x1000000) : r0) != 0x10000);
                r0 = t21;
                if (cnd_2b9180) goto L_2b91a0;
                t22 = *G<u32>(r4);
                t23 = *G<u32>(r4 + 8);
                t24 = *G<u32>(r4 + 0xc);
                r1 = t23;
                r0 = t22;
                r2 = t24;
            }
            t25 = (u32)sub_1AF474(r0, r1, r2);
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2b91a0:
            r0 = r5 - 0x1010000;
            if (!(((r5 - 0x1000000) != 0x10000) && ((r5 - 0x1010000) != 0x1000000))) {
                t26 = *G<u32>(r4);
                t28 = (u32)sub_128D80(t26, *G<u32>(r4 + 0xc));
                r0 = t28;
                r4 = r4 + 0xc;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t29 = *G<u32>(r9);
        *G<u32>(r9) = t29 | 2;
        r0 = t29 | 2;
    }
L_2b91c8:
    return r0;
}

// 0x2b91d4: machine-generated draft
// not decompiled yet: sub_1AEA34, sub_2BF800
GFUNC(0x2b91d4, u32, sub_2B91D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2b91d4{}, cnd_2b9258{};
    u32 fl_2b91d4a{}, fl_2b91d4b{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<u32>(fr + 0x50);
    t2 = *G<u32>(fr + 0x54);
    t3 = *G<u32>(fr + 0x48);
    t4 = *G<u32>(0x2f04cc);
    t5 = (u32)sub_2BF800(r2, fr + 0x1c, fr + 0x20);
    t6 = (((((r0 >> 0x10) << 0x10) & 0xff000000) == 0) ? (((r0 >> 0x10) << 0x10) | 0x1000000) : ((r0 >> 0x10) << 0x10));
    cnd_2b91d4 = (u32)(u16)r0 == 0x8517;
    fl_2b91d4a = (u32)(u16)r0;
    fl_2b91d4b = 0x8517;
    r12 = (u32)(u16)r0 - 0x8517;
    r10 = 0x1401;
    r5 = r1;
    r7 = t1;
    r8 = t2;
    r9 = r3;
    r6 = t3;
    r2 = 0 - r1;
    r4 = t4;
    r14 = 0;
    r1 = 0x2f04f8;
    r3 = (u32)(u16)r0;
    r0 = (((t6 & 0xff0000) == 0) ? (t6 | 0x10000) : t6);
    if (!(cnd_2b91d4)) {
        if ((s32)fl_2b91d4a >= (s32)fl_2b91d4b) goto L_2b9270;
        r12 = r3 - 0xde1;
        if ((r3 - 0xd00) == 0xe1) goto L_2b92fc;
        cnd_2b9258 = ((r12 - 0x7400) == 0x334) || ((r12 - 0x7734) == 1);
        r12 = r12 - 0x7734;
        if (cnd_2b9258) goto L_2b9280;
    L_2b9268:
        return r0;
    L_2b9270:
        if (((r12 != 1) && (r12 != 2)) && (r12 != 3)) goto L_2b9268;
    }
L_2b9280:
    t7 = *G<u32>(r4 + 0x58);
    t8 = *G<u32>(r1);
    t9 = *G<u32>((r4 + (t7 << 2)) + 0x68);
    if (t9 == 0) { t10 = *G<u32>(t8 + 4); }
    r12 = ((t9 == 0) ? t10 : t7);
    r1 = t8;
    r11 = t9;
    if (t9 != 0) {
        t11 = *G<u32>((r1 + (r12 << 2)) + 0x81c);
        t12 = *G<u32>(t11);
        r1 = t11;
        r12 = t12;
    }
    t13 = *G<u8>(fr + 0x20);
    *G<u32>(fr + 0x18) = r0;
    t14 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x14) = t13;
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0xc) = r8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = t14;
    *G<u32>(fr + 8) = r10;
    t15 = (u32)sub_1AEA34(r12, (r12 + ((r3 + (r3 << 4)) << 2)) - 0x235960, ((r5 == 0) ? 1 : r2), r9, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2b9358;
L_2b92fc:
    t16 = *G<u32>(r4 + 0x58);
    t17 = *G<u32>(r1);
    t18 = *G<u32>((r4 + (t16 << 2)) + 0x5c);
    if (t18 != 0) { t19 = *G<u32>(((t18 != 0) ? (t17 + (t16 << 2)) : t17) + 0x810); }
    t20 = *G<u32>(((t18 != 0) ? t19 : ((t18 != 0) ? (t17 + (t16 << 2)) : t17)));
    t21 = *G<u8>(fr + 0x20);
    *G<u32>(fr + 0x18) = r0;
    t22 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x14) = t21;
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0xc) = r8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = t22;
    *G<u32>(fr + 8) = r10;
    t23 = (u32)sub_1AEA34(t20, t20 + 0x34, ((r5 == 0) ? 1 : r2), r9, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t23;
    r14 = 0;
L_2b9358:
    t24 = *G<u32>(r4 + 0x58);
    t25 = *G<u32>(r4 + (((t24 + 0xa) >> 5) << 2));
    *G<u32>(r4 + (((t24 + 0xa) >> 5) << 2)) = t25 | lslr(1, ((t24 + 0xa) & 0x1f));
    return t25 | lslr(1, ((t24 + 0xa) & 0x1f));
}

// 0x2b9950: machine-generated draft
EXTRA_RESULTS(0x2b9950, 2)
GFUNC(0x2b9950, u32, sub_2B9950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t27{}, t28{}, t32{};
    bool cnd_2b9950{}, cnd_2b997c{}, cnd_2b9a20{}, cnd_2b9a2c{}, cnd_2b9a64{}, cnd_2b9ae8{}, cnd_2b9af4{}, cnd_2b9b34{};
    u32 fl_2b9a14a{}, fl_2b9a14b{}, fl_2b9adca{}, fl_2b9adcb{};
    t1 = *G<u32>(0x2f04f8);
    t2 = *G<u32>(0x2f04cc);
    cnd_2b9950 = (r0 - 0xd00) == 0xe1;
    r6 = r0 - 0xde1;
    r3 = t1;
    r4 = 0x2803;
    r5 = 0x6790;
    r12 = r1 - 0x2803;
    r0 = t2;
    if (cnd_2b9950) goto L_2b99e8;
    cnd_2b997c = (r6 - 0x7700) != 0x32;
    r6 = r6 - 0x7732;
    if (!(cnd_2b997c)) {
        t3 = *G<u32>(r0 + 0x58);
        t4 = *G<u32>((r0 + (t3 << 2)) + 0x68);
        if (t4 != 0) { t5 = *G<u32>(((t4 != 0) ? (r3 + (t3 << 2)) : t4) + 0x81c); }
        if (t4 != 0) { t6 = *G<u32>(((t4 != 0) ? t5 : ((t4 != 0) ? (r3 + (t3 << 2)) : t4))); }
        t7 = ((t4 != 0) ? t6 : ((t4 != 0) ? t5 : ((t4 != 0) ? (r3 + (t3 << 2)) : t4)));
        if (t4 == 0) { t8 = *G<u32>(r3 + 4); }
        r6 = t3;
        r0 = ((t4 == 0) ? t8 : t7);
        if (r1 != r5) goto L_2b9adc;
        *G<u32>(r2) = *G<u32>(r0 + 0x34);
        *G<u32>(r2 + 4) = *G<u32>(r0 + 0x78);
        *G<u32>(r2 + 8) = *G<u32>(r0 + 0xbc);
        *G<u32>(r2 + 0xc) = *G<u32>(r0 + 0x100);
        t13 = *G<u32>(r0 + 0x144);
        *G<u32>(r2 + 0x10) = t13;
        t14 = *G<u32>(r0 + 0x188);
        *G<u32>(r2 + 0x14) = t14;
        r1 = t13;
        r0 = t14;
    }
L_2b99e0:
    return (xr.r1 = r1, r0);
L_2b99e8:
    t15 = *G<u32>(r0 + 0x58);
    t16 = *G<u32>((r0 + (t15 << 2)) + 0x5c);
    if (t16 != 0) { t17 = *G<u32>(((t16 != 0) ? (r3 + (t15 << 2)) : t16) + 0x810); }
    if (t16 != 0) { t18 = *G<u32>(((t16 != 0) ? t17 : ((t16 != 0) ? (r3 + (t15 << 2)) : t16))); }
    t19 = ((t16 != 0) ? t18 : ((t16 != 0) ? t17 : ((t16 != 0) ? (r3 + (t15 << 2)) : t16)));
    if (t16 == 0) { t20 = *G<u32>(r3); }
    if (r1 == r5) { t21 = *G<u32>(((t16 == 0) ? t20 : t19) + 0x34); }
    r6 = t15;
    r0 = ((r1 == r5) ? t21 : ((t16 == 0) ? t20 : t19));
    if (r1 == r5) goto L_2b9b4c;
    fl_2b9a14a = r1;
    fl_2b9a14b = r4;
    if (r1 == r4) goto L_2b9b58;
    if ((s32)fl_2b9a14a <= (s32)fl_2b9a14b) {
        cnd_2b9a20 = (r1 - 0x1000) == 4;
        r1 = r1 - 0x1004;
        if (cnd_2b9a20) goto L_2b9a84;
        cnd_2b9a2c = (r1 - 0x1400) == 0x3fc;
        r1 = r1 - 0x17fc;
        if (cnd_2b9a2c) goto L_2b9a74;
        if (r1 == 1) { t22 = *G<u32>(r0 + 4); }
        r0 = ((r1 == 1) ? t22 : r0);
        if (r1 == 1) goto L_2b9b4c;
        if (r1 != 2) goto L_2b99e0;
        goto L_2b9a7c;
    }
    r1 = r12 - 0x5937;
    if ((r12 - 0x5900) == 0x37) goto L_2b9acc;
    if (r1 == 0x57) goto L_2b9ad4;
    cnd_2b9a64 = (r1 - 0x300) != 0xc7;
    r1 = r1 - 0x3c7;
    if (cnd_2b9a64) goto L_2b99e0;
    goto L_2b9b40;
L_2b9a74:
    r0 = *G<u32>(r0);
    goto L_2b9b4c;
L_2b9a7c:
    r0 = *G<u32>(r0 + 8);
    goto L_2b9b4c;
L_2b9a84:
    *G<u32>(r2) = ftos(*G<float>(r0 + 0x18));
    *G<u32>(r2 + 4) = ftos(*G<float>(r0 + 0x1c));
    t27 = *G<float>(r0 + 0x20);
    *G<u32>(r2 + 8) = ftos(t27);
    t28 = *G<float>(r0 + 0x24);
    *G<u32>(r2 + 0xc) = ftos(t28);
    return (xr.r1 = ftos(t27), ftos(t28));
L_2b9acc:
    r0 = *G<u32>(r0 + 0x14);
    goto L_2b9b4c;
L_2b9ad4:
    r0 = *G<u8>(r0 + 0x30);
    goto L_2b9b4c;
L_2b9adc:
    fl_2b9adca = r1;
    fl_2b9adcb = r4;
    if (r1 == r4) goto L_2b9b58;
    if ((s32)fl_2b9adca <= (s32)fl_2b9adcb) {
        cnd_2b9ae8 = (r1 - 0x1000) == 4;
        r1 = r1 - 0x1004;
        if (cnd_2b9ae8) goto L_2b9a84;
        cnd_2b9af4 = (r1 - 0x1400) == 0x3fc;
        r1 = r1 - 0x17fc;
        if (cnd_2b9af4) goto L_2b9a74;
        if (r1 == 1) { t31 = *G<u32>(r0 + 4); }
        if (r1 == 1) { *G<u32>(r2) = ((r1 == 1) ? t31 : r0); }
        r0 = ((r1 == 1) ? t31 : r0);
        if (r1 == 1) goto L_2b99e0;
        if (r1 == 2) goto L_2b9a7c;
        return (xr.r1 = r1, r0);
    }
    r1 = r12 - 0x5937;
    if ((r12 - 0x5900) == 0x37) goto L_2b9acc;
    if (r1 == 0x57) goto L_2b9ad4;
    cnd_2b9b34 = (r1 - 0x300) != 0xc7;
    r1 = r1 - 0x3c7;
    if (cnd_2b9b34) goto L_2b99e0;
L_2b9b40:
    t32 = *G<float>(r0 + 0x28);
    f0 = u2f(ftos(t32));
    r0 = ftos(t32);
L_2b9b4c:
    *G<u32>(r2) = r0;
    return (xr.r1 = r1, r0);
L_2b9b58:
    r0 = *G<u32>(r0 + 0xc);
    goto L_2b9b4c;
}

// 0x2b9b70: machine-generated draft
// not decompiled yet: sub_1AEA34, sub_2BF800
GFUNC(0x2b9b70, u32, sub_2B9B70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2b9b70{}, cnd_2b9c14{};
    u32 fl_2b9be8a{}, fl_2b9be8b{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<u32>(fr + 0x50);
    t2 = *G<u32>(fr + 0x54);
    t3 = *G<u32>(fr + 0x58);
    t4 = *G<u32>(fr + 0x48);
    t5 = *G<u32>(0x2f04cc);
    t6 = (u32)sub_2BF800(t1, fr + 0x1c, fr + 0x20);
    cnd_2b9b70 = (((r0 >> 0x10) << 0x10) & 0xff000000) != 0;
    r6 = r1;
    r10 = r0;
    r9 = r3;
    r8 = t2;
    r2 = 0;
    r5 = t3;
    r7 = t4;
    r4 = t5;
    r12 = (r0 >> 0x10) << 0x10;
    r14 = 0;
    r3 = 0;
    r1 = (u32)(u16)r0;
    r0 = t6;
    if (!(cnd_2b9b70)) {
        r12 = r12 | ((r5 == 0) ? 0x2000000 : ((r5 != 0) ? 0x1000000 : r0));
        r0 = ((r5 == 0) ? 0x2000000 : ((r5 != 0) ? 0x1000000 : r0));
    }
    if ((r12 & 0xff0000) == 0) {
        r12 = r12 | ((r5 == 0) ? 0x30000 : ((r5 != 0) ? 0x10000 : r0));
        r0 = ((r5 == 0) ? 0x30000 : ((r5 != 0) ? 0x10000 : r0));
    }
    fl_2b9be8a = r1;
    fl_2b9be8b = 0x8517;
    r2 = 0 - r6;
    r0 = 0x2f04f8;
    r3 = 0;
    r10 = r1 - 0x8517;
    if (r1 != 0x8517) {
        if ((s32)fl_2b9be8a >= (s32)fl_2b9be8b) goto L_2b9c2c;
        r10 = r1 - 0xde1;
        if ((r1 - 0xd00) == 0xe1) goto L_2b9ca0;
        cnd_2b9c14 = ((r10 - 0x7400) == 0x334) || ((r10 - 0x7734) == 1);
        r10 = r10 - 0x7734;
        if (cnd_2b9c14) goto L_2b9c3c;
    L_2b9c24:
        return r0;
    L_2b9c2c:
        if (((r10 != 1) && (r10 != 2)) && (r10 != 3)) goto L_2b9c24;
    }
L_2b9c3c:
    t7 = *G<u32>(r4 + 0x58);
    t8 = *G<u32>(r0);
    t9 = *G<u32>((r4 + (t7 << 2)) + 0x68);
    if (t9 == 0) { t10 = *G<u32>(t8 + 4); }
    t11 = ((t9 != 0) ? (((t9 == 0) ? t10 : t8) + (t7 << 2)) : ((t9 == 0) ? t10 : t8));
    t12 = *G<u8>(fr + 0x20);
    if (t9 != 0) { t13 = *G<u32>(t11 + 0x81c); }
    if (t9 != 0) { t14 = *G<u32>(((t9 != 0) ? t13 : t11)); }
    *G<u32>(fr + 0xc) = r5;
    *G<u32>(fr + 0x10) = r3;
    *G<u32>(fr + 0x14) = t12;
    *G<u32>(fr + 0x18) = r12;
    t15 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = t15;
    *G<u32>(fr + 8) = r8;
    t16 = ((t9 != 0) ? t14 : ((t9 != 0) ? t13 : t11)) + ((r1 + (r1 << 4)) << 2);
    r10 = fr + 4;
    r0 = ((t9 != 0) ? t14 : ((t9 != 0) ? t13 : t11));
    r11 = fr + 0x10;
    r3 = r9;
    r1 = 0xffdca6a0 + t16;
    r2 = ((r6 == 0) ? 1 : r2);
    goto L_2b9cf4;
L_2b9ca0:
    t17 = *G<u32>(r4 + 0x58);
    t18 = *G<u32>(r0);
    t19 = *G<u32>((r4 + (t17 << 2)) + 0x5c);
    t20 = *G<u8>(fr + 0x20);
    if (t19 != 0) { t21 = *G<u32>(((t19 != 0) ? (t18 + (t17 << 2)) : t18) + 0x810); }
    t22 = *G<u32>(((t19 != 0) ? t21 : ((t19 != 0) ? (t18 + (t17 << 2)) : t18)));
    *G<u32>(fr + 0x10) = r3;
    *G<u32>(fr + 0xc) = r5;
    *G<u32>(fr + 0x14) = t20;
    *G<u32>(fr + 0x18) = r12;
    t23 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = t23;
    *G<u32>(fr + 8) = r8;
    r1 = t22 + 0x34;
    r0 = t22;
    r10 = fr + 4;
    r2 = ((r6 == 0) ? 1 : r2);
    r3 = r9;
L_2b9cf4:
    t24 = (u32)sub_1AEA34(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t25 = *G<u32>(r4 + 0x58);
    t26 = *G<u32>(r4 + (((t25 + 0xa) >> 5) << 2));
    *G<u32>(r4 + (((t25 + 0xa) >> 5) << 2)) = t26 | lslr(1, ((t25 + 0xa) & 0x1f));
    return t26 | lslr(1, ((t25 + 0xa) & 0x1f));
}

// 0x2b9d48: machine-generated draft
EXTRA_RESULTS(0x2b9d48, 2)
GFUNC(0x2b9d48, u32, sub_2B9D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{};
    bool cnd_2b9d48{}, cnd_2b9d78{}, cnd_2b9db0{}, cnd_2b9dbc{}, cnd_2b9e04{}, cnd_2b9e10{}, cnd_2b9e54{}, cnd_2b9f58{};
    u32 fl_2b9d84a{}, fl_2b9d84b{}, fl_2b9ddca{}, fl_2b9ddcb{};
    t1 = *G<u32>(0x2f04f8);
    t2 = *G<u32>(0x2f04cc);
    cnd_2b9d48 = (r0 - 0xd00) == 0xe1;
    r3 = t2;
    r5 = r0 - 0xde1;
    r4 = 0x2803;
    f2 = 1.0f;
    f0 = 0.0f;
    r12 = r1 - 0x2803;
    r0 = t1;
    if (!(cnd_2b9d48)) {
        cnd_2b9d78 = (r5 - 0x7700) != 0x32;
        r5 = r5 - 0x7732;
        if (cnd_2b9d78) goto L_2b9f3c;
        t3 = *G<u32>(r3 + 0x58);
        t4 = *G<u32>((r3 + (t3 << 2)) + 0x68);
        if (t4 != 0) { t5 = *G<u32>(((t4 != 0) ? (r0 + (t3 << 2)) : r0) + 0x81c); }
        if (t4 != 0) { t6 = *G<u32>(((t4 != 0) ? t5 : ((t4 != 0) ? (r0 + (t3 << 2)) : r0))); }
        t7 = ((t4 != 0) ? t6 : ((t4 != 0) ? t5 : ((t4 != 0) ? (r0 + (t3 << 2)) : r0)));
        if (t4 == 0) { t8 = *G<u32>(t7 + 4); }
        fl_2b9d84a = r1;
        fl_2b9d84b = r4;
        r5 = t3;
        r6 = t4;
        r0 = ((t4 == 0) ? t8 : t7);
        if (r1 == r4) goto L_2b9f98;
        if ((s32)fl_2b9d84a > (s32)fl_2b9d84b) goto L_2b9f44;
        cnd_2b9db0 = (r1 - 0x1000) == 4;
        r1 = r1 - 0x1004;
        if (cnd_2b9db0) goto L_2b9fac;
        cnd_2b9dbc = (r1 - 0x1400) == 0x3fc;
        r1 = r1 - 0x17fc;
        if (cnd_2b9dbc) goto L_2b9f84;
        if (r1 == 1) goto L_2b9f70;
        if (r1 != 2) goto L_2b9f3c;
    } else {
        t9 = *G<u32>(r3 + 0x58);
        t10 = *G<u32>((r3 + (t9 << 2)) + 0x5c);
        if (t10 != 0) { t11 = *G<u32>(((t10 != 0) ? (r0 + (t9 << 2)) : r0) + 0x810); }
        t12 = *G<u32>(((t10 != 0) ? t11 : ((t10 != 0) ? (r0 + (t9 << 2)) : r0)));
        fl_2b9ddca = r1;
        fl_2b9ddcb = r4;
        r5 = t9;
        r6 = t10;
        r0 = t12;
        if (r1 == r4) goto L_2b9f98;
        if ((s32)fl_2b9ddca > (s32)fl_2b9ddcb) goto L_2b9e40;
        cnd_2b9e04 = (r1 - 0x1000) == 4;
        r1 = r1 - 0x1004;
        if (cnd_2b9e04) goto L_2b9e64;
        cnd_2b9e10 = (r1 - 0x1400) == 0x3fc;
        r1 = r1 - 0x17fc;
        if (cnd_2b9e10) goto L_2b9f84;
        if (r1 == 1) goto L_2b9f70;
        if (r1 != 2) goto L_2b9f3c;
    }
    t13 = *G<float>(r2);
    *G<u32>(r0 + 8) = ftos(t13);
    f0 = u2f(ftos(t13));
    r1 = ftos(t13);
    goto L_2b9f1c;
L_2b9e40:
    r1 = r12 - 0x5937;
    if ((r12 - 0x5900) == 0x37) goto L_2ba054;
    if (r1 == 0x57) goto L_2b9efc;
    cnd_2b9e54 = (r1 - 0x300) != 0xc7;
    r1 = r1 - 0x3c7;
    if (cnd_2b9e54) goto L_2b9f3c;
    goto L_2b9f64;
L_2b9e64:
    t14 = *G<float>(r2);
    f1 = fselect((t14 <= f0), f0, t14);
    if (!(t14 <= f0)) {
        r1 = f2u(f1);
        f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f2 : f1);
    }
    *G<float>(r0 + 0x18) = f1;
    t15 = *G<float>(r2 + 4);
    f1 = fselect((t15 <= f0), f0, t15);
    if (!(t15 <= f0)) {
        r1 = f2u(f1);
        f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f2 : f1);
    }
    *G<float>(r0 + 0x1c) = f1;
    t16 = *G<float>(r2 + 8);
    f1 = fselect((t16 <= f0), f0, t16);
    if (!(t16 <= f0)) {
        r1 = f2u(f1);
        f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f2 : f1);
    }
    *G<float>(r0 + 0x20) = f1;
    t17 = *G<float>(r2 + 0xc);
    f1 = t17;
    if (t17 <= f0) goto L_2ba04c;
    r1 = f2u(f1);
    if ((s32)f2u(f1) <= (s32)0x3f800000) goto L_2b9ef4;
L_2b9eec:
    f0 = f2;
    goto L_2ba04c;
L_2b9ef4:
    f0 = f1;
    goto L_2ba04c;
L_2b9efc:
    t18 = *G<float>(r2);
    f1 = t18;
    if (t18 == f0) goto L_2b9f14;
L_2b9f0c:
    r1 = 1;
    goto L_2b9f18;
L_2b9f14:
    r1 = 0;
L_2b9f18:
    *G<u8>(r0 + 0x30) = r1;
L_2b9f1c:
    t19 = *G<u32>(r3 + 0x58);
    t20 = *G<u32>(r3 + (((t19 + 0xa) >> 5) << 2));
    *G<u32>(r3 + (((t19 + 0xa) >> 5) << 2)) = t20 | lslr(1, ((t19 + 0xa) & 0x1f));
    r0 = (t19 + 0xa) >> 5;
    r2 = 1;
    r1 = t20 | lslr(1, ((t19 + 0xa) & 0x1f));
    r12 = t20;
L_2b9f3c:
    return (xr.r1 = r1, r0);
L_2b9f44:
    r1 = r12 - 0x5937;
    if ((r12 - 0x5900) == 0x37) goto L_2ba054;
    if (r1 == 0x57) goto L_2ba068;
    cnd_2b9f58 = (r1 - 0x300) != 0xc7;
    r1 = r1 - 0x3c7;
    if (cnd_2b9f58) goto L_2b9f3c;
L_2b9f64:
    t21 = *G<float>(r2);
    *G<float>(r0 + 0x28) = t21;
    f0 = t21;
    goto L_2b9f1c;
L_2b9f70:
    t22 = *G<float>(r2);
    *G<u32>(r0 + 4) = ftos(t22);
    f0 = u2f(ftos(t22));
    r1 = ftos(t22);
    goto L_2b9f1c;
L_2b9f84:
    t23 = *G<float>(r2);
    *G<u32>(r0) = ftos(t23);
    f0 = u2f(ftos(t23));
    r1 = ftos(t23);
    goto L_2b9f1c;
L_2b9f98:
    t24 = *G<float>(r2);
    *G<u32>(r0 + 0xc) = ftos(t24);
    f0 = u2f(ftos(t24));
    r1 = ftos(t24);
    goto L_2b9f1c;
L_2b9fac:
    t25 = *G<float>(r2);
    f1 = fselect((t25 <= f0), f0, t25);
    if (!(t25 <= f0)) {
        r1 = f2u(f1);
        f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f2 : f1);
    }
    *G<float>(r0 + 0x18) = f1;
    t26 = *G<float>(r2 + 4);
    f1 = fselect((t26 <= f0), f0, t26);
    if (!(t26 <= f0)) {
        r1 = f2u(f1);
        f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f2 : f1);
    }
    *G<float>(r0 + 0x1c) = f1;
    t27 = *G<float>(r2 + 8);
    f1 = fselect((t27 <= f0), f0, t27);
    if (!(t27 <= f0)) {
        r1 = f2u(f1);
        f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f2 : f1);
    }
    *G<float>(r0 + 0x20) = f1;
    t28 = *G<float>(r2 + 0xc);
    f1 = t28;
    if (!(t28 <= f0)) {
        r1 = f2u(f1);
        if ((s32)f2u(f1) <= (s32)0x3f800000) goto L_2b9ef4;
        goto L_2b9eec;
    }
L_2ba04c:
    *G<float>(r0 + 0x24) = f0;
    goto L_2b9f1c;
L_2ba054:
    t29 = *G<float>(r2);
    *G<u32>(r0 + 0x14) = ftos(t29);
    f0 = u2f(ftos(t29));
    r1 = ftos(t29);
    goto L_2b9f1c;
L_2ba068:
    t30 = *G<float>(r2);
    f1 = t30;
    if (t30 == f0) goto L_2b9f14;
    goto L_2b9f0c;
}

// 0x2ba07c: machine-generated draft
EXTRA_RESULTS(0x2ba07c, 2)
GFUNC(0x2ba07c, u32, sub_2BA07C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{}, t17{}, t19{}, t26{}, t28{}, t30{};
    bool cnd_2ba07c{}, cnd_2ba0ac{}, cnd_2ba0e4{}, cnd_2ba0f0{}, cnd_2ba138{}, cnd_2ba144{}, cnd_2ba180{}, cnd_2ba238{};
    u32 fl_2ba0b8a{}, fl_2ba0b8b{}, fl_2ba110a{}, fl_2ba110b{};
    t1 = *G<u32>(0x2f04f8);
    t2 = *G<u32>(0x2f04cc);
    cnd_2ba07c = (r0 - 0xd00) == 0xe1;
    r3 = t2;
    r5 = r0 - 0xde1;
    r4 = 0x2803;
    f1 = 0.0f;
    f0 = 1.0f;
    r12 = r1 - 0x2803;
    r0 = t1;
    if (!(cnd_2ba07c)) {
        cnd_2ba0ac = (r5 - 0x7700) != 0x32;
        r5 = r5 - 0x7732;
        if (cnd_2ba0ac) goto L_2ba338;
        t3 = *G<u32>(r3 + 0x58);
        t4 = *G<u32>((r3 + (t3 << 2)) + 0x68);
        if (t4 != 0) { t5 = *G<u32>(((t4 != 0) ? (r0 + (t3 << 2)) : r0) + 0x81c); }
        if (t4 != 0) { t6 = *G<u32>(((t4 != 0) ? t5 : ((t4 != 0) ? (r0 + (t3 << 2)) : r0))); }
        t7 = ((t4 != 0) ? t6 : ((t4 != 0) ? t5 : ((t4 != 0) ? (r0 + (t3 << 2)) : r0)));
        if (t4 == 0) { t8 = *G<u32>(t7 + 4); }
        fl_2ba0b8a = r1;
        fl_2ba0b8b = r4;
        r5 = t3;
        r6 = t4;
        r0 = ((t4 == 0) ? t8 : t7);
        if (r1 == r4) goto L_2ba270;
        if ((s32)fl_2ba0b8a > (s32)fl_2ba0b8b) goto L_2ba224;
        cnd_2ba0e4 = (r1 - 0x1000) == 4;
        r1 = r1 - 0x1004;
        if (cnd_2ba0e4) goto L_2ba27c;
        cnd_2ba0f0 = (r1 - 0x1400) == 0x3fc;
        r1 = r1 - 0x17fc;
        if (cnd_2ba0f0) goto L_2ba264;
        if (r1 == 1) goto L_2ba258;
        if (r1 != 2) goto L_2ba338;
    } else {
        t9 = *G<u32>(r3 + 0x58);
        t10 = *G<u32>((r3 + (t9 << 2)) + 0x5c);
        if (t10 != 0) { t11 = *G<u32>(((t10 != 0) ? (r0 + (t9 << 2)) : r0) + 0x810); }
        t12 = *G<u32>(((t10 != 0) ? t11 : ((t10 != 0) ? (r0 + (t9 << 2)) : r0)));
        fl_2ba110a = r1;
        fl_2ba110b = r4;
        r5 = t9;
        r6 = t10;
        r0 = t12;
        if (r1 == r4) goto L_2ba270;
        if ((s32)fl_2ba110a > (s32)fl_2ba110b) goto L_2ba16c;
        cnd_2ba138 = (r1 - 0x1000) == 4;
        r1 = r1 - 0x1004;
        if (cnd_2ba138) goto L_2ba190;
        cnd_2ba144 = (r1 - 0x1400) == 0x3fc;
        r1 = r1 - 0x17fc;
        if (cnd_2ba144) goto L_2ba264;
        if (r1 == 1) goto L_2ba258;
        if (r1 != 2) goto L_2ba338;
    }
    t13 = *G<u32>(r2);
    *G<u32>(r0 + 8) = t13;
    r1 = t13;
    goto L_2ba318;
L_2ba16c:
    r1 = r12 - 0x5937;
    if ((r12 - 0x5900) == 0x37) goto L_2ba304;
    if (r1 == 0x57) goto L_2ba310;
    cnd_2ba180 = (r1 - 0x300) != 0xc7;
    r1 = r1 - 0x3c7;
    if (cnd_2ba180) goto L_2ba338;
    goto L_2ba244;
L_2ba190:
    t14 = *G<u32>(r2);
    r1 = t14;
    f2 = (((s32)t14 <= (s32)0) ? f1 : f2);
    if ((s32)t14 > (s32)0) {
        t15 = (((s32)r1 <= (s32)1) ? (float)(s32)f2u((((s32)r1 > (s32)1) ? f0 : (((s32)r1 <= (s32)1) ? u2f(r1) : f2))) : (((s32)r1 > (s32)1) ? f0 : (((s32)r1 <= (s32)1) ? u2f(r1) : f2)));
        f2 = t15;
    }
    *G<float>(r0 + 0x18) = f2;
    t16 = *G<u32>(r2 + 4);
    r1 = t16;
    f2 = (((s32)t16 <= (s32)0) ? f1 : f2);
    if ((s32)t16 > (s32)0) {
        t17 = (((s32)r1 <= (s32)1) ? (float)(s32)f2u((((s32)r1 > (s32)1) ? f0 : (((s32)r1 <= (s32)1) ? u2f(r1) : f2))) : (((s32)r1 > (s32)1) ? f0 : (((s32)r1 <= (s32)1) ? u2f(r1) : f2)));
        f2 = t17;
    }
    *G<float>(r0 + 0x1c) = f2;
    t18 = *G<u32>(r2 + 8);
    r1 = t18;
    f2 = (((s32)t18 <= (s32)0) ? f1 : f2);
    if ((s32)t18 > (s32)0) {
        t19 = (((s32)r1 <= (s32)1) ? (float)(s32)f2u((((s32)r1 > (s32)1) ? f0 : (((s32)r1 <= (s32)1) ? u2f(r1) : f2))) : (((s32)r1 > (s32)1) ? f0 : (((s32)r1 <= (s32)1) ? u2f(r1) : f2)));
        f2 = t19;
    }
    *G<float>(r0 + 0x20) = f2;
    t20 = *G<u32>(r2 + 0xc);
    r1 = t20;
    if ((s32)t20 > (s32)0) goto L_2ba210;
L_2ba208:
    f0 = f1;
    goto L_2ba2fc;
L_2ba210:
    if ((s32)r1 > (s32)1) goto L_2ba2fc;
L_2ba218:
    f0 = (float)(s32)r1;
    goto L_2ba2fc;
L_2ba224:
    r1 = r12 - 0x5937;
    if ((r12 - 0x5900) == 0x37) goto L_2ba304;
    if (r1 == 0x57) goto L_2ba310;
    cnd_2ba238 = (r1 - 0x300) != 0xc7;
    r1 = r1 - 0x3c7;
    if (cnd_2ba238) goto L_2ba338;
L_2ba244:
    t21 = *G<u32>(r2);
    *G<float>(r0 + 0x28) = (float)(s32)t21;
    r1 = t21;
    f0 = (float)(s32)t21;
    goto L_2ba318;
L_2ba258:
    t22 = *G<u32>(r2);
    *G<u32>(r0 + 4) = t22;
    r1 = t22;
    goto L_2ba318;
L_2ba264:
    t23 = *G<u32>(r2);
    *G<u32>(r0) = t23;
    r1 = t23;
    goto L_2ba318;
L_2ba270:
    t24 = *G<u32>(r2);
    *G<u32>(r0 + 0xc) = t24;
    r1 = t24;
    goto L_2ba318;
L_2ba27c:
    t25 = *G<u32>(r2);
    r1 = t25;
    f2 = (((s32)t25 <= (s32)0) ? f1 : f2);
    if ((s32)t25 > (s32)0) {
        t26 = (((s32)r1 <= (s32)1) ? (float)(s32)f2u((((s32)r1 > (s32)1) ? f0 : (((s32)r1 <= (s32)1) ? u2f(r1) : f2))) : (((s32)r1 > (s32)1) ? f0 : (((s32)r1 <= (s32)1) ? u2f(r1) : f2)));
        f2 = t26;
    }
    *G<float>(r0 + 0x18) = f2;
    t27 = *G<u32>(r2 + 4);
    r1 = t27;
    f2 = (((s32)t27 <= (s32)0) ? f1 : f2);
    if ((s32)t27 > (s32)0) {
        t28 = (((s32)r1 <= (s32)1) ? (float)(s32)f2u((((s32)r1 > (s32)1) ? f0 : (((s32)r1 <= (s32)1) ? u2f(r1) : f2))) : (((s32)r1 > (s32)1) ? f0 : (((s32)r1 <= (s32)1) ? u2f(r1) : f2)));
        f2 = t28;
    }
    *G<float>(r0 + 0x1c) = f2;
    t29 = *G<u32>(r2 + 8);
    r1 = t29;
    f2 = (((s32)t29 <= (s32)0) ? f1 : f2);
    if ((s32)t29 > (s32)0) {
        t30 = (((s32)r1 <= (s32)1) ? (float)(s32)f2u((((s32)r1 > (s32)1) ? f0 : (((s32)r1 <= (s32)1) ? u2f(r1) : f2))) : (((s32)r1 > (s32)1) ? f0 : (((s32)r1 <= (s32)1) ? u2f(r1) : f2)));
        f2 = t30;
    }
    *G<float>(r0 + 0x20) = f2;
    t31 = *G<u32>(r2 + 0xc);
    r1 = t31;
    if ((s32)t31 <= (s32)0) goto L_2ba208;
    if ((s32)r1 <= (s32)1) goto L_2ba218;
L_2ba2fc:
    *G<float>(r0 + 0x24) = f0;
    goto L_2ba318;
L_2ba304:
    t32 = *G<u32>(r2);
    *G<u32>(r0 + 0x14) = t32;
    r1 = t32;
    goto L_2ba318;
L_2ba310:
    t33 = *G<u32>(r2);
    *G<u8>(r0 + 0x30) = t33;
    r1 = t33;
L_2ba318:
    t34 = *G<u32>(r3 + 0x58);
    t35 = *G<u32>(r3 + (((t34 + 0xa) >> 5) << 2));
    *G<u32>(r3 + (((t34 + 0xa) >> 5) << 2)) = t35 | lslr(1, ((t34 + 0xa) & 0x1f));
    r0 = (t34 + 0xa) >> 5;
    r2 = 1;
    r1 = t35 | lslr(1, ((t34 + 0xa) & 0x1f));
    r12 = t35;
L_2ba338:
    return (xr.r1 = r1, r0);
}

// 0x2ba370: machine-generated draft
// not decompiled yet: sub_2BFA74
GFUNC(0x2ba370, u32, sub_2BA370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(24);   // 24 bytes of locals
    *G<float>(r0 + 0xe0) = f0;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 1.0f;
    t1 = (u32)sub_2BFA74(1, fr + 0);
    return t1;
}

// 0x2ba3b0: machine-generated draft
// not decompiled yet: sub_129230, sub_129240, sub_2060DC
GFUNC(0x2ba3b0, u32, sub_2BA3B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2ba3e0{}, cnd_2ba430{}, cnd_2ba44c{}, cnd_2ba458{}, cnd_2ba468{}, cnd_2ba484{}, cnd_2ba498{}, cnd_2ba4b0{}, cnd_2ba4c0{}, cnd_2ba4ec{};
    u32 fl_2ba408a{}, fl_2ba408b{}, fl_2ba468a{}, fl_2ba468b{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u32>(fr + 0x40);
    t4 = *G<u32>(fr + 0x44);
    t5 = *G<u32>(fr + 0x3c);
    r4 = *G<u32>(0x3156ec);
    r0 = t1;
    r8 = t2;
    r12 = ((t1 == 0x500) ? 1 : 0x315650);
    r7 = t3;
    r9 = t4;
    r10 = t5;
    r5 = ((t1 == 0x500) ? 0 : r5);
    if (t1 == 0x500) goto L_2ba444;
    cnd_2ba3e0 = (r0 - 0x500) == 1;
    r5 = (((r0 - 0x500) == 1) ? 1 : r5);
    r12 = (((r0 - 0x500) == 1) ? 2 : r12);
    r0 = r0 - 0x501;
    if (cnd_2ba3e0) goto L_2ba444;
    if (r0 != 1) goto L_2ba43c;
    r5 = 2;
    r12 = 2;
    r14 = 2;
L_2ba408:
    fl_2ba408a = r3;
    fl_2ba408b = 0x8057;
    r6 = 0x8057;
    r0 = ((r3 == 0x8057) ? 3 : (r3 - 0x8057));
    if (r3 == 0x8057) goto L_2ba468;
    if ((s32)fl_2ba408a >= (s32)fl_2ba408b) goto L_2ba44c;
    r0 = (((r3 - 0x8000) == 0x51) ? 1 : (r3 - 0x8051));
    if ((r3 - 0x8000) == 0x51) goto L_2ba468;
    cnd_2ba430 = r0 == 5;
    r0 = ((r0 == 5) ? 4 : r0);
    if (cnd_2ba430) goto L_2ba468;
L_2ba43c:
    return r0;
L_2ba444:
    r14 = 1;
    goto L_2ba408;
L_2ba44c:
    cnd_2ba44c = r0 == 1;
    r0 = ((r0 == 1) ? 0 : r0);
    if (!(cnd_2ba44c)) {
        cnd_2ba458 = (r0 - 0xd00) != 0xb;
        r0 = (((r0 - 0xd00) == 0xb) ? 2 : (r0 - 0xd0b));
        if (cnd_2ba458) goto L_2ba43c;
    }
L_2ba468:
    cnd_2ba468 = r9 == r6;
    fl_2ba468a = r9;
    fl_2ba468b = r6;
    r3 = ((r9 == r6) ? 2 : (r9 - 0x8057));
    r9 = ((r9 == r6) ? 3 : r9);
    if (!(cnd_2ba468)) {
        if ((s32)fl_2ba468a < (s32)fl_2ba468b) {
            cnd_2ba484 = (r9 - 0x8000) == 0x51;
            r3 = (((r9 - 0x8000) == 0x51) ? 3 : (r9 - 0x8051));
            r9 = (((r9 - 0x8000) == 0x51) ? 1 : r9);
            if (cnd_2ba484) goto L_2ba4d4;
            cnd_2ba498 = r3 == 5;
            r9 = ((r3 == 5) ? 4 : r9);
            r3 = ((r3 == 5) ? 2 : r3);
            if (cnd_2ba498) goto L_2ba4d4;
            return r0;
        }
        cnd_2ba4b0 = r3 == 1;
        r9 = ((r3 == 1) ? 0 : r9);
        r3 = ((r3 == 1) ? 4 : r3);
        if (!(cnd_2ba4b0)) {
            t7 = (((r3 - 0xd00) == 0xb) ? (((r3 - 0xd00) == 0xb) ? 2 : (r3 - 0xd0b)) : r9);
            cnd_2ba4c0 = (r3 - 0xd00) != 0xb;
            r3 = (((r3 - 0xd00) == 0xb) ? 2 : (r3 - 0xd0b));
            r9 = t7;
            if (cnd_2ba4c0) goto L_2ba43c;
        }
    }
L_2ba4d4:
    if ((r1 == 0) || (r2 == 0)) goto L_2ba43c;
    if ((r10 == 0) || (r7 == 0)) goto L_2ba43c;
    t8 = *G<u32>(r4 + 0x20);
    t9 = *G<u32>(r4 + 0x18);
    *G<u8>(t9 + (((t8 << 3) - t8) << 2)) = 3;
    *G<u32>((t9 + (((t8 << 3) - t8) << 2)) + 4) = *G<u32>(fr + 0);
    t11 = *G<u32>(fr + 0x38);
    *G<u32>((t9 + (((t8 << 3) - t8) << 2)) + 8) = t11;
    t12 = *G<u32>((t9 + (((t8 << 3) - t8) << 2)) + 0x14);
    *G<u32>((t9 + (((t8 << 3) - t8) << 2)) + 0x14) = (((r0 & 7) | (t12 & 0xfffffff8)) & 0xffffffc7) | (0x38 & (r9 << 3));
    *G<u16>((t9 + (((t8 << 3) - t8) << 2)) + 0xc) = r1;
    *G<u16>((t9 + (((t8 << 3) - t8) << 2)) + 0xe) = r2;
    *G<u16>((t9 + (((t8 << 3) - t8) << 2)) + 0x10) = r10 * r12;
    t13 = ((r8 == 0) ? (((((r0 & 7) | (t12 & 0xfffffff8)) & 0xffffffc7) | (0x38 & (r9 << 3))) & 0xffffffbf) : r1);
    *G<u16>((t9 + (((t8 << 3) - t8) << 2)) + 0x12) = r7 * r14;
    cnd_2ba4ec = r8 == 0;
    r8 = (((r0 & 7) | (t12 & 0xfffffff8)) & 0xffffffc7) | (0x38 & (r9 << 3));
    r11 = t12 & 0xfffffff8;
    r6 = t11;
    r10 = r10 * r12;
    r14 = r7 * r14;
    r1 = t13;
    r0 = t9 + (((t8 << 3) - t8) << 2);
    r9 = 0x38 & (r9 << 3);
    if (!(cnd_2ba4ec)) {
        t14 = *G<u32>(r0 + 0xc);
        t15 = *G<u32>(r0 + 0x10);
        t16 = ((u32)(u16)t15 >= (u32)(u16)t14) && ((((u32)(u16)t15 >= (u32)(u16)t14) ? (t15 >> 0x10) : r10) >= (t14 >> 0x10));
        r9 = t14;
        r14 = t15;
        r2 = (u32)(u16)t14;
        r1 = (u32)(u16)t15;
        r10 = (((u32)(u16)t15 >= (u32)(u16)t14) ? (t15 >> 0x10) : r10);
        if (t16 == 0) {
            if (r12 != 2) {
                r12 = 0xffffffff;
                r1 = r6 - (((r2 - r1) * (0xffffffff + (r14 >> 0x10))) * r3);
                r2 = 0xffffffff + (r14 >> 0x10);
            } else {
                t17 = ((r2 - r1) & ((r3 != 3) ? 8 : ((r3 == 3) ? 0x10 : r12))) != 0;
                t18 = ((t17 != 0) ? ((r2 - r1) - ((r3 != 3) ? 8 : ((r3 == 3) ? 0x10 : r12))) : (r2 - r1));
                t19 = ((t18 * (r7 - 1)) * r3) + (((t18 * (r7 - 1)) * r3) >> 0x1f);
                r1 = r6 - (u32)((s32)t19 >> 1);
                r12 = ((r3 != 3) ? 8 : ((r3 == 3) ? 0x10 : r12));
                r2 = r7 - 1;
            }
            *G<u32>(r0 + 8) = r1;
        }
        r1 = r8 | 0x40;
    }
    t20 = *G<u32>(fr + 0x50);
    *G<u32>(r0 + 0x14) = (r1 & 0xfffffe7f) | (0x180 & (r5 << 7));
    t21 = ((t20 == 0x20) ? (((r1 & 0xfffffe7f) | (0x180 & (r5 << 7))) | 0x200) : ((r1 & 0xfffffe7f) | (0x180 & (r5 << 7))));
    *G<u32>(r0 + 0x14) = ((t20 != 0x20) ? (t21 & 0xfffffdff) : t21) & 0xfffff3ff;
    t22 = (u32)sub_129230(r0, 0, 0, r3);
    *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
    t24 = *G<u32>(0x3156f0);
    r2 = 0;
    r1 = t24;
    r0 = 0x315650;
    r3 = 0;
    r14 = 0;
    if (t24 == r4) {
        t25 = *G<u8>(r0 + 0x12);
        r1 = t25;
        if (t25 != 0) {
            t26 = *G<u8>(r0 + 0x11);
            r1 = t26;
            if (t26 == 0) {
                *G<u8>(r0 + 0x11) = 1;
                t27 = (u32)sub_2060DC();
                r1 = 0;
                r0 = t27;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return sub_129240(r0);
}

// 0x2ba658: machine-generated draft
// not decompiled yet: sub_129230, sub_129240, sub_2060DC
GFUNC(0x2ba658, u32, sub_2BA658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x28);
    t3 = *G<u32>(fr + 0x2c);
    t4 = *G<u32>(fr + 0x20);
    t5 = *G<u32>(0x3156ec);
    t6 = *G<u32>(t5 + 0x20);
    t7 = *G<u32>(t5 + 0x18);
    *G<u8>(t7 + (((t6 << 3) - t6) << 2)) = 2;
    *G<u32>((t7 + (((t6 << 3) - t6) << 2)) + 4) = r0;
    *G<u32>((t7 + (((t6 << 3) - t6) << 2)) + 8) = r2;
    t8 = *G<u32>((t7 + (((t6 << 3) - t6) << 2)) + 0xc);
    *G<u32>((t7 + (((t6 << 3) - t6) << 2)) + 0xc) = ((t8 >> 0x17) << 0x17) | ((r1 << 9) >> 9);
    t9 = ((r3 == 0x10) ? ((((t8 >> 0x17) << 0x17) | ((r1 << 9) >> 9)) & 0xfe7fffff) : (((t8 >> 0x17) << 0x17) | ((r1 << 9) >> 9)));
    r4 = 0x315650;
    r8 = (t7 + (((t6 << 3) - t6) << 2)) + 4;
    r9 = (r1 << 9) >> 9;
    r6 = t1;
    r7 = t2;
    r12 = t3;
    r14 = t4;
    r5 = t5;
    r10 = t7;
    r0 = t9;
    r1 = t7 + (((t6 << 3) - t6) << 2);
    if (r3 != 0x10) {
        t10 = ((r3 == 0x18) ? (((r3 == 0x18) ? (r0 & 0xfe7fffff) : r0) | 0x800000) : ((r3 == 0x18) ? (r0 & 0xfe7fffff) : r0));
        r0 = t10;
        if (r3 != 0x18) {
            if (r3 == 0x20) goto L_2ba6dc;
            goto L_2ba6e8;
        }
    }
    *G<u32>(r1 + 0xc) = r0;
    goto L_2ba6e8;
L_2ba6dc:
    *G<u32>(r1 + 0xc) = (r0 & 0xfe7fffff) | 0x1000000;
    r0 = (r0 & 0xfe7fffff) | 0x1000000;
L_2ba6e8:
    t11 = *G<u32>(r1 + 0x18);
    *G<u32>(r1 + 0x18) = ((t11 >> 0x17) << 0x17) | ((r6 << 9) >> 9);
    *G<u32>(r1 + 0x14) = r7;
    t12 = ((r12 == 0x10) ? ((((t11 >> 0x17) << 0x17) | ((r6 << 9) >> 9)) & 0xfe7fffff) : (((t11 >> 0x17) << 0x17) | ((r6 << 9) >> 9)));
    *G<u32>(r1 + 0x10) = r14;
    r0 = t12;
    r2 = (r6 << 9) >> 9;
    if (r12 != 0x10) {
        t13 = ((r12 == 0x18) ? (((r12 == 0x18) ? (r0 & 0xfe7fffff) : r0) | 0x800000) : ((r12 == 0x18) ? (r0 & 0xfe7fffff) : r0));
        r0 = t13;
        if (r12 != 0x18) {
            if (r12 == 0x20) goto L_2ba73c;
            goto L_2ba748;
        }
    }
    *G<u32>(r1 + 0x18) = r0;
    goto L_2ba748;
L_2ba73c:
    *G<u32>(r1 + 0x18) = (r0 & 0xfe7fffff) | 0x1000000;
    r0 = (r0 & 0xfe7fffff) | 0x1000000;
L_2ba748:
    t14 = (u32)sub_129230(r0, 0, 0, r3);
    *G<u32>(r5 + 0x20) = *G<u32>(r5 + 0x20) + 1;
    t16 = *G<u32>(r4 + 0xa0);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == r5) {
        t17 = *G<u8>(r4 + 0x12);
        r0 = t17;
        if (t17 != 0) {
            t18 = *G<u8>(r4 + 0x11);
            r0 = t18;
            if (t18 == 0) {
                *G<u8>(r4 + 0x11) = 1;
                t19 = (u32)sub_2060DC();
                r0 = t19;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return sub_129240(r0);
}

// 0x2bf670: machine-generated draft
EXTRA_RESULTS(0x2bf670, 2)
GFUNC(0x2bf670, u32, sub_2BF670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2bf69c{}, cnd_2bf6a4{}, cnd_2bf6b0{}, cnd_2bf79c{}, cnd_2bf7c4{};
    u32 fl_2bf670a{}, fl_2bf670b{};
    t1 = *G<u32>(0x2efd78);
    fl_2bf670a = r0;
    fl_2bf670b = 0x2010000;
    r4 = r1;
    r5 = 1;
    r6 = 0x2efd78;
    r2 = 0x2010000;
    r7 = 0x101;
    r12 = t1;
    r1 = r0 - 0x2010000;
    if (r0 != 0x2010000) {
        if ((s32)fl_2bf670a <= (s32)fl_2bf670b) {
            cnd_2bf69c = r0 == (r7 << 0x10);
            r0 = r0 - (r7 << 0x10);
            if (cnd_2bf69c) goto L_2bf70c;
            cnd_2bf6a4 = r0 == 0x10000;
            r0 = ((r0 == 0x10000) ? 0x20000 : r0);
            if (cnd_2bf6a4) goto L_2bf740;
            cnd_2bf6b0 = r0 == 0x20000;
            r0 = ((r0 == 0x20000) ? 0x30000 : r0);
            if (cnd_2bf6b0) goto L_2bf740;
            goto L_2bf7e8;
        }
        if ((r1 != 0x10000) && (r1 != 0x20000)) goto L_2bf7e8;
        *G<u32>(r4 + 0x3c) = (((r0 - 0x2000000) != 0x20000) ? 0x30000 : (((r0 - 0x2000000) == 0x20000) ? 0x20000 : r0));
        t2 = ((r12 == 0) ? 0 : (((r0 - 0x2000000) != 0x20000) ? 0x30000 : (((r0 - 0x2000000) == 0x20000) ? 0x20000 : r0)));
        r1 = r0 - 0x2020000;
        r0 = t2;
        if (r12 != 0) {
            t3 = *G<u32>(r4 + 0x40);
            t5 = fcallx(r12, r0, r7, t3, *G<u32>(r4 + 0x20), f0);
            t25 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t25;
            r0 = t5;
            r14 = 0;
        }
        *G<u32>(r4) = r0;
        r5 = ((r0 == 0) ? 0 : r5);
        goto L_2bf7e8;
    L_2bf70c:
        r0 = ((r12 == 0) ? 0 : r0);
        if (r12 != 0) {
            t6 = *G<u32>(r4 + 0x40);
            t8 = fcallx(r12, 0x10000, r7, t6, *G<u32>(r4 + 0x20), f0);
            t26 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t26;
            r0 = t8;
            r14 = 0;
        }
        *G<u32>(r4 + 4) = r0;
        *G<u32>(r4) = r0;
        r5 = ((r0 == 0) ? 0 : r5);
        goto L_2bf7e8;
    L_2bf740:
        *G<u32>(r4 + 0x3c) = r0;
        r0 = ((r12 == 0) ? 0 : r0);
        if (r12 != 0) {
            t9 = *G<u32>(r4 + 0x40);
            t11 = fcallx(r12, r0, r7, t9, *G<u32>(r4 + 0x20), f0);
            t27 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t27;
            r0 = t11;
            r14 = 0;
        }
        *G<u32>(r4) = r0;
        t12 = *G<u32>(r6);
        r12 = t12;
        r0 = ((t12 == 0) ? 0 : r0);
        if (t12 != 0) {
            t13 = *G<u32>(r4 + 0x40);
            t15 = fcall(r12, 0x10000, r7, t13, *G<u32>(r4 + 0x20));
            t28 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t28;
            r0 = t15;
            r14 = 0;
        }
        t16 = *G<u32>(r4);
        *G<u32>(r4 + 4) = r0;
        r3 = t16;
        if (!((t16 != 0) && (r0 != 0))) {
            if (r3 != 0) { t17 = *G<u32>(0x2efd7c); }
            cnd_2bf79c = (r3 == 0) || (((r3 != 0) ? t17 : r12) == 0);
            r6 = 0x2efd7c;
            r5 = 0;
            r12 = ((r3 != 0) ? t17 : r12);
            if (!(cnd_2bf79c)) {
                t18 = *G<u32>(r4 + 0x3c);
                t20 = fcall(r12, t18, r7, *G<u32>(r4 + 0x40), r3);
                t29 = xr.r1;
                r0 = t20;
                r1 = t29;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t21 = *G<u32>(r4 + 4);
            if (t21 != 0) { t22 = *G<u32>(r6); }
            cnd_2bf7c4 = (t21 == 0) || (((t21 != 0) ? t22 : r12) == 0);
            r3 = t21;
            r12 = ((t21 != 0) ? t22 : r12);
            if (!(cnd_2bf7c4)) {
                t24 = fcall(r12, 0x10000, r7, *G<u32>(r4 + 0x40), r3);
                t30 = xr.r1;
                r2 = 0;
                r1 = t30;
                r0 = t24;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_2bf7e8:
    return (xr.r1 = r1, r5);
}

// 0x2bf800: machine-generated draft
GFUNC(0x2bf800, u32, sub_2BF800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    *G<u8>(r2) = 1;
    r3 = (u32)(u16)r0 - 0x6752;
    r12 = 1;
    switch ((u32)(u16)r0 - 0x6752) {
        case 0: goto L_2bf850;
        case 1: goto L_2bf8a4;
        case 2: goto L_2bf858;
        case 3: goto L_2bf8a4;
        case 4: goto L_2bf860;
        case 5: goto L_2bf868;
        case 6: goto L_2bf870;
        case 7: goto L_2bf878;
        case 8: goto L_2bf880;
        case 9: goto L_2bf888;
        case 10: goto L_2bf890;
        case 11: goto L_2bf898;
    }
    goto L_2bf8a4;
L_2bf850:
    r0 = 0x1908;
    goto L_2bf89c;
L_2bf858:
    r0 = 0x1907;
    goto L_2bf89c;
L_2bf860:
    r0 = 0x1906;
    goto L_2bf89c;
L_2bf868:
    r0 = 0x1909;
    goto L_2bf89c;
L_2bf870:
    r0 = 0x190a;
    goto L_2bf89c;
L_2bf878:
    r0 = 0x6700;
    goto L_2bf89c;
L_2bf880:
    r0 = 0x675a;
    goto L_2bf89c;
L_2bf888:
    r0 = 0x675b;
    goto L_2bf89c;
L_2bf890:
    r0 = 0x6040;
    goto L_2bf89c;
L_2bf898:
    r0 = 0x6050;
L_2bf89c:
    *G<u32>(r1) = r0;
    return r0;
L_2bf8a4:
    *G<u32>(r1) = r0;
    *G<u8>(r2) = 0;
    return r0;
}

// 0x2bf8d8: machine-generated draft
EXTRA_RESULTS(0x2bf8d8, 2)
GFUNC(0x2bf8d8, u32, sub_2BF8D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2bf90c{}, cnd_2bf918{}, cnd_2bf924{}, cnd_2bfa10{}, cnd_2bfa38{};
    u32 fl_2bf8d8a{}, fl_2bf8d8b{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0x18);
    t3 = *G<u32>(0x2efd78);
    fl_2bf8d8a = t2;
    fl_2bf8d8b = 0x2010000;
    r5 = r0;
    r6 = 1;
    r4 = t1;
    r7 = 0x2efd78;
    r1 = t2 - 0x2010000;
    r8 = 0x102;
    r12 = t3;
    r0 = t2;
    if (t2 != 0x2010000) {
        if ((s32)fl_2bf8d8a <= (s32)fl_2bf8d8b) {
            cnd_2bf90c = (r0 - 0x1000000) == 0x10000;
            r0 = r0 - 0x1010000;
            if (cnd_2bf90c) goto L_2bf980;
            cnd_2bf918 = r0 == 0x10000;
            r0 = ((r0 == 0x10000) ? 0x20000 : r0);
            if (cnd_2bf918) goto L_2bf9b4;
            cnd_2bf924 = r0 == 0x20000;
            r0 = ((r0 == 0x20000) ? 0x30000 : r0);
            if (cnd_2bf924) goto L_2bf9b4;
            goto L_2bfa5c;
        }
        if ((r1 != 0x10000) && (r1 != 0x20000)) goto L_2bfa5c;
        *G<u32>(r4 + 0x14) = (((r0 - 0x2000000) != 0x20000) ? 0x30000 : (((r0 - 0x2000000) == 0x20000) ? 0x20000 : r0));
        t4 = ((r12 == 0) ? 0 : (((r0 - 0x2000000) != 0x20000) ? 0x30000 : (((r0 - 0x2000000) == 0x20000) ? 0x20000 : r0)));
        r1 = r0 - 0x2020000;
        r0 = t4;
        if (r12 != 0) {
            t5 = *G<u32>(r4 + 0xc);
            t7 = fcallx(r12, r0, r8, *G<u32>(r5), t5, f0);
            t27 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t27;
            r0 = t7;
            r14 = 0;
        }
        *G<u32>(r4) = r0;
        r6 = ((r0 == 0) ? 0 : r6);
        goto L_2bfa5c;
    L_2bf980:
        r0 = ((r12 == 0) ? 0 : r0);
        if (r12 != 0) {
            t8 = *G<u32>(r4 + 0xc);
            t10 = fcallx(r12, 0x10000, r8, *G<u32>(r5), t8, f0);
            t28 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t28;
            r0 = t10;
            r14 = 0;
        }
        *G<u32>(r4 + 4) = r0;
        *G<u32>(r4) = r0;
        r6 = ((r0 == 0) ? 0 : r6);
        goto L_2bfa5c;
    L_2bf9b4:
        *G<u32>(r4 + 0x14) = r0;
        r0 = ((r12 == 0) ? 0 : r0);
        if (r12 != 0) {
            t11 = *G<u32>(r4 + 0xc);
            t13 = fcallx(r12, r0, r8, *G<u32>(r5), t11, f0);
            t29 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t29;
            r0 = t13;
            r14 = 0;
        }
        *G<u32>(r4) = r0;
        t14 = *G<u32>(r7);
        r12 = t14;
        r0 = ((t14 == 0) ? 0 : r0);
        if (t14 != 0) {
            t15 = *G<u32>(r4 + 0xc);
            t17 = fcall(r12, 0x10000, r8, *G<u32>(r5), t15);
            t30 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t30;
            r0 = t17;
            r14 = 0;
        }
        t18 = *G<u32>(r4);
        *G<u32>(r4 + 4) = r0;
        r3 = t18;
        if (!((t18 != 0) && (r0 != 0))) {
            if (r3 != 0) { t19 = *G<u32>(0x2efd7c); }
            cnd_2bfa10 = (r3 == 0) || (((r3 != 0) ? t19 : r12) == 0);
            r7 = 0x2efd7c;
            r6 = 0;
            r12 = ((r3 != 0) ? t19 : r12);
            if (!(cnd_2bfa10)) {
                t20 = *G<u32>(r5);
                t22 = fcall(r12, *G<u32>(r4 + 0x14), r8, t20, r3);
                t31 = xr.r1;
                r2 = 0;
                r0 = t22;
                r1 = t31;
                r3 = 0;
                r14 = 0;
            }
            t23 = *G<u32>(r4 + 4);
            if (t23 != 0) { t24 = *G<u32>(r7); }
            cnd_2bfa38 = (t23 == 0) || (((t23 != 0) ? t24 : r12) == 0);
            r3 = t23;
            r12 = ((t23 != 0) ? t24 : r12);
            if (!(cnd_2bfa38)) {
                t26 = fcall(r12, 0x10000, r8, *G<u32>(r5), r3);
                t32 = xr.r1;
                r2 = 0;
                r1 = t32;
                r0 = t26;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_2bfa5c:
    return (xr.r1 = r1, r6);
}

// 0x2c0e5c: machine-generated draft
// not decompiled yet: sub_20C6C4, sub_20C6E4, sub_2C5678
GFUNC(0x2c0e5c, u32, sub_2C0E5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2c0f28{}, cnd_2c0f90{}, cnd_2c0f98{}, cnd_2c101c{}, cnd_2c1088{}, cnd_2c10c4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)HAND(Game_Alloc_B(0xc));
    if (t1 != 0) { *G<u32>(t1) = 0; }
    if (t1 != 0) { *G<u32>(t1 + 4) = 0; }
    if (t1 != 0) { *G<u32>(t1 + 8) = 0; }
    *G<u32>(r0) = ((t1 == 0) ? 0 : t1);
    t2 = (u32)sub_2C5678(r1, ((t1 == 0) ? 0 : t1), 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 4) = t2;
    t3 = (u32)HAND(Game_Alloc_B(0xc));
    r4 = r1;
    r9 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r0 + 8) = r5;
    }
    *G<u32>(r9 + 4) = r0;
    t4 = *G<u32>(r4 + 8);
    t5 = *G<u32>(r4 + 0xc);
    r8 = r4 + 8;
    r1 = t4;
    r5 = 0;
    r0 = t5 - t4;
    r10 = (u32)((s32)(t5 - t4) >> 2);
    r4 = r4 + 8;
    if ((u32)((s32)(t5 - t4) >> 2) > 0) {
    L_2c0ee0:
        t7 = *G<u32>(*G<u32>(r8) + (r5 << 2));
        t8 = *G<u32>(r9 + 4);
        t9 = *G<u32>(t8 + 4);
        t10 = *G<u32>(t8 + 8);
        r0 = t9;
        r4 = t8;
        r11 = t7 + 4;
        r2 = t10;
        if (t9 != t10) {
            *G<u32>(r4 + 4) = r0 + 8;
            if ((r0 + 8) == 8) goto L_2c10c4;
            *G<u32>(r0) = *G<u32>(r11);
            t12 = *G<u32>(r11 + 4);
            *G<u32>(r0 + 4) = t12;
            r1 = t12;
        } else {
            t13 = *G<u32>(r4);
            cnd_2c0f28 = (u32)((s32)(r2 - t13) >> 3) <= (u32)((s32)(r0 - t13) >> 3);
            r1 = r0 - t13;
            r6 = r0;
            r2 = (u32)((s32)(r2 - t13) >> 3);
            if (!(cnd_2c0f28)) {
                *G<u32>(r4 + 4) = r0 + 8;
                r1 = r0 + 8;
                if (r0 != 0) {
                    *G<u32>(r0) = *G<u32>(r0 - 8);
                    t15 = *G<u32>(r0 - 4);
                    *G<u32>(r0 + 4) = t15;
                    r2 = t15;
                }
                r1 = r0 - 8;
                r2 = (r0 - 8) - r6;
                r3 = (u32)((s32)((r0 - 8) - r6) >> 3);
                if ((s32)(u32)((s32)((r0 - 8) - r6) >> 3) > (s32)0) {
                    r3 = r2 << 0x1c;
                    if (((s32)(r2 << 0x1c) < 0)) {
                        t16 = *G<u32>(r1 - 8);
                        t17 = *G<u32>(r1 - 4);
                        *G<u32>(r0 - 8) = t16;
                        *G<u32>(r0 - 4) = t17;
                        r1 = r1 - 8;
                        r0 = r0 - 8;
                        r3 = t16;
                        r12 = t17;
                    }
                    cnd_2c0f90 = (u32)((s32)r2 >> 4) == 0;
                    r2 = (u32)((s32)r2 >> 4);
                    if (!(cnd_2c0f90)) {
                    L_2c0f98:
                        t18 = *G<u32>(r1 - 8);
                        t19 = *G<u32>(r1 - 4);
                        *G<u32>(r0 - 8) = t18;
                        *G<u32>(r0 - 4) = t19;
                        t20 = *G<u32>(r1 - 0x10);
                        t21 = *G<u32>(r1 - 0xc);
                        *G<u32>(r0 - 0x10) = t20;
                        *G<u32>(r0 - 0xc) = t21;
                        cnd_2c0f98 = r2 != 1;
                        r4 = t18;
                        r3 = t20;
                        r12 = t21;
                        r1 = r1 - 0x10;
                        r0 = r0 - 0x10;
                        r2 = r2 - 1;
                        if (cnd_2c0f98) goto L_2c0f98;
                    }
                }
                t22 = *G<u32>(r11);
                t23 = *G<u32>(r11 + 4);
                *G<u32>(r6) = t22;
                *G<u32>(r6 + 4) = t23;
                r0 = t22;
                r1 = t23;
            } else {
                t24 = (((u32)((s32)r1 >> 3) + ((u32)((s32)r1 >> 3) >> 1)) + ((u32)((s32)r1 >> 3) >> 3)) < ((u32)((s32)r1 >> 3) + 0x20);
                t25 = ((t24 != 0) ? ((u32)((s32)r1 >> 3) + 0x20) : (((u32)((s32)r1 >> 3) + ((u32)((s32)r1 >> 3) >> 1)) + ((u32)((s32)r1 >> 3) >> 3)));
                *G<u32>(fr + 0) = t25;
                t26 = (u32)sub_20C6E4(t25 << 3);
                t27 = *G<u32>(r4);
                r0 = t26;
                r1 = t27;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t26;
                if (t27 != r6) {
                L_2c1004:
                    if (r0 != 0) {
                        *G<u32>(r0) = *G<u32>(r1);
                        t29 = *G<u32>(r1 + 4);
                        *G<u32>(r0 + 4) = t29;
                        r3 = t29;
                    }
                    cnd_2c101c = (r1 + 8) != r6;
                    r1 = r1 + 8;
                    r0 = r0 + 8;
                    if (cnd_2c101c) goto L_2c1004;
                }
                t30 = *G<u32>(r4);
                r0 = ((r6 - t30) & 0xfffffff8) + r7;
                if ((((r6 - t30) & 0xfffffff8) + r7) != 0) {
                    *G<u32>(r0) = *G<u32>(r11);
                    t32 = *G<u32>(r11 + 4);
                    *G<u32>(r0 + 4) = t32;
                    r1 = t32;
                }
                t33 = *G<u32>(r4);
                t34 = *G<u32>(r4 + 4);
                r0 = (((r6 - t33) & 0xfffffff8) + r7) + 8;
                r2 = t34;
                if (r6 != t34) {
                L_2c1070:
                    if (r0 != 0) {
                        *G<u32>(r0) = *G<u32>(r6);
                        t36 = *G<u32>(r6 + 4);
                        *G<u32>(r0 + 4) = t36;
                        r3 = t36;
                    }
                    cnd_2c1088 = (r6 + 8) != r2;
                    r6 = r6 + 8;
                    r0 = r0 + 8;
                    if (cnd_2c1088) goto L_2c1070;
                }
                t37 = *G<u32>(r4);
                t38 = *G<u32>(r4 + 4);
                t39 = (u32)sub_20C6C4(t37);
                t40 = *G<u32>(fr + 0);
                *G<u32>(r4 + 8) = r7 + (t40 << 3);
                *G<u32>(r4 + 4) = (r7 + ((u32)((s32)(t38 - t37) >> 3) << 3)) + 8;
                *G<u32>(r4) = r7;
                r0 = r7 + (t40 << 3);
                r1 = (r7 + ((u32)((s32)(t38 - t37) >> 3) << 3)) + 8;
                r6 = (u32)((s32)(t38 - t37) >> 3);
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    L_2c10c4:
        cnd_2c10c4 = (r5 + 1) < r10;
        r5 = r5 + 1;
        if (cnd_2c10c4) goto L_2c0ee0;
    }
    return *G<u32>(fr + 4);
}

// 0x2c51c4: machine-generated draft
// not decompiled yet: sub_1ADD04, sub_1CC834, sub_1CDB6C
GFUNC(0x2c51c4, u32, sub_2C51C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_2c52d8{}, cnd_2c536c{}, cnd_2c53f0{}, cnd_2c5484{}, cnd_2c550c{}, cnd_2c55a0{}, cnd_2c5624{}, cnd_2c5664{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    r7 = r1;
    r11 = r0;
    r9 = t1;
    r10 = t2;
    if (t1 != t2) {
    L_2c51e0:
        t4 = *G<u32>(*G<u32>(r9) + 0x1c);
        r0 = t4;
        if (t4 == 0) {
            t6 = (u32)sub_1ADD04(*G<u32>(r9));
            if (t6 != 0) { t7 = *G<u32>(r9); }
            r0 = t6;
            r1 = 0;
            r14 = 0;
            r6 = ((t6 != 0) ? t7 : r6);
            if (t6 != 0) {
                r0 = r6 + 4;
                r5 = r6 + 4;
                r4 = 0;
                goto L_2c524c;
            L_2c521c:
                t8 = *G<u32>(r0 + (r4 << 2));
                t9 = (u32)(s32)*G<s16>(t8 + 4);
                t10 = (u32)(s32)*G<s16>(r5);
                r0 = t8 + 4;
                r1 = t9;
                r2 = t10;
                if (t9 == t10) {
                    t11 = (u32)(s32)*G<s16>(r5 + 2);
                    t12 = (u32)(s32)*G<s16>(r0 + 2);
                    r1 = t11 - 1;
                    r0 = t12;
                    if (t12 == (t11 - 1)) goto L_2c5318;
                }
                r4 = r4 + 1;
            L_2c524c:
                t13 = *G<u32>(r7);
                t14 = *G<u32>(r7 + 4);
                r0 = t13;
                r1 = t14 - t13;
                if (r4 < (u32)((s32)(t14 - t13) >> 2)) goto L_2c521c;
                *G<u32>(fr + 0) = r6;
                t15 = *G<u16>(r6 + 4);
                t17 = *G<u16>(*G<u32>(fr + 0) + 6);
                t19 = *G<u32>(*G<u32>(fr + 0) + 0x48);
                r0 = t19;
                r4 = 0;
                r1 = (u32)(u16)t15;
                r6 = (u32)(u16)t15 | (t17 << 0x10);
                r8 = t19;
                if (t19 > 0) {
                L_2c5294:
                    t21 = (u32)sub_1CDB6C(*G<u32>(fr + 0), r4);
                    *G<u32>(fr + 4) = t21;
                    t22 = (u32)(s32)*G<s16>(t21 + 4);
                    t24 = (u32)(s32)*G<s16>(*G<u32>(fr + 4) + 6);
                    r0 = t24;
                    r1 = (u32)(s32)(s16)r6;
                    r14 = 0;
                    r5 = t22;
                    if (t22 == (u32)(s32)(s16)r6) {
                        r1 = (u32)((s32)r6 >> 0x10) - 1;
                        if (r0 == ((u32)((s32)r6 >> 0x10) - 1)) goto L_2c5318;
                    }
                    cnd_2c52d8 = (r4 + 1) < r8;
                    r4 = r4 + 1;
                    if (cnd_2c52d8) goto L_2c5294;
                }
                t25 = *G<u32>(r11 + 0x18);
                t26 = *G<u32>(r11 + 0x1c);
                r1 = t25;
                r0 = r11 + 0x14;
                r2 = t26;
                if (t25 != t26) {
                    *G<u32>(r0 + 4) = r1 + 4;
                    if ((r1 + 4) != 4) { t27 = *G<u32>(r9); }
                    if ((r1 + 4) != 4) { *G<u32>(r1) = (((r1 + 4) != 4) ? t27 : r0); }
                    r2 = r1;
                    r0 = (((r1 + 4) != 4) ? t27 : r0);
                    r1 = r1 + 4;
                } else {
                    t28 = (u32)sub_1CC834(r0, r1, r9);
                    r2 = 0;
                    r0 = t28;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            L_2c5318:
                t29 = *G<u32>(r9);
                t30 = *G<u32>(r7);
                t31 = *G<u32>(r7 + 4);
                r8 = t29;
                r0 = t31 - t30;
                r5 = t29 + 4;
                r1 = t31;
                r4 = 0;
                r6 = (u32)((s32)(t31 - t30) >> 2);
                if ((u32)((s32)(t31 - t30) >> 2) != 0) {
                L_2c533c:
                    t33 = *G<u32>(*G<u32>(r7) + (r4 << 2));
                    t34 = (u32)(s32)*G<s16>(r5);
                    t35 = (u32)(s32)*G<s16>(t33 + 4);
                    r0 = t33 + 4;
                    r1 = t34 + 1;
                    r2 = t35;
                    if ((t34 + 1) == t35) {
                        t36 = (u32)(s32)*G<s16>(r0 + 2);
                        t37 = (u32)(s32)*G<s16>(r5 + 2);
                        r0 = t36;
                        r1 = t37;
                        if (t36 == t37) goto L_2c5430;
                    }
                    cnd_2c536c = (r4 + 1) < r6;
                    r4 = r4 + 1;
                    if (cnd_2c536c) goto L_2c533c;
                }
                *G<u32>(fr + 0) = r8;
                t38 = *G<u16>(r8 + 4);
                t40 = *G<u16>(*G<u32>(fr + 0) + 6);
                t42 = *G<u32>(*G<u32>(fr + 0) + 0x48);
                r0 = t42;
                r4 = 0;
                r1 = (u32)(u16)t38;
                r6 = (u32)(u16)t38 | (t40 << 0x10);
                r8 = t42;
                if (t42 > 0) {
                L_2c53b0:
                    t44 = (u32)sub_1CDB6C(*G<u32>(fr + 0), r4);
                    *G<u32>(fr + 4) = t44;
                    t45 = (u32)(s32)*G<s16>(t44 + 4);
                    t47 = (u32)(s32)*G<s16>(*G<u32>(fr + 4) + 6);
                    t48 = (t45 == ((u32)(s32)(s16)r6 + 1)) && (t47 == ((t45 == ((u32)(s32)(s16)r6 + 1)) ? (u32)((s32)r6 >> 0x10) : ((u32)(s32)(s16)r6 + 1)));
                    r0 = t47;
                    r1 = ((t45 == ((u32)(s32)(s16)r6 + 1)) ? (u32)((s32)r6 >> 0x10) : ((u32)(s32)(s16)r6 + 1));
                    r14 = 0;
                    r5 = t45;
                    if (t48 != 0) goto L_2c5430;
                    cnd_2c53f0 = (r4 + 1) < r8;
                    r4 = r4 + 1;
                    if (cnd_2c53f0) goto L_2c53b0;
                }
                t49 = *G<u32>(r11 + 0x24);
                t50 = *G<u32>(r11 + 0x28);
                r1 = t49;
                r0 = r11 + 0x20;
                r2 = t50;
                if (t49 != t50) {
                    *G<u32>(r0 + 4) = r1 + 4;
                    if (r1 != 0) { t51 = *G<u32>(r9); }
                    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t51 : r0); }
                    r2 = r1 + 4;
                    r0 = ((r1 != 0) ? t51 : r0);
                } else {
                    t52 = (u32)sub_1CC834(r0, r1, r9);
                    r2 = 0;
                    r0 = t52;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            L_2c5430:
                t53 = *G<u32>(r9);
                t54 = *G<u32>(r7);
                t55 = *G<u32>(r7 + 4);
                r8 = t53;
                r0 = t55 - t54;
                r5 = t53 + 4;
                r1 = t55;
                r4 = 0;
                r6 = (u32)((s32)(t55 - t54) >> 2);
                if ((u32)((s32)(t55 - t54) >> 2) != 0) {
                L_2c5454:
                    t57 = *G<u32>(*G<u32>(r7) + (r4 << 2));
                    t58 = (u32)(s32)*G<s16>(r5);
                    t59 = (u32)(s32)*G<s16>(t57 + 4);
                    r0 = t57 + 4;
                    r1 = t58;
                    r2 = t59;
                    if (t58 == t59) {
                        t60 = (u32)(s32)*G<s16>(r5 + 2);
                        t61 = (u32)(s32)*G<s16>(r0 + 2);
                        r1 = t60 + 1;
                        r0 = t61;
                        if ((t60 + 1) == t61) goto L_2c554c;
                    }
                    cnd_2c5484 = (r4 + 1) < r6;
                    r4 = r4 + 1;
                    if (cnd_2c5484) goto L_2c5454;
                }
                *G<u32>(fr + 0) = r8;
                t62 = *G<u16>(r8 + 4);
                t64 = *G<u16>(*G<u32>(fr + 0) + 6);
                t66 = *G<u32>(*G<u32>(fr + 0) + 0x48);
                r0 = t66;
                r4 = 0;
                r1 = (u32)(u16)t62;
                r6 = (u32)(u16)t62 | (t64 << 0x10);
                r8 = t66;
                if (t66 > 0) {
                L_2c54c8:
                    t68 = (u32)sub_1CDB6C(*G<u32>(fr + 0), r4);
                    *G<u32>(fr + 4) = t68;
                    t69 = (u32)(s32)*G<s16>(t68 + 4);
                    t71 = (u32)(s32)*G<s16>(*G<u32>(fr + 4) + 6);
                    r0 = t71;
                    r1 = (u32)(s32)(s16)r6;
                    r14 = 0;
                    r5 = t69;
                    if (t69 == (u32)(s32)(s16)r6) {
                        r1 = (u32)((s32)r6 >> 0x10) + 1;
                        if (r0 == ((u32)((s32)r6 >> 0x10) + 1)) goto L_2c554c;
                    }
                    cnd_2c550c = (r4 + 1) < r8;
                    r4 = r4 + 1;
                    if (cnd_2c550c) goto L_2c54c8;
                }
                t72 = *G<u32>(r11 + 0x30);
                t73 = *G<u32>(r11 + 0x34);
                r1 = t72;
                r0 = r11 + 0x2c;
                r2 = t73;
                if (t72 != t73) {
                    *G<u32>(r0 + 4) = r1 + 4;
                    if (r1 != 0) { t74 = *G<u32>(r9); }
                    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t74 : r0); }
                    r2 = r1 + 4;
                    r0 = ((r1 != 0) ? t74 : r0);
                } else {
                    t75 = (u32)sub_1CC834(r0, r1, r9);
                    r2 = 0;
                    r0 = t75;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            L_2c554c:
                t76 = *G<u32>(r9);
                t77 = *G<u32>(r7);
                t78 = *G<u32>(r7 + 4);
                r8 = t76;
                r0 = t78 - t77;
                r5 = t76 + 4;
                r1 = t78;
                r4 = 0;
                r6 = (u32)((s32)(t78 - t77) >> 2);
                if ((u32)((s32)(t78 - t77) >> 2) != 0) {
                L_2c5570:
                    t80 = *G<u32>(*G<u32>(r7) + (r4 << 2));
                    t81 = (u32)(s32)*G<s16>(r5);
                    t82 = (u32)(s32)*G<s16>(t80 + 4);
                    r0 = t80 + 4;
                    r1 = t81 - 1;
                    r2 = t82;
                    if (t82 == (t81 - 1)) {
                        t83 = (u32)(s32)*G<s16>(r0 + 2);
                        t84 = (u32)(s32)*G<s16>(r5 + 2);
                        r0 = t83;
                        r1 = t84;
                        if (t83 == t84) goto L_2c5664;
                    }
                    cnd_2c55a0 = (r4 + 1) < r6;
                    r4 = r4 + 1;
                    if (cnd_2c55a0) goto L_2c5570;
                }
                *G<u32>(fr + 0) = r8;
                t85 = *G<u16>(r8 + 4);
                t87 = *G<u16>(*G<u32>(fr + 0) + 6);
                t89 = *G<u32>(*G<u32>(fr + 0) + 0x48);
                r0 = t89;
                r4 = 0;
                r1 = (u32)(u16)t85;
                r6 = (u32)(u16)t85 | (t87 << 0x10);
                r8 = t89;
                if (t89 > 0) {
                L_2c55e4:
                    t91 = (u32)sub_1CDB6C(*G<u32>(fr + 0), r4);
                    *G<u32>(fr + 4) = t91;
                    t92 = (u32)(s32)*G<s16>(t91 + 4);
                    t94 = (u32)(s32)*G<s16>(*G<u32>(fr + 4) + 6);
                    t95 = (t92 == ((u32)(s32)(s16)r6 - 1)) && (t94 == ((t92 == ((u32)(s32)(s16)r6 - 1)) ? (u32)((s32)r6 >> 0x10) : ((u32)(s32)(s16)r6 - 1)));
                    r0 = t94;
                    r1 = ((t92 == ((u32)(s32)(s16)r6 - 1)) ? (u32)((s32)r6 >> 0x10) : ((u32)(s32)(s16)r6 - 1));
                    r14 = 0;
                    r5 = t92;
                    if (t95 != 0) goto L_2c5664;
                    cnd_2c5624 = (r4 + 1) < r8;
                    r4 = r4 + 1;
                    if (cnd_2c5624) goto L_2c55e4;
                }
                t96 = *G<u32>(r11 + 0x3c);
                t97 = *G<u32>(r11 + 0x40);
                r1 = t96;
                r0 = r11 + 0x38;
                r2 = t97;
                if (t96 != t97) {
                    *G<u32>(r0 + 4) = r1 + 4;
                    if (r1 != 0) { t98 = *G<u32>(r9); }
                    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t98 : r0); }
                    r2 = r1 + 4;
                    r0 = ((r1 != 0) ? t98 : r0);
                } else {
                    t99 = (u32)sub_1CC834(r0, r1, r9);
                    r2 = 0;
                    r0 = t99;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_2c5664:
        cnd_2c5664 = (r9 + 4) != r10;
        r9 = r9 + 4;
        if (cnd_2c5664) goto L_2c51e0;
    }
    return r0;
}

// 0x2c82dc: machine-generated draft
GFUNC(0x2c82dc, u32, sub_2C82DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_2c82f8{}, cnd_2c8380{};
    r3 = 0;
    r1 = 0;
    r2 = 0;
L_2c82ec:
    t1 = (u32)(s32)*G<s8>(r0 + r2);
    r12 = t1;
    if (t1 != 0x3a) {
        cnd_2c82f8 = (s32)(r2 + 1) < (s32)8;
        r5 = r1 << 8;
        r2 = r2 + 1;
        r1 = ((r3 >> 0x18) | (r1 << 8)) | (u32)((s32)r12 >> 0x1f);
        r3 = r12 | (r3 << 8);
        if (cnd_2c82f8) goto L_2c82ec;
        r3 = 0;
        r1 = 0;
    }
    r0 = (((r3 | r1) != 0) ? 0 : (r3 | r1));
    r2 = (((r3 | r1) != 0) ? 0x3159c0 : r2);
    if ((r3 | r1) != 0) {
    L_2c8330:
        t2 = *G<u32>(r2 + (r0 << 4));
        t3 = *G<u32>((r2 + (r0 << 4)) + 4);
        r12 = r2 + (r0 << 4);
        r4 = (t2 ^ r3) | (t3 ^ r1);
        r5 = t3 ^ r1;
        if (((t2 ^ r3) | (t3 ^ r1)) == 0) {
            return *G<u32>((r2 + (r0 << 4)) + 8);
        }
        t5 = *G<u32>(r12 + 0x10);
        t6 = *G<u32>(r12 + 0x14);
        r12 = (t6 ^ r1) | (t5 ^ r3);
        r4 = t5 ^ r3;
        if (((t6 ^ r1) | (t5 ^ r3)) == 0) {
            return *G<u32>((r2 + (r0 << 4)) + 0x18);
        }
        cnd_2c8380 = (s32)(r0 + 2) < (s32)0x20;
        r0 = r0 + 2;
        if (cnd_2c8380) goto L_2c8330;
    }
    return 0;
}

// 0x2c843c: machine-generated draft
// not decompiled yet: sub_20A618, sub_20A638
GFUNC(0x2c843c, u32, sub_2C843C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2c8460{}, cnd_2c848c{}, cnd_2c8578{}, cnd_2c8640{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 4);
    r5 = r0;
    r10 = 1;
    r3 = t2;
    r2 = t1 - t2;
    r0 = t1;
    if ((s32)r1 < (s32)(u32)((s32)(t1 - t2) >> 6)) {
        t3 = (((s32)(((s32)r1 < (s32)0) ? 0 : r1) < (s32)(u32)((s32)r2 >> 6)) ? ((u32)((s32)r2 >> 6) - (((s32)r1 < (s32)0) ? 0 : r1)) : r0);
        t4 = (((s32)(((s32)r1 < (s32)0) ? 0 : r1) >= (s32)(u32)((s32)r2 >> 6)) ? 0 : (((s32)(((s32)r1 < (s32)0) ? 0 : r1) < (s32)(u32)((s32)r2 >> 6)) ? (t3 & 1) : t3));
        cnd_2c8460 = (s32)(t4 + (((s32)r1 < (s32)0) ? 0 : r1)) >= (s32)(u32)((s32)r2 >> 6);
        r10 = (((s32)r1 < (s32)0) ? (((s32)r1 < (s32)0) ? 0 : r1) : r10);
        r0 = t4 + (((s32)r1 < (s32)0) ? 0 : r1);
        r12 = (((s32)r1 < (s32)0) ? 0 : r1);
        r1 = (((s32)r1 < (s32)0) ? 0 : r1);
        if (!(cnd_2c8460)) {
        L_2c848c:
            cnd_2c848c = (s32)(r0 + 2) < (s32)(u32)((s32)r2 >> 6);
            r0 = r0 + 2;
            if (cnd_2c848c) goto L_2c848c;
        }
        r0 = r3 + (r12 << 6);
    } else {
        t5 = *G<u32>(r5 + 0xc);
        r2 = t5;
        r8 = r1;
        r0 = t5 & 0x3fffffff;
        if ((s32)(t5 & 0x3fffffff) < (s32)r1) {
            t6 = *G<u32>(r5);
            r0 = t6;
            if (t6 != 0) {
                r1 = r2 & 0xc0000000;
                if ((r2 & 0xc0000000) == 0x40000000) goto L_2c8518;
            }
            r10 = 0;
            r8 = r2 & 0x3fffffff;
        }
    L_2c84d4:
        t7 = *G<u32>(r5 + 8);
        t8 = *G<u32>(r5 + 4);
        r0 = t7 - t8;
        r1 = t8;
        r4 = (u32)((s32)(t7 - t8) >> 6);
        if ((s32)(u32)((s32)(t7 - t8) >> 6) >= (s32)r8) goto L_2c864c;
        r7 = 0x2fd864;
        r9 = 0x801;
        f16 = 0.0f;
        f17 = 1.0f;
    L_2c84fc:
        t9 = *G<u32>(r5 + 4);
        r0 = t9;
        r6 = t9 + (r4 << 6);
        if ((t9 + (r4 << 6)) == 0) goto L_2c8640;
        t10 = *G<u32>(r7);
        r0 = t10;
        if ((t10 & 1) != 0) goto L_2c8624;
        goto L_2c85d4;
    L_2c8518:
        t13 = vcallx(r0, 2, r8 << 6, 0x20, *G<u32>(*G<u32>(r0) + 8), f0, f1, 0, 0, f2, f3);
        t14 = *G<u32>(r5 + 4);
        t15 = *G<u32>(r5 + 8);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t13;
        r14 = 0;
        r4 = t14;
        r6 = ((t14 != t15) ? t13 : 0);
        r9 = t15;
        r11 = t13;
        if (t14 != t15) {
        L_2c8548:
            r0 = r6;
            if (r6 != 0) {
                t16 = (u32)sub_20A618(r0, r4);
                t17 = *G<u32>(r4 + 0x30);
                t18 = *G<u32>(r4 + 0x34);
                t19 = *G<u32>(r4 + 0x38);
                *G<u32>(r6 + 0x30) = t17;
                *G<u32>(r6 + 0x34) = t18;
                *G<u32>(r6 + 0x38) = t19;
                t20 = *G<u32>(r4 + 0x3c);
                *G<u32>(r6 + 0x3c) = t20;
                r7 = r6;
                r1 = t20;
                r2 = t18;
                r14 = 0;
                r0 = r6 + 0x30;
                r3 = t19;
            }
            cnd_2c8578 = (r4 + 0x40) != r9;
            r4 = r4 + 0x40;
            r6 = r6 + 0x40;
            if (cnd_2c8578) goto L_2c8548;
            t21 = *G<u32>(r5 + 8);
            t22 = *G<u32>(r5 + 4);
            r0 = t21 - t22;
            r1 = t22;
            r6 = (u32)((s32)(t21 - t22) >> 6);
        }
        t23 = *G<u32>(r5 + 4);
        r1 = t23;
        if (t23 != 0) {
            t24 = *G<u32>(r5);
            t27 = vcall(t24, 3, r1, *G<u32>(*G<u32>(t24) + 0xc), r3);
            r0 = t27;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 8) = r11 + (r6 << 6);
        *G<u32>(r5 + 4) = r11;
        t28 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = (t28 & 0xc0000000) | r8;
        r0 = (t28 & 0xc0000000) | r8;
        r1 = t28 & 0xc0000000;
        goto L_2c84d4;
    L_2c85d4:
        t29 = (u32)sub_20A638(0x2fd864);
        t30 = xr.r1;
        r0 = t29;
        r1 = t30;
        r14 = 0;
        if (t29 != 0) {
            *G<float>(0x347fbc) = f17;
            *G<float>(0x347fc0) = f16;
            *G<float>(0x347fc4) = f16;
            *G<float>(0x347fc8) = f16;
            *G<float>(0x347fcc) = f16;
            *G<float>(0x347fd0) = f17;
            *G<float>(0x347fd4) = f16;
            *G<float>(0x347fd8) = f16;
            *G<float>(0x347fdc) = f16;
            *G<float>(0x347fe0) = f16;
            *G<float>(0x347fe4) = f17;
            *G<float>(0x347fe8) = f16;
            r0 = 0x2fd864;
            r1 = 0x347fe0;
        }
    L_2c8624:
        t31 = (u32)sub_20A618(r6, 0x347fbc);
        *G<float>(r6 + 0x30) = f17;
        *G<float>(r6 + 0x34) = f17;
        *G<float>(r6 + 0x38) = f17;
        *G<u32>(r6 + 0x3c) = r9;
        r1 = 0;
        r0 = t31;
        r2 = 0;
        r14 = 0;
    L_2c8640:
        cnd_2c8640 = (s32)(r4 + 1) < (s32)r8;
        r4 = r4 + 1;
        if (cnd_2c8640) goto L_2c84fc;
    L_2c864c:
        r0 = *G<u32>(r5 + 4) + (r8 << 6);
    }
    *G<u32>(r5 + 8) = r0;
    return r10;
}

// 0x2c8e08: machine-generated draft
// not decompiled yet: sub_209410, sub_20A9E4
GFUNC(0x2c8e08, u32, sub_2C8E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t112{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t133{}, t135{}, t136{}, t137{}, t138{}, t139{}, t18{}, t2{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_2c8e50{}, cnd_2c9154{}, cnd_2c93ec{}, cnd_2c9480{}, cnd_2c94b4{}, cnd_2c94c0{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 96) = r0;
    *G<u32>(fr + 100) = r1;
    *G<u32>(fr + 104) = r2;
    t1 = *G<u32>(r2 + 0x84);
    t2 = *G<u32>(r2 + 0xc);
    t5 = *G<u16>(*G<u32>((*G<u32>(((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r2 + 0x84)) : t1)) + 0x40) + (t2 << 2)) + 8) + 0x10);
    r5 = 0;
    r7 = r2;
    r4 = 1;
    r0 = 0;
    r1 = 0;
    r3 = t5;
    r2 = 0x10;
L_2c8e50:
    cnd_2c8e50 = r2 != 1;
    r0 = (((r3 & lslr(r4, r1)) != 0) ? (r0 + 1) : r0);
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_2c8e50) goto L_2c8e50;
    *G<u32>(fr + 0xc) = r0;
    t6 = (u32)sub_209410(0x20000);
    t7 = (u32)sub_20A9E4(t6);
    t8 = *G<u32>(fr + 0x64);
    t9 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x1c) = t7;
    *G<u32>(t8 + 0x34) = t7;
    t10 = *G<u32>(fr + 0x60);
    t11 = *G<u32>(t8 + 0x38);
    t12 = *G<u32>(t10 + 8);
    *G<u32>(fr + 0x20) = t11;
    if (t12 == 0) { t13 = *G<u32>(((t12 == 0) ? 0x2f01a8 : t12)); }
    *G<u32>(fr + 4) = ((t12 == 0) ? t13 : ((t12 == 0) ? 0x2f01a8 : t12));
    *G<u32>(((t12 == 0) ? t13 : ((t12 == 0) ? 0x2f01a8 : t12))) = (t9 - 1) | 0xa0000000;
    *G<u32>(*G<u32>(fr + 4) + 8) = t9 - 1;
    *G<u32>(*G<u32>(fr + 4) + 4) = 0xb02b9;
    *G<u32>(*G<u32>(fr + 4) + 0xc) = 0x10242;
    *G<u32>(*G<u32>(fr + 4) + 0x10) = r5;
    t18 = *G<u32>(fr + 0x1c);
    *G<u32>(*G<u32>(fr + 4) + 0x14) = 0x801f02bb;
    *G<u32>(*G<u32>(fr + 4) + 0x20) = t18 >> 3;
    *G<u32>(*G<u32>(fr + 4) + 0x18) = r5;
    *G<u32>(*G<u32>(fr + 4) + 0x1c) = r5;
    *G<u32>(*G<u32>(fr + 4) + 0x24) = 0x802f0200;
    t24 = *G<u32>(fr + 4);
    *G<u32>(t24 + 0x28) = 0;
    *G<u32>(*G<u32>(fr + 4) + 0x2c) = (t9 << 0x1c) - 0x10000000;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 8) = 0xc;
    t26 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x38) = t26 + 0x28;
    t27 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x48) = t27 + 0x2c;
    t28 = *G<u32>(fr + 0x20);
    r0 = 0;
    r14 = 0;
    r1 = t24;
    r2 = (t9 << 0x1c) - 0x10000000;
    r3 = t9 << 0x1c;
    r4 = 0;
    r5 = 0;
    r6 = t26 + 0x10;
    if ((s32)t28 > (s32)0) {
    L_2c8f80:
        t29 = *G<u32>(fr + 0x64);
        t30 = *G<u32>(t29 + 0x3c);
        t31 = ((t30 == 0) ? 0 : ((t30 != 0) ? ((t29 + 0x3c) + t30) : (t29 + 0x3c)));
        t32 = *G<u32>(t31 + (r0 << 2));
        t33 = *G<u32>(((t32 != 0) ? (t32 + (t31 + (r0 << 2))) : t32) + 8);
        r2 = r0;
        r1 = ((t32 != 0) ? (t32 + (t31 + (r0 << 2))) : t32);
        r10 = ((t32 != 0) ? (t32 + (t31 + (r0 << 2))) : t32);
        r0 = t33;
        if ((t33 & 1) == 0) {
            if ((r0 & 2) != 0) {
                t34 = *G<u32>(r1 + 0x1c);
                r0 = t34;
                r11 = r10;
                if (t34 == 0) {
                    t35 = *G<u32>(r11 + 0x18);
                    r0 = ((t35 != 0) ? (t35 + (r11 + 0x18)) : t35);
                    r1 = r11 + 0x18;
                }
                t36 = (u32)sub_20A9E4(r0);
                t37 = *G<u32>(fr + 0x34);
                t38 = *G<u32>(fr + 0x1c);
                t39 = *G<u32>(fr + 4);
                t40 = *G<u32>(fr + 8);
                *G<u32>(fr + 0x14) = *G<u32>(r11 + 0x28);
                t42 = *G<u32>(fr + 4);
                *G<u32>(t42 + (*G<u32>(fr + 8) << 2)) = t36 - t38;
                *G<u32>((t39 + (t40 << 2)) + 8) = 0;
                *G<u32>((t39 + (t40 << 2)) + 4) = ((u32)(u16)((t37 + (t37 << 1)) + 0x203) | 0x80000000) | 0x2f0000;
                t44 = *G<u32>(fr + 8);
                t45 = *G<u32>(fr + 0x14);
                *G<u32>(fr + 8) = t44 + 4;
                *G<u32>((t39 + (t40 << 2)) + 0xc) = (*G<u32>(r11 + 0x24) << 0x10) | (t45 << 0x1c);
                t47 = *G<u32>(fr + 0x14);
                r0 = t39 + (t40 << 2);
                r1 = 0;
                r2 = (t39 + (t40 << 2)) + 8;
                r14 = 0;
                r8 = ((u32)(u16)((t37 + (t37 << 1)) + 0x203) | 0x80000000) | 0x2f0000;
                r9 = fr + 4;
                r3 = 0;
                r12 = t47;
                if ((s32)t47 <= (s32)0) goto L_2c92bc;
            L_2c9068:
                t48 = *G<u32>(r11 + 0x2c);
                t49 = ((t48 == 0) ? 0 : ((t48 != 0) ? ((r11 + 0x2c) + t48) : (r11 + 0x2c)));
                t50 = *G<u32>(t49 + (r1 << 2));
                t51 = ((t50 == 0) ? 0 : ((t50 != 0) ? ((t49 + (r1 << 2)) + t50) : (t49 + (r1 << 2))));
                t52 = *G<u32>(t51 + 4);
                t53 = *G<u32>(((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8) + r6);
                t54 = *G<u8>((t52 + r7) + 0x4c);
                t55 = t53 | lslr((t54 & 0xf), ((r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
                *G<u32>(((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8) + r6) = t55;
                t56 = *G<u32>(t51 + 0x24);
                t57 = *G<u8>(t51 + 0x28);
                r3 = 0;
                r0 = t57;
                r12 = lslr(1, t54);
                r8 = r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d);
                r9 = (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2;
                r14 = t53;
                r10 = t56;
                r5 = r5 | lslr(1, t54);
                if (t56 != 0x1400) {
                    r12 = r10 - 0x1401;
                    r3 = (((r10 - 0x1400) == 1) ? 1 : r3);
                    if ((r10 - 0x1400) != 1) {
                        r3 = ((r12 == 1) ? 2 : r3);
                        if (r12 != 1) {
                            r3 = ((r12 == 5) ? 3 : r3);
                        }
                    }
                }
                t58 = *G<u32>(fr + 0x38);
                t59 = *G<u32>(t58 + ((u32)((s32)r8 >> 3) << 2));
                *G<u32>(t58 + ((u32)((s32)r8 >> 3) << 2)) = t59 | lslr(((r3 + (r0 << 2)) - 4), r9);
                r12 = t59;
                r0 = t59 | lslr(((r3 + (r0 << 2)) - 4), r9);
                r3 = t58 + ((u32)((s32)r8 >> 3) << 2);
                if ((s32)r1 < (s32)8) {
                    t60 = *G<u32>(r2);
                    *G<u32>(r2) = t60 | lslr(r4, (r1 << 2));
                    r0 = t60 | lslr(r4, (r1 << 2));
                    r3 = r1 << 2;
                } else {
                    t61 = *G<u32>(r2 + 4);
                    *G<u32>(r2 + 4) = t61 | lslr(r4, ((r1 << 2) - 0x20));
                    r0 = t61 | lslr(r4, ((r1 << 2) - 0x20));
                    r3 = t61;
                }
                t62 = *G<u32>(fr + 0x14);
                cnd_2c9154 = (s32)(r1 + 1) < (s32)t62;
                r0 = t62;
                r1 = r1 + 1;
                r4 = r4 + 1;
                if (cnd_2c9154) goto L_2c9068;
            } else {
                t64 = *G<u8>((*G<u32>(r10 + 4) + r7) + 0x4c);
                *G<u32>(((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8) + r6) = *G<u32>(((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8) + r6) | lslr((t64 & 0xf), ((r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
                t67 = *G<u32>(r10 + 0x24);
                t68 = *G<u8>(r10 + 0x28);
                r0 = (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2;
                r12 = t64;
                r9 = r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d);
                r3 = r10;
                r1 = 0;
                r2 = t68;
                r8 = t67;
                r11 = t68;
                r5 = r5 | lslr(1, t64);
                if (t67 != 0x1400) {
                    r12 = r8 - 0x1401;
                    r1 = (((r8 - 0x1400) == 1) ? 1 : r1);
                    if ((r8 - 0x1400) != 1) {
                        r1 = ((r12 == 1) ? 2 : r1);
                        if (r12 != 1) {
                            r1 = ((r12 == 5) ? 3 : r1);
                        }
                    }
                }
                t69 = *G<u32>(fr + 0x38);
                t70 = *G<u32>(t69 + ((u32)((s32)r9 >> 3) << 2));
                *G<u32>(t69 + ((u32)((s32)r9 >> 3) << 2)) = lslr(((r1 + (r2 << 2)) - 4), r0) | t70;
                t71 = *G<u32>(r3 + 0x1c);
                r1 = t69 + ((u32)((s32)r9 >> 3) << 2);
                r2 = t70;
                r12 = t69;
                r0 = t71;
                if (t71 == 0) {
                    t72 = *G<u32>(r10 + 0x18);
                    r0 = ((t72 != 0) ? (t72 + (r10 + 0x18)) : t72);
                    r3 = r10 + 0x18;
                }
                t73 = (u32)sub_20A9E4(r0);
                t74 = *G<u32>(fr + 0x1c);
                t75 = *G<u32>(fr + 0x34);
                t76 = *G<u32>(fr + 4);
                t77 = *G<u32>(fr + 8);
                t78 = *G<u32>(fr + 4);
                t79 = *G<u32>(fr + 8);
                *G<u32>(t78 + (t79 << 2)) = t73 - t74;
                *G<u32>((t76 + (t77 << 2)) + 4) = ((u32)(u16)((t75 + (t75 << 1)) + 0x203) | 0x80000000) | 0x2f0000;
                *G<u32>((t76 + (t77 << 2)) + 8) = r4;
                t80 = ((r8 != 0x1400) ? (((r8 != 0x1400) ? (r8 - 0x1400) : (((u32)(u16)((t75 + (t75 << 1)) + 0x203) | 0x80000000) | 0x2f0000)) - 1) : ((r8 != 0x1400) ? (r8 - 0x1400) : (((u32)(u16)((t75 + (t75 << 1)) + 0x203) | 0x80000000) | 0x2f0000)));
                t81 = (r8 == 0x1400) || (((r8 != 0x1400) ? (r8 - 0x1400) : (((u32)(u16)((t75 + (t75 << 1)) + 0x203) | 0x80000000) | 0x2f0000)) == 1);
                r0 = t76 + (t77 << 2);
                r1 = t80;
                r2 = (t76 + (t77 << 2)) + 4;
                r14 = 0;
                r9 = r11;
                r3 = t78;
                r10 = fr + 4;
                r12 = t79;
                if (t81 == 0) {
                    r9 = ((r1 == 1) ? (r11 << 1) : r9);
                    if (r1 != 1) {
                        r9 = ((r1 == 5) ? (r11 << 2) : ((r1 != 5) ? 0 : r9));
                    }
                }
                t82 = *G<u32>(fr + 8);
                *G<u32>(fr + 8) = t82 + 4;
                *G<u32>(r0 + 0xc) = 0x10000000 + (r9 << 0x10);
                r2 = t82 + 4;
                r1 = 0x10000000 + (r9 << 0x10);
                r4 = r4 + 1;
            }
        L_2c92bc:
            t83 = *G<u32>(fr + 0x34);
            *G<u32>(fr + 0x34) = t83 + 1;
            r0 = t83 + 1;
        }
        t84 = *G<u32>(fr + 0x24);
        t85 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x24) = t84 + 1;
        r0 = t84 + 1;
        r1 = t85;
        if ((s32)(t84 + 1) < (s32)t85) goto L_2c8f80;
    }
    *G<u32>(fr + 0x10) = 0x803f0232;
    t86 = *G<u32>(fr + 0x20);
    r0 = t86;
    r2 = 0;
    r11 = (((s32)t86 > (s32)0) ? (fr + 0x28) : r11);
    r14 = (((s32)t86 > (s32)0) ? 0 : r14);
    if ((s32)t86 > (s32)0) {
    L_2c9300:
        t87 = *G<u32>(fr + 0x64);
        t88 = *G<u32>(t87 + 0x3c);
        t89 = ((t88 == 0) ? r14 : ((t88 != 0) ? ((t87 + 0x3c) + t88) : (t87 + 0x3c)));
        t90 = *G<u32>(t89 + (r2 << 2));
        t91 = ((t90 == 0) ? r14 : ((t90 != 0) ? (t90 + (t89 + (r2 << 2))) : r9));
        t92 = *G<u32>(t91 + 8);
        r0 = t92;
        r1 = t90;
        r9 = t91;
        if ((t92 & 1) != 0) {
            t94 = *G<u8>((*G<u32>(r9 + 4) + r7) + 0x4c);
            t95 = *G<u32>(((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8) + r6);
            t96 = t95 | lslr((t94 & 0xf), ((r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
            *G<u32>(((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8) + r6) = t96;
            *G<u32>(fr + 0x28) = r14;
            *G<u32>(fr + 0x2c) = r14;
            *G<u32>(fr + 0x30) = r14;
            *G<u32>(fr + 0x34) = r14;
            t97 = *G<u32>(r9 + 0x18);
            t98 = *G<u32>(r9 + 0x1c);
            r0 = 0;
            r8 = t94;
            r1 = 1;
            r12 = ((t98 == 0) ? r14 : ((t98 != 0) ? (t98 + (r9 + 0x1c)) : t95));
            r3 = t97;
            r5 = r5 | lslr(1, t94);
            r9 = r9 + 0x1c;
            if ((s32)t97 > (s32)0) {
            L_2c93a0:
                t99 = *G<u32>(r12 + (r0 << 2));
                t100 = (((t99 & 0x7fffffff) == 0) ? (((t99 << 9) >> 9) >> 7) : ((t99 << 9) >> 9));
                r1 = t99 & 0x7fffffff;
                r8 = (((t99 & 0x80000000) != 0) ? 0x800000 : (t99 & 0x80000000));
                r9 = t100;
                r10 = (t99 << 1) >> 0x18;
                if ((t99 & 0x7fffffff) != 0) {
                    r1 = r10 - 0x40;
                    r9 = r9 >> 7;
                    if (((s32)(r10 - 0x40) < 0)) goto L_2c93ec;
                    r8 = (((s32)r1 > (s32)0x7f) ? 0x7f0000 : r8);
                    if ((s32)r1 > (s32)0x7f) goto L_2c93ec;
                }
                r8 = (r8 | r9) | ((r1 & 0x7f) << 0x10);
                r1 = r1 & 0x7f;
            L_2c93ec:
                *G<u32>(r11 + (r0 << 2)) = r8;
                cnd_2c93ec = (s32)(r0 + 1) < (s32)r3;
                r0 = r0 + 1;
                if (cnd_2c93ec) goto L_2c93a0;
            }
            t101 = *G<u32>(fr + 0x10);
            t102 = *G<u32>(fr + 4);
            *G<u32>(t102 + (*G<u32>(fr + 8) << 2)) = r4;
            t104 = *G<u32>(fr + 4);
            t105 = *G<u32>(fr + 8);
            *G<u32>((t104 + (t105 << 2)) + 4) = t101;
            t106 = *G<u32>(fr + 0x34);
            t107 = *G<u32>(fr + 8);
            t108 = *G<u32>(fr + 0x30);
            *G<u32>(fr + 8) = t107 + 6;
            *G<u32>((t104 + (t105 << 2)) + 8) = (t106 << 8) | (t108 >> 0x10);
            t109 = *G<u32>(fr + 0x30);
            *G<u32>((t104 + (t105 << 2)) + 0xc) = (t109 << 0x10) | (*G<u32>(fr + 0x2c) >> 8);
            t111 = *G<u32>(fr + 0x28);
            t112 = *G<u32>(fr + 0x2c);
            *G<u32>((t104 + (t105 << 2)) + 0x10) = t111 | (t112 << 0x18);
            *G<u32>((t104 + (t105 << 2)) + 0x14) = r14;
            t114 = *G<u32>(*G<u32>(fr + 0x48));
            t115 = *G<u32>(fr + 0x48);
            *G<u32>(t115) = t114 | lslr(1, (r4 + 0x10));
            r3 = t111 | (t112 << 0x18);
            r0 = t114 | lslr(1, (r4 + 0x10));
            r1 = t115;
            r8 = fr + 0x28;
            r12 = t112;
            r4 = r4 + 1;
        }
        t116 = *G<u32>(fr + 0x20);
        cnd_2c9480 = (s32)(r2 + 1) < (s32)t116;
        r0 = t116;
        r2 = r2 + 1;
        if (cnd_2c9480) goto L_2c9300;
    }
    t117 = *G<u32>(fr + 0xc);
    r0 = t117;
    if (r4 < t117) {
        r1 = 1;
        r9 = r7 + (r0 - 1);
        r0 = r0 - 1;
    L_2c94a8:
        t118 = (u32)(s32)*G<s8>(r9 + 0x4c);
        r0 = t118;
        if ((r5 & lslr(r1, t118)) != 0) {
        L_2c94b4:
            cnd_2c94b4 = (r5 & lslr(r1, (r0 - 1))) != 0;
            r0 = r0 - 1;
            if (cnd_2c94b4) goto L_2c94b4;
        }
        t119 = *G<u32>(((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8) + r6);
        t120 = t119 | lslr((r0 & 0xf), ((r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
        *G<u32>(((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8) + r6) = t120;
        t121 = *G<u32>(fr + 0x48);
        t122 = *G<u32>(fr + 0x48);
        t123 = *G<u32>(t121);
        *G<u32>(t122) = t123 | lslr(r1, (r4 + 0x10));
        t124 = *G<u32>(fr + 0xc);
        cnd_2c94c0 = (r4 + 1) < t124;
        r2 = t123 | lslr(r1, (r4 + 0x10));
        r12 = r0 & 0xf;
        r3 = r4 + 0x10;
        r8 = t119;
        r5 = r5 | lslr(r1, r0);
        r0 = t124;
        r4 = r4 + 1;
        if (cnd_2c94c0) goto L_2c94a8;
    }
    t125 = *G<u32>(r7 + 0x10);
    if ((s32)t125 < (s32)0) { t126 = *G<u32>(fr + 8); }
    r0 = (((s32)t125 < (s32)0) ? t126 : 0xf028b);
    r2 = t125;
    r1 = 0xf028c;
    if ((s32)t125 >= (s32)0) {
        t127 = *G<u32>(fr + 4);
        t128 = *G<u32>(fr + 8);
        t129 = *G<u32>(fr + 4);
        t130 = *G<u32>(fr + 8);
        *G<u32>(t129 + (t130 << 2)) = 0x76543210;
        *G<u32>((t127 + (t128 << 2)) + 0xc) = r1;
        *G<u32>((t127 + (t128 << 2)) + 4) = r0;
        *G<u32>((t127 + (t128 << 2)) + 8) = 0xfedcba98;
        t131 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = t131 + 4;
        r2 = (t127 + (t128 << 2)) + 4;
        r3 = t129;
        r6 = fr + 4;
        r5 = 0x76543210;
        r4 = 0xfedcba98;
        r12 = t130;
        r0 = t131 + 4;
    }
    t133 = *G<u32>(*G<u32>(fr + 0x60) + 8);
    r2 = r0 << 2;
    r0 = t133;
    if (t133 == 0) goto L_2c95a0;
    t135 = *G<u32>(*G<u32>(fr + 0x60) + 4);
    r1 = r0 + r2;
    r3 = t135;
    if ((r0 + r2) > t135) goto L_2c95d0;
L_2c9588:
    if (r0 == 0) goto L_2c95c0;
    t136 = *G<u32>(fr + 0x60);
    *G<u32>(t136 + 8) = r0 + r2;
    r1 = r0 + r2;
    r0 = t136;
    goto L_2c95d0;
L_2c95a0:
    t137 = *G<u32>(0x2f01a8);
    t138 = *G<u32>(0x2f01ac);
    r1 = t137 + r2;
    r3 = t137;
    r12 = t138;
    if ((t137 + r2) <= t138) goto L_2c9588;
    goto L_2c95d0;
L_2c95c0:
    t139 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = r2 + t139;
    r0 = 0x2f01a8;
    r3 = t139;
    r1 = r2 + t139;
L_2c95d0:
    return r2;
}

// 0x2cad14: machine-generated draft
// not decompiled yet: sub_1ABBEC, sub_209FA8, sub_2AD104
GFUNC(0x2cad14, float, sub_2CAD14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t26{}, t3{}, t32{}, t35{}, t39{}, t41{}, t42{}, t44{}, t45{}, t5{}, t51{}, t53{}, t54{}, t59{}, t63{}, t66{}, t71{}, t74{}, t78{}, t79{}, t80{}, t81{}, t82{}, t84{}, t85{}, t88{}, t9{};
    float sv_2caf50_f0{}, t2{}, t27{}, t28{}, t29{}, t30{}, t31{}, t36{}, t37{}, t38{}, t4{}, t40{}, t46{}, t47{}, t48{}, t49{}, t50{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t67{}, t68{}, t69{}, t7{}, t70{}, t75{}, t76{}, t77{}, t86{}, t87{}, t89{};
    const Frame fr(304);   // 304 bytes of locals
    *G<u32>(fr + 8) = *G<u32>(r0 + 0x2c);
    t2 = *G<float>(r0 + 0x30);
    *G<float>(fr + 0xb0) = t2;
    t3 = *G<u32>(r0 + 0x4c);
    *G<u32>(fr + 0) = r2;
    t4 = subf_2CA984(r0, fr + 8, fr + 0xb0, r1, f0, f1, *G<u32>(fr + 0));
    t5 = *G<u32>(fr + 8);
    t6 = *G<float>(r0 + 0x30);
    t7 = *G<float>(fr + 0xb0);
    *G<u32>(fr + 0x90) = t5;
    *G<u32>(fr + 0x88) = r0;
    *G<u32>(fr + 0x8c) = r1;
    *G<float>(fr + 0x94) = t7;
    *G<u32>(fr + 0x98) = 0;
    t9 = (u32)sub_2AD104(fr + 0x18, *G<u32>(r0 + 0x3c), 0, 0, t7, t6);
    t10 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x18) = r1;
    if ((t10 & 1) == 0) { t11 = *G<u32>(fr + 0x1c); }
    r4 = r0;
    r7 = r1;
    r9 = r2;
    r10 = r1;
    r11 = r1;
    r5 = 0;
    r3 = 0;
    f16 = 0.0f;
    f19 = t2;
    f21 = 0.0f;
    r6 = (((s32)t3 >= (s32)0x7f7fffff) ? 0 : (((s32)t3 < (s32)0x7f7fffff) ? 1 : r6));
    r14 = 0;
    f17 = t4;
    f22 = t2 - t6;
    r1 = (((t10 & 1) == 0) ? t11 : t10);
    r2 = t10;
    r0 = (fr + 0x18) + (u32)((s32)t10 >> 1);
    if ((t10 & 1) != 0) {
        t12 = *G<u32>(r0);
        t13 = *G<u32>(fr + 0x1c);
        r1 = *G<u32>(t12 + t13);
        r2 = t13;
    }
    t15 = fcallx(r1, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u32>(fr + 0x18);
    r0 = t16 - r7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t15;
    f23 = (((s32)r9 >= (s32)(u32)((s32)(t16 - r7) >> 1)) ? f16 : f23);
    f24 = (((s32)r9 >= (s32)(u32)((s32)(t16 - r7) >> 1)) ? 0.5f : f24);
    if ((s32)r9 >= (s32)(u32)((s32)(t16 - r7) >> 1)) {
    L_2cae08:
        if (r8 < 0x20) {
            t17 = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x98) = r5 ^ 1;
            *G<u32>(fr + 0x8c) = t17;
            t18 = (((r6 != 0) && (r8 != 0xa)) ? (r10 == r11) : ((r6 == 0) || (r8 == 0xa)));
            r1 = t17;
            r0 = r5 ^ 1;
            if (t18 == 0) {
                t19 = *G<u32>(fr + 0x90);
                t20 = *G<u32>(fr + 0x94);
                t21 = *G<u32>(fr + 0x98);
                *G<u32>(fr + 0xc8) = r1;
                *G<u32>(fr + 0xcc) = t19;
                *G<u32>(fr + 0xd0) = t20;
                *G<u32>(fr + 0xd4) = t21;
                t22 = (u32)sub_209FA8(fr + 0x24, r4, 0x64, t21);
                *G<float>(fr + 0xa0) = f23;
                *G<float>(fr + 0xa4) = f23;
                *G<float>(fr + 0xa8) = f23;
                *G<float>(fr + 0xac) = f23;
                *G<u32>(fr + 0xc4) = fr + 0x24;
                t26 = vcallx(*G<u32>(r4 + 0x60), 3, fr + 0xa0, r8, fr + 0xc4, 0.0f, 0.0f, *G<u32>(fr + 0));
                t27 = *G<float>(fr + 0xa8);
                t28 = *G<float>(fr + 0xa0);
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t27 - t28;
                f1 = t28;
                if ((t27 - t28) > f23) {
                    t29 = *G<float>(fr + 0x50);
                    t30 = *G<float>(fr + 0x90);
                    t31 = *G<float>(r4 + 0x4c);
                    f0 = t29 - t30;
                    f1 = t30;
                    f2 = t31;
                    if ((t29 - t30) > t31) {
                        *G<u32>(fr + 0x18) = r10;
                        r8 = 0xa;
                        r0 = fr + 0x24;
                        goto L_2cb1a0;
                    }
                }
                r0 = fr + 0x24;
            }
            t32 = *G<u32>(r4 + 0x60);
            t35 = vcallx(t32, 2, r8, fr + 0x88, *G<u32>(*G<u32>(t32) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
            t36 = *G<float>(r4 + 0x2c);
            t37 = *G<float>(fr + 8);
            r0 = t35;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t36;
            f1 = t37;
            f16 = t36 - t37;
            if (t35 == 3) goto L_2caf38;
            if (r0 == 1) goto L_2caf74;
            r5 = ((r0 == 2) ? 1 : r5);
            if (r0 != 2) {
                if (r0 == 4) goto L_2cb1b0;
            }
        L_2caf2c:
            t38 = *G<float>(fr + 0x8c);
            *G<float>(fr + 0x18) = t38;
            f0 = t38;
            goto L_2cb164;
        L_2caf38:
            t39 = *G<u32>(r4 + 0x5c);
            r0 = t39 & 3;
            if ((t39 & 3) == 1) goto L_2caf7c;
            if (r0 == 2) goto L_2cb018;
            t40 = *G<float>(fr + 0x90);
            *G<float>(r4 + 0x2c) = t40;
            f1 = t40;
            sv_2caf50_f0 = fselect(((f0 - t40) <= f17), f17, (f0 - t40));
            f17 = fselect(((f0 - t40) <= f17), f17, (f0 - t40));
            f0 = sv_2caf50_f0;
        L_2caf6c:
            if (r6 != 0) { t41 = *G<u32>(fr + 0x18); }
            r11 = ((r6 != 0) ? t41 : r11);
        L_2caf74:
            r5 = 0;
            goto L_2caf2c;
        L_2caf7c:
            t42 = *G<u32>(fr + 0x8c);
            *G<u32>(fr + 0xb4) = *G<u32>(fr + 0x8c);
            *G<float>(fr + 0xa0) = f23;
            *G<float>(fr + 0xa4) = f23;
            *G<float>(fr + 0xa8) = f23;
            *G<float>(fr + 0xac) = f23;
            t44 = (u32)sub_209FA8(fr + 0x24, r4, 0x64, r3);
            *G<float>(fr + 0x50) = f23;
            *G<float>(fr + 0x54) = f23;
            t45 = (u32)sub_1ABBEC(fr + 0x24, fr + 0xa0, fr + 0xb4, r9 - (u32)((s32)(t42 - r7) >> 1), f0, f1);
            t46 = *G<float>(fr + 0xa8);
            t47 = *G<float>(fr + 0xa0);
            t48 = subf_1C410C(0, 0, 0, 0, f17 * f24);
            t49 = subf_1C410C(0, 0, 0, 0, (t46 - t47) * f24);
            t50 = *G<float>(fr + 0x90);
            *G<float>(r4 + 0x2c) = t50 + (t48 - t49);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r5 = r9 - (u32)((s32)(t42 - r7) >> 1);
            r3 = 0;
            r14 = 0;
            f0 = t50 + (t48 - t49);
            f1 = t50;
            f18 = (t46 - t47) * f24;
            f20 = t48;
            goto L_2caf6c;
        L_2cb018:
            t51 = *G<u32>(fr + 0x8c);
            *G<u32>(fr + 0xb4) = *G<u32>(fr + 0x8c);
            *G<float>(fr + 0xa0) = f23;
            *G<float>(fr + 0xa4) = f23;
            *G<float>(fr + 0xa8) = f23;
            *G<float>(fr + 0xac) = f23;
            t53 = (u32)sub_209FA8(fr + 0x24, r4, 0x64, r3);
            *G<float>(fr + 0x50) = f23;
            *G<float>(fr + 0x54) = f23;
            t54 = (u32)sub_1ABBEC(fr + 0x24, fr + 0xa0, fr + 0xb4, r9 - (u32)((s32)(t51 - r7) >> 1), f0, f1);
            t55 = *G<float>(fr + 0xa8);
            t56 = *G<float>(fr + 0xa0);
            t57 = *G<float>(fr + 0x90);
            *G<float>(r4 + 0x2c) = t57 + (f17 - (t55 - t56));
            r0 = fr + 0x24;
            r1 = 0;
            r2 = 0;
            r5 = r9 - (u32)((s32)(t51 - r7) >> 1);
            r3 = 0;
            r14 = 0;
            f0 = t57 + (f17 - (t55 - t56));
            f1 = t57;
            f18 = t55 - t56;
            goto L_2caf6c;
        }
        if (r5 != 0) { t58 = *G<float>(r4 + 0x50); }
        t59 = *G<u8>(r4 + 0x48);
        t60 = *G<float>(r4 + 0x30);
        if (t59 != 0) { t61 = *G<float>(r4 + 0x38); }
        t62 = ((t59 != 0) ? (((t59 != 0) ? t61 : ((r5 != 0) ? t58 : f0)) + ((r5 != 0) ? (((r5 != 0) ? t58 : f0) + f16) : f16)) : ((r5 != 0) ? (((r5 != 0) ? t58 : f0) + f16) : f16));
        f18 = t62;
        f0 = ((t59 != 0) ? t61 : ((r5 != 0) ? t58 : f0));
        r0 = t59;
        f20 = t60;
        if (t59 == 0) {
            t63 = *G<u32>(r4 + 0x3c);
            t66 = vcallx(t63, 14, r8, *G<u32>(*G<u32>(t63) + 0x38), r3, f0, 0.0f, *G<u32>(fr + 0));
            t67 = *G<float>(r4 + 0x24);
            r0 = t66;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = (float)(s32)t66;
            f1 = t67;
            f18 = f18 + (float)(s32)t66 * t67;
        }
        if (!((r6 == 0) || (r10 == r11))) {
            t68 = *G<float>(r4 + 0x4c);
            if ((f18 - f21) > t68) { *G<u32>(fr + 0x18) = r10; }
            f1 = t68;
            f0 = f18 - f21;
            r8 = (((f18 - f21) > t68) ? 0xa : r8);
            if ((f18 - f21) > t68) goto L_2cb1a0;
        }
        f16 = f18;
        if (r5 != 0) {
            t69 = *G<float>(r4 + 0x2c);
            t70 = *G<float>(r4 + 0x50);
            *G<float>(r4 + 0x2c) = t69 + t70;
            f1 = t69;
            f0 = t69 + t70;
        }
        t71 = *G<u32>(r4 + 0x3c);
        t74 = vcallx(t71, 19, *G<u32>(*G<u32>(t71) + 0x4c), r2, r3, f0, 0.0f, *G<u32>(fr + 0));
        t75 = *G<float>(r4 + 0x28);
        t76 = *G<float>(r4 + 0x30);
        *G<float>(r4 + 0x30) = t76 + ((float)(s32)(0 - t74) * t75);
        t77 = subf_2704EC(r4, r8, 0, 0, t76 + ((float)(s32)(0 - t74) * t75), t76, 0, 0, t75);
        *G<float>(r4 + 0x30) = f20;
        r0 = 0;
        r5 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t77;
    L_2cb164:
        t78 = *G<u32>(fr + 0x20);
        if (r6 != 0) { t79 = *G<u32>(fr + 0x18); }
        if ((t78 & 1) == 0) { t80 = *G<u32>(fr + 0x1c); }
        r2 = t78;
        r10 = ((r6 != 0) ? t79 : r10);
        r1 = (((t78 & 1) == 0) ? t80 : t78);
        r0 = (fr + 0x18) + (u32)((s32)t78 >> 1);
        if ((t78 & 1) != 0) {
            t81 = *G<u32>(r0);
            t82 = *G<u32>(fr + 0x1c);
            r1 = *G<u32>(t81 + t82);
            r2 = t82;
        }
        t84 = fcallx(r1, r0, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0));
        r0 = t84;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t84;
    L_2cb1a0:
        t85 = *G<u32>(fr + 0x18);
        r0 = t85 - r7;
        if ((s32)r9 >= (s32)(u32)((s32)(t85 - r7) >> 1)) goto L_2cae08;
    }
L_2cb1b0:
    t86 = *G<float>(r4 + 0x2c);
    t87 = *G<float>(fr + 0x90);
    t88 = *G<u32>(r4 + 0x5c);
    if (((t88 & 0x300) == 0x100) || ((t88 & 0x300) == 0x200)) { *G<float>(r4 + 0x30) = f19; }
    f0 = fselect((f17 >= (t86 - t87)), f17, (t86 - t87));
    f1 = t87;
    r0 = t88 & 0x300;
    if (!(((t88 & 0x300) == 0x100) || ((t88 & 0x300) == 0x200))) {
        t89 = *G<float>(r4 + 0x30);
        *G<float>(r4 + 0x30) = t89 + f22;
        f1 = t89 + f22;
    }
    return f0;
}

// 0x2cb4a8: machine-generated draft
// not decompiled yet: sub_1CC834, sub_20C6C4
GFUNC(0x2cb4a8, u32, sub_2CB4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2cb54c{}, cnd_2cb5ac{}, cnd_2cb5dc{}, cnd_2cb5e4{}, cnd_2cb624{}, cnd_2cb640{};
    t1 = (u32)HAND(Game_Alloc_B(0xc));
    if (t1 != 0) { *G<u32>(t1) = 0; }
    if (t1 != 0) { *G<u32>(t1 + 4) = 0; }
    if (t1 != 0) { *G<u32>(t1 + 8) = 0; }
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t2;
    r2 = t3;
    r3 = 0;
    r14 = 0;
    r6 = ((t1 == 0) ? 0 : t1);
    r5 = 0;
    r7 = (u32)((s32)(t3 - t2) >> 2);
    r0 = t3 - t2;
    if ((u32)((s32)(t3 - t2) >> 2) > 0) {
    L_2cb4ec:
        t4 = *G<u32>(r4);
        t5 = *G<u32>(t4);
        t6 = *G<u32>(t4 + (r5 << 2));
        t7 = (u32)(s32)*G<s16>(t5 + 4);
        t8 = (u32)(s32)*G<s16>(t6 + 4);
        r1 = t4;
        r0 = t8;
        r8 = t6;
        r9 = t7;
        if (t7 != t8) {
            t9 = *G<u32>(r4);
            t10 = *G<u32>(r6 + 4);
            t11 = *G<u32>(r6 + 8);
            r1 = t10;
            r0 = t9;
            r2 = t9 + (r5 << 2);
            if (t10 != t11) {
                *G<u32>(r6 + 4) = r1 + 4;
                if ((r1 + 4) != 4) { t12 = *G<u32>(r2); }
                if ((r1 + 4) != 4) { *G<u32>(r1) = (((r1 + 4) != 4) ? t12 : (r1 + 4)); }
                r0 = r1;
                r1 = (((r1 + 4) != 4) ? t12 : (r1 + 4));
            } else {
                t13 = (u32)sub_1CC834(r6, r1, r2);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_2cb54c = (r5 + 1) < r7;
        r5 = r5 + 1;
        if (cnd_2cb54c) goto L_2cb4ec;
    }
    t14 = *G<u32>(r6 + 4);
    t15 = *G<u32>(r6);
    r0 = t14 - t15;
    r1 = t15;
    r12 = 0;
    r5 = (u32)((s32)(t14 - t15) >> 2);
    if ((u32)((s32)(t14 - t15) >> 2) > 0) {
    L_2cb574:
        t16 = *G<u32>(r4);
        t17 = *G<u32>(r4 + 4);
        t18 = *G<u32>(r6);
        r0 = t16;
        r1 = t17;
        r3 = t17;
        r2 = t18 + (r12 << 2);
    L_2cb588:
        if (r0 != r1) {
            t19 = *G<u32>(r0);
            t20 = *G<u32>(r2);
            r7 = t19;
            r8 = t20;
            r0 = ((t19 != t20) ? (r0 + 4) : r0);
            if (t19 != t20) goto L_2cb588;
        }
        if (r0 != r3) {
            cnd_2cb5ac = (s32)(u32)((s32)(r3 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r7 = (u32)((s32)(r3 - (r0 + 4)) >> 2);
            r3 = r3 - (r0 + 4);
            if (!(cnd_2cb5ac)) {
                r7 = r3 << 0x1d;
                if (((s32)(r3 << 0x1d) < 0)) {
                    t21 = *G<u32>(r1);
                    t22 = *G<u32>(r2);
                    if (t21 != t22) { *G<u32>(r0) = t21; }
                    r7 = t21;
                    r8 = t22;
                    r1 = r1 + 4;
                    r0 = ((t21 != t22) ? (r0 + 4) : r0);
                }
                cnd_2cb5dc = (u32)((s32)r3 >> 3) == 0;
                r3 = (u32)((s32)r3 >> 3);
                if (!(cnd_2cb5dc)) {
                L_2cb5e4:
                    t23 = *G<u32>(r1);
                    t24 = *G<u32>(r2);
                    if (t23 != t24) { *G<u32>(r0) = t23; }
                    t25 = *G<u32>(r2);
                    t26 = *G<u32>(r1 + 4);
                    if (t26 != t25) { *G<u32>(((t23 != t24) ? (r0 + 4) : r0)) = t26; }
                    t27 = ((t26 != t25) ? (((t23 != t24) ? (r0 + 4) : r0) + 4) : ((t23 != t24) ? (r0 + 4) : r0));
                    cnd_2cb5e4 = r3 != 1;
                    r7 = t26;
                    r8 = t25;
                    r0 = t27;
                    r1 = r1 + 8;
                    r3 = r3 - 1;
                    if (cnd_2cb5e4) goto L_2cb5e4;
                }
            }
        }
        t28 = *G<u32>(r4);
        t29 = *G<u32>(r4 + 4);
        r1 = ((t28 != t29) ? r0 : t28);
        r2 = t29;
        r3 = t29;
        if (t28 != t29) {
        L_2cb624:
            cnd_2cb624 = r1 != r2;
            r1 = ((r1 != r2) ? (r1 + 4) : r1);
            if (cnd_2cb624) goto L_2cb624;
            *G<u32>(r4 + 4) = r2 - ((r2 - r0) & 0xfffffffc);
            r1 = r2 - ((r2 - r0) & 0xfffffffc);
            r0 = (r2 - r0) & 0xfffffffc;
        }
        cnd_2cb640 = (r12 + 1) < r5;
        r12 = r12 + 1;
        if (cnd_2cb640) goto L_2cb574;
    }
    if (r6 != 0) { t30 = *G<u32>(r6); }
    r0 = ((r6 != 0) ? t30 : r0);
    if (r6 != 0) {
        t31 = (u32)sub_20C6C4(r0);
        return HAND(Game_Free(r6));
    }
    return r0;
}

// 0x2cb66c: machine-generated draft
// not decompiled yet: sub_1CC834, sub_20C6C4
GFUNC(0x2cb66c, u32, sub_2CB66C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2cb710{}, cnd_2cb770{}, cnd_2cb7a0{}, cnd_2cb7a8{}, cnd_2cb7e8{}, cnd_2cb804{};
    t1 = (u32)HAND(Game_Alloc_B(0xc));
    if (t1 != 0) { *G<u32>(t1) = 0; }
    if (t1 != 0) { *G<u32>(t1 + 4) = 0; }
    if (t1 != 0) { *G<u32>(t1 + 8) = 0; }
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t2;
    r2 = t3;
    r3 = 0;
    r14 = 0;
    r6 = ((t1 == 0) ? 0 : t1);
    r5 = 0;
    r7 = (u32)((s32)(t3 - t2) >> 2);
    r0 = t3 - t2;
    if ((u32)((s32)(t3 - t2) >> 2) > 0) {
    L_2cb6b0:
        t4 = *G<u32>(r4);
        t5 = *G<u32>(t4);
        t6 = *G<u32>(t4 + (r5 << 2));
        t7 = (u32)(s32)*G<s16>(t5 + 6);
        t8 = (u32)(s32)*G<s16>(t6 + 6);
        r1 = t4;
        r0 = t8;
        r8 = t6;
        r9 = t7;
        if (t7 != t8) {
            t9 = *G<u32>(r4);
            t10 = *G<u32>(r6 + 4);
            t11 = *G<u32>(r6 + 8);
            r1 = t10;
            r0 = t9;
            r2 = t9 + (r5 << 2);
            if (t10 != t11) {
                *G<u32>(r6 + 4) = r1 + 4;
                if ((r1 + 4) != 4) { t12 = *G<u32>(r2); }
                if ((r1 + 4) != 4) { *G<u32>(r1) = (((r1 + 4) != 4) ? t12 : (r1 + 4)); }
                r0 = r1;
                r1 = (((r1 + 4) != 4) ? t12 : (r1 + 4));
            } else {
                t13 = (u32)sub_1CC834(r6, r1, r2);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_2cb710 = (r5 + 1) < r7;
        r5 = r5 + 1;
        if (cnd_2cb710) goto L_2cb6b0;
    }
    t14 = *G<u32>(r6 + 4);
    t15 = *G<u32>(r6);
    r0 = t14 - t15;
    r1 = t15;
    r12 = 0;
    r5 = (u32)((s32)(t14 - t15) >> 2);
    if ((u32)((s32)(t14 - t15) >> 2) > 0) {
    L_2cb738:
        t16 = *G<u32>(r4);
        t17 = *G<u32>(r4 + 4);
        t18 = *G<u32>(r6);
        r0 = t16;
        r1 = t17;
        r3 = t17;
        r2 = t18 + (r12 << 2);
    L_2cb74c:
        if (r0 != r1) {
            t19 = *G<u32>(r0);
            t20 = *G<u32>(r2);
            r7 = t19;
            r8 = t20;
            r0 = ((t19 != t20) ? (r0 + 4) : r0);
            if (t19 != t20) goto L_2cb74c;
        }
        if (r0 != r3) {
            cnd_2cb770 = (s32)(u32)((s32)(r3 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r7 = (u32)((s32)(r3 - (r0 + 4)) >> 2);
            r3 = r3 - (r0 + 4);
            if (!(cnd_2cb770)) {
                r7 = r3 << 0x1d;
                if (((s32)(r3 << 0x1d) < 0)) {
                    t21 = *G<u32>(r1);
                    t22 = *G<u32>(r2);
                    if (t21 != t22) { *G<u32>(r0) = t21; }
                    r7 = t21;
                    r8 = t22;
                    r1 = r1 + 4;
                    r0 = ((t21 != t22) ? (r0 + 4) : r0);
                }
                cnd_2cb7a0 = (u32)((s32)r3 >> 3) == 0;
                r3 = (u32)((s32)r3 >> 3);
                if (!(cnd_2cb7a0)) {
                L_2cb7a8:
                    t23 = *G<u32>(r1);
                    t24 = *G<u32>(r2);
                    if (t23 != t24) { *G<u32>(r0) = t23; }
                    t25 = *G<u32>(r2);
                    t26 = *G<u32>(r1 + 4);
                    if (t26 != t25) { *G<u32>(((t23 != t24) ? (r0 + 4) : r0)) = t26; }
                    t27 = ((t26 != t25) ? (((t23 != t24) ? (r0 + 4) : r0) + 4) : ((t23 != t24) ? (r0 + 4) : r0));
                    cnd_2cb7a8 = r3 != 1;
                    r7 = t26;
                    r8 = t25;
                    r0 = t27;
                    r1 = r1 + 8;
                    r3 = r3 - 1;
                    if (cnd_2cb7a8) goto L_2cb7a8;
                }
            }
        }
        t28 = *G<u32>(r4);
        t29 = *G<u32>(r4 + 4);
        r1 = ((t28 != t29) ? r0 : t28);
        r2 = t29;
        r3 = t29;
        if (t28 != t29) {
        L_2cb7e8:
            cnd_2cb7e8 = r1 != r2;
            r1 = ((r1 != r2) ? (r1 + 4) : r1);
            if (cnd_2cb7e8) goto L_2cb7e8;
            *G<u32>(r4 + 4) = r2 - ((r2 - r0) & 0xfffffffc);
            r1 = r2 - ((r2 - r0) & 0xfffffffc);
            r0 = (r2 - r0) & 0xfffffffc;
        }
        cnd_2cb804 = (r12 + 1) < r5;
        r12 = r12 + 1;
        if (cnd_2cb804) goto L_2cb738;
    }
    if (r6 != 0) { t30 = *G<u32>(r6); }
    r0 = ((r6 != 0) ? t30 : r0);
    if (r6 != 0) {
        t31 = (u32)sub_20C6C4(r0);
        return HAND(Game_Free(r6));
    }
    return r0;
}

// 0x2cb9b8: machine-generated draft
// not decompiled yet: sub_1ABB38
EXTRA_RESULTS(0x2cb9b8, 2)
GFUNC(0x2cb9b8, u32, sub_2CB9B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t6{}, t9{};
    const Frame fr(72, 8);   // 64 bytes of locals, 2 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    t1 = *G<u32>(fr + 0x44);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 4) = 0x18;
    t6 = (u32)sub_1ABB38(*G<u32>(r0 + 0x1c), 0, t2 + t1, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r8 = r0;
    r7 = r2;
    r4 = t2 + t1;
    r6 = r1;
    r9 = r3;
    r10 = t4;
    r5 = (t3 + 0) + (((t2 + t1) < t2) ? 1 : 0);
    r14 = 0;
    r0 = t6;
    r2 = 0;
    r1 = t6 & 0x80000000;
    r3 = 0;
    if (!((s32)(t6 & 0x80000000) < 0)) {
        if (!((r9 == 0) || (r10 == 0))) {
            *G<u32>(r10) = *G<u32>(fr + 0x1c);
            t9 = *G<u32>(fr + 0x1c);
            r0 = t9;
            if (t9 != 0) {
                *G<u32>(fr + 4) = r0;
                *G<u32>(fr + 0) = r9;
                t11 = (u32)sub_1ABB38(*G<u32>(r8 + 0x1c), 0, r4 + 0x18, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r2 = 0;
                r0 = t11;
                r3 = 0;
                r1 = t11 & 0x80000000;
                r14 = 0;
                if (((s32)(t11 & 0x80000000) < 0)) goto L_2cba50;
            }
        }
        r0 = 0;
    }
L_2cba50:
    r1 = r0 & 0x80000000;
    if (!((s32)(r0 & 0x80000000) < 0)) {
        *G<u32>(r6) = *G<u32>(fr + 8);
        t14 = *G<u32>(fr + 0xc);
        t15 = *G<u32>(fr + 0x10);
        t16 = *G<u32>(fr + 0x14);
        *G<u32>(r7) = t14;
        *G<u32>(r7 + 4) = t15;
        *G<u32>(r7 + 8) = t16;
        r0 = 0;
        r3 = fr + 0xc;
        r1 = t15;
        r2 = t16;
    }
    return (xr.r1 = r1, r0);
}

// 0x2cc0a4: machine-generated draft
// not decompiled yet: sub_20C6C4, sub_20C6E4
GFUNC(0x2cc0a4, u32, sub_2CC0A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2cc0d8{}, cnd_2cc120{}, cnd_2cc178{}, cnd_2cc1cc{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    r4 = r0;
    r7 = r1;
    r5 = t1;
    r0 = t2;
    if (t1 != t2) {
        *G<u32>(r4 + 4) = r5 + 4;
        if (r5 != 0) { t3 = *G<u32>(r7); }
        if (r5 != 0) { *G<u32>(r5) = ((r5 != 0) ? t3 : (r5 + 4)); }
        return ((r5 != 0) ? t3 : (r5 + 4));
    }
    t4 = *G<u32>(r4);
    cnd_2cc0d8 = (u32)((s32)(r0 - t4) >> 2) <= (u32)((s32)(r5 - t4) >> 2);
    r1 = (u32)((s32)(r0 - t4) >> 2);
    r2 = r0 - t4;
    r0 = r5 - t4;
    if (!(cnd_2cc0d8)) {
        *G<u32>(r4 + 4) = r5 + 4;
        if (r5 != 0) { t5 = *G<u32>(r5 - 4); }
        if (r5 != 0) { *G<u32>(r5) = ((r5 != 0) ? t5 : r1); }
        t6 = (((s32)(u32)((s32)((r5 - 4) - r5) >> 2) > (s32)0) ? 0 : (u32)((s32)((r5 - 4) - r5) >> 2));
        t7 = (((s32)(u32)((s32)((r5 - 4) - r5) >> 2) > (s32)0) ? (u32)((s32)((r5 - 4) - r5) >> 2) : ((r5 - 4) - r5));
        r2 = r5;
        r0 = t6;
        r1 = t7;
        r3 = r5 - 4;
        if ((s32)(u32)((s32)((r5 - 4) - r5) >> 2) > (s32)0) {
        L_2cc120:
            t8 = *G<u32>((r3 + (r0 << 2)) - 4);
            *G<u32>((r2 + (r0 << 2)) - 4) = t8;
            cnd_2cc120 = r1 != 1;
            r4 = t8;
            r12 = r2 + (r0 << 2);
            r1 = r1 - 1;
            r0 = r0 - 1;
            if (cnd_2cc120) goto L_2cc120;
        }
        t9 = *G<u32>(r7);
        *G<u32>(r5) = t9;
        return t9;
    }
    t10 = (((u32)((s32)r0 >> 2) + ((u32)((s32)r0 >> 2) >> 1)) + ((u32)((s32)r0 >> 2) >> 3)) < ((u32)((s32)r0 >> 2) + 0x20);
    t11 = ((t10 != 0) ? ((u32)((s32)r0 >> 2) + 0x20) : (((u32)((s32)r0 >> 2) + ((u32)((s32)r0 >> 2) >> 1)) + ((u32)((s32)r0 >> 2) >> 3)));
    t12 = (u32)sub_20C6E4(t11 << 2);
    t13 = *G<u32>(r4);
    r0 = t12;
    r1 = t13;
    r8 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t12;
    if (t13 != r5) {
    L_2cc178:
        if (r0 != 0) { t14 = *G<u32>(r1); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t14 : r3); }
        cnd_2cc178 = (r1 + 4) != r5;
        r3 = ((r0 != 0) ? t14 : r3);
        r1 = r1 + 4;
        r0 = r0 + 4;
        if (cnd_2cc178) goto L_2cc178;
    }
    t15 = *G<u32>(r4);
    if ((((r5 - t15) & 0xfffffffc) + r6) != 0) { t16 = *G<u32>(r7); }
    if ((((r5 - t15) & 0xfffffffc) + r6) != 0) { *G<u32>(((r5 - t15) & 0xfffffffc) + r6) = (((((r5 - t15) & 0xfffffffc) + r6) != 0) ? t16 : r1); }
    t17 = *G<u32>(r4);
    t18 = *G<u32>(r4 + 4);
    r0 = (((r5 - t17) & 0xfffffffc) + r6) + 4;
    r1 = t18;
    if (r5 != t18) {
    L_2cc1cc:
        if (r0 != 0) { t19 = *G<u32>(r5); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t19 : r3); }
        cnd_2cc1cc = (r5 + 4) != r1;
        r3 = ((r0 != 0) ? t19 : r3);
        r5 = r5 + 4;
        r0 = r0 + 4;
        if (cnd_2cc1cc) goto L_2cc1cc;
    }
    t20 = *G<u32>(r4);
    t21 = *G<u32>(r4 + 4);
    t22 = (u32)sub_20C6C4(t20);
    *G<u32>(r4 + 8) = r6 + (r8 << 2);
    *G<u32>(r4 + 4) = (r6 + ((u32)((s32)(t21 - t20) >> 2) << 2)) + 4;
    *G<u32>(r4) = r6;
    return r6 + (r8 << 2);
}

// 0x2cc60c: machine-generated draft
GFUNC(0x2cc60c, u32, sub_2CC60C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t27{}, t28{}, t29{}, t8{}, t9{};
    bool cnd_2cc67c{}, cnd_2cc684{}, cnd_2cc71c{};
    if (r0 == r1) return r0;
    r6 = r0 + 0x10;
    if ((r0 + 0x10) != r1) {
    L_2cc628:
        t1 = *G<u32>(r6);
        t2 = *G<u32>(r0);
        t3 = *G<u32>(r6 + 4);
        t4 = *G<u32>(r0 + 4);
        t5 = t3;
        t6 = t4;
        t7 = ((t1 >= t2) ? 0 : 1);
        t8 = *G<float>(r6 + 8);
        t9 = *G<float>(r6 + 0xc);
        r5 = t1;
        r12 = (t5 - t6) - t7;
        r3 = t3;
        r4 = r6 + 8;
        r2 = r6;
        f0 = t8;
        f1 = t9;
        if (!((u64)t5 >= (u64)t6 + t7)) {
            r4 = r2 - r0;
            r12 = r2 + 0x10;
            r7 = (u32)((s32)(r2 - r0) >> 4);
            if ((s32)(u32)((s32)(r2 - r0) >> 4) > (s32)0) {
                r7 = r4 << 0x1b;
                if (((s32)(r4 << 0x1b) < 0)) {
                    t10 = *G<float>(r6 - 0x10);
                    t11 = *G<float>(r6 - 0xc);
                    t12 = *G<float>(r6 - 8);
                    t13 = *G<float>(r6 - 4);
                    *G<float>(r12 - 0x10) = t10;
                    *G<float>(r12 - 0xc) = t11;
                    *G<float>(r12 - 8) = t12;
                    *G<float>(r12 - 4) = t13;
                    r2 = r6 - 0x10;
                    r12 = r12 - 0x10;
                    f2 = t10;
                    f3 = t11;
                    f4 = t12;
                    f5 = t13;
                }
                cnd_2cc67c = (u32)((s32)r4 >> 5) == 0;
                r4 = (u32)((s32)r4 >> 5);
                if (!(cnd_2cc67c)) {
                L_2cc684:
                    t14 = *G<float>(r2 - 0x10);
                    t15 = *G<float>(r2 - 0xc);
                    t16 = *G<float>(r2 - 8);
                    t17 = *G<float>(r2 - 4);
                    *G<float>(r12 - 0x10) = t14;
                    *G<float>(r12 - 0xc) = t15;
                    *G<float>(r12 - 8) = t16;
                    *G<float>(r12 - 4) = t17;
                    t18 = *G<float>(r2 - 0x20);
                    t19 = *G<float>(r2 - 0x1c);
                    t20 = *G<float>(r2 - 0x18);
                    t21 = *G<float>(r2 - 0x14);
                    *G<float>(r12 - 0x20) = t18;
                    *G<float>(r12 - 0x1c) = t19;
                    *G<float>(r12 - 0x18) = t20;
                    *G<float>(r12 - 0x14) = t21;
                    cnd_2cc684 = r4 != 1;
                    r7 = r12 - 0x10;
                    f2 = t18;
                    f3 = t19;
                    f4 = t20;
                    f5 = t21;
                    r2 = r2 - 0x20;
                    r4 = r4 - 1;
                    r12 = r12 - 0x20;
                    if (cnd_2cc684) goto L_2cc684;
                }
            }
            *G<u32>(r0 + 4) = r3;
            *G<u32>(r0) = r5;
            *G<float>(r0 + 8) = f0;
            *G<float>(r0 + 0xc) = f1;
        } else {
            t22 = *G<u32>(r2 - 0x10);
            t23 = *G<u32>(r2 - 0xc);
            t24 = r3;
            t25 = t23;
            t26 = ((r5 >= t22) ? 0 : 1);
            r12 = r2 - 0x10;
            r4 = (t24 - t25) - t26;
            r7 = t23;
            if (!((u64)t24 >= (u64)t25 + t26)) {
            L_2cc6e0:
                t27 = *G<float>(r12);
                t28 = *G<float>(r12 + 8);
                t29 = *G<float>(r12 + 0xc);
                *G<float>(r2) = t27;
                *G<float>(r2 + 4) = u2f(r7);
                *G<float>(r2 + 8) = t28;
                *G<float>(r2 + 0xc) = t29;
                t30 = *G<u32>(r12 - 0x10);
                t31 = *G<u32>(r12 - 0xc);
                t32 = r3;
                t33 = t31;
                t34 = ((r5 >= t30) ? 0 : 1);
                f3 = u2f(r7);
                f2 = t27;
                f4 = t28;
                f5 = t29;
                r4 = (t32 - t33) - t34;
                r2 = r12;
                r12 = r12 - 0x10;
                r7 = t31;
                if (!((u64)t32 >= (u64)t33 + t34)) goto L_2cc6e0;
            }
            *G<u32>(r2) = r5;
            *G<u32>(r2 + 4) = r3;
            *G<float>(r2 + 8) = f0;
            *G<float>(r2 + 0xc) = f1;
            r2 = r2 + 8;
        }
        cnd_2cc71c = (r6 + 0x10) != r1;
        r6 = r6 + 0x10;
        if (cnd_2cc71c) goto L_2cc628;
    }
    return r0;
}

// 0x2ccb8c: machine-generated draft
// not decompiled yet: sub_2CCB8C
GFUNC(0x2ccb8c, u32, sub_2CCB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t100{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t36{}, t38{}, t39{}, t4{}, t40{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t139{}, t140{}, t19{}, t20{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t41{}, t42{}, t43{}, t44{}, t57{}, t58{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t80{}, t81{}, t82{}, t92{}, t93{};
    bool cnd_2ccb8c{}, cnd_2ccc64{}, cnd_2ccd0c{}, cnd_2ccd90{}, cnd_2cce54{}, cnd_2ccec8{}, cnd_2ccf90{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    cnd_2ccb8c = (s32)0x10 >= (s32)(u32)((s32)(r1 - r0) >> 4);
    r4 = r0;
    r11 = r2;
    r2 = r1 - r0;
    r0 = 0x10;
    if (cnd_2ccb8c) goto L_2ccfa4;
L_2ccbac:
    if (r11 == 0) goto L_2ccc10;
    t1 = *G<u32>(r4);
    t2 = *G<u32>(r4 + 4);
    t3 = *G<u32>(r1 - 0x10);
    t4 = r4 + ((u32)((s32)((u32)((s32)(r1 - r4) >> 4) + ((u32)((s32)(r1 - r4) >> 4) >> 0x1f)) >> 1) << 4);
    t5 = *G<u32>(t4);
    t6 = *G<u32>(t4 + 4);
    t7 = t2;
    t8 = t6;
    t9 = ((t1 >= t5) ? 0 : 1);
    t10 = *G<u32>(r1 - 0xc);
    r2 = t6;
    r5 = t1;
    r14 = t2;
    r8 = t3;
    r6 = r4;
    r0 = r1;
    r12 = t4;
    r3 = t5;
    r7 = t10;
    if (((u64)t7 >= (u64)t8 + t9)) goto L_2ccfac;
    t11 = r2;
    t12 = r7;
    t13 = ((r3 >= r8) ? 0 : 1);
    r3 = r3 - r8;
    r2 = (t11 - t12) - t13;
    if (!((u64)t11 >= (u64)t12 + t13)) goto L_2ccfc8;
    t14 = r14;
    t15 = r7;
    t16 = ((r5 >= r8) ? 0 : 1);
    r2 = (t14 - t15) - t16;
    if (!((u64)t14 >= (u64)t15 + t16)) goto L_2ccfc4;
L_2ccc08:
    r12 = r6;
    goto L_2ccfc8;
L_2ccc10:
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x40) = r1;
    *G<u32>(fr + 0x20) = r1 - r4;
    r0 = r1 - r4;
    r10 = 2;
    r11 = r4;
    if ((s32)2 <= (s32)(u32)((s32)(r1 - r4) >> 4)) {
        r1 = (u32)((s32)r0 >> 4);
        r7 = (u32)((s32)(((u32)((s32)r0 >> 4) - 2) + (((u32)((s32)r0 >> 4) - 2) >> 0x1f)) >> 1);
        r0 = ((u32)((s32)r0 >> 4) - 2) + (((u32)((s32)r0 >> 4) - 2) >> 0x1f);
    L_2ccc40:
        t17 = *G<u32>(r4 + (r7 << 4));
        t18 = *G<u32>((r4 + (r7 << 4)) + 4);
        t19 = *G<float>((r4 + (r7 << 4)) + 8);
        t20 = *G<float>((r4 + (r7 << 4)) + 0xc);
        r3 = r1;
        r0 = r7;
        r8 = t17;
        r9 = t18;
        f0 = t19;
        f1 = t20;
        r2 = r10 + (r7 << 1);
        if ((s32)(r10 + (r7 << 1)) < (s32)r1) {
        L_2ccc64:
            t21 = *G<u32>(r4 + (r2 << 4));
            t22 = *G<u32>((r4 + (r2 << 4)) - 0x10);
            t23 = *G<u32>((r4 + (r2 << 4)) - 0xc);
            t24 = *G<u32>((r4 + (r2 << 4)) + 4);
            t25 = t24;
            t26 = t23;
            t27 = ((t21 >= t22) ? 0 : 1);
            t28 = *G<float>(r4 + ((!((u64)t25 >= (u64)t26 + t27) ? (r2 - 1) : r2) << 4));
            t29 = *G<float>((r4 + ((!((u64)t25 >= (u64)t26 + t27) ? (r2 - 1) : r2) << 4)) + 4);
            t30 = *G<float>((r4 + ((!((u64)t25 >= (u64)t26 + t27) ? (r2 - 1) : r2) << 4)) + 8);
            t31 = *G<float>((r4 + ((!((u64)t25 >= (u64)t26 + t27) ? (r2 - 1) : r2) << 4)) + 0xc);
            *G<float>(r4 + (r0 << 4)) = t28;
            *G<float>((r4 + (r0 << 4)) + 4) = t29;
            *G<float>((r4 + (r0 << 4)) + 8) = t30;
            *G<float>((r4 + (r0 << 4)) + 0xc) = t31;
            cnd_2ccc64 = (s32)(r10 + ((!((u64)t25 >= (u64)t26 + t27) ? (r2 - 1) : r2) << 1)) < (s32)r3;
            r5 = t24;
            r12 = r4 + (r0 << 4);
            r14 = t21 - t22;
            r6 = t22;
            f2 = t28;
            f3 = t29;
            f4 = t30;
            f5 = t31;
            r0 = (!((u64)t25 >= (u64)t26 + t27) ? (r2 - 1) : r2);
            r2 = r10 + ((!((u64)t25 >= (u64)t26 + t27) ? (r2 - 1) : r2) << 1);
            if (cnd_2ccc64) goto L_2ccc64;
        }
        if (r2 == r1) {
            t32 = *G<float>((r4 + (r2 << 4)) - 0x10);
            t33 = *G<float>((r4 + (r2 << 4)) - 0xc);
            t34 = *G<float>((r4 + (r2 << 4)) - 8);
            t35 = *G<float>((r4 + (r2 << 4)) - 4);
            *G<float>(r4 + (r0 << 4)) = t32;
            *G<float>((r4 + (r0 << 4)) + 4) = t33;
            *G<float>((r4 + (r0 << 4)) + 8) = t34;
            *G<float>((r4 + (r0 << 4)) + 0xc) = t35;
            r12 = (r4 + (r2 << 4)) - 0x10;
            r3 = r4 + (r0 << 4);
            f2 = t32;
            f3 = t33;
            f4 = t34;
            f5 = t35;
            r0 = r2 - 1;
        }
        r3 = r4;
        r14 = r7;
    L_2ccccc:
        r2 = (r0 - 1) + ((r0 - 1) >> 0x1f);
        r12 = (u32)((s32)((r0 - 1) + ((r0 - 1) >> 0x1f)) >> 1);
        if ((s32)r0 > (s32)r14) {
            t36 = *G<u32>(r3 + (r12 << 4));
            t38 = *G<u32>((r3 + (r12 << 4)) + 4);
            t39 = r9;
            t40 = ((t36 >= r8) ? 0 : 1);
            r2 = r3 + (r12 << 4);
            r6 = t36 - r8;
            r5 = (t38 - t39) - t40;
            if (!((u64)t38 >= (u64)t39 + t40)) {
                t41 = *G<float>(r2);
                t42 = *G<float>(r2 + 4);
                t43 = *G<float>(r2 + 8);
                t44 = *G<float>(r2 + 0xc);
                *G<float>(r3 + (r0 << 4)) = t41;
                *G<float>((r3 + (r0 << 4)) + 4) = t42;
                *G<float>((r3 + (r0 << 4)) + 8) = t43;
                *G<float>((r3 + (r0 << 4)) + 0xc) = t44;
                f2 = t41;
                f3 = t42;
                f4 = t43;
                f5 = t44;
                r0 = r12;
                goto L_2ccccc;
            }
        }
        *G<u32>(r4 + (r0 << 4)) = r8;
        *G<u32>((r4 + (r0 << 4)) + 4) = r9;
        *G<float>((r4 + (r0 << 4)) + 8) = f0;
        *G<float>((r4 + (r0 << 4)) + 0xc) = f1;
        cnd_2ccd0c = r7 != 0;
        r0 = (r4 + (r0 << 4)) + 8;
        r7 = ((r7 != 0) ? (r14 - 1) : r7);
        if (cnd_2ccd0c) goto L_2ccc40;
    }
    t45 = *G<u32>(fr + 0xc);
    t46 = *G<u32>(fr + 0x40);
    r0 = t45;
    r12 = t46;
    r8 = ((t46 < t45) ? r10 : r8);
    if (t46 < t45) {
    L_2ccd3c:
        t47 = *G<u32>(r12);
        t48 = *G<u32>(r12 + 4);
        t49 = *G<u32>(r11);
        t50 = *G<u32>(r11 + 4);
        t51 = t48;
        t52 = t50;
        t53 = ((t47 >= t49) ? 0 : 1);
        r6 = t47;
        r7 = t48;
        r0 = (t51 - t52) - t53;
        r1 = t50;
        if (!((u64)t51 >= (u64)t52 + t53)) {
            t54 = *G<u32>(r11);
            t55 = *G<u32>(r11 + 8);
            t56 = *G<u32>(r11 + 0xc);
            t57 = *G<float>(r12 + 8);
            t58 = *G<float>(r12 + 0xc);
            *G<u32>(r12) = t54;
            *G<u32>(r12 + 4) = r1;
            *G<u32>(r12 + 8) = t55;
            *G<u32>(r12 + 0xc) = t56;
            t59 = *G<u32>(fr + 0x20);
            r2 = (u32)((s32)t59 >> 4);
            r4 = r12 + 4;
            r0 = 0;
            r3 = t54;
            r1 = 2;
            f0 = t57;
            f1 = t58;
            r9 = 0;
            if ((s32)(u32)((s32)t59 >> 4) > (s32)2) {
            L_2ccd90:
                t60 = *G<u32>(r11 + (r1 << 4));
                t61 = *G<u32>((r11 + (r1 << 4)) - 0x10);
                t62 = *G<u32>((r11 + (r1 << 4)) + 4);
                t63 = *G<u32>((r11 + (r1 << 4)) - 0xc);
                t64 = t62;
                t65 = t63;
                t66 = ((t60 >= t61) ? 0 : 1);
                t67 = *G<float>(r11 + ((!((u64)t64 >= (u64)t65 + t66) ? (r1 - 1) : r1) << 4));
                t68 = *G<float>((r11 + ((!((u64)t64 >= (u64)t65 + t66) ? (r1 - 1) : r1) << 4)) + 4);
                t69 = *G<float>((r11 + ((!((u64)t64 >= (u64)t65 + t66) ? (r1 - 1) : r1) << 4)) + 8);
                t70 = *G<float>((r11 + ((!((u64)t64 >= (u64)t65 + t66) ? (r1 - 1) : r1) << 4)) + 0xc);
                *G<float>(r11 + (r0 << 4)) = t67;
                *G<float>((r11 + (r0 << 4)) + 4) = t68;
                *G<float>((r11 + (r0 << 4)) + 8) = t69;
                *G<float>((r11 + (r0 << 4)) + 0xc) = t70;
                cnd_2ccd90 = (s32)(r8 + ((!((u64)t64 >= (u64)t65 + t66) ? (r1 - 1) : r1) << 1)) < (s32)r2;
                r4 = t62;
                r3 = r11 + (r0 << 4);
                r14 = t60 - t61;
                r5 = t61;
                f2 = t67;
                f3 = t68;
                f4 = t69;
                f5 = t70;
                r0 = (!((u64)t64 >= (u64)t65 + t66) ? (r1 - 1) : r1);
                r1 = r8 + ((!((u64)t64 >= (u64)t65 + t66) ? (r1 - 1) : r1) << 1);
                if (cnd_2ccd90) goto L_2ccd90;
            }
            if (r1 == r2) {
                t71 = *G<float>((r11 + (r1 << 4)) - 0x10);
                t72 = *G<float>((r11 + (r1 << 4)) - 0xc);
                t73 = *G<float>((r11 + (r1 << 4)) - 8);
                t74 = *G<float>((r11 + (r1 << 4)) - 4);
                *G<float>(r11 + (r0 << 4)) = t71;
                *G<float>((r11 + (r0 << 4)) + 4) = t72;
                *G<float>((r11 + (r0 << 4)) + 8) = t73;
                *G<float>((r11 + (r0 << 4)) + 0xc) = t74;
                r2 = (r11 + (r1 << 4)) - 0x10;
                r3 = r11 + (r0 << 4);
                f2 = t71;
                f3 = t72;
                f4 = t73;
                f5 = t74;
                r0 = r1 - 1;
            }
            r2 = r11;
        L_2ccdf8:
            r1 = (r0 - 1) + ((r0 - 1) >> 0x1f);
            r3 = (u32)((s32)((r0 - 1) + ((r0 - 1) >> 0x1f)) >> 1);
            if ((s32)r0 > (s32)r9) {
                t75 = *G<u32>(r2 + (r3 << 4));
                t76 = *G<u32>((r2 + (r3 << 4)) + 4);
                t77 = t76;
                t78 = r7;
                t79 = ((t75 >= r6) ? 0 : 1);
                r1 = r2 + (r3 << 4);
                r14 = (t77 - t78) - t79;
                r4 = t76;
                if (!((u64)t77 >= (u64)t78 + t79)) {
                    t80 = *G<float>(r1);
                    t81 = *G<float>(r1 + 8);
                    t82 = *G<float>(r1 + 0xc);
                    *G<float>(r2 + (r0 << 4)) = t80;
                    *G<float>((r2 + (r0 << 4)) + 4) = u2f(r4);
                    *G<float>((r2 + (r0 << 4)) + 8) = t81;
                    *G<float>((r2 + (r0 << 4)) + 0xc) = t82;
                    f3 = u2f(r4);
                    f2 = t80;
                    f4 = t81;
                    f5 = t82;
                    r0 = r3;
                    goto L_2ccdf8;
                }
            }
            *G<u32>(r11 + (r0 << 4)) = r6;
            *G<u32>((r11 + (r0 << 4)) + 4) = r7;
            *G<float>((r11 + (r0 << 4)) + 8) = f0;
            *G<float>((r11 + (r0 << 4)) + 0xc) = f1;
            r0 = (r11 + (r0 << 4)) + 8;
        }
        t83 = *G<u32>(fr + 0xc);
        cnd_2cce54 = (r12 + 0x10) < t83;
        r12 = r12 + 0x10;
        r0 = t83;
        if (cnd_2cce54) goto L_2ccd3c;
    }
    t84 = *G<u32>(fr + 0x20);
    t85 = *G<u32>(fr + 0x40);
    r1 = t84;
    r8 = t85;
    r0 = 1;
    if ((s32)1 < (s32)(u32)((s32)t84 >> 4)) {
    L_2cce78:
        if (r11 != r8) {
            t86 = *G<u32>(r11);
            t87 = *G<u32>(r8 - 0x10);
            t88 = *G<u32>(r8 - 0xc);
            t89 = *G<u32>(r11 + 4);
            t90 = *G<u32>(r11 + 8);
            t91 = *G<u32>(r11 + 0xc);
            t92 = *G<float>(r8 - 8);
            t93 = *G<float>(r8 - 4);
            *G<u32>(r8 - 0x10) = t86;
            *G<u32>(r8 - 0xc) = t89;
            *G<u32>(r8 - 8) = t90;
            *G<u32>(r8 - 4) = t91;
            r1 = 0;
            r3 = (u32)((s32)((r8 - 0x10) - r11) >> 4);
            r6 = t87;
            r7 = t88;
            r2 = 2;
            r4 = r8 - 0xc;
            r12 = t90;
            r14 = t91;
            r0 = r11;
            f0 = t92;
            f1 = t93;
            r9 = 0;
            if ((s32)(u32)((s32)((r8 - 0x10) - r11) >> 4) > (s32)2) {
            L_2ccec8:
                t94 = *G<u32>(r0 + (r2 << 4));
                t95 = *G<u32>((r0 + (r2 << 4)) - 0x10);
                t96 = *G<u32>((r0 + (r2 << 4)) - 0xc);
                t97 = *G<u32>((r0 + (r2 << 4)) + 4);
                t98 = t97;
                t99 = t96;
                t100 = ((t94 >= t95) ? 0 : 1);
                t101 = *G<float>(r0 + ((!((u64)t98 >= (u64)t99 + t100) ? (r2 - 1) : r2) << 4));
                t102 = *G<float>((r0 + ((!((u64)t98 >= (u64)t99 + t100) ? (r2 - 1) : r2) << 4)) + 4);
                t103 = *G<float>((r0 + ((!((u64)t98 >= (u64)t99 + t100) ? (r2 - 1) : r2) << 4)) + 8);
                t104 = *G<float>((r0 + ((!((u64)t98 >= (u64)t99 + t100) ? (r2 - 1) : r2) << 4)) + 0xc);
                *G<float>(r0 + (r1 << 4)) = t101;
                *G<float>((r0 + (r1 << 4)) + 4) = t102;
                *G<float>((r0 + (r1 << 4)) + 8) = t103;
                *G<float>((r0 + (r1 << 4)) + 0xc) = t104;
                cnd_2ccec8 = (s32)(r10 + ((!((u64)t98 >= (u64)t99 + t100) ? (r2 - 1) : r2) << 1)) < (s32)r3;
                r4 = t97;
                r12 = r0 + (r1 << 4);
                r14 = t94 - t95;
                r5 = t95;
                f2 = t101;
                f3 = t102;
                f4 = t103;
                f5 = t104;
                r1 = (!((u64)t98 >= (u64)t99 + t100) ? (r2 - 1) : r2);
                r2 = r10 + ((!((u64)t98 >= (u64)t99 + t100) ? (r2 - 1) : r2) << 1);
                if (cnd_2ccec8) goto L_2ccec8;
            }
            if (r2 == r3) {
                t105 = *G<float>((r0 + (r2 << 4)) - 0x10);
                t106 = *G<float>((r0 + (r2 << 4)) - 0xc);
                t107 = *G<float>((r0 + (r2 << 4)) - 8);
                t108 = *G<float>((r0 + (r2 << 4)) - 4);
                *G<float>(r0 + (r1 << 4)) = t105;
                *G<float>((r0 + (r1 << 4)) + 4) = t106;
                *G<float>((r0 + (r1 << 4)) + 8) = t107;
                *G<float>((r0 + (r1 << 4)) + 0xc) = t108;
                r3 = (r0 + (r2 << 4)) - 0x10;
                r12 = r0 + (r1 << 4);
                f2 = t105;
                f3 = t106;
                f4 = t107;
                f5 = t108;
                r1 = r2 - 1;
            }
            r3 = r11;
        L_2ccf2c:
            r0 = (u32)((s32)((r1 - 1) + ((r1 - 1) >> 0x1f)) >> 1);
            if ((s32)r1 > (s32)r9) {
                t109 = *G<u32>(r3 + (r0 << 4));
                t110 = *G<u32>((r3 + (r0 << 4)) + 4);
                t111 = t110;
                t112 = r7;
                t113 = ((t109 >= r6) ? 0 : 1);
                r2 = r3 + (r0 << 4);
                r12 = (t111 - t112) - t113;
                r14 = t110;
                if (!((u64)t111 >= (u64)t112 + t113)) {
                    t114 = *G<u32>(r2);
                    t115 = *G<u32>(r2 + 8);
                    t116 = *G<u32>(r2 + 0xc);
                    *G<u32>(r3 + (r1 << 4)) = t114;
                    *G<u32>((r3 + (r1 << 4)) + 0xc) = t116;
                    *G<u32>((r3 + (r1 << 4)) + 4) = r14;
                    *G<u32>((r3 + (r1 << 4)) + 8) = t115;
                    r4 = r14;
                    r12 = t114;
                    r2 = t116;
                    r1 = r0;
                    r14 = t115;
                    goto L_2ccf2c;
                }
            }
            *G<u32>(r11 + (r1 << 4)) = r6;
            *G<u32>((r11 + (r1 << 4)) + 4) = r7;
            *G<float>((r11 + (r1 << 4)) + 8) = f0;
            *G<float>((r11 + (r1 << 4)) + 0xc) = f1;
            r0 = (r11 + (r1 << 4)) + 8;
        }
        cnd_2ccf90 = (s32)1 < (s32)(u32)((s32)((r8 - 0x10) - r11) >> 4);
        r1 = (r8 - 0x10) - r11;
        r0 = 1;
        r8 = r8 - 0x10;
        if (cnd_2ccf90) goto L_2cce78;
    }
L_2ccfa4:
    return r0;
L_2ccfac:
    t117 = r14;
    t118 = r7;
    t119 = ((r5 >= r8) ? 0 : 1);
    r5 = r5 - r8;
    r14 = (t117 - t118) - t119;
    if (!((u64)t117 >= (u64)t118 + t119)) goto L_2ccc08;
    t120 = r2;
    t121 = r7;
    t122 = ((r3 >= r8) ? 0 : 1);
    r3 = r3 - r8;
    r2 = (t120 - t121) - t122;
    if (((u64)t120 >= (u64)t121 + t122)) goto L_2ccfc8;
L_2ccfc4:
    r12 = r1 - 0x10;
L_2ccfc8:
    t123 = *G<u32>(r12 + 4);
    t124 = *G<u32>(r12);
    r7 = t123;
    r10 = t124;
L_2ccfd0:
    t125 = *G<u32>(r6);
    t126 = *G<u32>(r6 + 4);
    t127 = t126;
    t128 = r7;
    t129 = ((t125 >= r10) ? 0 : 1);
    r8 = t125;
    r9 = t126;
    r3 = r7;
    r12 = r10;
    r2 = (t127 - t128) - t129;
    r6 = (!((u64)t127 >= (u64)t128 + t129) ? (r6 + 0x10) : r6);
    if (!((u64)t127 >= (u64)t128 + t129)) goto L_2ccfd0;
L_2ccfec:
    t130 = *G<u32>(r0 - 0x10);
    t131 = *G<u32>(r0 - 0xc);
    t132 = r3;
    t133 = t131;
    t134 = ((r12 >= t130) ? 0 : 1);
    r0 = r0 - 0x10;
    r5 = t130;
    r14 = t131;
    r2 = (t132 - t133) - t134;
    if (!((u64)t132 >= (u64)t133 + t134)) goto L_2ccfec;
    if (r6 >= r0) {
        t135 = (u32)sub_2CCB8C(r6, r1, (u32)((s32)(r11 + (r11 >> 0x1f)) >> 1), r3);
        r0 = 0x10;
        r11 = (u32)((s32)(r11 + (r11 >> 0x1f)) >> 1);
        r2 = r6 - r4;
        r1 = r6;
        r3 = 0;
        r14 = 0;
        if ((s32)0x10 < (s32)(u32)((s32)(r6 - r4) >> 4)) goto L_2ccbac;
        return r0;
    }
    t136 = *G<u32>(r0 + 4);
    t137 = *G<u32>(r0 + 8);
    t138 = *G<u32>(r0 + 0xc);
    t139 = *G<float>(r6 + 8);
    t140 = *G<float>(r6 + 0xc);
    *G<u32>(r6) = r5;
    *G<u32>(r6 + 4) = t136;
    *G<u32>(r6 + 8) = t137;
    *G<u32>(r6 + 0xc) = t138;
    *G<u32>(r0) = r8;
    *G<u32>(r0 + 4) = r9;
    *G<float>(r0 + 8) = t139;
    *G<float>(r0 + 0xc) = t140;
    r3 = t136;
    r2 = r0 + 8;
    r14 = r5;
    r12 = t138;
    f0 = t139;
    f1 = t140;
    r6 = r6 + 0x10;
    r5 = t137;
    goto L_2ccfd0;
}
