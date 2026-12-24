// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2baa7c: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2baa7c, u32, sub_2BAA7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    r2 = t1 << 2;
    r1 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = *G<u32>(r0);
        t4 = (u32)sub_2F1610(*G<u32>(0x530640), 0x86, (t2 << 2) >> 0x16, fr + 0);
        t6 = *G<u32>(fr + 0);
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(0x530650);
        t9 = *G<u32>(0x530654);
        t10 = ((((t8 ^ t6) | (t9 ^ t7)) != 0) ? 0 : ((t8 ^ t6) | (t9 ^ t7)));
        r1 = t9 ^ t7;
        r2 = t6;
        r0 = t10;
        r3 = t7;
        r14 = 0;
        if (((t8 ^ t6) | (t9 ^ t7)) != 0) goto L_2baae8;
    }
    r0 = 1;
L_2baae8:
    return r0;
}

// 0x2baafc: machine-generated draft
GFUNC(0x2baafc, u32, sub_2BAAFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2bab20{};
    t1 = *G<u32>(r0 + 4);
    r2 = t1;
    r1 = r0 + 4;
    if (t1 != 0) {
        *G<u32>(r1 + (r2 << 2)) = 0;
        t2 = *G<u32>(r1);
        *G<u32>(r1) = t2 - 1;
        r3 = 0;
        r2 = t2 - 1;
    }
    t3 = *G<u32>(r0 + 4);
    if (t3 != 0) { t4 = *G<u32>((r0 + 4) + (t3 << 2)); }
    cnd_2bab20 = (t3 == 0) || (((t3 != 0) ? t4 : (r0 + 4)) == 0);
    r1 = t3;
    r0 = ((t3 != 0) ? t4 : (r0 + 4));
    if (!(cnd_2bab20)) {
        t5 = *G<u32>(r0 + 0x14);
        t6 = *G<u32>(r0 + 0xc);
        if (t5 == 0) { *G<u32>(r0 + 0xc) = ((t5 == 0) ? (t6 | 1) : t6); }
        r1 = ((t5 == 0) ? (t6 | 1) : t6);
        if ((((t5 == 0) ? (t6 | 1) : t6) & 8) != 0) {
            *G<u32>(r0 + 0xc) = (r1 & 0xffffff3f) | 0x310;
            r1 = (r1 & 0xffffff3f) | 0x310;
        }
    }
    return r0;
}

// 0x2bab60: machine-generated draft
// not decompiled yet: sub_2AE228
GFUNC(0x2bab60, u32, sub_2BAB60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<u32>(fr);
    *G<u32>(r0 + 0x374) = r3;
    *G<u32>(r0 + 0x378) = t1;
    return sub_2AE228(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2bab70: machine-generated draft
GFUNC(0x2bab70, u32, sub_2BAB70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>((r0 + 4) + (t1 << 2)); }
    r3 = t1;
    r2 = ((t1 != 0) ? t2 : (r0 + 4));
    if (!((t1 == 0) || (((t1 != 0) ? t2 : (r0 + 4)) == 0))) {
        t3 = *G<u32>(r2 + 0xc);
        *G<u32>(r2 + 0xc) = (t3 & 0xfffffcff) | 0xc8;
        r3 = (t3 & 0xfffffcff) | 0xc8;
    }
    t4 = *G<u32>(r0 + 4);
    r2 = t4;
    r0 = r0 + 4;
    if (t4 < 8) {
        *G<u32>((r0 + (r2 << 2)) + 4) = r1;
        t5 = *G<u32>(r0);
        *G<u32>(r0) = t5 + 1;
        r2 = r0 + (r2 << 2);
        r1 = t5 + 1;
    }
    return r0;
}

// 0x2babbc: machine-generated draft
// not decompiled yet: sub_2F7DC4, sub_2F7DE4, sub_322234
GFUNC(0x2babbc, u32, sub_2BABBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t16{}, t17{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2bac80{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_322234(r0 + 8, 0x200);
    t2 = xr.r1;
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r8 = 0x530640;
    r4 = 0;
    r0 = t1;
    r1 = t2;
    r2 = 0;
L_2babec:
    t4 = (u32)sub_2F7DC4(0, r4, 1);
    t5 = xr.r1;
    r2 = 0;
    r1 = t5;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t7 = (u32)sub_2F7DE4(0, r4, fr + 0, fr + 4);
        t8 = xr.r1;
        t9 = *G<u8>(fr + 0);
        r0 = t9;
        r3 = fr + 4;
        r2 = 0;
        r1 = t8;
        r14 = 0;
        if (t9 == r6) {
            t10 = *G<u8>(fr + 4);
            r0 = t10;
            if (t10 == r7) {
                *G<u16>((r5 + (*G<u32>(r5 + 4) << 2)) + 8) = r4;
                t13 = (u32)sub_2F7DC4(0, r4, 1);
                t15 = *G<u32>(r5 + 4);
                t16 = *G<u16>((r5 + (t15 << 2)) + 0xa);
                *G<u16>((r5 + (t15 << 2)) + 0xa) = t13 | (t16 & 0x8000);
                t17 = *G<u32>(r5 + 4);
                *G<u32>(r5 + 4) = t17 + 1;
                r0 = t17 + 1;
                r2 = t16 & 0x8000;
                r1 = r5 + (t15 << 2);
                r3 = 0;
                r14 = 0;
            }
        }
    }
    cnd_2bac80 = (u32)(u16)(r4 + 1) <= 0x2c8;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_2bac80) goto L_2babec;
    return r0;
}

// 0x2bac9c: machine-generated draft
GFUNC(0x2bac9c, u32, sub_2BAC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x320);
    *G<float>(t1 + 4) = 0.0f;
    return t1;
}

// 0x2bacb0: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2bacb0, u32, sub_2BACB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t15{}, t16{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t4{}, t5{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t28{}, t29{}, t30{}, t31{};
    bool cnd_2bacb0{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t4 = vcallx(t1, 4, *G<u32>(*G<u32>(t1) + 0x10), r2, r3, f0);
    t31 = xr.s3;
    t30 = xr.s2;
    t29 = xr.s1;
    t28 = xr.s0;
    cnd_2bacb0 = r1 == 0;
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    f0 = t28;
    f1 = t29;
    f2 = t30;
    f3 = t31;
    r9 = 0;
    r5 = r0 + 0x100;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    if (cnd_2bacb0) goto L_2bad6c;
    t5 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t9 = vcall(*G<u32>(r4 + 0x14), 4);
    t14 = xr.s3;
    t13 = xr.s2;
    t12 = xr.s1;
    t11 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t15 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), 0xa, r6, t11, t12, *G<u32>(fr + 0), *G<u32>(fr + 4), t13, t14, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = *G<u8>(r5 + 0x1c);
    r10 = r6;
    r11 = 0xa;
    r7 = 0;
    r8 = 0;
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t16 == 0) goto L_2bad44;
L_2bad34:
    t18 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
    *G<u8>(r4 + 0x11c) = r9;
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bad44:
    t19 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    return sub_2D95BC(r4, 0x13);
L_2bad6c:
    if (r7 != 0) {
        t20 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r9;
        t22 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), 0x29a9, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = *G<u8>(r5 + 0x1c);
        r6 = 0x29a9;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 == 0) goto L_2bad44;
        goto L_2bad34;
    }
    t24 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t26 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), 0x29aa, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t27 = *G<u8>(r5 + 0x1c);
    r6 = 0x29aa;
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) goto L_2bad34;
    goto L_2bad44;
}

// 0x2badf4: machine-generated draft
// not decompiled yet: sub_2D0314
GFUNC(0x2badf4, u32, sub_2BADF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0xe4);
    return sub_2D0314(r0, 0, r2, r3);
}

// 0x2bae00: machine-generated draft
// not decompiled yet: sub_2D0314
GFUNC(0x2bae00, u32, sub_2BAE00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0xe0);
    return sub_2D0314(r0, 0, r2, r3);
}

// 0x2bae0c: machine-generated draft
// not decompiled yet: sub_2D0314
GFUNC(0x2bae0c, u32, sub_2BAE0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0xdc);
    return sub_2D0314(r0, 0, r2, r3);
}

// 0x2bae18: machine-generated draft
// not decompiled yet: sub_2D0314
GFUNC(0x2bae18, u32, sub_2BAE18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0xd8);
    return sub_2D0314(r0, 0, r2, r3);
}

// 0x2bae24: machine-generated draft
// not decompiled yet: sub_30EE60
GFUNC(0x2bae24, u32, sub_2BAE24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{};
    float t4{};
    bool cnd_2bae4c{};
    t1 = ((s32)(u32)((s32)(r2 - r1) >> 2) > (s32)0) && ((s32)(((s32)(u32)((s32)(r2 - r1) >> 2) > (s32)0) ? 0x80 : (u32)((s32)(r2 - r1) >> 2)) > (s32)(u32)((s32)(r2 - r1) >> 2));
    t2 = ((t1 != 0) ? 0 : (((s32)(u32)((s32)(r2 - r1) >> 2) > (s32)0) ? 0x80 : (u32)((s32)(r2 - r1) >> 2)));
    t3 = ((s32)(u32)((s32)(r2 - r1) >> 2) > (s32)0) && ((s32)(((s32)(u32)((s32)(r2 - r1) >> 2) > (s32)0) ? 0x80 : (u32)((s32)(r2 - r1) >> 2)) > (s32)(u32)((s32)(r2 - r1) >> 2));
    r0 = r2;
    r3 = t2;
    r2 = r2 - r1;
    if (t3 == 0) {
        return sub_30EE60(r0, r1, 0x200);
    }
L_2bae4c:
    t4 = *G<float>(r1 + (r3 << 2));
    *G<float>(r0 + (r3 << 2)) = t4;
    t5 = *G<u32>((r1 + (r3 << 2)) + 4);
    *G<u32>((r0 + (r3 << 2)) + 4) = t5;
    cnd_2bae4c = (s32)(r3 + 2) < (s32)0x80;
    r2 = t5;
    r12 = r0 + (r3 << 2);
    f0 = t4;
    r3 = r3 + 2;
    if (cnd_2bae4c) goto L_2bae4c;
    return r0;
}

// 0x2bae74: machine-generated draft
// not decompiled yet: sub_2A9350
GFUNC(0x2bae74, u32, sub_2BAE74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2A9350(r0, 8, r1, r2);
}

// 0x2bae84: machine-generated draft
// not decompiled yet: sub_2A9350
GFUNC(0x2bae84, u32, sub_2BAE84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2A9350(r0, 0, r1, r2);
}

// 0x2bae94: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x2bae94, u32, sub_2BAE94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{};
    float t3{};
    bool cnd_2baec0{}, cnd_2baef0{};
    t1 = (u32)sub_322234(r2, 0x400);
    r5 = r1;
    r4 = r2;
    f16 = f0;
    r6 = r3;
    r0 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_2baec0:
    t3 = *G<float>(r5 + (r0 << 2));
    *G<float>(r4 + (r1 << 2)) = t3 * f16;
    cnd_2baec0 = (r0 + r6) < 0x80;
    r2 = r4 + (r1 << 2);
    r3 = r5 + (r0 << 2);
    f0 = t3 * f16;
    r0 = r0 + r6;
    r1 = r1 + 1;
    if (cnd_2baec0) goto L_2baec0;
    r1 = 0x40;
    f0 = 0.0f;
    r0 = r4 + 0x1fc;
L_2baef0:
    *G<float>(r0 + 4) = f0;
    *G<float>(r0 + 8) = f0;
    cnd_2baef0 = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 8;
    if (cnd_2baef0) goto L_2baef0;
    return r0;
}

// 0x2baf10: machine-generated draft
// not decompiled yet: sub_26F6B0
GFUNC(0x2baf10, u32, sub_2BAF10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r2 = t1;
    r3 = r1;
    if (t1 != 0) {
        r1 = r0 + 0x114;
        if (r3 != 1) {
            if (r3 == 2) goto L_2baf74;
            if (r3 != 4) goto L_2baf84;
            return sub_26F6B0(*G<u32>(r2 + 0xc), r1, 1, 0);
        }
        t3 = *G<u8>(r0 + 0xcc);
        r3 = ((t3 != 0) ? 0 : t3);
        if (t3 == 0) {
            t4 = *G<u32>(r0 + 4);
            r0 = t4 & 4;
            r3 = (t4 & 4) >> 2;
        }
        return sub_26F6B0(*G<u32>(r2 + 4), r1, 1, r3);
    L_2baf74:
        return sub_26F6B0(*G<u32>(r2 + 8), r1, 1, 0);
    }
L_2baf84:
    return r0;
}

// 0x2bb164: machine-generated draft
// not decompiled yet: sub_2BB190
GFUNC(0x2bb164, u32, sub_2BB164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    r0 = *G<u32>(r0 + 0x14);
L_2bb16c:
    if ((s32)r1 < (s32)0x10) { t2 = *G<u32>(r0 + 4); }
    t3 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? t2 : r0) + (r1 << 5)) : (((s32)r1 < (s32)0x10) ? t2 : r0));
    if ((s32)r1 < (s32)0x10) return sub_2BB190(t3);
    r0 = t3;
    t4 = *G<u32>(r0);
    if (t4 == 0) return sub_2BB190(t4);
    r0 = t4;
    r1 = r1 - 0x10;
    goto L_2bb16c;
}

// 0x2bb16c: machine-generated draft
GFUNC(0x2bb16c, u32, sub_2BB16C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
L_2bb16c:
    if ((s32)r1 < (s32)0x10) { t1 = *G<u32>(r0 + 4); }
    t2 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? t1 : r0) + (r1 << 5)) : (((s32)r1 < (s32)0x10) ? t1 : r0));
    r0 = t2;
    if ((s32)r1 >= (s32)0x10) {
        t3 = *G<u32>(r0);
        r0 = t3;
        if (t3 != 0) {
            r1 = r1 - 0x10;
            goto L_2bb16c;
        }
    }
    return r0;
}

// 0x2bb190: machine-generated draft
GFUNC(0x2bb190, u32, sub_2BB190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2bb194: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_3122C4
EXTRA_RESULTS(0x2bb194, 2)
GFUNC(0x2bb194, u32, sub_2BB194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{};
    float t4{};
    bool cnd_2bb1e4{};
    r4 = 0;
    r8 = r0;
    r5 = 0xf9605002;
    r7 = 0xc9405001;
    r6 = 0xf96053fe;
L_2bb1ac:
    t1 = (u32)sub_3122C4(r8);
    r0 = t1;
    r1 = t1 & 0x80000000;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        if (r0 == r7) goto L_2bb204;
        r1 = r0 & 0x3fc00;
        if ((r0 & 0x3fc00) != 0x2c00) {
            if (r0 == r6) goto L_2bb200;
            if ((r2 >> 0x1f) != 0) { t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r2 >> 0x1f) != 0) { t3 = xr.r1; }
            if ((r2 >> 0x1f) != 0) { t4 = xr.s0; }
            r0 = (((r2 >> 0x1f) != 0) ? t2 : (r2 >> 0x1f));
            r1 = (((r2 >> 0x1f) != 0) ? t3 : r1);
            f0 = (((r2 >> 0x1f) != 0) ? t4 : f0);
        }
        cnd_2bb1e4 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_2bb1e4) goto L_2bb1ac;
    } else {
        r0 = (((s32)r4 < (s32)2) ? 0 : r0);
        if ((s32)r4 < (s32)2) goto L_2bb204;
    }
L_2bb200:
    r0 = r5;
L_2bb204:
    return (xr.r1 = r1, r0);
}

// 0x2bb210: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_38C708
EXTRA_RESULTS(0x2bb210, 2)
GFUNC(0x2bb210, u32, sub_2BB210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t12{};
    bool cnd_2bb270{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u32>(fr + 0x50);
    t4 = *G<u32>(fr + 0x54);
    r4 = 0;
    r6 = t1;
    r7 = t2;
    r8 = t3;
    r9 = t4;
    r10 = 0xf9605002;
    r5 = 0xc9405001;
    r11 = 0xf96053fe;
L_2bb230:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = r9;
    t5 = *G<u32>(fr + 0x14);
    t6 = *G<u32>(fr + 0x18);
    t7 = *G<u32>(fr + 0x1c);
    t9 = (u32)sub_38C708(t5, t6, t7, *G<u32>(fr + 0x20), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t9;
    r1 = t9 & 0x80000000;
    r2 = t9;
    r3 = 0;
    r14 = 0;
    if (((s32)(t9 & 0x80000000) < 0)) {
        if (r0 == r5) goto L_2bb290;
        r1 = r0 & 0x3fc00;
        if ((r0 & 0x3fc00) != 0x2c00) {
            if (r0 == r11) goto L_2bb28c;
            if ((r2 >> 0x1f) != 0) { t10 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r2 >> 0x1f) != 0) { t11 = xr.r1; }
            if ((r2 >> 0x1f) != 0) { t12 = xr.s0; }
            r0 = (((r2 >> 0x1f) != 0) ? t10 : (r2 >> 0x1f));
            r1 = (((r2 >> 0x1f) != 0) ? t11 : r1);
            f0 = (((r2 >> 0x1f) != 0) ? t12 : f0);
        }
        cnd_2bb270 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_2bb270) goto L_2bb230;
    } else {
        r0 = (((s32)r4 < (s32)2) ? 0 : r0);
        if ((s32)r4 < (s32)2) goto L_2bb290;
    }
L_2bb28c:
    r0 = r10;
L_2bb290:
    return (xr.r1 = r1, r0);
}

// 0x2bb2a0: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_38C780
EXTRA_RESULTS(0x2bb2a0, 2)
GFUNC(0x2bb2a0, u32, sub_2BB2A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{};
    float t4{};
    bool cnd_2bb2f8{};
    r4 = 0;
    r8 = r0;
    r9 = r1;
    r5 = 0xf9605002;
    r6 = 0xc9405001;
    r7 = 0xf96053fe;
L_2bb2bc:
    t1 = (u32)sub_38C780(r8, r9);
    r1 = t1 & 0x80000000;
    r0 = t1;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        if (r0 == r6) goto L_2bb318;
        r1 = r0 & 0x3fc00;
        if ((r0 & 0x3fc00) != 0x2c00) {
            if (r0 == r7) goto L_2bb314;
            if ((r2 >> 0x1f) != 0) { t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r2 >> 0x1f) != 0) { t3 = xr.r1; }
            if ((r2 >> 0x1f) != 0) { t4 = xr.s0; }
            r0 = (((r2 >> 0x1f) != 0) ? t2 : (r2 >> 0x1f));
            r1 = (((r2 >> 0x1f) != 0) ? t3 : r1);
            f0 = (((r2 >> 0x1f) != 0) ? t4 : f0);
        }
        cnd_2bb2f8 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_2bb2f8) goto L_2bb2bc;
    } else {
        r0 = (((s32)r4 < (s32)2) ? 0 : r0);
        if ((s32)r4 < (s32)2) goto L_2bb318;
    }
L_2bb314:
    r0 = r5;
L_2bb318:
    return (xr.r1 = r1, r0);
}

// 0x2bb324: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_38C88C
GFUNC(0x2bb324, u32, sub_2BB324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_38C88C(fr + 0, r1);
    t2 = xr.r1;
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t1 >> 0x1f) != 0) { t4 = xr.r1; }
    if ((t1 >> 0x1f) != 0) { t5 = xr.s0; }
    t6 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r1 = (((t1 >> 0x1f) != 0) ? t4 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t5;
    r0 = t6;
    if (t6 != 0) {
        t7 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t7;
    }
    t8 = *G<u32>(fr + 0);
    *G<u32>(r4) = t8;
    return t8;
}

// 0x2bb364: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_38C8D8
GFUNC(0x2bb364, u32, sub_2BB364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_38C8D8(fr + 0, r1);
    t2 = xr.r1;
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t1 >> 0x1f) != 0) { t4 = xr.r1; }
    if ((t1 >> 0x1f) != 0) { t5 = xr.s0; }
    t6 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r1 = (((t1 >> 0x1f) != 0) ? t4 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t5;
    r0 = t6;
    if (t6 != 0) {
        t7 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t7;
    }
    t8 = *G<u32>(fr + 0);
    *G<u32>(r4) = t8;
    return t8;
}

// 0x2bb3a4: machine-generated draft
GFUNC(0x2bb3a4, u32, sub_2BB3A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{}, t4{};
    if (r2 != 0) {
        if (r2 == 1) goto L_2bb44c;
        if (r2 == 2) goto L_2bb490;
        if (r2 == 3) {
            *G<u8>(r0) = (*G<u32>(r1 + 0x188) << 0x14) >> 0x1f;
            *G<u8>(r0 + 1) = (*G<u32>(r1 + 0x188) << 0x16) >> 0x1f;
            t3 = *G<u32>(r1 + 0x188);
            *G<u8>(r0 + 2) = (t3 << 0x15) >> 0x1f;
            t4 = *G<u32>(r1 + 0x188);
            *G<u8>(r0 + 3) = (t4 << 0x17) >> 0x1f;
            r2 = (t3 << 0x15) >> 0x1f;
            r1 = (t4 << 0x17) >> 0x1f;
        }
        return r0;
    }
    *G<u8>(r0) = (*G<u32>(r1 + 0x188) << 0x17) >> 0x1f;
    *G<u8>(r0 + 1) = (*G<u32>(r1 + 0x188) << 0x14) >> 0x1f;
    *G<u8>(r0 + 2) = (*G<u32>(r1 + 0x188) << 0x16) >> 0x1f;
    *G<u8>(r0 + 3) = (*G<u32>(r1 + 0x188) << 0x15) >> 0x1f;
    return r0;
L_2bb44c:
    *G<u8>(r0) = (*G<u32>(r1 + 0x188) << 0x15) >> 0x1f;
    *G<u8>(r0 + 1) = (*G<u32>(r1 + 0x188) << 0x17) >> 0x1f;
    *G<u8>(r0 + 2) = (*G<u32>(r1 + 0x188) << 0x14) >> 0x1f;
    *G<u8>(r0 + 3) = (*G<u32>(r1 + 0x188) << 0x16) >> 0x1f;
    return r0;
L_2bb490:
    *G<u8>(r0) = (*G<u32>(r1 + 0x188) << 0x16) >> 0x1f;
    *G<u8>(r0 + 2) = (*G<u32>(r1 + 0x188) << 0x17) >> 0x1f;
    *G<u8>(r0 + 3) = (*G<u32>(r1 + 0x188) << 0x14) >> 0x1f;
    *G<u8>(r0 + 1) = (*G<u32>(r1 + 0x188) << 0x15) >> 0x1f;
    return r0;
}

// 0x2bb4d4: machine-generated draft
// not decompiled yet: sub_2E53B4, sub_306698, sub_307E78, sub_320C24
GFUNC(0x2bb4d4, u32, sub_2BB4D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    r5 = r0;
    r4 = r2;
    if (r1 != 0x21) {
        if (r1 == 0x22) goto L_2bb54c;
        r0 = ((r1 != 0x23) ? 0 : r0);
        if (r1 != 0x23) goto L_2bb548;
        t1 = (u32)sub_320C24(0x18, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 == 0) goto L_2bb548;
        t3 = *G<u32>(r5 + 4);
        t4 = *G<u32>(r4);
        return sub_307E78(r0, t3, t4, *G<u32>(r4 + 4));
    }
    t6 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 8);
        t9 = *G<u32>(r5 + 4);
        t10 = *G<u32>(r4);
        t12 = (u32)sub_2E53B4(r0, t9, t10, *G<u32>(r4 + 4), 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t12;
        r14 = 0;
    }
L_2bb548:
    return r0;
L_2bb54c:
    t13 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_2bb548;
    *G<u32>(fr + 0) = *G<u32>(r4 + 8);
    t16 = *G<u32>(r5 + 4);
    t17 = *G<u32>(r4);
    t19 = (u32)sub_306698(r0, t16, t17, *G<u32>(r4 + 4), 0.0f, 0.0f, *G<u32>(fr + 0));
    return t19;
}

// 0x2bb578: machine-generated draft
GFUNC(0x2bb578, u32, sub_2BB578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x3e);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2bb588: machine-generated draft
GFUNC(0x2bb588, u32, sub_2BB588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2bb5d4{};
    t1 = *G<u32>(0x4ec4e8);
    r1 = 0x4ec4e8;
    r2 = t1;
    if (t1 != 0) {
        if (r0 < 0x1000000) {
            t2 = *G<u16>(r2 + 2);
            r1 = t2;
            r3 = r2 + 4;
            if (t2 != 0) {
            L_2bb5b0:
                t3 = *G<u32>(r3 + ((u32)((s32)r1 >> 1) << 2));
                t4 = (((s32)(r0 - (t3 & 0xffffff)) > (s32)0) ? ((r3 + ((u32)((s32)r1 >> 1) << 2)) + 4) : r3);
                r2 = r3 + ((u32)((s32)r1 >> 1) << 2);
                r12 = r0 - (t3 & 0xffffff);
                r3 = t4;
                r1 = (((s32)(r0 - (t3 & 0xffffff)) > (s32)0) ? (r1 - 1) : r1);
                if ((r0 - (t3 & 0xffffff)) == 0) goto L_2bb5e4;
                cnd_2bb5d4 = (u32)((s32)r1 >> 1) != 0;
                r1 = (u32)((s32)r1 >> 1);
                if (cnd_2bb5d4) goto L_2bb5b0;
            }
        }
    }
    return 0;
L_2bb5e4:
    return *G<u32>(r2) >> 0x18;
}

// 0x2bb5f4: machine-generated draft
// not decompiled yet: sub_309A20, sub_3227A0
GFUNC(0x2bb5f4, u32, sub_2BB5F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r6{};
    u32 t1{}, t12{}, t13{}, t3{}, t4{}, t8{}, t9{};
    t1 = *G<u32>(0x4ec440);
    r6 = r1;
    r3 = 1;
    r1 = t1;
    if ((s32)r0 < (s32)0) {
        t3 = *G<u32>(*G<u32>(r1 + 0x100));
        if (t3 > r2) { *G<u32>(r1 + 0x108) = r2; }
        if (t3 > r2) { *G<u8>(r1 + 0x110) = r3; }
        t4 = (u32)sub_309A20(r1 + 0xfc, ((t3 <= r2) ? 0xffffffff : r2));
        *G<u32>(r1 + 0x10c) = t4;
        return *G<u8>(t4 + 0x11);
    }
    t8 = *G<u32>(*G<u32>(r1 + 0x7ac));
    if (t8 > r0) { *G<u32>(r1 + 0x7b4) = ((t8 <= r0) ? 0xffffffff : r0); }
    if (t8 > r0) { *G<u8>(r1 + 0x7bc) = r3; }
    t9 = (u32)sub_309A20(r1 + 0x7a8, ((t8 <= r0) ? 0xffffffff : r0));
    *G<u32>(r1 + 0x7b8) = t9;
    t12 = (u32)sub_3227A0(r6, *G<u8>(t9));
    t13 = xr.r1;
    return *G<u8>((t9 + t13) + 1);
}

