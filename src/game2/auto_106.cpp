// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x40c3c4: machine-generated draft
GFUNC(0x40c3c4, u32, sub_40C3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_40c428{}, cnd_40c45c{};
    if (r1 >= 0xc) return ((r1 >= 0xc) ? 0 : r0);
    r0 = ((r1 >= 0xc) ? 0 : r0);
    t1 = *G<u32>(r0);
    r0 = 0;
    r4 = t1 + (r1 << 4);
    if (r2 == 0) goto L_40c420;
    t2 = *G<u32>(r4 + 8);
    r12 = t2;
    r6 = 1;
    r1 = ((t2 == 0) ? 0 : r1);
    if (t2 == 0) goto L_40c434;
    if ((s32)(r12 & 1) > (s32)0) { t3 = *G<u32>(r4 + 4); }
    r1 = r12 & 1;
    r5 = (((s32)(r12 & 1) > (s32)0) ? t3 : r5);
    r3 = 0;
    if ((s32)(r12 & 1) <= (s32)0) goto L_40c434;
L_40c410:
    t4 = *G<u8>(r5 + r3);
    r7 = t4;
    if (t4 != r2) goto L_40c428;
L_40c41c:
    r0 = r6;
L_40c420:
    return r0;
L_40c428:
    cnd_40c428 = (s32)r1 > (s32)(r3 + 1);
    r3 = r3 + 1;
    if (cnd_40c428) goto L_40c410;
L_40c434:
    if (r12 > r1) { t5 = *G<u32>(r4 + 4); }
    r3 = ((r12 > r1) ? t5 : r3);
    if (r12 <= r1) goto L_40c420;
L_40c440:
    t6 = *G<u8>(r3 + r1);
    r4 = t6;
    if (t6 == r2) goto L_40c41c;
    t7 = *G<u8>(r3 + (r1 + 1));
    r4 = t7;
    if (t7 == r2) goto L_40c41c;
    cnd_40c45c = r12 > (r1 + 2);
    r1 = r1 + 2;
    if (cnd_40c45c) goto L_40c440;
    return r0;
}

// 0x40c3d4: machine-generated draft
GFUNC(0x40c3d4, u32, sub_40C3D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_40c428{}, cnd_40c45c{};
    t1 = *G<u32>(r0);
    r0 = 0;
    r4 = t1 + (r1 << 4);
    if (r2 == 0) goto L_40c420;
    t2 = *G<u32>(r4 + 8);
    r12 = t2;
    r6 = 1;
    r1 = ((t2 == 0) ? 0 : r1);
    if (t2 == 0) goto L_40c434;
    if ((s32)(r12 & 1) > (s32)0) { t3 = *G<u32>(r4 + 4); }
    r1 = r12 & 1;
    r5 = (((s32)(r12 & 1) > (s32)0) ? t3 : r5);
    r3 = 0;
    if ((s32)(r12 & 1) <= (s32)0) goto L_40c434;
L_40c410:
    t4 = *G<u8>(r5 + r3);
    r7 = t4;
    if (t4 != r2) goto L_40c428;
L_40c41c:
    r0 = r6;
L_40c420:
    return r0;
L_40c428:
    cnd_40c428 = (s32)r1 > (s32)(r3 + 1);
    r3 = r3 + 1;
    if (cnd_40c428) goto L_40c410;
L_40c434:
    if (r12 > r1) { t5 = *G<u32>(r4 + 4); }
    r3 = ((r12 > r1) ? t5 : r3);
    if (r12 <= r1) goto L_40c420;
L_40c440:
    t6 = *G<u8>(r3 + r1);
    r4 = t6;
    if (t6 == r2) goto L_40c41c;
    t7 = *G<u8>(r3 + (r1 + 1));
    r4 = t7;
    if (t7 == r2) goto L_40c41c;
    cnd_40c45c = r12 > (r1 + 2);
    r1 = r1 + 2;
    if (cnd_40c45c) goto L_40c440;
    return r0;
}

// 0x40c470: machine-generated draft
GFUNC(0x40c470, u32, sub_40C470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x40c478: machine-generated draft
GFUNC(0x40c478, u32, sub_40C478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x12ec);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    return ((t3 != t2) ? 0 : ((t3 == t2) ? 1 : t2)) ^ 1;
}

// 0x40c498: machine-generated draft
GFUNC(0x40c498, u32, sub_40C498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u16>(*G<u32>(r0) + 0x50);
    return ((t2 != 0x28) ? 0 : ((t2 == 0x28) ? 1 : t2));
}

// 0x40c4b0: machine-generated draft
GFUNC(0x40c4b0, float, sub_40C4B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(r0 + 0x20) * 0.06000000238418579f;
}

// 0x40c4c4: machine-generated draft
// not decompiled yet: sub_2EB39C, sub_31B9F4
GFUNC(0x40c4c4, u32, sub_40C4C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t13{}, t2{}, t7{};
    float t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_40c4c4{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = ((0 != 0) ? ((f0 * 500.0f) * ((0 != 0) ? 3.0f : f0)) : (f0 * 500.0f));
    t2 = (u32)sub_2EB39C(fr + 0x30);
    t3 = *G<float>(fr + 0x30);
    t4 = *G<float>(fr + 0x34);
    *G<float>(fr + 0xc) = -((t1 * 0.5f) * t4);
    *G<float>(fr + 4) = t3 * (t1 * 0.5f);
    *G<float>(fr + 8) = 0.0f;
    t5 = fselect(((t3 * (t1 * 0.5f)) > (t1 * 0.5f)), (t1 * 0.5f), (t3 * (t1 * 0.5f)));
    *G<float>(fr + 4) = t5;
    t6 = fselect(!(-((t1 * 0.5f) * t4) > (t1 * 0.5f)), -((t1 * 0.5f) * t4), (t1 * 0.5f));
    *G<float>(fr + 0xc) = t6;
    cnd_40c4c4 = r2 == 0;
    r5 = r0;
    f1 = -((t1 * 0.5f) * t4);
    r4 = r1;
    f16 = t1;
    r6 = r2;
    f0 = t6;
    r3 = 0;
    r14 = 0;
    f2 = t5;
    f3 = 0.0f;
    r0 = fr + 4;
    r1 = 0;
    r2 = 0;
    if (!(cnd_40c4c4)) {
        *G<float>(fr + 0x28) = f0 * 0.009999999776482582f;
        *G<float>(fr + 0x20) = f2 * 0.009999999776482582f;
        *G<float>(fr + 0x24) = f3;
        t7 = (u32)sub_31B9F4(r4 + 0xd0, fr + 0x20, fr + 0x14);
        *G<u32>(fr + 4) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 8) = *G<u32>(fr + 0x18);
        t10 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0xc) = t10;
        r3 = fr + 0x20;
        r2 = fr + 0x14;
        r0 = t10;
        f2 = f2 * 0.009999999776482582f;
        r1 = fr + 0x20;
        r14 = 0;
    }
    t13 = (u32)sub_31B9F4(*G<u32>(*G<u32>(r4) + 0x10) + 0x14, fr + 4, r5);
    return t13;
}

// 0x40c5c4: machine-generated draft
GFUNC(0x40c5c4, u32, sub_40C5C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t5{}, t6{}, t7{}, t8{};
    float t1{}, t2{}, t3{}, t4{};
    bool cnd_40c70c{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 8);
    t3 = *G<float>(r2);
    t4 = *G<float>(r2 + 8);
    f0 = u2f(ftos((t1 * 0.009999999776482582f)));
    f2 = u2f(ftos((t3 * 0.009999999776482582f)));
    f4 = t2 * 0.009999999776482582f;
    f3 = u2f(ftos((t2 * 0.009999999776482582f)));
    f1 = u2f(ftos((t4 * 0.009999999776482582f)));
    f5 = t3 * 0.009999999776482582f;
    r2 = ftos((t1 * 0.009999999776482582f));
    r1 = ftos((t2 * 0.009999999776482582f));
    r4 = ftos((t3 * 0.009999999776482582f));
    r5 = ftos((t4 * 0.009999999776482582f));
    if (ftos((t1 * 0.009999999776482582f)) < 0xc8) {
        if ((s32)r1 >= (s32)0) {
            if ((s32)r1 < (s32)0x96) {
                if ((s32)r4 >= (s32)0) {
                    if ((s32)r4 < (s32)0xc8) {
                        if ((s32)r5 >= (s32)0) {
                            if ((s32)r5 < (s32)0x96) {
                                r3 = r4 - r2;
                                r9 = (((s32)(r4 - r2) > (s32)0) ? 1 : (((s32)(r4 - r2) < (s32)0) ? 0xffffffff : 0));
                                r11 = 0;
                                r12 = r5 - r1;
                                if ((r4 - r2) != 0) {
                                    f0 = u2f(ftos(fabsf((float)(s32)r3)));
                                    r3 = ftos(fabsf((float)(s32)r3));
                                }
                                r11 = (((s32)r12 > (s32)0) ? 1 : (((s32)r12 < (s32)0) ? 0xffffffff : r11));
                                if (r12 != 0) {
                                    f0 = u2f(ftos(fabsf((float)(s32)r12)));
                                    r12 = ftos(fabsf((float)(s32)r12));
                                }
                                r7 = 0;
                                r10 = r3 + r12;
                                r14 = (((s32)(r3 + r12) > (s32)0) ? 0xffff : r14);
                                if ((s32)(r3 + r12) > (s32)0) {
                                L_40c6b0:
                                    if (r3 != 0) {
                                        t5 = r0 + (((r2 + r9) + (((r1 + (r1 << 3)) + (r1 << 4)) << 3)) << 1);
                                        t6 = *G<u16>(t5);
                                        r8 = t6;
                                        r6 = r2 + r9;
                                        r3 = ((t6 != r14) ? (r3 - 1) : r3);
                                        r2 = ((t6 != r14) ? (r2 + r9) : r2);
                                        if (t6 != r14) goto L_40c70c;
                                    }
                                    if (r12 == 0) goto L_40c728;
                                    t7 = r2 + ((((r1 + r11) + ((r1 + r11) << 3)) + ((r1 + r11) << 4)) << 3);
                                    t8 = *G<u16>(r0 + (t7 << 1));
                                    r1 = r1 + r11;
                                    r6 = t8;
                                    r12 = ((t8 != r14) ? (r12 - 1) : r12);
                                    if (t8 == r14) goto L_40c728;
                                L_40c70c:
                                    cnd_40c70c = (s32)(r7 + 1) < (s32)r10;
                                    r7 = r7 + 1;
                                    if (cnd_40c70c) goto L_40c6b0;
                                }
                                r0 = (((r2 == r4) && (r1 == r5)) ? 1 : r0);
                                if ((r2 == r4) && (r1 == r5)) goto L_40c72c;
                            }
                        }
                    }
                }
            }
        }
    }
L_40c728:
    r0 = 0;
L_40c72c:
    return r0;
}