// 0x2bb694: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2bb694, u32, sub_2BB694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t9{};
    bool cnd_2bb7b8{};
    u32 fl_2bb788a{}, fl_2bb788b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x1fc));
    if (t3 > (r1 + r2)) { *G<u32>(t1 + 0x204) = r1 + r2; }
    if (t3 > (r1 + r2)) { *G<u8>(t1 + 0x20c) = ((t3 > (r1 + r2)) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x1f8, ((t3 <= (r1 + r2)) ? 0xffffffff : (r1 + r2)));
    *G<u32>(t1 + 0x208) = t4;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    r5 = r0;
    r1 = 0xfffe7960;
    r4 = r3;
    r6 = fr + 0;
    r2 = t4;
    r14 = 0;
    r0 = 0;
    r3 = 0;
L_2bb710:
    switch (r0) {
        case 0: goto L_2bb738;
        case 1: goto L_2bb744;
        case 2: goto L_2bb750;
        case 3: goto L_2bb75c;
        case 4: goto L_2bb768;
        case 5: goto L_2bb774;
        case 6: goto L_2bb780;
    }
    goto L_2bb788;
L_2bb738:
    if (r4 == 0) goto L_2bb7b8;
    goto L_2bb788;
L_2bb744:
    if (r4 == 2) goto L_2bb7b8;
    goto L_2bb788;
L_2bb750:
    if (r4 == 2) goto L_2bb7b8;
    goto L_2bb788;
L_2bb75c:
    if (r4 == 2) goto L_2bb7b8;
    goto L_2bb788;
L_2bb768:
    if (r4 == 0) goto L_2bb7b8;
    goto L_2bb788;
L_2bb774:
    if (r4 == 2) goto L_2bb7b8;
    goto L_2bb788;
L_2bb780:
    if (r4 == 2) goto L_2bb7b8;
L_2bb788:
    t6 = *G<u32>(r5 + (r0 << 2));
    t7 = (u32)(s32)*G<s8>(r2 + r0);
    *G<u32>(r6 + (r0 << 2)) = t7 + t6;
    fl_2bb788a = t7 + t6;
    fl_2bb788b = r1;
    r7 = t6;
    r12 = t7 + t6;
    if ((s32)(t7 + t6) <= (s32)r1) {
        if (fl_2bb788a != fl_2bb788b) goto L_2bb7b8;
        t8 = *G<u32>(r5 + (r3 << 2));
        r8 = t8;
        if ((s32)t8 >= (s32)r7) goto L_2bb7b8;
    }
    r1 = r12;
    r3 = r0;
L_2bb7b8:
    cnd_2bb7b8 = (s32)(r0 + 1) < (s32)7;
    r0 = r0 + 1;
    if (cnd_2bb7b8) goto L_2bb710;
    t9 = *G<float>(fr + 0);
    t10 = *G<float>(fr + 4);
    t11 = *G<float>(fr + 8);
    t12 = *G<float>(fr + 0xc);
    t13 = *G<float>(fr + 0x10);
    t14 = *G<float>(fr + 0x14);
    t15 = *G<float>(fr + 0x18);
    *G<float>(r5) = t9;
    *G<float>(r5 + 4) = t10;
    *G<float>(r5 + 8) = t11;
    *G<float>(r5 + 0xc) = t12;
    *G<float>(r5 + 0x10) = t13;
    *G<float>(r5 + 0x14) = t14;
    *G<float>(r5 + 0x18) = t15;
    f0 = t9;
    f1 = t10;
    f2 = t11;
    f3 = t12;
    f4 = t13;
    f5 = t14;
    f6 = t15;
    r0 = (((s32)r1 > (s32)0) ? r3 : r0);
    if ((s32)r1 <= (s32)0) {
        r0 = ((r4 != 0) ? 0 : ((r4 == 0) ? 1 : r0));
    }
    return r0;
}

// 0x2bb7f4: machine-generated draft
// not decompiled yet: sub_309A20, sub_321E1C
GFUNC(0x2bb7f4, u32, sub_2BB7F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2bb868{}, cnd_2bb880{};
    if (r0 < 0x1a) {
        if ((s32)r1 >= (s32)0) goto L_2bb80c;
    }
    return 0;
L_2bb80c:
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x758));
    if (t3 > r0) { *G<u32>(t1 + 0x760) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x768) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x754, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x764) = t4;
    t7 = (u32)sub_321E1C(r1, *G<u16>(t4));
    t8 = xr.r1;
    r6 = r1;
    r5 = t1 + 0x754;
    r0 = 0;
    r2 = 0;
    r14 = 0;
    r4 = t4;
    r3 = 0;
    r1 = t8;
L_2bb868:
    t9 = *G<u16>((r4 + (r0 << 1)) + 2);
    cnd_2bb868 = (s32)r1 < (s32)(u32)(u16)(r2 + t9);
    r3 = t9;
    r2 = (u32)(u16)(r2 + t9);
    if (!(cnd_2bb868)) {
        cnd_2bb880 = ((r0 + 1) & 0xff) < 5;
        r0 = (r0 + 1) & 0xff;
        if (cnd_2bb880) goto L_2bb868;
    }
    return r0;
}

// 0x2bb898: machine-generated draft
// not decompiled yet: sub_317720
GFUNC(0x2bb898, u32, sub_2BB898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_317720(r0, 0, 0, 0, f0);
    return t1;
}

// 0x2bb8a4: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EE83C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD050, sub_303FB4, sub_3041C8, sub_306494, sub_3064A4, sub_307DD0, sub_30804C, sub_30845C, sub_30921C, sub_309330, sub_31B9F4
GFUNC(0x2bb8a4, u32, sub_2BB8A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r6{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t28{}, t3{}, t4{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = subf_2ED8DC(fr + 4, 0, 0, 0);
    t4 = subf_2ED8DC(fr + 4, 0, 0, 0);
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t4;
    f17 = t3;
    f16 = 0.0f;
    f18 = 0.30000001192092896f;
    r8 = 1;
    r0 = 0;
    r1 = 0;
    if (t4 != 0.0f) {
        *G<u32>(fr + 0) = r8;
        t5 = (u32)sub_3064A4(fr + 4, 0, 0, 0, f16, f18, *G<u32>(fr + 0));
        t6 = (u32)sub_2F4BA4(fr + 4);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r14 = 0;
    }
    t7 = (u32)sub_309330(fr + 4);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = 250.0f;
    *G<float>(fr + 0x28) = f16;
    t8 = (u32)sub_31B9F4(t7, fr + 0x20, fr + 0x2c);
    t9 = (((s32)(r6 - 0x12b) < (s32)0) ? 4 : (r6 - 0x12b)) + ((((s32)(r6 - 0x12b) < (s32)0) ? 4 : (r6 - 0x12b)) << 1);
    t10 = (u32)sub_307DD0((r5 + (t9 << 3)) + 0x10, fr + 0x2c);
    t11 = (u32)sub_2EDB7C((r5 + (t9 << 3)) + 0x10, 0, 0, 0, f16, 0.0f);
    t12 = (u32)sub_309330((r5 + (t9 << 3)) + 0x10);
    *G<float>(fr + 0x2c) = f16;
    *G<float>(fr + 0x30) = -30.0f;
    *G<float>(fr + 0x34) = f16;
    t13 = (u32)sub_31B9F4(t12, fr + 0x2c, fr + 0x20);
    t14 = (u32)sub_307DD0(r5 + 0x88, fr + 0x20);
    t16 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2EE83C(fr + 4, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    *G<u8>(fr + 0x1c) = 0;
    t18 = (u32)sub_2E66CC(fr + 4);
    t19 = (u32)sub_2F9844(fr + 4, 0x25, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t21 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2EDB7C((r5 + (t9 << 3)) + 0x10, 0, 0, 0, 8.0f, 0.0f);
    t24 = (u32)sub_3041C8((r5 + (t9 << 3)) + 0x10, 0, 0, 0, 1.0f, 0.0f);
    t25 = (u32)sub_2EDB7C(r5 + 0x88, 0, 0, 0, 1.0f, 0.0f);
    t26 = (u32)sub_30921C(r5 + 0x88, 0, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t28 = xr.s1;
    t29 = (u32)sub_2FD050(r6, 1, 1, 0, 0.0f, t28, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t30 = (u32)sub_2EDB04((r5 + (t9 << 3)) + 0x10, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t31 = (u32)sub_2EDB04(r5 + 0x88, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t32 = (u32)sub_2F4BA4((r5 + (t9 << 3)) + 0x10);
    t34 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2E6794(fr + 4, 1, 0, 0, 0.0f);
    t36 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_2EE83C(fr + 4, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r8;
    t38 = (u32)sub_3064A4(fr + 4, 0, 0, 0, f17, f18, *G<u32>(fr + 0));
    t39 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t39;
}

// 0x2bbb40: machine-generated draft
GFUNC(0x2bbb40, u32, sub_2BBB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{};
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u32>(r0 + 4);
        r2 = t1;
        if (t1 > r1) {
            t2 = *G<u32>(r0);
            t3 = *G<u8>(t2 + ((r1 * 0xa9) << 5));
            r2 = 0xa9;
            r0 = t2 + ((r1 * 0xa9) << 5);
            r1 = t3;
            if (t3 == 1) {
                if (r0 != 0) {
                    t4 = *G<float>(r0 + 0x14);
                    t5 = *G<float>(r0 + 0x18);
                    *G<float>(r0 + 0xc) = t4 * f0;
                    *G<float>(r0 + 0x10) = t5 * f0;
                    f2 = t4 * f0;
                    f1 = t5;
                    f0 = t5 * f0;
                }
            }
        }
    }
    return r0;
}

// 0x2bbb90: machine-generated draft
// not decompiled yet: sub_2A9340, sub_2BAE74, sub_2BAE84, sub_2BAE94, sub_3227A0
GFUNC(0x2bbb90, u32, sub_2BBB90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(1056);   // 1056 bytes of locals
    if ((s32)r1 < (s32)0) return r0;
    t1 = *G<u32>(r0 + 4);
    r5 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 > r1) {
        t2 = *G<u32>(r5);
        t3 = *G<u8>(t2 + ((r1 * 0xa9) << 5));
        r0 = t3;
        r2 = t2;
        r4 = t2 + ((r1 * 0xa9) << 5);
        if (t3 == 1) {
            if (r4 != 0) {
                t5 = (u32)sub_3227A0(0x80, *G<u8>(r4 + 0x699));
                t7 = (u32)sub_2BAE94(0, r4 + 0x8c, fr + 0, t5, f16);
                t8 = (u32)sub_2BAE84(r4 + 0x68c, fr + 0, 0);
                t9 = (u32)sub_2BAE94(0, r4 + 0x28c, fr + 0, t5, f16);
                t10 = (u32)sub_2BAE74(r4 + 0x68c, fr + 0, 0);
                t11 = (u32)sub_2BAE94(0, r4 + 0x48c, fr + 0, t5, f16);
                t12 = (u32)sub_2A9340(r4 + 0x68c, fr + 0, 0);
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t5;
                r8 = fr + 0;
                r7 = r4 + 0x68c;
            }
        }
    }
    return r0;
}

// 0x2bbc80: machine-generated draft
GFUNC(0x2bbc80, u32, sub_2BBC80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x84);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 3, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2bbc9c: machine-generated draft
// not decompiled yet: sub_2D0C58, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2FF2D8, sub_30EFFC, sub_3175E4, sub_317A5C, sub_317FC8
GFUNC(0x2bbc9c, u32, sub_2BBC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f4{}, f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t14{}, t15{}, t17{}, t18{}, t20{}, t22{}, t24{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t51{}, t53{}, t55{}, t56{}, t6{}, t7{};
    float t10{}, t11{}, t37{}, t48{}, t49{}, t50{}, t57{}, t60{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_2FF2D8(r0 + 0x368, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t6 = vcall(*G<u32>(*G<u32>(r0 + 0x360) + 0x14), 4);
    t11 = xr.s3;
    t10 = xr.s2;
    t9 = xr.s1;
    t8 = xr.s0;
    t7 = *G<u32>(r0 + 0x360);
    t12 = (u32)sub_317FC8(t7 + 0x18, 0, 0, 0, t8, t9, 0, 0, t10, t11);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t14 = (u32)sub_2D0C58(t7 + 0x18, *G<u32>(t7 + 0x14), r0 + 0x368, fr + 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = *G<u8>(t7 + 0x11c);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r6 = r0 + 0x368;
    r7 = 0;
    r0 = t15;
    if (t15 != 0) {
        t17 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r7;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r4 + 0x360);
    *G<u8>(t18 + 0x44) = *G<u32>(r4 + 0x3f4);
    t20 = *G<u32>(r4 + 0x360);
    t22 = (u32)sub_2D95BC(t20, *G<u32>(r4 + 0x3f8));
    t24 = (u32)sub_2D9480(*G<u32>(r4 + 0x360), 1);
    t26 = (u32)sub_2D8698(*G<u32>(r4 + 0x360), 0);
    t28 = (u32)sub_30EFFC(r5 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = *G<u16>(r5 + 0x5e);
    t30 = (u32)(s32)*G<s16>(0x3fc + r4);
    t31 = (u32)(s32)*G<s8>(0x405 + r4);
    t32 = *G<u32>(r4 + 0x364);
    t33 = (t31 | (((s32)t30 >= (s32)t29) ? 0 : (((s32)t30 < (s32)t29) ? 1 : (r5 + 0x18)))) != 0;
    t34 = ((t33 != 0) ? 1 : (t31 | (((s32)t30 >= (s32)t29) ? 0 : (((s32)t30 < (s32)t29) ? 1 : (r5 + 0x18)))));
    *G<u32>(t32 + 0x64) = t29;
    *G<u8>(t32 + 0x68) = r7;
    *G<u32>(t32 + 0x40) = r7;
    t35 = *G<u32>(t32 + 0x1c);
    t36 = *G<u32>(t32 + 0x20);
    r1 = t29;
    r0 = t32;
    r5 = (((s32)t30 >= (s32)t29) ? 0 : (((s32)t30 < (s32)t29) ? 1 : (r5 + 0x18)));
    r2 = t35;
    r3 = t36 - t35;
    r14 = 0;
    f0 = (float)(s32)(t36 - t35) * 0.5f;
    f1 = 0.5f;
    if (t34 == 0) {
        f2 = (float)(s32)(r2 - r1);
        f0 = f0 + (float)(s32)(r2 - r1) * f1;
        r1 = r2 - r1;
    }
    t37 = *G<float>(r0 + 0x10);
    *G<u32>(fr + 4) = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 8) = *G<u32>(r0 + 0x18);
    *G<float>(fr + 0) = (float)(s32)ftos((t37 + f0));
    t41 = (u32)sub_317A5C(*G<u32>(r0 + 0xc), fr + 0);
    t42 = xr.r1;
    r1 = t42;
    r0 = t41;
    r2 = 0;
    r14 = 0;
    if (r5 == 0) goto L_2bbf1c;
    t43 = *G<u32>(r4 + 0x364);
    t44 = *G<u32>(t43 + 0xc);
    t45 = *G<u32>(t44 + 8);
    t46 = *G<u32>(t44 + 0xc);
    t48 = *G<float>(t46 + 0x28);
    t49 = *G<float>(t46 + 0x2c);
    t50 = *G<float>(t46 + 0x30);
    t51 = (u32)sub_3175E4(0, 0);
    t53 = *G<u8>(*G<u32>(t45 + 4) + 0x1ce);
    r4 = t43;
    r9 = 0x540af8;
    r5 = t43 + 0x24;
    r0 = (u32)((s32)(u32)((s32)t51 >> 0x10) >> 1);
    r7 = t45;
    r1 = t53;
    f18 = t48;
    f17 = t49;
    f16 = t50;
    r2 = (u32)(s32)(s16)t51;
    r14 = 0;
    r8 = (u32)((s32)t51 >> 0x10);
    r6 = (u32)((s32)(u32)(s32)(s16)t51 >> 1);
    if (t53 == 0) goto L_2bbf28;
    t55 = (u32)sub_3175E4(0, 1);
    t56 = *G<u32>(r7 + 4);
    t57 = *G<float>(t56 + 0xdc);
    r0 = r8 + (u32)((s32)t55 >> 0x11);
    r1 = t56;
    r2 = 0;
    r14 = 0;
    f0 = f18 + (float)(s32)r6;
    f1 = (f17 - t57) - (float)(s32)(r8 + (u32)((s32)t55 >> 0x11));
    f2 = f17 - t57;
L_2bbe84:
    *G<float>(r5 + 8) = f16;
    *G<float>(r5) = f0;
    *G<float>(r5 + 4) = -f1;
    *G<float>(r4 + 0x30) = f0;
    *G<u32>(r4 + 0x34) = *G<u32>(r4 + 0x28);
    *G<u32>(r4 + 0x38) = *G<u32>(r4 + 0x2c);
    t60 = *G<float>(r4 + 0x64);
    *G<float>(r4 + 0x30) = f0 - (float)(s32)f2u(t60);
    if (((float)(s32)f2u(t60) * 0.05000000074505806f) == 0.0f) { *G<float>(r4 + 0x60) = 1.0f; }
    f2 = 1.0f;
    r2 = 0;
    r12 = 1;
    r3 = 0;
    r0 = r4 + 0x3c;
    f1 = (float)(s32)f2u(t60) * 0.05000000074505806f;
    r1 = r4 + 0x60;
    f3 = 1.399999976158142f;
    f4 = (float)(s32)f2u(t60);
    f0 = 0.0f;
    if (((float)(s32)f2u(t60) * 0.05000000074505806f) != 0.0f) {
        *G<float>(r0 + 8) = f0;
        *G<float>(r0 + 0xc) = f2;
        *G<float>(r0 + 0x14) = f1;
        *G<float>(r0 + 0x1c) = f3;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = r12;
        *G<float>(r0 + 0x18) = -1.399999976158142f;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f4 = -1.399999976158142f;
    }
    *G<u8>(r4 + 0x68) = r12;
L_2bbf1c:
    return r0;
L_2bbf28:
    f0 = f18 + (float)(s32)r6;
    f1 = f17 - (float)(s32)r0;
    f2 = (float)(s32)r6;
    goto L_2bbe84;
}

// 0x2bbf64: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_309A20
GFUNC(0x2bbf64, u32, sub_2BBF64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t6{}, t7{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x4f);
    t4 = *G<u32>(0x4ec440);
    t6 = *G<u32>(*G<u32>(t4 + 0x2dc));
    if (t6 > (u32)(u16)t2) { *G<u32>(t4 + 0x2e4) = (u32)(u16)t2; }
    if (t6 > (u32)(u16)t2) { *G<u8>(t4 + 0x2ec) = ((t6 > (u32)(u16)t2) ? 1 : t6); }
    t7 = (u32)sub_309A20(t4 + 0x2d8, ((t6 <= (u32)(u16)t2) ? 0xffffffff : (u32)(u16)t2));
    *G<u32>(t4 + 0x2e8) = t7;
    return (*G<u32>(t7) & 4) >> 2;
}

// 0x2bbfc8: machine-generated draft
// not decompiled yet: sub_2106AC, sub_2BC1A0, sub_2D73BC, sub_2F7DE4, sub_309A20
GFUNC(0x2bbfc8, u32, sub_2BBFC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t27{}, t28{}, t3{}, t30{}, t31{}, t34{}, t35{}, t38{}, t39{}, t4{}, t42{}, t45{}, t6{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x370);
    t3 = *G<u32>(*G<u32>(t1 + 0x114));
    if (t3 > r1) { *G<u32>(t1 + 0x11c) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x124) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x110, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0x120) = t4;
    t6 = *G<u32>(t4);
    t8 = (u32)sub_2F7DE4(0, t6, fr + 0, fr + 4);
    t10 = *G<u8>(fr + 0);
    t11 = *G<u32>(r0 + 0x370);
    t13 = *G<u32>(*G<u32>(t11 + 0x114));
    if (t13 > r1) { *G<u32>(t11 + 0x11c) = r1; }
    if (t13 > r1) { *G<u8>(t11 + 0x124) = 1; }
    t14 = (u32)sub_309A20(t11 + 0x110, ((t13 <= r1) ? 0xffffffff : r1));
    *G<u32>(t11 + 0x120) = t14;
    t16 = *G<u8>(t14 + 8);
    t17 = *G<u32>(t11 + 0x12c);
    t18 = (u32)sub_2BC1A0(r0, r1, 0, fr + 4, f0, f1);
    t19 = *G<u32>(r0 + 0x394);
    r4 = r0;
    r6 = r1;
    r10 = 1;
    r5 = t19;
    r2 = 0;
    r14 = 0;
    r7 = t6;
    r3 = 0;
    r8 = t11;
    r9 = ((t10 != 3) ? 0 : ((t10 == 3) ? 1 : r9));
    r0 = t18;
    r1 = 0;
    if (((t17 < t16) ? 0 : ((t17 >= t16) ? 1 : (t11 + 0x110))) == 0) goto L_2bc158;
    if (r9 == 0) goto L_2bc0f0;
    t20 = *G<u32>(r4 + 0x35c);
    r0 = t20;
    if (t20 != 0) {
        t23 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r1 = 0;
        r2 = 0;
        r0 = t23;
        r3 = 0;
        r14 = 0;
    }
    t24 = (u32)sub_2D73BC(r4 + 0x394, r7, 0);
    r2 = 0;
    r1 = r7;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t27 = vcall(r5, 3, 1, *G<u32>(*G<u32>(r5) + 0xc), r3);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2bc0e8:
    return r0;
L_2bc0f0:
    t28 = *G<u32>(0x4ec440);
    t30 = *G<u32>(*G<u32>(t28 + 0x138));
    if (t30 > r7) { *G<u32>(t28 + 0x140) = r7; }
    if (t30 > r7) { *G<u8>(t28 + 0x148) = r10; }
    t31 = (u32)sub_309A20(t28 + 0x134, ((t30 <= r7) ? 0xffffffff : r7));
    *G<u32>(t28 + 0x144) = t31;
    t34 = (u32)sub_2106AC(r4, *G<u32>(t31 + 0x20), 0, r3, f0, f1, 0, 0, f2, f3);
    t35 = *G<u32>(r4 + 0x35c);
    r0 = t35;
    r1 = 0;
    r6 = t28 + 0x134;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t35 != 0) {
        t38 = vcall(r0, 3, 1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r1 = 0;
        r2 = 0;
        r0 = t38;
        r3 = 0;
        r14 = 0;
    }
    if (r5 == 0) goto L_2bc0e8;
    goto L_2bc17c;
L_2bc158:
    t39 = *G<u32>(r4 + 0x35c);
    r0 = t39;
    if (t39 != 0) {
        t42 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r1 = 0;
        r2 = 0;
        r0 = t42;
        r3 = 0;
        r14 = 0;
    }
    if (r5 == 0) goto L_2bc0e8;
L_2bc17c:
    t45 = vcall(r5, 3, 0, *G<u32>(*G<u32>(r5) + 0xc), r3);
    return t45;
}

// 0x2bc1a0: machine-generated draft
// not decompiled yet: sub_2D7314, sub_3095D4, sub_309A20
GFUNC(0x2bc1a0, u32, sub_2BC1A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x374);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
        *G<u8>(*G<u32>(r4 + 0x374) + 0x399) = 0;
        t4 = *G<u32>(r4 + 0x370);
        t6 = *G<u32>(*G<u32>(t4 + 0x114));
        if (t6 > r6) { *G<u32>(t4 + 0x11c) = r6; }
        if (t6 > r6) { *G<u8>(t4 + 0x124) = 1; }
        t7 = (u32)sub_309A20(t4 + 0x110, ((t6 <= r6) ? 0xffffffff : r6));
        *G<u32>(t4 + 0x120) = t7;
        t9 = *G<u8>(t7 + 8);
        t10 = *G<u32>(t4 + 0x12c);
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0;
        r9 = 1;
        r7 = t4;
        r5 = t4 + 0x110;
        if (t10 < t9) {
            t11 = *G<u32>(r4 + 0x374);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 8) = r9;
            r0 = t11;
            r2 = r8;
            r5 = fr + 4;
            r1 = 0x2aa1;
            r3 = r8;
        } else {
            t12 = *G<u32>(r4 + 0x370);
            t14 = *G<u32>(*G<u32>(t12 + 0x114));
            if (t14 > r6) { *G<u32>(t12 + 0x11c) = r6; }
            if (t14 > r6) { *G<u8>(t12 + 0x124) = r9; }
            t15 = (u32)sub_309A20(t12 + 0x110, ((t14 <= r6) ? 0xffffffff : r6));
            *G<u32>(t12 + 0x120) = t15;
            t17 = *G<u32>(t15);
            t18 = *G<u32>(0x4ec440);
            t20 = *G<u32>(*G<u32>(t18 + 0x138));
            if (t20 > t17) { *G<u32>(t18 + 0x140) = t17; }
            if (t20 > t17) { *G<u8>(t18 + 0x148) = r9; }
            t21 = (u32)sub_309A20(t18 + 0x134, ((t20 <= t17) ? 0xffffffff : t17));
            *G<u32>(t18 + 0x144) = t21;
            t23 = *G<u32>(t21 + 0x10);
            t24 = *G<u32>(r4 + 0x374);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 8) = r9;
            r0 = t24;
            r1 = t23;
            r5 = t18 + 0x134;
            r2 = r8;
            r14 = 0;
            r6 = fr + 4;
            r3 = r8;
        }
        t25 = (u32)sub_3095D4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2bc2c4: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x2bc2c4, u32, sub_2BC2C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t13{}, t16{}, t19{}, t2{}, t20{}, t22{}, t26{}, t31{}, t35{}, t37{}, t4{}, t41{}, t46{}, t50{}, t52{}, t56{}, t61{}, t8{};
    float t25{}, t40{}, t7{};
    bool cnd_2bc2c4{};
    const Frame fr(96, 8);   // 88 bytes of locals, 2 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    t1 = *G<u32>(fr + 0x5c);
    t2 = *G<u32>(fr + 0x58);
    *G<float>(r0 + 4) = f0;
    *G<u8>(r0 + 8) = t1;
    *G<u32>(r0) = 0x499ea0;
    *G<u32>(r0 + 0x3c) = t2;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x34) = r2;
    *G<u32>(r0 + 0x38) = r3;
    *G<u8>(r0 + 0xa0) = r1;
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = r2;
    *G<u32>(fr + 0x24) = 0;
    t4 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x2bc564, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = xr.s3;
    *G<u32>(fr + 0x24) = t4;
    t8 = (u32)sub_2E9750(fr + 0xc, fr + 0x18);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x54) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0) = 320.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t13 = (u32)sub_31B9F4(r0 + 0x4c, fr + 0, fr + 0xc);
    *G<u32>(r0 + 0x40) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x10);
    t16 = *G<u32>(fr + 0x14);
    *G<u32>(r0 + 0x48) = t16;
    cnd_2bc2c4 = r1 != 0;
    r4 = r0;
    r7 = r1;
    r9 = 0;
    r6 = 0x4c7618;
    r5 = r0 + 0x40;
    r8 = fr + 0x18;
    r2 = fr + 0xc;
    r3 = 0;
    r14 = 0;
    f3 = t7;
    f17 = 320.0f;
    f16 = 0.0f;
    r0 = t16;
    r1 = fr + 0;
    if (!(cnd_2bc2c4)) {
        *G<u32>(r4 + 0x4c) = *G<u32>(r4 + 0x40);
        *G<u32>(r4 + 0x50) = *G<u32>(r4 + 0x44);
        t19 = *G<u32>(r4 + 0x48);
        *G<u32>(r4 + 0x54) = t19;
        r1 = t19;
    }
    t20 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x18) = r6;
    *G<u32>(fr + 0x20) = t20;
    *G<u32>(fr + 0x24) = r9;
    t22 = (u32)sub_2E9824(*G<u32>(t20 + 4), 0x2bc57c, 0, 0, f0, f1, 0, 0, f2, f3);
    t25 = xr.s3;
    *G<u32>(fr + 0x24) = t22;
    t26 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r4 + 0x64) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x68) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x6c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = 150.0f;
    *G<float>(fr + 0x14) = f16;
    t31 = (u32)sub_31B9F4(r4 + 0x64, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x58) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x5c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x60) = *G<u32>(fr + 8);
    t35 = *G<u32>(r4 + 0x3c);
    *G<u32>(fr + 0x18) = r6;
    *G<u32>(fr + 0x20) = t35;
    *G<u32>(fr + 0x24) = r9;
    t37 = (u32)sub_2E9824(*G<u32>(t35 + 4), 0x2bc58c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t25);
    t40 = xr.s3;
    *G<u32>(fr + 0x24) = t37;
    t41 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r4 + 0x7c) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x80) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x84) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    t46 = (u32)sub_31B9F4(r4 + 0x7c, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x70) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x74) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x78) = *G<u32>(fr + 8);
    t50 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x18) = r6;
    *G<u32>(fr + 0x20) = t50;
    *G<u32>(fr + 0x24) = r9;
    t52 = (u32)sub_2E9824(*G<u32>(t50 + 4), 0x2bc598, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t40);
    *G<u32>(fr + 0x24) = t52;
    t56 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r4 + 0x94) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x98) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x9c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = 150.0f;
    *G<float>(fr + 0x14) = f16;
    t61 = (u32)sub_31B9F4(r4 + 0x94, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x88) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x8c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x90) = *G<u32>(fr + 8);
    return r4;
}

// 0x2bc5a0: machine-generated draft
// not decompiled yet: sub_31F138, sub_3EB4BC
GFUNC(0x2bc5a0, u32, sub_2BC5A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    t1 = *G<u32>(r0);
    if (*G<u32>(t1 + (((r1 << 3) - r1) << 2)) != 0) { t3 = (u32)sub_3EB4BC(t1 + (((r1 << 3) - r1) << 2)); }
    t5 = *G<u32>(*G<u32>(r0) + (0x18 + (((r1 << 3) - r1) << 2)));
    return sub_31F138(*G<u32>(0x540c78), t5, r2, r3);
}

// 0x2bc5e0: machine-generated draft
// not decompiled yet: sub_30E798, sub_31F138, sub_3EB3CC, sub_3EB4BC
GFUNC(0x2bc5e0, u32, sub_2BC5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t2{}, t3{}, t4{}, t6{}, t8{};
    float t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + (((r1 << 3) - r1) << 2));
    r4 = r0;
    r7 = r2;
    r6 = (r1 << 3) - r1;
    r5 = 0x18 + (((r1 << 3) - r1) << 2);
    r9 = 0x540c78;
    r8 = r3;
    r0 = t1 + (((r1 << 3) - r1) << 2);
    r2 = t2;
    r1 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + r5);
        r1 = t3;
        if (t3 == r7) goto L_2bc678;
        t4 = (u32)sub_3EB4BC(r0);
        t6 = *G<u32>(*G<u32>(r4) + r5);
        t8 = (u32)sub_31F138(*G<u32>(r9), t6, r2, r3);
        t9 = xr.s0;
        r1 = 0;
        r14 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        f0 = t9;
    }
    *G<u32>(fr + 0) = 0;
    t11 = (u32)sub_30E798(*G<u32>(r9), r7, fr + 0, 0);
    t12 = *G<u32>(r4);
    t14 = (u32)sub_3EB3CC(t12 + (r6 << 2), t11, *G<u32>(fr + 0), r8);
    t15 = *G<u32>(r4);
    *G<u32>(t15 + r5) = r7;
    r0 = t15;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_2bc678:
    return r0;
}

// 0x2bc680: machine-generated draft
// not decompiled yet: sub_31FFF4, sub_3312BC
GFUNC(0x2bc680, u32, sub_2BC680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_3312BC(r0 + 0x10, fr + 4, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_31FFF4(t1, 0x2bc6ac); }
    return *G<u32>(fr + 4);
}

// 0x2bc6bc: machine-generated draft
GFUNC(0x2bc6bc, u32, sub_2BC6BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0);
    t2 = *G<u8>(r0 + 1);
    return *G<u8>(r0 + 2) + ((t1 << 0x10) + (t2 << 8));
}

// 0x2bc6d8: machine-generated draft
GFUNC(0x2bc6d8, u32, sub_2BC6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 3);
    t2 = *G<u8>(r0 + 4);
    return *G<u8>(r0 + 5) + ((t1 << 0x10) + (t2 << 8));
}

// 0x2bc6f4: machine-generated draft
// not decompiled yet: sub_2C2DAC
GFUNC(0x2bc6f4, u32, sub_2BC6F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u8>(0x52ef98);
    r4 = r0;
    r5 = 0x52ef98;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(fr + 4);
        r0 = t2;
        if ((s32)t2 < (s32)8) goto L_2bc7b4;
    }
    t3 = (u32)sub_2C2DAC(fr + 4);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(fr + 4);
        t5 = *G<u8>((r4 + (t4 - ((t4 + ((u32)((s32)t4 >> 0x1f) >> 0x1c)) & 0xfffffff0))) + 0xe8);
        t6 = r4 + (((t4 - ((t4 + ((u32)((s32)t4 >> 0x1f) >> 0x1c)) & 0xfffffff0)) + (t5 << 4)) << 2);
        t7 = *G<u32>(t6 + 0x24);
        t8 = *G<u16>(t7 + 2);
        r0 = t4;
        r1 = t4 - ((t4 + ((u32)((s32)t4 >> 0x1f) >> 0x1c)) & 0xfffffff0);
        r12 = r4 + (t4 - ((t4 + ((u32)((s32)t4 >> 0x1f) >> 0x1c)) & 0xfffffff0));
        r6 = t5;
        r2 = (t4 - ((t4 + ((u32)((s32)t4 >> 0x1f) >> 0x1c)) & 0xfffffff0)) + (t5 << 4);
        r3 = t7;
        r8 = t8;
        r7 = t8 - 0xffff;
        if ((t8 - 0xff00) == 0xff) {
            t9 = *G<u16>(r3);
            r3 = t9;
            if (t9 == r0) {
                t10 = *G<u8>(r5);
                t11 = *G<u8>((r4 + r2) + 0xa4);
                r0 = r4 + r2;
                r3 = t10;
                r4 = t11;
                if (t10 == t11) {
                    t12 = *G<u8>(r0 + 0xc4);
                    t13 = *G<u8>(0x52ef99);
                    r3 = t13;
                    r0 = ((t13 == t12) ? r2 : t12);
                    if (t13 == t12) goto L_2bc7ac;
                }
            }
        }
        *G<u8>(r12 + 0xe8) = (r6 + 1) & 1;
        r0 = r1 + (((r6 + 1) & 1) << 4);
        r2 = (r6 + 1) & 1;
    L_2bc7ac:
        return r0;
    }
L_2bc7b4:
    return 0xffffffff;
}