// 0x40c738: machine-generated draft
// not decompiled yet: sub_27C988, sub_309A20, sub_41E68C
GFUNC(0x40c738, u32, sub_40C738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t2{}, t3{};
    bool cnd_40c900{}, cnd_40c950{}, cnd_40c98c{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = (u32)sub_41E68C(fr + 0x70);
    t2 = subf_31ECA0(0, 0, 0, 0, f0 * 40.7436637878418f, 0.0f, 0, 0, f2);
    t3 = subf_30E9EC(0, 0, 0, 0, f0 * 40.7436637878418f, 0.0f);
    *G<float>(fr + 0x6c) = t3;
    *G<float>(fr + 0x64) = t2;
    *G<float>(fr + 0x68) = 0.0f;
    t4 = (u32)sub_27C988(r0, r2, fr + 0x64);
    r6 = r0;
    r4 = r1;
    r5 = r2;
    f16 = t2;
    r14 = 0;
    f18 = f0 * 40.7436637878418f;
    f17 = 0.0f;
    r3 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    if (t4 != 0) {
        t5 = *G<u8>(r0 + 3);
        t6 = *G<u32>(0x4ec440);
        t8 = *G<u32>(*G<u32>(t6 + 0x624));
        if (t8 > (t5 & 0x7f)) { *G<u32>(t6 + 0x62c) = t5 & 0x7f; }
        if (t8 > (t5 & 0x7f)) { *G<u8>(t6 + 0x634) = 1; }
        t9 = (u32)sub_309A20(t6 + 0x620, ((t8 <= (t5 & 0x7f)) ? 0xffffffff : (t5 & 0x7f)));
        *G<u32>(t6 + 0x630) = t9;
        t11 = *G<u16>(t9 + 0xc);
        r10 = 0x4ec440;
        r0 = t9;
        r9 = 1;
        r1 = t11;
        r5 = t6 + 0x620;
        r2 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = *G<u8>((fr + 0x70) + (u32)((s32)r1 >> 3));
            *G<u8>((fr + 0x70) + (u32)((s32)r1 >> 3)) = t12 | lslr(r9, (r1 & 7));
            t13 = *G<u16>(r0 + 0x10);
            r2 = fr + 0x70;
            r12 = t12;
            r3 = t12 | lslr(r9, (r1 & 7));
            r1 = t13;
            if (t13 != 0) {
                t14 = *G<u8>(r2 + (u32)((s32)r1 >> 3));
                *G<u8>(r2 + (u32)((s32)r1 >> 3)) = t14 | lslr(r9, (r1 & 7));
                t15 = *G<u16>(r0 + 0x14);
                r12 = t14;
                r3 = t14 | lslr(r9, (r1 & 7));
                r1 = t15;
                if (t15 != 0) {
                    t16 = *G<u8>(r2 + (u32)((s32)r1 >> 3));
                    *G<u8>(r2 + (u32)((s32)r1 >> 3)) = t16 | lslr(r9, (r1 & 7));
                    t17 = *G<u16>(r0 + 0x18);
                    r12 = t16;
                    r3 = t16 | lslr(r9, (r1 & 7));
                    r1 = t17;
                    if (t17 != 0) {
                        t18 = *G<u8>(r2 + (u32)((s32)r1 >> 3));
                        *G<u8>(r2 + (u32)((s32)r1 >> 3)) = t18 | lslr(r9, (r1 & 7));
                        t19 = *G<u16>(r0 + 0x1c);
                        r12 = t18;
                        r3 = t18 | lslr(r9, (r1 & 7));
                        r0 = t19;
                        if (t19 != 0) {
                            t20 = *G<u8>(r2 + (u32)((s32)r0 >> 3));
                            *G<u8>(r2 + (u32)((s32)r0 >> 3)) = t20 | lslr(r9, (r0 & 7));
                            r3 = t20;
                            r1 = t20 | lslr(r9, (r0 & 7));
                        }
                    }
                }
            }
        }
        *G<u32>(fr + 0x78) = 0;
        r0 = 0;
        r5 = 0;
        r7 = fr + 0x78;
        r8 = fr + 0;
    L_40c884:
        t21 = *G<u8>((fr + 0x70) + (u32)((s32)r5 >> 3));
        r0 = lsrr(t21, (r5 & 7));
        r1 = r5 & 7;
        if ((lsrr(t21, (r5 & 7)) & 1) != 0) {
            t22 = *G<u32>(r10);
            t24 = *G<u32>(*G<u32>(t22 + 0x5ec));
            if (t24 > r5) { *G<u32>(t22 + 0x5f4) = r5; }
            if (t24 > r5) { *G<u8>(t22 + 0x5fc) = r9; }
            t25 = (u32)sub_309A20(t22 + 0x5e8, ((t24 <= r5) ? 0xffffffff : r5));
            *G<u32>(t22 + 0x5f8) = t25;
            t27 = *G<u32>(t25 + 0xc);
            r0 = t25;
            r1 = t27;
            r6 = t22 + 0x5e8;
            r2 = 0;
            r14 = 0;
            if ((t27 & 0x80000) != 0) {
                t28 = *G<u16>(r0 + 0x10);
                t29 = *G<u8>(r7 + ((r1 << 0x14) >> 0x1e));
                *G<u8>(t29 + ((((r1 << 0x14) >> 0x1e) + (((r1 << 0x14) >> 0x1e) << 5)) + r8)) = t28;
                *G<u8>(r7 + ((r1 << 0x14) >> 0x1e)) = t29 + 1;
                r2 = t28;
                r0 = (r1 << 0x14) >> 0x1e;
                r12 = (((r1 << 0x14) >> 0x1e) + (((r1 << 0x14) >> 0x1e) << 5)) + r8;
                r3 = t29 + 1;
                r1 = t29;
            }
        }
        cnd_40c900 = (s32)(r5 + 1) < (s32)0x21;
        r5 = r5 + 1;
        if (cnd_40c900) goto L_40c884;
        r0 = 0;
        r5 = 0;
    L_40c914:
        t30 = *G<u8>(r7 + r5);
        r9 = t30;
        if ((s32)t30 > (s32)0) {
            r1 = ((r5 + (r5 << 5)) + r8) - 1;
            r3 = 0;
            if ((r9 & 1) != 0) {
                t31 = *G<u8>(r1 + 1);
                *G<u16>(r4 + (r0 << 1)) = t31;
                r2 = t31;
                r1 = r1 + 1;
                r12 = r4 + (r0 << 1);
                r3 = 1;
            }
            r2 = r9 >> 1;
            if ((r9 >> 1) != 0) {
            L_40c950:
                *G<u16>(r4 + (((r0 + r3) & 0xff) << 1)) = *G<u8>(r1 + 1);
                t33 = *G<u8>(r1 + 2);
                *G<u16>(r4 + ((((r0 + r3) + 1) & 0xff) << 1)) = t33;
                cnd_40c950 = r2 != 1;
                r12 = r4 + ((((r0 + r3) + 1) & 0xff) << 1);
                r10 = r4 + (((r0 + r3) & 0xff) << 1);
                r6 = t33;
                r1 = r1 + 2;
                r2 = r2 - 1;
                r3 = r3 + 2;
                if (cnd_40c950) goto L_40c950;
            }
            r0 = (r0 + r9) & 0xff;
        }
        cnd_40c98c = (s32)(r5 + 1) < (s32)3;
        r5 = r5 + 1;
        if (cnd_40c98c) goto L_40c914;
    }
    return r0;
}

// 0x40c9b0: machine-generated draft
// not decompiled yet: sub_308EA4
EXTRA_RESULTS(0x40c9b0, 2)
GFUNC(0x40c9b0, u32, sub_40C9B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_40ca0c{};
    t1 = (u32)sub_308EA4(0x1b, 2);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = *G<u16>(0xf1ec + r4);
        t4 = ((t3 > 0) ? (((t3 > 0) ? (r4 + 0xf000) : r2) + 0x1f0) : ((t3 > 0) ? (r4 + 0xf000) : r2));
        t5 = ((t3 > 0) ? (((t3 > 0) ? (r4 + 0xf000) : r3) + 0x1e4) : ((t3 > 0) ? (r4 + 0xf000) : r3));
        r0 = 0;
        r12 = t3;
        r2 = t4;
        r3 = t5;
        if (t3 > 0) {
        L_40c9f0:
            t8 = *G<u32>(*G<u32>((r2 + ((u32)*G<u8>(r3 + r0) << 5)) + 0x18) + 0xc);
            r1 = (t8 & 0x100000) >> 0x14;
            if (((t8 & 0x100000) >> 0x14) != 0) goto L_40ca30;
            cnd_40ca0c = r12 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_40ca0c) goto L_40c9f0;
        }
        t9 = *G<u32>(0xf2e8 + r4);
        r0 = (((s32)t9 <= (s32)0x3727c5ac) ? 1 : t9);
        r1 = 0x3727c5ac;
        if ((s32)t9 <= (s32)0x3727c5ac) goto L_40ca34;
    }
L_40ca30:
    r0 = 0;
L_40ca34:
    return (xr.r1 = r1, r0);
}

// 0x40ca44: machine-generated draft
GFUNC(0x40ca44, u32, sub_40CA44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t4{};
    bool cnd_40ca68{};
    t1 = *G<u16>(0xf1ec + r0);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0xf000) : r4) + 0x1e4) : ((t1 > 0) ? (r0 + 0xf000) : r4));
    r3 = 0xf1ec;
    r2 = 0;
    r1 = 0;
    r12 = t1;
    r4 = t2;
    if (t1 > 0) {
    L_40ca68:
        t4 = *G<u8>((r0 + ((u32)*G<u8>(r4 + r1) << 5)) + 0xf1f0);
        cnd_40ca68 = r12 > (r1 + 1);
        r3 = t4;
        r1 = r1 + 1;
        r2 = (r2 + 0) + ((t4 >= 5) ? 1 : 0);
        if (cnd_40ca68) goto L_40ca68;
    }
    return r2;
}

// 0x40caa0: machine-generated draft
// not decompiled yet: sub_2F1C54
GFUNC(0x40caa0, u32, sub_40CAA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_40cb8c{}, cnd_40cbac{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x496dc0);
    t2 = *G<u32>(0x496dc4);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    t3 = (u32)sub_2F1C54(4);
    r4 = r1;
    r6 = r0;
    r5 = r2;
    r7 = r3;
    r12 = t3;
    r14 = 0;
    r9 = 0xffff;
    r10 = fr + 0;
    r1 = 0;
    r0 = 0;
    r2 = 0;
    r3 = 0;
L_40cadc:
    t4 = (r0 + r12) - (((r0 + r12) + ((u32)((s32)(r0 + r12) >> 0x1f) >> 0x1e)) & 0xfffffffc);
    t5 = (u32)(s32)*G<s8>(r10 + (t4 << 1));
    t6 = (u32)(s32)*G<s8>((r10 + (t4 << 1)) + 1);
    r1 = r5 + t6;
    r2 = r4 + t5;
    r8 = t5;
    r3 = t6;
    if ((r4 + t5) < 0xc8) {
        if ((s32)r1 >= (s32)0) {
            if ((s32)r1 < (s32)0x96) {
                t7 = r6 + ((r2 + (((r1 + (r1 << 3)) + (r1 << 4)) << 3)) << 1);
                t8 = *G<u16>(t7);
                r11 = r1 + (r1 << 3);
                r2 = t8;
                r1 = t7;
                if (t8 != r9) {
                    r10 = r7 + 1;
                    r12 = r6 + 0xea60;
                    r0 = 2;
                    if ((s32)(r7 + 1) > (s32)2) {
                    L_40cb50:
                        r7 = (r8 * r0) + r4;
                        r1 = (r3 * r0) + r5;
                        if (((r8 * r0) + r4) < 0xc8) {
                            if ((s32)r1 >= (s32)0) {
                                if ((s32)r1 < (s32)0x96) {
                                    t9 = r6 + ((r7 + (((r1 + (r1 << 3)) + (r1 << 4)) << 3)) << 1);
                                    t10 = *G<u16>(t9);
                                    r11 = r1 + (r1 << 3);
                                    r1 = t10;
                                    if (t10 != r9) {
                                        cnd_40cb8c = (s32)r10 > (s32)(r0 + 1);
                                        r0 = r0 + 1;
                                        r2 = r1;
                                        if (cnd_40cb8c) goto L_40cb50;
                                    }
                                }
                            }
                        }
                    }
                    return r12 + ((r2 + (r2 << 1)) << 2);
                }
            }
        }
    }
    cnd_40cbac = (s32)(r0 + 1) < (s32)4;
    r0 = r0 + 1;
    if (cnd_40cbac) goto L_40cadc;
    return 0;
}

// 0x40cbcc: machine-generated draft
// not decompiled yet: sub_31F884
GFUNC(0x40cbcc, u32, sub_40CBCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u8>(r0 + 0x4c);
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r0 + 0x31);
        r1 = t2;
        if (t2 == 0) goto L_40cc10;
        t4 = *G<u8>(*G<u32>(r0 + 0x14) + 0x34);
        r1 = t4;
        if (t4 == 0) {
            t6 = (u32)sub_31F884(*G<u32>(r0 + 0x10));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) goto L_40cc10;
        }
    }
    return 0;
L_40cc10:
    return 1;
}

// 0x40cc18: machine-generated draft
GFUNC(0x40cc18, u32, sub_40CC18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    float t1{};
    t1 = *G<float>(r0 + 0x40);
    if (!(t1 > 0.0f)) { t2 = *G<u8>(r0 + 0x4e); }
    t3 = (!(t1 > 0.0f) ? ((!(t1 > 0.0f) ? t2 : r0) != 0) : (t1 != 0.0f));
    t4 = (!(t1 > 0.0f) ? ((!(t1 > 0.0f) ? t2 : r0) == 0) : (t1 == 0.0f));
    t5 = ((t4 != 0) ? 1 : ((t3 != 0) ? 0 : (!(t1 > 0.0f) ? t2 : r0)));
    return t5;
}

// 0x40cc40: machine-generated draft
// not decompiled yet: sub_40C478
GFUNC(0x40cc40, u32, sub_40CC40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_40C478(*G<u32>(0x4ec3a8));
}

// 0x40cc58: machine-generated draft
GFUNC(0x40cc58, u32, sub_40CC58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x40cc60: machine-generated draft
GFUNC(0x40cc60, u32, sub_40CC60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x40cc68: machine-generated draft
GFUNC(0x40cc68, u32, sub_40CC68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x17b0) & 0xff;
}

// 0x40cc7c: machine-generated draft
// not decompiled yet: sub_31EC7C, sub_3204C0
GFUNC(0x40cc7c, u32, sub_40CC7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
        t3 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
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

// 0x40ccec: machine-generated draft
GFUNC(0x40ccec, u32, sub_40CCEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 4) & 8) >> 3;
}

// 0x40ccfc: machine-generated draft
GFUNC(0x40ccfc, u32, sub_40CCFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_40cd40{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = 0x173;
    r3 = 0x49ff28;
    r12 = fr + 0;
    r0 = 0;
L_40cd14:
    t1 = *G<u32>(r3 + ((r0 + (r0 << 1)) << 2));
    r2 = r3 + ((r0 + (r0 << 1)) << 2);
    r5 = t1;
    if (t1 == r1) {
        *G<u8>(r12) = 1;
        t2 = *G<u32>(r2);
        t3 = *G<u32>(r2 + 4);
        t4 = *G<u32>(r2 + 8);
        *G<u32>(fr + 4) = t2;
        *G<u32>(fr + 8) = t3;
        *G<u32>(fr + 0xc) = t4;
        r0 = t2;
        r1 = t3;
        r2 = t4;
        r3 = fr + 4;
    } else {
        cnd_40cd40 = r4 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_40cd40) goto L_40cd14;
        *G<u8>(r12) = 0;
        t5 = *G<u32>(r3);
        t6 = *G<u32>(r3 + 4);
        t7 = *G<u32>(r3 + 8);
        *G<u32>(fr + 4) = t5;
        *G<u32>(fr + 8) = t6;
        *G<u32>(fr + 0xc) = t7;
        r0 = t5;
        r1 = t6;
        r2 = t7;
        r4 = fr + 4;
    }
    t8 = *G<u8>(fr + 0);
    return ((t8 != 0) ? r1 : t8);
}

// 0x40cd80: machine-generated draft
GFUNC(0x40cd80, u32, sub_40CD80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = *G<u32>(*G<u32>(*G<u32>(r0)) + 0x468);
    return ((t3 != 0) ? 1 : t3);
}

// 0x40cd9c: machine-generated draft
GFUNC(0x40cd9c, float, sub_40CD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(*G<u32>(r0 + 4) + 4);
}

// 0x40cda8: machine-generated draft
// not decompiled yet: sub_2F2CDC
GFUNC(0x40cda8, u32, sub_40CDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u16>(t1);
    r4 = t1;
    r0 = t2;
    if ((t2 & 2) != 0) {
        *G<u16>(r4) = r0 & 0xfffffffd;
        t3 = (u32)sub_2F2CDC(r4);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 + 0x34;
}

// 0x40cdd4: machine-generated draft
GFUNC(0x40cdd4, float, sub_40CDD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(t1 + 0x1c);
    t3 = *G<float>(t1 + 0x28);
    t4 = *G<float>(t1 + 0x20);
    t5 = *G<float>(t1 + 0x2c);
    t6 = *G<float>(t1 + 0x24);
    t7 = *G<float>(t1 + 0x30);
    t8 = (((t2 - t3) * (t2 - t3)) + (t4 - t5) * (t4 - t5)) + (t6 - t7) * (t6 - t7);
    return sqrtf(t8);
}

// 0x40ce10: machine-generated draft
GFUNC(0x40ce10, float, sub_40CE10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(*G<u32>(r0 + 4) + 0x18);
}

// 0x40ce1c: machine-generated draft
GFUNC(0x40ce1c, float, sub_40CE1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(*G<u32>(r0 + 4) + 0x14);
}

// 0x40ce28: machine-generated draft
GFUNC(0x40ce28, u32, sub_40CE28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x40ce30: machine-generated draft
GFUNC(0x40ce30, u32, sub_40CE30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r1 == 0xa8654391) || (r1 == ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 1 : ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391));
    return (((r1 != 0xa8654391) && (r1 != ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 0 : t1);
}

// 0x40ce54: machine-generated draft
// not decompiled yet: sub_30663C, sub_3084E0
GFUNC(0x40ce54, u32, sub_40CE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_40ce8c{};
    t1 = (u32)sub_3084E0();
    r4 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 > 0) ? 0x530640 : r5);
    if (t1 > 0) {
    L_40ce6c:
        t3 = (u32)sub_30663C(*G<u32>(r5) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_40ceac;
        t4 = (u32)sub_3084E0();
        cnd_40ce8c = t4 > ((r4 + 1) & 0xff);
        r0 = t4;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_40ce8c) goto L_40ce6c;
    }
    return 0;
L_40ceac:
    return 1;
}

// 0x40ceb8: machine-generated draft
GFUNC(0x40ceb8, u32, sub_40CEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2;
}

// 0x40cec0: machine-generated draft
GFUNC(0x40cec0, u32, sub_40CEC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{};
    float t3{}, t4{}, t5{}, t6{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(fr);
    t3 = *G<float>(t1 + 0xc);
    t4 = *G<float>(t1 + 0x10);
    *G<float>(r1) = u2f(ftos((f0 / t3)));
    *G<float>(r2) = u2f(ftos((f1 / t4)));
    t5 = *G<float>(t1 + 0xc);
    *G<float>(r3) = (f0 - (float)(s32)ftos((f0 / t3)) * t5) / t5;
    t6 = *G<float>(t1 + 0x10);
    *G<float>(t2) = (f1 - (float)(s32)ftos((f1 / t4)) * t6) / t6;
    return t1;
}

// 0x40cf14: machine-generated draft
GFUNC(0x40cf14, u32, sub_40CF14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{};
    *G<u32>(r1) = *G<u16>(*G<u32>(r0) + 8);
    t4 = *G<u16>(*G<u32>(r0) + 0xa);
    *G<u32>(r2) = t4;
    return t4;
}

// 0x40cf30: machine-generated draft
GFUNC(0x40cf30, u32, sub_40CF30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_40cf44{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 8);
    r3 = t1;
    r0 = (t2 * r2) + r1;
    if ((s32)((t2 * r2) + r1) < (s32)0) {
        t3 = *G<u32>(r3 + 4);
        cnd_40cf44 = t3 <= r0;
        r1 = t3;
        r0 = ((t3 <= r0) ? 0 : r0);
        if (cnd_40cf44) goto L_40cf5c;
    }
    t4 = *G<u32>(r3);
    t5 = *G<u8>(t4 + r0);
    r1 = t4;
    r0 = t5;
L_40cf5c:
    return r0;
}

// 0x40cf60: machine-generated draft
GFUNC(0x40cf60, u32, sub_40CF60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        r3 = t2;
        if (t2 == r2) {
            t3 = *G<u32>(r0 + 0xc);
            r2 = t3;
            if ((t3 + 1) != 0) {
                t4 = *G<u32>(r0 + 8);
                r0 = t4;
                if (t4 <= r1) {
                    r0 = ((r1 <= r2) ? 1 : r0);
                    if (r1 <= r2) goto L_40cfa0;
                }
            }
        }
        r0 = 0;
    }
L_40cfa0:
    return r0;
}

// 0x40cfa4: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x40cfa4, u32, sub_40CFA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_40cfa4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(t1 + 0x14);
    t4 = *G<u32>(t1 + 0x18);
    t5 = (u32)sub_3227A0(r1 - t2, t3);
    t6 = xr.r1;
    cnd_40cfa4 = ((r1 - t2) != 0) && (t6 != 0);
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r5 = t4;
    r0 = ((((r1 - t2) != 0) && (t6 != 0)) ? 0 : t5);
    r6 = r1 - t2;
    r14 = 0;
    r1 = t6;
    if (!(cnd_40cfa4)) {
        t7 = *G<u32>(r4 + 0x1c);
        t8 = *G<u32>(r5 + (r0 << 2));
        r1 = t7;
        r0 = (t8 + t7) + 2;
    }
    return r0;
}