// 0x2bc7c8: machine-generated draft
// not decompiled yet: sub_171C9C, sub_2F6A98, sub_2F6AD4, sub_2F6D44, sub_2F75AC, sub_2F7688, sub_2F7E14, sub_2FCC80, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_2FE15C, sub_322234
GFUNC(0x2bc7c8, u32, sub_2BC7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2bc924{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_322234(r0, 0x81c);
    t3 = (u32)sub_2F6D44(r0, 0, 0, 0);
    *G<u16>(r0) = r1;
    *G<u16>(r0 + 2) = 0xffff;
    t5 = (u32)sub_2F75AC();
    r7 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0xffff;
    r8 = 0x530640;
    r1 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r5 + 0x58);
        *G<u32>(r5 + 0x58) = t6 | 0x800;
        r0 = t6 | 0x800;
    }
    t7 = (u32)sub_2FD2FC(fr + 0xc);
    t8 = (u32)sub_2FD2E8(t7 + 0x28);
    t9 = (u32)sub_2FD27C(t8 - 0x34, r7, 0, 0, f0, f1, 0, 0, f2, f3);
    t10 = *G<u8>(fr + 0x3c);
    r0 = fr + 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r9 = fr + 8;
    if (t10 != 0) {
        t11 = (u32)sub_2F6AD4(r5, r0);
        t13 = (u32)sub_2F75AC();
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 2) {
            t15 = (u32)sub_2FE15C();
            *G<u32>(r5 + 0x58) = *G<u32>(r5 + 0x58) | 0x800;
            t17 = *G<u8>(r5 + 0xc);
            r0 = t15 & 0xff;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) {
                t18 = *G<u16>(r5 + 2);
                r1 = t18;
                if (t18 == r6) {
                    r4 = 1;
                    r1 = 0x63;
                    if ((s32)r0 >= (s32)1) {
                        r4 = (((s32)r0 > (s32)0x63) ? r1 : (((s32)r0 <= (s32)0x63) ? r0 : r4));
                    }
                    t19 = (u32)sub_2F7688(r5, r4);
                    t21 = (u32)(s32)*G<s8>(r5 + 0xc);
                    r1 = t21;
                    r0 = t19;
                    r2 = 0;
                    r14 = 0;
                    if (t21 != r4) {
                        t22 = (u32)sub_171C9C(r5, r0);
                        r1 = 0;
                        r0 = t22;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            t23 = *G<u8>(r5 + 0xc);
            r0 = t23;
            r6 = r5;
            if (t23 != 0) {
                *G<u16>(r6 + 0x6c) = *G<u16>(r6 + 0x6a);
                *G<u16>(r6 + 0x6a) = *G<u16>(r6 + 0x6e);
                *G<u16>(r6 + 0x5e) = *G<u16>(r6 + 0x5c);
                t27 = *G<u16>(r6 + 0x60);
                *G<u16>(r6 + 0x5c) = t27;
                r0 = t27;
                r4 = 0;
            L_2bc924:
                t28 = (u32)sub_2FCC80(r6, r4);
                cnd_2bc924 = (s32)(r4 + 1) < (s32)0x5e;
                r1 = 0;
                r0 = t28;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_2bc924) goto L_2bc924;
            }
        }
        t30 = (u32)sub_2F75AC();
        r0 = t30;
        r14 = 0;
        if (t30 == 0) {
            if ((s32)r7 < (s32)8) {
                t31 = (u32)sub_2F6A98(r9, 0);
                t32 = (u32)(s32)*G<s16>(r5 + 0x60);
                if ((s32)(u32)(s32)(s16)t31 < (s32)t32) { *G<u16>(r5 + 0x5c) = (u32)(s32)(s16)t31; }
                if ((s32)(u32)(s32)(s16)t31 < (s32)t32) { *G<u16>(r5 + 0x5e) = (u32)(s32)(s16)t31; }
                t33 = (u32)sub_2F6A98(r9, 1);
                t34 = (u32)(s32)*G<s16>(r5 + 0x6e);
                if ((s32)t34 > (s32)(u32)(s32)(s16)t33) { *G<u16>(r5 + 0x6a) = (u32)(s32)(s16)t33; }
                if ((s32)t34 > (s32)(u32)(s32)(s16)t33) { *G<u16>(r5 + 0x6c) = (u32)(s32)(s16)t33; }
                t35 = (u32)sub_2F6A98(r9, 2);
                r1 = 2;
                r0 = t35;
                r2 = 0;
                r14 = 0;
                if (t35 == 1) {
                    t36 = (u32)sub_2F7E14(r5, 1, 0xffffffff, 1);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t36;
                    r14 = 0;
                }
                t37 = (u32)sub_2F6A98(r9, 2);
                r1 = 2;
                r0 = t37;
                r2 = 0;
                r14 = 0;
                if (t37 == 2) {
                    t38 = (u32)sub_2F7E14(r5, 2, 0xffffffff, 1);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t38;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x2bca0c: machine-generated draft
// not decompiled yet: sub_2EC96C, sub_309A20
GFUNC(0x2bca0c, u32, sub_2BCA0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2bcc38{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_2EC96C(*G<u32>(0x540c78), ((r1 != 0xa8654391) ? 0x52d98000 : ((r1 == 0xa8654391) ? 0x2bc1d000 : r1)), 0, r3);
    *G<u32>(fr + 4) = t2;
    t3 = *G<u32>(t2 + 4);
    *G<u32>(fr + 0) = 0;
    r2 = 0;
    r9 = r0;
    r1 = t3;
    r3 = 0;
    r14 = 0;
    r6 = t3 + t2;
    r0 = 0;
L_2bca4c:
    t4 = (((u32)(s32)(s16)r0 << 4) - (u32)(s32)(s16)r0) + ((((u32)(s32)(s16)r0 << 4) - (u32)(s32)(s16)r0) << 2);
    *G<u32>(fr + 0xc) = t4;
    r0 = t4;
    r5 = 0;
L_2bca60:
    t5 = *G<u8>(r6);
    r1 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(fr + 0xc);
        t7 = *G<u8>(r6 + 1);
        *G<u32>(fr + 8) = r9 + (((u32)(s32)(s16)r5 + (t6 << 2)) << 1);
        *G<u8>((r9 + (((u32)(s32)(s16)r5 + (t6 << 2)) << 1)) + 4) = r1;
        *G<u8>((r9 + (((u32)(s32)(s16)r5 + (t6 << 2)) << 1)) + 5) = ((t7 & 3) | (*G<u8>((r9 + (((u32)(s32)(s16)r5 + (t6 << 2)) << 1)) + 5) & 0xfffffffc)) & 0xffffff03;
        t9 = *G<u32>(0x4ec440);
        t11 = *G<u32>(*G<u32>(t9 + 0x65c));
        if (t11 > r1) { *G<u32>(t9 + 0x664) = r1; }
        if (t11 > r1) { *G<u8>(t9 + 0x66c) = ((t11 > r1) ? 1 : t11); }
        t12 = (u32)sub_309A20(t9 + 0x658, ((t11 <= r1) ? 0xffffffff : r1));
        *G<u32>(t9 + 0x668) = t12;
        t14 = *G<u32>(t12 + 4);
        r7 = r1;
        r0 = t12;
        r11 = t7;
        r10 = (u32)(s32)(s16)r5 + (t6 << 2);
        r4 = (r9 + (((u32)(s32)(s16)r5 + (t6 << 2)) << 1)) + 4;
        r2 = 0;
        r8 = t9 + 0x658;
        r14 = 0;
        r1 = t14;
        if ((t14 & 8) != 0) {
            t15 = *G<u8>(r4 + 1);
            *G<u8>(r4 + 1) = (t15 & 0xffffff03) | 0x80;
            r1 = (t15 & 0xffffff03) | 0x80;
        }
        t16 = *G<u32>(r0 + 4);
        r0 = t16;
        if ((t16 & 0x10) != 0) {
            t17 = *G<u8>(r4 + 1);
            t18 = (((r0 & 0x40) == 0) ? 2 : (((r0 & 0x40) != 0) ? 4 : r3)) | (t17 >> 2);
            *G<u8>(r4 + 1) = (t17 & 0xffffff03) | (t18 << 2);
            *G<u8>((r9 + ((r10 + 1) << 1)) + 4) = r7;
            t19 = *G<u8>(r4 + 1);
            *G<u8>((r9 + ((r10 + 1) << 1)) + 5) = (*G<u8>((r9 + ((r10 + 1) << 1)) + 5) & 0xffffff03) | ((1 | (t19 >> 2)) << 2);
            *G<u8>((r9 + ((r10 + 0x12c) << 1)) + 4) = r7;
            t21 = *G<u8>(r4 + 1);
            *G<u8>((r9 + ((r10 + 0x12c) << 1)) + 5) = (*G<u8>((r9 + ((r10 + 0x12c) << 1)) + 5) & 0xffffff03) | ((1 | (t21 >> 2)) << 2);
            *G<u8>((r9 + ((r10 + 0x12d) << 1)) + 4) = r7;
            t23 = *G<u8>(r4 + 1);
            t24 = *G<u8>((r9 + ((r10 + 0x12d) << 1)) + 5);
            *G<u8>((r9 + ((r10 + 0x12d) << 1)) + 5) = (t24 & 0xffffff03) | ((1 | (t23 >> 2)) << 2);
            r0 = (t24 & 0xffffff03) | ((1 | (t23 >> 2)) << 2);
            r3 = r9 + ((r10 + 0x12d) << 1);
            r12 = 1 | (t21 >> 2);
            r1 = t24 & 0xffffff03;
            r8 = 1 | (t19 >> 2);
            r2 = 1;
        } else {
            if ((r0 & 0x20) != 0) {
                t25 = *G<u8>(r4 + 1);
                t26 = (((r0 & 0x40) == 0) ? 8 : (((r0 & 0x40) != 0) ? 0x10 : r1)) | (t25 >> 2);
                *G<u8>(r4 + 1) = (t25 & 0xffffff03) | (t26 << 2);
                r1 = (((r0 & 0x40) == 0) ? 8 : (((r0 & 0x40) != 0) ? 0x10 : r1));
                r2 = t25 & 0xffffff03;
                r0 = (t25 & 0xffffff03) | (t26 << 2);
                if (r11 != 0) {
                    if (r11 == 1) goto L_2bcc14;
                    if (r11 != 2) {
                        if (r11 != 3) goto L_2bcc38;
                        goto L_2bcc14;
                    }
                }
                t27 = *G<u32>(fr + 8);
                *G<u8>(t27 + 6) = r7;
                t28 = *G<u8>(r4 + 1);
                t29 = *G<u8>(t27 + 7);
                *G<u8>(t27 + 7) = (t29 & 0xffffff03) | ((1 | (t28 >> 2)) << 2);
                r0 = t27;
                r1 = (t29 & 0xffffff03) | ((1 | (t28 >> 2)) << 2);
                r3 = t28;
                r2 = t29 & 0xffffff03;
                goto L_2bcc38;
            L_2bcc14:
                t30 = *G<u32>(fr + 8);
                *G<u8>(t30 + 0x25c) = r7;
                t31 = *G<u8>(r4 + 1);
                t32 = *G<u8>(t30 + 0x25d);
                *G<u8>(t30 + 0x25d) = (t32 & 0xffffff03) | ((1 | (t31 >> 2)) << 2);
                r0 = t30;
                r1 = (t32 & 0xffffff03) | ((1 | (t31 >> 2)) << 2);
                r3 = t31;
                r2 = t32 & 0xffffff03;
            }
        }
    }
L_2bcc38:
    cnd_2bcc38 = (s32)(r5 + 1) < (s32)0x12c;
    r5 = r5 + 1;
    r6 = r6 + 2;
    if (cnd_2bcc38) goto L_2bca60;
    t33 = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = t33 + 1;
    r0 = t33 + 1;
    if ((s32)(t33 + 1) < (s32)0x12c) goto L_2bca4c;
    t34 = *G<u32>(fr + 4);
    *G<u32>(0x3028c + r9) = t34;
    return t34;
}

// 0x2bcc88: machine-generated draft
// not decompiled yet: sub_2C4148, sub_317A5C
GFUNC(0x2bcc88, u32, sub_2BCC88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t3{}, t4{}, t7{};
    if (r1 >= 0x8c) return ((r1 >= 0x8c) ? r1 : r0);
    r0 = ((r1 >= 0x8c) ? r1 : r0);
    t1 = *G<u32>(r0 + 8);
    t3 = (u32)sub_2C4148(t1, *G<u32>(0x50cb90), 0x2bcd1c, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>((r0 + (r1 << 4)) + 0xac) = t3;
    t4 = *G<u32>(t3 + 0xc);
    *G<float>(t4 + 0x40) = 0.25f;
    *G<float>(t4 + 0x44) = 0.25f;
    *G<u8>(t4 + 0xb7) = *G<u8>(t4 + 0xb7) & 0xcf;
    t7 = *G<u32>(*G<u32>(t3 + 8) + 4);
    *G<u8>(t7 + 0x1cf) = *G<u8>(t7 + 0x1cf) | 4;
    *G<float>((r0 + (r1 << 4)) + 0xb8) = 0.0f;
    *G<float>((r0 + (r1 << 4)) + 0xb0) = f0;
    *G<float>((r0 + (r1 << 4)) + 0xb4) = f1;
    t10 = (u32)sub_317A5C(*G<u32>((r0 + (r1 << 4)) + 0xac), (r0 + (r1 << 4)) + 0xb0);
    return r1 + 1;
}

// 0x2bcd34: machine-generated draft
// not decompiled yet: sub_303094
GFUNC(0x2bcd34, u32, sub_2BCD34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
    return *G<u32>(t2 + 0x35c);
}

// 0x2bcd54: machine-generated draft
GFUNC(0x2bcd54, u32, sub_2BCD54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1 + 0x28);
    if (t1 != 0) { t2 = *G<u32>(t1 + 4); }
    r1 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r1 + 0x10);
        *G<u32>(r0) = *G<u32>(t3 + 0x14);
        *G<u32>(r0 + 4) = *G<u32>(t3 + 0x18);
        *G<u32>(r0 + 8) = *G<u32>(t3 + 0x1c);
        return r0;
    }
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    return r0;
}

// 0x2bcda0: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2bcda0, u32, sub_2BCDA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x8d, 2, fr + 0);
    t4 = *G<u32>(fr + 0);
    t5 = (((t4 & 0xff) < 2) ? 0 : (((t4 & 0xff) >= 2) ? 1 : (t4 & 0xff)));
    return t5;
}

// 0x2bcde0: machine-generated draft
// not decompiled yet: sub_2E0778, sub_2E08EC, sub_305444, sub_307DD8, sub_3150D4
GFUNC(0x2bcde0, u32, sub_2BCDE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t13{}, t3{}, t5{}, t6{}, t8{};
    float t7{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r6 = r1;
    f16 = f0;
    r5 = r2;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x1d1) = *G<u8>(r4 + 0x1d1) & 0xfffffffe;
        t3 = (u32)sub_2E08EC(r4, r4 + 0x2e0, 0, 0, 0.0f);
        r0 = t3;
        f17 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_2bce68;
        *G<float>(r4 + 0x1c0) = f16;
        if (r6 != 0) {
            t5 = (u32)sub_305444(*G<u32>(r4 + 4), r6, 0, r3, 1.0f, f17, 0, 0, f2, f3);
            t6 = xr.r1;
            t7 = xr.s1;
            f1 = t7;
            r0 = t5;
            r2 = 0;
            r1 = t6;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u8>(r4 + 0x1d1);
        *G<u8>(r4 + 0x1d0) = r5;
        *G<u8>(r4 + 0x1d1) = t8 | 2;
        r0 = t8 | 2;
    }
    return r0;
L_2bce68:
    t10 = (u32)sub_307DD8(*G<u32>(r4 + 4), r4 + 0x2e0);
    t13 = (u32)sub_3150D4(*G<u32>(r4 + 4), r4 + 0x194, 0, 0);
    return sub_2E0778(r4, r5, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x2bcea4: machine-generated draft
// not decompiled yet: sub_2F4034, sub_2F4060, sub_31C0B4, sub_3204C0, sub_320AB0, sub_320DD4
GFUNC(0x2bcea4, u32, sub_2BCEA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t3 = *G<u32>(0x540af8);
    t4 = *G<u8>(t3 + 0xce);
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r14 = 0;
    r6 = 0x540af8;
    r5 = t2;
    r0 = t3;
    if (t4 != 0) {
        t5 = (u32)sub_320AB0(r0);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        if (t5 == 0x3c) {
            t7 = *G<u8>(*G<u32>(r6) + 0xcf);
            r0 = t7;
            if (t7 != 0) {
                t9 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
                if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_3204C0(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                t12 = *G<u32>(fr + 0);
                t14 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x48f44c));
                if ((t14 >> 0x1f) != 0) { t15 = (u32)sub_3204C0(t14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                if ((t14 >> 0x1f) != 0) { t16 = xr.r1; }
                t17 = *G<u32>(fr + 0);
                if (t12 != t17) { t18 = *G<u32>(0x5408e8); }
                if (t12 != t17) { t19 = (u32)sub_320DD4(((t12 != t17) ? t18 : t17)); }
                r0 = ((t12 != t17) ? t19 : ((t12 != t17) ? t18 : t17));
                r6 = 0x5408e8;
                r1 = (((t14 >> 0x1f) != 0) ? t16 : (t14 >> 0x1f));
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t12;
            }
        }
    }
    t20 = (u32)sub_2F4034(r5, 0, r2, r3, f0, f1, 0, 0, f2);
    *G<u32>(r4 + 0x105fc) = 0;
    *G<u32>(r4 + 0x10600) = 0;
    return 0;
}

// 0x2bcf74: machine-generated draft
// not decompiled yet: sub_1A75FC, sub_274664, sub_274724, sub_274860, sub_27548C, sub_27607C, sub_2BCEA4, sub_2BD404, sub_2BDDFC, sub_2E0604, sub_2E0A5C, sub_2F4060, sub_30A1DC, sub_320C24, sub_32D8D8, sub_32DE10, sub_3C2784
GFUNC(0x2bcf74, u32, sub_2BCF74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t7{};
    u64 t6{}, t8{};
    bool cnd_2bcf74{};
    u32 fl_2bcff0a{}, fl_2bcff0b{}, fl_2bd150a{}, fl_2bd150b{}, fl_2bd2c0a{}, fl_2bd2c0b{};
    const Frame fr(124, 4);   // 120 bytes of locals, 1 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x78);
    t2 = (u32)sub_2BCEA4(r0, 0, 0, r3, f0, f1, 0, 0, f2);
    t3 = (u32)sub_30A1DC();
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 4);
    t6 = (u64)t4 * (u64)0x6c078965;
    t7 = (((t4 * 0x5d588b65) + ((t5 * 0x6c078965) + (u32)(t6 >> 32))) + 0) + (((0x269ec3 + (u32)t6) < 0x269ec3) ? 1 : 0);
    *G<u32>(t3) = 0x269ec3 + (u32)t6;
    *G<u32>(t3 + 4) = t7;
    t8 = (u64)t7 * (u64)0x64;
    cnd_2bcf74 = r1 == 0;
    r6 = r3;
    r8 = r0;
    r7 = 0xe6e37a88;
    r9 = t1;
    r2 = 0x269ec3 + (u32)t6;
    r12 = 0x5d588b65;
    r14 = 0;
    r4 = (u32)(t8 >> 32);
    f17 = 0.0f;
    r5 = r0 + 0x10600;
    r10 = 0x540ce8;
    r11 = 1;
    r0 = r1;
    r3 = t7;
    r1 = 0x64;
    if (!(cnd_2bcf74)) {
        if (r0 != 1) goto L_2bd330;
        t10 = (u32)sub_2E0604(r8, 0, *G<u32>(fr + 0x4c));
        t11 = *G<u32>(t10 + 0x58);
        fl_2bcff0a = (t11 << 0x17) >> 0x1b;
        fl_2bcff0b = 8;
        f16 = f17;
        r2 = 0;
        r1 = (t11 << 0x17) >> 0x1b;
        r0 = 0xd1fe7800;
        r3 = 0;
        r14 = 0;
        if (((t11 << 0x17) >> 0x1b) == 8) goto L_2bd118;
        if ((s32)fl_2bcff0a >= (s32)fl_2bcff0b) goto L_2bd094;
        if (r1 != 1) {
            if (r1 == 2) goto L_2bd0c4;
            if (r1 == 4) goto L_2bd0e0;
            if (r1 == 6) goto L_2bd0fc;
        }
    L_2bd040:
        *G<u32>(fr + 0xc) = r0;
        t12 = (u32)sub_320C24(0x30, 0, 0, r3);
        t13 = xr.r1;
        r1 = t13;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            *G<u32>(fr + 0) = r11;
            t14 = (u32)sub_27548C(r0, fr + 0xc, 1, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t14;
            r14 = 0;
        }
        *G<u32>(r5) = r0;
        *G<u32>(r0 + 0x28) = r6;
        t16 = (u32)sub_2F4060(*G<u32>(r10), 0);
        t17 = *G<u32>(r5);
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r14 = 0;
        f0 = f16;
        goto L_2bd32c;
    L_2bd094:
        if (r1 == 0xa) goto L_2bd134;
        if ((r1 != 0x10) && (r1 != 0x14)) goto L_2bd040;
        r0 = ((r4 > 0x32) ? 0x956a1000 : r0);
        if (r4 > 0x32) goto L_2bd040;
        r0 = ((r4 <= 0x14) ? 0x7e4b1400 : ((r4 > 0x14) ? 0xd0769400 : r0));
        goto L_2bd040;
    L_2bd0c4:
        r0 = ((r4 > 0x32) ? 0xdb509c00 : r0);
        if (r4 > 0x32) goto L_2bd040;
        r0 = ((r4 <= 0x14) ? 0x6cdfcc00 : ((r4 > 0x14) ? 0xa62d9800 : r0));
        goto L_2bd040;
    L_2bd0e0:
        r0 = ((r4 > 0x32) ? 0xe79bac00 : r0);
        if (r4 > 0x32) goto L_2bd040;
        r0 = ((r4 <= 0x14) ? 0xf7c89000 : ((r4 > 0x14) ? 0xc0bd9400 : r0));
        goto L_2bd040;
    L_2bd0fc:
        r0 = ((r4 > 0x32) ? 0xf93ba400 : r0);
        if (r4 > 0x32) goto L_2bd040;
        r0 = ((r4 <= 0x14) ? 0x52fe1800 : ((r4 > 0x14) ? 0x3d1bac00 : r0));
        goto L_2bd040;
    L_2bd118:
        r0 = ((r4 > 0x32) ? 0x1fbd2400 : r0);
        if (r4 > 0x32) goto L_2bd040;
        r0 = ((r4 <= 0x14) ? 0xfb02c00 : ((r4 > 0x14) ? 0x4702c800 : r0));
        goto L_2bd040;
    L_2bd134:
        r0 = ((r4 > 0x32) ? 0x8626c00 : r0);
        if (r4 > 0x32) goto L_2bd040;
        r0 = ((r4 <= 0x14) ? 0xed63ac00 : ((r4 > 0x14) ? 0xf1e8cc00 : r0));
        goto L_2bd040;
    }
    t19 = (u32)sub_2E0604(r8, 0, *G<u32>(fr + 0x4c));
    t20 = *G<u32>(t19 + 0x58);
    fl_2bd150a = (t20 << 0x17) >> 0x1b;
    fl_2bd150b = 8;
    f16 = f17;
    r2 = 0;
    r1 = (t20 << 0x17) >> 0x1b;
    r0 = ((((t20 << 0x17) >> 0x1b) == 8) ? 0xf9221c00 : 0xd6e36c00);
    r3 = 0;
    r14 = 0;
    if (((t20 << 0x17) >> 0x1b) != 8) {
        if ((s32)fl_2bd150a >= (s32)fl_2bd150b) goto L_2bd1e8;
        if (!((r1 == 1) || (r1 == 2))) {
            r0 = ((r1 == 4) ? 0xf1220400 : r0);
            if (r1 != 4) {
                r0 = ((r1 == 6) ? 0xda4fe400 : r0);
            }
        }
    }
L_2bd1a4:
    *G<u32>(fr + 0x30) = r0;
    t21 = (u32)sub_320C24(0x30, 0, 0, r3);
    t22 = xr.r1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 0) {
        *G<u32>(fr + 0) = r11;
        t23 = (u32)sub_27548C(r0, fr + 0x30, 1, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t23;
        r14 = 0;
    }
    *G<u32>(r5) = r0;
    if (r6 != 0) { *G<u32>(r0 + 0x28) = r6; }
    if (r6 != 0) goto L_2bd224;
    goto L_2bd204;
L_2bd1e8:
    r0 = ((r1 == 0xa) ? 0xf6448c00 : r0);
    if (r1 == 0xa) goto L_2bd1a4;
    r0 = (((r1 == 0x10) || (r1 == 0x14)) ? 0xee6cf000 : r0);
    goto L_2bd1a4;
L_2bd204:
    t24 = *G<u32>(0x4e676c);
    t25 = *G<u32>(r5);
    t26 = *G<u32>(t24 + 0x80);
    *G<float>(t25 + 0x1c) = f17;
    *G<float>(t25 + 0x20) = f17;
    *G<u32>(t25 + 0x24) = t26;
    r0 = t25 + 0x1c;
    r1 = t26;
L_2bd224:
    t28 = (u32)sub_2E0A5C(r8, 0, *G<u32>(fr + 0x4c));
    t29 = *G<u32>(t28 + 4);
    *G<u16>(fr + 8) = 0;
    *G<u16>(fr + 0x14) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u16>(fr + 0x1c) = 0;
    *G<u32>(fr + 0) = fr + 0xc;
    *G<u32>(fr + 4) = fr + 0x1c;
    t30 = (u32)sub_274860(t29, 1, fr + 8, fr + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t31 = (u32)(s32)*G<s16>(fr + 8);
    t32 = (u32)(s32)*G<s16>(fr + 0x14);
    t33 = (u32)(s32)*G<s16>(fr + 0xc);
    *G<float>(fr + 0x20) = (float)(s32)t31;
    *G<float>(fr + 0x24) = (float)(s32)t32;
    *G<float>(fr + 0x28) = (float)(s32)t33;
    t34 = (u32)sub_320C24(0x18, 0, 0, fr + 0x14);
    t35 = xr.r1;
    r2 = 0;
    r1 = t35;
    r0 = t34;
    r3 = 0;
    r14 = 0;
    r11 = 0;
    r4 = ((t34 == 0) ? 0 : r4);
    if (t34 != 0) {
        t36 = (u32)sub_3C2784(r0, r9, fr + 0x20);
        r2 = 0;
        r1 = r9;
        r3 = 0;
        r14 = 0;
        r0 = t36;
        r4 = t36;
    }
    t37 = (u32)sub_320C24(0x18, 0, 0, r3);
    t38 = xr.r1;
    fl_2bd2c0a = t37;
    fl_2bd2c0b = 0;
    r1 = t38;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t37 == 0) ? 0 : r6);
    if (t37 != 0) {
        t39 = (u32)sub_32DE10(r0, 2, 0, r3);
        r1 = 0;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t39;
    }
    *G<u32>(fr + 0) = r11;
    t41 = (u32)sub_32D8D8(r6, 0, *G<u32>(r5), 0xf707, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r11;
    t42 = (u32)sub_32D8D8(r6, 1, r4, 0x70, 0.0f, 0.0f, *G<u32>(fr + 0));
    t44 = (u32)sub_2F4060(*G<u32>(r10), 0);
    r2 = 0;
    r3 = 0x70;
    r1 = r6;
    r0 = t44;
    r14 = 0;
    f0 = f16;
L_2bd32c:
    t45 = (u32)sub_1A75FC(r0, r1, r2, r3, f0);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bd330:
    t46 = (u32)sub_274724(r8, 1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t47 = (u32)sub_27607C(r8, 1);
    t48 = (u32)sub_2BD404(r8, 1, 0);
    t49 = (u32)sub_274664(r8, 1);
    return sub_2BDDFC(r8, 0, 0, 0);
}

// 0x2bd404: machine-generated draft
// not decompiled yet: sub_274664, sub_2B5A28
GFUNC(0x2bd404, u32, sub_2BD404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_2bd48c{};
    t1 = *G<u8>(r0 + 0x1080a);
    r5 = r0;
    r7 = r2;
    r8 = r1;
    r0 = t1;
    if (t1 != 0) {
        return sub_274664(r5, r1);
    }
    t2 = *G<u8>(r5 + 0xbdac);
    r6 = r5 + 0xbdac;
    r4 = 0;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_2bd448:
        t3 = *G<u32>((r5 + (r4 << 2)) + 0xbdc0);
        r0 = t3;
        if (t3 != 0) {
            if (r7 == 0) {
                t4 = *G<u8>(r0 + 0x1ad);
                r1 = t4;
                if (t4 == 0) {
                    t6 = (u32)(s32)*G<s16>(*G<u32>(r0 + 0x2f0) + 0x5c);
                    r1 = t6;
                    if ((s32)t6 <= (s32)0) goto L_2bd48c;
                }
            }
            t7 = (u32)sub_2B5A28(r0, r8);
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r0 = t7;
        }
    L_2bd48c:
        t8 = *G<u8>(r6);
        cnd_2bd48c = (s32)t8 > (s32)(r4 + 1);
        r0 = t8;
        r4 = r4 + 1;
        if (cnd_2bd48c) goto L_2bd448;
    }
    return r0;
}

// 0x2bd4a0: machine-generated draft
GFUNC(0x2bd4a0, u32, sub_2BD4A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>((r0 + (r1 << 1)) + 0x174);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = *G<u16>((r0 + ((r1 + (r1 << 3)) << 3)) + 0x40);
        r1 = r1 + (r1 << 3);
        r0 = ftos((float)t2);
        f0 = u2f(ftos((float)t2));
    }
    return r0;
}

// 0x2bd4d8: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2BD404, sub_30454C
GFUNC(0x2bd4d8, u32, sub_2BD4D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2bd4d8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>((r0 + r1) + 0xbdac);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2745A8(r0, ((t1 >= 7) ? 0xe5419400 : 0x42e3b800), 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2);
    t3 = (u32)sub_274724(r0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r0 + 0x10600);
    if (t4 != 0) { t5 = (u32)sub_274568(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    cnd_2bd4d8 = r1 == 1;
    r5 = r1;
    r6 = r0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = 0.0f;
    r4 = r0 + 0x10600;
    r0 = 0x4e676c;
    r1 = 0;
    if (!(cnd_2bd4d8)) {
        if (r5 == 0) goto L_2bd59c;
        goto L_2bd5e0;
    }
    t6 = *G<u32>(r0);
    t7 = *G<u32>(r4);
    t8 = *G<u32>(t6 + 0x80);
    *G<float>(t7 + 0x1c) = f0;
    *G<float>(t7 + 0x20) = f0;
    *G<u32>(t7 + 0x24) = t8;
    t9 = (u32)sub_27607C(r6, 1);
    t10 = (u32)sub_2BD404(r6, 0, 0);
    r1 = 0;
    r0 = t10;
    f1 = f0;
    r2 = 0;
    r14 = 0;
    goto L_2bd5e0;
L_2bd59c:
    t11 = *G<u32>(r0);
    t12 = *G<u32>(r4);
    t13 = *G<u32>(t11 + 0x7c);
    *G<float>(t12 + 0x1c) = f0;
    *G<float>(t12 + 0x20) = f0;
    *G<u32>(t12 + 0x24) = t13;
    *G<u8>(*G<u32>(r4) + 0x1a) = 1;
    t15 = (u32)sub_27607C(r6, 0);
    t16 = (u32)sub_274664(r6, 1);
    r1 = 0;
    r0 = t16;
    f1 = f0;
    r2 = 0;
    r14 = 0;
L_2bd5e0:
    return sub_30454C(9);
}

// 0x2bd5fc: machine-generated draft
// not decompiled yet: sub_234C98
GFUNC(0x2bd5fc, u32, sub_2BD5FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_2bd62c{}, cnd_2bd684{};
    t1 = *G<u8>(r0 + 0xbdad);
    r5 = r0 + 0xbdad;
    r4 = 0;
    r1 = t1;
    if ((s32)t1 > (s32)0) {
        r6 = r0 + 0xbdad;
        r8 = r0 + 0x20;
    L_2bd624:
        if (r4 < 8) {
            if ((s32)r4 >= (s32)0) { t2 = *G<u8>(r6); }
            cnd_2bd62c = (((s32)r4 >= (s32)0) ? ((s32)(((s32)r4 >= (s32)0) ? t2 : r1) <= (s32)r4) : ((s32)r4 <= (s32)0));
            r1 = (((s32)r4 >= (s32)0) ? t2 : r1);
            if (!(cnd_2bd62c)) {
                t3 = *G<u32>((r8 + (r4 << 2)) + 0xbdc0);
                r0 = (r8 + (r4 << 2)) + 0xbdc0;
                r7 = t3;
                if (t3 != 0) {
                    t4 = (u32)sub_234C98(r7, 1, 0, 0, f0);
                    t5 = (u32)sub_234C98(r7, 2, 0, 0, 0.0f);
                    t6 = (u32)sub_234C98(r7, 3, 0, 0, 0.0f);
                    r2 = 0;
                    r1 = 0;
                    r0 = t6;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t7 = *G<u8>(r5);
        cnd_2bd684 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_2bd684) goto L_2bd624;
    }
    return r0;
}

// 0x2bd698: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2B5A28, sub_2BD404, sub_2E0674, sub_2E0A5C, sub_30454C
GFUNC(0x2bd698, u32, sub_2BD698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2bd698{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2E0674(r0, r1, r2);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2745A8(r0, 0x9c40f000, t1, 0, f0, f1, *G<u32>(fr + 0), 0, f2);
    t3 = (u32)sub_274724(r0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r0 + 0x10600);
    if (t4 != 0) { t5 = (u32)sub_274568(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    cnd_2bd698 = r1 != 0;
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
    if (!(cnd_2bd698)) {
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
    return sub_30454C(8);
}

// 0x2bd770: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2BD404, sub_30454C
GFUNC(0x2bd770, u32, sub_2BD770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_2bd854a{}, fl_2bd854b{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x1080a);
    r4 = r0;
    r6 = r0 + 0x10800;
    r0 = t1;
    if (t1 == 0) goto L_2bd854;
    t2 = *G<u8>(0xbdac + r4);
    r0 = t2;
    r1 = ((t2 >= 7) ? 0xe5419400 : 0xad54b400);
    if (t2 < 7) {
        r1 = ((r0 > 1) ? 0x42e3b800 : r1);
    }
    r5 = 9;
L_2bd7ac:
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2745A8(r4, r1, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2);
    t4 = *G<u32>(0x4e676c);
    t5 = *G<u32>(r4 + 0x10600);
    t6 = *G<u32>(t4 + 0x7c);
    *G<float>(t5 + 0x1c) = 0.0f;
    *G<float>(t5 + 0x20) = 0.0f;
    *G<u32>(t5 + 0x24) = t6;
    t7 = *G<u8>(r6 + 0xa);
    r0 = t7;
    r3 = 0;
    r2 = t6;
    r1 = r4 + 0x10600;
    r14 = 0;
    f0 = 0.0f;
    if (t7 != 0) {
        t8 = *G<u32>(r1);
        *G<u8>(t8 + 0x1a) = 1;
        r0 = t8;
        r2 = 1;
    }
    t9 = *G<u32>(r1);
    if (t9 != 0) { t10 = (u32)sub_274568(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
    t11 = (u32)sub_274724(r4, 1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t12 = (u32)sub_27607C(r4, 0);
    t13 = *G<u8>(r6 + 0xa);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_2bd8b8;
    t14 = (u32)sub_2BD404(r4, 1, 0);
    r2 = 0;
    r1 = 0;
    r0 = t14;
    r14 = 0;
    goto L_2bd8c4;
L_2bd854:
    t15 = *G<u8>(r4 + 0x10612);
    fl_2bd854a = t15;
    fl_2bd854b = 0x14;
    r0 = t15;
    r1 = ((t15 == 0x14) ? 0x2ba1b800 : 0x4520b400);
    if (t15 != 0x14) {
        if ((s32)fl_2bd854a <= (s32)fl_2bd854b) {
            if (r0 == 2) goto L_2bd8b0;
            r1 = ((r0 == 8) ? 0x461da400 : r1);
            if (r0 == 8) goto L_2bd8b0;
            r1 = ((r0 == 0xe) ? 0x6be92000 : r1);
        } else {
            r1 = ((r0 == 0x15) ? 0xbc497000 : r1);
            if (r0 != 0x15) {
                r1 = ((r0 == 0x16) ? 0x38236800 : r1);
                if (r0 != 0x16) {
                    r1 = ((r0 == 0x1a) ? 0x7e01e000 : r1);
                }
            }
        }
    }
L_2bd8b0:
    r5 = 0xd;
    goto L_2bd7ac;
L_2bd8b8:
    t16 = (u32)sub_274664(r4, 1);
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r14 = 0;
L_2bd8c4:
    return sub_30454C(r5 & 0xff);
}

// 0x2bd908: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x2bd908, u32, sub_2BD908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t14{}, t15{}, t16{}, t18{}, t4{}, t6{}, t8{}, t9{};
    float sv_2bd9d4_f16{}, sv_2bd9e4_f18{}, t1{}, t2{}, t3{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<float>(fr + 0x20);
    t2 = *G<float>(fr + 0x24);
    t3 = *G<float>(fr + 0x28);
    t4 = *G<u32>(r0 + 4);
    r4 = r0;
    r6 = r1;
    r5 = r3;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r0 = t4;
    if (t4 != 0) {
        *G<float>((r4 + (*G<u8>(r4 + 0x1db) << 2)) + 0x1dc) = u2f(ftos((1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f)));
        t6 = *G<u8>(r4 + 0x1db);
        t8 = (u32)sub_31F33C(*G<u32>(r4 + 0x2cc) + (((t6 << 3) - t6) << 2), 0x1c);
        t9 = *G<u8>(r4 + 0x1db);
        t10 = *G<u32>(r4 + 0x2cc);
        *G<u32>(t10 + (((t9 << 3) - t9) << 2)) = r6;
        f0 = u2f(ftos((1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f)));
        f2 = 0.5f;
        f1 = 1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f;
        r0 = r5 - 0x17e8;
        r1 = t10;
        r3 = 0;
        r14 = 0;
        r2 = (t9 << 3) - t9;
        switch (r5 - 0x17e8) {
            case 0: goto L_2bd9d4;
            case 1: goto L_2bd9d4;
            case 2: goto L_2bd9d4;
            case 3: goto L_2bd9d4;
            case 4: goto L_2bd9d4;
            case 5: goto L_2bd9d4;
            case 6: goto L_2bd9d4;
            case 7: goto L_2bd9f4;
            case 8: goto L_2bd9e4;
            case 9: goto L_2bd9e4;
            case 10: goto L_2bd9e4;
            case 11: goto L_2bd9e4;
            case 12: goto L_2bd9e4;
            case 13: goto L_2bd9e4;
            case 14: goto L_2bd9e4;
        }
        goto L_2bd9f4;
    L_2bd9d4:
        f0 = f16;
        sv_2bd9d4_f16 = f17;
        f17 = f16;
        f16 = sv_2bd9d4_f16;
        goto L_2bd9f4;
    L_2bd9e4:
        f0 = f18;
        sv_2bd9e4_f18 = f17;
        f17 = f16;
        f16 = f18;
        f18 = sv_2bd9e4_f18;
    L_2bd9f4:
        *G<u32>((r4 + (*G<u8>(r4 + 0x1db) << 2)) + 0x22c) = r5;
        *G<float>((r4 + (*G<u8>(r4 + 0x1db) << 2)) + 0x254) = f16;
        *G<float>((r4 + (*G<u8>(r4 + 0x1db) << 2)) + 0x27c) = f17;
        t14 = *G<u8>(r4 + 0x1db);
        *G<float>((r4 + (t14 << 2)) + 0x2a4) = f18;
        r1 = r4 + (t14 << 2);
        r0 = 0;
        if (r6 != 0) {
            t15 = *G<u16>(0x176 + r4);
            r0 = t15;
            if (t15 != 0) {
                t16 = *G<u16>(r4 + 0x88);
                r0 = ftos((float)t16);
                f0 = u2f(ftos((float)t16));
            }
            r0 = r0 + 0xf;
        }
        *G<float>((r4 + (*G<u8>(r4 + 0x1db) << 2)) + 0x204) = u2f(ftos((1.0f + (float)(s32)r0 * 0.5f)));
        t18 = *G<u8>(r4 + 0x1db);
        *G<u8>(r4 + 0x1db) = (t18 + 1) & 0xff;
        if (((t18 + 1) & 0xff) >= 0xa) { *G<u8>(r4 + 0x1db) = ((((t18 + 1) & 0xff) >= 0xa) ? 0 : ((t18 + 1) & 0xff)); }
        f0 = u2f(ftos((1.0f + (float)(s32)r0 * 0.5f)));
        f2 = 0.5f;
        f1 = 1.0f + (float)(s32)r0 * 0.5f;
        r0 = ((((t18 + 1) & 0xff) >= 0xa) ? 0 : ((t18 + 1) & 0xff));
    }
    return r0;
}

// 0x2bdaac: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x2bdaac, u32, sub_2BDAAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t14{}, t15{}, t16{}, t18{}, t4{}, t6{}, t8{}, t9{};
    float sv_2bdb6c_f16{}, sv_2bdb7c_f18{}, t1{}, t2{}, t3{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<float>(fr + 0x20);
    t2 = *G<float>(fr + 0x24);
    t3 = *G<float>(fr + 0x28);
    t4 = *G<u32>(r0 + 4);
    r4 = r0;
    r6 = r1;
    r5 = r3;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r0 = t4;
    if (t4 != 0) {
        *G<float>((r4 + (*G<u8>(r4 + 0x1db) << 2)) + 0x1dc) = u2f(ftos((1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f)));
        t6 = *G<u8>(r4 + 0x1db);
        t8 = (u32)sub_3216CC(*G<u32>(r4 + 0x2cc) + (((t6 << 3) - t6) << 2), r6, 0x1c, r3);
        t9 = xr.r1;
        f0 = u2f(ftos((1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f)));
        f2 = 0.5f;
        f1 = 1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f;
        r0 = r5 - 0x17e8;
        r1 = t9;
        r3 = 0;
        r14 = 0;
        r2 = 0;
        switch (r5 - 0x17e8) {
            case 0: goto L_2bdb6c;
            case 1: goto L_2bdb6c;
            case 2: goto L_2bdb6c;
            case 3: goto L_2bdb6c;
            case 4: goto L_2bdb6c;
            case 5: goto L_2bdb6c;
            case 6: goto L_2bdb6c;
            case 7: goto L_2bdb8c;
            case 8: goto L_2bdb7c;
            case 9: goto L_2bdb7c;
            case 10: goto L_2bdb7c;
            case 11: goto L_2bdb7c;
            case 12: goto L_2bdb7c;
            case 13: goto L_2bdb7c;
            case 14: goto L_2bdb7c;
        }
        goto L_2bdb8c;
    L_2bdb6c:
        f0 = f16;
        sv_2bdb6c_f16 = f17;
        f17 = f16;
        f16 = sv_2bdb6c_f16;
        goto L_2bdb8c;
    L_2bdb7c:
        f0 = f18;
        sv_2bdb7c_f18 = f17;
        f17 = f16;
        f16 = f18;
        f18 = sv_2bdb7c_f18;
    L_2bdb8c:
        *G<u32>((r4 + (*G<u8>(r4 + 0x1db) << 2)) + 0x22c) = r5;
        *G<float>((r4 + (*G<u8>(r4 + 0x1db) << 2)) + 0x254) = f16;
        *G<float>((r4 + (*G<u8>(r4 + 0x1db) << 2)) + 0x27c) = f17;
        *G<float>((r4 + (*G<u8>(r4 + 0x1db) << 2)) + 0x2a4) = f18;
        t14 = *G<u32>(r6);
        r1 = t14;
        r0 = 0;
        if (t14 != 0) {
            t15 = *G<u16>(0x176 + r4);
            r0 = t15;
            if (t15 != 0) {
                t16 = *G<u16>(r4 + 0x88);
                r0 = ftos((float)t16);
                f0 = u2f(ftos((float)t16));
            }
            r0 = r0 + 0xf;
        }
        *G<float>((r4 + (*G<u8>(r4 + 0x1db) << 2)) + 0x204) = u2f(ftos((1.0f + (float)(s32)r0 * 0.5f)));
        t18 = *G<u8>(r4 + 0x1db);
        *G<u8>(r4 + 0x1db) = (t18 + 1) & 0xff;
        if (((t18 + 1) & 0xff) >= 0xa) { *G<u8>(r4 + 0x1db) = ((((t18 + 1) & 0xff) >= 0xa) ? 0 : ((t18 + 1) & 0xff)); }
        f0 = u2f(ftos((1.0f + (float)(s32)r0 * 0.5f)));
        f2 = 0.5f;
        f1 = 1.0f + (float)(s32)r0 * 0.5f;
        r0 = ((((t18 + 1) & 0xff) >= 0xa) ? 0 : ((t18 + 1) & 0xff));
    }
    return r0;
}

// 0x2bdc48: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2763C0, sub_27DD94, sub_2B5A28, sub_2BD404, sub_2BDDFC, sub_2E03E8, sub_2E0604, sub_30454C
GFUNC(0x2bdc48, u32, sub_2BDC48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_2bdc48a{}, fl_2bdc48b{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2E0604(r0, 0, r1);
    t2 = *G<u32>(t1 + 0x58);
    fl_2bdc48a = (t2 << 0x17) >> 0x1b;
    fl_2bdc48b = 8;
    r6 = r1;
    r2 = 0;
    f16 = f0;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r4 = ((((t2 << 0x17) >> 0x1b) == 8) ? 0x8de3bc00 : 0xf597c800);
    r1 = 0;
    r0 = (t2 << 0x17) >> 0x1b;
    if (((t2 << 0x17) >> 0x1b) != 8) {
        if ((s32)fl_2bdc48a > (s32)fl_2bdc48b) goto L_2bdd60;
        if (!((r0 == 1) || (r0 == 2))) {
            r4 = ((r0 == 4) ? 0xf4f94800 : r4);
            if (r0 != 4) {
                r4 = ((r0 == 6) ? 0x3ee77400 : r4);
            }
        }
    }
L_2bdcac:
    t3 = (u32)sub_27DD94(r5, r6);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2745A8(r5, r4, t3, 0, f16, f1, *G<u32>(fr + 0), 0, f2);
    t5 = (u32)sub_274724(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(0x10600 + r5);
    if (t6 != 0) { t7 = (u32)sub_274568(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t8 = (u32)sub_27607C(r5, 0);
    t9 = (u32)sub_2BD404(r5, 0, 0);
    t10 = (u32)sub_274664(r5, 0);
    t11 = (u32)sub_2E03E8(r5, r6);
    t12 = (u32)sub_2B5A28(t11, 1);
    t13 = (u32)sub_2763C0(t11, 0);
    t14 = (u32)sub_2BDDFC(r5, 0, 0, 0);
    return sub_30454C(0xb);
L_2bdd60:
    r4 = ((r0 == 0xa) ? 0xd32d7000 : r4);
    if (r0 == 0xa) goto L_2bdcac;
    r4 = (((r0 == 0x10) || (r0 == 0x14)) ? 0xe1fb0c00 : r4);
    goto L_2bdcac;
}

// 0x2bdd98: machine-generated draft
GFUNC(0x2bdd98, u32, sub_2BDD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{};
    bool cnd_2bddc8{};
    r5 = r0;
    r4 = 0;
L_2bdda4:
    t1 = (u32)(s32)*G<s8>((r5 + ((r4 + (r4 << 3)) << 3)) + 0x10);
    r0 = t1;
    if (t1 != 0) {
        return 1;
    }
    cnd_2bddc8 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_2bddc8) goto L_2bdda4;
    return 0;
}

// 0x2bdddc: machine-generated draft
// not decompiled yet: sub_2BDEB8, sub_320C24, sub_320DD4
GFUNC(0x2bdddc, u32, sub_2BDDDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2BDEB8(r0, r1, r2, 0, f0, f1, 0, 0, f2);
    t2 = *G<u32>(r0 + 0x105ec);
    r4 = r0 + 0x105ec;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = 0;
    r5 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_320C24(0x18, 0, 0, r3);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            *G<u32>(r0 + 4) = 0;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = 0;
            *G<u32>(r0 + 0x10) = 0;
            *G<u32>(r0) = 0xffffffff;
            *G<float>(r0 + 0x14) = 0.0f;
            r1 = 0;
            r2 = 0xffffffff;
            f0 = 0.0f;
        }
        t5 = *G<u32>(r5 + 0x36c);
        t6 = *G<u32>(t5 + 8);
        t7 = *G<u32>(t5);
        t8 = *G<u32>(t5 + 4);
        r1 = t5;
        r3 = t6;
        r12 = t8;
        r2 = (((s32)t7 <= (s32)(t6 + 1)) ? 0 : (t6 + 1));
        if (t8 != (((s32)t7 <= (s32)(t6 + 1)) ? 0 : (t6 + 1))) {
            t9 = *G<u32>(r1 + 0xc);
            *G<u32>(t9 + (r3 << 2)) = r0;
            *G<u32>(r1 + 8) = r2;
            r12 = t9;
        }
        r5 = ((r6 != 0) ? 0x5408e8 : r5);
        if (r6 != 0) {
        L_2bde88:
            t11 = *G<u8>(*G<u32>(r4) + 0x377);
            r0 = t11;
            if ((t11 & 1) == 0) {
                t13 = (u32)sub_320DD4(*G<u32>(r5));
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_2bde88;
            }
        }
    }
    return r0;
}

// 0x2bddfc: machine-generated draft
// not decompiled yet: sub_320C24, sub_320DD4
GFUNC(0x2bddfc, u32, sub_2BDDFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x105ec);
    r4 = r0 + 0x105ec;
    r6 = r1;
    r5 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_320C24(0x18, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(r0 + 4) = 0;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = 0;
            *G<u32>(r0 + 0x10) = 0;
            *G<u32>(r0) = 0xffffffff;
            *G<float>(r0 + 0x14) = 0.0f;
            r1 = 0;
            r2 = 0xffffffff;
            f0 = 0.0f;
        }
        t4 = *G<u32>(r5 + 0x36c);
        t5 = *G<u32>(t4 + 8);
        t6 = *G<u32>(t4);
        t7 = *G<u32>(t4 + 4);
        r1 = t4;
        r3 = t5;
        r12 = t7;
        r2 = (((s32)t6 <= (s32)(t5 + 1)) ? 0 : (t5 + 1));
        if (t7 != (((s32)t6 <= (s32)(t5 + 1)) ? 0 : (t5 + 1))) {
            t8 = *G<u32>(r1 + 0xc);
            *G<u32>(t8 + (r3 << 2)) = r0;
            *G<u32>(r1 + 8) = r2;
            r12 = t8;
        }
        r5 = ((r6 != 0) ? 0x5408e8 : r5);
        if (r6 != 0) {
        L_2bde88:
            t10 = *G<u8>(*G<u32>(r4) + 0x377);
            r0 = t10;
            if ((t10 & 1) == 0) {
                t12 = (u32)sub_320DD4(*G<u32>(r5));
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_2bde88;
            }
        }
    }
    return r0;
}

// 0x2bdeb8: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2760D0, sub_2B5A28, sub_2BD404, sub_2E0604, sub_2E0674, sub_2E0A5C, sub_30454C
GFUNC(0x2bdeb8, u32, sub_2BDEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_2bdeb8a{}, fl_2bdeb8b{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2E0604(r0, r1, r2);
    t2 = *G<u32>(t1 + 0x58);
    fl_2bdeb8a = (t2 << 0x17) >> 0x1b;
    fl_2bdeb8b = 8;
    r5 = r0;
    r6 = r1;
    r7 = r2;
    f16 = f0;
    r4 = r3;
    r14 = 0;
    r0 = (t2 << 0x17) >> 0x1b;
    r1 = ((((t2 << 0x17) >> 0x1b) == 8) ? 0x38f07400 : 0xde6a5400);
    r2 = 0;
    r3 = 0;
    if (((t2 << 0x17) >> 0x1b) != 8) {
        if ((s32)fl_2bdeb8a > (s32)fl_2bdeb8b) goto L_2bdfa0;
        if (r0 != 1) {
            r1 = ((r0 == 2) ? 0xa46dec00 : r1);
            if (r0 != 2) {
                r1 = ((r0 == 4) ? 0xc7144c00 : r1);
                if (r0 != 4) {
                    r1 = ((r0 == 6) ? 0x9d5a4c00 : r1);
                }
            }
        }
    }
L_2bdf24:
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2745A8(r5, r1, 0, 0, f16, f1, *G<u32>(fr + 0), 0, f2);
    if (r4 != 0) { t4 = (u32)sub_2760D0(((r4 != 0) ? r5 : t3), 0, 0, 0); }
    t5 = (u32)sub_274724(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(r5 + 0x10600);
    if (t6 != 0) { t7 = (u32)sub_274568(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t8 = (u32)sub_2E0674(r5, r6, r7);
    t9 = *G<u32>(t8 + 0x10);
    t10 = *G<u32>(t9 + 0x14);
    t11 = *G<u32>(t9 + 0x18);
    t12 = *G<u32>(t9 + 0x1c);
    t13 = *G<u32>(r5 + 0x10600);
    *G<u32>(t13 + 0x1c) = t10;
    *G<u32>(t13 + 0x20) = t11;
    *G<u32>(t13 + 0x24) = t12;
    r0 = t13 + 0x1c;
    r3 = t12;
    r2 = t11;
    r1 = t10;
    r14 = 0;
    r4 = r5 + 0x10600;
    if (r6 != 1) goto L_2bdfc8;
    goto L_2bdfbc;
L_2bdfa0:
    r1 = ((r0 == 0xa) ? 0xf2eacc00 : r1);
    if (r0 == 0xa) goto L_2bdf24;
    r1 = (((r0 == 0x10) || (r0 == 0x14)) ? 0xf9e7cc00 : r1);
    goto L_2bdf24;
L_2bdfbc:
    t14 = *G<u32>(r4);
    *G<u8>(t14 + 0x1a) = 1;
    r0 = t14;
    r1 = 1;
L_2bdfc8:
    t15 = (u32)sub_274724(r5, 1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t16 = (u32)sub_27607C(r5, 0);
    t17 = (u32)sub_2BD404(r5, 0, 0);
    t18 = (u32)sub_274664(r5, 0);
    t19 = (u32)sub_2E0A5C(r5, r6, r7);
    t20 = (u32)sub_2B5A28(t19, 1);
    return sub_30454C(0xc);
}

// 0x2be048: machine-generated draft
// not decompiled yet: sub_2BE880, sub_2F2CDC, sub_2FE628, sub_2FE658, sub_307DD8, sub_311454, sub_3154A4, sub_318A78, sub_31B9F4, sub_31C77C, sub_31CA70, sub_41D354, sub_41D554
GFUNC(0x2be048, u32, sub_2BE048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{};
    u32 t1{}, t105{}, t112{}, t116{}, t117{}, t118{}, t120{}, t123{}, t125{}, t130{}, t134{}, t135{}, t15{}, t20{}, t27{}, t28{}, t30{}, t33{}, t35{}, t37{}, t42{}, t43{}, t44{}, t45{}, t48{}, t5{}, t52{}, t53{}, t55{}, t58{}, t6{}, t63{}, t74{}, t80{}, t81{}, t85{}, t87{}, t90{}, t92{}, t97{}, t98{};
    float sv_2be354_f0{}, t10{}, t101{}, t103{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t12{}, t13{}, t14{}, t16{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t31{}, t32{}, t34{}, t36{}, t38{}, t39{}, t40{}, t41{}, t46{}, t47{}, t49{}, t50{}, t51{}, t54{}, t56{}, t57{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t83{}, t9{}, t99{};
    bool cnd_2be550{}, cnd_2be7f8{};
    const Frame fr(216);   // 216 bytes of locals
    t1 = *G<u8>(r0 + 0x1d);
    r4 = r0;
    f21 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x14);
        t3 = *G<float>(r4 + 0x18);
        r0 = r4 + 0x14;
        f0 = t2;
        f1 = t3;
        if (!(t2 > t3)) {
            t5 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
            t6 = xr.r1;
            t7 = *G<float>(r4 + 0x14);
            t8 = *G<float>(t5 + 0x1c);
            t9 = *G<float>(t5 + 0x20);
            t10 = *G<float>(t5 + 0x24);
            *G<float>(r4 + 0x14) = t7 + f21 * 60.0f;
            t11 = *G<float>(r4 + 0x18);
            r0 = t5 + 0x20;
            r1 = t6;
            r2 = 0;
            r14 = 0;
            f0 = t7 + f21 * 60.0f;
            f28 = 60.0f;
            r5 = t5;
            f16 = t8;
            f19 = t9;
            f20 = t10;
            f1 = t11;
            if (!((t7 + f21 * 60.0f) > t11)) {
                t12 = *G<float>(r4 + 0x28);
                *G<float>(fr + 0x60) = t12;
                t13 = *G<float>(r4 + 0x2c);
                *G<float>(fr + 0x64) = t13;
                t14 = *G<float>(r4 + 0x30);
                *G<float>(fr + 0x68) = t14;
                *G<float>(fr + 0x10) = t12 - f16;
                *G<float>(fr + 0x14) = t13 - f19;
                *G<float>(fr + 0x18) = t14 - f20;
                f3 = f16;
                f1 = t12 - f16;
                r6 = 0x3727c5ac;
                f0 = t13 - f19;
                f25 = 0.0f;
                f2 = t14 - f20;
                f27 = 1.0f;
                r7 = 0xb727c5ac;
                r0 = f2u((t12 - f16));
                if ((s32)f2u((t12 - f16)) < (s32)0x3727c5ac) {
                    r0 = f2u(f1);
                    if (f2u(f1) < r7) {
                        r0 = f2u(f0);
                        if ((s32)f2u(f0) < (s32)r6) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r7) {
                                r0 = f2u(f2);
                                if ((s32)f2u(f2) < (s32)r6) {
                                    r0 = f2u(f2);
                                    if (f2u(f2) < r7) {
                                        *G<float>(fr + 0x10) = f25;
                                        *G<float>(fr + 0x14) = f25;
                                        *G<float>(fr + 0x18) = f27;
                                        goto L_2be160;
                                    }
                                }
                            }
                        }
                    }
                }
                t15 = (u32)sub_311454(fr + 0x10);
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            L_2be160:
                t16 = *G<float>(r4 + 0x38);
                *G<float>(fr + 0x80) = *G<float>(fr + 0x10) * t16;
                *G<float>(fr + 0x84) = *G<float>(fr + 0x14) * t16;
                *G<float>(fr + 0x88) = *G<float>(fr + 0x18) * t16;
                t20 = (u32)sub_3154A4(fr + 0x60, fr + 0x80, fr + 0x74);
                t21 = *G<float>(fr + 0x74);
                *G<float>(fr + 0x60) = t21;
                t22 = *G<float>(fr + 0x78);
                *G<float>(fr + 0x64) = t22;
                t23 = *G<float>(fr + 0x7c);
                *G<float>(fr + 0x68) = t23;
                *G<float>(fr + 4) = t21;
                *G<float>(fr + 8) = t22;
                *G<float>(fr + 0xc) = t23;
                t24 = *G<float>(r5 + 0x14);
                t25 = (((t21 - f16) * (t21 - f16)) + (t22 - f19) * (t22 - f19)) + (t23 - f20) * (t23 - f20);
                f0 = t25;
                f1 = sqrtf(t25);
                r2 = fr + 0x74;
                r0 = t20;
                r1 = fr + 0x80;
                r14 = 0;
                f2 = t24;
                if (!(sqrtf(t25) < t24)) {
                    t26 = *G<float>(r5 + 0x18);
                    f0 = t26;
                    if (!(f1 > t26)) goto L_2be210;
                }
            }
            t27 = (u32)sub_2BE880(r4, 0, 0, r3, f0, f1, 0, 0, f2);
            t28 = xr.r1;
            r1 = t28;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_2be204:
    return r0;
L_2be210:
    t30 = (u32)sub_31CA70(fr + 0x10, fr + 0x14, 0, 0, (*G<float>(r5 + 4) * 0.008726646192371845f) * 40.7436637878418f, 0.0f, 0, 0, f2);
    t31 = *G<float>(fr + 0x10);
    t32 = *G<float>(fr + 0x14);
    t33 = *G<u16>(r5);
    t34 = *G<float>(r5 + 0x14);
    f0 = ((t31 / t32) * t34) * (f1 / f2);
    f16 = f1 / f2;
    f26 = 0.5f;
    r1 = fr + 0x14;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = (((t31 / t32) * t34) * (f1 / f2)) * 9.999999747378752e-05f;
    f1 = 9.999999747378752e-05f;
    f2 = t34;
    if ((t33 & 2) != 0) {
        *G<u16>(r5) = r0 & 0xfffffffd;
        t35 = (u32)sub_2F2CDC(r5);
        r1 = 0;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t36 = *G<float>(r4 + 0x18);
    t37 = *G<u8>(r4 + 0x1e);
    t38 = *G<float>(r5 + 0x34);
    t39 = *G<float>(r5 + 0x38);
    t40 = *G<float>(r5 + 0x3c);
    f1 = (t36 * 0.20000000298023224f) + t36 * 0.10000000149011612f;
    f3 = t36;
    f4 = 0.10000000149011612f;
    f0 = 0.125f;
    f16 = t36 * 0.20000000298023224f;
    f17 = f27;
    r0 = t37;
    f22 = t38;
    f24 = t39;
    f23 = t40;
    r1 = 1;
    f2 = ((t36 * 0.20000000298023224f) + t36 * 0.10000000149011612f) + t36 * 0.125f;
    if (t37 != 0) {
        if (r0 != 1) goto L_2be444;
    } else {
        t41 = *G<float>(r4 + 0x14);
        f0 = t41;
        if (t41 < f16) {
            t42 = *G<u32>(r4 + 0x10);
            t43 = ((t42 != 0) ? !(f0 > ((t42 != 0) ? (f16 * f26) : (f0 / f16))) : ((s32)t42 <= (s32)0));
            f1 = ((t42 != 0) ? (f16 * f26) : (f0 / f16));
            r0 = t42;
            f2 = (f0 / f16) * (f0 / f16);
            f17 = ((f0 / f16) * (f0 / f16)) * (f0 / f16);
            if (t43 != 0) goto L_2be444;
            if ((r0 + 0x28) != 0) goto L_2be444;
            t44 = (u32)sub_318A78(r0, 0, 0, r3, f27, f25, 0, 0, f2, f3);
            t45 = xr.r1;
            t46 = xr.s1;
            f1 = t46;
            r2 = 0;
            r1 = t45;
            r0 = t44;
            r3 = 0;
            r14 = 0;
            goto L_2be444;
        }
        if (f0 < f1) {
            t47 = f27 - (((f0 - f16) / (f1 - f16)) * ((f0 - f16) / (f1 - f16))) * f4;
            f17 = t47;
            f2 = (f0 - f16) / (f1 - f16);
            f0 = ((f0 - f16) / (f1 - f16)) * ((f0 - f16) / (f1 - f16));
            f1 = f1 - f16;
            goto L_2be444;
        }
        if (f2 > f0) {
            f3 = f0 - f1;
            f17 = 0.8999999761581421f;
            sv_2be354_f0 = ((f0 - f1) / (f2 - f1)) * ((f0 - f1) / (f2 - f1));
            f1 = (f0 - f1) / (f2 - f1);
            f0 = sv_2be354_f0;
            goto L_2be420;
        }
        t48 = *G<u8>(r4 + 0x1f);
        r0 = t48;
        if (t48 != 0) goto L_2be444;
        goto L_2be434;
    }
    t49 = *G<float>(r4 + 0x14);
    if (t49 < f16) { *G<float>(r4 + 0x14) = f16; }
    f5 = 1.2000000476837158f;
    f0 = t49;
    f4 = 0.30000001192092896f;
    f18 = f18 * 1.2000000476837158f;
    if (t49 < f16) goto L_2be444;
    if (f0 < f1) {
        t50 = (((f0 - f16) / (f1 - f16)) * ((f0 - f16) / (f1 - f16))) * ((f0 - f16) / (f1 - f16));
        f2 = f0 - f16;
        f1 = ((f0 - f16) / (f1 - f16)) * ((f0 - f16) / (f1 - f16));
        f17 = f27 - t50 * f4;
        f0 = t50;
        goto L_2be444;
    }
    if (!(f2 > f0)) goto L_2be428;
    t51 = (((f0 - f1) / (f2 - f1)) * ((f0 - f1) / (f2 - f1))) * ((f0 - f1) / (f2 - f1));
    f3 = f0 - f1;
    f17 = 0.699999988079071f;
    f1 = ((f0 - f1) / (f2 - f1)) * ((f0 - f1) / (f2 - f1));
    f0 = t51;
L_2be420:
    f17 = f17 + f0 * f4;
    goto L_2be444;
L_2be428:
    t52 = *G<u8>(r4 + 0x1f);
    r0 = t52;
    if (t52 != 0) goto L_2be444;
L_2be434:
    *G<u8>(r4 + 0x1f) = r1;
    *G<float>(r4 + 0x24) = f25;
    *G<float>(r4 + 0x20) = f3 - f0;
    f0 = f3 - f0;
L_2be444:
    *G<float>(fr + 0x24) = f23 * (((f17 * f16) * 200.0f) * f18);
    *G<float>(fr + 0x1c) = f22 * (((f17 * f16) * 200.0f) * f18);
    *G<float>(fr + 0x20) = f24 * (((f17 * f16) * 200.0f) * f18);
    t53 = (u32)sub_31B9F4(fr + 4, fr + 0x1c, fr + 4);
    t54 = *G<float>(fr + 0xc);
    t55 = (u32)sub_41D354(r5, fr + 0x74, 0);
    t56 = *G<float>(fr + 0x78);
    t57 = *G<float>(fr + 0x7c);
    t58 = *G<u8>(r4 + 0x1e);
    t59 = *G<float>(fr + 8);
    t60 = ((t56 * (t54 - f20)) / t57) - f18 * ((t58 != 1) ? 600.0f : ((t58 == 1) ? 1600.0f : (t56 * (t54 - f20))));
    t61 = *G<float>(fr + 0x64);
    *G<float>(fr + 8) = t59 - t61;
    f0 = (f16 * 200.0f) * f18;
    f17 = 200.0f;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t58;
    f1 = t61;
    f2 = (f19 + t60) - t61;
    r14 = 0;
    f20 = t54 - f20;
    f3 = t59 - t61;
    f4 = 2.0f;
    f5 = f16 * 200.0f;
    if (!(((f19 + t60) - t61) < ((f16 * 200.0f) * f18))) goto L_2be550;
    f4 = f3 / f0;
    f0 = (f3 / f0) * f2;
L_2be4f0:
    *G<float>(fr + 8) = f0;
L_2be4f4:
    *G<float>(fr + 8) = f0 + f1;
    t62 = *G<float>(r4 + 0x34);
    *G<float>(fr + 8) = (f0 + f1) + t62;
    t63 = *G<u8>(r4 + 0x1f);
    f0 = (f0 + f1) + t62;
    f17 = f27;
    r0 = t63;
    f1 = t62;
    if (t63 == 0) goto L_2be57c;
    t64 = *G<float>(r4 + 0x24);
    t65 = *G<float>(r4 + 0x20);
    f0 = t64;
    f1 = t65;
    if (!(t65 > t64)) goto L_2be570;
    *G<float>(r4 + 0x24) = f0 + f21 * f28;
    *G<float>(r4 + 0x24) = fselect(((f0 + f21 * f28) > f1), f1, (f0 + f21 * f28));
    f2 = fselect(((f0 + f21 * f28) > f1), f1, (f0 + f21 * f28)) / f1;
    f17 = f27 - (fselect(((f0 + f21 * f28) > f1), f1, (f0 + f21 * f28)) / f1);
    f0 = fselect(((f0 + f21 * f28) > f1), f1, (f0 + f21 * f28));
    goto L_2be57c;
L_2be550:
    t66 = ((f2 > (f0 * f4)) ? (f3 * ((f2 > (f0 * f4)) ? 1.5f : (f0 * f4))) : ((f2 > (f0 * f4)) ? 1.5f : (f0 * f4)));
    if (!(f2 > (f0 * f4))) { t67 = *G<float>(fr + 8); }
    cnd_2be550 = !(f2 > (f0 * f4));
    f0 = (!(f2 > (f0 * f4)) ? t67 : t66);
    if (cnd_2be550) goto L_2be4f4;
    goto L_2be4f0;
L_2be570:
    f17 = ((f0 == f1) ? f25 : f17);
L_2be57c:
    t68 = *G<float>(r5 + 0x28);
    *G<float>(fr + 0x30) = t68 - *G<float>(r5 + 0x1c);
    t70 = *G<float>(r5 + 0x2c);
    *G<float>(fr + 0x34) = t70 - *G<float>(r5 + 0x20);
    t72 = *G<float>(r5 + 0x30);
    *G<float>(fr + 0x38) = t72 - *G<float>(r5 + 0x24);
    t74 = (u32)sub_311454(fr + 0x30);
    t75 = *G<float>(r4 + 0x14);
    t76 = *G<float>(fr + 0x30);
    *G<float>(fr + 0x50) = t76 * t75;
    t77 = *G<float>(fr + 0x34);
    *G<float>(fr + 0x54) = t77 * t75;
    t78 = *G<float>(fr + 0x38);
    *G<float>(fr + 0x58) = t78 * t75;
    t79 = *G<float>(r4 + 0x18);
    f0 = t79;
    f1 = t78;
    r0 = f2u(t79);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f2 = t78 * t75;
    f3 = t76 * t75;
    f4 = t77 * t75;
    if ((s32)f2u(t79) < (s32)r6) {
        r0 = f2u(f0);
        if (f2u(f0) < r7) {
            f0 = ((f0 < f25) ? -9.999999747378752e-06f : (!(f0 < f25) ? 9.999999747378752e-06f : f0));
        }
    }
    *G<float>(fr + 0x24) = (f2 * (f27 / f0)) * 10.0f;
    *G<float>(fr + 0x1c) = (f3 * (f27 / f0)) * 10.0f;
    *G<float>(fr + 0x20) = (f4 * (f27 / f0)) * 10.0f;
    t80 = (u32)sub_31B9F4(fr + 4, fr + 0x1c, fr + 4);
    t81 = *G<u32>(r4 + 0x10);
    r3 = fr + 0x1c;
    r2 = fr + 4;
    r1 = fr + 0x1c;
    r0 = t81;
    f2 = (f3 * (f27 / f0)) * 10.0f;
    r14 = 0;
    f3 = (f4 * (f27 / f0)) * 10.0f;
    f4 = f4 * (f27 / f0);
    if (t81 != 0) {
        t82 = *G<float>(fr + 0x30);
        t83 = *G<float>(fr + 0x34);
        *G<float>(fr + 0x7c) = *G<float>(fr + 0x38) * -2.0f;
        *G<float>(fr + 0x74) = t82 * f25;
        *G<float>(fr + 0x78) = t83 * f25;
        t85 = (u32)sub_3154A4(fr + 4, fr + 0x74, fr + 0x80);
        t87 = (u32)sub_307DD8(*G<u32>(r4 + 0x10), fr + 0x80);
        t90 = (u32)sub_2FE658(*G<u32>(r4 + 0x10), 0, 0, 0, f18);
        t92 = (u32)sub_2FE628(*G<u32>(r4 + 0x10), 0, 0, 0, f17);
        t97 = vcall(*G<u32>(r4 + 0x10), 3, 1);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t97;
        r14 = 0;
    }
    t98 = (u32)sub_41D554(r5);
    t99 = *G<float>(r5 + 0x28);
    *G<float>(fr + 0x6c) = t99 - *G<float>(r5 + 0x1c);
    t101 = *G<float>(r5 + 0x2c);
    *G<float>(fr + 0x70) = t101 - *G<float>(r5 + 0x20);
    t103 = *G<float>(r5 + 0x30);
    *G<float>(fr + 0x74) = t103 - *G<float>(r5 + 0x24);
    t105 = (u32)sub_311454(fr + 0x6c);
    t106 = *G<float>(r5 + 0x3c);
    t107 = *G<float>(fr + 0x70);
    t108 = *G<float>(fr + 0x74);
    t109 = *G<float>(fr + 0x6c);
    t110 = *G<float>(r5 + 0x34);
    t111 = *G<float>(r5 + 0x38);
    *G<float>(fr + 0x3c) = (t107 * t106) - t108 * t111;
    *G<float>(fr + 0x40) = (t108 * t110) - t109 * t106;
    *G<float>(fr + 0x44) = (t109 * t111) - t107 * t110;
    t112 = (u32)sub_311454(fr + 0x3c);
    t113 = *G<float>(fr + 0x3c);
    *G<float>(fr + 0x1c) = t113 * (1000.0f * f18);
    t114 = *G<float>(fr + 0x40);
    *G<float>(fr + 0x20) = t114 * (1000.0f * f18);
    t115 = *G<float>(fr + 0x44);
    *G<float>(fr + 0x24) = t115 * (1000.0f * f18);
    t116 = *G<u8>(r4 + 0x1c);
    r0 = t116 - 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = (t115 * (1000.0f * f18)) * (float)(s32)(t116 - 1);
    f1 = ((t113 * (1000.0f * f18)) * (float)(s32)(t116 - 1)) * f26;
    f2 = (t114 * (1000.0f * f18)) * (float)(s32)(t116 - 1);
    f3 = t115 * (1000.0f * f18);
    f6 = t109;
    r5 = r5 + 0x34;
    f8 = t107;
    f7 = t108;
    f16 = 1000.0f * f18;
    goto L_2be7c4;
L_2be7c4:
    *G<float>(fr + 0x58) = f0 * f26;
    *G<float>(fr + 0x50) = f1;
    *G<float>(fr + 0x54) = f2 * f26;
    t117 = (u32)sub_31B9F4(fr + 4, fr + 0x50, fr + 4);
    t118 = *G<u8>(r4 + 0x1c);
    f2 = f2 * f26;
    r3 = fr + 0x50;
    r2 = fr + 4;
    r1 = fr + 0x50;
    r0 = t118;
    r14 = 0;
    r5 = 0;
    if ((s32)t118 <= (s32)0) goto L_2be204;
L_2be7f8:
    t120 = (u32)sub_307DD8(*G<u32>(r4 + (r5 << 2)), fr + 4);
    t123 = (u32)sub_2FE658(*G<u32>(r4 + (r5 << 2)), 0, 0, 0, f18);
    t125 = (u32)sub_2FE628(*G<u32>(r4 + (r5 << 2)), 0, 0, 0, f17);
    t130 = vcall(*G<u32>(r4 + (r5 << 2)), 3, 1);
    *G<float>(fr + 0x6c) = *G<float>(fr + 0x3c) * f16;
    *G<float>(fr + 0x70) = *G<float>(fr + 0x40) * f16;
    *G<float>(fr + 0x74) = *G<float>(fr + 0x44) * f16;
    t134 = (u32)sub_3154A4(fr + 4, fr + 0x6c, fr + 4);
    t135 = *G<u8>(r4 + 0x1c);
    cnd_2be7f8 = (s32)t135 > (s32)(r5 + 1);
    r0 = t135;
    r1 = fr + 0x6c;
    r2 = fr + 4;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_2be7f8) goto L_2be7f8;
    return r0;
}

// 0x2be880: machine-generated draft
// not decompiled yet: sub_2FE628
EXTRA_RESULTS(0x2be880, 2)
GFUNC(0x2be880, u32, sub_2BE880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t6{}, t8{}, t9{};
    bool cnd_2be8ac{};
    *G<u8>(r0 + 0x1d) = r1;
    t1 = *G<u8>(r0 + 0x1c);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_2be8ac:
        t2 = *G<u32>(r5 + (r4 << 2));
        t3 = (u32)(s32)*G<s8>(r5 + 0x1d);
        t6 = vcall(t2, 3, t3, *G<u32>(*G<u32>(t2) + 0xc), r3);
        t8 = (u32)sub_2FE628(*G<u32>(r5 + (r4 << 2)), 0, 0, 0, ((r6 == 0) ? f16 : f17));
        t9 = xr.r1;
        t10 = *G<u8>(r5 + 0x1c);
        cnd_2be8ac = (s32)t10 > (s32)(r4 + 1);
        r0 = t10;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2be8ac) goto L_2be8ac;
    }
    t11 = *G<u32>(r5 + 0x10);
    r0 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r0);
        t13 = (u32)(s32)*G<s8>(r5 + 0x1d);
        t15 = vcall(r0, 3, t13, *G<u32>(t12 + 0xc), r3);
        return sub_2FE628(*G<u32>(r5 + 0x10), 0, 0, 0, ((r6 == 0) ? f16 : f17));
    }
    return (xr.r1 = r1, r0);
}

// 0x2be92c: machine-generated draft
// not decompiled yet: sub_17A1E0, sub_1DF064, sub_1DF190, sub_2F1E08, sub_300DA8, sub_320C24
GFUNC(0x2be92c, u32, sub_2BE92C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4c9614;
    *G<u32>(r0 + 4) = r1;
    t1 = (u32)sub_320C24(0x68, 0, 0, r3);
    t2 = xr.r1;
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    r7 = 0;
    r0 = t1;
    r1 = t2;
    if (t1 != 0) {
        *G<u32>(r0 + 0xc) = 0x4c92bc;
        *G<u32>(r0 + 0x10) = r7;
        *G<float>(r0 + 0x44) = f16;
        *G<u32>(r0 + 0x50) = r7;
        *G<float>(r0 + 0x60) = 0.5f;
        *G<u8>(r0 + 0x64) = r7;
        r2 = 0x4c92bc;
        r1 = r0 + 0xc;
        f0 = 0.5f;
    }
    *G<u32>(r4 + 8) = r0;
    t3 = (u32)sub_1DF190(r4 + 0xc);
    *G<u8>(t3 + 8) = r7;
    *G<u8>(t3 + 0x10) = r7;
    *G<u8>(t3 + 0x12) = r7;
    *G<u8>(0x11e8 + r6) = r7;
    t4 = *G<u32>(t3 - 4);
    *G<u32>(fr + 0) = 4;
    t5 = (u32)sub_2F1E08(0, 0x1f, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(t4 + 0x50) = t5;
    t6 = (u32)sub_17A1E0(t5, 1);
    *G<float>(t4 + 0x54) = f16;
    *G<float>(t4 + 0x58) = f16;
    *G<float>(t4 + 0x5c) = f16;
    *G<float>(t4) = 300.0f;
    *G<float>(t4 + 4) = f16;
    *G<float>(t4 + 8) = 230.0f;
    *G<float>(t4 + 0x4c) = 1.0f;
    *G<float>(t4 + 0x48) = f16;
    *G<float>(t4 + 0x40) = 7.5f;
    *G<float>(t4 + 0x44) = 3.0f;
    t8 = (u32)sub_300DA8(*G<u32>(t4 + 0x50), 0, 0, 0, f16);
    t9 = (u32)sub_1DF064(t3, 0, 0, 0);
    return t3 - 0xc;
}

// 0x2bea5c: machine-generated draft
GFUNC(0x2bea5c, u32, sub_2BEA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = 1;
    *G<u32>(r0 + 0x14) = *G<u32>(r0);
    *G<u32>(r0 + 0x18) = *G<u32>(r0 + 4);
    *G<u32>(r0 + 0x1c) = *G<u32>(r0 + 8);
    *G<float>(r0 + 0x20) = 300.0f;
    *G<float>(r0 + 0x24) = -50.0f;
    *G<float>(r0 + 0x28) = 230.0f;
    *G<float>(r0 + 0x30) = 0.5f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<u8>(r0 + 0x3c) = 3;
    *G<u32>(r0 + 0x2c) = r0;
    *G<u8>(r0 + 0x3d) = 0;
    *G<u8>(r0 + 0x64) = 1;
    return r0;
}

// 0x2beae4: machine-generated draft
// not decompiled yet: sub_2F0B48, sub_303084, sub_303094, sub_309588, sub_3095D4
GFUNC(0x2beae4, u32, sub_2BEAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 8);
    r4 = r0;
    r5 = 0x540a10;
    r1 = 8;
    r2 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 0x1c);
        r1 = t3;
        r6 = 0;
        if (t3 != 1) {
            if (r1 == 2) goto L_2beb88;
            r0 = ((r1 != 3) ? 0 : r0);
            if (r1 != 3) goto L_2beba0;
            t4 = (u32)sub_2F0B48();
            r0 = t4;
            r1 = 0;
            r14 = 0;
            if (t4 == 0) goto L_2beb9c;
            t5 = *G<u32>(r5);
            t6 = (u32)sub_303094(t5, 8);
            r5 = t5;
            r1 = t6;
            r0 = t6;
            r2 = 0;
            r14 = 0;
            if (t6 == 0) goto L_2bebd8;
            goto L_2bebd0;
        }
        t7 = *G<u32>(r0 + 0xc);
        r1 = t7;
        if ((t7 & 2) != 0) goto L_2beb9c;
        t8 = *G<u32>(r4 + 0x18);
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t9 = (u32)sub_3095D4(r0, t8, r6, r6, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t10 = xr.r1;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r0 = t9;
        r14 = 0;
        goto L_2bebe8;
    L_2beb88:
        t11 = (u32)sub_309588(r0);
        r0 = t11;
        r14 = 0;
        if (t11 == 0) goto L_2beba8;
    L_2beb9c:
        r0 = 1;
    }
L_2beba0:
    return r0;
L_2beba8:
    t12 = *G<u8>(r4 + 0x1d);
    r0 = t12;
    if (t12 == 0) goto L_2bebe8;
    t13 = *G<u32>(r5);
    t14 = (u32)sub_303094(t13, 8);
    r5 = t13;
    r1 = t14;
    r0 = t14;
    r2 = 0;
    r14 = 0;
    if (t14 == 0) goto L_2bebd8;
L_2bebd0:
    t15 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bebd8:
    *G<u8>(r4 + 0x1c) = r6;
    return 0;
L_2bebe8:
    *G<u8>(r4 + 0x1c) = *G<u8>(r4 + 0x1c) + 1;
    return 1;
}

// 0x2bec04: machine-generated draft
GFUNC(0x2bec04, u32, sub_2BEC04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x368);
    *G<u32>(t1 + 0x12c) = 0;
    *G<u8>(t1 + 0x130) = 0;
    *G<u8>(t1 + 0x131) = 1;
    *G<float>(t1 + 0x134) = 0.6000000238418579f;
    *G<float>(t1 + 0x138) = 0.6000000238418579f;
    t2 = *G<u32>(r0 + 0x368);
    *G<u32>(t2 + 0x11c) = 0;
    *G<u32>(t2 + 0x120) = r0;
    t3 = *G<u32>(r0 + 0x368);
    *G<u32>(t3 + 0x124) = 0;
    *G<u32>(t3 + 0x128) = r0;
    *G<u8>(r0 + 0x39b) = 1;
    return r0;
}

// 0x2bec50: machine-generated draft
GFUNC(0x2bec50, u32, sub_2BEC50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x300);
    t3 = *G<u32>(t1 + 0x304);
    return ((t2 == t3) ? 0 : ((t2 != t3) ? 1 : t3));
}

// 0x2bec6c: machine-generated draft
// not decompiled yet: sub_2E8AA4, sub_2F9E4C, sub_3154A4
GFUNC(0x2bec6c, u32, sub_2BEC6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t11{}, t13{}, t14{}, t2{}, t8{};
    float t15{}, t16{}, t17{};
    const Frame fr(112);   // 112 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x50) + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t2 + 0x14);
    *G<u32>(fr + 8) = *G<u32>(t2 + 0x18);
    *G<u32>(fr + 0xc) = *G<u32>(t2 + 0x1c);
    t8 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(r0 + 0x50) + 0x10), 0x48f000, fr + 0x18, r3, f0, f1, 0, 0, f2, f3);
    t10 = *G<u32>(r0 + 0x50);
    t11 = *G<u16>(fr + 0x18);
    t13 = (u32)sub_2F9E4C(*G<u32>(t10 + 0x10), t11, fr + 0x44, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_3154A4(fr + 4, fr + 0x44, fr + 0x34);
    t15 = *G<float>(fr + 0x34);
    t16 = *G<float>(fr + 0x38);
    t17 = *G<float>(fr + 0x3c);
    *G<u32>(r0 + 0x10) = 1;
    *G<u32>(r0 + 0x14) = *G<u32>(r0);
    *G<u32>(r0 + 0x18) = *G<u32>(r0 + 4);
    *G<u32>(r0 + 0x1c) = *G<u32>(r0 + 8);
    *G<float>(r0 + 0x20) = 135.0f;
    *G<float>(r0 + 0x24) = 0.0f - sqrtf((((t15 * t15) + t16 * t16) + t17 * t17));
    *G<float>(r0 + 0x28) = 230.0f;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<u8>(r0 + 0x3c) = 3;
    *G<u32>(r0 + 0x2c) = r0;
    *G<u8>(r0 + 0x3d) = 0;
    return r0 + 0xc;
}

// 0x2bed78: machine-generated draft
// not decompiled yet: sub_2A7D14, sub_316C94
GFUNC(0x2bed78, u32, sub_2BED78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (u32)sub_316C94(0x7cfc8400 + t2, (t1 + 0x395f) + (((0x7cfc8400 + t2) < 0x7cfc8400) ? 1 : 0), 0x5265c00, 0);
    t6 = (u32)sub_2A7D14(fr + 0, 0, 0, t3 - 0xb2407);
    return *G<u32>(fr + 0);
}

// 0x2bedd0: machine-generated draft
// not decompiled yet: sub_2FD268, sub_309A20
GFUNC(0x2bedd0, u32, sub_2BEDD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x34);
    if (r1 != 0) { *G<u8>(r1) = 0; }
    t2 = (u32)sub_2FD268(r0);
    r4 = r1;
    r5 = 0;
    r7 = t1;
    r0 = t2;
    r14 = 0;
    r1 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0x100));
        if (t5 > r0) { *G<u32>(t3 + 0x108) = ((t5 <= r0) ? 0xffffffff : r0); }
        if (t5 > r0) { *G<u8>(t3 + 0x110) = 1; }
        t6 = (u32)sub_309A20(t3 + 0xfc, ((t5 <= r0) ? 0xffffffff : r0));
        *G<u32>(t3 + 0x10c) = t6;
        t8 = *G<u8>(t6 + 6);
        r1 = t8;
        r5 = 1;
        r8 = 1;
        r6 = t3 + 0xfc;
        r0 = t6;
        r2 = 0;
        r14 = 0;
        if ((s32)t8 <= (s32)r7) goto L_2bee40;
    }
L_2bee38:
    return r5;
L_2bee40:
    t9 = *G<u16>(r0 + 4);
    if (r4 != 0) { *G<u8>(r4) = r8; }
    t10 = *G<u8>(r0 + 0xa);
    r5 = t9;
    r1 = t10;
    if ((s32)t10 > (s32)r7) goto L_2bee38;
    t11 = *G<u16>(r0 + 8);
    if (r4 != 0) { *G<u8>(r4) = ((r4 != 0) ? 2 : r1); }
    t12 = *G<u8>(r0 + 0xe);
    r5 = t11;
    r1 = t12;
    if ((s32)t12 > (s32)r7) goto L_2bee38;
    t13 = *G<u16>(r0 + 0xc);
    if (r4 != 0) { *G<u8>(r4) = ((r4 != 0) ? 3 : r0); }
    r5 = t13;
    r0 = ((r4 != 0) ? 3 : r0);
    goto L_2bee38;
}

// 0x2bee8c: machine-generated draft
// not decompiled yet: sub_17F020, sub_26C42C, sub_2CC1C0, sub_2CC4F8, sub_2CE92C, sub_2CEA14, sub_2CEAAC, sub_2EE7A0, sub_2F4BA4, sub_2F5278, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305C8C, sub_306494, sub_3064A4, sub_30804C, sub_30845C, sub_30921C, sub_309330, sub_320AB0
GFUNC(0x2bee8c, u32, sub_2BEE8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t8{}, t9{};
    float t19{}, t2{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_309330(r0 + 0x10);
    t2 = subf_2ED8DC(r0 + 0x10, 0, r2, r3);
    *G<float>(r0 + 0xd4) = t2;
    t3 = (u32)sub_306494();
    t5 = *G<u32>(*G<u32>(r0 + 0x14) + 0x54);
    r4 = r0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t2;
    r0 = t5;
    if (t5 != 0) {
        t8 = (u32)sub_2CEAAC(*G<u32>(*G<u32>(r4 + 0x14) + 0x54), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_306494();
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_2CEA14(r4 + 0x10, t9, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_306494();
    t12 = (u32)sub_30845C(fr + 4, t11, 0, 0, 0.0f);
    t13 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t14 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t15 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = xr.s1;
    t20 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, t19);
    t22 = (u32)sub_2FDE20(*G<u32>(r4 + 0xd8), 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = *G<u8>(r4 + 0xe8);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.30000001192092896f;
    r6 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    f19 = 0.20000000298023224f;
    if (t23 != 0) {
        if (r0 == 1) goto L_2beff8;
        if (r0 == 2) goto L_2bf028;
        if (r0 == 3) goto L_2bf010;
        goto L_2bf028;
    }
    t25 = (u32)sub_2FDDF0(0x21a9, *G<u32>(r4 + 0xe4), 0, 0, f19, f1, 0, 0, f2, f3);
    r3 = 0;
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r14 = 0;
    goto L_2bf028;
L_2beff8:
    t26 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t26;
    r0 = 0x21aa;
    r2 = 0;
    goto L_2bf024;
L_2bf010:
    t27 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t27;
    r0 = 0x21ad;
    r2 = 0;
L_2bf024:
    t28 = (u32)sub_2FDDF0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bf028:
    t30 = (u32)sub_320AB0(*G<u32>(0x540af8));
    *G<u8>(r4 + 0xe9) = t30;
    t32 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    t33 = *G<u32>(0x540af8);
    *G<u8>(r4 + 0xea) = *G<u8>(t33 + 0xce);
    *G<u8>(t33 + 0xce) = 0x1e;
    *G<u8>(t33 + 0xcf) = r6;
    t35 = (u32)sub_17F020();
    *G<u32>(fr + 0) = r6;
    t37 = (u32)sub_2F5278(0x21af, *G<u32>(r4 + 0xe4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r5 = 0x540af8;
    r0 = t37;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t37 == 0) goto L_2bf19c;
    t38 = (u32)sub_2CC4F8();
    t39 = *G<u32>(r4 + 0xe4);
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 >= t39) {
        t40 = (u32)sub_2CC1C0(r4, 0, 0, 0, f0);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2bf10c;
    }
    t41 = (u32)sub_26C42C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t42 = *G<u8>(r4 + 0xe8);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        if (r0 == 1) goto L_2bf16c;
        if (r0 == 2) goto L_2bf0f0;
        if (r0 == 3) goto L_2bf184;
        goto L_2bf0f0;
    }
    t43 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t43;
    r0 = 0x21ab;
    r2 = 0;
L_2bf0ec:
    t44 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bf0f0:
    t45 = *G<u8>(r4 + 0xe9);
    t47 = (u32)sub_305C8C(*G<u32>(r5), t45);
    t48 = *G<u32>(r5);
    t49 = *G<u8>(r4 + 0xea);
    *G<u8>(t48 + 0xce) = t49;
    *G<u8>(t48 + 0xcf) = r6;
    r1 = t49;
    r0 = t48;
    r2 = 0;
    r14 = 0;
L_2bf10c:
    *G<u32>(fr + 0) = 1;
    t51 = (u32)sub_3064A4(r4 + 0x10, 0, 0, 0, *G<float>(r4 + 0xd4), f16, *G<u32>(fr + 0));
    t52 = (u32)sub_2F4BA4(r4 + 0x10);
    t53 = (u32)sub_2CE92C(r4, 0);
    return sub_30921C(r4 + 0x10, t53, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
L_2bf16c:
    t54 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t54;
    r0 = 0x21ac;
    r2 = 0;
    goto L_2bf0ec;
L_2bf184:
    t55 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t55;
    r0 = 0x21ae;
    r2 = 0;
    goto L_2bf0ec;
L_2bf19c:
    t56 = (u32)sub_26C42C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = *G<u32>(r4 + 0xe0);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f19;
    goto L_2bf0ec;
}

// 0x2bee90: machine-generated draft
// not decompiled yet: sub_17F020, sub_26C42C, sub_2CC1C0, sub_2CC4F8, sub_2CE92C, sub_2CEA14, sub_2CEAAC, sub_2EE7A0, sub_2F4BA4, sub_2F5278, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305C8C, sub_306494, sub_3064A4, sub_30804C, sub_30845C, sub_30921C, sub_309330, sub_320AB0
GFUNC(0x2bee90, u32, sub_2BEE90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t8{}, t9{};
    float t19{}, t2{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_309330(r0 + 0x10);
    t2 = subf_2ED8DC(r0 + 0x10, 0, r2, r3);
    *G<float>(r0 + 0xd4) = t2;
    t3 = (u32)sub_306494();
    t5 = *G<u32>(*G<u32>(r0 + 0x14) + 0x54);
    r4 = r0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t2;
    r0 = t5;
    if (t5 != 0) {
        t8 = (u32)sub_2CEAAC(*G<u32>(*G<u32>(r4 + 0x14) + 0x54), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_306494();
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_2CEA14(r4 + 0x10, t9, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_306494();
    t12 = (u32)sub_30845C(fr + 4, t11, 0, 0, 0.0f);
    t13 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t14 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t15 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = xr.s1;
    t20 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, t19);
    t22 = (u32)sub_2FDE20(*G<u32>(r4 + 0xd8), 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = *G<u8>(r4 + 0xe8);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.30000001192092896f;
    r6 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    f19 = 0.20000000298023224f;
    if (t23 != 0) {
        if (r0 == 1) goto L_2beff8;
        if (r0 == 2) goto L_2bf028;
        if (r0 == 3) goto L_2bf010;
        goto L_2bf028;
    }
    t25 = (u32)sub_2FDDF0(0x21a9, *G<u32>(r4 + 0xe4), 0, 0, f19, f1, 0, 0, f2, f3);
    r3 = 0;
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r14 = 0;
    goto L_2bf028;
L_2beff8:
    t26 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t26;
    r0 = 0x21aa;
    r2 = 0;
    goto L_2bf024;
L_2bf010:
    t27 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t27;
    r0 = 0x21ad;
    r2 = 0;
L_2bf024:
    t28 = (u32)sub_2FDDF0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bf028:
    t30 = (u32)sub_320AB0(*G<u32>(0x540af8));
    *G<u8>(r4 + 0xe9) = t30;
    t32 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    t33 = *G<u32>(0x540af8);
    *G<u8>(r4 + 0xea) = *G<u8>(t33 + 0xce);
    *G<u8>(t33 + 0xce) = 0x1e;
    *G<u8>(t33 + 0xcf) = r6;
    t35 = (u32)sub_17F020();
    *G<u32>(fr + 0) = r6;
    t37 = (u32)sub_2F5278(0x21af, *G<u32>(r4 + 0xe4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r5 = 0x540af8;
    r0 = t37;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t37 == 0) goto L_2bf19c;
    t38 = (u32)sub_2CC4F8();
    t39 = *G<u32>(r4 + 0xe4);
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 >= t39) {
        t40 = (u32)sub_2CC1C0(r4, 0, 0, 0, f0);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2bf10c;
    }
    t41 = (u32)sub_26C42C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t42 = *G<u8>(r4 + 0xe8);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        if (r0 == 1) goto L_2bf16c;
        if (r0 == 2) goto L_2bf0f0;
        if (r0 == 3) goto L_2bf184;
        goto L_2bf0f0;
    }
    t43 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t43;
    r0 = 0x21ab;
    r2 = 0;
L_2bf0ec:
    t44 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bf0f0:
    t45 = *G<u8>(r4 + 0xe9);
    t47 = (u32)sub_305C8C(*G<u32>(r5), t45);
    t48 = *G<u32>(r5);
    t49 = *G<u8>(r4 + 0xea);
    *G<u8>(t48 + 0xce) = t49;
    *G<u8>(t48 + 0xcf) = r6;
    r1 = t49;
    r0 = t48;
    r2 = 0;
    r14 = 0;
L_2bf10c:
    *G<u32>(fr + 0) = 1;
    t51 = (u32)sub_3064A4(r4 + 0x10, 0, 0, 0, *G<float>(r4 + 0xd4), f16, *G<u32>(fr + 0));
    t52 = (u32)sub_2F4BA4(r4 + 0x10);
    t53 = (u32)sub_2CE92C(r4, 0);
    return sub_30921C(r4 + 0x10, t53, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
L_2bf16c:
    t54 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t54;
    r0 = 0x21ac;
    r2 = 0;
    goto L_2bf0ec;
L_2bf184:
    t55 = *G<u32>(r4 + 0xe4);
    f0 = f19;
    r3 = 0;
    r1 = t55;
    r0 = 0x21ae;
    r2 = 0;
    goto L_2bf0ec;
L_2bf19c:
    t56 = (u32)sub_26C42C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = *G<u32>(r4 + 0xe0);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f19;
    goto L_2bf0ec;
}

// 0x2bf1ec: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EE83C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD050, sub_303FB4, sub_3041C8, sub_306494, sub_3064A4, sub_307DD0, sub_30804C, sub_30845C, sub_30921C, sub_309330, sub_31B9F4
GFUNC(0x2bf1ec, u32, sub_2BF1EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t25{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_309330(fr + 4);
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = 250.0f;
    *G<float>(fr + 0x28) = 0.0f;
    t4 = (u32)sub_31B9F4(t3, fr + 0x20, fr + 0x2c);
    t5 = (u32)sub_307DD0(r0 + 0xd8, fr + 0x2c);
    t6 = (u32)sub_2EDB7C(r0 + 0xd8, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t7 = (u32)sub_3064A4(fr + 4, 0, 0, 0, 0.0f, 0.30000001192092896f, *G<u32>(fr + 0));
    t8 = (u32)sub_2F4BA4(fr + 4);
    t10 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2EE83C(fr + 4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    *G<u8>(fr + 0x1c) = 0;
    t12 = (u32)sub_2E66CC(fr + 4);
    t13 = (u32)sub_2F9844(fr + 4, 0x25, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_309330(r0 + 0xd8);
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x30) = -30.0f;
    *G<float>(fr + 0x34) = 0.0f;
    t15 = (u32)sub_31B9F4(t14, fr + 0x2c, fr + 0x20);
    t16 = (u32)sub_307DD0(r0 + 0xf0, fr + 0x20);
    t17 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t18 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2EDB7C(r0 + 0xd8, 0, 0, 0, 8.0f, 0.0f);
    t21 = (u32)sub_3041C8(r0 + 0xd8, 0, 0, 0, 1.0f, 0.0f);
    t22 = (u32)sub_2EDB7C(r0 + 0xf0, 0, 0, 0, 1.0f, 0.0f);
    t23 = (u32)sub_30921C(r0 + 0xf0, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = xr.s1;
    t26 = (u32)sub_2FD050(r1, 1, 1, 0, 0.0f, t25, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t27 = (u32)sub_2EDB04(r0 + 0xd8, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t28 = (u32)sub_2EDB04(r0 + 0xf0, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t29 = (u32)sub_2F4BA4(r0 + 0xd8);
    t31 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2E6794(fr + 4, 1, 0, 0, 0.0f);
    t33 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_2EE83C(fr + 4, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t35 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t36 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t36;
}

// 0x2bf424: machine-generated draft
// not decompiled yet: sub_31B9F4
GFUNC(0x2bf424, u32, sub_2BF424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t13{}, t17{}, t21{}, t25{}, t28{}, t29{}, t33{}, t37{}, t41{}, t45{}, t49{}, t5{}, t53{}, t56{}, t9{};
    bool cnd_2bf424{};
    const Frame fr(64);   // 64 bytes of locals
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = -150.0f;
    *G<float>(fr + 8) = 0.0f;
    cnd_2bf424 = r1 == 0;
    f0 = -150.0f;
    r4 = r0;
    r5 = r0 + 0x3c;
    f17 = 0.0f;
    f18 = 150.0f;
    f16 = -280.0f;
    r2 = fr + 0xc;
    r1 = fr + 0;
    r0 = r0 + 0x48;
    if (!(cnd_2bf424)) {
        t1 = (u32)sub_31B9F4(r0, r1, r2);
        *G<u32>(r5) = *G<u32>(fr + 0xc);
        *G<u32>(r5 + 4) = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 8) = *G<u32>(fr + 0x14);
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = 214.0f;
        *G<float>(fr + 0x14) = f17;
        t5 = (u32)sub_31B9F4(r4 + 0x60, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0x54) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x58) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x5c) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = 250.0f;
        *G<float>(fr + 0x14) = f17;
        t9 = (u32)sub_31B9F4(r4 + 0x78, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0x6c) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x70) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x74) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = 294.0f;
        *G<float>(fr + 0x14) = f17;
        t13 = (u32)sub_31B9F4(r4 + 0x90, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0x84) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x88) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x8c) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = 346.0f;
        *G<float>(fr + 0x14) = f17;
        t17 = (u32)sub_31B9F4(r4 + 0xa8, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0x9c) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0xa0) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0xa4) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = f18;
        *G<float>(fr + 0x14) = f17;
        t21 = (u32)sub_31B9F4(r4 + 0xc0, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0xb4) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0xb8) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0xbc) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = f17;
        *G<float>(fr + 0x14) = f17;
        t25 = (u32)sub_31B9F4(r4 + 0xd8, fr + 0xc, fr + 0);
        *G<u32>(r4 + 0xcc) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0xd0) = *G<u32>(fr + 4);
        t28 = *G<u32>(fr + 8);
        *G<u32>(r4 + 0xd4) = t28;
        return t28;
    }
    t29 = (u32)sub_31B9F4(r0, r1, r2);
    *G<u32>(r5) = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 4) = *G<u32>(fr + 0x10);
    *G<u32>(r5 + 8) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0xc) = -396.0f;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f17;
    t33 = (u32)sub_31B9F4(r4 + 0x60, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x54) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x58) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x5c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = -344.0f;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f17;
    t37 = (u32)sub_31B9F4(r4 + 0x78, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x6c) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x70) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x74) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = -300.0f;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f17;
    t41 = (u32)sub_31B9F4(r4 + 0x90, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x84) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x88) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x8c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = -264.0f;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f17;
    t45 = (u32)sub_31B9F4(r4 + 0xa8, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x9c) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xa0) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0xa4) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f18;
    *G<float>(fr + 0x14) = f17;
    t49 = (u32)sub_31B9F4(r4 + 0xc0, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0xb4) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xb8) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0xbc) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f17;
    t53 = (u32)sub_31B9F4(r4 + 0xd8, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0xcc) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xd0) = *G<u32>(fr + 4);
    t56 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0xd4) = t56;
    return t56;
}

// 0x2bf79c: machine-generated draft
// not decompiled yet: sub_40BC7C
GFUNC(0x2bf79c, u32, sub_2BF79C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x4ec418);
    if (t1 != 0) { t2 = *G<u32>(0x4ec41c); }
    r3 = r1;
    r2 = r0;
    r1 = ((t1 != 0) ? t2 : 0x4ec418);
    r0 = t1;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : 0x4ec418) == 0))) {
        return sub_40BC7C(r0, r1, r2, r3);
    }
    return r0;
}

// 0x2bf7c8: machine-generated draft
GFUNC(0x2bf7c8, u32, sub_2BF7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x4ec41c);
}

// 0x2bf7d8: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2bf7d8, u32, sub_2BF7D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t5{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x374);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    t6 = ((r1 != 0x3f) ? (((r1 == 0x3f) ? 0x2aa1 : ((r1 != 0x3f) ? (r1 + 0x2a00) : r1)) + 0x29) : ((r1 == 0x3f) ? 0x2aa1 : ((r1 != 0x3f) ? (r1 + 0x2a00) : r1)));
    t11 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, t7, t8, 0, 0, t9, t10);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t13 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), t6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(t1 + 0x11c);
    r6 = t6;
    r5 = t1;
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r7 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r7;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = (u32)sub_2D8698(r4, 1);
    t19 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    return sub_2D95BC(r5, 0x13);
}