// 0x40cfec: machine-generated draft
// not decompiled yet: sub_2691DC, sub_2692DC, sub_2693DC, sub_2694DC, sub_2695D8, sub_269644, sub_269914, sub_269954, sub_2699DC, sub_269E4C, sub_2816D4, sub_281910, sub_3AED14
GFUNC(0x40cfec, u32, sub_40CFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t110{}, t114{}, t115{}, t116{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t129{}, t13{}, t133{}, t134{}, t135{}, t137{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t15{}, t151{}, t152{}, t153{}, t155{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t168{}, t169{}, t170{}, t172{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t183{}, t186{}, t187{}, t188{}, t19{}, t190{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t20{}, t201{}, t204{}, t205{}, t206{}, t208{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t219{}, t22{}, t223{}, t224{}, t225{}, t227{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t238{}, t242{}, t243{}, t244{}, t246{}, t248{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t257{}, t261{}, t262{}, t263{}, t265{}, t267{}, t268{}, t269{}, t270{}, t271{}, t272{}, t273{}, t274{}, t276{}, t279{}, t280{}, t281{}, t283{}, t285{}, t286{}, t287{}, t288{}, t289{}, t290{}, t291{}, t292{}, t294{}, t297{}, t298{}, t299{}, t301{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t32{}, t34{}, t39{}, t41{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t54{}, t55{}, t56{}, t58{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t69{}, t70{}, t71{}, t74{}, t76{}, t77{}, t78{}, t79{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t92{}, t95{}, t96{}, t97{}, t99{};
    float t130{}, t220{}, t239{}, t24{}, t240{}, t25{}, t259{}, t26{}, t27{}, t277{}, t28{}, t295{}, t3{}, t30{}, t4{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t72{}, t8{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = *G<u32>(r0 + 0x160);
    t3 = subf_415450(0, *G<u8>(r0 + 0x168), t1);
    t4 = xr.s1;
    t5 = xr.s2;
    t6 = xr.s3;
    t7 = subf_26A2C8(r0);
    t8 = xr.s1;
    t10 = (u32)sub_269E4C(r2, *G<u32>(r0 + 0x164), 0, 0);
    t12 = (u32)sub_2816D4(r2, *G<u32>(r0 + 0x164), 1, 0);
    t13 = *G<u8>(r0 + 0x169);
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
        t15 = *G<u8>(*G<u32>(r4 + 0x164) + 0x4d);
        r0 = t15;
        if ((t15 & 4) != 0) goto L_40d098;
    }
    t16 = *G<u32>(r4 + 0x164);
    t18 = (u32)sub_2699DC(0, t16, *G<u32>(r4 + 0x15c), r4 + 0xd8);
    *G<u32>(r4 + 0xd4) = t18;
    *G<u8>(r4 + 0x169) = r5;
    t19 = *G<u32>(r4 + 0x164);
    t20 = *G<u8>(t19 + 0x4d);
    *G<u8>(t19 + 0x4d) = (t20 & 0xfb) | 4;
    r1 = (t20 & 0xfb) | 4;
    r2 = 0;
    r3 = 0;
    r0 = t19;
    r14 = 0;
L_40d098:
    t22 = (u32)sub_269954(r6, r4 + 0xd8, *G<u32>(r4 + 0xd4), r3);
    t23 = (u32)sub_3AED14(r6, r4 + 0x80);
    t24 = *G<float>(r4 + 0x4c);
    t25 = *G<float>(r4 + 0x48);
    t26 = *G<float>(r4 + 0x140);
    t27 = *G<float>(r4 + 0x138);
    t28 = *G<float>(r4 + 0x144);
    *G<float>(fr + 0x90) = (((t25 - f18) + t27) - f16) + *G<float>(r4 + 0x13c);
    *G<float>(fr + 0x94) = (((t24 - f19) + t26) - f17) + t28;
    t30 = *G<float>(r4 + 0x140);
    *G<float>(fr + 0x98) = (f21 + f18) - *G<float>(r4 + 0x138);
    *G<float>(fr + 0x9c) = (f20 - f19) + t30;
    t32 = (u32)sub_269914(r6, fr + 0x90, fr + 0x98);
    t34 = (u32)sub_269644(r6, r4 + 0x148, *G<u8>(r4 + 0xb5));
    t39 = (u32)sub_2695D8(r6);
    t41 = (u32)sub_269644(r6, r4 + 0x16c, *G<u8>(r4 + 0xb5));
    t43 = xr.s1;
    t44 = xr.s2;
    t45 = xr.s3;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = 0.0f;
    t46 = *G<u8>(r4 + 0x168);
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
        if (r0 == 4) goto L_40d3ac;
        if (r0 != 8) goto L_40dc84;
        goto L_40d6ac;
    }
    t47 = *G<u32>(r4 + 0x160);
    t48 = *G<u32>(t47 + 4);
    t49 = *G<u32>(t48 + 0x30);
    r5 = t47;
    r1 = t48;
    r0 = t49;
    if ((t49 & 3) == 0) goto L_40dc94;
    t50 = (u32)sub_269E4C(r6, r1, 0, r3);
    t52 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
    t54 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
    t55 = *G<u16>(t54 + 8);
    t56 = *G<u16>(t54 + 0xa);
    *G<u16>(fr + 0x90) = t55;
    *G<u16>(fr + 0x92) = t56;
    *G<float>(fr + 0x68) = f21;
    *G<float>(fr + 0x6c) = f20;
    *G<float>(fr + 0x60) = *G<float>(r4 + 0x48) - f16;
    *G<float>(fr + 0x64) = f19;
    t58 = (u32)sub_2694DC(fr + 0x70, fr + 0x60, fr + 0x90, 0);
    t60 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
    t61 = (u32)sub_269954(r6, fr + 0, t60, 0);
    t62 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
    t63 = (u32)sub_2695D8(r6);
    *G<float>(fr + 0x68) = (f21 + *G<float>(r4 + 0x48)) - f16;
    *G<float>(fr + 0x6c) = f20;
    *G<float>(fr + 0x60) = f16;
    *G<float>(fr + 0x64) = *G<float>(r4 + 0x4c) - f17;
    t66 = (u32)sub_2693DC(fr + 0x70, fr + 0x60, fr + 0x90, 1);
    t68 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
    t69 = (u32)sub_269954(r6, fr + 0, t68, 0);
    t70 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
    t71 = (u32)sub_2695D8(r6);
    t72 = *G<float>(r4 + 0x4c);
    *G<float>(fr + 0x68) = f22;
    *G<float>(fr + 0x6c) = (f20 - t72) + f17;
    *G<float>(fr + 0x60) = *G<float>(r4 + 0x48) - f18;
    *G<float>(fr + 0x64) = f17;
    t74 = (u32)sub_2692DC(fr + 0x70, fr + 0x60, fr + 0x90, 4);
    t76 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
    t77 = (u32)sub_269954(r6, fr + 0, t76, 0);
    t78 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
    t79 = (u32)sub_2695D8(r6);
    *G<float>(fr + 0x68) = f21;
    *G<float>(fr + 0x6c) = f23;
    *G<float>(fr + 0x60) = f18;
    *G<float>(fr + 0x64) = *G<float>(r4 + 0x4c) - f19;
    t81 = (u32)sub_2691DC(fr + 0x70, fr + 0x60, fr + 0x90, 2);
    t83 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
    t84 = (u32)sub_269954(r6, fr + 0, t83, 0);
    t85 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
    t86 = (u32)sub_2695D8(r6);
    r0 = t86;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_40dc84;
L_40d3ac:
    t87 = *G<u32>(r4 + 0x160);
    t88 = *G<u32>(t87 + 4);
    t89 = *G<u32>(t88 + 0x30);
    r5 = t87;
    r1 = t88;
    r0 = t89;
    if ((t89 & 3) != 0) {
        t90 = (u32)sub_269E4C(r6, r1, 0, r3);
        t92 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x68) = f21;
        *G<float>(fr + 0x6c) = f20;
        *G<float>(fr + 0x60) = *G<float>(r4 + 0x48) - f16;
        *G<float>(fr + 0x64) = f19;
        t95 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t96 = *G<u16>(t95 + 8);
        t97 = *G<u16>(t95 + 0xa);
        *G<u16>(fr + 0x90) = t96;
        *G<u16>(fr + 0x92) = t97;
        t99 = (u32)sub_2694DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t101 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t102 = (u32)sub_269954(r6, fr + 0, t101, 0);
        t103 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t104 = (u32)sub_2695D8(r6);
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
        t108 = (u32)sub_269E4C(r6, r1, 0, r3);
        t110 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x68) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0x6c) = f20;
        *G<float>(fr + 0x60) = f16;
        *G<float>(fr + 0x64) = *G<float>(r4 + 0x4c) - f17;
        t114 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t115 = *G<u16>(t114 + 8);
        t116 = *G<u16>(t114 + 0xa);
        *G<u16>(fr + 0x90) = t115;
        *G<u16>(fr + 0x92) = t116;
        t118 = (u32)sub_2693DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        r0 = r6;
        r1 = 0;
        r2 = fr + 0x70;
        r3 = fr + 0;
        r14 = 0;
        goto L_40d4f8;
    L_40d4f8:
        t120 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), r2, r3);
        t121 = (u32)sub_269954(r6, fr + 0, t120, 0);
        t122 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t123 = (u32)sub_2695D8(r6);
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
        t127 = (u32)sub_269E4C(r6, r1, 0, r3);
        t129 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        t130 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0x68) = f22;
        *G<float>(fr + 0x6c) = (f20 - t130) + f17;
        *G<float>(fr + 0x60) = *G<float>(r4 + 0x48) - f18;
        *G<float>(fr + 0x64) = f17;
        t133 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t134 = *G<u16>(t133 + 8);
        t135 = *G<u16>(t133 + 0xa);
        *G<u16>(fr + 0x90) = t134;
        *G<u16>(fr + 0x92) = t135;
        t137 = (u32)sub_2692DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t139 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t140 = (u32)sub_269954(r6, fr + 0, t139, 0);
        t141 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t142 = (u32)sub_2695D8(r6);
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
    if ((t145 & 3) == 0) goto L_40dc84;
    t146 = (u32)sub_269E4C(r6, r1, 0, r3);
    t148 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
    *G<float>(fr + 0x68) = f21;
    *G<float>(fr + 0x6c) = f23;
    *G<float>(fr + 0x60) = f18;
    *G<float>(fr + 0x64) = *G<float>(r4 + 0x4c) - f19;
    t151 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
    t152 = *G<u16>(t151 + 8);
    t153 = *G<u16>(t151 + 0xa);
    *G<u16>(fr + 0x90) = t152;
    *G<u16>(fr + 0x92) = t153;
    t155 = (u32)sub_2691DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
    t157 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
    t158 = (u32)sub_269954(r6, fr + 0, t157, 0);
    t159 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
    t160 = (u32)sub_2695D8(r6);
    r0 = t160;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_40dc84;
L_40d6ac:
    t161 = *G<u32>(r4 + 0x160);
    t162 = *G<u32>(t161 + 4);
    t163 = *G<u32>(t162 + 0x30);
    r5 = t161;
    r1 = t162;
    r0 = t163;
    if ((t163 & 3) != 0) {
        t164 = (u32)sub_269E4C(r6, r1, 0, r3);
        t166 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x68) = f21;
        *G<float>(fr + 0x6c) = f20;
        *G<float>(fr + 0x60) = f18;
        *G<float>(fr + 0x64) = f19;
        t168 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t169 = *G<u16>(t168 + 8);
        t170 = *G<u16>(t168 + 0xa);
        *G<u16>(fr + 0x90) = t169;
        *G<u16>(fr + 0x92) = t170;
        t172 = (u32)sub_2694DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t174 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t175 = (u32)sub_269954(r6, fr + 0, t174, 0);
        t176 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t177 = (u32)sub_2695D8(r6);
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
        t181 = (u32)sub_269E4C(r6, r1, 0, r3);
        t183 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x60) = (*G<float>(r4 + 0x48) - f18) - f16;
        *G<float>(fr + 0x64) = f19;
        *G<float>(fr + 0x68) = f22;
        *G<float>(fr + 0x6c) = f20;
        t186 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t187 = *G<u16>(t186 + 8);
        t188 = *G<u16>(t186 + 0xa);
        *G<u16>(fr + 0x90) = t187;
        *G<u16>(fr + 0x92) = t188;
        t190 = (u32)sub_2694DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t192 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t193 = (u32)sub_269954(r6, fr + 0, t192, 0);
        t194 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t195 = (u32)sub_2695D8(r6);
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
        t199 = (u32)sub_269E4C(r6, r1, 0, r3);
        t201 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x60) = f16;
        *G<float>(fr + 0x64) = f19;
        *G<float>(fr + 0x68) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0x6c) = f20;
        t204 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t205 = *G<u16>(t204 + 8);
        t206 = *G<u16>(t204 + 0xa);
        *G<u16>(fr + 0x90) = t205;
        *G<u16>(fr + 0x92) = t206;
        t208 = (u32)sub_2693DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t210 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t211 = (u32)sub_269954(r6, fr + 0, t210, 0);
        t212 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t213 = (u32)sub_2695D8(r6);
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
        t217 = (u32)sub_269E4C(r6, r1, 0, r3);
        t219 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        t220 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0x60) = f16;
        *G<float>(fr + 0x64) = (t220 - f19) - f17;
        *G<float>(fr + 0x68) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0x6c) = f23;
        t223 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t224 = *G<u16>(t223 + 8);
        t225 = *G<u16>(t223 + 0xa);
        *G<u16>(fr + 0x90) = t224;
        *G<u16>(fr + 0x92) = t225;
        t227 = (u32)sub_2693DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t229 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t230 = (u32)sub_269954(r6, fr + 0, t229, 0);
        t231 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t232 = (u32)sub_2695D8(r6);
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
        t236 = (u32)sub_269E4C(r6, r1, 0, r3);
        t238 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x60) = f16;
        *G<float>(fr + 0x64) = f17;
        t239 = *G<float>(r4 + 0x48);
        t240 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0x68) = (f21 + t239) - f16;
        *G<float>(fr + 0x6c) = (f20 - t240) + f17;
        t242 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t243 = *G<u16>(t242 + 8);
        t244 = *G<u16>(t242 + 0xa);
        *G<u16>(fr + 0x90) = t243;
        *G<u16>(fr + 0x92) = t244;
        t246 = (u32)sub_2692DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t248 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t249 = (u32)sub_269954(r6, fr + 0, t248, 0);
        t250 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t251 = (u32)sub_2695D8(r6);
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
        t255 = (u32)sub_269E4C(r6, r1, 0, r3);
        t257 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x60) = (*G<float>(r4 + 0x48) - f18) - f16;
        *G<float>(fr + 0x64) = f17;
        t259 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0x68) = f22;
        *G<float>(fr + 0x6c) = (f20 - t259) + f17;
        t261 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t262 = *G<u16>(t261 + 8);
        t263 = *G<u16>(t261 + 0xa);
        *G<u16>(fr + 0x90) = t262;
        *G<u16>(fr + 0x92) = t263;
        t265 = (u32)sub_2692DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t267 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t268 = (u32)sub_269954(r6, fr + 0, t267, 0);
        t269 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t270 = (u32)sub_2695D8(r6);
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
        t274 = (u32)sub_269E4C(r6, r1, 0, r3);
        t276 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0x60) = f18;
        *G<float>(fr + 0x64) = f17;
        t277 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0x68) = f21;
        *G<float>(fr + 0x6c) = (f20 - t277) + f17;
        t279 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t280 = *G<u16>(t279 + 8);
        t281 = *G<u16>(t279 + 0xa);
        *G<u16>(fr + 0x90) = t280;
        *G<u16>(fr + 0x92) = t281;
        t283 = (u32)sub_2691DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t285 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t286 = (u32)sub_269954(r6, fr + 0, t285, 0);
        t287 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t288 = (u32)sub_2695D8(r6);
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
        t292 = (u32)sub_269E4C(r6, r1, 0, r3);
        t294 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        t295 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0x60) = f18;
        *G<float>(fr + 0x64) = (t295 - f19) - f17;
        *G<float>(fr + 0x68) = f21;
        *G<float>(fr + 0x6c) = f23;
        t297 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t298 = *G<u16>(t297 + 8);
        t299 = *G<u16>(t297 + 0xa);
        *G<u16>(fr + 0x90) = t298;
        *G<u16>(fr + 0x92) = t299;
        t301 = (u32)sub_2691DC(fr + 0x70, fr + 0x60, fr + 0x90, *G<u8>(r5));
        t303 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x70, fr + 0);
        t304 = (u32)sub_269954(r6, fr + 0, t303, 0);
        t305 = (u32)sub_269914(r6, fr + 0x60, fr + 0x68);
        t306 = (u32)sub_2695D8(r6);
        r0 = t306;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_40dc84:
    t307 = *G<u8>(r6 + 0x24);
    if (t307 != 0) { t308 = (u32)sub_281910(r6); }
    r1 = t307;
    r0 = ((t307 != 0) ? t308 : r6);
L_40dc94:
    return r0;
}

// 0x40dca0: machine-generated draft
GFUNC(0x40dca0, u32, sub_40DCA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_40dcdc{}, cnd_40dd18{};
    t1 = *G<u32>(r0 + 0x2c8);
    t2 = *G<u32>(r0 + 0x2cc);
    t3 = (((s32)t2 > (s32)t1) ? ((((s32)t2 > (s32)t1) ? (t2 - t1) : r2) & 1) : (((s32)t2 > (s32)t1) ? (t2 - t1) : r2));
    r1 = t1;
    r3 = t2;
    r2 = (((s32)t2 <= (s32)t1) ? 0 : t3) + t1;
    if ((s32)((((s32)t2 <= (s32)t1) ? 0 : t3) + t1) > (s32)t1) {
    L_40dcc4:
        t4 = *G<u8>((r0 + (((r1 + (r1 << 1)) + (r1 << 3)) << 3)) + 0x58);
        r12 = t4;
        if (t4 != 0) goto L_40dd10;
        cnd_40dcdc = (s32)r2 > (s32)(r1 + 1);
        r1 = r1 + 1;
        if (cnd_40dcdc) goto L_40dcc4;
    }
    if ((s32)r3 <= (s32)r2) goto L_40dd24;
L_40dcf0:
    t5 = *G<u8>((r0 + (((r2 + (r2 << 1)) + (r2 << 3)) << 3)) + 0x58);
    if (t5 == 0) { t6 = *G<u8>((r0 + (((r2 + (r2 << 1)) + (r2 << 3)) << 3)) + 0xb0); }
    t7 = ((t5 == 0) ? t6 : (r0 + (((r2 + (r2 << 1)) + (r2 << 3)) << 3)));
    r1 = t7;
    r12 = t5;
    if ((t5 == 0) && (t7 == 0)) goto L_40dd18;
L_40dd10:
    return 1;
L_40dd18:
    cnd_40dd18 = (s32)r3 > (s32)(r2 + 2);
    r2 = r2 + 2;
    if (cnd_40dd18) goto L_40dcf0;
L_40dd24:
    return 0;
}

// 0x40dd2c: machine-generated draft
GFUNC(0x40dd2c, u32, sub_40DD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    float t4{};
    t1 = *G<u8>(r0 + 1);
    r2 = t1;
    if (t1 != 0) {
        t2 = (((r2 != 5) && (r2 != 7)) ? (r2 == 8) : ((r2 == 5) || (r2 == 7)));
        if (t2 != 0) goto L_40dd8c;
    } else {
        t3 = *G<u8>(r0 + 3);
        r2 = t3;
        if (t3 == 1) goto L_40dd7c;
        t4 = subf_2E658C(r1, 0, 0, 0, f0);
        r0 = f2u(t4);
        r14 = 0;
        f0 = t4;
        r1 = 0x3f333333;
        if ((s32)f2u(t4) <= (s32)0x3f333333) goto L_40dd8c;
    }
L_40dd74:
    return 1;
L_40dd7c:
    t5 = *G<u32>(r0 + 0x30);
    r0 = t5;
    r1 = 0x3ecccccd;
    if ((s32)t5 > (s32)0x3ecccccd) goto L_40dd74;
L_40dd8c:
    return 0;
}

// 0x40dd9c: machine-generated draft
// not decompiled yet: sub_2F1118, sub_2F1154, sub_2F22AC, sub_30A05C
GFUNC(0x40dd9c, u32, sub_40DD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t2{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_40df14{};
    u32 fl_40ddb4a{}, fl_40ddb4b{};
    r6 = 0x530640;
    r5 = r1;
    r4 = ((r1 <= 7) ? 0 : r4);
    if (r1 <= 7) goto L_40ded4;
    t1 = *G<u32>(0x530640);
    fl_40ddb4a = r5;
    fl_40ddb4b = 0xc9;
    r0 = t1 + 0xba8;
    if (r5 != 0xc9) {
        if ((s32)fl_40ddb4a < (s32)fl_40ddb4b) {
            if (r5 == 0x65) goto L_40de00;
            if (r5 == 0x66) goto L_40de08;
            if (r1 != 0x67) goto L_40decc;
            goto L_40de14;
        }
        if (r5 == 0xca) goto L_40de58;
        if (r1 != 0xcb) goto L_40decc;
        goto L_40de90;
    L_40de00:
        return sub_2F1154();
    L_40de08:
        return sub_2F1118(0, 0);
    L_40de14:
        return sub_2F1118(0, 1);
    }
    t2 = (u32)sub_2F1118(0, 0);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) goto L_40decc;
    t4 = (u32)sub_2F1118(0, 1);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_40decc;
    goto L_40dec4;
L_40de58:
    t5 = (u32)sub_2F1118(0, 0);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_40decc;
    t7 = (u32)sub_2F1118(0, 1);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) goto L_40decc;
    goto L_40dec4;
L_40de90:
    t8 = (u32)sub_2F1118(0, 0);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) goto L_40decc;
    t10 = (u32)sub_2F1118(0, 1);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_40decc;
L_40dec4:
    return 1;
L_40decc:
    return 0;
L_40ded4:
    t12 = (u32)sub_2F22AC(0, r4);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        t14 = (u32)sub_30A05C(*G<u32>(r6) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t15 = *G<u8>(t14 + 0x28);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == r5) goto L_40dec4;
    }
    cnd_40df14 = (s32)(r4 + 1) < (s32)0xbc;
    r4 = r4 + 1;
    if (cnd_40df14) goto L_40ded4;
    goto L_40decc;
}

// 0x40df28: machine-generated draft
GFUNC(0x40df28, u32, sub_40DF28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x1bf8);
}

// 0x40df3c: machine-generated draft
GFUNC(0x40df3c, u32, sub_40DF3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_40df54{};
    t1 = *G<u32>(r0 + 4);
    r3 = r0;
    r1 = t1;
    r2 = (((s32)t1 > (s32)0) ? 0 : r2);
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_40df54:
        t2 = *G<u16>((r3 + (r2 << 2)) + 0xa);
        cnd_40df54 = r1 != 1;
        r12 = t2 << 0x11;
        r2 = r2 + 1;
        r0 = (((t2 << 0x11) != 0) ? (r0 + 1) : r0);
        r1 = r1 - 1;
        if (cnd_40df54) goto L_40df54;
    }
    return r0;
}

// 0x40df74: machine-generated draft
GFUNC(0x40df74, u32, sub_40DF74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t4{}, t5{}, t6{};
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u32>(r0 + 0xc);
        r2 = t1;
        if (t1 > r1) {
            t4 = *G<u8>(*G<u32>(*G<u32>(r0 + 0x10)) + (0x10 + ((r1 + (r1 << 2)) << 2)));
            if (t4 != 0) { t5 = *G<u32>(r0 + 0x14); }
            if (t4 != 0) { t6 = *G<u8>(((t4 != 0) ? t5 : r0) + r1); }
            r2 = t4;
            r12 = r1 + (r1 << 2);
            r3 = 0x10 + ((r1 + (r1 << 2)) << 2);
            r0 = ((t4 != 0) ? t6 : ((t4 != 0) ? t5 : r0));
            if (t4 != 0) goto L_40dfb4;
        }
    }
    r0 = 0xffffffff;
L_40dfb4:
    return r0;
}

// 0x40dfb8: machine-generated draft
GFUNC(0x40dfb8, u32, sub_40DFB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x204);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x40dfcc: machine-generated draft
GFUNC(0x40dfcc, u32, sub_40DFCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 4);
    return ((t1 != 5) ? 0 : ((t1 == 5) ? 1 : t1));
}

// 0x40dfe0: machine-generated draft
GFUNC(0x40dfe0, u32, sub_40DFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 4);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x40dff4: machine-generated draft
GFUNC(0x40dff4, u32, sub_40DFF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 4);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x40e008: machine-generated draft
GFUNC(0x40e008, u32, sub_40E008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xc);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x40e01c: machine-generated draft
GFUNC(0x40e01c, u32, sub_40E01C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 2) ? 0 : ((t1 == 2) ? 1 : t1));
}

// 0x40e030: machine-generated draft
GFUNC(0x40e030, u32, sub_40E030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x40e038: machine-generated draft
// not decompiled yet: sub_2F22D0
GFUNC(0x40e038, u32, sub_40E038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x40e050: machine-generated draft
GFUNC(0x40e050, u32, sub_40E050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u16>(r0 + 4);
    return (((2 & t2) != 0) ? 1 : (2 & t2));
}

// 0x40e078: machine-generated draft
GFUNC(0x40e078, u32, sub_40E078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u8>(r0 + 6);
    return ((2 != t2) ? 0 : ((2 == t2) ? 1 : 2));
}

// 0x40e0a4: machine-generated draft
GFUNC(0x40e0a4, u32, sub_40E0A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x40e0ac: machine-generated draft
GFUNC(0x40e0ac, u32, sub_40E0AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        r0 = ((t2 != r1) ? 0 : ((t2 == r1) ? 1 : t2));
    }
    return r0;
}

// 0x40e0cc: machine-generated draft
// not decompiled yet: sub_31F064, sub_31F0A4
GFUNC(0x40e0cc, u32, sub_40E0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t2 = *G<u32>(r0 + 0x104);
    t3 = (u32)sub_31F064(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return ((t2 == 0) ? 0 : ((t2 != 0) ? 1 : r0));
}

// 0x40e0fc: machine-generated draft
// not decompiled yet: sub_2691A0
GFUNC(0x40e0fc, u32, sub_40E0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2691A0(r0, 3);
    r3 = r0;
    r1 = 3;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2691A0(r3, 4);
        r1 = 4;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_2691A0(r3, 5);
            r1 = 5;
            r0 = t3;
            r2 = 0;
            r14 = 0;
            if (t3 == 0) goto L_40e140;
        }
    }
    r0 = 1;
L_40e140:
    return r0;
}

// 0x40e144: machine-generated draft
// not decompiled yet: sub_2691A0
GFUNC(0x40e144, u32, sub_40E144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2691A0(r0, 9);
    r3 = r0;
    r1 = 9;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2691A0(r3, 0xa);
        r1 = 0xa;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_2691A0(r3, 0xb);
            r1 = 0xb;
            r0 = t3;
            r2 = 0;
            r14 = 0;
            if (t3 == 0) {
                t4 = (u32)sub_2691A0(r3, 0xc);
                r1 = 0xc;
                r0 = t4;
                r2 = 0;
                r14 = 0;
                if (t4 == 0) goto L_40e19c;
            }
        }
    }
    r0 = 1;
L_40e19c:
    return r0;
}

// 0x40e1a0: machine-generated draft
GFUNC(0x40e1a0, u32, sub_40E1A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0 + 0x60) + 0x31);
    return t2;
}

// 0x40e1ac: machine-generated draft
GFUNC(0x40e1ac, u32, sub_40E1AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x364);
    t2 = *G<u32>(r0 + 0x36c);
    t3 = *G<u8>(t1 + 0x44);
    if (t3 == 0) { t4 = *G<u32>(t1 + 0x38); }
    t5 = (((t3 == 0) && (((t3 == 0) ? t4 : t1) == t2)) ? 0 : (((t3 != 0) || (((t3 == 0) ? t4 : t1) != t2)) ? 1 : t2));
    return t5;
}

// 0x40e1d0: machine-generated draft
GFUNC(0x40e1d0, u32, sub_40E1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4);
}

// 0x40e1d8: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x40e1d8, u32, sub_40E1D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0xa8ca);
    r0 = r0 + 0xa8ca;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x4ec440);
        t4 = *G<u32>(*G<u32>(t2 + 0x368));
        if (t4 > r1) { *G<u32>(t2 + 0x370) = r1; }
        if (t4 > r1) { *G<u8>(t2 + 0x378) = ((t4 > r1) ? 1 : t4); }
        t5 = (u32)sub_309A20(t2 + 0x364, ((t4 <= r1) ? 0xffffffff : r1));
        t6 = xr.r1;
        *G<u32>(t2 + 0x374) = t5;
        t7 = *G<u8>(t5 + 1);
        r0 = ((t7 == 5) ? 1 : t7);
        r4 = t2 + 0x364;
        r1 = t6;
        r2 = 0;
        r14 = 0;
        if (t7 == 5) goto L_40e238;
    }
    r0 = 0;