// 0x2bf88c: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2bf88c, u32, sub_2BF88C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t14{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t5{};
    float t16{}, t17{}, t18{}, t19{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x370);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, t6, t7, 0, 0, t8, t9);
    t14 = vcall(*G<u32>(t1 + 0x14), 4);
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t20 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0x2a99, ((r1 >= 0x270f) ? 0x270f : r1), t16, t17, *G<u32>(fr + 0), *G<u32>(fr + 4), t18, t19, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t21 = *G<u8>(t1 + 0x11c);
    r4 = t1;
    r0 = t21;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((r1 >= 0x270f) ? 0x270f : r1);
    r9 = 0x2a99;
    r6 = 0;
    r7 = 0;
    r1 = 0;
    if (t21 != 0) {
        t23 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = (u32)sub_2D8698(r4, 2);
    t26 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    return sub_2D95BC(r4, 0x13);
}

// 0x2bf958: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2bf958, u32, sub_2BF958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t14{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t5{};
    float t16{}, t17{}, t18{}, t19{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, t6, t7, 0, 0, t8, t9);
    t14 = vcall(*G<u32>(t1 + 0x14), 4);
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t20 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0x2a98, ((r1 >= 0x270f) ? 0x270f : r1), t16, t17, *G<u32>(fr + 0), *G<u32>(fr + 4), t18, t19, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t21 = *G<u8>(t1 + 0x11c);
    r4 = t1;
    r0 = t21;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((r1 >= 0x270f) ? 0x270f : r1);
    r9 = 0x2a98;
    r6 = 0;
    r7 = 0;
    r1 = 0;
    if (t21 != 0) {
        t23 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = (u32)sub_2D8698(r4, 2);
    t26 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    return sub_2D95BC(r4, 0x13);
}

// 0x2bfa24: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2bfa24, u32, sub_2BFA24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t14{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t5{};
    float t16{}, t17{}, t18{}, t19{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x364);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, t6, t7, 0, 0, t8, t9);
    t14 = vcall(*G<u32>(t1 + 0x14), 4);
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t20 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0xf, ((r1 >= 0x98967f) ? 0x98967f : r1), t16, t17, *G<u32>(fr + 0), *G<u32>(fr + 4), t18, t19, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t21 = *G<u8>(t1 + 0x11c);
    r4 = t1;
    r0 = t21;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((r1 >= 0x98967f) ? 0x98967f : r1);
    r9 = 0xf;
    r6 = 0;
    r7 = 0;
    r1 = 0;
    if (t21 != 0) {
        t23 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = (u32)sub_2D8698(r4, 2);
    t26 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    return sub_2D95BC(r4, 0x13);
}