L_40e238:
    return r0;
}

// 0x40e240: machine-generated draft
// not decompiled yet: sub_320DD4
GFUNC(0x40e240, u32, sub_40E240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    r5 = r0;
    r6 = 0x5408e8;
    r4 = r1;
L_40e250:
    t1 = *G<u32>(r5 + 0xc);
    r0 = t1;
    if (t1 != 0) {
    L_40e25c:
        t2 = *G<u32>(r0);
        r2 = t2;
        if (t2 == r4) {
            if (r0 != 0) goto L_40e294;
        } else {
            t3 = *G<u32>(r0 + 0x10);
            r0 = t3;
            if (t3 != 0) goto L_40e25c;
        }
    }
    t5 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_40e250;
L_40e294:
    return r0;
}

// 0x40e29c: machine-generated draft
// not decompiled yet: sub_316FD4, sub_41D1AC
GFUNC(0x40e29c, u32, sub_40E29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_40e2a8{}, cnd_40e2f4{};
    r5 = r2;
    if (r2 != 0) {
        t1 = *G<u32>(r0);
        t2 = *G<u32>(t1 + (((r1 << 3) - r1) << 2));
        cnd_40e2a8 = (t2 == 0) || ((t1 + (((r1 << 3) - r1) << 2)) == 0);
        r0 = t2;
        r7 = t1 + (((r1 << 3) - r1) << 2);
        r1 = (r1 << 3) - r1;
        if (!(cnd_40e2a8)) {
            t3 = (u32)sub_316FD4(r2, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t3;
            r4 = 0;
            if (t3 > 0) {
            L_40e2d8:
                t5 = (u32)sub_41D1AC(r7, *G<u16>(r5 + (r4 << 1)));
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 == 0) goto L_40e304;
                cnd_40e2f4 = r6 > (r4 + 1);
                r4 = r4 + 1;
                if (cnd_40e2f4) goto L_40e2d8;
            }
            r0 = 1;
        L_40e304:
            return r0;
        }
    }
    return 0;
}

// 0x40e310: machine-generated draft
GFUNC(0x40e310, u32, sub_40E310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u16>(r0 + 4);
    return (((2 & t2) != 0) ? 1 : (2 & t2));
}

// 0x40e338: machine-generated draft
GFUNC(0x40e338, u32, sub_40E338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t4{};
    bool cnd_40e378{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x70);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u8>(r0 + 0x6f);
    r4 = 0;
    r1 = t1;
    r5 = t2;
    r7 = (((s32)t2 > (s32)0) ? 0x530640 : r7);
    r6 = (((s32)t2 > (s32)0) ? (fr + 0) : r6);
    if ((s32)t2 > (s32)0) {
    L_40e35c:
        t4 = *G<u8>(r6 + r4);
        r0 = 2;
        r1 = t4;
        if (2 == t4) {
            return 1;
        }
        cnd_40e378 = (s32)r5 > (s32)(r4 + 1);
        r4 = r4 + 1;
        if (cnd_40e378) goto L_40e35c;
    }
    return 0;
}

// 0x40e390: machine-generated draft
GFUNC(0x40e390, u32, sub_40E390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0xb);
    t2 = (((t1 != 5) && (t1 != 6)) ? 0 : (((t1 == 5) || (t1 == 6)) ? 1 : t1));
    return t2;
}

// 0x40e3a8: machine-generated draft
// not decompiled yet: sub_31ABBC
GFUNC(0x40e3a8, float, sub_40E3A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    f0 = ((t1 == 0) ? 0.0f : f0);
    if (t1 != 0) {
        t2 = (u32)sub_31ABBC(r0);
        r0 = t2;
        r14 = 0;
        f0 = (float)t2;
    }
    return f0;
}

// 0x40e3d0: machine-generated draft
// not decompiled yet: sub_2E9824
GFUNC(0x40e3d0, u32, sub_40E3D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t2{}, t4{};
    float t12{}, t8{};
    t1 = *G<u32>(r0 + 4);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0x76);
        r1 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_2E9824(*G<u32>(r2 + 4), r0 + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
            t8 = *G<float>(t4 + 0x48);
            return (u32)(u16)ftos(t8) | (ftos(*G<float>(t4 + 0x4c)) << 0x10);
        }
        t11 = *G<u32>(*G<u32>(r0 + 8) + 0xc);
        t12 = *G<float>(t11 + 0x48);
        return (u32)(u16)ftos(t12) | (ftos(*G<float>(t11 + 0x4c)) << 0x10);
    }
    return (u32)(u16)0;
}

// 0x40e45c: machine-generated draft
// not decompiled yet: sub_3175E4, sub_31C880
GFUNC(0x40e45c, u32, sub_40E45C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t3{}, t4{}, t5{}, t7{}, t8{};
    u64 t2{};
    float t10{}, t12{}, t19{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    if ((s32)r2 < (s32)8) { t1 = *G<u32>((((s32)r2 < (s32)8) ? (r1 + (r2 << 2)) : r1) + 0x37c); }
    r1 = (((s32)r2 < (s32)8) ? t1 : (((s32)r2 < (s32)8) ? (r1 + (r2 << 2)) : r1));
    if ((s32)r2 >= (s32)8) {
        t2 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)(r2 - 8);
        t3 = (0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) << 3);
        t4 = *G<u32>((r1 + (((r2 - 8) + (t3 << 1)) << 2)) + 0x39c);
        r3 = t3;
        r2 = (r2 - 8) + (t3 << 1);
        r12 = (u32)((s32)(u32)(t2 >> 32) >> 2);
        r1 = t4;
    }
    t5 = *G<u32>(r1 + 0x24);
    t7 = (u32)sub_31C880(fr + 0, *G<u32>(((t5 != 0) ? (r1 + 0x18) : ((t5 == 0) ? 0 : r4)) + 0xc) + 0x80);
    t8 = *G<u32>(((t5 != 0) ? (r1 + 0x18) : ((t5 == 0) ? 0 : r4)) + 8);
    t9 = *G<float>(fr + 0xc);
    t10 = *G<float>(fr + 0x1c);
    t12 = *G<float>(fr + 0x2c);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t8 + 4) + 0x1ce);
    r6 = r0;
    r4 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    r1 = t15;
    r2 = (u32)(s32)(s16)t13;
    r14 = 0;
    r8 = 0x540af8;
    r5 = t8;
    f17 = t9;
    f18 = t10;
    f16 = t12;
    r7 = (u32)((s32)t13 >> 0x10);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    if (t15 == 0) goto L_40e550;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r5 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = r7 + (u32)((s32)t17 >> 0x11);
    r1 = t18;
    r2 = 0;
    r14 = 0;
    f0 = f17 + (float)(s32)r4;
    f1 = (f18 - t19) - (float)(s32)(r7 + (u32)((s32)t17 >> 0x11));
    f2 = f18 - t19;
L_40e538:
    *G<float>(r6 + 8) = f16;
    *G<float>(r6) = f0;
    *G<float>(r6 + 4) = -f1;
    return r0;
L_40e550:
    f0 = f17 + (float)(s32)r4;
    f1 = f18 - (float)(s32)r0;
    f2 = (float)(s32)r4;
    goto L_40e538;
}

// 0x40e574: machine-generated draft
// not decompiled yet: sub_2E8124
GFUNC(0x40e574, u32, sub_40E574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0xc);
        r1 = (t2 & 2) >> 1;
        if (((t2 & 2) >> 1) == 0) {
            t3 = (u32)sub_2E8124(r0);
            r0 = t3;
            r14 = 0;
            if (t3 == 0) goto L_40e5a4;
        }
        r0 = 1;
    }
L_40e5a4:
    return r0;
}

// 0x40e5a8: machine-generated draft
GFUNC(0x40e5a8, u32, sub_40E5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x2c);
    return ((t1 != 0) ? 1 : t1);
}

// 0x40e5b8: machine-generated draft
GFUNC(0x40e5b8, float, sub_40E5B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(*G<u32>(r0 + 0x35c) + 0x50);
}

// 0x40e5c4: machine-generated draft
// not decompiled yet: sub_31FF9C, sub_31FFF4
GFUNC(0x40e5c4, u32, sub_40E5C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31FF9C(r0 + 4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_31FFF4(t1, 0x40e5e0); }
    return *G<u32>(fr + 0);
}

// 0x40e618: machine-generated draft
// not decompiled yet: sub_2A93E4, sub_331204
GFUNC(0x40e618, u32, sub_40E618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A93E4(r0, r1);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_331204(fr + 0, r1);
    return t2;
}

// 0x40e638: machine-generated draft
// not decompiled yet: sub_31CC30
GFUNC(0x40e638, u32, sub_40E638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
        t3 = (u32)sub_31CC30(*G<u32>(r4));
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
        t6 = (u32)sub_31CC30(*G<u32>(r4 + 0x24));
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

// 0x40e744: machine-generated draft
// not decompiled yet: sub_40E7A0, sub_40EA14, sub_40EB54
GFUNC(0x40e744, u32, sub_40E744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_40e790{};
    t1 = (u32)sub_40EA14(r0, r1);
    t2 = (u32)sub_40E7A0(r0, t1, r2);
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
L_40e768:
    t3 = *G<u8>((r5 + r4) + 0x164);
    r1 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_40EB54((r5 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 4, r0);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    cnd_40e790 = (r4 + 1) < 8;
    r4 = r4 + 1;
    if (cnd_40e790) goto L_40e768;
    return r0;
}

// 0x40e7a0: machine-generated draft
GFUNC(0x40e7a0, u32, sub_40E7A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_40e874{};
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
L_40e828:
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
    cnd_40e874 = r10 != 1;
    r10 = r10 - 1;
    r7 = r7 + 1;
    r8 = r8 + 1;
    r9 = r9 + 1;
    r12 = r12 + 1;
    if (cnd_40e874) goto L_40e828;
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

// 0x40ea14: machine-generated draft
GFUNC(0x40ea14, u32, sub_40EA14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x195);
    t2 = *G<u8>(r0 + 0x199);
    t3 = *G<u8>(r0 + 0x19d);
    t4 = ((t2 != 0) ? 0 : ((t2 == 0) ? 1 : ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1))));
    t5 = (((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1)) << 1) | (t4 << 5);
    t6 = *G<u8>(r0 + 0x1a1);
    t7 = ((t3 == 0) ? 1 : (((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1)) << 1));
    t8 = *G<u8>(r0 + 0x1a5);
    t9 = (t5 | (((t3 != 0) ? 0 : t7) << 9)) | (((t6 != 0) ? 0 : ((t6 == 0) ? 1 : ((t3 != 0) ? 0 : t7))) << 0xd);
    t10 = *G<u8>(r0 + 0x1a9);
    t11 = ((t8 == 0) ? 1 : ((t6 != 0) ? 0 : ((t6 == 0) ? 1 : ((t3 != 0) ? 0 : t7))));
    t12 = *G<u8>(r0 + 0x1ad);
    t13 = (t9 | (((t8 != 0) ? 0 : t11) << 0x11)) | (((t10 != 0) ? 0 : ((t10 == 0) ? 1 : ((t8 != 0) ? 0 : t11))) << 0x15);
    *G<u32>(r1 + 4) = 0xf01d0;
    *G<u32>(r1) = t13 | (((t12 != 0) ? 0 : ((t12 == 0) ? 1 : t12)) << 0x19);
    t14 = *G<u8>(r0 + 0x198);
    t15 = *G<u8>(r0 + 0x19c);
    t16 = *G<u8>(r0 + 0x194);
    t17 = *G<u8>(r0 + 0x1a0);
    t18 = *G<u8>(r0 + 0x1a4);
    t19 = *G<u8>(r0 + 0x1a8);
    t20 = *G<u8>(r0 + 0x1ac);
    t21 = ((t16 | (t14 << 4)) | ((t15 << 8) | (t17 << 0xc))) | (t18 << 0x10);
    *G<u32>(r1 + 0xc) = 0xf01d1;
    *G<u32>(r1 + 8) = (t21 | (t19 << 0x14)) | (t20 << 0x18);
    t22 = *G<u8>(r0 + 0x19e);
    t23 = *G<u8>(r0 + 0x19a);
    t24 = *G<u8>(r0 + 0x196);
    t25 = *G<u8>(r0 + 0x1a2);
    t26 = *G<u8>(r0 + 0x1a6);
    t27 = *G<u8>(r0 + 0x1aa);
    t28 = *G<u8>(r0 + 0x1ae);
    t29 = ((t24 | (t23 << 4)) | ((t22 << 8) | (t25 << 0xc))) | (t26 << 0x10);
    *G<u32>(r1 + 0x10) = (t29 | (t27 << 0x14)) | (t28 << 0x18);
    *G<u32>(r1 + 0x14) = 0xf01d2;
    return r1 + 0x18;
}