// 0x2bfaec: machine-generated draft
// not decompiled yet: sub_2E9824
GFUNC(0x2bfaec, u32, sub_2BFAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t21{}, t22{}, t23{}, t25{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t49{}, t50{}, t51{}, t53{}, t58{}, t59{}, t60{}, t62{}, t67{};
    u64 t11{}, t2{};
    float t10{}, t18{}, t19{}, t27{}, t28{}, t3{}, t4{}, t46{}, t47{}, t5{}, t55{}, t56{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2bfb44{}, cnd_2bfb84{}, cnd_2bfbdc{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    t2 = (u64)0xcccccccd * (u64)((r1 >= 0x3e8) ? 0x3e7 : r1);
    t3 = *G<float>(0x499e04);
    t4 = *G<float>(0x499e08);
    t5 = *G<float>(0x499e0c);
    t6 = *G<float>(0x499e10);
    t7 = *G<float>(0x499e14);
    t8 = *G<float>(0x499e18);
    t9 = *G<float>(0x499e1c);
    t10 = *G<float>(0x499e20);
    t11 = (u64)0xcccccccd * (u64)((u32)(t2 >> 32) >> 3);
    *G<float>(fr + 0) = t3;
    *G<float>(fr + 4) = t4;
    *G<float>(fr + 8) = t5;
    *G<float>(fr + 0xc) = t6;
    *G<float>(fr + 0x10) = t7;
    *G<float>(fr + 0x14) = t8;
    *G<float>(fr + 0x18) = t9;
    *G<float>(fr + 0x1c) = t10;
    t12 = ((u32)(t2 >> 32) >> 3) + (((0 - ((u32)(t11 >> 32) >> 3)) + ((0 - ((u32)(t11 >> 32) >> 3)) << 2)) << 1);
    t13 = *G<u32>(0x499e24);
    *G<u32>(fr + 0x20) = t13;
    r7 = ((r1 >= 0x3e8) ? 0x3e7 : r1);
    r4 = 0;
    r11 = 0x3e7;
    r5 = t1;
    r10 = 0x499e04;
    r2 = (u32)t11;
    r0 = t13;
    f0 = t3;
    f1 = t4;
    f2 = t5;
    f3 = t6;
    f4 = t7;
    f5 = t8;
    f6 = t9;
    f7 = t10;
    r9 = fr + 0;
    r8 = (u32)(t11 >> 32) >> 3;
    r6 = t12;
    r1 = (0 - ((u32)(t11 >> 32) >> 3)) + ((0 - ((u32)(t11 >> 32) >> 3)) << 2);
L_2bfb44:
    t14 = *G<u32>(r9 + (r4 << 2));
    t16 = (u32)sub_2E9824(*G<u32>(r5 + 4), t14, 0, 0, f0, f1, 0, 0, f2, f3);
    t18 = xr.s2;
    t19 = xr.s3;
    *G<u8>(t16 + 0xb7) = *G<u8>(t16 + 0xb7) & 0xfe;
    t21 = *G<u32>(r5 + 4);
    t22 = *G<u8>(t21 + 0x1cf);
    *G<u8>(t21 + 0x1cf) = t22 | 4;
    cnd_2bfb44 = (r4 + 1) < 9;
    r1 = t22 | 4;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t18;
    f3 = t19;
    r4 = r4 + 1;
    if (cnd_2bfb44) goto L_2bfb44;
    r4 = 0;
    if (r6 > 0) {
    L_2bfb84:
        t23 = *G<u32>(r9 + (r4 << 2));
        t25 = (u32)sub_2E9824(*G<u32>(r5 + 4), t23, 0, 0, f0, f1, 0, 0, f2, f3);
        t27 = xr.s2;
        t28 = xr.s3;
        *G<u8>(t25 + 0xb7) = (*G<u8>(t25 + 0xb7) & 0xfe) | 1;
        t30 = *G<u32>(r5 + 4);
        t31 = *G<u8>(t30 + 0x1cf);
        *G<u8>(t30 + 0x1cf) = t31 | 4;
        cnd_2bfb84 = r6 > (r4 + 1);
        r1 = t31 | 4;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t27;
        f3 = t28;
        r4 = r4 + 1;
        if (cnd_2bfb84) goto L_2bfb84;
    }
    t32 = *G<u32>(r10 + 0x24);
    t33 = *G<u32>(r10 + 0x28);
    t34 = *G<u32>(r10 + 0x2c);
    t35 = *G<u32>(r10 + 0x30);
    t36 = *G<u32>(r10 + 0x34);
    t37 = *G<u32>(r10 + 0x38);
    t38 = *G<u32>(r10 + 0x3c);
    t39 = *G<u32>(r10 + 0x40);
    *G<u32>(fr + 0x28) = t32;
    *G<u32>(fr + 0x2c) = t33;
    *G<u32>(fr + 0x30) = t34;
    *G<u32>(fr + 0x34) = t35;
    *G<u32>(fr + 0x38) = t36;
    *G<u32>(fr + 0x3c) = t37;
    *G<u32>(fr + 0x40) = t38;
    *G<u32>(fr + 0x44) = t39;
    t40 = *G<u32>(r10 + 0x44);
    t41 = *G<u32>(r10 + 0x48);
    *G<u32>(fr + 0x48) = t40;
    *G<u32>(fr + 0x4c) = t41;
    r0 = t40;
    r14 = fr + 0x28;
    r1 = t41;
    r2 = t34;
    r3 = t35;
    r4 = 0;
    r6 = fr + 0x28;
    r9 = t38;
    r12 = t39;
L_2bfbdc:
    t42 = *G<u32>(r6 + (r4 << 2));
    t44 = (u32)sub_2E9824(*G<u32>(r5 + 4), t42, 0, 0, f0, f1, 0, 0, f2, f3);
    t46 = xr.s2;
    t47 = xr.s3;
    *G<u8>(t44 + 0xb7) = *G<u8>(t44 + 0xb7) & 0xfe;
    t49 = *G<u32>(r5 + 4);
    t50 = *G<u8>(t49 + 0x1cf);
    *G<u8>(t49 + 0x1cf) = t50 | 4;
    cnd_2bfbdc = (r4 + 1) < 0xa;
    r1 = t49;
    r0 = t50 | 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t46;
    f3 = t47;
    r4 = r4 + 1;
    if (cnd_2bfbdc) goto L_2bfbdc;
    if (r7 != r11) goto L_2bfc4c;
    t51 = *G<u32>(fr + 0x4c);
    t53 = (u32)sub_2E9824(*G<u32>(r5 + 4), t51, 0, 0, f0, f1, 0, 0, f2, f3);
    t55 = xr.s2;
    t56 = xr.s3;
    *G<u8>(t53 + 0xb7) = (*G<u8>(t53 + 0xb7) & 0xfe) | 1;
    t58 = *G<u32>(r5 + 4);
    t59 = *G<u8>(t58 + 0x1cf);
    *G<u8>(t58 + 0x1cf) = t59 | 4;
    r1 = t59 | 4;
    r0 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t55;
    f3 = t56;
L_2bfc44:
    return r0;
L_2bfc4c:
    r0 = r8 - 1;
    if ((r8 - 1) > 8) goto L_2bfc44;
    t60 = *G<u32>((r6 + (r8 << 2)) - 4);
    t62 = (u32)sub_2E9824(*G<u32>(r5 + 4), t60, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(t62 + 0xb7) = (*G<u8>(t62 + 0xb7) & 0xfe) | 1;
    t67 = *G<u32>(r5 + 4);
    *G<u8>(t67 + 0x1cf) = *G<u8>(t67 + 0x1cf) | 4;
    return t67;
}

// 0x2bfc9c: machine-generated draft
// not decompiled yet: sub_2D0C58, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_317FC8
GFUNC(0x2bfc9c, u32, sub_2BFC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x360);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, t6, t7, 0, 0, t8, t9);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t12 = (u32)sub_2D0C58(t1 + 0x18, *G<u32>(t1 + 0x14), r1, fr + 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = *G<u8>(t1 + 0x11c);
    r5 = t1;
    r4 = t1;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t13 != 0) {
        t15 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r4);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = (u32)sub_2D8698(r4, 1);
    t18 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    return sub_2D95BC(r4, 0x13);
}

// 0x2bfd40: machine-generated draft
// not decompiled yet: sub_40BA68
GFUNC(0x2bfd40, u32, sub_2BFD40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r3 = r0;
    r0 = t1;
    if (t1 != 0) {
        return sub_40BA68(r0, r3, r1);
    }
    return r0;
}

// 0x2bfd68: machine-generated draft
// not decompiled yet: sub_2C5914, sub_301214, sub_301288
GFUNC(0x2bfd68, u32, sub_2BFD68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5d4c80, 0, r3);
    t2 = *G<u8>(0x541130);
    if (t2 != 0) { t3 = *G<u32>(0x541134); }
    r1 = 0;
    r0 = ((t2 != 0) ? t3 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x541130;
    r4 = 0x4cfcb4;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
        t4 = (u32)sub_2C5914(r0, r1);
        t6 = (u32)(s32)*G<s16>(r5 + 2);
        *G<u32>(fr + 0) = r4;
        t7 = (u32)sub_301214(fr + 0);
        return (((s32)t6 < (s32)0x12c) ? 0 : (((s32)t6 >= (s32)0x12c) ? 1 : r5));
    }
    *G<u32>(fr + 0) = r4;
    t9 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x2bfde8: machine-generated draft
// not decompiled yet: sub_41DD64
GFUNC(0x2bfde8, u32, sub_2BFDE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r0 = ((t1 == 0) ? 2 : t1);
    if (t1 != 0) {
        return sub_41DD64(r0);
    }
    return r0;
}

// 0x2bfe08: machine-generated draft
GFUNC(0x2bfe08, u32, sub_2BFE08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(*G<u32>(*G<u32>(0x530640) + 0xd08) + 0x3ec) << 2) >> 0x1a;
}

// 0x2bfe28: machine-generated draft
GFUNC(0x2bfe28, u32, sub_2BFE28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3aa) = 0;
    *G<u8>(r0 + 0x3ab) = 0;
    *G<u8>(r0 + 0x3a7) = 0;
    return r0;
}

// 0x2bfe3c: machine-generated draft
// not decompiled yet: sub_2BF424, sub_303084, sub_303E90, sub_303F0C, sub_303F58, sub_304050
GFUNC(0x2bfe3c, u32, sub_2BFE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t6{}, t9{};
    bool cnd_2bfe3c{};
    t1 = *G<u32>(r2 + 0x320);
    if (t1 != 0) { t2 = (u32)sub_2BF424(t1, r0); }
    *G<u8>(0x51b7f0) = r0;
    t4 = (u32)sub_304050(*G<u32>(0x540a10), r2, 1, 0, f0, f1);
    t6 = (u32)sub_303084(0, r3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_303E90(*G<u32>(0x540a10), 8);
    cnd_2bfe3c = r1 == 0;
    r4 = 0x540a10;
    r7 = r1;
    r5 = r2;
    r0 = t9;
    f16 = 0.20000000298023224f;
    r6 = r3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_2bfe3c)) {
        t10 = (u32)sub_303F58(0, 0, 0, 0, f16, f1, 0, 0, f2, f3);
        t11 = (u32)sub_303F0C();
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x2bfecc: machine-generated draft
// not decompiled yet: sub_1600F0, sub_2C024C, sub_2C12FC, sub_2C1740, sub_303DFC, sub_303E90, sub_304050, sub_320DD4
GFUNC(0x2bfecc, u32, sub_2BFECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2bff3c{};
    t1 = (u32)sub_303DFC(4, 0x2aba, 0, 0, 0.0f, f1);
    t4 = vcall(t1, 7, 0, 0);
    t5 = (u32)sub_2C1740();
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r5 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_2C12FC();
        r0 = t6;
        r14 = 0;
        if (t6 == 0) {
            t7 = (u32)sub_2C024C();
            t8 = *G<u32>(t7 + 0x5c);
            r0 = t8;
            r14 = 0;
            if (t8 != 0) goto L_2bff64;
        }
    }
    t9 = (u32)sub_2C024C();
    *G<u32>(t9 + 0x2c) = 0xffffffff;
    r0 = t9;
    r14 = 0;
    r1 = 0xffffffff;
    r3 = 1;
    r2 = 1;
L_2bff3c:
    *G<u32>((r0 + (r3 << 2)) + 0x2c) = r1;
    *G<u32>((r0 + ((r3 + 1) << 2)) + 0x2c) = r1;
    cnd_2bff3c = (r2 + 2) < 0xb;
    r12 = r0 + (r3 << 2);
    r2 = r2 + 2;
    r6 = r0 + ((r3 + 1) << 2);
    r3 = r3 + 2;
    if (cnd_2bff3c) goto L_2bff3c;
    *G<u32>(r0 + 0x58) = r5;
L_2bff64:
    t10 = (u32)sub_1600F0();
    r0 = t10;
    r1 = 0;
    r14 = 0;
    r5 = 0x5408e8;
L_2bff70:
    t11 = (u32)sub_2C12FC();
    r0 = t11;
    r14 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_304050(*G<u32>(0x540a10), r4, 1, 0, f0, f1);
        return sub_303E90(*G<u32>(0x540a10), 4);
    }
    t16 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2bff70;
}

// 0x2bffc8: machine-generated draft
GFUNC(0x2bffc8, u32, sub_2BFFC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(*G<u32>(0x530640) + 0xd08) + 0x3ec) & 0xffffff;
}

// 0x2bffe4: machine-generated draft
// not decompiled yet: sub_41DD24
GFUNC(0x2bffe4, u32, sub_2BFFE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r0 = t1;
    if (t1 != 0) {
        return sub_41DD24(r0);
    }
    return r0;
}

// 0x2c0000: machine-generated draft
// not decompiled yet: sub_2A9990, sub_2A9F70, sub_2BFFE4, sub_2C0230, sub_30A1DC, sub_31F940, sub_322B4C
GFUNC(0x2c0000, u32, sub_2C0000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t22{};
    float t25{};
    bool cnd_2c0000{}, cnd_2c0048{}, cnd_2c0108{}, cnd_2c0140{}, cnd_2c015c{}, cnd_2c019c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_31F940(((r1 >= 0xb) ? 0xb : ((r1 < 0xb) ? r1 : r6)) << 2, 0, 0, r3);
    cnd_2c0000 = ((r1 >= 0xb) ? 0xb : ((r1 < 0xb) ? r1 : r6)) == 0;
    r6 = ((r1 >= 0xb) ? 0xb : ((r1 < 0xb) ? r1 : r6));
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t1;
    r0 = t1;
    r1 = 0;
    if (!(cnd_2c0000)) {
        if ((r6 & 1) != 0) { *G<u32>(r11) = 0xffffffff; }
        r0 = (((r6 & 1) != 0) ? r11 : (r11 - 4));
        r2 = 0xffffffff;
        r1 = r6 >> 1;
        if ((r6 >> 1) != 0) {
        L_2c0048:
            *G<u32>(r0 + 4) = r2;
            *G<u32>(r0 + 8) = r2;
            cnd_2c0048 = r1 != 1;
            r1 = r1 - 1;
            r0 = r0 + 8;
            if (cnd_2c0048) goto L_2c0048;
        }
    }
    t2 = (u32)sub_2BFFE4();
    *G<u32>(fr + 4) = t2;
    t3 = (u32)sub_2A9F70();
    t4 = (u32)sub_2C0230();
    r0 = t4;
    r14 = 0;
    r10 = t3;
    r7 = 0;
    r9 = t4;
    r4 = 0;
    if (t4 > 0) {
        *G<u32>(fr + 0) = (r11 + (r6 << 2)) - r11;
        *G<u32>(fr + 8) = 1 + (u32)((s32)((r11 + (r6 << 2)) - r11) >> 2);
        r0 = 1 + (u32)((s32)((r11 + (r6 << 2)) - r11) >> 2);
        r1 = 1;
    L_2c00a0:
        if (r7 < r6) {
            t5 = (u32)sub_2A9990(r10 + ((r4 + (r4 << 3)) << 5));
            r0 = t5;
            r8 = r10 + ((r4 + (r4 << 3)) << 5);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) {
                t6 = *G<u32>(fr + 4);
                t7 = *G<u32>(r8);
                t8 = *G<u32>(t6);
                r0 = t8;
                r8 = t7;
                if (t8 != t7) {
                    t9 = *G<u32>(r5 + 0x2c);
                    r1 = ((t9 != r8) ? 1 : t9);
                    r0 = r8;
                    r12 = r5;
                    if (t9 != r8) {
                    L_2c00f0:
                        t10 = *G<u32>((r12 + (r1 << 2)) + 0x2c);
                        if (t10 != r0) { t11 = *G<u32>((r12 + (r1 << 2)) + 0x30); }
                        r2 = ((t10 != r0) ? t11 : (r12 + (r1 << 2)));
                        r3 = t10;
                        if (!((t10 == r0) || (((t10 != r0) ? t11 : (r12 + (r1 << 2))) == r0))) {
                            cnd_2c0108 = (r1 + 2) < 0xb;
                            r1 = r1 + 2;
                            if (cnd_2c0108) goto L_2c00f0;
                            t12 = *G<u32>(fr + 8);
                            t13 = *G<u32>(fr + 0);
                            r2 = 1;
                            r3 = (((s32)t12 > (s32)1) ? (1 + (u32)((s32)t13 >> 2)) : t13);
                            r12 = 1;
                            r1 = r11;
                            if ((s32)t12 > (s32)1) {
                            L_2c0134:
                                t14 = *G<u32>(r1);
                                r12 = t14;
                                if (t14 == r0) goto L_2c015c;
                                cnd_2c0140 = (s32)r3 > (s32)(r2 + 1);
                                r2 = r2 + 1;
                                r1 = r1 + 4;
                                if (cnd_2c0140) goto L_2c0134;
                            }
                            *G<u32>(r11 + (r7 << 2)) = r0;
                            *G<u32>(r5 + (r7 << 2)) = r4;
                            r7 = r7 + 1;
                        }
                    }
                }
            }
        L_2c015c:
            cnd_2c015c = (r4 + 1) < r9;
            r4 = r4 + 1;
            if (cnd_2c015c) goto L_2c00a0;
        }
    }
    t15 = (u32)sub_322B4C(r11, 0, 0, r3);
    *G<u32>(r5 + 0x5c) = r7;
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 > 1) {
        t16 = (r5 != (r5 + ((r7 - 1) << 2))) && (((r5 != (r5 + ((r7 - 1) << 2))) ? (r5 + 4) : r4) != (r5 + ((r7 - 1) << 2)));
        t17 = (r5 != (r5 + ((r7 - 1) << 2))) && (((r5 != (r5 + ((r7 - 1) << 2))) ? (r5 + 4) : r4) != (r5 + ((r7 - 1) << 2)));
        t18 = (r5 == (r5 + ((r7 - 1) << 2))) || (((r5 != (r5 + ((r7 - 1) << 2))) ? (r5 + 4) : r4) == (r5 + ((r7 - 1) << 2)));
        r0 = r7 - 1;
        r4 = ((r5 != (r5 + ((r7 - 1) << 2))) ? (r5 + 4) : r4);
        f16 = ((t16 != 0) ? 1.52587890625e-05f : f16);
        r8 = ((t17 != 0) ? 1 : r8);
        r7 = r5 + ((r7 - 1) << 2);
        if (t18 == 0) {
        L_2c019c:
            t19 = (u32)sub_30A1DC();
            t20 = *G<u32>(t19);
            t21 = *G<u32>(t19 + 4);
            t22 = (u64)t20 * (u64)0x6c078965;
            t23 = (((t20 * 0x5d588b65) + ((t21 * 0x6c078965) + (u32)(t22 >> 32))) + 0) + ((((u32)t22 + 0x269ec3) < (u32)t22) ? 1 : 0);
            *G<u32>(t19) = (u32)t22 + 0x269ec3;
            *G<u32>(t19 + 4) = t23;
            t24 = *G<u32>(r4);
            t25 = ((float)(t23 >> 0x10) * f16) * (float)((r8 + (u32)((s32)(r4 - r5) >> 2)) - 1);
            t26 = *G<u32>(r5 + (ftou(t25) << 2));
            *G<u32>(r4) = t26;
            *G<u32>(r5 + (ftou(t25) << 2)) = t24;
            cnd_2c019c = (r4 + 4) != r7;
            r0 = r5 + (ftou(t25) << 2);
            r6 = r8 + (u32)((s32)(r4 - r5) >> 2);
            r14 = 0;
            r12 = (t21 * 0x6c078965) + (u32)(t22 >> 32);
            r2 = t26;
            r9 = t21;
            r3 = 0x269ec3;
            r1 = t24;
            r10 = (u32)(t22 >> 32);
            f0 = u2f(ftou(t25));
            f1 = (float)((r8 + (u32)((s32)(r4 - r5) >> 2)) - 1);
            r4 = r4 + 4;
            if (cnd_2c019c) goto L_2c019c;
        }
    }
    return r0;
}

// 0x2c0230: machine-generated draft
// not decompiled yet: sub_41DD34
GFUNC(0x2c0230, u32, sub_2C0230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r0 = t1;
    if (t1 != 0) {
        return sub_41DD34(r0);
    }
    return r0;
}

// 0x2c024c: machine-generated draft
GFUNC(0x2c024c, u32, sub_2C024C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5b7b80;
}

// 0x2c0258: machine-generated draft
// not decompiled yet: sub_132A44, sub_2C1194, sub_2C1BE0, sub_2D7178, sub_2D8C1C, sub_2DA4B4, sub_2DA6F8, sub_2EF674, sub_2F1610, sub_2F2464, sub_2F26B0, sub_2F4328, sub_303DFC, sub_303E90, sub_304688, sub_309828, sub_309A20, sub_320C24, sub_321AB0, sub_3CD0D0
GFUNC(0x2c0258, u32, sub_2C0258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t100{}, t103{}, t104{}, t107{}, t108{}, t11{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t126{}, t128{}, t129{}, t131{}, t133{}, t135{}, t136{}, t138{}, t141{}, t144{}, t145{}, t149{}, t15{}, t151{}, t153{}, t154{}, t155{}, t156{}, t158{}, t159{}, t16{}, t17{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t36{}, t38{}, t4{}, t40{}, t42{}, t44{}, t46{}, t48{}, t50{}, t52{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t73{}, t77{}, t8{}, t80{}, t85{}, t86{}, t87{}, t89{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{};
    float t140{}, t147{}, t148{}, t161{}, t162{}, t163{};
    bool cnd_2c0280{}, cnd_2c0428{}, cnd_2c04e8{}, cnd_2c0588{}, cnd_2c05c4{}, cnd_2c06cc{}, cnd_2c072c{}, cnd_2c07d8{}, cnd_2c095c{}, cnd_2c096c{}, cnd_2c0a58{};
    u32 fl_2c0980a{}, fl_2c0980b{};
    const Frame fr(296);   // 296 bytes of locals
    *G<u32>(fr + 256) = r0;
    *G<u32>(fr + 0xd0) = 0;
    t1 = (u32)sub_2EF674(fr + 0xd4);
    *G<u32>(t1 + 0x18) = 0;
    r0 = 0;
    r9 = 0;
    r1 = 0;
    r2 = t1 - 0xcc;
    r3 = 0;
    r14 = 0;
L_2c0280:
    *G<u32>(r2 + (r1 << 2)) = r9;
    *G<u32>(r2 + ((r1 + 1) << 2)) = r9;
    cnd_2c0280 = (r0 + 2) < 0x32;
    r1 = r1 + 2;
    r0 = r0 + 2;
    if (cnd_2c0280) goto L_2c0280;
    *G<u32>(fr + 0xec) = 0x9997a000;
    t2 = (u32)sub_2D8C1C(fr + 0xd4, 0x9997a000);
    t3 = (u32)sub_320C24(4, 0, 0, 0);
    t4 = xr.r1;
    r1 = t4;
    r4 = fr + 8;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = fr + 8;
    if (t3 != 0) {
        *G<u32>(r0) = 0x4d1574;
        r1 = 0x4d1574;
    }
    *G<u32>(r4 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t7 = (u32)sub_320C24(4, 0, 0, r3);
    t8 = xr.r1;
    r1 = t8;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u32>(r0) = 0x4d15d4;
        r1 = 0x4d15d4;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t11 = (u32)sub_320C24(4, 0, 0, r3);
    t12 = xr.r1;
    r2 = 0;
    r1 = t12;
    r0 = t11;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(r0) = 0x4d1598;
        r1 = 0x4d1598;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t15 = (u32)sub_320C24(0xc, 0, 0, r3);
    t16 = xr.r1;
    r2 = 0;
    r1 = t16;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        *G<u32>(r0) = 0x4d15ec;
        t17 = (u32)sub_3CD0D0(r0 + 4, r0 + 8);
        r1 = 0;
        r4 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t20 = (u32)sub_320C24(4, 0, 0, r3);
    t21 = xr.r1;
    r2 = 0;
    r1 = t21;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    if (t20 != 0) {
        *G<u32>(r0) = 0x4d15e0;
        r1 = 0x4d15e0;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t24 = (u32)sub_320C24(8, 0, 0, r3);
    t25 = xr.r1;
    r2 = 0;
    r1 = t25;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    r5 = t24;
    if (t24 != 0) {
        *G<u32>(r5) = 0x4d15c8;
        *G<u32>(r5 + 4) = r9;
        r0 = 0x4d15c8;
        r6 = 0x530640;
        r7 = r9;
        r4 = 0;
    L_2c03f8:
        t26 = *G<u32>(r6);
        *G<u32>(fr + 0) = r7;
        t27 = (u32)sub_2F1610(t26, 0x39, r4, fr + 0);
        t28 = xr.r1;
        t29 = *G<u32>(fr + 0);
        r0 = t29;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != 0) {
            t30 = *G<u32>(r5 + 4);
            *G<u32>(r5 + 4) = t30 + 1;
            r0 = t30 + 1;
        }
        cnd_2c0428 = (r4 + 1) < 0x14;
        r4 = r4 + 1;
        if (cnd_2c0428) goto L_2c03f8;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r5;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t33 = (u32)sub_320C24(0xc, 0, 0, r3);
    t34 = xr.r1;
    r1 = t34;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t33;
    if (t33 != 0) {
        *G<u32>(r6) = 0x4d15bc;
        r0 = 0x4d15bc;
        r7 = 0x530640;
        r5 = 0;
        r4 = 0;
    L_2c0474:
        t36 = (u32)sub_2C1BE0(0, r4);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t36 != 7) {
            t38 = (u32)sub_2C1BE0(0, r4);
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t38 != 2) {
                t40 = (u32)sub_2C1BE0(0, r4);
                r0 = t40;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t40 != 8) {
                    t42 = (u32)sub_2C1BE0(0, r4);
                    r0 = t42;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t42 != 9) goto L_2c04e8;
                }
            }
        }
        r5 = r5 + 1;
    L_2c04e8:
        cnd_2c04e8 = (r4 + 1) <= 0x2c8;
        r4 = r4 + 1;
        if (cnd_2c04e8) goto L_2c0474;
        *G<u32>(r6 + 4) = r5;
        r5 = 0;
        r4 = 0;
    L_2c0500:
        t44 = (u32)sub_2C1BE0(0, r4);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t44 != 7) {
            t46 = (u32)sub_2C1BE0(0, r4);
            r0 = t46;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t46 != 2) {
                t48 = (u32)sub_2C1BE0(0, r4);
                r0 = t48;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t48 != 8) {
                    t50 = (u32)sub_2C1BE0(0, r4);
                    r0 = t50;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t50 != 9) goto L_2c0588;
                }
            }
        }
        t52 = (u32)sub_2DA4B4(0, r4);
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t52 != 0) ? (r5 + 1) : r5);
    L_2c0588:
        cnd_2c0588 = (r4 + 1) <= 0x2c8;
        r4 = r4 + 1;
        if (cnd_2c0588) goto L_2c0500;
        *G<u32>(r6 + 8) = r5;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r6;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t55 = (u32)sub_320C24(0xc, 0, 0, r3);
    t56 = xr.r1;
    r1 = t56;
    r0 = t55;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x4ec440;
    if (t55 != 0) {
        *G<u32>(fr + 0) = r0;
        *G<u32>(r0) = 0x4d15a4;
        *G<u32>(*G<u32>(fr + 0) + 8) = r9;
        t58 = *G<u32>(r11);
        t59 = *G<u32>(t58 + 0x5ec);
        if (t59 != 0) { t60 = *G<u32>(t59); }
        t61 = *G<u32>(fr + 0);
        *G<u32>(t61 + 4) = ((t59 != 0) ? t60 : t59) - 1;
        t62 = *G<u32>(t58 + 0x5ec);
        if (t62 != 0) { t63 = *G<u32>(t62); }
        cnd_2c05c4 = ((t62 == 0) ? 0 : ((t62 != 0) ? t63 : r10)) <= 1;
        r2 = ((t59 != 0) ? t60 : t59) - 1;
        r7 = 0;
        r0 = t62;
        r4 = 1;
        r1 = t61;
        r10 = ((t62 == 0) ? 0 : ((t62 != 0) ? t63 : r10));
        if (!(cnd_2c05c4)) {
        L_2c061c:
            t64 = *G<u32>(r11);
            t66 = *G<u32>(*G<u32>(t64 + 0x5ec));
            if (t66 > r4) { *G<u32>(t64 + 0x5f4) = r4; }
            if (t66 > r4) { *G<u8>(t64 + 0x5fc) = ((t66 > r4) ? 1 : t66); }
            t67 = (u32)sub_309A20(t64 + 0x5e8, ((t66 <= r4) ? 0xffffffff : r4));
            *G<u32>(t64 + 0x5f8) = t67;
            t69 = *G<u32>(r11);
            t70 = *G<u16>(t67 + 0x10);
            t72 = *G<u32>(*G<u32>(t69 + 0x138));
            if (t72 > t70) { *G<u32>(t69 + 0x140) = t70; }
            if (t72 > t70) { *G<u8>(t69 + 0x148) = ((t72 > t70) ? 1 : t72); }
            t73 = (u32)sub_309A20(t69 + 0x134, ((t72 <= t70) ? 0xffffffff : t70));
            *G<u32>(t69 + 0x144) = t73;
            t77 = (u32)sub_2C1BE0(0, *G<u16>(t67 + 0x10));
            r0 = t77;
            r1 = 0;
            r5 = 0x530640;
            r2 = 0;
            r14 = 0;
            r6 = t67;
            if (t77 != 0) {
                t80 = (u32)sub_2DA4B4(0, *G<u16>(r6 + 0x10));
                r0 = t80;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t80 == 0) goto L_2c06cc;
            }
            r7 = r7 + 1;
        L_2c06cc:
            cnd_2c06cc = (r4 + 1) < r10;
            r4 = r4 + 1;
            if (cnd_2c06cc) goto L_2c061c;
        }
        *G<u32>(*G<u32>(fr + 0) + 8) = r7;
        r0 = *G<u32>(fr + 0);
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t85 = (u32)sub_320C24(0xc, 0, 0, r3);
    t86 = xr.r1;
    r2 = 0;
    r1 = t86;
    r0 = t85;
    r3 = 0;
    r14 = 0;
    r7 = ((t85 == 0) ? 0 : r7);
    if (t85 != 0) {
        *G<u32>(r0) = 0x4d15b0;
        *G<u32>(r0 + 8) = r9;
        r2 = 0x4d15b0;
        r7 = r0;
        r6 = 0;
        r4 = 0;
        r10 = 1;
        r0 = r0 + 8;
    L_2c072c:
        t87 = *G<u32>(r11);
        t89 = *G<u32>(*G<u32>(t87 + 0x138));
        if (t89 > r4) { *G<u32>(t87 + 0x140) = r4; }
        if (t89 > r4) { *G<u8>(t87 + 0x148) = r10; }
        t90 = (u32)sub_309A20(t87 + 0x134, ((t89 <= r4) ? 0xffffffff : r4));
        t91 = xr.r1;
        *G<u32>(t87 + 0x144) = t90;
        t92 = *G<u16>(t90 + 0x28);
        cnd_2c072c = (r4 + 1) <= 0x2c8;
        r0 = t92;
        r1 = t91;
        r5 = t87 + 0x134;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        r6 = ((t92 != 0) ? (r6 + 1) : r6);
        if (cnd_2c072c) goto L_2c072c;
        *G<u32>(r7 + 4) = r6;
        r6 = 0;
        r4 = 0;
    L_2c0780:
        t93 = *G<u32>(r11);
        t95 = *G<u32>(*G<u32>(t93 + 0x138));
        if (t95 > r4) { *G<u32>(t93 + 0x140) = r4; }
        if (t95 > r4) { *G<u8>(t93 + 0x148) = r10; }
        t96 = (u32)sub_309A20(t93 + 0x134, ((t95 <= r4) ? 0xffffffff : r4));
        t97 = xr.r1;
        *G<u32>(t93 + 0x144) = t96;
        t98 = *G<u16>(t96 + 0x28);
        r0 = t98;
        r1 = t97;
        r5 = t93 + 0x134;
        r2 = 0;
        r14 = 0;
        if (t98 != 0) {
            t100 = (u32)sub_2DA4B4(0, r4);
            r0 = t100;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t100 != 0) ? (r6 + 1) : r6);
        }
        cnd_2c07d8 = (r4 + 1) <= 0x2c8;
        r4 = r4 + 1;
        if (cnd_2c07d8) goto L_2c0780;
        *G<u32>(r7 + 8) = r6;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r7;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t103 = (u32)sub_320C24(4, 0, 0, r3);
    t104 = xr.r1;
    r1 = t104;
    r0 = t103;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t103 != 0) {
        *G<u32>(r0) = 0x4d1580;
        r1 = 0x4d1580;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t107 = (u32)sub_320C24(4, 0, 0, r3);
    t108 = xr.r1;
    r2 = 0;
    r1 = t108;
    r0 = t107;
    r3 = 0;
    r14 = 0;
    if (t107 != 0) {
        *G<u32>(r0) = 0x4d158c;
        r1 = 0x4d158c;
    }
    *G<u32>(r8 + (*G<u32>(fr + 0xd0) << 2)) = r0;
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xd0) + 1;
    t111 = (u32)sub_320C24(4, 0, 0, r3);
    t112 = xr.r1;
    r2 = 0;
    r1 = t112;
    r0 = t111;
    r3 = 0;
    r14 = 0;
    if (t111 != 0) {
        *G<u32>(r0) = 0x4d15f8;
        r1 = 0x4d15f8;
    }
    t113 = *G<u32>(fr + 0xd0);
    *G<u32>(r8 + (t113 << 2)) = r0;
    t114 = *G<u32>(fr + 0xd0);
    *G<u32>(fr + 0xd0) = t114 + 1;
    r1 = t113;
    r10 = 0;
    r5 = fr + 8;
    r6 = 0;
    r0 = t114 + 1;
    r8 = 0x530640;
    r11 = 1;