// 0x40eb54: machine-generated draft
GFUNC(0x40eb54, u32, sub_40EB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0xb);
    t2 = *G<u8>(r0 + 0xa);
    t3 = *G<u8>(r0);
    *G<u32>(r1) = ((t1 << 0xa) | (t2 << 0x14)) | *G<u8>(r0 + 0xc);
    *G<u32>(r1 + 4) = ((0x140 + (t3 << 4)) | 0x80000000) | 0xbf0000;
    t5 = *G<u8>(r0 + 0xe);
    t6 = *G<u8>(r0 + 0xd);
    *G<u32>(r1 + 8) = *G<u8>(r0 + 0xf) | ((t5 << 0xa) | (t6 << 0x14));
    t8 = *G<u8>(r0 + 5);
    t9 = *G<u8>(r0 + 4);
    *G<u32>(r1 + 0xc) = *G<u8>(r0 + 6) | ((t8 << 0xa) | (t9 << 0x14));
    t11 = *G<u8>(r0 + 8);
    t12 = *G<u8>(r0 + 7);
    *G<u32>(r1 + 0x10) = *G<u8>(r0 + 9) | ((t11 << 0xa) | (t12 << 0x14));
    *G<u32>(r1 + 0x14) = *G<u32>(r0 + 0x10);
    *G<u32>(r1 + 0x18) = *G<u32>(r0 + 0x14);
    *G<u32>(r1 + 0x1c) = *G<u32>(r0 + 0x24);
    *G<u32>(r1 + 0x20) = *G<u32>(r0 + 0x28);
    *G<u32>(r1 + 0x24) = 0;
    t18 = *G<u8>(r0 + 1);
    t19 = *G<u8>(r0 + 2);
    t20 = *G<u8>(r0 + 0x18);
    t21 = *G<u8>(r0 + 3);
    t22 = (((t19 == 0) ? 0 : ((t19 != 0) ? 1 : t20)) << 2) | (((t21 != 0) ? 1 : t21) << 3);
    *G<u32>(r1 + 0x28) = (t20 | (((t18 != 0) ? 1 : t18) << 1)) | t22;
    *G<u32>(r1 + 0x2c) = *G<u32>(r0 + 0x1c);
    *G<u32>(r1 + 0x30) = *G<u32>(r0 + 0x20);
    *G<u32>(r1 + 0x34) = 0;
    return r1 + 0x38;
}

// 0x40ec64: machine-generated draft
// not decompiled yet: sub_31C1A4
GFUNC(0x40ec64, u32, sub_40EC64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0xe);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31C1A4(r5, r4 + 0x28, 0x210, r3);
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 0x210;
    }
    t3 = (u32)sub_31C1A4(r5, r4 + 0x238, 0x210, r3);
    t4 = *G<u8>(r4 + 2);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 0x210;
    if (t4 != 0) {
        t5 = (u32)sub_31C1A4(r5, r4 + 0x448, 0x210, r3);
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 0x210;
    }
    t6 = (u32)sub_31C1A4(r5, r4 + 0x658, 0x418, r3);
    t7 = (u32)sub_31C1A4(r5 + 0x418, r4 + 0xa70, 0x418, 0);
    return r5 + 0x830;
}

// 0x40ecfc: machine-generated draft
// not decompiled yet: sub_30EEE0
GFUNC(0x40ecfc, u32, sub_40ECFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r3 = r0;
    r0 = r1;
    if (r2 != 0) {
        return sub_30EEE0(*G<u32>(r3 + 0x20), r1, 1);
    }
    return r0;
}

// 0x40ed1c: machine-generated draft
// not decompiled yet: sub_2A7FA8, sub_2A8828, sub_2A8928
GFUNC(0x40ed1c, u32, sub_40ED1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_2A8928(r1, r2, r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (!((t1 == 0) || ((t1 + 0x20) == 0))) {
        return sub_2A7FA8(r4, r0 + 0x20);
    }
    return sub_2A8828(r4, 0x54d141);
}

// 0x40ed64: machine-generated draft
// not decompiled yet: sub_2A8928
GFUNC(0x40ed64, u32, sub_40ED64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_2A8928(*G<u32>(r0 + 0x10), ((r1 != 0) ? 1 : r1), r2);
    if (t2 != 0) { t3 = *G<u16>(t2 + 0x6e); }
    return ((t2 != 0) ? t3 : t2);
}

// 0x40ed88: machine-generated draft
// not decompiled yet: sub_2A8928
GFUNC(0x40ed88, u32, sub_40ED88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A8928(r0, r1, r2);
    if (t1 != 0) { t2 = *G<u32>(t1 + 4); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x40ed9c: machine-generated draft
// not decompiled yet: sub_2A7FA8, sub_2A8828, sub_2A8928, sub_2FF23C
GFUNC(0x40ed9c, u32, sub_40ED9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_40ed9c{}, cnd_40ee18{};
    const Frame fr(48);   // 48 bytes of locals
    if (r1 == 0) { t1 = *G<u32>(r0 + 0x210); }
    if (r1 != 0) { t2 = *G<u32>(r0 + 0x3c0); }
    cnd_40ed9c = ((r1 != 0) ? t2 : ((r1 == 0) ? t1 : r7)) <= 0;
    r6 = r0;
    r5 = r1;
    r7 = ((r1 != 0) ? t2 : ((r1 == 0) ? t1 : r7));
    r9 = r2;
    r4 = 0;
    if (cnd_40ed9c) goto L_40ee24;
L_40edc4:
    t3 = (u32)sub_2A8928(r6, r5, r4);
    r8 = fr + 8;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t3 == 0) || ((t3 + 0x20) == 0)) goto L_40ee30;
    t4 = (u32)sub_2A7FA8(r8, r0 + 0x20);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40edf0:
    t5 = *G<u32>(fr + 8);
    t6 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t6;
    t7 = (u32)sub_2FF23C(r9, fr + 0, 8, r3);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_40ee48;
    cnd_40ee18 = r7 > (r4 + 1);
    r4 = r4 + 1;
    if (cnd_40ee18) goto L_40edc4;
L_40ee24:
    return 0xffffffff;
L_40ee30:
    t8 = (u32)sub_2A8828(r8, 0x54d141);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_40edf0;
L_40ee48:
    return r4;
}

// 0x40ee58: machine-generated draft
// not decompiled yet: sub_2A80E0, sub_333F20
GFUNC(0x40ee58, u32, sub_40EE58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_40eea0{};
    const Frame fr(76, 12);   // 64 bytes of locals, 3 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x48);
    r4 = 0;
    r8 = 1;
    r10 = r1;
    r11 = t1;
    r5 = 0xc8a10bf0;
    r9 = 0x54d120;
    r6 = t2;
    r7 = t3;
L_40ee7c:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t4 = *G<u32>(fr + 0x14);
    t6 = (u32)sub_333F20(r10, t4, *G<u32>(fr + 0x18), r11, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = t6;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t6;
    r14 = 0;
    if (t6 == r5) {
        t7 = (u32)sub_2A80E0(1, 0, 0, r3);
        *G<u8>(r9 + 1) = r8;
        cnd_40eea0 = (s32)(r4 + 1) < (s32)3;
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_40eea0) goto L_40ee7c;
    }
    return *G<u32>(fr + 0);
}

// 0x40eed0: machine-generated draft
// not decompiled yet: sub_2A80E0, sub_333F88
GFUNC(0x40eed0, u32, sub_40EED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_40ef1c{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x3c);
    t2 = *G<u32>(fr + 0x38);
    r4 = 0;
    r7 = 1;
    r9 = r1;
    r10 = r2;
    r6 = t1;
    r11 = t2;
    r5 = 0xc8a10bf0;
    r8 = 0x54d120;
L_40eef8:
    t3 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = r6;
    t4 = (u32)sub_333F88(r9, r10, t3, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = t4;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t4;
    r14 = 0;
    if (t4 == r5) {
        t5 = (u32)sub_2A80E0(1, 0, 0, r3);
        *G<u8>(r8 + 1) = r7;
        cnd_40ef1c = (s32)(r4 + 1) < (s32)3;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_40ef1c) goto L_40eef8;
    }
    return *G<u32>(fr + 0);
}

// 0x40ef4c: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x40ef4c, u32, sub_40EF4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    if (r2 == 0) return ((r2 == 0) ? 0xe0e10bfd : r0);
    r0 = ((r2 == 0) ? 0xe0e10bfd : r0);
    *G<u32>(fr + 0xc) = 0;
    t1 = (u32)sub_322234(r1, 0x60);
    *G<u32>(fr + 8) = 0x12;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = r2;
    t5 = vcallx(r0, 13, r1, 0x60, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = 0xfdc00000;
    r2 = 0;
    if (0xfdc00000 != (t5 << 0x16)) {
        t6 = *G<u32>(fr + 0xc);
        r1 = t6;
        r0 = ((t6 == 0) ? 0xc8810bef : r0);
        if (t6 != 0) goto L_40efcc;
    }
L_40efcc:
    return r0;
}

// 0x40efe0: machine-generated draft
// not decompiled yet: sub_2A8FF4, sub_2A9024, sub_32EF44, sub_32F374
EXTRA_RESULTS(0x40efe0, 2)
GFUNC(0x40efe0, u32, sub_40EFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = vcallx(r0, 11, fr + 8, 2, 1, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t17 = xr.s3;
    t16 = xr.s2;
    t15 = xr.s1;
    t14 = xr.s0;
    r1 = t3 & 0x80000000;
    r3 = 0;
    r2 = 0;
    r0 = t3;
    r14 = 0;
    f0 = t14;
    f1 = t15;
    f2 = t16;
    f3 = t17;
    if (!((s32)(t3 & 0x80000000) < 0)) {
        t4 = (u32)sub_2A8FF4(0x36c0, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = ((t4 == 0) ? 0xc8610bf3 : t4);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_32EF44();
            r0 = r4;
            r14 = 0;
            if (t5 == 0) goto L_40f060;
            t6 = (u32)sub_32F374(r0);
            r0 = t6 & 0x80000000;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = 0xe0a1086c;
            if (!((s32)(t6 & 0x80000000) < 0)) goto L_40f074;
            t7 = (u32)sub_2A9024(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = r5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
L_40f060:
    t8 = (u32)sub_2A9024(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return 0xe0810bf8;
L_40f074:
    t9 = *G<u8>(r4 + 0x202c);
    t10 = *G<u8>(r4 + 0x202d);
    t11 = (u32)sub_2A9024(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t12 = *G<u16>(fr + 8);
    t13 = ((t12 < (t9 | (t10 << 8))) ? r5 : ((t12 >= (t9 | (t10 << 8))) ? 0 : t12));
    return t13;
}

// 0x40f0b0: machine-generated draft
// not decompiled yet: sub_2A80E0, sub_334520
GFUNC(0x40f0b0, u32, sub_40F0B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_40f104{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    r4 = 0;
    r6 = 1;
    r8 = r1;
    r9 = r2;
    r11 = t1;
    r5 = 0xc8a10bf0;
    r7 = 0x54d120;
    r10 = r3;
L_40f0d4:
    t2 = (u32)sub_334520(r8, r9, r10, r11);
    *G<u32>(fr + 0) = t2;
    r3 = 0;
    r2 = 0;
    r1 = t2 & 0x80000000;
    r0 = t2;
    r14 = 0;
    if (!(((s32)(t2 & 0x80000000) >= (s32)0) || ((s32)r4 >= (s32)2))) {
        if (r0 == r5) {
            t3 = (u32)sub_2A80E0(1, 0, 0, r3);
            *G<u8>(r7 + 1) = r6;
            cnd_40f104 = (s32)(r4 + 1) < (s32)3;
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_40f104) goto L_40f0d4;
        }
    }
    return *G<u32>(fr + 0);
}

// 0x40f130: machine-generated draft
// not decompiled yet: sub_2A80E0, sub_334A2C
EXTRA_RESULTS(0x40f130, 2)
GFUNC(0x40f130, u32, sub_40F130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = t1;
    t3 = (u32)sub_334A2C(r1, r2, r3, t2, 0.0f, 0.0f, *G<u32>(fr + 0));
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r4 = t1;
    r8 = t2;
    r0 = t3;
    r14 = 0;
    r2 = t3;
    r1 = t3 & 0x80000000;
    r3 = 0;
    if (((s32)(t3 & 0x80000000) < 0)) {
        r1 = 0xc8a10bf0;
        if (r2 == 0xc8a10bf0) {
            t4 = (u32)sub_2A80E0(1, 0, 0, r3);
            *G<u8>(0x54d121) = 1;
            *G<u32>(fr + 0) = r4;
            t5 = (u32)sub_334A2C(r5, r6, r7, r8, 0.0f, 0.0f, *G<u32>(fr + 0));
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x40f1b4: machine-generated draft
GFUNC(0x40f1b4, u32, sub_40F1B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{};
    bool cnd_40f210{};
    t1 = (u32)(s32)*G<s8>(0x130 + r0);
    r12 = ((t1 != 0) ? 0 : 0x130);
    r4 = t1;
    r6 = 0xc8810bef;
    r7 = 0;
    if ((s32)t1 > (s32)0) {
    L_40f1d4:
        t2 = *G<u32>((r0 + ((r12 + (r12 << 1)) << 2)) + 0x70);
        r5 = t2;
        if (t2 == r1) {
            *G<u32>(r2) = *G<u32>((r0 + ((r12 + (r12 << 1)) << 2)) + 0x74);
            *G<u32>(r3) = *G<u32>((r0 + ((r12 + (r12 << 1)) << 2)) + 0x78);
            return 0;
        }
        cnd_40f210 = (s32)r4 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_40f210) goto L_40f1d4;
    }
    *G<u32>(r2) = r7;
    return r6;
}

// 0x40f230: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x40f230, u32, sub_40F230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x134);
    t2 = *G<u32>(r0 + 0x138);
    if (t2 != 0) { t3 = (u32)sub_3216CC(((t2 != 0) ? r1 : t1), t2, ((t1 < r2) ? t1 : r2), r1); }
    return *G<u32>(r0 + 0x134);
}

// 0x40f260: machine-generated draft
// not decompiled yet: sub_316E64, sub_3216CC
GFUNC(0x40f260, u32, sub_40F260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_40f294{};
    t1 = (u32)sub_3216CC(r1, r0, 0x70, r3);
    t3 = (u32)(s32)*G<s8>(0x130 + r0);
    r4 = r0;
    r5 = r1 + 0x70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t3;
    r6 = 0;
    r0 = t1;
    r1 = 0x130;
    if (t3 > 0) {
    L_40f294:
        t4 = (u32)sub_316E64(r5, (r4 + ((r6 + (r6 << 1)) << 2)) + 0x70);
        t5 = *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x78);
        t7 = (u32)sub_3216CC(r5 + 8, t5, *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x74), 0);
        t8 = xr.r1;
        t9 = *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x74);
        cnd_40f294 = r8 > (r6 + 1);
        r0 = (t9 + 3) & 0xfffffffc;
        r7 = r4 + ((r6 + (r6 << 1)) << 2);
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 8) + ((t9 + 3) & 0xfffffffc);
        r6 = r6 + 1;
        if (cnd_40f294) goto L_40f294;
    }
    t10 = *G<u32>(r4 + 0x138);
    r1 = t10;
    if (t10 != 0) {
        t12 = (u32)sub_3216CC(r5, r1, *G<u32>(r4 + 0x134), r3);
        t13 = xr.r1;
        t14 = *G<u32>(r4 + 0x134);
        r2 = 0;
        r0 = t14;
        r1 = t13;
        r3 = 0;
        r14 = 0;
        r5 = r5 + t14;
    }
    t15 = *G<u32>(r4 + 0x13c);
    r1 = t15;
    if (t15 != 0) {
        t16 = (u32)sub_3216CC(r5, r1, 0x20, r3);
        t17 = xr.r1;
        r2 = 0;
        r0 = t16;
        r1 = t17;
        r3 = 0;
        r14 = 0;
    }
    return *G<u32>(r4 + 4);
}

// 0x40f318: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x40f318, u32, sub_40F318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_3216CC(r1, r0, 0x70, r1);
}

// 0x40f32c: machine-generated draft
// not decompiled yet: sub_2FF23C
GFUNC(0x40f32c, u32, sub_40F32C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    r3 = r0;
    r0 = r1;
    if (r1 != 0) {
        t1 = (u32)sub_2FF23C(r0, r3, 8, r3);
        r2 = 0;
        r1 = 0;
        r0 = ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x40f358: machine-generated draft
// not decompiled yet: sub_316E64
GFUNC(0x40f358, u32, sub_40F358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_316E64(r1, r0);
}

// 0x40f368: machine-generated draft
GFUNC(0x40f368, u32, sub_40F368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { *G<u32>(r1) = (u32)((s32)(t1 - t2) >> 1); }
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { t3 = *G<u32>(r0); }
    t4 = (((u32)((s32)(t1 - t2) >> 1) > 0x100) ? 0xe0e046c7 : (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? t3 : r0));
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { *G<u32>(r1 + 4) = t4; }
    return (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? 0 : t4);
}

// 0x40f398: machine-generated draft
GFUNC(0x40f398, u32, sub_40F398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_40f398{}, cnd_40f3b0{}, cnd_40f3c0{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u16>(t1);
    if (t2 == 0) { t3 = *G<u16>(t1 - 2); }
    cnd_40f398 = (t2 == 0) && (((t2 == 0) ? t3 : r2) == 0x2f);
    r0 = t1;
    r1 = t2;
    r2 = ((t2 == 0) ? t3 : r2);
    if (!(cnd_40f398)) {
        if (r1 == 0x2e) { t4 = *G<u16>(r0 + 2); }
        cnd_40f3b0 = (r1 == 0x2e) && (((r1 == 0x2e) ? t4 : r2) == 0);
        r2 = ((r1 == 0x2e) ? t4 : r2);
        if (!(cnd_40f3b0)) {
            if (r1 == 0x2e) { t5 = *G<u16>(r0 + 2); }
            cnd_40f3c0 = (r1 != 0x2e) || (((r1 == 0x2e) ? t5 : r1) != 0x2e);
            r1 = ((r1 == 0x2e) ? t5 : r1);
            if (!(cnd_40f3c0)) {
                t6 = *G<u16>(r0 + 4);
                r0 = t6;
                if (t6 == 0) goto L_40f3e4;
            }
            return 0;
        }
    }
L_40f3e4:
    return 1;
}

// 0x40f3ec: machine-generated draft
GFUNC(0x40f3ec, u32, sub_40F3EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { *G<u32>(r1) = (u32)((s32)(t1 - t2) >> 1); }
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { t3 = *G<u32>(r0); }
    t4 = (((u32)((s32)(t1 - t2) >> 1) > 0x100) ? 0xe0e046c8 : (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? t3 : r0));
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { *G<u32>(r1 + 4) = t4; }
    return (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? 0 : t4);
}

// 0x40f41c: machine-generated draft
// not decompiled yet: sub_316C94
GFUNC(0x40f41c, u32, sub_40F41C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t8{};
    u64 t6{}, t7{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_316C94(0x7cfc8400 + t1, (*G<u32>(r0 + 4) + 0x395f) + (((0x7cfc8400 + t1) < 0x7cfc8400) ? 1 : 0), 0x5265c00, 0);
    t5 = xr.r2;
    t6 = (u64)(s64)(s32)0x10624dd3 * (s64)(s32)t5;
    t7 = (((u64)((u32)((s32)(u32)(t6 >> 32) >> 6) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)((u32)((s32)(u32)(t6 >> 32) >> 6) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)));
    t8 = ((u32)((s32)(u32)(t7 >> 32) >> 5) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t7 >> 32) >> 5) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) << 4);
    return ((u32)((s32)(u32)(t6 >> 32) >> 6) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) + (t8 << 2);
}

// 0x40f488: machine-generated draft
// not decompiled yet: sub_2A74C8, sub_2A7838, sub_3216CC
GFUNC(0x40f488, u32, sub_40F488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_40f4d4{}, cnd_40f548{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 0x60);
    r7 = r0;
    r4 = r1;
    r5 = r2;
    r6 = r3;
    r0 = t1;
    if (t1 == 0) goto L_40f52c;
    r8 = 0x8001000a;
    if (r5 == 0) goto L_40f584;
    t2 = (u32)sub_2A74C8(r0, 0x4b8c60, r2, r3);
    if (t2 != 0) { t3 = *G<u32>(r4 + 0x60); }
    r1 = t3;
    r0 = t2;
    r2 = 0;
    r3 = 0x80050003;
    r14 = 0;
    if ((t2 == 0) || (t3 == t2)) goto L_40f514;
    cnd_40f4d4 = (u32)((s32)(r0 - r1) >> 1) == 0;
    r2 = r0 - r1;
    r4 = (u32)((s32)(r0 - r1) >> 1);
    r0 = 0;
    if (cnd_40f4d4) goto L_40f554;
L_40f4e4:
    t4 = *G<u16>(r1 + (r0 << 1));
    t5 = ((t4 - 0x41) >= 0x1a) && ((((t4 - 0x41) >= 0x1a) ? (t4 - 0x61) : (t4 - 0x41)) >= 0x1a);
    t6 = ((t5 != 0) ? (t4 - 0x30) : (((t4 - 0x41) >= 0x1a) ? (t4 - 0x61) : (t4 - 0x41)));
    t7 = ((t4 - 0x41) >= 0x1a) && ((((t4 - 0x41) >= 0x1a) ? (t4 - 0x61) : (t4 - 0x41)) >= 0x1a);
    t8 = ((t7 != 0) ? (t6 < 0xa) : (((t4 - 0x41) < 0x1a) || ((((t4 - 0x41) >= 0x1a) ? (t4 - 0x61) : (t4 - 0x41)) < 0x1a)));
    r2 = t4;
    r12 = t6;
    if (t8 != 0) goto L_40f548;
    if ((r2 == 0x2d) || (r2 == 0x5f)) goto L_40f548;
L_40f514:
    *G<u32>(fr + 0) = r3;
    t9 = (u32)sub_2A7838(r7, fr + 0);
    return t9;
L_40f52c:
    *G<u32>(fr + 0) = 0x8001000c;
    t10 = (u32)sub_2A7838(r7, fr + 0);
    return t10;
L_40f548:
    cnd_40f548 = (r0 + 1) < r4;
    r0 = r0 + 1;
    if (cnd_40f548) goto L_40f4e4;
L_40f554:
    if (r5 != 0) {
        r0 = r4 + 1;
        if ((r4 + 1) <= r6) goto L_40f59c;
        *G<u32>(fr + 0) = 0x8001000f;
        t11 = (u32)sub_2A7838(r7, fr + 0);
        return t11;
    }
L_40f584:
    *G<u32>(fr + 0) = r8;
    t12 = (u32)sub_2A7838(r7, fr + 0);
    return t12;
L_40f59c:
    t13 = (u32)sub_3216CC(r5, r1, r4 << 1, r3);
    *G<u16>(r5 + (r4 << 1)) = 0;
    *G<u32>(fr + 8) = 0x10001;
    t15 = (u32)sub_2A7838(r7, fr + 8);
    return t15;
}

// 0x40f5e8: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x40f5e8, u32, sub_40F5E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_269078(r0, t1 + 0x40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2 & 0xff;
}

// 0x40f60c: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x40f60c, u32, sub_40F60C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    return sub_269078(r0, t1 + 0x18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x40f62c: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x40f62c, u32, sub_40F62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_269078(r0, t1 + 0x50, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return ((t2 != 0) ? 1 : t2);
}

// 0x40f654: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x40f654, u32, sub_40F654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_269078(r0, t1 + 0x48, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2 & 0xff;
}

// 0x40f678: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x40f678, u32, sub_40F678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_269078(r0, t1 + 0x58, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return ((t2 != 0) ? 1 : t2);
}

// 0x40f6a0: machine-generated draft
// not decompiled yet: sub_292E70
GFUNC(0x40f6a0, u32, sub_40F6A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    if (*G<u8>(r0 + 0x65) == 0) { t2 = (u32)sub_292E70(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    return *G<u32>(r0 + 0x60);
}

// 0x40f6bc: machine-generated draft
// not decompiled yet: sub_2A7650
GFUNC(0x40f6bc, u32, sub_40F6BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{};
    if (*G<u8>(r0 + 0x64) == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t3 = (u32)(s32)*G<s8>(r0 + 0x66);
    return t3;
}