L_2c08ac:
    *G<u8>(fr + 0) = r9;
    t116 = (u32)sub_2F2464(*G<u32>(r8), 0x3b, r6, fr + 0);
    t117 = *G<u8>(fr + 0);
    r0 = t117;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t117 == 0) {
        t119 = *G<u32>(*G<u32>(r5 + 0xd0));
        if (t119 > r6) { *G<u32>(r5 + 0xd8) = r6; }
        if (t119 > r6) { *G<u8>(r5 + 0xe0) = r11; }
        t120 = (u32)sub_309A20(r5 + 0xcc, ((t119 <= r6) ? 0xffffffff : r6));
        t121 = xr.r1;
        *G<u32>(r5 + 0xdc) = t120;
        t122 = *G<u32>(fr + 0xd0);
        r0 = t122;
        r1 = t121;
        r4 = 0;
        r2 = 0;
        r14 = 0;
        r7 = t120;
        if (t122 > 0) {
        L_2c0910:
            t123 = *G<u32>(r5 + (r4 << 2));
            r0 = t123;
            if (t123 != 0) {
                t126 = vcallx(r0, 0, r7, *G<u32>(*G<u32>(r0)), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t163 = xr.s3;
                t162 = xr.s2;
                t161 = xr.s1;
                r1 = 0;
                r2 = 0;
                r0 = t126;
                r3 = 0;
                r14 = 0;
                f1 = t161;
                f2 = t162;
                f3 = t163;
                if (t126 != 0) {
                    *G<u8>(fr + 4) = r11;
                    t128 = (u32)sub_2F26B0(*G<u32>(r8), 0x3b, r6, fr + 4);
                    r0 = t128;
                    r10 = 1;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                    goto L_2c096c;
                }
            }
            t129 = *G<u32>(fr + 0xd0);
            cnd_2c095c = t129 > (r4 + 1);
            r0 = t129;
            r4 = r4 + 1;
            if (cnd_2c095c) goto L_2c0910;
        }
    }
L_2c096c:
    cnd_2c096c = (r6 + 1) < 0x32;
    r6 = r6 + 1;
    if (cnd_2c096c) goto L_2c08ac;
    if (r10 != 0) {
        t131 = *G<u32>(*G<u32>(fr + 0x100));
        fl_2c0980a = t131;
        fl_2c0980b = 0;
        r0 = t131;
        r5 = 0x540a10;
        if (t131 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t133 = (u32)sub_304688(*G<u32>(r5), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t135 = (u32)sub_309828(t133);
            t136 = *G<u32>(fr + 0x100);
            *G<u32>(t136) = t133;
            r3 = 0;
            r0 = t136;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = t133;
        }
        t138 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, 1.0f, f1, 0, 0, f2, f3);
        t140 = xr.s1;
        t141 = (u32)sub_303DFC(7, 0x2abd, 0, 0, 0.0f, t140);
        t144 = vcallx(t141, 7, 0, 0, *G<u32>(*G<u32>(t141) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t148 = xr.s1;
        t147 = xr.s0;
        t145 = *G<u32>(fr + 0x100);
        *G<u32>(fr + 0xf0) = r9;
        *G<u32>(fr + 0xf4) = r9;
        *G<u32>(fr + 0xf8) = r9;
        *G<u32>(fr + 0xfc) = r9;
        t149 = (u32)sub_2C1194(*G<u32>(t145), 0x2aab, fr + 0xf0, 0, t147, t148);
        t151 = (u32)sub_2F4328(*G<u32>(r5), 7, 0, 0, 0.0f, 0.0f);
        t153 = (u32)sub_303E90(*G<u32>(r5), 7);
        r0 = t153;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    r5 = fr + 8;
    r4 = 0;
L_2c0a44:
    t154 = *G<u32>(r5 + (r4 << 2));
    r0 = t154;
    if (t154 != 0) {
        t155 = (u32)sub_321AB0(r0, 0, 0, r3);
        t156 = xr.r1;
        *G<u32>(r5 + (r4 << 2)) = r9;
        r0 = t155;
        r1 = t156;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_2c0a58 = (r4 + 1) < 0x32;
    r4 = r4 + 1;
    if (cnd_2c0a58) goto L_2c0a44;
    t158 = (u32)sub_2D7178(fr + 0xd4, *G<u32>(fr + 0xec), r2, r3);
    *G<u32>(fr + 0xec) = r9;
    t159 = (u32)sub_2DA6F8(fr + 0xd4);
    return 1;
}

// 0x2c0adc: machine-generated draft
// not decompiled yet: sub_132A44, sub_2C1194, sub_2F4328, sub_303DFC, sub_303E90
GFUNC(0x2c0adc, u32, sub_2C0ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t11{}, t13{}, t15{}, t19{}, t2{}, t22{}, t25{}, t28{}, t30{}, t32{}, t33{}, t36{}, t39{}, t42{}, t44{}, t46{}, t5{}, t8{};
    u64 t16{}, t17{}, t18{};
    float t10{}, t21{}, t26{}, t27{}, t35{}, t4{}, t40{}, t41{}, t9{};
    bool cnd_2c0bb0{};
    const Frame fr(40);   // 40 bytes of locals
    r4 = r0;
    r0 = 0x3e7;
    if (!((r1 >= 0x3e7) && (r2 >= 0x3e8))) {
        r3 = *G<u32>(0x540d80);
        r7 = 0x2aac;
        r5 = 0x540a10;
        f0 = 1.0f;
        r6 = 0;
        if (r1 == r0) goto L_2c0b94;
        if (r2 != r0) goto L_2c0b94;
        t2 = (u32)sub_132A44(r3, 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = xr.s1;
        t5 = (u32)sub_303DFC(7, 0x2ac0, 0, 0, 0.0f, t4);
        t8 = vcall(t5, 7, 0, 0);
        t10 = xr.s1;
        t9 = xr.s0;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r6;
        t11 = (u32)sub_2C1194(r4, r7, fr + 0, 0, t9, t10);
        t13 = (u32)sub_2F4328(*G<u32>(r5), 7, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_303E90(*G<u32>(r5), 7);
        r2 = 0;
        r1 = 0;
        r0 = t15;
        r3 = 0;
        r14 = 0;
    }
L_2c0b8c:
    return r0;
L_2c0b94:
    t16 = (u64)0xcccccccd * (u64)r1;
    t17 = (u64)0xcccccccd * (u64)r2;
    r0 = (u32)(t17 >> 32) >> 3;
    r12 = (u32)t17;
    r1 = (u32)(t16 >> 32) >> 3;
    if (((u32)(t16 >> 32) >> 3) >= ((u32)(t17 >> 32) >> 3)) goto L_2c0b8c;
    t18 = (u64)0x51eb851f * (u64)r2;
    cnd_2c0bb0 = (r2 + ((((u32)(t18 >> 32) >> 5) * 0xffffffe7) << 2)) == 0;
    r0 = r2 + ((((u32)(t18 >> 32) >> 5) * 0xffffffe7) << 2);
    r1 = 0xffffffe7;
    r12 = (u32)t18;
    r2 = 0;
    if (!(cnd_2c0bb0)) {
        t19 = (u32)sub_132A44(r3, 0x23, r2, 0, f0, f1, 0, 0, f2, f3);
        t21 = xr.s1;
        t22 = (u32)sub_303DFC(7, 0x2abf, 0, 0, 0.0f, t21);
        t25 = vcallx(t22, 7, 0, 0, *G<u32>(*G<u32>(t22) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t27 = xr.s1;
        t26 = xr.s0;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r6;
        t28 = (u32)sub_2C1194(r4, r7, fr + 0, 0, t26, t27);
        t30 = (u32)sub_2F4328(*G<u32>(r5), 7, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_303E90(*G<u32>(r5), 7);
        return t32;
    }
    t33 = (u32)sub_132A44(r3, 0x28, r2, 0, f0, f1, 0, 0, f2, f3);
    t35 = xr.s1;
    t36 = (u32)sub_303DFC(7, 0x2abe, 0, 0, 0.0f, t35);
    t39 = vcallx(t36, 7, 0, 0, *G<u32>(*G<u32>(t36) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t41 = xr.s1;
    t40 = xr.s0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r6;
    t42 = (u32)sub_2C1194(r4, r7, fr + 0, 0, t40, t41);
    t44 = (u32)sub_2F4328(*G<u32>(r5), 7, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_303E90(*G<u32>(r5), 7);
    return t46;
}

// 0x2c0cd4: machine-generated draft
// not decompiled yet: sub_132A44, sub_2C135C, sub_2D7178, sub_2D7314, sub_2D8C1C, sub_2DA6F8, sub_2EF674, sub_2F1610, sub_2FDFAC, sub_2FF48C, sub_30949C, sub_309588, sub_3095D4, sub_309A20, sub_320DD4
GFUNC(0x2c0cd4, u32, sub_2C0CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t60{}, t61{}, t7{}, t8{};
    float t20{}, t41{};
    bool cnd_2c0cd4{}, cnd_2c0d74{}, cnd_2c0dd8{}, cnd_2c0f5c{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    t1 = (u32)sub_2EF674(fr + 0x10);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(fr + 0x28) = 0x21412800;
    t2 = (u32)sub_2D8C1C(fr + 0x10, 0x21412800);
    *G<u32>(fr + 0x2c) = 0;
    t3 = (u32)sub_2C135C();
    t4 = *G<u32>(fr + 0x14);
    if (t4 != 0) { t5 = *G<u32>(t4); }
    cnd_2c0cd4 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r7)) <= 0;
    r9 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r5 = fr + 0x10;
    r6 = t3;
    r8 = 1;
    r4 = 0;
    r7 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r7));
    r0 = t4;
    if (!(cnd_2c0cd4)) {
    L_2c0d34:
        t7 = *G<u32>(*G<u32>(fr + 0x14));
        if (t7 > r4) { *G<u8>(r5 + 0x14) = r8; }
        if (t7 > r4) { *G<u32>(fr + 0x1c) = ((t7 <= r4) ? 0xffffffff : r4); }
        t8 = (u32)sub_309A20(r5, ((t7 <= r4) ? 0xffffffff : r4));
        *G<u32>(fr + 0x20) = t8;
        t10 = *G<u32>(t8 + 4);
        r2 = 0;
        r1 = t10;
        r0 = t8;
        r14 = 0;
        if (t10 > r6) {
            t11 = *G<u8>(r0 + 8);
            *G<u32>(fr + 0x2c) = t11;
            r0 = t11;
            goto L_2c0db0;
        }
        cnd_2c0d74 = r7 > (r4 + 1);
        r4 = r4 + 1;
        if (cnd_2c0d74) goto L_2c0d34;
    }
    t13 = *G<u32>(*G<u32>(fr + 0x14));
    if ((r7 - 1) < t13) { *G<u8>(r5 + 0x14) = r8; }
    if ((r7 - 1) < t13) { *G<u32>(fr + 0x1c) = (((r7 - 1) >= t13) ? 0xffffffff : (r7 - 1)); }
    t14 = (u32)sub_309A20(r5, (((r7 - 1) >= t13) ? 0xffffffff : (r7 - 1)));
    t15 = xr.r1;
    *G<u32>(fr + 0x20) = t14;
    t16 = *G<u8>(t14 + 8);
    *G<u32>(fr + 0x2c) = t16;
    r2 = 0;
    r1 = t15;
    r0 = t16;
    r14 = 0;
L_2c0db0:
    *G<u32>(fr + 0xc) = 1;
    t17 = *G<u32>(fr + 0x14);
    if (t17 != 0) { t18 = *G<u32>(t17); }
    t19 = (((t17 != 0) ? (((t17 != 0) ? t18 : t17) > 0) : (t17 > 0)) ? 0x530640 : r11);
    t20 = (((t17 != 0) ? (((t17 != 0) ? t18 : t17) > 0) : (t17 > 0)) ? 1.0f : f16);
    r0 = ((t17 != 0) ? t18 : t17);
    r4 = 0;
    r11 = t19;
    f16 = t20;
    if (!((t17 != 0) ? (((t17 != 0) ? t18 : t17) <= 0) : (t17 <= 0))) {
    L_2c0dd8:
        t21 = (u32)sub_2D7314(r9, 0, r2, r3, f0, f1);
        *G<u8>(r9 + 0x399) = 2;
        t22 = *G<u32>(r11);
        *G<u32>(fr + 0x30) = r10;
        t23 = (u32)sub_2F1610(t22, 0x39, r4, fr + 0x30);
        t25 = *G<u32>(fr + 0x30);
        t27 = *G<u32>(*G<u32>(fr + 0x14));
        if (t27 > r4) { *G<u8>(fr + 0x24) = ((t27 > r4) ? 1 : t27); }
        if (t27 > r4) { *G<u32>(fr + 0x1c) = r4; }
        t28 = (u32)sub_309A20(fr + 0x10, ((t27 > r4) ? r4 : ((t27 <= r4) ? 0xffffffff : ((t27 > r4) ? 1 : t27))));
        *G<u32>(fr + 0x20) = t28;
        t30 = *G<u32>(t28);
        t31 = *G<u32>(0x4ec440);
        t33 = *G<u32>(*G<u32>(t31 + 0x138));
        if (t33 > t30) { *G<u32>(t31 + 0x140) = t30; }
        if (t33 > t30) { *G<u8>(t31 + 0x148) = ((t33 > t30) ? 1 : t33); }
        t34 = (u32)sub_309A20(t31 + 0x134, ((t33 <= t30) ? 0xffffffff : t30));
        t35 = xr.r1;
        *G<u32>(t31 + 0x144) = t34;
        cnd_2c0dd8 = ((t25 == 0) ? 0 : ((t25 != 0) ? 1 : r8)) != 0;
        r0 = t34;
        r1 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = ((t25 == 0) ? 0 : ((t25 != 0) ? 1 : r8));
        r6 = t28;
        r7 = t30;
        r5 = t31 + 0x134;
        if (!(cnd_2c0dd8)) {
            t36 = *G<u32>(r6 + 4);
            t37 = *G<u32>(fr + 0x48);
            r1 = t36;
            r0 = t37;
            if (t36 <= t37) {
                t39 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, f16, f1, 0, 0, f2, f3);
                t40 = xr.r1;
                t41 = xr.s1;
                t42 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 8) = r10;
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = r10;
                r0 = t42;
                r2 = r7;
                r1 = t40;
                r3 = r10;
                r14 = 0;
                f1 = t41;
                if (t42 != 0) {
                    t43 = (u32)sub_3095D4(r9, 0x2ab4, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t44 = xr.r1;
                    *G<u32>(fr + 0xc) = 0;
                    r1 = t44;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t45 = (u32)sub_3095D4(r9, 0x2ab5, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t46 = xr.r1;
                    r1 = t46;
                    r0 = t45;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t47 = *G<u32>(r11);
                *G<u32>(fr + 0x34) = 1;
                t48 = (u32)sub_2FF48C(t47, 0x39, r4, fr + 0x34);
                t51 = (u32)sub_2FDFAC(0, r7, 1, 0);
                t52 = xr.r1;
                r0 = t51;
                r1 = t52;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                r5 = 0x5408e8;
            L_2c0f28:
                t53 = (u32)sub_309588(r9);
                r0 = t53;
                r14 = 0;
                if (t53 != 0) {
                    t55 = (u32)sub_320DD4(*G<u32>(r5));
                    r0 = t55;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_2c0f28;
                }
                t56 = (u32)sub_30949C(r9, 1, 0, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t56;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t57 = *G<u32>(fr + 0x14);
        if (t57 != 0) { t58 = *G<u32>(t57); }
        cnd_2c0f5c = ((t57 != 0) ? t58 : t57) > (r4 + 1);
        r0 = ((t57 != 0) ? t58 : t57);
        r4 = r4 + 1;
        if (cnd_2c0f5c) goto L_2c0dd8;
    }
    t60 = (u32)sub_2D7178(fr + 0x10, *G<u32>(fr + 0x28), r2, r3);
    *G<u32>(fr + 0x28) = r10;
    t61 = (u32)sub_2DA6F8(fr + 0x10);
    return t61;
}

// 0x2c0fc0: machine-generated draft
// not decompiled yet: sub_2C135C, sub_2D7178, sub_2D8C1C, sub_2DA6F8, sub_2EF674, sub_309A20
GFUNC(0x2c0fc0, u32, sub_2C0FC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t36{}, t37{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2c0fc0{}, cnd_2c1060{}, cnd_2c109c{}, cnd_2c115c{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_2EF674(fr + 0);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(fr + 0x18) = 0x21412800;
    t2 = (u32)sub_2D8C1C(fr + 0, 0x21412800);
    *G<u32>(fr + 0x1c) = 0;
    t3 = (u32)sub_2C135C();
    t4 = *G<u32>(fr + 4);
    if (t4 != 0) { t5 = *G<u32>(t4); }
    cnd_2c0fc0 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r7)) <= 0;
    r8 = r0;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0;
    r5 = fr + 0;
    r6 = t3;
    r10 = 1;
    r4 = 0;
    r7 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r7));
    r0 = t4;
    r1 = 0;
    if (!(cnd_2c0fc0)) {
    L_2c1020:
        t7 = *G<u32>(*G<u32>(fr + 4));
        if (t7 > r4) { *G<u8>(r5 + 0x14) = r10; }
        if (t7 > r4) { *G<u32>(fr + 0xc) = ((t7 <= r4) ? 0xffffffff : r4); }
        t8 = (u32)sub_309A20(r5, ((t7 <= r4) ? 0xffffffff : r4));
        *G<u32>(fr + 0x10) = t8;
        t10 = *G<u32>(t8 + 4);
        r2 = 0;
        r1 = t10;
        r0 = t8;
        r14 = 0;
        if (t10 > r6) {
            t11 = *G<u8>(r0 + 8);
            *G<u32>(fr + 0x1c) = t11;
            r0 = t11;
            goto L_2c109c;
        }
        cnd_2c1060 = r7 > (r4 + 1);
        r4 = r4 + 1;
        if (cnd_2c1060) goto L_2c1020;
    }
    t13 = *G<u32>(*G<u32>(fr + 4));
    if ((r7 - 1) < t13) { *G<u8>(r5 + 0x14) = r10; }
    if ((r7 - 1) < t13) { *G<u32>(fr + 0xc) = (((r7 - 1) >= t13) ? 0xffffffff : (r7 - 1)); }
    t14 = (u32)sub_309A20(r5, (((r7 - 1) >= t13) ? 0xffffffff : (r7 - 1)));
    t15 = xr.r1;
    *G<u32>(fr + 0x10) = t14;
    t16 = *G<u8>(t14 + 8);
    *G<u32>(fr + 0x1c) = t16;
    r2 = 0;
    r1 = t15;
    r0 = t16;
    r14 = 0;
L_2c109c:
    t17 = *G<u32>(fr + 4);
    if (t17 != 0) { t18 = *G<u32>(t17); }
    cnd_2c109c = ((t17 == 0) ? 0 : ((t17 != 0) ? t18 : r6)) <= 1;
    r0 = t17;
    r4 = 1;
    r6 = ((t17 == 0) ? 0 : ((t17 != 0) ? t18 : r6));
    if (!(cnd_2c109c)) {
    L_2c10b8:
        t20 = *G<u32>(*G<u32>(fr + 4));
        if (t20 > (r4 - 1)) { *G<u32>(fr + 0xc) = r4 - 1; }
        t21 = ((t20 <= (r4 - 1)) ? 0xffffffff : ((t20 > (r4 - 1)) ? (r4 - 1) : t20));
        if (t20 > (r4 - 1)) { *G<u8>(fr + 0x14) = r10; }
        t22 = (u32)sub_309A20(fr + 0, t21);
        t24 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x10) = t22;
        t25 = *G<u32>(t24);
        if (t25 > r4) { *G<u8>(fr + 0x14) = r10; }
        if (t25 > r4) { *G<u32>(fr + 0xc) = r4; }
        t26 = (u32)sub_309A20(fr + 0, ((t25 > r4) ? r4 : ((t25 <= r4) ? 0xffffffff : t25)));
        *G<u32>(fr + 0x10) = t26;
        t28 = *G<u8>(t22 + 8);
        t29 = *G<u8>(t26 + 8);
        if (t28 != t29) { t30 = *G<u32>(t22 + 4); }
        r1 = t28;
        r0 = ((t28 != t29) ? t30 : t29);
        r2 = 0;
        r14 = 0;
        r5 = t22;
        if (!((t28 != t29) ? (((t28 != t29) ? t30 : t29) <= r8) : (t28 <= t29))) {
            if (r0 <= r9) {
                t32 = (u32)sub_2D7178(fr + 0, *G<u32>(fr + 0x18), r2, r3);
                *G<u32>(fr + 0x18) = r11;
                t33 = (u32)sub_2DA6F8(fr + 0);
                return 1;
            }
        }
        cnd_2c115c = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_2c115c) goto L_2c10b8;
    }
    t36 = (u32)sub_2D7178(fr + 0, *G<u32>(fr + 0x18), r2, r3);
    *G<u32>(fr + 0x18) = r11;
    t37 = (u32)sub_2DA6F8(fr + 0);
    return 0;
}

// 0x2c1194: machine-generated draft
// not decompiled yet: sub_2D7314, sub_30949C, sub_309588, sub_3095D4, sub_320DD4
GFUNC(0x2c1194, u32, sub_2C1194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
    *G<u8>(r0 + 0x399) = 2;
    t2 = *G<u32>(r2 + 8);
    t3 = *G<u32>(r2 + 0xc);
    t4 = *G<u32>(r2);
    t5 = *G<u32>(r2 + 4);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = 0;
    t6 = (u32)sub_3095D4(r0, r1, t4, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t7 = xr.r1;
    r6 = r1;
    r5 = 0x5408e8;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    r1 = t7;
L_2c11d4:
    t8 = (u32)sub_309588(r4);
    r0 = t8;
    r14 = 0;
    if (t8 != 0) {
        t10 = (u32)sub_320DD4(*G<u32>(r5));
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2c11d4;
    }
    return sub_30949C(r4, 1, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2c1214: machine-generated draft
GFUNC(0x2c1214, u32, sub_2C1214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(0x530640) + 0xd0c);
    t3 = *G<u32>(t2 + 4);
    r1 = t2;
    r3 = 0x270f;
    r2 = t3;
    r12 = t3 << 4;
    if (0x270f > ((t3 << 4) >> 0x12)) {
        *G<u32>(r1 + 4) = ror32((ror32(r2, 0x1c) + (r0 << 0x12)), 4);
        r0 = ror32((ror32(r2, 0x1c) + (r0 << 0x12)), 4);
        r2 = ror32(r2, 0x1c);
    }
    return r0;
}
