// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x38b5b0: machine-generated draft
GFUNC(0x38b5b0, u32, sub_38B5B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{};
    bool cnd_38b5c8{}, cnd_38b5e8{};
    r4 = 0xedb88320;
    r3 = 0;
    r5 = r0 + 4;
L_38b5c0:
    r1 = r3;
    r12 = 4;
L_38b5c8:
    t1 = (((r1 & 1) == 0) ? (r1 >> 1) : (((r1 & 1) != 0) ? (r4 ^ (r1 >> 1)) : r2));
    t2 = (((t1 & 1) == 0) ? (t1 >> 1) : (((t1 & 1) != 0) ? (r4 ^ (t1 >> 1)) : r1));
    cnd_38b5c8 = r12 != 1;
    r2 = t1;
    r1 = t2;
    r12 = r12 - 1;
    if (cnd_38b5c8) goto L_38b5c8;
    *G<u32>(r5 + (r3 << 2)) = r1;
    cnd_38b5e8 = (r3 + 1) < 0x100;
    r3 = r3 + 1;
    if (cnd_38b5e8) goto L_38b5c0;
    return r0;
}

// 0x38b604: machine-generated draft
GFUNC(0x38b604, u32, sub_38B604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t10{}, t3{}, t4{}, t9{};
    u64 t1{}, t2{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_38b604{}, cnd_38b6dc{};
    cnd_38b604 = r0 <= 3;
    r2 = r0;
    r0 = ((r0 <= 3) ? 3 : r0);
    if (!(cnd_38b604)) {
        r3 = r2 | 1;
        if (r2 > 0x13) {
            r4 = 0xaaaaaaab;
            r7 = 0xcccccccd;
            r5 = 0x49249249;
            r8 = 0xba2e8ba3;
            r9 = 0x4ec4ec4f;
            r10 = 0xf0f0f0f1;
            r1 = 0;
        L_38b640:
            r0 = r2 + r1;
            if (((r2 + r1) & 1) != 0) {
                t1 = (u64)r4 * (u64)r0;
                r6 = (u32)t1;
                r12 = (((u32)(t1 >> 32) >> 1) - (((u32)(t1 >> 32) >> 1) << 2)) + r0;
                if (((((u32)(t1 >> 32) >> 1) - (((u32)(t1 >> 32) >> 1) << 2)) + r0) != 0) {
                    t2 = (u64)r7 * (u64)r0;
                    t3 = ((0 - ((u32)(t2 >> 32) >> 2)) + ((0 - ((u32)(t2 >> 32) >> 2)) << 2)) + r0;
                    t4 = (((0 - ((u32)(t2 >> 32) >> 2)) + ((0 - ((u32)(t2 >> 32) >> 2)) << 2)) + r0) == 0;
                    r6 = (u32)t2;
                    r12 = t3;
                    if (t4 == 0) {
                        t5 = (((u64)0 << 32) | 0x49249249) + (u64)r0 * r5;
                        r6 = (u32)t5;
                        r12 = (((u32)(t5 >> 32) >> 1) - (((u32)(t5 >> 32) >> 1) << 3)) + r0;
                        if (((((u32)(t5 >> 32) >> 1) - (((u32)(t5 >> 32) >> 1) << 3)) + r0) != 0) {
                            t6 = (u64)r8 * (u64)r0;
                            r11 = (u32)t6;
                            r6 = (u32)(t6 >> 32) >> 3;
                            r12 = (0xfffffff5 * ((u32)(t6 >> 32) >> 3)) + r0;
                            if (((0xfffffff5 * ((u32)(t6 >> 32) >> 3)) + r0) != 0) {
                                t7 = (u64)r9 * (u64)r0;
                                r11 = (u32)t7;
                                r6 = (u32)(t7 >> 32) >> 2;
                                r12 = (0xfffffff3 * ((u32)(t7 >> 32) >> 2)) + r0;
                                if (((0xfffffff3 * ((u32)(t7 >> 32) >> 2)) + r0) != 0) {
                                    t8 = (u64)r10 * (u64)r0;
                                    t9 = ((0 - ((u32)(t8 >> 32) >> 4)) + ((0 - ((u32)(t8 >> 32) >> 4)) << 4)) + r0;
                                    t10 = (((0 - ((u32)(t8 >> 32) >> 4)) + ((0 - ((u32)(t8 >> 32) >> 4)) << 4)) + r0) != 0;
                                    r6 = (u32)t8;
                                    r12 = t9;
                                    if (t10 != 0) goto L_38b6ec;
                                }
                            }
                        }
                    }
                }
            }
            cnd_38b6dc = (r1 + 1) < 0x64;
            r1 = r1 + 1;
            if (cnd_38b6dc) goto L_38b640;
        }
        r0 = r3;
    }
L_38b6ec:
    return r0;
}

// 0x38b70c: machine-generated draft
// not decompiled yet: sub_31F33C, sub_3216CC
GFUNC(0x38b70c, u32, sub_38B70C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_38b70c{};
    const Frame fr(52, 12);   // 40 bytes of locals, 3 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    t1 = *G<u32>(fr + 0x2c);
    t2 = *G<u32>(r0 + 0x10);
    cnd_38b70c = (r1 == 0) || (r2 == 0);
    r5 = r0;
    r6 = r1;
    r10 = r0 + 0x100;
    r8 = r2;
    r9 = t1;
    r7 = 0xffffffff;
    r4 = 0;
    r0 = t2;
    r1 = r3;
    if (!(cnd_38b70c)) {
        if (r0 == 0) goto L_38b774;
    } else {
        if (r0 == 0) goto L_38b864;
    }
    *G<u32>(r5 + 0x120) = r7;
    *G<u32>(r5 + 0x124) = r7;
    *G<u32>(r5 + 0x128) = r7;
    *G<u32>(r5 + 0x12c) = r7;
    *G<u32>(r5 + 0x130) = 0;
    *G<u16>(r10 + 0x34) = 5;
    r5 = r5 + 0x12c;
    r0 = 0;
    r1 = 5;
    goto L_38b8c4;
L_38b774:
    if (r1 == 0) { *G<u32>(r5 + 0x120) = r7; }
    if (r1 != 0) {
        t3 = *G<u16>(r5 + 0x20);
        r0 = (t3 << 1) + 5;
        r2 = (t3 << 1) + 2;
        r11 = ((t3 << 1) + 5) & 0xfffffffc;
        if ((((t3 << 1) + 5) & 0xfffffffc) > r8) goto L_38b860;
        t4 = (((r3 < r6) && (r6 < ((r3 < r6) ? (r1 + r2) : r0))) ? (r6 - r1) : r2);
        t5 = (u32)sub_3216CC(r6, r1, t4, r3);
        t6 = xr.r1;
        *G<u32>(r5 + 0x120) = r4;
        r0 = t5;
        r2 = 0;
        r1 = t6;
        r3 = 0;
        r14 = 0;
        r4 = r11;
    }
    t7 = *G<u32>(fr + 0x28);
    if (t7 == 0) { *G<u32>(r5 + 0x124) = r7; }
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u16>(r5 + 0x22);
        r0 = ((t8 * 0xa6) + 3) & 0xfffffffc;
        r1 = 0xa6;
        r2 = t8 * 0xa6;
        r11 = r4 + (((t8 * 0xa6) + 3) & 0xfffffffc);
        if ((r4 + (((t8 * 0xa6) + 3) & 0xfffffffc)) > r8) goto L_38b860;
        t10 = (u32)sub_3216CC(r6 + r4, *G<u32>(fr + 0x28), r2, r3);
        t11 = xr.r1;
        *G<u32>(r5 + 0x124) = r4;
        r1 = t11;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r11;
    }
    if (r9 == 0) { *G<u32>(r5 + 0x128) = r7; }
    if (r9 != 0) {
        r0 = r4 + 0x44;
        r2 = 0x44;
        if ((r4 + 0x44) > r8) goto L_38b860;
        t12 = (r9 < (r6 + r4)) && ((r6 + r4) < ((r9 < (r6 + r4)) ? (r9 + 0x44) : r1));
        t13 = (u32)sub_3216CC(r6 + r4, r9, ((t12 != 0) ? ((r6 + r4) - r9) : r2), r3);
        t14 = xr.r1;
        *G<u32>(r5 + 0x128) = r4;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x44;
    }
    t15 = *G<u32>(fr + 0x30);
    if (t15 == 0) { *G<u32>(r5 + 0x12c) = r7; }
    r0 = t15;
    if (t15 == 0) goto L_38b890;
    r2 = 0xa46c;
    r1 = r4 + 0xa46c;
    if ((r4 + 0xa46c) <= r8) goto L_38b868;
L_38b860:
    r0 = 0;
L_38b864:
    return r0;
L_38b868:
    t16 = ((r0 < (r6 + r4)) ? (((r0 < (r6 + r4)) ? (r0 + 0xa400) : r1) + 0x6c) : ((r0 < (r6 + r4)) ? (r0 + 0xa400) : r1));
    t17 = (((r0 < (r6 + r4)) && ((r6 + r4) < t16)) ? ((r6 + r4) - r0) : r2);
    t18 = (u32)sub_3216CC(r6 + r4, r0, t17, r6 + r4);
    t19 = xr.r1;
    *G<u32>(r5 + 0x12c) = r4;
    r3 = 0;
    r1 = t19;
    r2 = 0;
    r0 = t18;
    r14 = 0;
L_38b890:
    *G<u16>(r10 + 0x1e) = 0;
    *G<u16>(r10 + 0x36) = 0;
    *G<u16>(r10 + 0x4a) = 0;
    *G<u16>(r5 + 0x352) = 0;
    t20 = (u32)sub_31F33C(r5 + 0x355, 0xab);
    *G<u32>(r5 + 0x130) = r8;
    *G<u16>(r10 + 0x34) = 5;
    r0 = 5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38b8c4:
    return 1;
}

// 0x38b8d0: machine-generated draft
// not decompiled yet: sub_31F33C, sub_322234
GFUNC(0x38b8d0, u32, sub_38B8D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u16>(r0 + 0x20) = 0xfde8;
    *G<u16>(r0 + 0x22) = 0;
    *G<u16>(r0 + 0x24) = 0;
    t1 = (u32)sub_31F33C(r0 + 0x26, 0x66);
    *G<u32>(r0 + 0x8c) = 0;
    t2 = (u32)sub_322234(r0 + 0x90, 0x82);
    *G<u8>(r0 + 0x112) = 0;
    *G<u8>(r0 + 0x113) = 1;
    *G<u8>(r0 + 0x114) = 0;
    *G<u8>(r0 + 0x115) = 1;
    *G<u8>(r0 + 0x116) = 0;
    *G<u8>(r0 + 0x117) = 1;
    *G<u8>(r0 + 0x118) = 0;
    *G<u8>(r0 + 0x119) = 0;
    *G<u8>(r0 + 0x11a) = 0;
    *G<u8>(r0 + 0x11b) = 0;
    *G<u8>(r0 + 0x11c) = 1;
    *G<u8>(r0 + 0x11d) = 0;
    *G<u8>(r0 + 0x354) = 0;
    *G<u32>(r0 + 0x120) = 0xffffffff;
    *G<u32>(r0 + 0x124) = 0xffffffff;
    *G<u32>(r0 + 0x128) = 0xffffffff;
    *G<u32>(r0 + 0x12c) = 0xffffffff;
    *G<u32>(r0 + 0x130) = 0;
    *G<u16>(r0 + 0x134) = 0;
    *G<u32>(r0 + 0x138) = 0xffffffff;
    *G<u32>(r0 + 0x13c) = 0xffffffff;
    *G<u32>(r0 + 0x140) = 0xffffffff;
    *G<u32>(r0 + 0x144) = 0xffffffff;
    *G<u16>(r0 + 0x148) = 0;
    *G<u32>(r0 + 0x14c) = 0;
    return sub_322234(r0 + 0x150, 0x202);
}

// 0x38b9ac: machine-generated draft
GFUNC(0x38b9ac, u32, sub_38B9AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 == 0) { t2 = *G<u16>(r0 + 0x20); }
    r3 = ((t1 == 0) ? t2 : t1);
    if (t1 != 0) {
        return ((r3 < 3) ? 0 : ((r3 >= 3) ? 0xffffffff : r0));
    }
    t4 = ((3 + ((*G<u16>(r0 + 0x22) * 0x53) << 1)) & 0xfffffffc) + ((5 + (r3 << 1)) & 0xfffffffc);
    t5 = *G<u32>(r0 + 0x1c);
    t6 = ((r2 != 0) ? (((r1 != 0) ? (t4 + 0x44) : t4) + 0xa400) : ((r1 != 0) ? (t4 + 0x44) : t4));
    t7 = (((t5 & 1) != 0) ? (((5 + (r3 << 1)) & 0xfffffffc) + 0x44) : ((5 + (r3 << 1)) & 0xfffffffc));
    t8 = (((t5 & 2) != 0) ? ((((t5 & 2) != 0) ? (t7 + 0xa400) : t7) + 0x6c) : (((t5 & 2) != 0) ? (t7 + 0xa400) : t7));
    t9 = ((((r2 != 0) ? (t6 + 0x6c) : t6) >= t8) ? ((r2 != 0) ? (t6 + 0x6c) : t6) : t8);
    return ((t9 + 0xfff) >> 0xc) << 0xc;
}

// 0x38ba48: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_2A909C, sub_31D9B0, sub_332010, sub_38B70C, sub_38BCF0, sub_38C080, sub_38C230
GFUNC(0x38ba48, u32, sub_38BA48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<u32>(fr + 0x4c);
    t2 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t3 = *G<u32>(0x54d010);
    t4 = *G<u32>(fr + 0x48);
    t5 = *G<u32>(fr + 0x44);
    t6 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t4;
    *G<u32>(fr + 8) = t1;
    t7 = (u32)sub_38B70C(r1, r2, r3, t6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r4 = t3;
    r10 = r0;
    r6 = 0;
    r7 = t2;
    r8 = r2;
    r5 = r1;
    r9 = r3;
    r14 = 0;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_38C230(0x401, 0, r2);
        t9 = ((t8 >> 0x1f) != 0) && (t8 != (((t8 >> 0x1f) != 0) ? 0xc8a0cffc : (t8 >> 0x1f)));
        if (t9 != 0) { t10 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if (t9 != 0) { t11 = xr.r1; }
        if (t9 != 0) { t12 = xr.s0; }
        if ((r8 != 0) && (r9 != 0)) { t13 = *G<u32>(r5 + 0x130); }
        t14 = (((r8 != 0) && (r9 != 0)) ? ((((r8 != 0) && (r9 != 0)) ? t13 : ((t9 != 0) ? t10 : t8)) == 0) : ((r8 == 0) || (r9 == 0)));
        r0 = (((r8 != 0) && (r9 != 0)) ? t13 : ((t9 != 0) ? t10 : t8));
        r1 = ((t9 != 0) ? t11 : (((t8 >> 0x1f) != 0) ? 0xc8a0cffc : (t8 >> 0x1f)));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t12;
        r11 = 0x5fdab0;
        if (t14 == 0) {
            *G<u32>(fr + 0) = 3;
            t15 = (u32)sub_332010(0x5fdab0, r8, r9, 3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t16 = *G<u32>(r11 + 0x14);
            r0 = t15;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = t16;
        }
        t17 = *G<u32>(r5 + 0x18);
        if ((t17 & 0x20) != 0) { *G<u32>(0x54d2f0) = r7; }
        r8 = 0x54d2f0;
        r0 = t17;
        if (!(((t17 & 0x20) == 0) || (r7 == 0))) {
            t18 = (u32)sub_38BCF0(0x38bb8c, 0);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t19 = (u32)sub_38C080(0x400 | (u32)((s32)0x400 >> 0xa), r5, 0x400, r4);
        t20 = *G<u32>(r8 + 8);
        t21 = *G<u32>(r8 + 0xc);
        *G<u32>(fr + 8) = t20;
        *G<u32>(fr + 0xc) = t21;
        *G<u32>(fr + 0) = r6;
        t22 = (u32)sub_31D9B0(fr + 0x14, r5, 0x400, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        *G<u8>(r10) = t22;
        t23 = *G<u32>(r11 + 0x14);
        if (t23 != 0) { t24 = (u32)sub_2A909C(((t23 != 0) ? 0x5fdab0 : t23), 0, 0, 0); }
        if (t23 != 0) { t25 = xr.r1; }
        r2 = 0;
        r3 = 0;
        r1 = t25;
        r0 = 1;
        r14 = 0;
    }
    return r0;
}

// 0x38bb8c: machine-generated draft
// not decompiled yet: sub_2FF2BC, sub_38BDD8

// 0x38bc4c: machine-generated draft
// not decompiled yet: sub_125D78, sub_125DFC, sub_126098, sub_316704, sub_31684C, sub_31DE5C
GFUNC(0x38bc4c, u32, sub_38BC4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_31DE5C(0, 0, r2);
    t2 = *G<u32>(0x54d0b0);
    if (t2 != 0) { t3 = *G<u32>(0x54d0f0); }
    if (t2 != 0) { t4 = fcall(t2, ((t2 != 0) ? t3 : 0x54d078)); }
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_125D78(2, 0, fr + 8, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    t6 = *G<u32>(fr + 8);
    if (t6 != 0) { t7 = *G<u32>(fr + 4); }
    r1 = t7;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x54d010;
    if (!((t6 != 0) && (t6 != t7))) {
        t8 = (u32)sub_31684C(0, 0, r2);
        t10 = (u32)sub_316704(0, 0, *G<u32>(r4));
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t11 = (u32)sub_126098(r0, 0, r2);
        t12 = *G<u32>(fr + 8);
        t14 = (u32)sub_125DFC(t12, 0, 0, *G<u32>(r4));
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x38bcf0: machine-generated draft
GFUNC(0x38bcf0, u32, sub_38BCF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d08c) = r0;
    *G<u32>(0x54d0cc) = r1;
    return r0;
}

// 0x38bd04: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x38bd04, u32, sub_38BD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_320294(0x5fd660, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(r0);
    if (t3 == 0) { t4 = *G<u32>(r0 + 4); }
    r4 = r0;
    r5 = 0x5fd660;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t3 == 0) ? t4 : t3);
    if (!((t3 != 0) || (((t3 == 0) ? t4 : t3) != 0))) {
        t5 = *G<u32>(0x54d07c);
        r3 = 0x54d078;
        r0 = t5;
        if (t5 != r4) goto L_38bd48;
    }
    return sub_320240(r5);
L_38bd48:
    if (r0 != 0) { t6 = *G<u32>(r4 + 0x10); }
    r1 = ((r0 != 0) ? t6 : r1);
    r12 = 0;
    if (r0 == 0) goto L_38bd90;
L_38bd58:
    t7 = *G<u32>(r0 + 0x10);
    r2 = t7;
    if ((s32)t7 <= (s32)r1) goto L_38bda8;
    t8 = *G<u32>(r0);
    *G<u32>(r4 + 4) = r0;
    *G<u32>(r4) = t8;
    t9 = *G<u32>(r0);
    if (t9 == 0) { *G<u32>(r3 + 4) = r4; }
    if (t9 != 0) { *G<u32>(t9 + 4) = r4; }
    *G<u32>(r0) = r4;
    return sub_320240(r5);
L_38bd90:
    *G<u32>(r3 + 4) = r4;
    *G<u32>(r3 + 8) = r4;
    *G<u32>(r4) = r12;
    return sub_320240(r5);
L_38bda8:
    t10 = *G<u32>(r0 + 4);
    r0 = t10;
    if (t10 != 0) goto L_38bd58;
    t11 = *G<u32>(r3 + 8);
    *G<u32>(t11 + 4) = r4;
    *G<u32>(r4) = t11;
    *G<u32>(r4 + 4) = r12;
    *G<u32>(r3 + 8) = r4;
    return sub_320240(r5);
}

// 0x38bdd8: machine-generated draft
// not decompiled yet: sub_31A0DC
GFUNC(0x38bdd8, u32, sub_38BDD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = t2;
    t3 = (u32)sub_31A0DC(r0, 5, r1, r2, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t3;
}

// 0x38be10: machine-generated draft
// not decompiled yet: sub_1349D0, sub_134A34, sub_134BB4, sub_134CAC, sub_134DF4, sub_2894CC, sub_2A909C, sub_31A0DC, sub_38C1E4
GFUNC(0x38be10, u32, sub_38BE10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t4{}, t7{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_1349D0(fr + 0x30);
    t2 = *G<u32>(0x54d108);
    t4 = (u32)sub_134A34(r0, 0, t2, *G<u32>(0x54d10c));
    *G<u32>(0x5fd650) = *G<u32>(fr + 0x38);
    *G<u32>(0x5fd65c) = *G<u32>(fr + 0x48);
    t7 = *G<u32>(fr + 0x30);
    t8 = *G<u32>(fr + 0x34);
    if (t7 != t8) { *G<u8>(0x5fd644) = ((t7 != t8) ? 1 : t7); }
    if (t7 == t8) { *G<u8>(0x5fd644) = 0; }
    t9 = (u32)sub_134CAC(0x5fd640);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u8>(fr + 0x28) = 0;
    t10 = *G<u32>(0x54d108);
    t11 = *G<u32>(0x54d10c);
    *G<u32>(fr + 8) = t10;
    *G<u32>(fr + 0xc) = t11;
    *G<u32>(fr + 0) = *G<u32>(0x54d010);
    t13 = (u32)sub_31A0DC(r0, 2, 0x5fd640, 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<u32>(fr + 4) = 0;
    t15 = (u32)sub_134BB4(r0, fr + 4);
    t16 = *G<u32>(fr + 4);
    t18 = (u32)sub_38C1E4(fr + 0x10, t16, *G<u32>(0x5fd640), 3);
    t20 = (u32)sub_2894CC(*G<u32>(fr + 0x18), fr + 0x30, 0x5fd640, 0, 0.0f);
    t21 = (u32)sub_2A909C(fr + 0x10, 0, 0, 0);
    t23 = (u32)sub_134DF4(0x5fd640, 0x20, 0);
    t24 = (u32)sub_2A909C(fr + 0x10, 0, 0, 0);
    t25 = xr.r1;
    t26 = *G<u32>(fr + 0x24);
    r6 = r0;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x54d108;
    r5 = 0x5fd640;
    r4 = 0;
    r0 = t26;
    if (t26 != 0) {
        t27 = os_close(r0);
        *G<u32>(fr + 0x24) = r4;
        r0 = t27;
    }
    return r4;
}

// 0x38bf30: machine-generated draft
GFUNC(0x38bf30, u32, sub_38BF30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t7{}, t9{};
    bool cnd_38bf38{};
    r4 = 4;
L_38bf38:
    t1 = *G<u32>(r3 + (r4 << 2));
    *G<u32>(r0) = *G<u32>(r1 + (t1 << 2));
    *G<u32>(r0 + 4) = *G<u32>((r1 + (t1 << 2)) + (r2 << 2));
    *G<u32>(r0 + 8) = *G<u32>((r1 + (t1 << 2)) + 4);
    *G<u32>(r0 + 0xc) = *G<u32>(((r1 + (t1 << 2)) + (r2 << 2)) + 4);
    *G<u32>(r0 + 0x10) = *G<u32>((r1 + (t1 << 2)) + (r2 << 3));
    t7 = *G<u32>(((r1 + (t1 << 2)) + (r2 << 3)) + (r2 << 2));
    *G<u32>(r0 + 0x14) = t7;
    *G<u32>(r0 + 0x18) = *G<u32>(((r1 + (t1 << 2)) + (r2 << 3)) + 4);
    t9 = *G<u32>((((r1 + (t1 << 2)) + (r2 << 3)) + (r2 << 2)) + 4);
    *G<u32>(r0 + 0x1c) = t9;
    cnd_38bf38 = (s32)(r4 - 1) > (s32)0;
    r12 = t9;
    r4 = r4 - 1;
    r5 = t7;
    r6 = ((r1 + (t1 << 2)) + (r2 << 3)) + (r2 << 2);
    r0 = r0 + 0x20;
    if (cnd_38bf38) goto L_38bf38;
    return r0;
}

// 0x38bfa0: machine-generated draft
GFUNC(0x38bfa0, u32, sub_38BFA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_38bfa8{};
    r4 = 4;
L_38bfa8:
    t1 = *G<u32>(r3 + (r4 << 2));
    *G<u32>(r0) = *G<u32>(r1 + (t1 << 2));
    t3 = *G<u32>((r1 + (t1 << 2)) + 4);
    *G<u32>(r0 + 4) = (u32)(u16)t3 | (*G<u32>((r1 + (t1 << 2)) + (r2 << 2)) << 0x10);
    t5 = *G<u32>((r1 + (t1 << 2)) + (r2 << 2));
    *G<u32>(r0 + 8) = (t5 >> 0x10) | (*G<u32>(((r1 + (t1 << 2)) + (r2 << 2)) + 4) << 0x10);
    t7 = *G<u32>((r1 + (t1 << 2)) + 4);
    *G<u32>(r0 + 0xc) = (t7 >> 0x10) | (*G<u32>((r1 + (t1 << 2)) + 8) << 0x10);
    t9 = *G<u32>((r1 + (t1 << 2)) + 8);
    *G<u32>(r0 + 0x10) = ((t9 >> 0x10) & 0xffff) | (*G<u32>(((r1 + (t1 << 2)) + (r2 << 2)) + 4) & 0xffff0000);
    *G<u32>(r0 + 0x14) = *G<u32>(((r1 + (t1 << 2)) + (r2 << 2)) + 8);
    *G<u32>(r0 + 0x18) = *G<u32>((r1 + (t1 << 2)) + (r2 << 3));
    t13 = *G<u32>(((r1 + (t1 << 2)) + (r2 << 3)) + 4);
    *G<u32>(r0 + 0x1c) = (u32)(u16)t13 | (*G<u32>(((r1 + (t1 << 2)) + (r2 << 3)) + (r2 << 2)) << 0x10);
    t15 = *G<u32>(((r1 + (t1 << 2)) + (r2 << 3)) + (r2 << 2));
    *G<u32>(r0 + 0x20) = (t15 >> 0x10) | (*G<u32>((((r1 + (t1 << 2)) + (r2 << 3)) + (r2 << 2)) + 4) << 0x10);
    t17 = *G<u32>(((r1 + (t1 << 2)) + (r2 << 3)) + 4);
    t18 = *G<u32>(((r1 + (t1 << 2)) + (r2 << 3)) + 8);
    *G<u32>(r0 + 0x24) = (t17 >> 0x10) | (t18 << 0x10);
    t19 = *G<u32>(((r1 + (t1 << 2)) + (r2 << 3)) + 8);
    t20 = *G<u32>((((r1 + (t1 << 2)) + (r2 << 3)) + (r2 << 2)) + 4);
    *G<u32>(r0 + 0x28) = ((t19 >> 0x10) & 0xffff) | (t20 & 0xffff0000);
    t21 = *G<u32>((((r1 + (t1 << 2)) + (r2 << 3)) + (r2 << 2)) + 8);
    *G<u32>(r0 + 0x2c) = t21;
    cnd_38bfa8 = (s32)(r4 - 1) > (s32)0;
    r12 = t21;
    r4 = r4 - 1;
    r5 = ((r1 + (t1 << 2)) + (r2 << 3)) + (r2 << 2);
    r6 = t20;
    r0 = r0 + 0x30;
    r7 = t18;
    if (cnd_38bfa8) goto L_38bfa8;
    return r0;
}

// 0x38c080: machine-generated draft
// not decompiled yet: sub_312300, sub_312338, sub_312348, sub_3164DC, sub_31DDC0, sub_31DDD4, sub_31DFD0, sub_31E1EC, sub_31FFF4, sub_3202CC, sub_32030C, sub_3203E4, sub_38BE10, sub_38C31C
GFUNC(0x38c080, u32, sub_38C080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t16{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = (u32)sub_3202CC();
    r6 = r3;
    r10 = r0;
    r11 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_3164DC();
        r0 = ((t2 == 0) ? 0xc8a0cc04 : t2);
        r14 = 0;
        if (t2 == 0) goto L_38c1c4;
    }
    t3 = (u32)sub_3202CC();
    r0 = 1;
    r14 = 0;
    if (t3 != 0) {
        *G<u8>(0x54d009) = r0;
        t4 = (u32)sub_312348();
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_38BE10(r10);
    t6 = (u32)sub_31DDD4(0);
    t7 = (u32)sub_312338();
    if (t7 != 0) { t8 = (u32)sub_312300(((t7 != 0) ? 1 : t7), 0, 0); }
    r0 = ((t7 != 0) ? t8 : ((t7 != 0) ? 1 : t7));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r7 = 0xc8a0cff0;
    r8 = 0xe0a0cc08;
    r9 = 0xc8a0cc02;
L_38c104:
    t9 = (u32)sub_3203E4(0, 0, r2);
    t11 = (u32)sub_38C31C(r10, r11, *G<u32>(fr + 8), r6);
    t12 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (((t11 != r7) && (t11 != r8)) ? (t11 == r9) : ((t11 == r7) || (t11 == r8)));
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t11;
    if (t13 == 0) {
        if (r5 == 0) goto L_38c190;
        t14 = (u32)sub_312338();
        if (t14 == 0) { t15 = (u32)sub_31E1EC(((t14 == 0) ? 1 : t14)); }
        r0 = ((t14 == 0) ? t15 : ((t14 == 0) ? 1 : t14));
        r14 = 0;
        goto L_38c1a4;
    }
    t16 = (u64)0xa * (u64)0xf4240;
    t17 = (u32)sub_31DFD0((u32)t16, (0xa * 0) + (((u32)((s32)0xa >> 0x1f) * 0xf4240) + (u32)(t16 >> 32)), 0, 0);
    t18 = xr.r1;
    r1 = t18;
    r3 = 0;
    r2 = 0;
    r0 = t17;
    r4 = (u32)(t16 >> 32);
    r14 = 0;
    goto L_38c104;
L_38c190:
    t19 = (u32)sub_312338();
    if (t19 != 0) { t20 = (u32)sub_312300(((t19 != 0) ? 1 : t19), 0, r2); }
    r0 = ((t19 != 0) ? t20 : ((t19 != 0) ? 1 : t19));
    r14 = 0;
L_38c1a4:
    if ((r4 >> 0x1f) != 0) { t21 = (u32)sub_31FFF4(r4, 0x38c1b0); }
    t22 = (u32)sub_31DDC0();
    r0 = r4;
    r1 = 0;
    r2 = r4 >> 0x1f;
    r14 = 0;
L_38c1c4:
    return r0;
}

// 0x38c1e4: machine-generated draft
// not decompiled yet: sub_3320A4
GFUNC(0x38c1e4, u32, sub_38C1E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 3;
    t1 = (u32)sub_3320A4(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t1;
}

// 0x38c1f8: machine-generated draft
// not decompiled yet: sub_32030C, sub_3203E4, sub_38C36C
GFUNC(0x38c1f8, u32, sub_38C1F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_3203E4(0, 0, r2);
    t2 = (u32)sub_38C36C(1, r0);
    t3 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x38c230: machine-generated draft
// not decompiled yet: sub_312300, sub_312338, sub_31DE4C, sub_31DFD0, sub_31E1EC, sub_32030C, sub_3203E4, sub_38C3A4
GFUNC(0x38c230, u32, sub_38C230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t10{};
    t1 = (u32)sub_31DE4C(4);
    t2 = (u32)sub_312338();
    if (t2 != 0) { t3 = (u32)sub_312300(((t2 != 0) ? 1 : t2), 0, r2); }
    r9 = r0;
    r1 = 0;
    r14 = 0;
    r5 = t2;
    r6 = 0xc8a0cff0;
    r7 = 0xe0a0cc08;
    r8 = 0xc8a0cc02;
    r0 = ((t2 != 0) ? t3 : ((t2 != 0) ? 1 : t2));
L_38c25c:
    t4 = (u32)sub_3203E4(0, 0, r2);
    t5 = (u32)sub_38C3A4(r9);
    t6 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (((t5 != r6) && (t5 != r7)) ? (t5 == r8) : ((t5 == r6) || (t5 == r7)));
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    if (t7 == 0) {
        if (r5 == 0) goto L_38c2e0;
        t8 = (u32)sub_312338();
        if (t8 == 0) { t9 = (u32)sub_31E1EC(((t8 == 0) ? 1 : t8)); }
        r0 = ((t8 == 0) ? t9 : ((t8 == 0) ? 1 : t8));
        r14 = 0;
        goto L_38c2f4;
    }
    t10 = (u64)0xa * (u64)0xf4240;
    t11 = (u32)sub_31DFD0((u32)t10, (0xa * 0) + (((u32)((s32)0xa >> 0x1f) * 0xf4240) + (u32)(t10 >> 32)), 0, 0);
    t12 = xr.r1;
    r1 = t12;
    r3 = 0;
    r2 = 0;
    r0 = t11;
    r4 = (u32)(t10 >> 32);
    r14 = 0;
    goto L_38c25c;
L_38c2e0:
    t13 = (u32)sub_312338();
    if (t13 != 0) { t14 = (u32)sub_312300(((t13 != 0) ? 1 : t13), 0, r2); }
    r0 = ((t13 != 0) ? t14 : ((t13 != 0) ? 1 : t13));
    r14 = 0;
L_38c2f4:
    return ((r4 == 0xc8a0cffc) ? 0 : r4);
}

// 0x38c3dc: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_38C66C
GFUNC(0x38c3dc, u32, sub_38C3DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t6{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_38C66C(fr + 0, r0, r1);
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t6 = (u32)(s32)*G<s16>(fr + 0);
    return t6;
}

// 0x38c400: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_38C6C0
EXTRA_RESULTS(0x38c400, 2)
GFUNC(0x38c400, u32, sub_38C400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{};
    float t4{};
    bool cnd_38c458{};
    r4 = 0;
    r8 = r0;
    r9 = r1;
    r5 = 0xf9605002;
    r6 = 0xc9405001;
    r7 = 0xf96053fe;
L_38c41c:
    t1 = (u32)sub_38C6C0(r8, r9);
    r1 = t1 & 0x80000000;
    r0 = t1;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        if (r0 == r6) goto L_38c478;
        r1 = r0 & 0x3fc00;
        if ((r0 & 0x3fc00) != 0x2c00) {
            if (r0 == r7) goto L_38c474;
            if ((r2 >> 0x1f) != 0) { t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r2 >> 0x1f) != 0) { t3 = xr.r1; }
            if ((r2 >> 0x1f) != 0) { t4 = xr.s0; }
            r0 = (((r2 >> 0x1f) != 0) ? t2 : (r2 >> 0x1f));
            r1 = (((r2 >> 0x1f) != 0) ? t3 : r1);
            f0 = (((r2 >> 0x1f) != 0) ? t4 : f0);
        }
        cnd_38c458 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_38c458) goto L_38c41c;
    } else {
        r0 = (((s32)r4 < (s32)2) ? 0 : r0);
        if ((s32)r4 < (s32)2) goto L_38c478;
    }
L_38c474:
    r0 = r5;
L_38c478:
    return (xr.r1 = r1, r0);
}

// 0x38c484: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31D97C, sub_320F64, sub_3218EC, sub_38C7C8
GFUNC(0x38c484, u32, sub_38C484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t28{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t15{}, t26{};
    bool cnd_38c4d8{}, cnd_38c598{};
    t1 = *G<u8>(0x54d118);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r8 = 0x54d118;
    r0 = ((t1 != 0) ? 0xd82053f9 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_320F64(0, 0, 0, r3);
        if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t6 = (u32)sub_3218EC(r6, 0, 0);
        t7 = (u32)sub_31D97C(r4, r6, t6, 1);
        r0 = t7;
        r1 = t7 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t7 & 0x80000000) < 0)) {
            cnd_38c4d8 = r0 == 0xd0401834;
            r1 = 0xd0401834;
            r0 = ((r0 == 0xd0401834) ? 0xc8a053f9 : r0);
            if (cnd_38c4d8) goto L_38c510;
            if ((r0 >> 0x1f) != 0) { t8 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r0 >> 0x1f) != 0) { t9 = xr.r1; }
            if ((r0 >> 0x1f) != 0) { t10 = xr.s0; }
            r1 = (((r0 >> 0x1f) != 0) ? t9 : r1);
            f0 = (((r0 >> 0x1f) != 0) ? t10 : f0);
            r0 = (((r0 >> 0x1f) != 0) ? t8 : (r0 >> 0x1f));
        }
        if (r5 == 0) goto L_38c514;
        t12 = os_close(*G<u32>(r4));
        if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t12 >> 0x1f) != 0) { t14 = xr.r1; }
        if ((t12 >> 0x1f) != 0) { t15 = xr.s0; }
        r0 = 0;
        r1 = (((t12 >> 0x1f) != 0) ? t14 : r1);
        f0 = (((t12 >> 0x1f) != 0) ? t15 : f0);
    }
L_38c510:
    return r0;
L_38c514:
    r7 = 0xf9605002;
    r6 = 0xc9405001;
    r9 = 0xd82053f8;
L_38c520:
    t16 = (u32)sub_38C7C8();
    r0 = t16;
    r1 = t16 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t16 & 0x80000000) < 0)) goto L_38c5a8;
    if (r0 == r6) {
        t18 = os_close(*G<u32>(r4));
        if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        return r6;
    }
    r1 = (r0 & 0x3fc00) >> 0xa;
    if (((r0 & 0x3fc00) >> 0xa) == 0xb) {
        if (r0 != r9) goto L_38c598;
    }
    t23 = os_close(*G<u32>(r4));
    r0 = t23 >> 0x1f;
    if ((t23 >> 0x1f) == 0) goto L_38c5c4;
L_38c584:
    t24 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t25 = xr.r1;
    t26 = xr.s0;
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t26;
    goto L_38c5c4;
L_38c598:
    cnd_38c598 = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_38c598) goto L_38c520;
    goto L_38c5b0;
L_38c5a8:
    if ((s32)r5 < (s32)2) goto L_38c5cc;
L_38c5b0:
    t28 = os_close(*G<u32>(r4));
    r0 = t28 >> 0x1f;
    if ((t28 >> 0x1f) != 0) goto L_38c584;
L_38c5c4:
    return r7;
L_38c5cc:
    *G<u8>(r8) = 1;
    return 0;
}

// 0x38c5f8: machine-generated draft
// not decompiled yet: sub_38C7F8
GFUNC(0x38c5f8, u32, sub_38C5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{};
    bool cnd_38c624{};
    r6 = r0;
    r5 = 0xc9405001;
    r4 = 0;
L_38c608:
    t1 = (u32)sub_38C7F8(r6);
    r0 = t1;
    r1 = t1 & 0x80000000;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        if (r2 == r5) goto L_38c644;
        cnd_38c624 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_38c624) goto L_38c608;
    } else {
        r0 = (((s32)r4 < (s32)2) ? 0 : r0);
        if ((s32)r4 < (s32)2) goto L_38c644;
    }
    r0 = 0xf9605002;
L_38c644:
    return r0;
}

// 0x38c650: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_38C834
GFUNC(0x38c650, u32, sub_38C650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_38C834(r0, r1, r2, r3);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x38c924: machine-generated draft
GFUNC(0x38c924, u32, sub_38C924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0x67452301;
    *G<u32>(r0 + 8) = 0xefcdab89;
    *G<u32>(r0 + 0xc) = 0x98badcfe;
    *G<u32>(r0 + 0x10) = 0x10325476;
    *G<u32>(r0 + 0x14) = 0;
    return r0 + 4;
}

// 0x38c954: machine-generated draft
GFUNC(0x38c954, u32, sub_38C954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t79{}, t8{}, t9{};
    bool cnd_38c99c{}, cnd_38ca40{}, cnd_38caf0{}, cnd_38cb90{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 16) = r0;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(fr + 0x10);
    t3 = *G<u32>(fr + 0x10);
    t4 = *G<u32>(t1 + 4);
    t5 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = t4;
    t6 = *G<u32>(t2 + 8);
    *G<u32>(fr + 4) = t6;
    t7 = *G<u32>(t3 + 0xc);
    *G<u32>(fr + 8) = t7;
    t8 = *G<u32>(t5 + 0x10);
    *G<u32>(fr + 0xc) = t8;
    r6 = 0;
    r1 = t4;
    r2 = t6;
    r3 = t7;
    r5 = t1 + 0x18;
    r12 = t8;
    r0 = 0x4bff44;
    r4 = t1 + 0x18;
L_38c99c:
    t9 = *G<u32>(r4);
    t10 = *G<u32>(r0);
    t11 = *G<u32>(r4 + 4);
    t12 = r2 + ror32((((r1 + ((r2 & r3) | (r12 & ~r2))) + t9) + t10), 0x19);
    t13 = *G<u32>(r0 + 4);
    t14 = *G<u32>(r4 + 8);
    t15 = t12 + ror32((((r12 + ((r3 & ~t12) | (t12 & r2))) + t11) + t13), 0x14);
    t16 = *G<u32>(r0 + 8);
    t17 = *G<u32>(r4 + 0xc);
    t18 = t15 + ror32((((r3 + ((t15 & t12) | (r2 & ~t15))) + t14) + t16), 0xf);
    t19 = *G<u32>(r0 + 0xc);
    t20 = t18 + ror32((((r2 + ((t18 & t15) | (t12 & ~t18))) + t17) + t19), 0xa);
    cnd_38c99c = (s32)(r6 + 1) < (s32)4;
    r9 = t17;
    r10 = t19;
    r8 = t12 & ~t18;
    r4 = r4 + 0x10;
    r7 = (t18 & t15) | (t12 & ~t18);
    r0 = r0 + 0x10;
    r1 = t12;
    r11 = (t15 & t12) | (r2 & ~t15);
    r12 = t15;
    r14 = r2 & ~t15;
    r3 = t18;
    r6 = r6 + 1;
    r2 = t20;
    if (cnd_38c99c) goto L_38c99c;
    r4 = 0x4c0044;
    r6 = 0;
L_38ca40:
    t21 = *G<u32>(r4);
    t22 = *G<u32>(r0);
    t23 = *G<u32>(r5 + (t21 << 2));
    t24 = *G<u32>(r4 + 4);
    t25 = r2 + ror32((((r1 + ((r3 & ~r12) | (r2 & r12))) + t23) + t22), 0x1b);
    t26 = *G<u32>(r5 + (t24 << 2));
    t27 = *G<u32>(r0 + 4);
    t28 = *G<u32>(r4 + 8);
    t29 = *G<u32>(r0 + 8);
    t30 = t25 + ror32((((r12 + ((t25 & r3) | (r2 & ~r3))) + t26) + t27), 0x17);
    t31 = *G<u32>(r5 + (t28 << 2));
    t33 = *G<u32>(r5 + (*G<u32>(r4 + 0xc) << 2));
    t34 = t30 + ror32((((r3 + ((t25 & ~r2) | (t30 & r2))) + t31) + t29), 0x12);
    t35 = *G<u32>(r0 + 0xc);
    t36 = t34 + ror32((((r2 + ((t30 & ~t25) | (t34 & t25))) + t33) + t35), 0xc);
    cnd_38ca40 = (s32)(r6 + 1) < (s32)4;
    r9 = (t30 & ~t25) | (t34 & t25);
    r10 = t34 & t25;
    r8 = t35;
    r4 = r4 + 0x10;
    r7 = t33;
    r0 = r0 + 0x10;
    r1 = t25;
    r6 = r6 + 1;
    r12 = t30;
    r3 = t34;
    r2 = t36;
    if (cnd_38ca40) goto L_38ca40;
    r6 = 0;
L_38caf0:
    t38 = *G<u32>(r5 + (*G<u32>(r4) << 2));
    t39 = *G<u32>(r0);
    t40 = *G<u32>(r4 + 4);
    t41 = *G<u32>(r0 + 4);
    t42 = *G<u32>(r5 + (t40 << 2));
    t43 = (r2 + ror32(((t38 + (((r2 ^ r3) ^ r12) + r1)) + t39), 0x1c)) ^ r2;
    t44 = *G<u32>(r4 + 8);
    t45 = *G<u32>(r0 + 8);
    t46 = (r2 + ror32(((t38 + (((r2 ^ r3) ^ r12) + r1)) + t39), 0x1c)) + ror32((((r12 + (t43 ^ r3)) + t42) + t41), 0x15);
    t47 = *G<u32>(r5 + (t44 << 2));
    t48 = t46 ^ (r2 + ror32(((t38 + (((r2 ^ r3) ^ r12) + r1)) + t39), 0x1c));
    t50 = *G<u32>(r5 + (*G<u32>(r4 + 0xc) << 2));
    t51 = *G<u32>(r0 + 0xc);
    t52 = ((t46 + ror32((((r3 + (t48 ^ r2)) + t47) + t45), 0x10)) ^ t46) ^ (r2 + ror32(((t38 + (((r2 ^ r3) ^ r12) + r1)) + t39), 0x1c));
    t53 = (t46 + ror32((((r3 + (t48 ^ r2)) + t47) + t45), 0x10)) + ror32((((r2 + t52) + t50) + t51), 9);
    cnd_38caf0 = (s32)(r6 + 1) < (s32)4;
    r8 = t50;
    r4 = r4 + 0x10;
    r9 = t51;
    r7 = t52;
    r0 = r0 + 0x10;
    r1 = r2 + ror32(((t38 + (((r2 ^ r3) ^ r12) + r1)) + t39), 0x1c);
    r10 = t48 ^ r2;
    r6 = r6 + 1;
    r12 = t46;
    r3 = t46 + ror32((((r3 + (t48 ^ r2)) + t47) + t45), 0x10);
    r2 = t53;
    if (cnd_38caf0) goto L_38caf0;
    r6 = 0;
L_38cb90:
    t54 = *G<u32>(r4);
    t55 = *G<u32>(r0);
    t56 = *G<u32>(r5 + (t54 << 2));
    t57 = *G<u32>(r4 + 4);
    t58 = (r2 + ror32((((r1 + ((~r12 | r2) ^ r3)) + t56) + t55), 0x1a)) | ~r3;
    t59 = *G<u32>(r5 + (t57 << 2));
    t60 = *G<u32>(r0 + 4);
    t61 = *G<u32>(r4 + 8);
    t62 = (r2 + ror32((((r1 + ((~r12 | r2) ^ r3)) + t56) + t55), 0x1a)) + ror32((((r12 + (t58 ^ r2)) + t59) + t60), 0x16);
    t63 = (t62 | ~r2) ^ (r2 + ror32((((r1 + ((~r12 | r2) ^ r3)) + t56) + t55), 0x1a));
    t64 = *G<u32>(r5 + (t61 << 2));
    t65 = *G<u32>(r0 + 8);
    t66 = *G<u32>(r4 + 0xc);
    t67 = ~(r2 + ror32((((r1 + ((~r12 | r2) ^ r3)) + t56) + t55), 0x1a));
    t68 = *G<u32>(r5 + (t66 << 2));
    t69 = *G<u32>(r0 + 0xc);
    t70 = r2 + ((t67 | (t62 + ror32((((r3 + t63) + t64) + t65), 0x11))) ^ t62);
    t71 = (t62 + ror32((((r3 + t63) + t64) + t65), 0x11)) + ror32(((t70 + t68) + t69), 0xb);
    cnd_38cb90 = (s32)(r6 + 1) < (s32)4;
    r10 = t64;
    r4 = r4 + 0x10;
    r8 = (t67 | (t62 + ror32((((r3 + t63) + t64) + t65), 0x11))) ^ t62;
    r7 = t68;
    r0 = r0 + 0x10;
    r1 = r2 + ror32((((r1 + ((~r12 | r2) ^ r3)) + t56) + t55), 0x1a);
    r11 = t63;
    r9 = t69;
    r6 = r6 + 1;
    r12 = t62;
    r3 = t62 + ror32((((r3 + t63) + t64) + t65), 0x11);
    r2 = t71;
    if (cnd_38cb90) goto L_38cb90;
    t72 = *G<u32>(fr + 0);
    t73 = *G<u32>(fr + 4);
    t74 = *G<u32>(fr + 8);
    t75 = *G<u32>(fr + 0xc);
    *G<u32>(*G<u32>(fr + 0x10) + 4) = r1 + t72;
    *G<u32>(*G<u32>(fr + 0x10) + 8) = r2 + t73;
    *G<u32>(*G<u32>(fr + 0x10) + 0xc) = r3 + t74;
    t79 = *G<u32>(fr + 0x10);
    *G<u32>(t79 + 0x10) = r12 + t75;
    return t79;
}

// 0x38cc8c: machine-generated draft
// not decompiled yet: sub_30BEF8
GFUNC(0x38cc8c, u32, sub_38CC8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{}, t9{};
    bool cnd_38ccd4{}, cnd_38cd0c{};
    t1 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x14) = t1 + r2;
    r4 = r0;
    r8 = r1;
    r5 = r2;
    r6 = 0x40 - (t1 & 0x3f);
    r1 = t1 + r2;
    r0 = t1 & 0x3f;
    if ((0x40 - (t1 & 0x3f)) > r2) {
        if (r5 == 0) goto L_38cd54;
        return sub_30BEF8((r0 + r4) + 0x18, r8, r2, r3);
    }
    t2 = (u32)sub_30BEF8((r0 + r4) + 0x18, r8, r6, r3);
    t5 = vcall(r4, 7);
    cnd_38ccd4 = (s32)((r5 - r6) >> 6) <= (s32)0;
    r0 = t5;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r5 - r6;
    r5 = (r5 - r6) >> 6;
    r6 = r6 + r8;
    if (!(cnd_38ccd4)) {
    L_38cd0c:
        t6 = (u32)sub_30BEF8(r4 + 0x18, r6, 0x40, r3);
        t9 = vcall(r4, 7);
        cnd_38cd0c = (s32)(r5 - 1) > (s32)0;
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 0x40;
        r5 = r5 - 1;
        if (cnd_38cd0c) goto L_38cd0c;
    }
    r2 = r7 & 0x3f;
    if ((r7 & 0x3f) != 0) {
        return sub_30BEF8(r4 + 0x18, r6, r2, r3);
    }
L_38cd54:
    return r0;
}

// 0x38cd58: machine-generated draft
// not decompiled yet: sub_30BEF8
GFUNC(0x38cd58, u32, sub_38CD58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t11{}, t4{}, t5{}, t8{};
    bool cnd_38cda0{}, cnd_38cdd0{}, cnd_38cdf0{}, cnd_38ce08{}, cnd_38ce38{}, cnd_38ce6c{}, cnd_38ce8c{}, cnd_38cea4{}, fc_38ce30_ls{};
    t1 = *G<u32>(r0 + 0x14);
    t4 = vcallx(r0, 2, 0x5b1b3c, 1, *G<u32>(*G<u32>(r0) + 8), f0, f1);
    t5 = *G<u32>(r0 + 0x14);
    fc_38ce30_ls = (0x40 - (t5 & 0x3f)) <= 8;
    r5 = r0;
    r8 = r1;
    r7 = 0;
    r2 = 0;
    r6 = t1 << 3;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = 0x40 - (t5 & 0x3f);
    r1 = t5 & 0x3f;
    if ((0x40 - (t5 & 0x3f)) < 8) {
        cnd_38cda0 = (s32)((4 - (((r1 + r5) + 0x18) & 3)) & 3) <= (s32)0;
        r2 = (r1 + r5) + 0x18;
        r12 = (4 - (((r1 + r5) + 0x18) & 3)) & 3;
        r1 = 4 - (((r1 + r5) + 0x18) & 3);
        if (!(cnd_38cda0)) {
            if ((r12 & 1) != 0) { *G<u8>(r2) = r4; }
            r1 = (((r12 & 1) != 0) ? r2 : (r2 - 1));
            r3 = r12 >> 1;
            if ((r12 >> 1) != 0) {
            L_38cdd0:
                *G<u8>(r1 + 1) = r4;
                *G<u8>(r1 + 2) = r4;
                cnd_38cdd0 = r3 != 1;
                r3 = r3 - 1;
                r1 = r1 + 2;
                if (cnd_38cdd0) goto L_38cdd0;
            }
            r2 = r2 + r12;
            r0 = r0 - r12;
        }
        if (r0 >= 4) {
        L_38cdf0:
            *G<u32>(r2) = r4;
            cnd_38cdf0 = (r0 - 4) >= 4;
            r0 = r0 - 4;
            r2 = r2 + 4;
            if (cnd_38cdf0) goto L_38cdf0;
        }
        if (r0 != 0) {
        L_38ce08:
            *G<u8>(r2) = r4;
            cnd_38ce08 = r0 != 1;
            r0 = r0 - 1;
            r2 = r2 + 1;
            if (cnd_38ce08) goto L_38ce08;
        }
        t8 = vcall(r5, 7, *G<u32>(*G<u32>(r5) + 0x1c), r2, r3);
        r0 = 0x40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (fc_38ce30_ls) goto L_38ceb0;
    }
    cnd_38ce38 = (s32)((4 - (((r1 + r5) + 0x18) & 3)) & 3) <= (s32)0;
    r2 = (r1 + r5) + 0x18;
    r12 = (4 - (((r1 + r5) + 0x18) & 3)) & 3;
    r0 = r0 - 8;
    r1 = 4 - (((r1 + r5) + 0x18) & 3);
    if (!(cnd_38ce38)) {
        if ((r12 & 1) != 0) { *G<u8>(r2) = r4; }
        r1 = (((r12 & 1) != 0) ? r2 : (r2 - 1));
        r3 = r12 >> 1;
        if ((r12 >> 1) != 0) {
        L_38ce6c:
            *G<u8>(r1 + 1) = r4;
            *G<u8>(r1 + 2) = r4;
            cnd_38ce6c = r3 != 1;
            r3 = r3 - 1;
            r1 = r1 + 2;
            if (cnd_38ce6c) goto L_38ce6c;
        }
        r2 = r2 + r12;
        r0 = r0 - r12;
    }
    if (r0 >= 4) {
    L_38ce8c:
        *G<u32>(r2) = r4;
        cnd_38ce8c = (r0 - 4) >= 4;
        r0 = r0 - 4;
        r2 = r2 + 4;
        if (cnd_38ce8c) goto L_38ce8c;
    }
    if (r0 != 0) {
    L_38cea4:
        *G<u8>(r2) = r4;
        cnd_38cea4 = r0 != 1;
        r0 = r0 - 1;
        r2 = r2 + 1;
        if (cnd_38cea4) goto L_38cea4;
    }
L_38ceb0:
    *G<u32>(r5 + 0x50) = r6;
    *G<u32>(r5 + 0x54) = r7;
    t11 = vcall(r5, 7, *G<u32>(*G<u32>(r5) + 0x1c), r2, r3);
    return sub_30BEF8(r8, r5 + 4, 0x10, 0);
}

// 0x38cedc: machine-generated draft
GFUNC(0x38cedc, u32, sub_38CEDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_38cf98_r5{}, sv_38d030_r5{}, sv_38d0d0_r5{}, sv_38d168_r5{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38cf14{}, cnd_38cf98{}, cnd_38d030{}, cnd_38d0d0{}, cnd_38d168{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x50);
    *G<u32>(fr + 0x40) = t1;
    t2 = *G<u32>(r0 + 0x54);
    *G<u32>(fr + 0x44) = t2;
    t3 = *G<u32>(r0 + 0x58);
    *G<u32>(fr + 0x48) = t3;
    t4 = *G<u32>(r0 + 0x5c);
    *G<u32>(fr + 0x4c) = t4;
    t5 = *G<u32>(r0 + 0x60);
    *G<u32>(fr + 0x50) = t5;
    r1 = 0;
    r6 = fr + 0;
    r3 = t1;
    r4 = t2;
    r12 = t3;
    r2 = t4;
    r5 = t5;
L_38cf14:
    t6 = *G<u32>((r0 + (r1 << 2)) + 4);
    *G<u32>(r6 + (r1 << 2)) = rev32(t6);
    cnd_38cf14 = (s32)(r1 + 1) < (s32)0x10;
    r7 = rev32(t6);
    r1 = r1 + 1;
    if (cnd_38cf14) goto L_38cf14;
    r1 = 0;
L_38cf34:
    r8 = 0x5a827999;
    r9 = r4 & r12;
    r7 = ((r2 & ~r4) | (r4 & r12)) + 0x5a827999;
    if ((s32)r1 >= (s32)0x10) {
        t7 = *G<u32>(r6 + (((r1 - 0x10) & 0xf) << 2));
        t8 = *G<u32>(r6 + (((r1 - 0xe) & 0xf) << 2));
        t9 = *G<u32>(r6 + (((r1 - 8) & 0xf) << 2));
        t10 = *G<u32>(r6 + (((r1 - 3) & 0xf) << 2));
        *G<u32>(r6 + ((r1 & 0xf) << 2)) = ror32(((t7 ^ t8) ^ (t9 ^ t10)), 0x1f);
        r8 = ror32(((t7 ^ t8) ^ (t9 ^ t10)), 0x1f);
        r9 = t9 ^ t10;
        r10 = t9;
        r11 = t10;
        r14 = r1 & 0xf;
    }
    t11 = *G<u32>(r6 + ((r1 & 0xf) << 2));
    cnd_38cf98 = (s32)(r1 + 1) < (s32)0x14;
    r8 = t11;
    r9 = r5 + ror32(r3, 0x1b);
    r1 = r1 + 1;
    sv_38cf98_r5 = r2;
    r2 = r12;
    r12 = ror32(r4, 2);
    r4 = r3;
    r3 = (t11 + r7) + (r5 + ror32(r3, 0x1b));
    r5 = sv_38cf98_r5;
    if (cnd_38cf98) goto L_38cf34;
    if ((s32)r1 < (s32)0x28) {
    L_38cfd0:
        r8 = 0x6ed9eba1;
        r7 = ((r4 ^ r12) ^ r2) + 0x6ed9eba1;
        if ((s32)r1 >= (s32)0x10) {
            t12 = *G<u32>(r6 + (((r1 - 0x10) & 0xf) << 2));
            t13 = *G<u32>(r6 + (((r1 - 0xe) & 0xf) << 2));
            t14 = *G<u32>(r6 + (((r1 - 8) & 0xf) << 2));
            t15 = *G<u32>(r6 + (((r1 - 3) & 0xf) << 2));
            *G<u32>(r6 + ((r1 & 0xf) << 2)) = ror32(((t12 ^ t13) ^ (t14 ^ t15)), 0x1f);
            r8 = ror32(((t12 ^ t13) ^ (t14 ^ t15)), 0x1f);
            r9 = t14 ^ t15;
            r10 = t14;
            r11 = t15;
            r14 = r1 & 0xf;
        }
        t16 = *G<u32>(r6 + ((r1 & 0xf) << 2));
        cnd_38d030 = (s32)(r1 + 1) < (s32)0x28;
        r8 = t16;
        r9 = r5 + ror32(r3, 0x1b);
        r1 = r1 + 1;
        sv_38d030_r5 = r2;
        r2 = r12;
        r12 = ror32(r4, 2);
        r4 = r3;
        r3 = (t16 + r7) + (r5 + ror32(r3, 0x1b));
        r5 = sv_38d030_r5;
        if (cnd_38d030) goto L_38cfd0;
    }
    if ((s32)r1 < (s32)0x3c) {
    L_38d068:
        r9 = 0x8f1bbcdc;
        r7 = (((r12 | r2) & r4) | (r12 & r2)) - 0x70e44324;
        r8 = r12 & r2;
        if ((s32)r1 >= (s32)0x10) {
            t17 = *G<u32>(r6 + (((r1 - 0x10) & 0xf) << 2));
            t18 = *G<u32>(r6 + (((r1 - 0xe) & 0xf) << 2));
            t19 = *G<u32>(r6 + (((r1 - 8) & 0xf) << 2));
            t20 = *G<u32>(r6 + (((r1 - 3) & 0xf) << 2));
            *G<u32>(r6 + ((r1 & 0xf) << 2)) = ror32(((t17 ^ t18) ^ (t19 ^ t20)), 0x1f);
            r8 = ror32(((t17 ^ t18) ^ (t19 ^ t20)), 0x1f);
            r9 = t19 ^ t20;
            r10 = t19;
            r11 = t20;
            r14 = r1 & 0xf;
        }
        t21 = *G<u32>(r6 + ((r1 & 0xf) << 2));
        cnd_38d0d0 = (s32)(r1 + 1) < (s32)0x3c;
        r9 = t21;
        r8 = r5 + ror32(r3, 0x1b);
        r1 = r1 + 1;
        sv_38d0d0_r5 = r2;
        r2 = r12;
        r12 = ror32(r4, 2);
        r4 = r3;
        r3 = (t21 + r7) + (r5 + ror32(r3, 0x1b));
        r5 = sv_38d0d0_r5;
        if (cnd_38d0d0) goto L_38d068;
    }
    if ((s32)r1 < (s32)0x50) {
    L_38d108:
        r7 = ((r4 ^ r12) ^ r2) - 0x359d3e2a;
        r8 = (r4 ^ r12) ^ r2;
        if ((s32)r1 >= (s32)0x10) {
            t22 = *G<u32>(r6 + (((r1 - 0x10) & 0xf) << 2));
            t23 = *G<u32>(r6 + (((r1 - 0xe) & 0xf) << 2));
            t24 = *G<u32>(r6 + (((r1 - 8) & 0xf) << 2));
            t25 = *G<u32>(r6 + (((r1 - 3) & 0xf) << 2));
            *G<u32>(r6 + ((r1 & 0xf) << 2)) = ror32(((t22 ^ t23) ^ (t24 ^ t25)), 0x1f);
            r8 = ror32(((t22 ^ t23) ^ (t24 ^ t25)), 0x1f);
            r9 = t24 ^ t25;
            r10 = t24;
            r11 = t25;
            r14 = r1 & 0xf;
        }
        t26 = *G<u32>(r6 + ((r1 & 0xf) << 2));
        cnd_38d168 = (s32)(r1 + 1) < (s32)0x50;
        r9 = t26;
        r8 = r5 + ror32(r3, 0x1b);
        r1 = r1 + 1;
        sv_38d168_r5 = r2;
        r2 = r12;
        r12 = ror32(r4, 2);
        r4 = r3;
        r3 = (t26 + r7) + (r5 + ror32(r3, 0x1b));
        r5 = sv_38d168_r5;
        if (cnd_38d168) goto L_38d108;
    }
    t27 = *G<u32>(fr + 0x40);
    t28 = *G<u32>(fr + 0x44);
    t29 = *G<u32>(fr + 0x48);
    t30 = *G<u32>(fr + 0x4c);
    t31 = *G<u32>(fr + 0x50);
    *G<u32>(r0 + 0x5c) = r2 + t30;
    *G<u32>(r0 + 0x60) = t31 + r5;
    *G<u32>(r0 + 0x50) = r3 + t27;
    *G<u32>(r0 + 0x54) = r4 + t28;
    *G<u32>(r0 + 0x58) = r12 + t29;
    return r0 + 0x50;
}

// 0x38d1e8: machine-generated draft
// not decompiled yet: sub_289434, sub_38D380
GFUNC(0x38d1e8, u32, sub_38D1E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t7{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 0) = 0x4cfe04;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x50) = 0x67452301;
    *G<u32>(fr + 0x54) = 0xefcdab89;
    *G<u32>(fr + 0x58) = 0x98badcfe;
    *G<u32>(fr + 0x5c) = 0x10325476;
    *G<u32>(fr + 0x60) = 0xc3d2e1f0;
    t1 = (u32)sub_289434(fr + 0, r1, 6, 0x67452301, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_38D380(fr + 0, 0, 0, 0, 0.0f);
    *G<u32>(r0) = rev32(*G<u32>(fr + 0x50));
    *G<u32>(r0 + 4) = rev32(*G<u32>(fr + 0x54));
    *G<u32>(r0 + 8) = rev32(*G<u32>(fr + 0x58));
    *G<u32>(r0 + 0xc) = rev32(*G<u32>(fr + 0x5c));
    t7 = *G<u32>(fr + 0x60);
    *G<u32>(r0 + 0x10) = rev32(t7);
    return rev32(t7);
}

// 0x38d1f0: machine-generated draft
// not decompiled yet: sub_289434, sub_38D380
GFUNC(0x38d1f0, u32, sub_38D1F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t7{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 0) = 0x4cfe04;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x50) = 0x67452301;
    *G<u32>(fr + 0x54) = 0xefcdab89;
    *G<u32>(fr + 0x58) = 0x98badcfe;
    *G<u32>(fr + 0x5c) = 0x10325476;
    *G<u32>(fr + 0x60) = 0xc3d2e1f0;
    t1 = (u32)sub_289434(fr + 0, r1, r2, 0x67452301, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_38D380(fr + 0, 0, 0, 0, 0.0f);
    *G<u32>(r0) = rev32(*G<u32>(fr + 0x50));
    *G<u32>(r0 + 4) = rev32(*G<u32>(fr + 0x54));
    *G<u32>(r0 + 8) = rev32(*G<u32>(fr + 0x58));
    *G<u32>(r0 + 0xc) = rev32(*G<u32>(fr + 0x5c));
    t7 = *G<u32>(fr + 0x60);
    *G<u32>(r0 + 0x10) = rev32(t7);
    return rev32(t7);
}

// 0x38d294: machine-generated draft
// not decompiled yet: sub_289434
GFUNC(0x38d294, u32, sub_38D294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_289434(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x38d298: machine-generated draft
// not decompiled yet: sub_289434, sub_38D380
GFUNC(0x38d298, u32, sub_38D298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t2{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 0) = 0x4cfe30;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x50) = 0x6a09e667;
    *G<u32>(fr + 0x54) = 0xbb67ae85;
    *G<u32>(fr + 0x58) = 0x3c6ef372;
    *G<u32>(fr + 0x5c) = 0xa54ff53a;
    *G<u32>(fr + 0x60) = 0x510e527f;
    *G<u32>(fr + 0x64) = 0x9b05688c;
    *G<u32>(fr + 0x68) = 0x1f83d9ab;
    *G<u32>(fr + 0x6c) = 0x5be0cd19;
    t1 = (u32)sub_289434(fr + 0, r1, r2, 0x6a09e667, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_38D380(fr + 0, 0, 0, 0, 0.0f);
    *G<u32>(r0) = rev32(*G<u32>(fr + 0x50));
    *G<u32>(r0 + 4) = rev32(*G<u32>(fr + 0x54));
    *G<u32>(r0 + 8) = rev32(*G<u32>(fr + 0x58));
    *G<u32>(r0 + 0xc) = rev32(*G<u32>(fr + 0x5c));
    *G<u32>(r0 + 0x10) = rev32(*G<u32>(fr + 0x60));
    *G<u32>(r0 + 0x14) = rev32(*G<u32>(fr + 0x64));
    *G<u32>(r0 + 0x18) = rev32(*G<u32>(fr + 0x68));
    t10 = *G<u32>(fr + 0x6c);
    *G<u32>(r0 + 0x1c) = rev32(t10);
    return rev32(t10);
}

// 0x38d380: machine-generated draft
GFUNC(0x38d380, u32, sub_38D380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t3{}, t5{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x48);
    *G<u32>(fr + 4) = rev32(((t1 << 9) + (*G<u32>(r0 + 0x44) << 3)));
    t3 = *G<u32>(r0 + 0x4c);
    *G<u32>(fr + 0) = rev32(((t3 << 9) + (*G<u32>(r0 + 0x48) >> 0x17)));
    t5 = *G<u32>(r0 + 0x44);
    t8 = vcallx(r0, 2, 0x5b1fa4, ((t5 >= 0x38) ? (0x78 - t5) : ((t5 < 0x38) ? (0x38 - t5) : r2)), *G<u32>(*G<u32>(r0) + 8), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t11 = vcallx(r0, 2, fr + 0, 8, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t11;
}

// 0x38d404: machine-generated draft
GFUNC(0x38d404, u32, sub_38D404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    *G<u16>(r0 + 0x10) = 0;
    *G<u16>(r0 + 0x12) = 0;
    *G<u16>(r0 + 0x14) = 0;
    *G<u16>(r0 + 0x16) = 0;
    return r0;
}

// 0x38d430: machine-generated draft
// not decompiled yet: sub_2E7E74, sub_3200BC, sub_3200D8, sub_320240, sub_320260, sub_320294, sub_320F64, sub_38F228, sub_38F2E4, sub_38F71C, sub_38F76C
GFUNC(0x38d430, u32, sub_38D430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x54d2c8);
    r6 = r0;
    r4 = r2;
    r9 = r1;
    r5 = 0x54d2c8;
    r7 = r3;
    r8 = 0;
    r0 = ((t1 != 0) ? 0xc8a073f9 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_320F64(0, 0, 0, r3);
        t3 = (u32)sub_3200D8(0x5fd82c, r6 + r4, r9 - r4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t4 = (u32)sub_3200BC(0x5fd884, 0, 0, 0);
        *G<u32>(0x5fd894) = 0x5fd82c;
        *G<u8>(0x5fd898) = 0;
        *G<u8>(0x5fd89a) = 0;
        *G<u8>(0x5fd899) = 0;
        t5 = (u32)sub_38F228(0, 0, 0, 0);
        t6 = xr.r1;
        r0 = t5 & 0x80000000;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t5;
        if (!((s32)(t5 & 0x80000000) < 0)) {
            t7 = (u32)sub_38F76C(r6, r4, r2);
            t8 = xr.r1;
            r1 = t8;
            r0 = t7 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = t7;
            if (!((s32)(t7 & 0x80000000) < 0)) {
                t9 = (u32)sub_38F2E4(0x5fd890, r7, r2, 0, f0);
                r0 = t9 & 0x80000000;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = t9;
                if (!((s32)(t9 & 0x80000000) < 0)) goto L_38d568;
                t10 = (u32)sub_38F71C();
                t11 = xr.r1;
                r0 = t10;
                r1 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t12 = *G<u32>(0x5ab6b8);
        r5 = 0x5ab6b8;
        r0 = t12;
        if (t12 != 0) {
            t15 = vcall(r0, 0, *G<u32>(*G<u32>(r0)), r2, r3);
            t16 = *G<u32>(r5);
            t17 = (u32)sub_320294(0x5fd884, 0, 0, 0);
            t19 = (u32)sub_320260(0x5fd82c, t16);
            t20 = (u32)sub_320240(0x5fd884);
            t21 = xr.r1;
            *G<u32>(r5) = r8;
            r1 = t21;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = 0x5fd82c;
            r6 = t16;
            r4 = 0x5fd884;
        }
        *G<u32>(0x5fd894) = r8;
        *G<u8>(0x5fd898) = r1;
        *G<u8>(0x5fd899) = (r1 << 0x10) >> 0x18;
        *G<u8>(0x5fd89a) = (u32)((s32)(r1 << 8) >> 0x18);
        *G<u32>(0x5fd88c) = 0xffffffff;
        t22 = (u32)sub_2E7E74(0x5fd82c);
        r0 = r9;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r0;
L_38d568:
    *G<u8>(r5) = 1;
    return 0;
}

// 0x38d5c0: machine-generated draft
// not decompiled yet: sub_38DDCC
GFUNC(0x38d5c0, u32, sub_38D5C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x5ab6b8);
    r1 = r0;
    r0 = t1;
    if (t1 != 0) {
        return sub_38DDCC(r0, r1, 0, r3);
    }
    return r0;
}

// 0x38d5e0: machine-generated draft
// not decompiled yet: sub_298E90, sub_38E618
GFUNC(0x38d5e0, u32, sub_38D5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0x14) = 0xc;
    *G<u32>(fr + 0) = fr + 0x14;
    *G<u32>(fr + 0x10) = 0;
    t1 = (u32)sub_38E618(fr + 0x10, 0xfffe, 0x4003, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((t1 >> 0x1f) == 0) { t3 = *G<u32>(fr + 0x10); }
    if ((t1 >> 0x1f) != 0) { t4 = (u32)sub_298E90((((t1 >> 0x1f) == 0) ? t3 : t1)); }
    t5 = (s32)(((t1 >> 0x1f) != 0) ? t4 : (((t1 >> 0x1f) == 0) ? t3 : t1)) < (s32)0;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = (((t1 >> 0x1f) != 0) ? t4 : (((t1 >> 0x1f) == 0) ? t3 : t1));
    r1 = t1 >> 0x1f;
    if (t5 == 0) {
        if (r4 != 0) { t6 = *G<u32>(fr + 4); }
        if (r4 != 0) { *G<u32>(r4) = ((r4 != 0) ? t6 : r0); }
        if (r5 != 0) { t7 = *G<u32>(fr + 8); }
        if (r5 != 0) { *G<u32>(r5) = ((r5 != 0) ? t7 : ((r4 != 0) ? t6 : r0)); }
        r0 = 0;
    }
    return r0;
}

// 0x38d65c: machine-generated draft
// not decompiled yet: sub_38F834
GFUNC(0x38d65c, u32, sub_38D65C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_38F834(r1);
    return (t1 + r0) + 0x3f94;
}

// 0x38d67c: machine-generated draft
// not decompiled yet: sub_322A90
GFUNC(0x38d67c, u32, sub_38D67C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0);
    t2 = (u32)sub_322A90();
    t3 = *G<u32>(t2);
    r5 = r0;
    r4 = t1;
    r6 = r1;
    r7 = 0;
    r14 = 0;
    r12 = t3;
    r8 = fr + 0;
    r0 = t2;
L_38d6a0:
    t4 = *G<u8>(r12 + r4);
    r0 = t4;
    if (t4 == 0x20) {
        r0 = 0xa;
        if (r4 == 0x30) {
            t5 = (u32)(s32)*G<s8>(r5 + 1);
            r4 = t5;
            r5 = r5 + 1;
            if (t5 == 0x78) goto L_38d6ec;
            r0 = ((r4 != 0x58) ? 8 : r0);
            if (r4 == 0x58) goto L_38d6ec;
        }
    L_38d6d0:
        r2 = 0;
    L_38d6d4:
        t6 = *G<u8>(r12 + r4);
        r3 = t6;
        if (t6 == 0x20) goto L_38d6f8;
        if (r0 == 0x10) goto L_38d704;
        goto L_38d734;
    L_38d6ec:
        t7 = (u32)(s32)*G<s8>(r5 + 1);
        r4 = t7;
        r5 = r5 + 1;
        r0 = 0x10;
        goto L_38d6d0;
    L_38d6f8:
        r1 = (r2 * r0) + r4;
        r2 = ((r2 * r0) + r4) - 0x30;
        goto L_38d72c;
    L_38d704:
        r1 = r3 ^ (r3 << 2);
        if (((r3 ^ (r3 << 2)) & 0x80) == 0) goto L_38d734;
        t8 = r4 - (((r3 & 8) != 0) ? 0x61 : (((r3 & 8) == 0) ? 0x41 : r2));
        r1 = (r2 << 4) + t8;
        r2 = ((r2 << 4) + t8) + 0xa;
    L_38d72c:
        t9 = (u32)(s32)*G<s8>(r5 + 1);
        r4 = t9;
        r5 = r5 + 1;
        goto L_38d6d4;
    L_38d734:
        *G<u32>(r8 + (r7 << 2)) = r2;
        r7 = r7 + 1;
        if (r4 != 0x2e) {
            if ((s32)r4 > (s32)0x7f) goto L_38d824;
            if (r7 == 1) goto L_38d788;
            if (r7 == 2) goto L_38d7a4;
            if (r7 == 3) goto L_38d7cc;
            if (r7 != 4) goto L_38d824;
            goto L_38d7f4;
        }
        if ((s32)r7 >= (s32)4) goto L_38d824;
        if (r2 <= 0xff) { t10 = (u32)(s32)*G<s8>(r5 + 1); }
        r4 = ((r2 <= 0xff) ? t10 : r4);
        r5 = ((r2 <= 0xff) ? (r5 + 1) : r5);
        if (r2 <= 0xff) goto L_38d6a0;
        goto L_38d824;
    L_38d788:
        *G<u8>(r6) = r2 >> 0x18;
        *G<u8>(r6 + 1) = r2 >> 0x10;
        *G<u8>(r6 + 2) = r2 >> 8;
        r3 = r2 >> 0x18;
        r0 = r2 >> 0x10;
        r1 = r2 >> 8;
        goto L_38d7c4;
    L_38d7a4:
        if (r2 >= 0x1000000) goto L_38d824;
        t11 = *G<u32>(fr + 0);
        *G<u8>(r6 + 1) = r2 >> 0x10;
        *G<u8>(r6) = t11;
        *G<u8>(r6 + 2) = r2 >> 8;
        r1 = t11;
        r0 = r2 >> 0x10;
        r3 = r2 >> 8;
    L_38d7c4:
        *G<u8>(r6 + 3) = r2;
        goto L_38d818;
    L_38d7cc:
        if (r2 >= 0x10000) goto L_38d824;
        *G<u8>(r6) = *G<u32>(fr + 0);
        t13 = *G<u32>(fr + 4);
        *G<u8>(r6 + 2) = r2 >> 8;
        *G<u8>(r6 + 3) = r2;
        *G<u8>(r6 + 1) = t13;
        r0 = t13;
        r1 = r2 >> 8;
        goto L_38d818;
    L_38d7f4:
        if (r2 > 0xff) goto L_38d824;
        *G<u8>(r6) = *G<u32>(fr + 0);
        *G<u8>(r6 + 1) = *G<u32>(fr + 4);
        t16 = *G<u32>(fr + 8);
        *G<u8>(r6 + 3) = r2;
        *G<u8>(r6 + 2) = t16;
        r0 = t16;
    L_38d818:
        return r5;
    }
L_38d824:
    return 0;
}

// 0x38d830: machine-generated draft
// not decompiled yet: sub_390194
EXTRA_RESULTS(0x38d830, 2)
GFUNC(0x38d830, u32, sub_38D830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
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
    t3 = *G<u8>(0x5ab6bc);
    r4 = r1;
    r5 = r2;
    r12 = t2;
    r6 = t3;
    r0 = ((t3 == 0) ? 0xc8a073f8 : r0);
    r1 = 0x5ab6bc;
    r2 = t1;
    if (t3 != 0) {
        t4 = *G<u32>(r1 + 4);
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 0xc) = t4;
        *G<u32>(fr + 4) = r2;
        *G<u32>(fr + 8) = r12;
        t5 = (u32)sub_390194(fr + 0xc, r0, r4, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = t5 >> 0x1f;
        r6 = fr + 4;
        r3 = 0;
        r2 = 0;
        r0 = (((t5 >> 0x1f) == 0) ? 0 : t5);
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x38d89c: machine-generated draft
// not decompiled yet: sub_3901FC
EXTRA_RESULTS(0x38d89c, 2)
GFUNC(0x38d89c, u32, sub_38D89C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x5ab6bc);
    r12 = r1;
    r4 = r2;
    r0 = ((t1 == 0) ? 0xc8a073f8 : r0);
    r1 = 0x5ab6bc;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 4);
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 4) = t2;
        t3 = (u32)sub_3901FC(fr + 4, r0, r12, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = t3 >> 0x1f;
        r3 = 0;
        r2 = 0;
        r0 = (((t3 >> 0x1f) == 0) ? 0 : t3);
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x38d8f8: machine-generated draft
// not decompiled yet: sub_289328, sub_31EAE8, sub_320240, sub_320294, sub_390268
GFUNC(0x38d8f8, u32, sub_38D8F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t98{};
    u32 fl_38dd44a{}, fl_38dd44b{};
    const Frame fr(100, 12);   // 88 bytes of locals, 3 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 96) = a6;
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(fr + 0x5c);
    t2 = *G<u32>(fr + 0x60);
    t3 = (u32)sub_320294(0x603dac, 0, 0, r3);
    t4 = xr.r1;
    t5 = *G<u8>(0x603ddd);
    r8 = 0;
    r4 = 0;
    r10 = ((t1 == 0) ? (fr + 0x18) : t1);
    r11 = ((t1 == 0) ? 0 : t2);
    r5 = 0x603d9c;
    r0 = t5;
    r9 = 0x603dac;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = *G<u8>(r5 + 0x42);
        r0 = t6;
        if (t6 == 0) goto L_38d958;
    }
    t7 = (u32)sub_320240(r9);
    t8 = xr.r1;
    r7 = 0xc8a073f8;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38da20;
L_38d958:
    t9 = *G<u32>(r5 + 8);
    r0 = t9;
    if (t9 == 0) {
        t10 = (u32)sub_289328(r5, 0, r2);
        r0 = t10;
        r1 = t10 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t10 >> 0x1f) != 0) {
            t11 = (u32)sub_320240(r9);
            t12 = xr.r1;
            r7 = r0;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t11;
            goto L_38da20;
        }
    }
    t13 = *G<u32>(r5 + 8);
    r6 = t13;
    r1 = r5 + 8;
    if (t13 != 0) {
        t14 = *G<u32>(r6);
        if (t14 == r6) { *G<u32>(r1) = r8; }
        r2 = t14;
        r0 = r6;
        if (t14 != r6) {
            *G<u32>(r1) = *G<u32>(r6 + 4);
            t16 = *G<u32>(r0);
            *G<u32>(*G<u32>(r0 + 4)) = t16;
            t18 = *G<u32>(r0);
            t19 = *G<u32>(r0 + 4);
            *G<u32>(t18 + 4) = t19;
            r2 = t19;
            r1 = t18;
        }
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r0) = r8;
    }
    t20 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t20 - 1;
    t21 = *G<u32>(r5 + 4);
    r0 = t21;
    r1 = r5 + 4;
    r2 = t20 - 1;
    if (t21 == 0) goto L_38dac0;
    *G<u32>(r6 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r6;
    t23 = *G<u32>(r0);
    *G<u32>(r6) = t23;
    *G<u32>(r0) = r6;
    r2 = t23;
L_38da08:
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) + 1;
    t25 = (u32)sub_320240(r9);
    t26 = xr.r1;
    r0 = t25;
    r7 = 0;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38da20:
    r0 = r7 >> 0x1f;
    r4 = (((r7 >> 0x1f) == 0) ? r6 : r4);
    if ((r7 >> 0x1f) == 0) goto L_38db80;
    if (r4 == 0) goto L_38dc60;
    t27 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t28 = xr.r1;
    t29 = *G<u8>(r5 + 0x41);
    r0 = t29;
    r6 = r5 + 0x10;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 0) goto L_38dad0;
    t30 = *G<u32>(r4);
    if (t30 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t30;
    r0 = r5 + 4;
    if (t30 != r4) {
        t31 = *G<u32>(r0);
        if (t31 == r4) { t32 = *G<u32>(t31 + 4); }
        if (t31 == r4) { *G<u32>(r0) = ((t31 == r4) ? t32 : t31); }
        t33 = *G<u32>(r4 + 4);
        *G<u32>(t33) = *G<u32>(r4);
        t35 = *G<u32>(r4);
        t36 = *G<u32>(r4 + 4);
        *G<u32>(t35 + 4) = t36;
        r1 = t36;
        r2 = r4;
        r0 = t35;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t38 = *G<u32>(r4 + 8);
    r0 = t38;
    if (t38 == 0) goto L_38db1c;
    t39 = *G<u32>(r5 + 8);
    r0 = t39;
    r1 = r5 + 8;
    if (t39 == 0) goto L_38dae4;
    goto L_38daf4;
L_38dac0:
    *G<u32>(r6 + 4) = r6;
    *G<u32>(r6) = r6;
    *G<u32>(r1) = r6;
    goto L_38da08;
L_38dad0:
    t40 = (u32)sub_320240(r6);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38dc60;
L_38dae4:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38db0c;
L_38daf4:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t43 = *G<u32>(r0);
    *G<u32>(r4) = t43;
    *G<u32>(r0) = r4;
    r1 = t43;
L_38db0c:
    t44 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t44 + 1;
    r0 = t44 + 1;
    goto L_38db60;
L_38db1c:
    t45 = *G<u32>(r5 + 0xc);
    r0 = t45;
    r1 = r5 + 0xc;
    if (t45 != 0) goto L_38db3c;
L_38db2c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38db54;
L_38db3c:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t47 = *G<u32>(r0);
    *G<u32>(r4) = t47;
    *G<u32>(r0) = r4;
    r1 = t47;
L_38db54:
    t48 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t48 + 1;
    r0 = t48 + 1;
L_38db60:
    t49 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t50 = (u32)sub_320240(r6);
    t51 = xr.r1;
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38dc60;
L_38db80:
    t52 = *G<u32>(r6 + 8);
    t53 = *G<u32>(fr + 0x30);
    t54 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x10) = t52;
    *G<u32>(fr + 0) = t53;
    *G<u32>(fr + 4) = t54;
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0xc) = r11;
    t55 = *G<u32>(fr + 0x24);
    t56 = *G<u32>(fr + 0x28);
    t58 = (u32)sub_390268(fr + 0x10, t55, t56, *G<u32>(fr + 0x2c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t58;
    r2 = 0;
    r1 = t58 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t58 >> 0x1f) == 0) goto L_38dc6c;
    r7 = r0;
    if (r4 != 0) {
        t60 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
        t61 = xr.r1;
        t62 = *G<u8>(r5 + 0x41);
        r0 = t62;
        r6 = r5 + 0x10;
        r1 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t62 == 0) goto L_38dad0;
        t63 = *G<u32>(r4);
        if (t63 == r4) { *G<u32>(r5 + 4) = r8; }
        r1 = t63;
        r0 = r5 + 4;
        if (t63 != r4) {
            t64 = *G<u32>(r0);
            if (t64 == r4) { t65 = *G<u32>(t64 + 4); }
            if (t64 == r4) { *G<u32>(r0) = ((t64 == r4) ? t65 : t64); }
            t66 = *G<u32>(r4 + 4);
            *G<u32>(t66) = *G<u32>(r4);
            t68 = *G<u32>(r4);
            t69 = *G<u32>(r4 + 4);
            *G<u32>(t68 + 4) = t69;
            r1 = t69;
            r2 = r4;
            r0 = t68;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4) = r8;
        *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
        t71 = *G<u32>(r4 + 8);
        r0 = t71;
        if (t71 != 0) {
            t72 = *G<u32>(r5 + 8);
            r0 = t72;
            r1 = r5 + 8;
            if (t72 != 0) goto L_38daf4;
            goto L_38dae4;
        }
        t73 = *G<u32>(r5 + 0xc);
        r0 = t73;
        r1 = r5 + 0xc;
        if (t73 != 0) goto L_38db3c;
        goto L_38db2c;
    }
L_38dc60:
    return r7;
L_38dc6c:
    if (r4 == 0) goto L_38dd8c;
    t74 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t75 = xr.r1;
    t76 = *G<u8>(r5 + 0x41);
    r0 = t76;
    r6 = r5 + 0x10;
    r1 = t75;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) goto L_38dd20;
    t77 = *G<u32>(r4);
    if (t77 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t77;
    r0 = r5 + 4;
    if (t77 != r4) {
        t78 = *G<u32>(r0);
        if (t78 == r4) { t79 = *G<u32>(t78 + 4); }
        if (t78 == r4) { *G<u32>(r0) = ((t78 == r4) ? t79 : t78); }
        t80 = *G<u32>(r4 + 4);
        *G<u32>(t80) = *G<u32>(r4);
        t82 = *G<u32>(r4);
        t83 = *G<u32>(r4 + 4);
        *G<u32>(t82 + 4) = t83;
        r1 = t83;
        r2 = r4;
        r0 = t82;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t85 = *G<u32>(r4 + 8);
    r0 = t85;
    if (t85 == 0) goto L_38dd44;
    t86 = *G<u32>(r5 + 8);
    r0 = t86;
    r1 = r5 + 8;
    if (t86 == 0) goto L_38dd34;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t88 = *G<u32>(r0);
    *G<u32>(r4) = t88;
    *G<u32>(r0) = r4;
    r1 = t88;
L_38dd10:
    t89 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t89 + 1;
    r0 = t89 + 1;
    goto L_38dd78;
L_38dd20:
    t90 = (u32)sub_320240(r6);
    t91 = xr.r1;
    r0 = t90;
    r1 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38dd8c;
L_38dd34:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38dd10;
L_38dd44:
    t92 = *G<u32>(r5 + 0xc);
    fl_38dd44a = t92;
    fl_38dd44b = 0;
    r0 = t92;
    r1 = r5 + 0xc;
    if (t92 == 0) goto L_38dd98;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t94 = *G<u32>(r0);
    *G<u32>(r4) = t94;
    *G<u32>(r0) = r4;
    r1 = t94;
L_38dd6c:
    t95 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t95 + 1;
    r0 = t95 + 1;
L_38dd78:
    t96 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t97 = (u32)sub_320240(r6);
    t98 = xr.r1;
    r0 = t97;
    r1 = t98;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38dd8c:
    return 0;
L_38dd98:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38dd6c;
}

// 0x38ddb0: machine-generated draft
GFUNC(0x38ddb0, u32, sub_38DDB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x38ddc4: machine-generated draft
GFUNC(0x38ddc4, u32, sub_38DDC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x38ddcc: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_3218EC, sub_38DEE4, sub_38E178
GFUNC(0x38ddcc, u32, sub_38DDCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    if (r1 == 0) return ((r1 == 0) ? 0 : r0);
    r0 = ((r1 == 0) ? 0 : r0);
    t1 = (u32)sub_320294(r0 + 0x3788, 0, 0, r3);
    t3 = *G<u32>(r0 + 0x1b04);
    *G<u32>(r0 + 0x1b04) = t3 + 1;
    if ((s32)(t3 + 1) >= (s32)1) { *G<u32>(r0 + 0x1b04) = 0; }
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_3218EC(r1, 0, 0);
    *G<u32>(fr + 4) = t4 + 1;
    *G<u32>(fr + 8) = 0x100;
    t5 = *G<u32>((((t4 + 1) > 0x100) ? (fr + 8) : (fr + 4)));
    *G<u32>(fr + 0) = 0x1a88;
    t7 = (u32)sub_38E178(fr + 0xc, r1, t5, (r0 + ((*G<u32>(r0 + 0x1b04) * (u32)((s32)0x1a88 >> 3)) << 3)) + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0));
    r4 = r0 + 0x3788;
    r6 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r0 + 0x1b04;
    r0 = t7 & 0x80000000;
    r1 = 0;
    if (!((s32)(t7 & 0x80000000) < 0)) goto L_38de8c;
    t8 = *G<u32>(r5);
    r0 = t8;
    if (t8 == 0) goto L_38dea4;
L_38de80:
    *G<u32>(r5) = r0 - 1;
    r0 = r0 - 1;
    goto L_38dea4;
L_38de8c:
    t9 = *G<u32>(fr + 0xc);
    r0 = t9;
    if (t9 == 0) goto L_38deb8;
    t10 = *G<u32>(r5);
    r0 = t10;
    if (t10 != 0) goto L_38de80;
L_38dea4:
    t11 = (u32)sub_320240(r4);
    return 0;
L_38deb8:
    t13 = (u32)sub_38DEE4(r6);
    t14 = *G<u32>(r5);
    t15 = (u32)sub_320240(r4);
    return (r6 + (t14 << 4)) + 4;
}

// 0x38dee4: machine-generated draft
GFUNC(0x38dee4, u32, sub_38DEE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38df18{}, cnd_38df68{}, cnd_38e008{}, cnd_38e084{}, cnd_38e0c8{};
    t1 = *G<u32>(r0 + 0x1b04);
    t2 = (u32)(s32)*G<s16>((r0 + ((t1 * 0x351) << 3)) + 0x18);
    r1 = r0 + 0x1b04;
    r3 = 0;
    r2 = t2;
    r6 = (((s32)t2 <= (s32)0) ? 0 : t1);
    r5 = 0;
    r4 = r0 + ((t1 * 0x351) << 3);
    if ((s32)t2 > (s32)0) {
        cnd_38df18 = (r2 & 1) != 1;
        r2 = r2 & 1;
        r12 = 0;
        if (!(cnd_38df18)) {
            *G<u32>((r0 + (((r6 + (r6 << 2)) + (r6 << 3)) << 3)) + 0x1a9c) = r4 + 0x191c;
            r12 = 1;
            r6 = (r0 + (((r6 + (r6 << 2)) + (r6 << 3)) << 3)) + 0x1a9c;
            r4 = r4 + 0x191c;
        }
        t4 = (u32)(s32)*G<s16>((r0 + ((*G<u32>(r1) * 0x351) << 3)) + 0x18);
        r4 = t4;
        r6 = 0x351;
        if ((s32)t4 > (s32)r2) {
        L_38df68:
            t5 = *G<u32>(r1);
            t6 = (r0 + (((t5 + (t5 << 2)) + (t5 << 3)) << 3)) + ((r3 + r12) << 2);
            *G<u32>(t6 + 0x1a9c) = ((r0 + ((t5 * 0x351) << 3)) + (r12 << 4)) + 0x191c;
            t7 = *G<u32>(r1);
            t8 = (r0 + (((t7 + (t7 << 2)) + (t7 << 3)) << 3)) + ((r3 + (r12 + 1)) << 2);
            *G<u32>(t8 + 0x1a9c) = ((r0 + ((t7 * 0x351) << 3)) + ((r12 + 1) << 4)) + 0x191c;
            t9 = *G<u32>(r1);
            t10 = (u32)(s32)*G<s16>((r0 + ((t9 * 0x351) << 3)) + 0x18);
            cnd_38df68 = (s32)t10 > (s32)(r2 + 2);
            r4 = t10;
            r6 = t9;
            r2 = r2 + 2;
            r7 = r3 + (r12 + 1);
            r12 = r12 + 2;
            if (cnd_38df68) goto L_38df68;
        }
        t11 = *G<u32>(r1);
        t12 = (u32)(s32)*G<s16>((r0 + ((t11 * 0x351) << 3)) + 0x18);
        cnd_38e008 = (r3 + t12) == 0;
        r2 = t11;
        r12 = t12;
        r6 = 0;
        r3 = r3 + t12;
        if (!(cnd_38e008)) {
            r12 = r2 + (r2 << 2);
            r6 = (r0 + (((r2 + (r2 << 2)) + (r2 << 3)) << 3)) + 0x1a9c;
            r2 = r0 + (((r2 + (r2 << 2)) + (r2 << 3)) << 3);
        }
    }
    t13 = *G<u32>(r1);
    t14 = (r0 + (((t13 + (t13 << 2)) + (t13 << 3)) << 3)) + (r3 << 2);
    *G<u32>(t14 + 0x1a9c) = r5;
    t15 = *G<u32>(r1);
    t16 = (u32)(s32)*G<s16>((r0 + ((t15 * 0x351) << 3)) + 0x1a);
    r2 = r3 + 1;
    r12 = (((s32)t16 > (s32)0) ? 0 : t15);
    r7 = r3 + 1;
    r3 = t16;
    if ((s32)t16 > (s32)0) {
    L_38e084:
        t17 = *G<u32>(r1);
        t18 = (r0 + (((t17 + (t17 << 2)) + (t17 << 3)) << 3)) + (r2 << 2);
        *G<u32>(t18 + 0x1a9c) = ((r0 + ((t17 * 0x351) << 3)) + (r12 << 8)) + 0x11c;
        cnd_38e084 = r3 != 1;
        r4 = t18 + 0x1a9c;
        r5 = ((r0 + ((t17 * 0x351) << 3)) + (r12 << 8)) + 0x11c;
        r3 = r3 - 1;
        r8 = r0 + (((t17 + (t17 << 2)) + (t17 << 3)) << 3);
        r2 = r2 + 1;
        r12 = r12 + 1;
        if (cnd_38e084) goto L_38e084;
    }
    cnd_38e0c8 = r2 == r7;
    r2 = 0;
    if (!(cnd_38e0c8)) {
        t19 = *G<u32>(r1);
        t20 = (r0 + (((t19 + (t19 << 2)) + (t19 << 3)) << 3)) + (r7 << 2);
        r2 = t20 + 0x1a9c;
        r3 = t19 + (t19 << 2);
    }
    t21 = *G<u32>(r1);
    *G<u32>((r0 + (t21 << 4)) + 4) = (r0 + ((t21 * 0x351) << 3)) + 0x1c;
    *G<u32>((r0 + (*G<u32>(r1) << 4)) + 8) = r2;
    t23 = *G<u32>(r1);
    *G<u16>((r0 + (t23 << 4)) + 0xc) = *G<u16>((r0 + ((t23 * 0x351) << 3)) + 0x14);
    t25 = *G<u32>(r1);
    *G<u16>((r0 + (t25 << 4)) + 0xe) = *G<u16>((r0 + ((t25 * 0x351) << 3)) + 0x16);
    t27 = *G<u32>(r1);
    *G<u32>((r0 + (t27 << 4)) + 0x10) = r6;
    return r0 + (t27 << 4);
}

// 0x38e168: machine-generated draft
GFUNC(0x38e168, u32, sub_38E168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cfe68;
    return r0;
}

// 0x38e178: machine-generated draft
// not decompiled yet: sub_289328, sub_31EAE8, sub_320240, sub_320294, sub_390358
GFUNC(0x38e178, u32, sub_38E178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{};
    u32 fl_38e5aca{}, fl_38e5acb{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(fr + 0x40);
    t2 = (u32)sub_320294(0x603dac, 0, 0, r3);
    t3 = xr.r1;
    t4 = *G<u8>(0x603ddd);
    r8 = 0;
    r10 = r3;
    r4 = 0;
    r5 = 0x603d9c;
    r11 = t1;
    r0 = t4;
    r9 = 0x603dac;
    r1 = t3;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = *G<u8>(r5 + 0x42);
        r0 = t5;
        if (t5 == 0) goto L_38e1d0;
    }
    t6 = (u32)sub_320240(r9);
    t7 = xr.r1;
    r7 = 0xc8a073f8;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38e298;
L_38e1d0:
    t8 = *G<u32>(r5 + 8);
    r0 = t8;
    if (t8 == 0) {
        t9 = (u32)sub_289328(r5, 0, r2);
        r0 = t9;
        r1 = t9 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t9 >> 0x1f) != 0) {
            t10 = (u32)sub_320240(r9);
            t11 = xr.r1;
            r7 = r0;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t10;
            goto L_38e298;
        }
    }
    t12 = *G<u32>(r5 + 8);
    r6 = t12;
    r1 = r5 + 8;
    if (t12 != 0) {
        t13 = *G<u32>(r6);
        if (t13 == r6) { *G<u32>(r1) = r8; }
        r2 = t13;
        r0 = r6;
        if (t13 != r6) {
            *G<u32>(r1) = *G<u32>(r6 + 4);
            t15 = *G<u32>(r0);
            *G<u32>(*G<u32>(r0 + 4)) = t15;
            t17 = *G<u32>(r0);
            t18 = *G<u32>(r0 + 4);
            *G<u32>(t17 + 4) = t18;
            r2 = t18;
            r1 = t17;
        }
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r0) = r8;
    }
    t19 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t19 - 1;
    t20 = *G<u32>(r5 + 4);
    r0 = t20;
    r1 = r5 + 4;
    r2 = t19 - 1;
    if (t20 == 0) goto L_38e338;
    *G<u32>(r6 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r6;
    t22 = *G<u32>(r0);
    *G<u32>(r6) = t22;
    *G<u32>(r0) = r6;
    r2 = t22;
L_38e280:
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) + 1;
    t24 = (u32)sub_320240(r9);
    t25 = xr.r1;
    r0 = t24;
    r7 = 0;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38e298:
    r0 = r7 >> 0x1f;
    r4 = (((r7 >> 0x1f) == 0) ? r6 : r4);
    if ((r7 >> 0x1f) == 0) goto L_38e3f8;
    if (r4 == 0) goto L_38e4c8;
    t26 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t27 = xr.r1;
    t28 = *G<u8>(r5 + 0x41);
    r0 = t28;
    r6 = r5 + 0x10;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 == 0) goto L_38e348;
    t29 = *G<u32>(r4);
    if (t29 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t29;
    r0 = r5 + 4;
    if (t29 != r4) {
        t30 = *G<u32>(r0);
        if (t30 == r4) { t31 = *G<u32>(t30 + 4); }
        if (t30 == r4) { *G<u32>(r0) = ((t30 == r4) ? t31 : t30); }
        t32 = *G<u32>(r4 + 4);
        *G<u32>(t32) = *G<u32>(r4);
        t34 = *G<u32>(r4);
        t35 = *G<u32>(r4 + 4);
        *G<u32>(t34 + 4) = t35;
        r1 = t35;
        r2 = r4;
        r0 = t34;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t37 = *G<u32>(r4 + 8);
    r0 = t37;
    if (t37 == 0) goto L_38e394;
    t38 = *G<u32>(r5 + 8);
    r0 = t38;
    r1 = r5 + 8;
    if (t38 == 0) goto L_38e35c;
    goto L_38e36c;
L_38e338:
    *G<u32>(r6 + 4) = r6;
    *G<u32>(r6) = r6;
    *G<u32>(r1) = r6;
    goto L_38e280;
L_38e348:
    t39 = (u32)sub_320240(r6);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38e4c8;
L_38e35c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38e384;
L_38e36c:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t42 = *G<u32>(r0);
    *G<u32>(r4) = t42;
    *G<u32>(r0) = r4;
    r1 = t42;
L_38e384:
    t43 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t43 + 1;
    r0 = t43 + 1;
    goto L_38e3d8;
L_38e394:
    t44 = *G<u32>(r5 + 0xc);
    r0 = t44;
    r1 = r5 + 0xc;
    if (t44 != 0) goto L_38e3b4;
L_38e3a4:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38e3cc;
L_38e3b4:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t46 = *G<u32>(r0);
    *G<u32>(r4) = t46;
    *G<u32>(r0) = r4;
    r1 = t46;
L_38e3cc:
    t47 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t47 + 1;
    r0 = t47 + 1;
L_38e3d8:
    t48 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t49 = (u32)sub_320240(r6);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38e4c8;
L_38e3f8:
    t51 = *G<u32>(r6 + 8);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r11;
    *G<u32>(fr + 8) = t51;
    t52 = *G<u32>(fr + 0xc);
    t53 = *G<u32>(fr + 0x10);
    t55 = (u32)sub_390358(fr + 8, t52, t53, *G<u32>(fr + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t55;
    r1 = t55 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t55 >> 0x1f) == 0) goto L_38e4d4;
    r7 = r0;
    if (r4 != 0) {
        t57 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
        t58 = xr.r1;
        t59 = *G<u8>(r5 + 0x41);
        r0 = t59;
        r6 = r5 + 0x10;
        r1 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t59 == 0) goto L_38e348;
        t60 = *G<u32>(r4);
        if (t60 == r4) { *G<u32>(r5 + 4) = r8; }
        r1 = t60;
        r0 = r5 + 4;
        if (t60 != r4) {
            t61 = *G<u32>(r0);
            if (t61 == r4) { t62 = *G<u32>(t61 + 4); }
            if (t61 == r4) { *G<u32>(r0) = ((t61 == r4) ? t62 : t61); }
            t63 = *G<u32>(r4 + 4);
            *G<u32>(t63) = *G<u32>(r4);
            t65 = *G<u32>(r4);
            t66 = *G<u32>(r4 + 4);
            *G<u32>(t65 + 4) = t66;
            r1 = t66;
            r2 = r4;
            r0 = t65;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4) = r8;
        *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
        t68 = *G<u32>(r4 + 8);
        r0 = t68;
        if (t68 != 0) {
            t69 = *G<u32>(r5 + 8);
            r0 = t69;
            r1 = r5 + 8;
            if (t69 != 0) goto L_38e36c;
            goto L_38e35c;
        }
        t70 = *G<u32>(r5 + 0xc);
        r0 = t70;
        r1 = r5 + 0xc;
        if (t70 != 0) goto L_38e3b4;
        goto L_38e3a4;
    }
L_38e4c8:
    return r7;
L_38e4d4:
    if (r4 == 0) goto L_38e5f4;
    t71 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t72 = xr.r1;
    t73 = *G<u8>(r5 + 0x41);
    r0 = t73;
    r6 = r5 + 0x10;
    r1 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t73 == 0) goto L_38e588;
    t74 = *G<u32>(r4);
    if (t74 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t74;
    r0 = r5 + 4;
    if (t74 != r4) {
        t75 = *G<u32>(r0);
        if (t75 == r4) { t76 = *G<u32>(t75 + 4); }
        if (t75 == r4) { *G<u32>(r0) = ((t75 == r4) ? t76 : t75); }
        t77 = *G<u32>(r4 + 4);
        *G<u32>(t77) = *G<u32>(r4);
        t79 = *G<u32>(r4);
        t80 = *G<u32>(r4 + 4);
        *G<u32>(t79 + 4) = t80;
        r1 = t80;
        r2 = r4;
        r0 = t79;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t82 = *G<u32>(r4 + 8);
    r0 = t82;
    if (t82 == 0) goto L_38e5ac;
    t83 = *G<u32>(r5 + 8);
    r0 = t83;
    r1 = r5 + 8;
    if (t83 == 0) goto L_38e59c;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t85 = *G<u32>(r0);
    *G<u32>(r4) = t85;
    *G<u32>(r0) = r4;
    r1 = t85;
L_38e578:
    t86 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t86 + 1;
    r0 = t86 + 1;
    goto L_38e5e0;
L_38e588:
    t87 = (u32)sub_320240(r6);
    t88 = xr.r1;
    r0 = t87;
    r1 = t88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38e5f4;
L_38e59c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38e578;
L_38e5ac:
    t89 = *G<u32>(r5 + 0xc);
    fl_38e5aca = t89;
    fl_38e5acb = 0;
    r0 = t89;
    r1 = r5 + 0xc;
    if (t89 == 0) goto L_38e600;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t91 = *G<u32>(r0);
    *G<u32>(r4) = t91;
    *G<u32>(r0) = r4;
    r1 = t91;
L_38e5d4:
    t92 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t92 + 1;
    r0 = t92 + 1;
L_38e5e0:
    t93 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t94 = (u32)sub_320240(r6);
    t95 = xr.r1;
    r0 = t94;
    r1 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38e5f4:
    return 0;
L_38e600:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38e5d4;
}

// 0x38e618: machine-generated draft
// not decompiled yet: sub_3903D4
EXTRA_RESULTS(0x38e618, 2)
GFUNC(0x38e618, u32, sub_38E618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u8>(0x5ab6bc);
    t2 = *G<u32>(fr + 0x18);
    r12 = r1;
    r4 = r2;
    r5 = t1;
    r0 = ((t1 == 0) ? 0xc8a073f8 : r0);
    r1 = 0x5ab6bc;
    r2 = t2;
    if (t1 != 0) {
        t3 = *G<u32>(r1 + 4);
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 4) = r2;
        *G<u32>(fr + 8) = t3;
        t4 = (u32)sub_3903D4(fr + 8, r0, r12, r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
        r1 = t4 >> 0x1f;
        r3 = 0;
        r2 = 0;
        r0 = (((t4 >> 0x1f) == 0) ? 0 : t4);
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x38e67c: machine-generated draft
// not decompiled yet: sub_289328, sub_31EAE8, sub_320240, sub_320294, sub_390450
GFUNC(0x38e67c, u32, sub_38E67C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{};
    u32 fl_38eac8a{}, fl_38eac8b{};
    const Frame fr(100, 12);   // 88 bytes of locals, 3 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 96) = a6;
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(fr + 0x5c);
    t2 = *G<u32>(fr + 0x60);
    t3 = (u32)sub_320294(0x603dac, 0, 0, r3);
    t4 = xr.r1;
    t5 = *G<u8>(0x603ddd);
    r8 = 0;
    r4 = 0;
    r10 = ((t1 == 0) ? (fr + 0x18) : t1);
    r11 = ((t1 == 0) ? 0 : t2);
    r5 = 0x603d9c;
    r0 = t5;
    r9 = 0x603dac;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = *G<u8>(r5 + 0x42);
        r0 = t6;
        if (t6 == 0) goto L_38e6dc;
    }
    t7 = (u32)sub_320240(r9);
    t8 = xr.r1;
    r7 = 0xc8a073f8;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38e7a4;
L_38e6dc:
    t9 = *G<u32>(r5 + 8);
    r0 = t9;
    if (t9 == 0) {
        t10 = (u32)sub_289328(r5, 0, r2);
        r0 = t10;
        r1 = t10 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t10 >> 0x1f) != 0) {
            t11 = (u32)sub_320240(r9);
            t12 = xr.r1;
            r7 = r0;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t11;
            goto L_38e7a4;
        }
    }
    t13 = *G<u32>(r5 + 8);
    r6 = t13;
    r1 = r5 + 8;
    if (t13 != 0) {
        t14 = *G<u32>(r6);
        if (t14 == r6) { *G<u32>(r1) = r8; }
        r2 = t14;
        r0 = r6;
        if (t14 != r6) {
            *G<u32>(r1) = *G<u32>(r6 + 4);
            t16 = *G<u32>(r0);
            *G<u32>(*G<u32>(r0 + 4)) = t16;
            t18 = *G<u32>(r0);
            t19 = *G<u32>(r0 + 4);
            *G<u32>(t18 + 4) = t19;
            r2 = t19;
            r1 = t18;
        }
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r0) = r8;
    }
    t20 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t20 - 1;
    t21 = *G<u32>(r5 + 4);
    r0 = t21;
    r1 = r5 + 4;
    r2 = t20 - 1;
    if (t21 == 0) goto L_38e844;
    *G<u32>(r6 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r6;
    t23 = *G<u32>(r0);
    *G<u32>(r6) = t23;
    *G<u32>(r0) = r6;
    r2 = t23;
L_38e78c:
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) + 1;
    t25 = (u32)sub_320240(r9);
    t26 = xr.r1;
    r0 = t25;
    r7 = 0;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38e7a4:
    r0 = r7 >> 0x1f;
    r4 = (((r7 >> 0x1f) == 0) ? r6 : r4);
    if ((r7 >> 0x1f) == 0) goto L_38e904;
    if (r4 == 0) goto L_38e9e4;
    t27 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t28 = xr.r1;
    t29 = *G<u8>(r5 + 0x41);
    r0 = t29;
    r6 = r5 + 0x10;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 0) goto L_38e854;
    t30 = *G<u32>(r4);
    if (t30 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t30;
    r0 = r5 + 4;
    if (t30 != r4) {
        t31 = *G<u32>(r0);
        if (t31 == r4) { t32 = *G<u32>(t31 + 4); }
        if (t31 == r4) { *G<u32>(r0) = ((t31 == r4) ? t32 : t31); }
        t33 = *G<u32>(r4 + 4);
        *G<u32>(t33) = *G<u32>(r4);
        t35 = *G<u32>(r4);
        t36 = *G<u32>(r4 + 4);
        *G<u32>(t35 + 4) = t36;
        r1 = t36;
        r2 = r4;
        r0 = t35;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t38 = *G<u32>(r4 + 8);
    r0 = t38;
    if (t38 == 0) goto L_38e8a0;
    t39 = *G<u32>(r5 + 8);
    r0 = t39;
    r1 = r5 + 8;
    if (t39 == 0) goto L_38e868;
    goto L_38e878;
L_38e844:
    *G<u32>(r6 + 4) = r6;
    *G<u32>(r6) = r6;
    *G<u32>(r1) = r6;
    goto L_38e78c;
L_38e854:
    t40 = (u32)sub_320240(r6);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38e9e4;
L_38e868:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38e890;
L_38e878:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t43 = *G<u32>(r0);
    *G<u32>(r4) = t43;
    *G<u32>(r0) = r4;
    r1 = t43;
L_38e890:
    t44 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t44 + 1;
    r0 = t44 + 1;
    goto L_38e8e4;
L_38e8a0:
    t45 = *G<u32>(r5 + 0xc);
    r0 = t45;
    r1 = r5 + 0xc;
    if (t45 != 0) goto L_38e8c0;
L_38e8b0:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38e8d8;
L_38e8c0:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t47 = *G<u32>(r0);
    *G<u32>(r4) = t47;
    *G<u32>(r0) = r4;
    r1 = t47;
L_38e8d8:
    t48 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t48 + 1;
    r0 = t48 + 1;
L_38e8e4:
    t49 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t50 = (u32)sub_320240(r6);
    t51 = xr.r1;
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38e9e4;
L_38e904:
    t52 = *G<u32>(r6 + 8);
    t53 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x10) = t52;
    *G<u32>(fr + 0) = fr + 0x30;
    *G<u32>(fr + 4) = t53;
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0xc) = r11;
    t54 = *G<u32>(fr + 0x24);
    t55 = *G<u32>(fr + 0x28);
    t57 = (u32)sub_390450(fr + 0x10, t54, t55, *G<u32>(fr + 0x2c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t57;
    r1 = t57 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t57 >> 0x1f) == 0) goto L_38e9f0;
    r7 = r0;
    if (r4 != 0) {
        t59 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
        t60 = xr.r1;
        t61 = *G<u8>(r5 + 0x41);
        r0 = t61;
        r6 = r5 + 0x10;
        r1 = t60;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t61 == 0) goto L_38e854;
        t62 = *G<u32>(r4);
        if (t62 == r4) { *G<u32>(r5 + 4) = r8; }
        r1 = t62;
        r0 = r5 + 4;
        if (t62 != r4) {
            t63 = *G<u32>(r0);
            if (t63 == r4) { t64 = *G<u32>(t63 + 4); }
            if (t63 == r4) { *G<u32>(r0) = ((t63 == r4) ? t64 : t63); }
            t65 = *G<u32>(r4 + 4);
            *G<u32>(t65) = *G<u32>(r4);
            t67 = *G<u32>(r4);
            t68 = *G<u32>(r4 + 4);
            *G<u32>(t67 + 4) = t68;
            r1 = t68;
            r2 = r4;
            r0 = t67;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4) = r8;
        *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
        t70 = *G<u32>(r4 + 8);
        r0 = t70;
        if (t70 != 0) {
            t71 = *G<u32>(r5 + 8);
            r0 = t71;
            r1 = r5 + 8;
            if (t71 != 0) goto L_38e878;
            goto L_38e868;
        }
        t72 = *G<u32>(r5 + 0xc);
        r0 = t72;
        r1 = r5 + 0xc;
        if (t72 != 0) goto L_38e8c0;
        goto L_38e8b0;
    }
L_38e9e4:
    return r7;
L_38e9f0:
    if (r4 == 0) goto L_38eb10;
    t73 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t74 = xr.r1;
    t75 = *G<u8>(r5 + 0x41);
    r6 = r5 + 0x10;
    r0 = t75;
    r1 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t75 == 0) goto L_38eaa4;
    t76 = *G<u32>(r4);
    if (t76 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t76;
    r0 = r5 + 4;
    if (t76 != r4) {
        t77 = *G<u32>(r0);
        if (t77 == r4) { t78 = *G<u32>(t77 + 4); }
        if (t77 == r4) { *G<u32>(r0) = ((t77 == r4) ? t78 : t77); }
        t79 = *G<u32>(r4 + 4);
        *G<u32>(t79) = *G<u32>(r4);
        t81 = *G<u32>(r4);
        t82 = *G<u32>(r4 + 4);
        *G<u32>(t81 + 4) = t82;
        r1 = t82;
        r2 = r4;
        r0 = t81;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t84 = *G<u32>(r4 + 8);
    r0 = t84;
    if (t84 == 0) goto L_38eac8;
    t85 = *G<u32>(r5 + 8);
    r0 = t85;
    r1 = r5 + 8;
    if (t85 == 0) goto L_38eab8;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t87 = *G<u32>(r0);
    *G<u32>(r4) = t87;
    *G<u32>(r0) = r4;
    r1 = t87;
L_38ea94:
    t88 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t88 + 1;
    r0 = t88 + 1;
    goto L_38eafc;
L_38eaa4:
    t89 = (u32)sub_320240(r6);
    t90 = xr.r1;
    r0 = t89;
    r1 = t90;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38eb10;
L_38eab8:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38ea94;
L_38eac8:
    t91 = *G<u32>(r5 + 0xc);
    fl_38eac8a = t91;
    fl_38eac8b = 0;
    r0 = t91;
    r1 = r5 + 0xc;
    if (t91 == 0) goto L_38eb1c;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t93 = *G<u32>(r0);
    *G<u32>(r4) = t93;
    *G<u32>(r0) = r4;
    r1 = t93;
L_38eaf0:
    t94 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t94 + 1;
    r0 = t94 + 1;
L_38eafc:
    t95 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t96 = (u32)sub_320240(r6);
    t97 = xr.r1;
    r0 = t96;
    r1 = t97;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38eb10:
    return 0;
L_38eb1c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38eaf0;
}

// 0x38eb34: machine-generated draft
// not decompiled yet: sub_289124, sub_31DFD0, sub_320240, sub_320294
GFUNC(0x38eb34, u32, sub_38EB34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4cfe5c;
    t1 = (u32)sub_289124(r0, 0, 0, r3);
    t2 = (u32)sub_320294(r0 + 0x10, 0, 0, 0);
    t3 = xr.r1;
    t4 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r0 + 0x10;
    r5 = t4;
    r6 = 0;
    r0 = t2;
    if (t4 != 0) {
    L_38eb68:
        t5 = *G<u32>(r5 + 8);
        r0 = t5;
        r8 = r5 + 8;
        if (t5 != 0) {
            t6 = os_close(r0);
            *G<u32>(r8) = r6;
            r0 = t6;
        }
        t7 = *G<u32>(r4 + 4);
        if (t7 != 0) { t8 = *G<u32>(t7); }
        if (((t7 != 0) ? t8 : t7) != r5) { t9 = *G<u32>(r5 + 4); }
        t10 = (((t7 != 0) ? t8 : t7) != r5) && (((((t7 != 0) ? t8 : t7) != r5) ? t9 : r5) != 0);
        r0 = ((t7 != 0) ? t8 : t7);
        r1 = r5;
        r5 = ((((t7 != 0) ? t8 : t7) != r5) ? t9 : r5);
        if (t10 != 0) goto L_38eb68;
    }
L_38eba0:
    t11 = *G<u32>(r4 + 0x24);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_320240(r4 + 0x10);
        t14 = (u32)sub_31DFD0(0x5f5e100, 0, 0, 0);
        t16 = (u32)sub_320294(r4 + 0x10, 0, 0, 0);
        t17 = xr.r1;
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_38eba0;
    }
    *G<u8>(r4 + 0x41) = r6;
    t18 = (u32)sub_320240(r7);
    t20 = (u32)sub_289124(r4, 0, 0, 0);
    t21 = *G<u32>(r4 + 0xc);
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 0xc;
    if (t21 != 0) {
    L_38ebfc:
        t22 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = r6;
        *G<u32>(r1) = r6;
        r0 = r1;
        r1 = t22;
        if (t22 != 0) goto L_38ebfc;
        *G<u32>(r4) = r6;
    }
    t23 = *G<u32>(r4 - 4);
    r0 = t23;
    r2 = r4 - 4;
    if (t23 != 0) {
    L_38ec28:
        t24 = *G<u32>(r0 + 4);
        *G<u32>(r0 + 4) = r6;
        *G<u32>(r0) = r6;
        r1 = r0;
        r0 = t24;
        if (t24 != 0) goto L_38ec28;
        *G<u32>(r2) = r6;
    }
    t25 = *G<u32>(r2 - 4);
    r0 = t25;
    r2 = r2 - 4;
    if (t25 != 0) {
    L_38ec50:
        t26 = *G<u32>(r0 + 4);
        *G<u32>(r0 + 4) = r6;
        *G<u32>(r0) = r6;
        r1 = r0;
        r0 = t26;
        if (t26 != 0) goto L_38ec50;
        *G<u32>(r2) = r6;
    }
    return r2 - 4;
}

// 0x38ec7c: machine-generated draft
// not decompiled yet: sub_289328, sub_31EAE8, sub_320240, sub_320294, sub_3904F4
GFUNC(0x38ec7c, u32, sub_38EC7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t98{};
    u32 fl_38f0dca{}, fl_38f0dcb{};
    const Frame fr(112, 32);   // 80 bytes of locals, 8 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    *G<u32>(fr + 88) = a6;
    *G<u32>(fr + 92) = a7;
    *G<u32>(fr + 96) = a8;
    *G<u32>(fr + 100) = a9;
    *G<u32>(fr + 104) = a10;
    *G<u32>(fr + 108) = a11;
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(fr + 0x5c);
    r8 = 0;
    r10 = r3;
    r11 = t1;
    if ((s32)r3 <= (s32)0x1e00) {
        r5 = ((r11 <= 0x200) ? 0x603d9c : r5);
        r4 = ((r11 <= 0x200) ? r8 : r4);
        if (r11 <= 0x200) goto L_38ecb4;
    }
    return 0xd8e073ec;
L_38ecb4:
    t2 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t3 = xr.r1;
    t4 = *G<u8>(r5 + 0x41);
    r9 = r5 + 0x10;
    r0 = t4;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u8>(r5 + 0x42);
        r0 = t5;
        if (t5 == 0) goto L_38ecf0;
    }
    t6 = (u32)sub_320240(r9);
    t7 = xr.r1;
    r7 = 0xc8a073f8;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38edb8;
L_38ecf0:
    t8 = *G<u32>(r5 + 8);
    r0 = t8;
    if (t8 == 0) {
        t9 = (u32)sub_289328(r5, 0, r2);
        r0 = t9;
        r1 = t9 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t9 >> 0x1f) != 0) {
            t10 = (u32)sub_320240(r9);
            t11 = xr.r1;
            r7 = r0;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t10;
            goto L_38edb8;
        }
    }
    t12 = *G<u32>(r5 + 8);
    r2 = t12;
    r1 = r5 + 8;
    r6 = t12;
    if (t12 != 0) {
        t13 = *G<u32>(r6);
        if (t13 == r6) { *G<u32>(r1) = r8; }
        r3 = t13;
        r0 = r6;
        if (t13 != r6) {
            *G<u32>(r1) = *G<u32>(r2 + 4);
            t15 = *G<u32>(r0);
            *G<u32>(*G<u32>(r0 + 4)) = t15;
            t17 = *G<u32>(r0);
            t18 = *G<u32>(r0 + 4);
            *G<u32>(t17 + 4) = t18;
            r2 = t18;
            r1 = t17;
        }
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r0) = r8;
    }
    t19 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t19 - 1;
    t20 = *G<u32>(r5 + 4);
    r0 = t20;
    r1 = r5 + 4;
    r2 = t19 - 1;
    if (t20 == 0) goto L_38ee58;
    *G<u32>(r6 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r6;
    t22 = *G<u32>(r0);
    *G<u32>(r6) = t22;
    *G<u32>(r0) = r6;
    r2 = t22;
L_38eda0:
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) + 1;
    t24 = (u32)sub_320240(r9);
    t25 = xr.r1;
    r0 = t24;
    r7 = 0;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38edb8:
    r0 = r7 >> 0x1f;
    r4 = (((r7 >> 0x1f) == 0) ? r6 : r4);
    if ((r7 >> 0x1f) == 0) goto L_38ef18;
    if (r4 == 0) goto L_38eff8;
    t26 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t27 = xr.r1;
    t28 = *G<u8>(r5 + 0x41);
    r0 = t28;
    r6 = r5 + 0x10;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 == 0) goto L_38ee68;
    t29 = *G<u32>(r4);
    if (t29 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t29;
    r0 = r5 + 4;
    if (t29 != r4) {
        t30 = *G<u32>(r0);
        if (t30 == r4) { t31 = *G<u32>(t30 + 4); }
        if (t30 == r4) { *G<u32>(r0) = ((t30 == r4) ? t31 : t30); }
        t32 = *G<u32>(r4 + 4);
        *G<u32>(t32) = *G<u32>(r4);
        t34 = *G<u32>(r4);
        t35 = *G<u32>(r4 + 4);
        *G<u32>(t34 + 4) = t35;
        r1 = t35;
        r2 = r4;
        r0 = t34;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t37 = *G<u32>(r4 + 8);
    r0 = t37;
    if (t37 == 0) goto L_38eeb4;
    t38 = *G<u32>(r5 + 8);
    r0 = t38;
    r1 = r5 + 8;
    if (t38 == 0) goto L_38ee7c;
    goto L_38ee8c;
L_38ee58:
    *G<u32>(r6 + 4) = r6;
    *G<u32>(r6) = r6;
    *G<u32>(r1) = r6;
    goto L_38eda0;
L_38ee68:
    t39 = (u32)sub_320240(r6);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38eff8;
L_38ee7c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38eea4;
L_38ee8c:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t42 = *G<u32>(r0);
    *G<u32>(r4) = t42;
    *G<u32>(r0) = r4;
    r1 = t42;
L_38eea4:
    t43 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t43 + 1;
    r0 = t43 + 1;
    goto L_38eef8;
L_38eeb4:
    t44 = *G<u32>(r5 + 0xc);
    r0 = t44;
    r1 = r5 + 0xc;
    if (t44 != 0) goto L_38eed4;
L_38eec4:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38eeec;
L_38eed4:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t46 = *G<u32>(r0);
    *G<u32>(r4) = t46;
    *G<u32>(r0) = r4;
    r1 = t46;
L_38eeec:
    t47 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t47 + 1;
    r0 = t47 + 1;
L_38eef8:
    t48 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t49 = (u32)sub_320240(r6);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38eff8;
L_38ef18:
    t51 = *G<u32>(fr + 0x50);
    t52 = *G<u32>(fr + 0x54);
    t53 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x14) = *G<u32>(r6 + 8);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = t51;
    *G<u32>(fr + 8) = t52;
    *G<u32>(fr + 0xc) = t53;
    *G<u32>(fr + 0x10) = r11;
    t55 = *G<u32>(fr + 0x1c);
    t56 = *G<u32>(fr + 0x20);
    t58 = (u32)sub_3904F4(fr + 0x14, t55, t56, *G<u32>(fr + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t58;
    r1 = t58 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t58 >> 0x1f) == 0) goto L_38f004;
    r7 = r0;
    if (r4 != 0) {
        t60 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
        t61 = xr.r1;
        t62 = *G<u8>(r5 + 0x41);
        r0 = t62;
        r6 = r5 + 0x10;
        r1 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t62 == 0) goto L_38ee68;
        t63 = *G<u32>(r4);
        if (t63 == r4) { *G<u32>(r5 + 4) = r8; }
        r1 = t63;
        r0 = r5 + 4;
        if (t63 != r4) {
            t64 = *G<u32>(r0);
            if (t64 == r4) { t65 = *G<u32>(t64 + 4); }
            if (t64 == r4) { *G<u32>(r0) = ((t64 == r4) ? t65 : t64); }
            t66 = *G<u32>(r4 + 4);
            *G<u32>(t66) = *G<u32>(r4);
            t68 = *G<u32>(r4);
            t69 = *G<u32>(r4 + 4);
            *G<u32>(t68 + 4) = t69;
            r1 = t69;
            r2 = r4;
            r0 = t68;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4) = r8;
        *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
        t71 = *G<u32>(r4 + 8);
        r0 = t71;
        if (t71 != 0) {
            t72 = *G<u32>(r5 + 8);
            r0 = t72;
            r1 = r5 + 8;
            if (t72 != 0) goto L_38ee8c;
            goto L_38ee7c;
        }
        t73 = *G<u32>(r5 + 0xc);
        r0 = t73;
        r1 = r5 + 0xc;
        if (t73 != 0) goto L_38eed4;
        goto L_38eec4;
    }
L_38eff8:
    return r7;
L_38f004:
    if (r4 == 0) goto L_38f124;
    t74 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t75 = xr.r1;
    t76 = *G<u8>(r5 + 0x41);
    r0 = t76;
    r6 = r5 + 0x10;
    r1 = t75;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) goto L_38f0b8;
    t77 = *G<u32>(r4);
    if (t77 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t77;
    r0 = r5 + 4;
    if (t77 != r4) {
        t78 = *G<u32>(r0);
        if (t78 == r4) { t79 = *G<u32>(t78 + 4); }
        if (t78 == r4) { *G<u32>(r0) = ((t78 == r4) ? t79 : t78); }
        t80 = *G<u32>(r4 + 4);
        *G<u32>(t80) = *G<u32>(r4);
        t82 = *G<u32>(r4);
        t83 = *G<u32>(r4 + 4);
        *G<u32>(t82 + 4) = t83;
        r1 = t83;
        r2 = r4;
        r0 = t82;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t85 = *G<u32>(r4 + 8);
    r0 = t85;
    if (t85 == 0) goto L_38f0dc;
    t86 = *G<u32>(r5 + 8);
    r0 = t86;
    r1 = r5 + 8;
    if (t86 == 0) goto L_38f0cc;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t88 = *G<u32>(r0);
    *G<u32>(r4) = t88;
    *G<u32>(r0) = r4;
    r1 = t88;
L_38f0a8:
    t89 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t89 + 1;
    r0 = t89 + 1;
    goto L_38f110;
L_38f0b8:
    t90 = (u32)sub_320240(r6);
    t91 = xr.r1;
    r0 = t90;
    r1 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38f124;
L_38f0cc:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38f0a8;
L_38f0dc:
    t92 = *G<u32>(r5 + 0xc);
    fl_38f0dca = t92;
    fl_38f0dcb = 0;
    r0 = t92;
    r1 = r5 + 0xc;
    if (t92 == 0) goto L_38f130;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t94 = *G<u32>(r0);
    *G<u32>(r4) = t94;
    *G<u32>(r0) = r4;
    r1 = t94;
L_38f104:
    t95 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t95 + 1;
    r0 = t95 + 1;
L_38f110:
    t96 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t97 = (u32)sub_320240(r6);
    t98 = xr.r1;
    r0 = t97;
    r1 = t98;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38f124:
    return 0;
L_38f130:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38f104;
}

// 0x38f14c: machine-generated draft
// not decompiled yet: sub_289124, sub_31DFD0, sub_320240, sub_320294
GFUNC(0x38f14c, u32, sub_38F14C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_289124(0x603d9c, 0, 0, r3);
    t2 = (u32)sub_320294(0x603dac, 0, 0, 0);
    t3 = xr.r1;
    t4 = *G<u32>(0x603da0);
    r5 = 0x603d9c;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x603dac;
    r4 = t4;
    r7 = 0;
    if (t4 != 0) {
    L_38f178:
        t5 = *G<u32>(r4 + 8);
        r0 = t5;
        r8 = r4 + 8;
        if (t5 != 0) {
            t6 = os_close(r0);
            *G<u32>(r8) = r7;
            r0 = t6;
        }
        t7 = *G<u32>(r5 + 4);
        if (t7 != 0) { t8 = *G<u32>(t7); }
        if (((t7 != 0) ? t8 : t7) != r4) { t9 = *G<u32>(r4 + 4); }
        t10 = (((t7 != 0) ? t8 : t7) != r4) && (((((t7 != 0) ? t8 : t7) != r4) ? t9 : r4) != 0);
        r0 = ((t7 != 0) ? t8 : t7);
        r1 = r4;
        r4 = ((((t7 != 0) ? t8 : t7) != r4) ? t9 : r4);
        if (t10 != 0) goto L_38f178;
    }
L_38f1b0:
    t11 = *G<u32>(r5 + 0x24);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_320240(r5 + 0x10);
        t14 = (u32)sub_31DFD0(0x5f5e100, 0, 0, 0);
        t16 = (u32)sub_320294(r5 + 0x10, 0, 0, 0);
        t17 = xr.r1;
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_38f1b0;
    }
    *G<u8>(r5 + 0x41) = r7;
    t18 = (u32)sub_320240(r6);
    t20 = (u32)sub_289124(r5, 0, 0, 0);
    t21 = *G<u32>(r5 + 0x48);
    t25 = vcall(t21, 1, *G<u32>(r5 + 0x44));
    *G<u32>(r5 + 0x44) = r7;
    *G<u32>(r5 + 0x48) = r7;
    return t25;
}

// 0x38f228: machine-generated draft
// not decompiled yet: sub_3200BC, sub_320194, sub_320240, sub_320294
EXTRA_RESULTS(0x38f228, 2)
GFUNC(0x38f228, u32, sub_38F228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_320294(0x5fd884, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_320194(0x5fd82c, 0x3794, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t4 = (u32)sub_320240(0x5fd884);
    r4 = t3;
    r9 = 0;
    r6 = 0x5fd82c;
    r10 = 0x3794;
    r7 = 0;
    r5 = 0;
    r8 = 0;
    r0 = ((t3 != 0) ? 0 : ((t3 == 0) ? 0xd86073f3 : t4));
    r1 = ((t3 != 0) ? 0 : ((t3 == 0) ? 0xd86073f3 : t4)) >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((((t3 != 0) ? 0 : ((t3 == 0) ? 0xd86073f3 : t4)) >> 0x1f) == 0) {
        if (r4 != 0) {
            *G<u32>(r4) = 0x4cfe68;
            *G<u32>(r4 + 0x3788) = r5;
            t6 = (u32)sub_3200BC(r4 + 0x3788, 0, 0, r3);
            *G<u32>(0x1b04 + r4) = r5;
            r0 = 0x1b04;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(0x5ab6b8) = r4;
        r0 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x38f2e4: machine-generated draft
// not decompiled yet: sub_1498A4, sub_289230, sub_289328, sub_31DFD0, sub_31F1A0, sub_320240, sub_320294, sub_3218EC

// 0x38f71c: machine-generated draft
// not decompiled yet: sub_2A909C, sub_390330
EXTRA_RESULTS(0x38f71c, 2)
GFUNC(0x38f71c, u32, sub_38F71C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u8>(0x5ab6bc) = 0;
    *G<u32>(fr + 0) = *G<u32>(0x5ab6c0);
    t2 = (u32)sub_390330(fr + 0);
    t3 = *G<u32>(0x5ab6c0);
    r0 = t3;
    r5 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x5ab6c0;
    if (t3 != 0) {
        t4 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t4;
    }
    t5 = (u32)sub_2A909C(0x603d7c, 0, 0, r3);
    t6 = xr.r1;
    return (xr.r1 = t6, t5);
}

// 0x38f76c: machine-generated draft
// not decompiled yet: sub_2A909C, sub_332010, sub_37E680, sub_3902EC
EXTRA_RESULTS(0x38f76c, 2)
GFUNC(0x38f76c, u32, sub_38F76C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_37E680(0x5ab6c0, 0x4b7920, r2);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t1 >> 0x1f;
    r0 = t1;
    if ((t1 >> 0x1f) == 0) {
        t2 = *G<u32>(0x5ab6c0);
        *G<u32>(fr + 4) = t2;
        r6 = 0x5ab6bc;
        r0 = t2;
        if (r4 != 0) {
            *G<u32>(fr + 0) = 3;
            t3 = (u32)sub_332010(0x603d7c, r5, r4, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r0 = t3;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
        t5 = (u32)sub_3902EC(fr + 4, *G<u32>(0x603d90), r4);
        t6 = xr.r1;
        r0 = t5 & 0x80000000;
        r2 = 0;
        r1 = t6;
        r3 = 0;
        r14 = 0;
        r5 = t5;
        if (!((s32)(t5 & 0x80000000) < 0)) goto L_38f810;
        t7 = *G<u32>(0x5ab6c0);
        r4 = 0x5ab6c0;
        r0 = t7;
        if (t7 != 0) {
            t8 = os_close(r0);
            *G<u32>(r4) = 0;
            r0 = 0;
        }
        t9 = (u32)sub_2A909C(0x603d7c, 0, 0, r3);
        t10 = xr.r1;
        r0 = r5;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
L_38f810:
    *G<u8>(r6) = 1;
    return (xr.r1 = r1, 0);
}

// 0x38f834: machine-generated draft
GFUNC(0x38f834, u32, sub_38F834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r0 + (r0 << 1)) << 2;
}

// 0x38f840: machine-generated draft
// not decompiled yet: sub_289328, sub_31EAE8, sub_320240, sub_320294, sub_39056C
GFUNC(0x38f840, u32, sub_38F840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{};
    u32 fl_38fc7ca{}, fl_38fc7cb{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = (u32)sub_320294(0x603dac, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u8>(0x603ddd);
    r8 = 0;
    r10 = r3;
    r11 = r0;
    r5 = 0x603d9c;
    r4 = 0;
    r9 = 0x603dac;
    r1 = t2;
    r2 = 0;
    r14 = 0;
    r0 = t3;
    r3 = 0;
    if (t3 != 0) {
        t4 = *G<u8>(r5 + 0x42);
        r0 = t4;
        if (t4 == 0) goto L_38f898;
    }
    t5 = (u32)sub_320240(r9);
    t6 = xr.r1;
    r7 = 0xc8a073f8;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38f968;
L_38f898:
    t7 = *G<u32>(r5 + 8);
    r0 = t7;
    if (t7 == 0) {
        t8 = (u32)sub_289328(r5, 0, r2);
        r0 = t8;
        r1 = t8 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t8 >> 0x1f) != 0) {
            t9 = (u32)sub_320240(r9);
            t10 = xr.r1;
            r7 = r0;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t9;
            goto L_38f968;
        }
    }
    t11 = *G<u32>(r5 + 8);
    r1 = t11;
    r0 = ((t11 == 0) ? 0 : (r5 + 8));
    r6 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r6);
        if (t12 == r6) { *G<u32>(r0) = r8; }
        r2 = t12;
        if (t12 != r6) {
            *G<u32>(r0) = *G<u32>(r1 + 4);
            t14 = *G<u32>(r6);
            *G<u32>(*G<u32>(r6 + 4)) = t14;
            t16 = *G<u32>(r6);
            t17 = *G<u32>(r6 + 4);
            *G<u32>(t16 + 4) = t17;
            r1 = t17;
            r0 = t16;
        }
        *G<u32>(r6 + 4) = r8;
        *G<u32>(r6) = r8;
        r0 = r6;
    }
    t18 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t18 - 1;
    t19 = *G<u32>(r5 + 4);
    r1 = t19;
    r2 = r5 + 4;
    r6 = r0;
    r3 = t18 - 1;
    if (t19 == 0) goto L_38fa08;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(*G<u32>(r1) + 4) = r0;
    t21 = *G<u32>(r1);
    *G<u32>(r0) = t21;
    *G<u32>(r1) = r0;
    r2 = t21;
L_38f950:
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) + 1;
    t23 = (u32)sub_320240(r9);
    t24 = xr.r1;
    r0 = t23;
    r7 = 0;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38f968:
    r0 = r7 >> 0x1f;
    r4 = (((r7 >> 0x1f) == 0) ? r6 : r4);
    if ((r7 >> 0x1f) == 0) goto L_38fac8;
    if (r4 == 0) goto L_38fb98;
    t25 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t26 = xr.r1;
    t27 = *G<u8>(r5 + 0x41);
    r0 = t27;
    r6 = r5 + 0x10;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 == 0) goto L_38fa18;
    t28 = *G<u32>(r4);
    if (t28 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t28;
    r0 = r5 + 4;
    if (t28 != r4) {
        t29 = *G<u32>(r0);
        if (t29 == r4) { t30 = *G<u32>(t29 + 4); }
        if (t29 == r4) { *G<u32>(r0) = ((t29 == r4) ? t30 : t29); }
        t31 = *G<u32>(r4 + 4);
        *G<u32>(t31) = *G<u32>(r4);
        t33 = *G<u32>(r4);
        t34 = *G<u32>(r4 + 4);
        *G<u32>(t33 + 4) = t34;
        r1 = t34;
        r2 = r4;
        r0 = t33;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t36 = *G<u32>(r4 + 8);
    r0 = t36;
    if (t36 == 0) goto L_38fa64;
    t37 = *G<u32>(r5 + 8);
    r0 = t37;
    r1 = r5 + 8;
    if (t37 == 0) goto L_38fa2c;
    goto L_38fa3c;
L_38fa08:
    *G<u32>(r0 + 4) = r0;
    *G<u32>(r0) = r0;
    *G<u32>(r2) = r0;
    goto L_38f950;
L_38fa18:
    t38 = (u32)sub_320240(r6);
    t39 = xr.r1;
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38fb98;
L_38fa2c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38fa54;
L_38fa3c:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t41 = *G<u32>(r0);
    *G<u32>(r4) = t41;
    *G<u32>(r0) = r4;
    r1 = t41;
L_38fa54:
    t42 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t42 + 1;
    r0 = t42 + 1;
    goto L_38faa8;
L_38fa64:
    t43 = *G<u32>(r5 + 0xc);
    r0 = t43;
    r1 = r5 + 0xc;
    if (t43 != 0) goto L_38fa84;
L_38fa74:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38fa9c;
L_38fa84:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t45 = *G<u32>(r0);
    *G<u32>(r4) = t45;
    *G<u32>(r0) = r4;
    r1 = t45;
L_38fa9c:
    t46 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t46 + 1;
    r0 = t46 + 1;
L_38faa8:
    t47 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t48 = (u32)sub_320240(r6);
    t49 = xr.r1;
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38fb98;
L_38fac8:
    t50 = *G<u32>(r6 + 8);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = t50;
    t51 = *G<u32>(fr + 0x10);
    t53 = (u32)sub_39056C(fr + 4, r11, t51, *G<u32>(fr + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t53;
    r1 = t53 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t53 >> 0x1f) == 0) goto L_38fba4;
    r7 = r0;
    if (r4 != 0) {
        t55 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
        t56 = xr.r1;
        t57 = *G<u8>(r5 + 0x41);
        r0 = t57;
        r6 = r5 + 0x10;
        r1 = t56;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t57 == 0) goto L_38fa18;
        t58 = *G<u32>(r4);
        if (t58 == r4) { *G<u32>(r5 + 4) = r8; }
        r1 = t58;
        r0 = r5 + 4;
        if (t58 != r4) {
            t59 = *G<u32>(r0);
            if (t59 == r4) { t60 = *G<u32>(t59 + 4); }
            if (t59 == r4) { *G<u32>(r0) = ((t59 == r4) ? t60 : t59); }
            t61 = *G<u32>(r4 + 4);
            *G<u32>(t61) = *G<u32>(r4);
            t63 = *G<u32>(r4);
            t64 = *G<u32>(r4 + 4);
            *G<u32>(t63 + 4) = t64;
            r1 = t64;
            r2 = r4;
            r0 = t63;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4) = r8;
        *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
        t66 = *G<u32>(r4 + 8);
        r0 = t66;
        if (t66 != 0) {
            t67 = *G<u32>(r5 + 8);
            r0 = t67;
            r1 = r5 + 8;
            if (t67 != 0) goto L_38fa3c;
            goto L_38fa2c;
        }
        t68 = *G<u32>(r5 + 0xc);
        r0 = t68;
        r1 = r5 + 0xc;
        if (t68 != 0) goto L_38fa84;
        goto L_38fa74;
    }
L_38fb98:
    return r7;
L_38fba4:
    if (r4 == 0) goto L_38fcc4;
    t69 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t70 = xr.r1;
    t71 = *G<u8>(r5 + 0x41);
    r6 = r5 + 0x10;
    r0 = t71;
    r1 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t71 == 0) goto L_38fc58;
    t72 = *G<u32>(r4);
    if (t72 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t72;
    r0 = r5 + 4;
    if (t72 != r4) {
        t73 = *G<u32>(r0);
        if (t73 == r4) { t74 = *G<u32>(t73 + 4); }
        if (t73 == r4) { *G<u32>(r0) = ((t73 == r4) ? t74 : t73); }
        t75 = *G<u32>(r4 + 4);
        *G<u32>(t75) = *G<u32>(r4);
        t77 = *G<u32>(r4);
        t78 = *G<u32>(r4 + 4);
        *G<u32>(t77 + 4) = t78;
        r1 = t78;
        r2 = r4;
        r0 = t77;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t80 = *G<u32>(r4 + 8);
    r0 = t80;
    if (t80 == 0) goto L_38fc7c;
    t81 = *G<u32>(r5 + 8);
    r0 = t81;
    r1 = r5 + 8;
    if (t81 == 0) goto L_38fc6c;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t83 = *G<u32>(r0);
    *G<u32>(r4) = t83;
    *G<u32>(r0) = r4;
    r1 = t83;
L_38fc48:
    t84 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t84 + 1;
    r0 = t84 + 1;
    goto L_38fcb0;
L_38fc58:
    t85 = (u32)sub_320240(r6);
    t86 = xr.r1;
    r0 = t85;
    r1 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38fcc4;
L_38fc6c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38fc48;
L_38fc7c:
    t87 = *G<u32>(r5 + 0xc);
    fl_38fc7ca = t87;
    fl_38fc7cb = 0;
    r0 = t87;
    r1 = r5 + 0xc;
    if (t87 == 0) goto L_38fcd0;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t89 = *G<u32>(r0);
    *G<u32>(r4) = t89;
    *G<u32>(r0) = r4;
    r1 = t89;
L_38fca4:
    t90 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t90 + 1;
    r0 = t90 + 1;
L_38fcb0:
    t91 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t92 = (u32)sub_320240(r6);
    t93 = xr.r1;
    r0 = t92;
    r1 = t93;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38fcc4:
    return 0;
L_38fcd0:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38fca4;
}

// 0x38fce8: machine-generated draft
// not decompiled yet: sub_289328, sub_31EAE8, sub_320240, sub_320294, sub_3905CC
GFUNC(0x38fce8, u32, sub_38FCE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{};
    u32 fl_390128a{}, fl_390128b{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = (u32)sub_320294(0x603dac, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u8>(0x603ddd);
    r8 = 0;
    r10 = r2;
    r11 = r3;
    r5 = 0x603d9c;
    r4 = 0;
    r0 = t3;
    r9 = 0x603dac;
    r1 = t2;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t4 = *G<u8>(r5 + 0x42);
        r0 = t4;
        if (t4 == 0) goto L_38fd40;
    }
    t5 = (u32)sub_320240(r9);
    t6 = xr.r1;
    r7 = 0xc8a073f8;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38fe10;
L_38fd40:
    t7 = *G<u32>(r5 + 8);
    r0 = t7;
    if (t7 == 0) {
        t8 = (u32)sub_289328(r5, 0, r2);
        r0 = t8;
        r1 = t8 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t8 >> 0x1f) != 0) {
            t9 = (u32)sub_320240(r9);
            t10 = xr.r1;
            r7 = r0;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t9;
            goto L_38fe10;
        }
    }
    t11 = *G<u32>(r5 + 8);
    r1 = t11;
    r0 = ((t11 == 0) ? 0 : (r5 + 8));
    r6 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r6);
        if (t12 == r6) { *G<u32>(r0) = r8; }
        r2 = t12;
        if (t12 != r6) {
            *G<u32>(r0) = *G<u32>(r1 + 4);
            t14 = *G<u32>(r6);
            *G<u32>(*G<u32>(r6 + 4)) = t14;
            t16 = *G<u32>(r6);
            t17 = *G<u32>(r6 + 4);
            *G<u32>(t16 + 4) = t17;
            r1 = t17;
            r0 = t16;
        }
        *G<u32>(r6 + 4) = r8;
        *G<u32>(r6) = r8;
        r0 = r6;
    }
    t18 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t18 - 1;
    t19 = *G<u32>(r5 + 4);
    r1 = t19;
    r2 = r5 + 4;
    r6 = r0;
    r3 = t18 - 1;
    if (t19 == 0) goto L_38feb0;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(*G<u32>(r1) + 4) = r0;
    t21 = *G<u32>(r1);
    *G<u32>(r0) = t21;
    *G<u32>(r1) = r0;
    r2 = t21;
L_38fdf8:
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) + 1;
    t23 = (u32)sub_320240(r9);
    t24 = xr.r1;
    r0 = t23;
    r7 = 0;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38fe10:
    r0 = r7 >> 0x1f;
    r4 = (((r7 >> 0x1f) == 0) ? r6 : r4);
    if ((r7 >> 0x1f) == 0) goto L_38ff70;
    if (r4 == 0) goto L_390044;
    t25 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t26 = xr.r1;
    t27 = *G<u8>(r5 + 0x41);
    r0 = t27;
    r6 = r5 + 0x10;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 == 0) goto L_38fec0;
    t28 = *G<u32>(r4);
    if (t28 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t28;
    r0 = r5 + 4;
    if (t28 != r4) {
        t29 = *G<u32>(r0);
        if (t29 == r4) { t30 = *G<u32>(t29 + 4); }
        if (t29 == r4) { *G<u32>(r0) = ((t29 == r4) ? t30 : t29); }
        t31 = *G<u32>(r4 + 4);
        *G<u32>(t31) = *G<u32>(r4);
        t33 = *G<u32>(r4);
        t34 = *G<u32>(r4 + 4);
        *G<u32>(t33 + 4) = t34;
        r1 = t34;
        r2 = r4;
        r0 = t33;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t36 = *G<u32>(r4 + 8);
    r0 = t36;
    if (t36 == 0) goto L_38ff0c;
    t37 = *G<u32>(r5 + 8);
    r0 = t37;
    r1 = r5 + 8;
    if (t37 == 0) goto L_38fed4;
    goto L_38fee4;
L_38feb0:
    *G<u32>(r0 + 4) = r0;
    *G<u32>(r0) = r0;
    *G<u32>(r2) = r0;
    goto L_38fdf8;
L_38fec0:
    t38 = (u32)sub_320240(r6);
    t39 = xr.r1;
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_390044;
L_38fed4:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38fefc;
L_38fee4:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t41 = *G<u32>(r0);
    *G<u32>(r4) = t41;
    *G<u32>(r0) = r4;
    r1 = t41;
L_38fefc:
    t42 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t42 + 1;
    r0 = t42 + 1;
    goto L_38ff50;
L_38ff0c:
    t43 = *G<u32>(r5 + 0xc);
    r0 = t43;
    r1 = r5 + 0xc;
    if (t43 != 0) goto L_38ff2c;
L_38ff1c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38ff44;
L_38ff2c:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t45 = *G<u32>(r0);
    *G<u32>(r4) = t45;
    *G<u32>(r0) = r4;
    r1 = t45;
L_38ff44:
    t46 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t46 + 1;
    r0 = t46 + 1;
L_38ff50:
    t47 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t48 = (u32)sub_320240(r6);
    t49 = xr.r1;
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_390044;
L_38ff70:
    t50 = *G<u32>(r6 + 8);
    t51 = *G<u32>(fr + 0x10);
    t52 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 8) = t50;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r11;
    t53 = (u32)sub_3905CC(fr + 8, t52, t51, t51, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t53;
    r3 = 0;
    r1 = t53 >> 0x1f;
    r2 = 0;
    r14 = 0;
    if ((t53 >> 0x1f) == 0) goto L_390050;
    r7 = r0;
    if (r4 != 0) {
        t55 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
        t56 = xr.r1;
        t57 = *G<u8>(r5 + 0x41);
        r6 = r5 + 0x10;
        r0 = t57;
        r1 = t56;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t57 == 0) goto L_38fec0;
        t58 = *G<u32>(r4);
        if (t58 == r4) { *G<u32>(r5 + 4) = r8; }
        r1 = t58;
        r0 = r5 + 4;
        if (t58 != r4) {
            t59 = *G<u32>(r0);
            if (t59 == r4) { t60 = *G<u32>(t59 + 4); }
            if (t59 == r4) { *G<u32>(r0) = ((t59 == r4) ? t60 : t59); }
            t61 = *G<u32>(r4 + 4);
            *G<u32>(t61) = *G<u32>(r4);
            t63 = *G<u32>(r4);
            t64 = *G<u32>(r4 + 4);
            *G<u32>(t63 + 4) = t64;
            r1 = t64;
            r2 = r4;
            r0 = t63;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4) = r8;
        *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
        t66 = *G<u32>(r4 + 8);
        r0 = t66;
        if (t66 != 0) {
            t67 = *G<u32>(r5 + 8);
            r0 = t67;
            r1 = r5 + 8;
            if (t67 != 0) goto L_38fee4;
            goto L_38fed4;
        }
        t68 = *G<u32>(r5 + 0xc);
        r0 = t68;
        r1 = r5 + 0xc;
        if (t68 != 0) goto L_38ff2c;
        goto L_38ff1c;
    }
L_390044:
    return r7;
L_390050:
    if (r4 == 0) goto L_390170;
    t69 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t70 = xr.r1;
    t71 = *G<u8>(r5 + 0x41);
    r0 = t71;
    r6 = r5 + 0x10;
    r1 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t71 == 0) goto L_390104;
    t72 = *G<u32>(r4);
    if (t72 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t72;
    r0 = r5 + 4;
    if (t72 != r4) {
        t73 = *G<u32>(r0);
        if (t73 == r4) { t74 = *G<u32>(t73 + 4); }
        if (t73 == r4) { *G<u32>(r0) = ((t73 == r4) ? t74 : t73); }
        t75 = *G<u32>(r4 + 4);
        *G<u32>(t75) = *G<u32>(r4);
        t77 = *G<u32>(r4);
        t78 = *G<u32>(r4 + 4);
        *G<u32>(t77 + 4) = t78;
        r1 = t78;
        r2 = r4;
        r0 = t77;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t80 = *G<u32>(r4 + 8);
    r0 = t80;
    if (t80 == 0) goto L_390128;
    t81 = *G<u32>(r5 + 8);
    r0 = t81;
    r1 = r5 + 8;
    if (t81 == 0) goto L_390118;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t83 = *G<u32>(r0);
    *G<u32>(r4) = t83;
    *G<u32>(r0) = r4;
    r1 = t83;
L_3900f4:
    t84 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t84 + 1;
    r0 = t84 + 1;
    goto L_39015c;
L_390104:
    t85 = (u32)sub_320240(r6);
    t86 = xr.r1;
    r0 = t85;
    r1 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_390170;
L_390118:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_3900f4;
L_390128:
    t87 = *G<u32>(r5 + 0xc);
    fl_390128a = t87;
    fl_390128b = 0;
    r0 = t87;
    r1 = r5 + 0xc;
    if (t87 == 0) goto L_39017c;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t89 = *G<u32>(r0);
    *G<u32>(r4) = t89;
    *G<u32>(r0) = r4;
    r1 = t89;
L_390150:
    t90 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t90 + 1;
    r0 = t90 + 1;
L_39015c:
    t91 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t92 = (u32)sub_320240(r6);
    t93 = xr.r1;
    r0 = t92;
    r1 = t93;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_390170:
    return 0;
L_39017c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_390150;
}

// 0x38ff1c: machine-generated draft
// not decompiled yet: sub_31EAE8, sub_320240
GFUNC(0x38ff1c, u32, sub_38FF1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t3{}, t4{};
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38ff44;
L_38ff44:
    *G<u32>(r5 + 0x28) = *G<u32>(r5 + 0x28) + 1;
    t2 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t3 = (u32)sub_320240(r6);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_390044;
L_390044:
    return r7;
}

// 0x38ff2c: machine-generated draft
// not decompiled yet: sub_31EAE8, sub_320240
GFUNC(0x38ff2c, u32, sub_38FF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t4{}, t5{}, t6{};
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    *G<u32>(r4) = *G<u32>(r0);
    *G<u32>(r0) = r4;
    *G<u32>(r5 + 0x28) = *G<u32>(r5 + 0x28) + 1;
    t4 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t5 = (u32)sub_320240(r6);
    t6 = xr.r1;
    r1 = t6;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_390044;
L_390044:
    return r7;
}

// 0x390030: machine-generated draft
// not decompiled yet: sub_38FF1C, sub_38FF2C
GFUNC(0x390030, u32, sub_390030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{};
    t1 = *G<u32>(r5 + 0xc);
    if (t1 != 0) return sub_38FF2C(t1, 0, 0, r3);
    r0 = t1;
    r1 = r5 + 0xc;
    return sub_38FF1C(0, r1, 0, r3);
}

// 0x3908b4: machine-generated draft
// not decompiled yet: sub_289328, sub_31E9E0, sub_31EAE8, sub_320240, sub_320294, sub_390658
GFUNC(0x3908b4, u32, sub_3908B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{};
    u32 fl_390d0ca{}, fl_390d0cb{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    r10 = 0;
    r5 = 0;
    r6 = 0x603d9c;
    r11 = 0xc8a073f8;
    r4 = 0x603d9c;
L_3908d0:
    t1 = (u32)sub_320294(r4 + 0x10, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u8>(r4 + 0x41);
    r9 = r4 + 0x10;
    r0 = t3;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0x42);
        r0 = t4;
        if (t4 == 0) goto L_39090c;
    }
    t5 = (u32)sub_320240(r9);
    t6 = xr.r1;
    r7 = r11;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3909d4;
L_39090c:
    t7 = *G<u32>(r4 + 8);
    r0 = t7;
    if (t7 == 0) {
        t8 = (u32)sub_289328(r4, 0, r2);
        r0 = t8;
        r1 = t8 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t8 >> 0x1f) != 0) {
            t9 = (u32)sub_320240(r9);
            t10 = xr.r1;
            r7 = r0;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t9;
            goto L_3909d4;
        }
    }
    t11 = *G<u32>(r4 + 8);
    r8 = t11;
    r1 = r4 + 8;
    if (t11 != 0) {
        t12 = *G<u32>(r8);
        if (t12 == r8) { *G<u32>(r1) = r10; }
        r2 = t12;
        r0 = r8;
        if (t12 != r8) {
            *G<u32>(r1) = *G<u32>(r8 + 4);
            t14 = *G<u32>(r0);
            *G<u32>(*G<u32>(r0 + 4)) = t14;
            t16 = *G<u32>(r0);
            t17 = *G<u32>(r0 + 4);
            *G<u32>(t16 + 4) = t17;
            r2 = t17;
            r1 = t16;
        }
        *G<u32>(r0 + 4) = r10;
        *G<u32>(r0) = r10;
    }
    t18 = *G<u32>(r4 + 0x2c);
    *G<u32>(r4 + 0x2c) = t18 - 1;
    t19 = *G<u32>(r4 + 4);
    r0 = t19;
    r1 = r4 + 4;
    r2 = t18 - 1;
    if (t19 == 0) goto L_3909fc;
    *G<u32>(r8 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r8;
    t21 = *G<u32>(r0);
    *G<u32>(r8) = t21;
    *G<u32>(r0) = r8;
    r2 = t21;
L_3909bc:
    *G<u32>(r4 + 0x24) = *G<u32>(r4 + 0x24) + 1;
    t23 = (u32)sub_320240(r9);
    t24 = xr.r1;
    r0 = t23;
    r7 = 0;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3909d4:
    r0 = r7 & 0x80000000;
    if (!((s32)(r7 & 0x80000000) < 0)) goto L_390a0c;
    r1 = 0x2000000;
    if (0x2000000 != (r7 << 0x16)) goto L_390a0c;
    t25 = (u32)sub_31E9E0(r4 + 0x1c, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3908d0;
L_3909fc:
    *G<u32>(r8 + 4) = r8;
    *G<u32>(r8) = r8;
    *G<u32>(r1) = r8;
    goto L_3909bc;
L_390a0c:
    r0 = r7 >> 0x1f;
    r5 = (((r7 >> 0x1f) == 0) ? r8 : r5);
    if ((r7 >> 0x1f) == 0) goto L_390b5c;
    if (r5 == 0) goto L_390c28;
    t27 = (u32)sub_320294(r6 + 0x10, 0, 0, r3);
    t28 = xr.r1;
    t29 = *G<u8>(r6 + 0x41);
    r0 = t29;
    r4 = r6 + 0x10;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 != 0) {
        t30 = *G<u32>(r5);
        if (t30 == r5) { *G<u32>(r6 + 4) = r10; }
        r1 = t30;
        r0 = r6 + 4;
        if (t30 != r5) {
            t31 = *G<u32>(r0);
            if (t31 == r5) { t32 = *G<u32>(t31 + 4); }
            if (t31 == r5) { *G<u32>(r0) = ((t31 == r5) ? t32 : t31); }
            t33 = *G<u32>(r5 + 4);
            *G<u32>(t33) = *G<u32>(r5);
            t35 = *G<u32>(r5);
            t36 = *G<u32>(r5 + 4);
            *G<u32>(t35 + 4) = t36;
            r1 = t36;
            r2 = r5;
            r0 = t35;
        }
        *G<u32>(r5 + 4) = r10;
        *G<u32>(r5) = r10;
        *G<u32>(r6 + 0x24) = *G<u32>(r6 + 0x24) - 1;
        t38 = *G<u32>(r5 + 8);
        r0 = t38;
        if (t38 == 0) goto L_390af8;
        t39 = *G<u32>(r6 + 8);
        r0 = t39;
        r1 = r6 + 8;
        if (t39 == 0) goto L_390ac0;
        goto L_390ad0;
    }
L_390aac:
    t40 = (u32)sub_320240(r4);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_390c28;
L_390ac0:
    *G<u32>(r5 + 4) = r5;
    *G<u32>(r5) = r5;
    *G<u32>(r1) = r5;
    goto L_390ae8;
L_390ad0:
    *G<u32>(r5 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r5;
    t43 = *G<u32>(r0);
    *G<u32>(r5) = t43;
    *G<u32>(r0) = r5;
    r1 = t43;
L_390ae8:
    t44 = *G<u32>(r6 + 0x2c);
    *G<u32>(r6 + 0x2c) = t44 + 1;
    r0 = t44 + 1;
    goto L_390b3c;
L_390af8:
    t45 = *G<u32>(r6 + 0xc);
    r0 = t45;
    r1 = r6 + 0xc;
    if (t45 != 0) goto L_390b18;
L_390b08:
    *G<u32>(r5 + 4) = r5;
    *G<u32>(r5) = r5;
    *G<u32>(r1) = r5;
    goto L_390b30;
L_390b18:
    *G<u32>(r5 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r5;
    t47 = *G<u32>(r0);
    *G<u32>(r5) = t47;
    *G<u32>(r0) = r5;
    r1 = t47;
L_390b30:
    t48 = *G<u32>(r6 + 0x28);
    *G<u32>(r6 + 0x28) = t48 + 1;
    r0 = t48 + 1;
L_390b3c:
    t49 = (u32)sub_31EAE8(r6 + 0x1c, 0, 0, r3);
    t50 = (u32)sub_320240(r4);
    t51 = xr.r1;
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_390c28;
L_390b5c:
    *G<u32>(fr + 0) = *G<u32>(r8 + 8);
    t53 = *G<u32>(fr + 4);
    t55 = (u32)sub_390658(fr + 0, t53, *G<u32>(fr + 8));
    r0 = t55;
    r1 = t55 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t55 >> 0x1f) == 0) goto L_390c34;
    r7 = r0;
    if (r5 != 0) {
        t57 = (u32)sub_320294(r6 + 0x10, 0, 0, r3);
        t58 = xr.r1;
        t59 = *G<u8>(r6 + 0x41);
        r4 = r6 + 0x10;
        r0 = t59;
        r1 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t59 == 0) goto L_390aac;
        t60 = *G<u32>(r5);
        if (t60 == r5) { *G<u32>(r6 + 4) = r10; }
        r1 = t60;
        r0 = r6 + 4;
        if (t60 != r5) {
            t61 = *G<u32>(r0);
            if (t61 == r5) { t62 = *G<u32>(t61 + 4); }
            if (t61 == r5) { *G<u32>(r0) = ((t61 == r5) ? t62 : t61); }
            t63 = *G<u32>(r5 + 4);
            *G<u32>(t63) = *G<u32>(r5);
            t65 = *G<u32>(r5);
            t66 = *G<u32>(r5 + 4);
            *G<u32>(t65 + 4) = t66;
            r1 = t66;
            r2 = r5;
            r0 = t65;
        }
        *G<u32>(r5 + 4) = r10;
        *G<u32>(r5) = r10;
        *G<u32>(r6 + 0x24) = *G<u32>(r6 + 0x24) - 1;
        t68 = *G<u32>(r5 + 8);
        r0 = t68;
        if (t68 != 0) {
            t69 = *G<u32>(r6 + 8);
            r0 = t69;
            r1 = r6 + 8;
            if (t69 != 0) goto L_390ad0;
            goto L_390ac0;
        }
        t70 = *G<u32>(r6 + 0xc);
        r0 = t70;
        r1 = r6 + 0xc;
        if (t70 != 0) goto L_390b18;
        goto L_390b08;
    }
L_390c28:
    return r7;
L_390c34:
    if (r5 == 0) goto L_390d54;
    t71 = (u32)sub_320294(r6 + 0x10, 0, 0, r3);
    t72 = xr.r1;
    t73 = *G<u8>(r6 + 0x41);
    r0 = t73;
    r4 = r6 + 0x10;
    r1 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t73 == 0) goto L_390ce8;
    t74 = *G<u32>(r5);
    if (t74 == r5) { *G<u32>(r6 + 4) = r10; }
    r1 = t74;
    r0 = r6 + 4;
    if (t74 != r5) {
        t75 = *G<u32>(r0);
        if (t75 == r5) { t76 = *G<u32>(t75 + 4); }
        if (t75 == r5) { *G<u32>(r0) = ((t75 == r5) ? t76 : t75); }
        t77 = *G<u32>(r5 + 4);
        *G<u32>(t77) = *G<u32>(r5);
        t79 = *G<u32>(r5);
        t80 = *G<u32>(r5 + 4);
        *G<u32>(t79 + 4) = t80;
        r1 = t80;
        r2 = r5;
        r0 = t79;
    }
    *G<u32>(r5 + 4) = r10;
    *G<u32>(r5) = r10;
    *G<u32>(r6 + 0x24) = *G<u32>(r6 + 0x24) - 1;
    t82 = *G<u32>(r5 + 8);
    r0 = t82;
    if (t82 == 0) goto L_390d0c;
    t83 = *G<u32>(r6 + 8);
    r0 = t83;
    r1 = r6 + 8;
    if (t83 == 0) goto L_390cfc;
    *G<u32>(r5 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r5;
    t85 = *G<u32>(r0);
    *G<u32>(r5) = t85;
    *G<u32>(r0) = r5;
    r1 = t85;
L_390cd8:
    t86 = *G<u32>(r6 + 0x2c);
    *G<u32>(r6 + 0x2c) = t86 + 1;
    r0 = t86 + 1;
    goto L_390d40;
L_390ce8:
    t87 = (u32)sub_320240(r4);
    t88 = xr.r1;
    r0 = t87;
    r1 = t88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_390d54;
L_390cfc:
    *G<u32>(r5 + 4) = r5;
    *G<u32>(r5) = r5;
    *G<u32>(r1) = r5;
    goto L_390cd8;
L_390d0c:
    t89 = *G<u32>(r6 + 0xc);
    fl_390d0ca = t89;
    fl_390d0cb = 0;
    r0 = t89;
    r1 = r6 + 0xc;
    if (t89 == 0) goto L_390d60;
    *G<u32>(r5 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r5;
    t91 = *G<u32>(r0);
    *G<u32>(r5) = t91;
    *G<u32>(r0) = r5;
    r1 = t91;
L_390d34:
    t92 = *G<u32>(r6 + 0x28);
    *G<u32>(r6 + 0x28) = t92 + 1;
    r0 = t92 + 1;
L_390d40:
    t93 = (u32)sub_31EAE8(r6 + 0x1c, 0, 0, r3);
    t94 = (u32)sub_320240(r4);
    t95 = xr.r1;
    r0 = t94;
    r1 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_390d54:
    return 0;
L_390d60:
    *G<u32>(r5 + 4) = r5;
    *G<u32>(r5) = r5;
    *G<u32>(r1) = r5;
    goto L_390d34;
}

// 0x390d78: machine-generated draft
// not decompiled yet: sub_289328, sub_31EAE8, sub_320240, sub_320294, sub_3906E8
GFUNC(0x390d78, u32, sub_390D78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t98{};
    u32 fl_3911c4a{}, fl_3911c4b{};
    const Frame fr(100, 12);   // 88 bytes of locals, 3 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 96) = a6;
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(fr + 0x5c);
    t2 = *G<u32>(fr + 0x60);
    t3 = (u32)sub_320294(0x603dac, 0, 0, r3);
    t4 = xr.r1;
    t5 = *G<u8>(0x603ddd);
    r8 = 0;
    r4 = 0;
    r10 = ((t1 == 0) ? (fr + 0x18) : t1);
    r11 = ((t1 == 0) ? 0 : t2);
    r5 = 0x603d9c;
    r0 = t5;
    r9 = 0x603dac;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = *G<u8>(r5 + 0x42);
        r0 = t6;
        if (t6 == 0) goto L_390dd8;
    }
    t7 = (u32)sub_320240(r9);
    t8 = xr.r1;
    r7 = 0xc8a073f8;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_390ea0;
L_390dd8:
    t9 = *G<u32>(r5 + 8);
    r0 = t9;
    if (t9 == 0) {
        t10 = (u32)sub_289328(r5, 0, r2);
        r0 = t10;
        r1 = t10 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t10 >> 0x1f) != 0) {
            t11 = (u32)sub_320240(r9);
            t12 = xr.r1;
            r7 = r0;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t11;
            goto L_390ea0;
        }
    }
    t13 = *G<u32>(r5 + 8);
    r6 = t13;
    r1 = r5 + 8;
    if (t13 != 0) {
        t14 = *G<u32>(r6);
        if (t14 == r6) { *G<u32>(r1) = r8; }
        r2 = t14;
        r0 = r6;
        if (t14 != r6) {
            *G<u32>(r1) = *G<u32>(r6 + 4);
            t16 = *G<u32>(r0);
            *G<u32>(*G<u32>(r0 + 4)) = t16;
            t18 = *G<u32>(r0);
            t19 = *G<u32>(r0 + 4);
            *G<u32>(t18 + 4) = t19;
            r2 = t19;
            r1 = t18;
        }
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r0) = r8;
    }
    t20 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t20 - 1;
    t21 = *G<u32>(r5 + 4);
    r0 = t21;
    r1 = r5 + 4;
    r2 = t20 - 1;
    if (t21 == 0) goto L_390f40;
    *G<u32>(r6 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r6;
    t23 = *G<u32>(r0);
    *G<u32>(r6) = t23;
    *G<u32>(r0) = r6;
    r2 = t23;
L_390e88:
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) + 1;
    t25 = (u32)sub_320240(r9);
    t26 = xr.r1;
    r0 = t25;
    r7 = 0;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_390ea0:
    r0 = r7 >> 0x1f;
    r4 = (((r7 >> 0x1f) == 0) ? r6 : r4);
    if ((r7 >> 0x1f) == 0) goto L_391000;
    if (r4 == 0) goto L_3910e0;
    t27 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t28 = xr.r1;
    t29 = *G<u8>(r5 + 0x41);
    r0 = t29;
    r6 = r5 + 0x10;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 0) goto L_390f50;
    t30 = *G<u32>(r4);
    if (t30 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t30;
    r0 = r5 + 4;
    if (t30 != r4) {
        t31 = *G<u32>(r0);
        if (t31 == r4) { t32 = *G<u32>(t31 + 4); }
        if (t31 == r4) { *G<u32>(r0) = ((t31 == r4) ? t32 : t31); }
        t33 = *G<u32>(r4 + 4);
        *G<u32>(t33) = *G<u32>(r4);
        t35 = *G<u32>(r4);
        t36 = *G<u32>(r4 + 4);
        *G<u32>(t35 + 4) = t36;
        r1 = t36;
        r2 = r4;
        r0 = t35;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t38 = *G<u32>(r4 + 8);
    r0 = t38;
    if (t38 == 0) goto L_390f9c;
    t39 = *G<u32>(r5 + 8);
    r0 = t39;
    r1 = r5 + 8;
    if (t39 == 0) goto L_390f64;
    goto L_390f74;
L_390f40:
    *G<u32>(r6 + 4) = r6;
    *G<u32>(r6) = r6;
    *G<u32>(r1) = r6;
    goto L_390e88;
L_390f50:
    t40 = (u32)sub_320240(r6);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3910e0;
L_390f64:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_390f8c;
L_390f74:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t43 = *G<u32>(r0);
    *G<u32>(r4) = t43;
    *G<u32>(r0) = r4;
    r1 = t43;
L_390f8c:
    t44 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t44 + 1;
    r0 = t44 + 1;
    goto L_390fe0;
L_390f9c:
    t45 = *G<u32>(r5 + 0xc);
    r0 = t45;
    r1 = r5 + 0xc;
    if (t45 != 0) goto L_390fbc;
L_390fac:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_390fd4;
L_390fbc:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t47 = *G<u32>(r0);
    *G<u32>(r4) = t47;
    *G<u32>(r0) = r4;
    r1 = t47;
L_390fd4:
    t48 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t48 + 1;
    r0 = t48 + 1;
L_390fe0:
    t49 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t50 = (u32)sub_320240(r6);
    t51 = xr.r1;
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3910e0;
L_391000:
    t52 = *G<u32>(r6 + 8);
    t53 = *G<u32>(fr + 0x30);
    t54 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x10) = t52;
    *G<u32>(fr + 0) = t53;
    *G<u32>(fr + 4) = t54;
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0xc) = r11;
    t55 = *G<u32>(fr + 0x24);
    t56 = *G<u32>(fr + 0x28);
    t58 = (u32)sub_3906E8(fr + 0x10, t55, t56, *G<u32>(fr + 0x2c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t58;
    r2 = 0;
    r1 = t58 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t58 >> 0x1f) == 0) goto L_3910ec;
    r7 = r0;
    if (r4 != 0) {
        t60 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
        t61 = xr.r1;
        t62 = *G<u8>(r5 + 0x41);
        r0 = t62;
        r6 = r5 + 0x10;
        r1 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t62 == 0) goto L_390f50;
        t63 = *G<u32>(r4);
        if (t63 == r4) { *G<u32>(r5 + 4) = r8; }
        r1 = t63;
        r0 = r5 + 4;
        if (t63 != r4) {
            t64 = *G<u32>(r0);
            if (t64 == r4) { t65 = *G<u32>(t64 + 4); }
            if (t64 == r4) { *G<u32>(r0) = ((t64 == r4) ? t65 : t64); }
            t66 = *G<u32>(r4 + 4);
            *G<u32>(t66) = *G<u32>(r4);
            t68 = *G<u32>(r4);
            t69 = *G<u32>(r4 + 4);
            *G<u32>(t68 + 4) = t69;
            r1 = t69;
            r2 = r4;
            r0 = t68;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4) = r8;
        *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
        t71 = *G<u32>(r4 + 8);
        r0 = t71;
        if (t71 != 0) {
            t72 = *G<u32>(r5 + 8);
            r0 = t72;
            r1 = r5 + 8;
            if (t72 != 0) goto L_390f74;
            goto L_390f64;
        }
        t73 = *G<u32>(r5 + 0xc);
        r0 = t73;
        r1 = r5 + 0xc;
        if (t73 != 0) goto L_390fbc;
        goto L_390fac;
    }
L_3910e0:
    return r7;
L_3910ec:
    if (r4 == 0) goto L_39120c;
    t74 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t75 = xr.r1;
    t76 = *G<u8>(r5 + 0x41);
    r0 = t76;
    r6 = r5 + 0x10;
    r1 = t75;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) goto L_3911a0;
    t77 = *G<u32>(r4);
    if (t77 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t77;
    r0 = r5 + 4;
    if (t77 != r4) {
        t78 = *G<u32>(r0);
        if (t78 == r4) { t79 = *G<u32>(t78 + 4); }
        if (t78 == r4) { *G<u32>(r0) = ((t78 == r4) ? t79 : t78); }
        t80 = *G<u32>(r4 + 4);
        *G<u32>(t80) = *G<u32>(r4);
        t82 = *G<u32>(r4);
        t83 = *G<u32>(r4 + 4);
        *G<u32>(t82 + 4) = t83;
        r1 = t83;
        r2 = r4;
        r0 = t82;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t85 = *G<u32>(r4 + 8);
    r0 = t85;
    if (t85 == 0) goto L_3911c4;
    t86 = *G<u32>(r5 + 8);
    r0 = t86;
    r1 = r5 + 8;
    if (t86 == 0) goto L_3911b4;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t88 = *G<u32>(r0);
    *G<u32>(r4) = t88;
    *G<u32>(r0) = r4;
    r1 = t88;
L_391190:
    t89 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t89 + 1;
    r0 = t89 + 1;
    goto L_3911f8;
L_3911a0:
    t90 = (u32)sub_320240(r6);
    t91 = xr.r1;
    r0 = t90;
    r1 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_39120c;
L_3911b4:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_391190;
L_3911c4:
    t92 = *G<u32>(r5 + 0xc);
    fl_3911c4a = t92;
    fl_3911c4b = 0;
    r0 = t92;
    r1 = r5 + 0xc;
    if (t92 == 0) goto L_391218;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t94 = *G<u32>(r0);
    *G<u32>(r4) = t94;
    *G<u32>(r0) = r4;
    r1 = t94;
L_3911ec:
    t95 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t95 + 1;
    r0 = t95 + 1;
L_3911f8:
    t96 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t97 = (u32)sub_320240(r6);
    t98 = xr.r1;
    r0 = t97;
    r1 = t98;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_39120c:
    return 0;
L_391218:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_3911ec;
}

// 0x391230: machine-generated draft
// not decompiled yet: sub_39076C
EXTRA_RESULTS(0x391230, 2)
GFUNC(0x391230, u32, sub_391230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x5ab6bc);
    r12 = r1;
    r4 = r2;
    r0 = ((t1 == 0) ? 0xc8a073f8 : r0);
    r1 = 0x5ab6bc;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 4);
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 4) = t2;
        t3 = (u32)sub_39076C(fr + 4, r0, r12, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = t3 >> 0x1f;
        r3 = 0;
        r2 = 0;
        r0 = (((t3 >> 0x1f) == 0) ? 0 : t3);
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x39128c: machine-generated draft
// not decompiled yet: sub_289328, sub_31EAE8, sub_320240, sub_320294, sub_3907B8
GFUNC(0x39128c, u32, sub_39128C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t98{};
    u32 fl_3916d8a{}, fl_3916d8b{};
    const Frame fr(100, 12);   // 88 bytes of locals, 3 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 96) = a6;
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(fr + 0x5c);
    t2 = *G<u32>(fr + 0x60);
    t3 = (u32)sub_320294(0x603dac, 0, 0, r3);
    t4 = xr.r1;
    t5 = *G<u8>(0x603ddd);
    r8 = 0;
    r4 = 0;
    r10 = ((t1 == 0) ? (fr + 0x18) : t1);
    r11 = ((t1 == 0) ? 0 : t2);
    r5 = 0x603d9c;
    r0 = t5;
    r9 = 0x603dac;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = *G<u8>(r5 + 0x42);
        r0 = t6;
        if (t6 == 0) goto L_3912ec;
    }
    t7 = (u32)sub_320240(r9);
    t8 = xr.r1;
    r7 = 0xc8a073f8;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3913b4;
L_3912ec:
    t9 = *G<u32>(r5 + 8);
    r0 = t9;
    if (t9 == 0) {
        t10 = (u32)sub_289328(r5, 0, r2);
        r0 = t10;
        r1 = t10 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t10 >> 0x1f) != 0) {
            t11 = (u32)sub_320240(r9);
            t12 = xr.r1;
            r7 = r0;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t11;
            goto L_3913b4;
        }
    }
    t13 = *G<u32>(r5 + 8);
    r6 = t13;
    r1 = r5 + 8;
    if (t13 != 0) {
        t14 = *G<u32>(r6);
        if (t14 == r6) { *G<u32>(r1) = r8; }
        r2 = t14;
        r0 = r6;
        if (t14 != r6) {
            *G<u32>(r1) = *G<u32>(r6 + 4);
            t16 = *G<u32>(r0);
            *G<u32>(*G<u32>(r0 + 4)) = t16;
            t18 = *G<u32>(r0);
            t19 = *G<u32>(r0 + 4);
            *G<u32>(t18 + 4) = t19;
            r2 = t19;
            r1 = t18;
        }
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r0) = r8;
    }
    t20 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t20 - 1;
    t21 = *G<u32>(r5 + 4);
    r0 = t21;
    r1 = r5 + 4;
    r2 = t20 - 1;
    if (t21 == 0) goto L_391454;
    *G<u32>(r6 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r6;
    t23 = *G<u32>(r0);
    *G<u32>(r6) = t23;
    *G<u32>(r0) = r6;
    r2 = t23;
L_39139c:
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) + 1;
    t25 = (u32)sub_320240(r9);
    t26 = xr.r1;
    r0 = t25;
    r7 = 0;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3913b4:
    r0 = r7 >> 0x1f;
    r4 = (((r7 >> 0x1f) == 0) ? r6 : r4);
    if ((r7 >> 0x1f) == 0) goto L_391514;
    if (r4 == 0) goto L_3915f4;
    t27 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t28 = xr.r1;
    t29 = *G<u8>(r5 + 0x41);
    r0 = t29;
    r6 = r5 + 0x10;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 0) goto L_391464;
    t30 = *G<u32>(r4);
    if (t30 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t30;
    r0 = r5 + 4;
    if (t30 != r4) {
        t31 = *G<u32>(r0);
        if (t31 == r4) { t32 = *G<u32>(t31 + 4); }
        if (t31 == r4) { *G<u32>(r0) = ((t31 == r4) ? t32 : t31); }
        t33 = *G<u32>(r4 + 4);
        *G<u32>(t33) = *G<u32>(r4);
        t35 = *G<u32>(r4);
        t36 = *G<u32>(r4 + 4);
        *G<u32>(t35 + 4) = t36;
        r1 = t36;
        r2 = r4;
        r0 = t35;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t38 = *G<u32>(r4 + 8);
    r0 = t38;
    if (t38 == 0) goto L_3914b0;
    t39 = *G<u32>(r5 + 8);
    r0 = t39;
    r1 = r5 + 8;
    if (t39 == 0) goto L_391478;
    goto L_391488;
L_391454:
    *G<u32>(r6 + 4) = r6;
    *G<u32>(r6) = r6;
    *G<u32>(r1) = r6;
    goto L_39139c;
L_391464:
    t40 = (u32)sub_320240(r6);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3915f4;
L_391478:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_3914a0;
L_391488:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t43 = *G<u32>(r0);
    *G<u32>(r4) = t43;
    *G<u32>(r0) = r4;
    r1 = t43;
L_3914a0:
    t44 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t44 + 1;
    r0 = t44 + 1;
    goto L_3914f4;
L_3914b0:
    t45 = *G<u32>(r5 + 0xc);
    r0 = t45;
    r1 = r5 + 0xc;
    if (t45 != 0) goto L_3914d0;
L_3914c0:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_3914e8;
L_3914d0:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t47 = *G<u32>(r0);
    *G<u32>(r4) = t47;
    *G<u32>(r0) = r4;
    r1 = t47;
L_3914e8:
    t48 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t48 + 1;
    r0 = t48 + 1;
L_3914f4:
    t49 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t50 = (u32)sub_320240(r6);
    t51 = xr.r1;
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3915f4;
L_391514:
    t52 = *G<u32>(r6 + 8);
    t53 = *G<u32>(fr + 0x30);
    t54 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x10) = t52;
    *G<u32>(fr + 0) = t53;
    *G<u32>(fr + 4) = t54;
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0xc) = r11;
    t55 = *G<u32>(fr + 0x24);
    t56 = *G<u32>(fr + 0x28);
    t58 = (u32)sub_3907B8(fr + 0x10, t55, t56, *G<u32>(fr + 0x2c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t58;
    r2 = 0;
    r1 = t58 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t58 >> 0x1f) == 0) goto L_391600;
    r7 = r0;
    if (r4 != 0) {
        t60 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
        t61 = xr.r1;
        t62 = *G<u8>(r5 + 0x41);
        r0 = t62;
        r6 = r5 + 0x10;
        r1 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t62 == 0) goto L_391464;
        t63 = *G<u32>(r4);
        if (t63 == r4) { *G<u32>(r5 + 4) = r8; }
        r1 = t63;
        r0 = r5 + 4;
        if (t63 != r4) {
            t64 = *G<u32>(r0);
            if (t64 == r4) { t65 = *G<u32>(t64 + 4); }
            if (t64 == r4) { *G<u32>(r0) = ((t64 == r4) ? t65 : t64); }
            t66 = *G<u32>(r4 + 4);
            *G<u32>(t66) = *G<u32>(r4);
            t68 = *G<u32>(r4);
            t69 = *G<u32>(r4 + 4);
            *G<u32>(t68 + 4) = t69;
            r1 = t69;
            r2 = r4;
            r0 = t68;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4) = r8;
        *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
        t71 = *G<u32>(r4 + 8);
        r0 = t71;
        if (t71 != 0) {
            t72 = *G<u32>(r5 + 8);
            r0 = t72;
            r1 = r5 + 8;
            if (t72 != 0) goto L_391488;
            goto L_391478;
        }
        t73 = *G<u32>(r5 + 0xc);
        r0 = t73;
        r1 = r5 + 0xc;
        if (t73 != 0) goto L_3914d0;
        goto L_3914c0;
    }
L_3915f4:
    return r7;
L_391600:
    if (r4 == 0) goto L_391720;
    t74 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t75 = xr.r1;
    t76 = *G<u8>(r5 + 0x41);
    r0 = t76;
    r6 = r5 + 0x10;
    r1 = t75;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) goto L_3916b4;
    t77 = *G<u32>(r4);
    if (t77 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t77;
    r0 = r5 + 4;
    if (t77 != r4) {
        t78 = *G<u32>(r0);
        if (t78 == r4) { t79 = *G<u32>(t78 + 4); }
        if (t78 == r4) { *G<u32>(r0) = ((t78 == r4) ? t79 : t78); }
        t80 = *G<u32>(r4 + 4);
        *G<u32>(t80) = *G<u32>(r4);
        t82 = *G<u32>(r4);
        t83 = *G<u32>(r4 + 4);
        *G<u32>(t82 + 4) = t83;
        r1 = t83;
        r2 = r4;
        r0 = t82;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t85 = *G<u32>(r4 + 8);
    r0 = t85;
    if (t85 == 0) goto L_3916d8;
    t86 = *G<u32>(r5 + 8);
    r0 = t86;
    r1 = r5 + 8;
    if (t86 == 0) goto L_3916c8;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t88 = *G<u32>(r0);
    *G<u32>(r4) = t88;
    *G<u32>(r0) = r4;
    r1 = t88;
L_3916a4:
    t89 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t89 + 1;
    r0 = t89 + 1;
    goto L_39170c;
L_3916b4:
    t90 = (u32)sub_320240(r6);
    t91 = xr.r1;
    r0 = t90;
    r1 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_391720;
L_3916c8:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_3916a4;
L_3916d8:
    t92 = *G<u32>(r5 + 0xc);
    fl_3916d8a = t92;
    fl_3916d8b = 0;
    r0 = t92;
    r1 = r5 + 0xc;
    if (t92 == 0) goto L_39172c;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t94 = *G<u32>(r0);
    *G<u32>(r4) = t94;
    *G<u32>(r0) = r4;
    r1 = t94;
L_391700:
    t95 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t95 + 1;
    r0 = t95 + 1;
L_39170c:
    t96 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t97 = (u32)sub_320240(r6);
    t98 = xr.r1;
    r0 = t97;
    r1 = t98;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_391720:
    return 0;
L_39172c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_391700;
}

// 0x391744: machine-generated draft
// not decompiled yet: sub_289328, sub_31E9E0, sub_31EAE8, sub_320240, sub_320294, sub_39083C
GFUNC(0x391744, u32, sub_391744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t103{}, t104{}, t105{}, t106{}, t107{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t94{}, t95{}, t97{}, t98{}, t99{};
    u32 fl_391984a{}, fl_391984b{}, fl_391ae8a{}, fl_391ae8b{}, fl_391c24a{}, fl_391c24b{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    r8 = 0;
    r5 = 0;
    r6 = 0x603d9c;
    r10 = 0xc8a073f8;
    r4 = 0x603d9c;
L_391760:
    t1 = (u32)sub_320294(r4 + 0x10, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u8>(r4 + 0x41);
    r7 = r4 + 0x10;
    r0 = t3;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0x42);
        r0 = t4;
        if (t4 == 0) goto L_39179c;
    }
    t5 = (u32)sub_320240(r7);
    t6 = xr.r1;
    r9 = r10;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_391864;
L_39179c:
    t7 = *G<u32>(r4 + 8);
    r0 = t7;
    if (t7 == 0) {
        t8 = (u32)sub_289328(r4, 0, r2);
        r0 = t8 >> 0x1f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t8;
        if ((t8 >> 0x1f) != 0) {
            t9 = (u32)sub_320240(r7);
            t10 = xr.r1;
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_391864;
        }
    }
    t11 = *G<u32>(r4 + 8);
    r2 = t11;
    r1 = r4 + 8;
    r11 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r2);
        if (t12 == r2) { *G<u32>(r1) = r8; }
        r3 = t12;
        r0 = r2;
        r11 = r2;
        if (t12 != r2) {
            *G<u32>(r1) = *G<u32>(r2 + 4);
            t14 = *G<u32>(r0);
            *G<u32>(*G<u32>(r0 + 4)) = t14;
            t16 = *G<u32>(r0);
            t17 = *G<u32>(r0 + 4);
            *G<u32>(t16 + 4) = t17;
            r2 = t17;
            r1 = t16;
        }
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r0) = r8;
    }
    t18 = *G<u32>(r4 + 0x2c);
    *G<u32>(r4 + 0x2c) = t18 - 1;
    t19 = *G<u32>(r4 + 4);
    r0 = t19;
    r1 = r4 + 4;
    r2 = t18 - 1;
    if (t19 == 0) goto L_39188c;
    *G<u32>(r11 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r11;
    t21 = *G<u32>(r0);
    *G<u32>(r11) = t21;
    *G<u32>(r0) = r11;
    r2 = t21;
L_39184c:
    *G<u32>(r4 + 0x24) = *G<u32>(r4 + 0x24) + 1;
    t23 = (u32)sub_320240(r7);
    t24 = xr.r1;
    r0 = t23;
    r9 = 0;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_391864:
    r0 = r9 & 0x80000000;
    if (!((s32)(r9 & 0x80000000) < 0)) goto L_39189c;
    r1 = 0x2000000;
    if (0x2000000 != (r9 << 0x16)) goto L_39189c;
    t25 = (u32)sub_31E9E0(r4 + 0x1c, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_391760;
L_39188c:
    *G<u32>(r11 + 4) = r11;
    *G<u32>(r11) = r11;
    *G<u32>(r1) = r11;
    goto L_39184c;
L_39189c:
    r0 = r9 >> 0x1f;
    r5 = (((r9 >> 0x1f) == 0) ? r11 : r5);
    if ((r9 >> 0x1f) != 0) {
        if (r5 == 0) goto L_3919cc;
        t27 = (u32)sub_320294(r6 + 0x10, 0, 0, r3);
        t28 = xr.r1;
        t29 = *G<u8>(r6 + 0x41);
        r0 = t29;
        r4 = r6 + 0x10;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 == 0) goto L_391960;
        t30 = *G<u32>(r5);
        if (t30 == r5) { *G<u32>(r6 + 4) = r8; }
        r1 = t30;
        r0 = r6 + 4;
        if (t30 != r5) {
            t31 = *G<u32>(r0);
            if (t31 == r5) { t32 = *G<u32>(t31 + 4); }
            if (t31 == r5) { *G<u32>(r0) = ((t31 == r5) ? t32 : t31); }
            t33 = *G<u32>(r5 + 4);
            *G<u32>(t33) = *G<u32>(r5);
            t35 = *G<u32>(r5);
            t36 = *G<u32>(r5 + 4);
            *G<u32>(t35 + 4) = t36;
            r1 = t36;
            r2 = r5;
            r0 = t35;
        }
        *G<u32>(r5 + 4) = r8;
        *G<u32>(r5) = r8;
        *G<u32>(r6 + 0x24) = *G<u32>(r6 + 0x24) - 1;
        t38 = *G<u32>(r5 + 8);
        r0 = t38;
        if (t38 == 0) goto L_391984;
        t39 = *G<u32>(r6 + 8);
        r0 = t39;
        r1 = r6 + 8;
        if (t39 == 0) goto L_391974;
        *G<u32>(r5 + 4) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r5;
        t41 = *G<u32>(r0);
        *G<u32>(r5) = t41;
        *G<u32>(r0) = r5;
        r1 = t41;
    L_391950:
        t42 = *G<u32>(r6 + 0x2c);
        *G<u32>(r6 + 0x2c) = t42 + 1;
        r0 = t42 + 1;
        goto L_3919b8;
    L_391960:
        t43 = (u32)sub_320240(r4);
        t44 = xr.r1;
        r0 = t43;
        r1 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3919cc;
    L_391974:
        *G<u32>(r5 + 4) = r5;
        *G<u32>(r5) = r5;
        *G<u32>(r1) = r5;
        goto L_391950;
    L_391984:
        t45 = *G<u32>(r6 + 0xc);
        fl_391984a = t45;
        fl_391984b = 0;
        r0 = t45;
        r1 = r6 + 0xc;
        if (t45 == 0) goto L_3919d8;
        *G<u32>(r5 + 4) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r5;
        t47 = *G<u32>(r0);
        *G<u32>(r5) = t47;
        *G<u32>(r0) = r5;
        r1 = t47;
    L_3919ac:
        t48 = *G<u32>(r6 + 0x28);
        *G<u32>(r6 + 0x28) = t48 + 1;
        r0 = t48 + 1;
    L_3919b8:
        t49 = (u32)sub_31EAE8(r6 + 0x1c, 0, 0, r3);
        t50 = (u32)sub_320240(r4);
        t51 = xr.r1;
        r0 = t50;
        r1 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3919cc:
        return r9;
    L_3919d8:
        *G<u32>(r5 + 4) = r5;
        *G<u32>(r5) = r5;
        *G<u32>(r1) = r5;
        goto L_3919ac;
    }
    *G<u32>(fr + 0) = *G<u32>(r11 + 8);
    t53 = *G<u32>(fr + 8);
    t54 = *G<u32>(fr + 0xc);
    t56 = (u32)sub_39083C(fr + 0, t53, t54, *G<u32>(fr + 0x10));
    r0 = t56;
    r1 = t56 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t56 >> 0x1f) != 0) {
        r7 = r0;
        if (r5 == 0) goto L_391b30;
        t58 = (u32)sub_320294(r6 + 0x10, 0, 0, r3);
        t59 = xr.r1;
        t60 = *G<u8>(r6 + 0x41);
        r0 = t60;
        r4 = r6 + 0x10;
        r1 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t60 == 0) goto L_391ac4;
        t61 = *G<u32>(r5);
        if (t61 == r5) { *G<u32>(r6 + 4) = r8; }
        r1 = t61;
        r0 = r6 + 4;
        if (t61 != r5) {
            t62 = *G<u32>(r0);
            if (t62 == r5) { t63 = *G<u32>(t62 + 4); }
            if (t62 == r5) { *G<u32>(r0) = ((t62 == r5) ? t63 : t62); }
            t64 = *G<u32>(r5 + 4);
            *G<u32>(t64) = *G<u32>(r5);
            t66 = *G<u32>(r5);
            t67 = *G<u32>(r5 + 4);
            *G<u32>(t66 + 4) = t67;
            r1 = t67;
            r2 = r5;
            r0 = t66;
        }
        *G<u32>(r5 + 4) = r8;
        *G<u32>(r5) = r8;
        *G<u32>(r6 + 0x24) = *G<u32>(r6 + 0x24) - 1;
        t69 = *G<u32>(r5 + 8);
        r0 = t69;
        if (t69 == 0) goto L_391ae8;
        t70 = *G<u32>(r6 + 8);
        r0 = t70;
        r1 = r6 + 8;
        if (t70 == 0) goto L_391ad8;
        *G<u32>(r5 + 4) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r5;
        t72 = *G<u32>(r0);
        *G<u32>(r5) = t72;
        *G<u32>(r0) = r5;
        r1 = t72;
    L_391ab4:
        t73 = *G<u32>(r6 + 0x2c);
        *G<u32>(r6 + 0x2c) = t73 + 1;
        r0 = t73 + 1;
        goto L_391b1c;
    L_391ac4:
        t74 = (u32)sub_320240(r4);
        t75 = xr.r1;
        r0 = t74;
        r1 = t75;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_391b30;
    L_391ad8:
        *G<u32>(r5 + 4) = r5;
        *G<u32>(r5) = r5;
        *G<u32>(r1) = r5;
        goto L_391ab4;
    L_391ae8:
        t76 = *G<u32>(r6 + 0xc);
        fl_391ae8a = t76;
        fl_391ae8b = 0;
        r0 = t76;
        r1 = r6 + 0xc;
        if (t76 == 0) goto L_391b3c;
        *G<u32>(r5 + 4) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r5;
        t78 = *G<u32>(r0);
        *G<u32>(r5) = t78;
        *G<u32>(r0) = r5;
        r1 = t78;
    L_391b10:
        t79 = *G<u32>(r6 + 0x28);
        *G<u32>(r6 + 0x28) = t79 + 1;
        r0 = t79 + 1;
    L_391b1c:
        t80 = (u32)sub_31EAE8(r6 + 0x1c, 0, 0, r3);
        t81 = (u32)sub_320240(r4);
        t82 = xr.r1;
        r0 = t81;
        r1 = t82;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_391b30:
        return r7;
    L_391b3c:
        *G<u32>(r5 + 4) = r5;
        *G<u32>(r5) = r5;
        *G<u32>(r1) = r5;
        goto L_391b10;
    }
    if (r5 == 0) goto L_391c6c;
    t83 = (u32)sub_320294(r6 + 0x10, 0, 0, r3);
    t84 = xr.r1;
    t85 = *G<u8>(r6 + 0x41);
    r4 = r6 + 0x10;
    r0 = t85;
    r1 = t84;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t85 == 0) goto L_391c00;
    t86 = *G<u32>(r5);
    if (t86 == r5) { *G<u32>(r6 + 4) = r8; }
    r1 = t86;
    r0 = r6 + 4;
    if (t86 != r5) {
        t87 = *G<u32>(r0);
        if (t87 == r5) { t88 = *G<u32>(t87 + 4); }
        if (t87 == r5) { *G<u32>(r0) = ((t87 == r5) ? t88 : t87); }
        t89 = *G<u32>(r5 + 4);
        *G<u32>(t89) = *G<u32>(r5);
        t91 = *G<u32>(r5);
        t92 = *G<u32>(r5 + 4);
        *G<u32>(t91 + 4) = t92;
        r1 = t92;
        r2 = r5;
        r0 = t91;
    }
    *G<u32>(r5 + 4) = r8;
    *G<u32>(r5) = r8;
    *G<u32>(r6 + 0x24) = *G<u32>(r6 + 0x24) - 1;
    t94 = *G<u32>(r5 + 8);
    r0 = t94;
    if (t94 == 0) goto L_391c24;
    t95 = *G<u32>(r6 + 8);
    r0 = t95;
    r1 = r6 + 8;
    if (t95 == 0) goto L_391c14;
    *G<u32>(r5 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r5;
    t97 = *G<u32>(r0);
    *G<u32>(r5) = t97;
    *G<u32>(r0) = r5;
    r1 = t97;
L_391bf0:
    t98 = *G<u32>(r6 + 0x2c);
    *G<u32>(r6 + 0x2c) = t98 + 1;
    r0 = t98 + 1;
    goto L_391c58;
L_391c00:
    t99 = (u32)sub_320240(r4);
    t100 = xr.r1;
    r0 = t99;
    r1 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_391c6c;
L_391c14:
    *G<u32>(r5 + 4) = r5;
    *G<u32>(r5) = r5;
    *G<u32>(r1) = r5;
    goto L_391bf0;
L_391c24:
    t101 = *G<u32>(r6 + 0xc);
    fl_391c24a = t101;
    fl_391c24b = 0;
    r0 = t101;
    r1 = r6 + 0xc;
    if (t101 == 0) goto L_391c78;
    *G<u32>(r5 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r5;
    t103 = *G<u32>(r0);
    *G<u32>(r5) = t103;
    *G<u32>(r0) = r5;
    r1 = t103;
L_391c4c:
    t104 = *G<u32>(r6 + 0x28);
    *G<u32>(r6 + 0x28) = t104 + 1;
    r0 = t104 + 1;
L_391c58:
    t105 = (u32)sub_31EAE8(r6 + 0x1c, 0, 0, r3);
    t106 = (u32)sub_320240(r4);
    t107 = xr.r1;
    r0 = t106;
    r1 = t107;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_391c6c:
    return 0;
L_391c78:
    *G<u32>(r5 + 4) = r5;
    *G<u32>(r5) = r5;
    *G<u32>(r1) = r5;
    goto L_391c4c;
}

// 0x391c90: machine-generated draft
// not decompiled yet: sub_38D58C, sub_390880
EXTRA_RESULTS(0x391c90, 2)
GFUNC(0x391c90, u32, sub_391C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x5ab6c4);
    r3 = 0x5ab6bc;
    r2 = t1;
    if (t1 == 0) goto L_391cbc;
    *G<u32>(fr + 0) = r2;
    t2 = (u32)sub_38D58C(fr + 0, r0);
    t3 = xr.r1;
    r1 = t3;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_391cb8:
    return (xr.r1 = r1, r0);
L_391cbc:
    t4 = *G<u8>(r3);
    r1 = t4;
    r0 = ((t4 == 0) ? 0xc8a073f8 : r0);
    if (t4 == 0) goto L_391cb8;
    *G<u32>(fr + 0) = *G<u32>(r3 + 4);
    t6 = (u32)sub_390880(fr + 0, r0);
    return (xr.r1 = t6 >> 0x1f, (((t6 >> 0x1f) == 0) ? 0 : t6));
}

// 0x391cf4: machine-generated draft
// not decompiled yet: sub_2E7E74, sub_320240, sub_320260, sub_320294, sub_38F14C, sub_38F71C
GFUNC(0x391cf4, u32, sub_391CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t3{}, t8{}, t9{};
    t1 = *G<u8>(0x54d2c8);
    r5 = 0;
    r6 = 0x54d2c8;
    r0 = ((t1 == 0) ? 0xc8a073f8 : t1);
    if (t1 != 0) {
        t2 = (u32)sub_38F14C(0, 0, 0, r3);
        t3 = (u32)sub_38F71C();
        t8 = vcall(*G<u32>(0x5ab6b8), 0);
        t9 = *G<u32>(0x5ab6b8);
        t10 = (u32)sub_320294(0x5fd884, 0, 0, 0);
        t12 = (u32)sub_320260(0x5fd82c, t9);
        t13 = (u32)sub_320240(0x5fd884);
        t14 = xr.r1;
        *G<u32>(0x5ab6b8) = r5;
        *G<u32>(0x5fd894) = r5;
        *G<u8>(0x5fd898) = t14;
        *G<u8>(0x5fd899) = (t14 << 0x10) >> 0x18;
        *G<u8>(0x5fd89a) = (u32)((s32)(t14 << 8) >> 0x18);
        *G<u32>(0x5fd88c) = 0xffffffff;
        t15 = (u32)sub_2E7E74(0x5fd82c);
        t16 = *G<u32>(r6 + 4);
        r0 = t15;
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0x5ab6b8;
        r8 = 0x5fd82c;
        r7 = t9;
        r4 = 0x5fd884;
        if (t16 != 0) {
            t17 = *G<u32>(r6 + 8);
            t20 = vcall(t17, 1, r1, *G<u32>(*G<u32>(t17) + 4), r3);
            *G<u32>(r6 + 4) = r5;
            *G<u32>(r6 + 8) = r5;
            r0 = t20;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r6) = r5;
        r0 = r5;
    }
    return r0;
}

// 0x391dcc: machine-generated draft
// not decompiled yet: sub_322A90, sub_38D67C
GFUNC(0x391dcc, u32, sub_391DCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_391dcc{};
    cnd_391dcc = (r1 == 0) || (r2 == 0);
    r3 = r0;
    r0 = r1;
    r1 = r2;
    if (!(cnd_391dcc)) {
        r0 = ((r3 != 2) ? 0xfffffffb : r0);
        if (r3 != 2) goto L_391e1c;
        t1 = (u32)sub_38D67C(r0, r1);
        r0 = t1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t2 = (u32)(s32)*G<s8>(r0);
            t3 = (u32)sub_322A90();
            t5 = *G<u8>(*G<u32>(t3) + t2);
            r4 = t2;
            r0 = (((t5 & 0x38) == 0) ? 1 : t5);
            r14 = 0;
            if ((t5 & 0x38) == 0) goto L_391e1c;
        }
    }
    r0 = 0;
L_391e1c:
    return r0;
}

// 0x391e20: machine-generated draft
// not decompiled yet: sub_2890E8, sub_31D97C, sub_3200BC, sub_320240, sub_320294, sub_320F64, sub_3218EC, sub_392628, sub_392704
GFUNC(0x391e20, u32, sub_391E20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_391e58{}, cnd_391f04{};
    const Frame fr(328);   // 328 bytes of locals
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = (u32)sub_2890E8(0, 0, 0, 0);
    r0 = t3;
    r4 = 0x5d4eec;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_320240(r4);
        return 0xd8a0c7f9;
    }
    t6 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t8 = *G<u32>(0x541204);
    t9 = (u32)sub_320240(0x5d4eec);
    t10 = xr.r1;
    cnd_391e58 = ((t8 == 0) ? 0 : ((t8 != 0) ? 1 : r7)) == 0;
    r0 = t9;
    r6 = 0x5d4eec;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x541200;
    r7 = ((t8 == 0) ? 0 : ((t8 != 0) ? 1 : r7));
    if (!(cnd_391e58)) {
        *G<u32>(r5 + 4) = *G<u32>(r5 + 4) + 1;
        t12 = (u32)sub_320240(r4);
        return 0;
    }
    t14 = (u32)sub_320F64(0, 0, 0, r3);
    r0 = t14;
    r1 = t14 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t14 >> 0x1f) == 0) {
        t15 = (u32)sub_3218EC(0x4a16dc, 0, r2);
        t16 = (u32)sub_31D97C(0x54d1cc, 0x4a16dc, t15, 0);
        r0 = t16;
        r1 = t16 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t16 >> 0x1f) == 0) goto L_391f04;
    }
    t17 = (u32)sub_320240(r4);
    return r0;
L_391f04:
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) + 1;
    t20 = (u32)sub_392704(0x40203c8);
    t21 = (u32)sub_3200BC(0x5d4ed4, 0, 0, 0);
    *G<u8>(r5) = 0;
    t22 = (u32)sub_3200BC(0x5d4ee0, 0, 0, 0);
    t23 = (u32)sub_320294(0x5d4eec, 0, 0, 0);
    t25 = *G<u32>(r5 + 4);
    t26 = (u32)sub_320240(0x5d4eec);
    t27 = xr.r1;
    cnd_391f04 = ((t25 == 0) ? 0 : ((t25 != 0) ? 1 : r8)) != 0;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = fr + 0;
    r6 = 0x5d4eec;
    r8 = ((t25 == 0) ? 0 : ((t25 != 0) ? 1 : r8));
    if (!(cnd_391f04)) {
        t28 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = ((t28 == 0) ? 0xd8a0c7f8 : t28);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 == 0) goto L_391f80;
    }
    t29 = (u32)sub_392628(r7);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_391f80:
    if ((s32)(r0 & 0x80000000) >= (s32)0) { t30 = *G<u32>(fr + 8); }
    if ((s32)(r0 & 0x80000000) >= (s32)0) { *G<u32>(r5 + 8) = (((s32)(r0 & 0x80000000) >= (s32)0) ? t30 : (r0 & 0x80000000)); }
    t31 = (u32)sub_320240(r4);
    return r0;
}

// 0x391fcc: machine-generated draft
// not decompiled yet: sub_2890AC, sub_2890E8, sub_320240, sub_320294
GFUNC(0x391fcc, u32, sub_391FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_391fcc{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    t5 = xr.r1;
    cnd_391fcc = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5)) != 0;
    r4 = 0x5d4eec;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5));
    if (!(cnd_391fcc)) {
        t6 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_392024;
    }
    t7 = (u32)sub_2890AC(fr + 0);
    t8 = xr.r1;
    if ((s32)(t7 & 0x80000000) >= (s32)0) { t9 = (u32)(s32)*G<s8>(fr + 0); }
    t10 = (((s32)(t7 & 0x80000000) < (s32)0) ? 0 : (((s32)(t7 & 0x80000000) >= (s32)0) ? t9 : (t7 & 0x80000000)));
    r0 = t10;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_392024:
    return r0;
}

// 0x392030: machine-generated draft
// not decompiled yet: sub_2890E8, sub_320240, sub_320294, sub_3925CC
GFUNC(0x392030, u32, sub_392030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_392030{};
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    t5 = xr.r1;
    cnd_392030 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6)) != 0;
    r5 = r0;
    r4 = 0x5d4eec;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6));
    r0 = t4;
    if (!(cnd_392030)) {
        t6 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = ((t6 == 0) ? 0xd8a0c7f8 : t6);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_392094;
    }
    r0 = ((r5 == 0) ? 0xe0e0c7f6 : r0);
    if (r5 != 0) {
        return sub_3925CC(r5, 0x20);
    }
L_392094:
    return r0;
}

// 0x3920a8: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x3920a8, u32, sub_3920A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    return ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5));
}

// 0x3920e4: machine-generated draft
// not decompiled yet: sub_2890E8, sub_320240, sub_320294, sub_392678
GFUNC(0x3920e4, u32, sub_3920E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3920e4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    t5 = xr.r1;
    cnd_3920e4 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5)) != 0;
    r4 = 0x5d4eec;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5));
    if (!(cnd_3920e4)) {
        t6 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_392140;
    }
    t7 = (u32)sub_392678(fr + 0);
    t8 = xr.r1;
    if ((s32)(t7 & 0x80000000) >= (s32)0) { t9 = *G<u32>(fr + 0); }
    t10 = (((s32)(t7 & 0x80000000) < (s32)0) ? 0 : (((s32)(t7 & 0x80000000) >= (s32)0) ? t9 : (t7 & 0x80000000)));
    r0 = t10;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_392140:
    return r0;
}

// 0x392150: machine-generated draft
// not decompiled yet: sub_2890E8, sub_320240, sub_320294, sub_3926C0
GFUNC(0x392150, u32, sub_392150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_392150{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    t5 = xr.r1;
    cnd_392150 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6)) != 0;
    r5 = r0;
    r4 = 0x5d4eec;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6));
    r0 = t4;
    if (!(cnd_392150)) {
        t6 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_3921ac;
    }
    *G<u32>(fr + 0) = 0;
    t8 = (u32)sub_3926C0(fr + 0, *G<u32>(r5));
    t9 = xr.r1;
    r0 = *G<u32>(fr + 0);
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3921ac:
    return r0;
}

// 0x3921b8: machine-generated draft
// not decompiled yet: sub_2890E8, sub_320240, sub_320294, sub_392774
GFUNC(0x3921b8, u32, sub_3921B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_3921b8{};
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    t5 = xr.r1;
    cnd_3921b8 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6)) != 0;
    r5 = r0;
    r4 = 0x5d4eec;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6));
    r0 = t4;
    if (!(cnd_3921b8)) {
        t6 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = ((t6 == 0) ? 0xd8a0c7f8 : t6);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_392218;
    }
    r0 = ((r5 == 0) ? 0xe0e0c7f6 : r0);
    if (r5 != 0) {
        return sub_392774(r5);
    }
L_392218:
    return r0;
}

// 0x39222c: machine-generated draft
// not decompiled yet: sub_2890E8, sub_320240, sub_320294, sub_3927B0
GFUNC(0x39222c, u32, sub_39222C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_39222c{};
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    t5 = xr.r1;
    cnd_39222c = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6)) != 0;
    r5 = r0;
    r4 = 0x5d4eec;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6));
    r0 = t4;
    if (!(cnd_39222c)) {
        t6 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = ((t6 == 0) ? 0xd8a0c7f8 : t6);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_39228c;
    }
    r0 = ((r5 == 0) ? 0xe0e0c7f6 : r0);
    if (r5 != 0) {
        return sub_3927B0(r5);
    }
L_39228c:
    return r0;
}

// 0x3922a0: machine-generated draft
// not decompiled yet: sub_2890AC, sub_2890E8, sub_320240, sub_320294, sub_392800
GFUNC(0x3922a0, u32, sub_3922A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3922a0{}, cnd_3922fc{};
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
    t3 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t5 = *G<u32>(0x541204);
    t6 = (u32)sub_320240(0x5d4eec);
    t7 = xr.r1;
    cnd_3922a0 = ((t5 == 0) ? 0 : ((t5 != 0) ? 1 : r11)) != 0;
    r5 = r0;
    r7 = r2;
    r8 = r3;
    r4 = 0x5d4eec;
    r9 = t1;
    r10 = t2;
    r1 = t7;
    r14 = 0;
    r6 = 0x541200;
    r11 = ((t5 == 0) ? 0 : ((t5 != 0) ? 1 : r11));
    r0 = t6;
    r2 = 0;
    r3 = 0;
    if (!(cnd_3922a0)) {
        t8 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = ((t8 == 0) ? 0xd8a0c7f8 : t8);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_392398;
    }
    t9 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t11 = *G<u32>(r6 + 4);
    t12 = (u32)sub_320240(0x5d4eec);
    t13 = xr.r1;
    cnd_3922fc = ((t11 == 0) ? 0 : ((t11 != 0) ? 1 : r6)) != 0;
    r4 = 0x5d4eec;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t11 == 0) ? 0 : ((t11 != 0) ? 1 : r6));
    if (!(cnd_3922fc)) {
        t14 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) goto L_3923a0;
    }
    t15 = (u32)sub_2890AC(fr + 0);
    t16 = xr.r1;
    r0 = t15 & 0x80000000;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t15 & 0x80000000) < 0)) goto L_3923a0;
    t17 = *G<u8>(fr + 0);
    r0 = t17;
    if (t17 == 0) goto L_3923a0;
    r0 = 0xe0e0c7f6;
    if (!((r5 == 0) || (r7 == 0))) {
        if (r8 != 0) {
            t18 = *G<u32>(r5);
            r0 = ((t18 == 0) ? 0xe0e0c7f7 : t18);
            if (t18 != 0) {
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r10;
                t20 = (u32)sub_392800(r0, *G<u32>(fr + 0x10), r7, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r0 = t20;
                r14 = 0;
            }
        }
    }
L_392398:
    return r0;
L_3923a0:
    return 0xd8a0c402;
}

// 0x3923c4: machine-generated draft
// not decompiled yet: sub_2890AC, sub_2890E8, sub_320240, sub_320294, sub_3928D4
GFUNC(0x3923c4, u32, sub_3923C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3923c4{}, cnd_39241c{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t2 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t4 = *G<u32>(0x541204);
    t5 = (u32)sub_320240(0x5d4eec);
    t6 = xr.r1;
    cnd_3923c4 = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : r11)) != 0;
    r5 = r0;
    r7 = r2;
    r9 = r1;
    r10 = r3;
    r4 = 0x5d4eec;
    r8 = t1;
    r14 = 0;
    r6 = 0x541200;
    r11 = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : r11));
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    if (!(cnd_3923c4)) {
        t7 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = ((t7 == 0) ? 0xd8a0c7f8 : t7);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_3924b0;
    }
    t8 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t10 = *G<u32>(r6 + 4);
    t11 = (u32)sub_320240(0x5d4eec);
    t12 = xr.r1;
    cnd_39241c = ((t10 == 0) ? 0 : ((t10 != 0) ? 1 : r6)) != 0;
    r4 = 0x5d4eec;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t10 == 0) ? 0 : ((t10 != 0) ? 1 : r6));
    if (!(cnd_39241c)) {
        t13 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_3924b4;
    }
    t14 = (u32)sub_2890AC(fr + 0);
    t15 = xr.r1;
    r0 = t14 & 0x80000000;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t14 & 0x80000000) < 0)) goto L_3924b4;
    t16 = *G<u8>(fr + 0);
    r0 = t16;
    if (t16 == 0) goto L_3924b4;
    r0 = 0xe0e0c7f6;
    if (!((r5 == 0) || (r7 == 0))) {
        t17 = *G<u32>(r5);
        r0 = ((t17 == 0) ? 0xe0e0c7f7 : t17);
        if (t17 != 0) {
            *G<u32>(fr + 0) = r8;
            t18 = (u32)sub_3928D4(r0, r9, r7, r10, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t18;
            r14 = 0;
        }
    }
L_3924b0:
    return r0;
L_3924b4:
    return 0xd8a0c402;
}

// 0x3924d4: machine-generated draft
// not decompiled yet: sub_2890E8, sub_320240, sub_320294, sub_32E83C, sub_392964
GFUNC(0x3924d4, u32, sub_3924D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3924d4{};
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    t5 = xr.r1;
    cnd_3924d4 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6)) != 0;
    r5 = r0;
    r4 = 0x5d4eec;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6));
    r0 = t4;
    if (!(cnd_3924d4)) {
        t6 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = ((t6 == 0) ? 0xd8a0c7f8 : t6);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_392554;
    }
    t7 = (u32)sub_32E83C(0, 0, 0, r3);
    r0 = ((t7 == 0) ? 0xd8a0c405 : t7);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        r0 = ((r5 == 0) ? 0xe0e0c7f6 : r0);
        if (r5 != 0) {
            t8 = *G<u32>(r5);
            r0 = ((t8 == 0) ? 0xe0e0c7f7 : t8);
            if (t8 != 0) {
                return sub_392964(r0);
            }
        }
    }
L_392554:
    return r0;
}

// 0x392570: machine-generated draft
// not decompiled yet: sub_2890E8, sub_320240, sub_320294, sub_3929A4
GFUNC(0x392570, u32, sub_392570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_392570{};
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    t5 = xr.r1;
    cnd_392570 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5)) != 0;
    r4 = 0x5d4eec;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5));
    if (!(cnd_392570)) {
        t6 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = ((t6 == 0) ? 0xd8a0c7f8 : t6);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_3925bc;
    }
    return sub_3929A4();
L_3925bc:
    return r0;
}

// 0x3929d4: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x3929d4, u32, sub_3929D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3929d4{};
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = (u32)sub_320294(0x5d4eec, 0, 0, 0);
    t5 = *G<u32>(0x541204);
    t6 = (u32)sub_320240(0x5d4eec);
    t7 = xr.r1;
    cnd_3929d4 = ((t5 == 0) ? 0 : ((t5 != 0) ? 1 : r7)) == 0;
    r4 = 0x5d4eec;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x5d4eec;
    r6 = 0x541200;
    r7 = ((t5 == 0) ? 0 : ((t5 != 0) ? 1 : r7));
    if (!(cnd_3929d4)) {
        t8 = *G<u32>(r6 + 4);
        *G<u32>(r6 + 4) = t8 - 1;
        r0 = t8 - 1;
        if (t8 == 1) {
            *G<u32>(0x5d4edc) = 0xffffffff;
            *G<u32>(0x5d4ee8) = 0xffffffff;
            *G<u32>(r6 + 8) = 0;
            t10 = os_close(*G<u32>(0x54d1cc));
            r2 = 0x5d4ee0;
            r0 = t10;
            r1 = t10 >> 0x1f;
            if ((t10 >> 0x1f) != 0) {
                t11 = (u32)sub_320240(r4);
                return r0;
            }
        }
    }
    t13 = (u32)sub_320240(r4);
    return 0;
}

// 0x392a8c: machine-generated draft
GFUNC(0x392a8c, u32, sub_392A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 4);
        t2 = *G<u32>(r0);
        t3 = ((t2 >= (r1 + t1)) ? 0 : 1);
        r3 = t2;
        r2 = 0;
        r4 = t2 - (r1 + t1);
        r12 = (0 - 0) - t3;
        r1 = ((((s64)(s32)0 - (s32)0 - t3) < 0) ? t2 : (r1 + t1));
        if (!(((s64)(s32)0 - (s32)0 - t3) < 0)) {
            r1 = (((s32)r2 < (s32)0) ? 0 : r1);
        }
        *G<u32>(r0 + 4) = r1;
    }
    return *G<u32>(r0 + 4);
}

// 0x392ad0: machine-generated draft
GFUNC(0x392ad0, u32, sub_392AD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x392ad4: machine-generated draft
// not decompiled yet: sub_3103C4, sub_3183BC, sub_31977C
GFUNC(0x392ad4, u32, sub_392AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x24) = t1 & 0xff;
    *G<u32>(r0 + 0x14) = r1;
    *G<u32>(r0 + 0xc) = r2;
    *G<u32>(r0 + 0x10) = r3;
    r4 = r0;
    r1 = r3 - r2;
    r0 = r2;
    if (((t1 & 0xff) & 2) != 0) {
        t3 = (u32)sub_3183BC(r0, r1, *G<u32>(0x5b1ac0));
        r2 = 0;
        r0 = t3;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_3103C4(0x6091a0, r4);
    return sub_31977C(((t4 != 0) ? (t4 + 0x18) : 0x6091a0), ((t4 != 0) ? (t4 + 0x18) : 0x6091a0) + 4, r4 + 4);
}

// 0x392b40: machine-generated draft
GFUNC(0x392b40, u32, sub_392B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x392b44: machine-generated draft
GFUNC(0x392b44, u32, sub_392B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x392b48: machine-generated draft
GFUNC(0x392b48, u32, sub_392B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x392b4c: machine-generated draft
GFUNC(0x392b4c, u32, sub_392B4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = (r1 + 3) & 0xfffffffc;
    *G<u8>(r0 + 0xc) = r3;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = ((r1 + r2) - ((r1 + 3) & 0xfffffffc)) & 0xfffffff8;
    return r0 + 4;
}

// 0x392b78: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x392b78, u32, sub_392B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t3 = (u32)sub_31F33C(*G<u32>(r0) + t1, ((t1 + (r1 - 1)) & ~(r1 - 1)) - t1);
    *G<u32>(r0 + 4) = (t1 + (r1 - 1)) & ~(r1 - 1);
    return t3;
}

// 0x392bac: machine-generated draft
// not decompiled yet: sub_312298
GFUNC(0x392bac, u32, sub_392BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0x30);
    r4 = r1;
    r5 = r0;
    r0 = t1;
    if (r1 != 0) {
        if (r0 == 0) goto L_392c48;
    L_392bd0:
        t2 = *G<u32>(r0);
        r1 = t2;
        if (t2 != r4) {
            t3 = *G<u32>(r0 + 0xc);
            r0 = t3;
            if (t3 != 0) goto L_392bd0;
            goto L_392c48;
        }
    }
    if (r0 == 0) goto L_392c48;
    t4 = *G<u32>(r0 + 4);
    t5 = *G<u32>(r5 + 0x28);
    t6 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x28) = t4;
    *G<u32>(r5 + 0x2c) = *G<u32>(r0 + 8);
    *G<u32>(r5 + 0x30) = *G<u32>(r0 + 0xc);
    t9 = (u32)sub_312298(r5, t4, t5 - t4);
    t11 = (u32)sub_312298(r5, t6, *G<u32>(r5 + 0x2c) - t6);
    r2 = 0;
    r1 = 0;
    r4 = 1;
    r3 = 0;
    r0 = t11;
    r14 = 0;
L_392c38:
    return r4;
L_392c48:
    r4 = 0;
    goto L_392c38;
}

// 0x392c50: machine-generated draft
// not decompiled yet: sub_310380
GFUNC(0x392c50, u32, sub_392C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0x28);
    t2 = *G<u32>(r0 + 0x2c);
    r4 = r0;
    r8 = r1;
    r9 = 0;
    r6 = (t1 + 3) & 0xfffffffc;
    r5 = ((t1 + 3) & 0xfffffffc) + 0x10;
    r7 = t1;
    r1 = t1;
    r0 = t2;
    if (t2 < (((t1 + 3) & 0xfffffffc) + 0x10)) goto L_392cd4;
    t3 = (u32)sub_310380(r4, r1, r5 - r1);
    *G<u32>(r4 + 0x28) = r5;
    r2 = 0;
    r0 = t3;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_392cd4;
    *G<u32>(r6 + 8) = r9;
    *G<u32>(r6 + 4) = r7;
    *G<u32>(r6) = r8;
    *G<u32>(r6 + 0xc) = r9;
    *G<u32>(r6 + 8) = *G<u32>(r4 + 0x2c);
    t5 = *G<u32>(r4 + 0x30);
    *G<u32>(r6 + 0xc) = t5;
    *G<u32>(r4 + 0x30) = r6;
    r0 = t5;
    r5 = 1;
L_392cc4:
    return r5;
L_392cd4:
    r5 = 0;
    goto L_392cc4;
}

// 0x392cdc: machine-generated draft
// not decompiled yet: sub_392AD4
GFUNC(0x392cdc, u32, sub_392CDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 sv_392cdc_r1{}, t1{}, t2{}, t3{};
    bool cnd_392cdc{};
    const Frame fr(16);   // 16 bytes of locals
    cnd_392cdc = (s32)(((r0 + 3) & 0xfffffffc) - ((r1 + r0) & 0xfffffffc)) > (s32)0;
    r3 = (r1 + r0) & 0xfffffffc;
    r4 = (r0 + 3) & 0xfffffffc;
    sv_392cdc_r1 = r1 + r0;
    r0 = ((r0 + 3) & 0xfffffffc) - ((r1 + r0) & 0xfffffffc);
    r1 = sv_392cdc_r1;
    if (!(cnd_392cdc)) {
        r0 = r3 - r4;
        if ((r3 - r4) >= 0x34) goto L_392d10;
    }
    return 0;
L_392d10:
    r5 = 0;
    if (r4 != 0) {
        *G<u32>(r4 + 4) = r5;
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0x1c) = r4 + 0x1c;
        *G<u32>(r4 + 0x18) = r5;
        *G<u32>(r4) = 0x4cfe98;
        *G<u32>(r4 + 0x20) = r4 + 0x1c;
        r0 = 0x4cfe98;
        r1 = r4 + 0x1c;
    }
    *G<u32>(fr + 0) = r2;
    t1 = (u32)sub_392AD4(r4, 0x46524d48, r4 + 0x34, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t2 = *G<u32>(r4 + 0xc);
    t3 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x28) = t2;
    *G<u32>(r4 + 0x2c) = t3;
    *G<u32>(r4 + 0x30) = r5;
    return r4;
}

// 0x392d70: machine-generated draft
GFUNC(0x392d70, u32, sub_392D70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t12{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4cfea8;
    *G<u32>(r0 + 0x20) = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(r0 + 0x18);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x1c); }
    r1 = ((t2 != 0) ? t3 : 0x4cfea8);
    r4 = r0 + 0x18;
    r0 = t2;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : 0x4cfea8) == 0))) {
        t6 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 - 0x10);
    t8 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t8;
    if (t7 != 0) { t9 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t7;
    r1 = ((t7 != 0) ? t9 : t8);
    if (!((t7 == 0) || (((t7 != 0) ? t9 : t8) == 0))) {
        t12 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 8;
}

// 0x392ddc: machine-generated draft
GFUNC(0x392ddc, u32, sub_392DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_392e18{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r1 = t2;
    r4 = 0;
    r0 = t1 - t2;
    if ((s32)0 < (s32)(u32)((s32)(t1 - t2) >> 2)) {
    L_392dfc:
        t4 = *G<u32>(*G<u32>(r5 + 0x14) + (r4 << 2));
        r0 = t4;
        if (t4 != 0) {
            t7 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r5 + 0x18);
        t9 = *G<u32>(r5 + 0x14);
        cnd_392e18 = (s32)(r4 + 1) < (s32)(u32)((s32)(t8 - t9) >> 2);
        r0 = t8 - t9;
        r1 = t9;
        r4 = r4 + 1;
        if (cnd_392e18) goto L_392dfc;
    }
    return r0;
}

// 0x392e34: machine-generated draft
GFUNC(0x392e34, u32, sub_392E34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_392e70{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r1 = t2;
    r4 = 0;
    r0 = t1 - t2;
    if ((s32)0 < (s32)(u32)((s32)(t1 - t2) >> 2)) {
    L_392e54:
        t4 = *G<u32>(*G<u32>(r5 + 0x14) + (r4 << 2));
        r0 = t4;
        if (t4 != 0) {
            t7 = vcall(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3);
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r5 + 0x18);
        t9 = *G<u32>(r5 + 0x14);
        cnd_392e70 = (s32)(r4 + 1) < (s32)(u32)((s32)(t8 - t9) >> 2);
        r0 = t8 - t9;
        r1 = t9;
        r4 = r4 + 1;
        if (cnd_392e70) goto L_392e54;
    }
    return r0;
}

// 0x392e8c: machine-generated draft
GFUNC(0x392e8c, u32, sub_392E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x392e98: machine-generated draft
GFUNC(0x392e98, u32, sub_392E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = r1;
    return 0;
}

// 0x392ea4: machine-generated draft
GFUNC(0x392ea4, u32, sub_392EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t6{};
    *G<u32>(r0) = 0x4cfeb8;
    *G<u32>(r0 + 0x18) = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x10);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x14); }
    r1 = ((t2 != 0) ? t3 : 0x4cfeb8);
    r4 = r0 + 0x10;
    r0 = t2;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : 0x4cfeb8) == 0))) {
        t6 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x10;
}

// 0x392ee8: machine-generated draft
// not decompiled yet: sub_28904C, sub_2FF23C, sub_313D0C, sub_314FE8, sub_316A9C, sub_31C880, sub_39445C

// 0x3937e4: machine-generated draft
// not decompiled yet: sub_288DAC, sub_288E14, sub_288E88, sub_288EC4, sub_30BEF8, sub_39F1A4, sub_39F3A8, sub_39F9E8, sub_39FCA8, sub_3A1394, sub_3A2184, sub_3A23C8, sub_3A25D4, sub_3A28A4, sub_3A2B8C, sub_3A2E28, sub_3A3104, sub_3A3308, sub_3A3580
GFUNC(0x3937e4, u32, sub_3937E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 sv_3943d4_r1{}, t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t138{}, t14{}, t140{}, t142{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t165{}, t167{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t181{}, t182{}, t183{}, t185{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t135{};
    float t114{}, t115{}, t116{}, t186{}, t187{}, t2{}, t3{}, t36{}, t42{}, t49{}, t53{}, t81{}, t82{}, t83{}, t90{}, t91{}, t92{};
    bool cnd_393864{}, cnd_39389c{}, cnd_393a28{}, cnd_393ad0{}, cnd_393e00{}, cnd_393e6c{}, cnd_393f10{}, cnd_393f2c{}, cnd_393fac{}, cnd_394200{}, cnd_3942a0{}, cnd_394424{};
    u32 fl_393990a{}, fl_393990b{}, fl_3939b4a{}, fl_3939b4b{}, fl_393a0ca{}, fl_393a0cb{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<float>(t1 + 0x258);
    t3 = *G<float>(t1 + 0x254);
    r8 = r0;
    r11 = r1;
    f17 = t2;
    f18 = t3;
    f16 = t3 - t2;
    r1 = 0x3727c5ac;
    r0 = f2u((t3 - t2));
    if ((s32)f2u((t3 - t2)) > (s32)0x3727c5ac) {
        t4 = *G<u32>(fr + 0x50);
        t5 = *G<u32>(r8 + 0x4c);
        r0 = t4;
        r5 = t5;
        if (t4 != 0) {
            t6 = *G<u8>(r5 + 0xd0);
            t7 = *G<u32>(r5 + 0x1ac);
            *G<u8>(r5 + 0xd0) = ((t6 == 0) ? 1 : ((t6 != 0) ? 0 : t6));
            *G<u8>(t7 + 0x30) = ((t6 == 0) ? 1 : ((t6 != 0) ? 0 : t6));
            t8 = *G<u16>(0x1a6 + r5);
            r0 = 1 - ((t6 != 0) ? 1 : 0);
            r1 = t7;
            r6 = ((t6 != 0) ? 1 : 0);
            r4 = 0;
            r9 = t8 + 1;
            r7 = (1 - ((t6 != 0) ? 1 : 0)) & 0xff;
        L_393864:
            t9 = *G<u32>(((r5 + (r4 << 3)) + (r6 << 2)) + 0xe4);
            t10 = *G<u32>(((r5 + (r4 << 3)) + (r7 << 2)) + 0xe4);
            cnd_393864 = r4 == 0xd;
            r0 = t10;
            r1 = t9;
            r4 = ((r4 == 0xd) ? 0xe : r4);
            if (cnd_393864) goto L_393864;
            if (r1 != r0) {
                t12 = (u32)sub_30BEF8(r0, r1, *G<u32>((r5 + (r4 << 2)) + 0x164) * r9, r3);
                r2 = 0;
                r0 = t12;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_39389c = (s32)(r4 + 1) < (s32)0x10;
            r4 = r4 + 1;
            if (cnd_39389c) goto L_393864;
            t13 = *G<u32>(r5 + 0x1bc);
            *G<u32>(r5 + 0x1bc) = 1 - t13;
            t14 = *G<u32>(fr + 0x50);
            r0 = t14;
            r1 = 1 - t13;
            if (t14 != 0) goto L_393918;
        }
        t15 = *G<u8>(r8 + 0x8c);
        if (t15 != 0) { t16 = *G<u32>(r11 + 0x3c); }
        r0 = ((t15 != 0) ? t16 : t15);
        if (!((t15 == 0) || (((t15 != 0) ? t16 : t15) == 0))) {
            t17 = *G<u8>(r5 + 0xd1);
            r0 = *G<u16>(0x1a6 + r5) + 1;
            r2 = t17;
            r1 = 0;
            if (t17 != 0) {
                t19 = *G<u8>(r5 + 0xd0);
                t20 = *G<u32>((r5 + (((t19 != 0) ? 1 : r1) << 2)) + 0xe4);
                r2 = t19;
                r1 = t20;
            }
            t21 = *G<u32>(r11 + 0x3c);
            t22 = (u32)sub_30BEF8(t21, r1, (r0 + (r0 << 1)) << 2, t21);
            r3 = 0;
            r0 = t22;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    L_393918:
        t23 = *G<u32>(r5 + 0xcc);
        *G<u32>(fr + 0x1c) = t23;
        t24 = *G<u32>(r5 + 0xc8);
        r0 = t23;
        r9 = t24;
        if (t23 != 0) {
            t25 = *G<u32>(r8 + 0x68);
            t26 = *G<u32>(r8 + 0x6c);
            r4 = t25;
            r7 = t26;
            if (t25 != t26) {
                *G<u32>(fr + 0x28) = r8 + 0x50;
                *G<u32>(fr + 0x20) = r5 + 0x60;
                *G<u32>(fr + 0x24) = r5 + 0x68;
                *G<u32>(fr + 0x18) = r5 + 0x100;
                r0 = r5 + 0x100;
                r10 = 0x800002;
                f20 = 0.0f;
                f21 = -1.0f;
                f19 = 1.0f;
                r6 = 0;
            L_393970:
                t27 = *G<u32>(r4 + 4);
                r1 = r4;
                r0 = t27;
                r4 = r4 + 0x1c;
                if (t27 != 0) {
                    t28 = *G<u8>(r0 + 5);
                    r2 = t28;
                    if (t28 != 0) {
                        t29 = *G<u32>(r5 + 0x1bc);
                        t30 = *G<u32>(r1 + 0xc);
                        t31 = *G<u32>((r1 + (t29 << 2)) + 0x10);
                        fl_393990a = t30;
                        fl_393990b = r10;
                        r3 = t30 - 0x800002;
                        r2 = t30;
                        r12 = t31;
                        if (t30 != r10) {
                            if ((s32)fl_393990a < (s32)fl_393990b) {
                                fl_3939b4a = r2;
                                fl_3939b4b = 0x80000;
                                if (r2 == 0x80000) goto L_393eb4;
                                if ((s32)fl_3939b4a < (s32)fl_3939b4b) {
                                    if (r2 == 0x80000000) goto L_393a64;
                                    if (r2 == 0x10000) goto L_393c88;
                                    if (r2 == 0x20000) goto L_393c3c;
                                    if (r2 != 0x40000) goto L_3940b4;
                                    goto L_393ee4;
                                }
                                if (r2 == 0x100000) goto L_393b40;
                                if (r2 == 0x200000) goto L_393b28;
                                r3 = r2 - 0x400001;
                                if ((r2 - 0x400000) == 1) goto L_393b0c;
                                if (r3 != 0x400000) goto L_3940b4;
                                goto L_393dcc;
                            }
                            fl_393a0ca = r3;
                            fl_393a0cb = 0x77ffffe;
                            r2 = 0x77ffffe;
                            r14 = r3 - 0x77ffffe;
                            if (r3 == 0x77ffffe) goto L_393cf8;
                            if ((s32)fl_393a0ca <= (s32)fl_393a0cb) {
                                if (r3 == 2) goto L_393e38;
                                cnd_393a28 = (r3 + 0xff800002) == 0;
                                r12 = 0xff800002;
                                r3 = r3 - 0x7ffffe;
                                if (cnd_393a28) goto L_393d18;
                                if (r3 == 0x1000000) goto L_394004;
                                if (r3 != 0x3000000) goto L_3940b4;
                                goto L_393f00;
                            }
                            if (r14 == 0x8000000) goto L_393ce0;
                            if (r14 == 0x18000000) goto L_393b58;
                            if (r14 != 0x38000000) goto L_3940b4;
                            goto L_394030;
                        L_393a64:
                            t32 = *G<u32>(r0 + 8);
                            t33 = *G<u8>((r5 + t32) + 0xd1);
                            r12 = ((t33 == 0) ? 0 : t32);
                            r1 = r0;
                            r3 = r5;
                            r14 = 0;
                            r0 = t33;
                            if (t33 != 0) {
                                t34 = *G<u8>(r3 + 0xd0);
                                t35 = *G<u32>(((r5 + (r12 << 3)) + (((t34 != 0) ? 1 : r14) << 2)) + 0xe4);
                                r0 = t34;
                                r3 = (r5 + (r12 << 3)) + (((t34 != 0) ? 1 : r14) << 2);
                                r14 = ((t34 != 0) ? 1 : r14);
                                r12 = t35;
                            }
                            t36 = *G<float>(r1 + 0x10);
                            t37 = *G<u32>(fr + 0x18);
                            t38 = *G<u16>(t37 + 0xa6);
                            t39 = *G<u16>(t37 + 0xa4);
                            f0 = f19 - f16 * (f19 - t36);
                            f2 = f19 - t36;
                            f1 = f16;
                            r0 = t37;
                            r2 = r12;
                            r3 = t38 + 1;
                            r1 = t39;
                            if (t39 >= (t38 + 1)) goto L_3940b4;
                        L_393ad0:
                            *G<float>(r2 + ((r1 + (r1 << 1)) << 2)) = *G<float>(r2 + ((r1 + (r1 << 1)) << 2)) * f0;
                            *G<float>((r2 + ((r1 + (r1 << 1)) << 2)) + 4) = *G<float>((r2 + ((r1 + (r1 << 1)) << 2)) + 4) * f0;
                            t42 = *G<float>((r2 + ((r1 + (r1 << 1)) << 2)) + 8);
                            *G<float>((r2 + ((r1 + (r1 << 1)) << 2)) + 8) = t42 * f0;
                            cnd_393ad0 = (r1 + 1) < r3;
                            r0 = r2 + ((r1 + (r1 << 1)) << 2);
                            f1 = t42 * f0;
                            r1 = r1 + 1;
                            if (cnd_393ad0) goto L_393ad0;
                            goto L_3940b4;
                        L_393b0c:
                            t43 = (u32)sub_3A2184(r0, r5, r6, 0, f18, f1);
                            r2 = 0;
                            r1 = 0;
                            r0 = t43;
                            r3 = 0;
                            r14 = 0;
                            goto L_3940b4;
                        L_393b28:
                            t44 = (u32)sub_3A3104(r0, r5, 0, 0, f18);
                            f0 = f18;
                            r1 = 0;
                            r0 = t44;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            goto L_3940b4;
                        L_393b40:
                            t45 = (u32)sub_3A3308(r0, r5, 0, 0, f18);
                            f0 = f18;
                            r1 = 0;
                            r0 = t45;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            goto L_3940b4;
                        L_393b58:
                            t46 = *G<u32>(r0 + 0x14);
                            t47 = *G<u32>(r0 + 0x18);
                            t48 = *G<u32>(r0 + 0x1c);
                            *G<u32>(fr + 0) = t46;
                            *G<u32>(fr + 4) = t47;
                            *G<u32>(fr + 8) = t48;
                            t49 = *G<float>(r0 + 0x10);
                            t50 = (((u2f(t46) * u2f(t46)) + u2f(t47) * u2f(t47)) + u2f(t48) * u2f(t48)) != f20;
                            r1 = t46;
                            r2 = t47;
                            r3 = t48;
                            f4 = u2f(t46);
                            f2 = u2f(t47);
                            f3 = u2f(t48);
                            f0 = t49 * f16;
                            f1 = ((u2f(t46) * u2f(t46)) + u2f(t47) * u2f(t47)) + u2f(t48) * u2f(t48);
                            if (t50 == 0) {
                                *G<float>(fr + 0) = f20;
                                *G<float>(fr + 4) = f21;
                                *G<float>(fr + 8) = f20;
                                f3 = f20;
                                f1 = f20;
                                f2 = f21;
                            } else {
                                *G<float>(fr + 0) = f4 * (f19 / sqrtf(f1));
                                *G<float>(fr + 4) = f2 * (f19 / sqrtf(f1));
                                *G<float>(fr + 8) = f3 * (f19 / sqrtf(f1));
                                f5 = sqrtf(f1);
                                f4 = f4 * (f19 / sqrtf(f1));
                                f2 = f2 * (f19 / sqrtf(f1));
                                f1 = f3 * (f19 / sqrtf(f1));
                            }
                            *G<float>(fr + 0) = *G<float>(fr + 0) * f0;
                            *G<float>(fr + 4) = *G<float>(fr + 4) * f0;
                            t53 = *G<float>(fr + 8);
                            *G<float>(fr + 8) = t53 * f0;
                            t54 = *G<u32>(fr + 0x18);
                            t55 = *G<u16>(t54 + 0xa4);
                            t57 = (u32)sub_288DAC(r12 + ((t55 + (t55 << 1)) << 2), fr + 0, (*G<u16>(t54 + 0xa6) - t55) + 1);
                            f1 = t53;
                            r1 = fr + 0;
                            f0 = t53 * f0;
                            r3 = 0;
                            r0 = t57;
                            r14 = 0;
                            r2 = 0;
                            goto L_3940b4;
                        L_393c3c:
                            t58 = *G<u8>(r5 + 0xd1);
                            r14 = t58;
                            r1 = r5;
                            r3 = 0;
                            if (t58 != 0) {
                                t59 = *G<u8>(r1 + 0xd0);
                                r14 = *G<u32>((r5 + (((t59 != 0) ? 1 : r3) << 2)) + 0xe4);
                                r3 = r5 + (((t59 != 0) ? 1 : r3) << 2);
                            }
                            t61 = (u32)sub_39F9E8(r12, r14, r0, r5, f16);
                            r2 = 0;
                            r1 = 0;
                            r3 = 0;
                            r0 = t61;
                            r14 = 0;
                            goto L_3940b4;
                        L_393c88:
                            t62 = *G<u8>(r5 + 0xdd);
                            r3 = 0;
                            r14 = ((t62 == 0) ? 0 : r14);
                            if (t62 != 0) {
                                t63 = *G<u8>(r5 + 0xd0);
                                t64 = *G<u32>(fr + 0x20);
                                r14 = *G<u32>((t64 + (((t63 != 0) ? 1 : r3) << 2)) + 0xe4);
                                r1 = t64;
                                r3 = t64 + (((t63 != 0) ? 1 : r3) << 2);
                            }
                            *G<u32>(fr + 0) = r8;
                            t66 = (u32)sub_3A1394(r12, r14, r0, r5, f18, 0.0f, *G<u32>(fr + 0));
                            r2 = 0;
                            r1 = 0;
                            r3 = 0;
                            r0 = t66;
                            r14 = 0;
                            goto L_3940b4;
                        L_393ce0:
                            t67 = (u32)sub_39F1A4(r0, r5, 0, 0, f16);
                            r1 = 0;
                            r0 = t67;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            goto L_3940b4;
                        L_393cf8:
                            t68 = (u32)sub_39FCA8(r0, r5, r8 + 0x50, 0, f18, f17);
                            r2 = 0;
                            r1 = 0;
                            r0 = t68;
                            r3 = 0;
                            r14 = 0;
                            goto L_3940b4;
                        L_393d18:
                            t69 = (u32)sub_3A2B8C(r0, r5, r6, 0, f18, f1);
                            r2 = 0;
                            r1 = 0;
                            r0 = t69;
                            r3 = 0;
                            r14 = 0;
                            goto L_3940b4;
                        }
                        t70 = *G<u32>(r1 + 0x18);
                        r1 = t70;
                        r14 = 1;
                        r3 = 1 & ~t70;
                        if ((1 & ~t70) != 0) {
                            t71 = *G<u32>(r0 + 0x18);
                            t72 = *G<u32>(r0 + 0x10);
                            t73 = *G<u32>(r0 + 0x14);
                            *G<u32>(fr + 8) = t71;
                            *G<u32>(fr + 0) = t72;
                            *G<u32>(fr + 4) = t73;
                            *G<float>(fr + 0) = u2f(t72) * f16;
                            *G<float>(fr + 4) = u2f(t73) * f16;
                            *G<float>(fr + 8) = u2f(t71) * f16;
                            t74 = *G<u32>(fr + 0x18);
                            t75 = *G<u16>(t74 + 0xa6);
                            t76 = *G<u16>(t74 + 0xa4);
                            t77 = (u32)sub_288DAC(r12 + ((t76 + (t76 << 1)) << 2), fr + 0, (t75 - t76) + 1);
                            r1 = fr + 0;
                            r0 = t77;
                            r2 = 0;
                            f0 = u2f(t71) * f16;
                            r3 = 0;
                            r14 = 0;
                            goto L_3940b4;
                        }
                        t78 = (u32)sub_3A28A4(r0, r5, r6, 0, f18, f16);
                        r2 = 0;
                        r1 = 0;
                        r0 = t78;
                        r3 = 0;
                        r14 = 0;
                        goto L_3940b4;
                    L_393dcc:
                        t79 = *G<u32>(r1 + 0x18);
                        r14 = t79;
                        r3 = 1 & ~t79;
                        if ((1 & ~t79) != 0) {
                            t80 = *G<u32>(fr + 0x18);
                            t81 = *G<float>(r0 + 0x10);
                            t82 = *G<float>(r0 + 0x14);
                            t83 = *G<float>(r0 + 0x18);
                            t84 = *G<u32>(fr + 0x18);
                            t85 = *G<u16>(t80 + 0xa6);
                            t86 = *G<u16>(t84 + 0xa4);
                            r0 = t86;
                            r3 = t85;
                            f0 = t81;
                            f1 = t82;
                            f2 = t83;
                            r1 = t85 + 1;
                            if (t86 >= (t85 + 1)) goto L_3940b4;
                        L_393e00:
                            *G<float>(r12 + ((r0 + (r0 << 1)) << 2)) = f0;
                            *G<float>((r12 + ((r0 + (r0 << 1)) << 2)) + 4) = f1;
                            *G<float>((r12 + ((r0 + (r0 << 1)) << 2)) + 8) = f2;
                            cnd_393e00 = (r0 + 1) < r1;
                            r2 = r12 + ((r0 + (r0 << 1)) << 2);
                            r0 = r0 + 1;
                            if (cnd_393e00) goto L_393e00;
                            goto L_3940b4;
                        }
                        t87 = (u32)sub_3A2E28(r0, r5, r6, 0, f18, f1);
                        r2 = 0;
                        r1 = 0;
                        r0 = t87;
                        r3 = 0;
                        r14 = 0;
                        goto L_3940b4;
                    L_393e38:
                        t88 = *G<u32>(r1 + 0x18);
                        r14 = t88;
                        r3 = 1 & ~t88;
                        if ((1 & ~t88) != 0) {
                            t89 = *G<u32>(fr + 0x18);
                            t90 = *G<float>(r0 + 0x10);
                            t91 = *G<float>(r0 + 0x14);
                            t92 = *G<float>(r0 + 0x18);
                            t93 = *G<u32>(fr + 0x18);
                            t94 = *G<u16>(t89 + 0xa6);
                            t95 = *G<u16>(t93 + 0xa4);
                            r0 = t95;
                            r3 = t94;
                            f0 = t90;
                            f1 = t91;
                            f2 = t92;
                            r1 = t94 + 1;
                            if (t95 >= (t94 + 1)) goto L_3940b4;
                        L_393e6c:
                            *G<float>(r12 + ((r0 + (r0 << 1)) << 2)) = f0 * f16;
                            *G<float>((r12 + ((r0 + (r0 << 1)) << 2)) + 4) = f1 * f16;
                            *G<float>((r12 + ((r0 + (r0 << 1)) << 2)) + 8) = f2 * f16;
                            cnd_393e6c = (r0 + 1) < r1;
                            f5 = f2 * f16;
                            f3 = f0 * f16;
                            f4 = f1 * f16;
                            r2 = r12 + ((r0 + (r0 << 1)) << 2);
                            r0 = r0 + 1;
                            if (cnd_393e6c) goto L_393e6c;
                            goto L_3940b4;
                        }
                        t96 = (u32)sub_3A3580(r0, r5, r6, 0, f18, f16);
                        r2 = 0;
                        r1 = 0;
                        r0 = t96;
                        r3 = 0;
                        r14 = 0;
                        goto L_3940b4;
                    L_393eb4:
                        t97 = *G<u32>(fr + 0x50);
                        r3 = t97;
                        r2 = 0;
                        if (t97 == 0) {
                            t98 = *G<u8>(r8 + 0x8c);
                            if (t98 != 0) { t99 = *G<u32>(r11 + 0x3c); }
                            r12 = t98;
                            r2 = ((t98 != 0) ? t99 : r2);
                        }
                        t100 = (u32)sub_3A23C8(r0, r5, r2);
                        r1 = 0;
                        r0 = t100;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        goto L_3940b4;
                    L_393ee4:
                        t101 = (u32)sub_3A25D4(r0, r5, r6, 0, f18, f1);
                        r2 = 0;
                        r1 = 0;
                        r0 = t101;
                        r3 = 0;
                        r14 = 0;
                        goto L_3940b4;
                    L_393f00:
                        t102 = *G<u32>(fr + 0x50);
                        r3 = *G<u8>(r5 + 0xde);
                        if (t102 != 0) {
                            cnd_393f10 = r3 == 0;
                            r3 = 1;
                            if (cnd_393f10) goto L_393fa4;
                            t104 = *G<u8>(r5 + 0xd0);
                            r12 = t104;
                            r3 = ((t104 != 0) ? 0 : r3);
                        } else {
                            cnd_393f2c = r3 == 0;
                            r3 = 0;
                            if (cnd_393f2c) goto L_393fa4;
                            t105 = *G<u8>(r5 + 0xd0);
                            r12 = t105;
                            r3 = ((t105 != 0) ? 1 : r3);
                        }
                        t106 = *G<u32>(fr + 0x24);
                        t107 = *G<u32>((t106 + (r3 << 2)) + 0xe4);
                        r2 = t106;
                        r3 = t106 + (r3 << 2);
                        r14 = t107;
                    L_393f50:
                        t108 = *G<u32>(r8 + 8);
                        r2 = t108;
                        if (t108 != 0) {
                            t109 = *G<u32>(r2);
                            r12 = t109;
                            r3 = 0x40000001 & ~t109;
                            r2 = (((0x40000001 & ~t109) != 0) ? 0 : r2);
                        }
                        t110 = *G<u32>(r2 + 0x44);
                        t111 = ((((t110 != 0) ? (t110 + (r2 + 0x44)) : t110) == 0) ? 1 : ((t110 != 0) ? (t110 + (r2 + 0x44)) : t110));
                        t112 = ((((t110 != 0) ? (t110 + (r2 + 0x44)) : t110) == 0) ? 0 : (r2 + 0x44));
                        r12 = t112;
                        r3 = t111;
                        if (((t110 != 0) ? (t110 + (r2 + 0x44)) : t110) == 0) goto L_393fac;
                        t113 = *G<u8>(r3 + 4);
                        r3 = t113;
                        r12 = ((t113 == 0) ? (r9 - 1) : ((t113 != 0) ? 0 : r12));
                        if (t113 == 0) goto L_393fac;
                        goto L_393fb8;
                    L_393fa4:
                        r14 = 0;
                        goto L_393f50;
                    L_393fac:
                        cnd_393fac = r3 == 0;
                        r3 = ((r3 == 0) ? 0xffffffff : r3);
                        if (cnd_393fac) goto L_393fbc;
                    L_393fb8:
                        r3 = 1;
                    L_393fbc:
                        t114 = *G<float>(r1 + 8);
                        t115 = *G<float>(fr + 0x28);
                        t116 = *G<float>(fr + 0x1c);
                        *G<float>(fr + 8) = t114;
                        *G<u32>(fr + 0xc) = r8;
                        *G<u32>(fr + 0x10) = r11;
                        *G<float>(fr + 0x14) = t115;
                        *G<u32>(fr + 0) = r3;
                        *G<float>(fr + 4) = t116;
                        t117 = (u32)sub_39F3A8(r0, r5, r14, r12, f18, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                        r2 = 0;
                        r3 = 0;
                        r1 = 0;
                        r0 = t117;
                        r14 = 0;
                        goto L_3940b4;
                    L_394004:
                        *G<u32>(fr + 0) = r0;
                        t118 = *G<u32>(r1 + 8);
                        r3 = t118;
                        if (t118 == 0) goto L_3940b4;
                        t119 = fcallx(r3, r11, r8, fr + 0, r3, f17, f18, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                        t187 = xr.s1;
                        t186 = xr.s0;
                        f1 = t187;
                        f0 = t186;
                        r2 = 0;
                        r1 = 0;
                        r0 = t119;
                        r3 = 0;
                        r14 = 0;
                        goto L_3940b4;
                    L_394030:
                        t120 = *G<u8>(r5 + 0xd1);
                        r12 = t120;
                        r0 = r5;
                        r3 = 0;
                        r14 = ((t120 == 0) ? 0 : r14);
                        if (t120 != 0) {
                            t121 = *G<u8>(r0 + 0xd0);
                            t122 = *G<u32>((r5 + (((t121 != 0) ? 1 : r3) << 2)) + 0xe4);
                            r12 = t121;
                            r0 = r5 + (((t121 != 0) ? 1 : r3) << 2);
                            r14 = t122;
                            r3 = ((t121 != 0) ? 1 : r3);
                        }
                        t123 = *G<u8>(r5 + 0xdd);
                        r0 = 0;
                        if (t123 != 0) {
                            t124 = *G<u8>(r5 + 0xd0);
                            t125 = *G<u32>(fr + 0x20);
                            t126 = *G<u32>((t125 + (((t124 != 0) ? 1 : r0) << 2)) + 0xe4);
                            r3 = t124;
                            r1 = t125;
                            r0 = t126;
                        }
                        t127 = *G<u32>(fr + 0x18);
                        t128 = *G<u32>(fr + 0x18);
                        t129 = *G<u16>(t127 + 0xa6);
                        t130 = *G<u16>(t128 + 0xa4);
                        t131 = (u32)sub_288E14(r14 + ((t130 + (t130 << 1)) << 2), r0 + ((t130 + (t130 << 1)) << 2), (t129 - t130) + 1, 0, f16);
                        r3 = 0;
                        r12 = t130 + (t130 << 1);
                        f0 = f16;
                        r2 = 0;
                        r14 = 0;
                        r1 = 0;
                        r0 = t131;
                    }
                }
            L_3940b4:
                r6 = r6 + 1;
                if (r4 != r7) goto L_393970;
            }
            *G<u32>(fr + 0) = r5 + 0x100;
            t132 = *G<u16>(r5 + 0x1a4);
            t133 = *G<u16>(r5 + 0x1a6);
            t134 = *G<u32>(fr + 0x50);
            *G<u32>(fr + 4) = t133 - t132;
            t135 = (u64)(s64)(s32)0x55555556 * (s64)(s32)(((((t133 - t132) + 8) & 0xfffffff8) + t132) + 2);
            r1 = (u32)(t135 >> 32) - (u32)((s32)(u32)(t135 >> 32) >> 0x1f);
            r6 = t132;
            r10 = t133;
            r0 = (u32)(t135 >> 32);
            r2 = t134;
            r4 = 0;
            if (t134 != 0) {
                t136 = *G<u32>(r11 + 0x14);
                r0 = t136;
                r2 = t136 >> 0x1e;
                if ((t136 >> 0x1e) == 1) {
                    if ((s32)(r0 & 0x3fffffff) < (s32)r1) { t137 = (u32)sub_288EC4((((s32)(r0 & 0x3fffffff) < (s32)r1) ? (r11 + 8) : (r0 & 0x3fffffff)), r1, 0, 0, f0, f1); }
                    t138 = (((s32)(r0 & 0x3fffffff) < (s32)r1) ? t137 : (((s32)(r0 & 0x3fffffff) < (s32)r1) ? (r11 + 8) : (r0 & 0x3fffffff)));
                    r0 = t138;
                }
                r7 = *G<u32>(r11 + 0xc);
                if ((s32)r6 <= (s32)r10) {
                    t140 = *G<u8>(r5 + 0xe0);
                    r0 = 0;
                    if (t140 != 0) {
                        t142 = *G<u32>(((r5 + 0x78) + (((*G<u8>(r5 + 0xd0) != 0) ? 1 : r0) << 2)) + 0xe4);
                        r1 = r5 + 0x78;
                        r0 = t142;
                    }
                    t144 = (u32)sub_288E88(r7 + (r6 << 2), r0 + (r6 << 2), *G<u32>(fr + 4) + 1, 0, f18);
                    r1 = 0;
                    f0 = f18;
                    r2 = 0;
                    r0 = t144;
                    r14 = 0;
                }
                t145 = *G<u32>(r8 + 8);
                t146 = *G<u32>(r5 + 0xcc);
                r0 = t145;
                r2 = t146;
                if (t145 != 0) {
                    t147 = *G<u32>(r0);
                    r3 = t147;
                    r1 = 0x40000001 & ~t147;
                    r0 = (((0x40000001 & ~t147) != 0) ? 0 : r0);
                }
                t148 = *G<u32>(r0 + 0x44);
                t149 = ((t148 == 0) ? 0 : ((t148 != 0) ? ((r0 + 0x44) + t148) : (r0 + 0x44)));
                r1 = ((t149 == 0) ? 0 : t148);
                r0 = ((t149 == 0) ? 1 : t149);
                if (t149 != 0) {
                    t150 = *G<u8>(r0 + 4);
                    r0 = t150;
                    r1 = ((t150 == 0) ? (r9 - 1) : ((t150 != 0) ? 0 : r1));
                    if (t150 != 0) goto L_3941d0;
                }
                r10 = ((r0 == 0) ? 0xffffffff : r10);
                if (r0 == 0) goto L_3941d4;
            L_3941d0:
                r10 = 1;
            L_3941d4:
                t151 = (u32)(s32)*G<s8>(r5 + 0xde);
                r0 = t151;
                r3 = 1;
                r6 = ((t151 == 0) ? 0 : r6);
                if (t151 != 0) {
                    t152 = *G<u8>(r5 + 0xd0);
                    t153 = *G<u32>(((r5 + 0x68) + (((t152 != 0) ? 0 : r3) << 2)) + 0xe4);
                    r12 = r5 + 0x68;
                    r3 = (r5 + 0x68) + (((t152 != 0) ? 0 : r3) << 2);
                    r6 = t153;
                }
                cnd_394200 = r0 == 0;
                r11 = ((r0 == 0) ? 0 : r11);
                r0 = 0;
                if (!(cnd_394200)) {
                    t154 = *G<u8>(r5 + 0xd0);
                    t155 = *G<u32>(((r5 + 0x68) + (((t154 != 0) ? 1 : r0) << 2)) + 0xe4);
                    r3 = r5 + 0x68;
                    r0 = (r5 + 0x68) + (((t154 != 0) ? 1 : r0) << 2);
                    r11 = t155;
                }
                t156 = *G<u8>(r5 + 0xdf);
                r0 = 0;
                if (t156 != 0) {
                    t158 = *G<u32>(((r5 + 0x70) + (((*G<u8>(r5 + 0xd0) != 0) ? 1 : r0) << 2)) + 0xe4);
                    r3 = r5 + 0x70;
                    r0 = t158;
                }
                r3 = 0xffff;
                r8 = (r0 + (r9 << 1)) - (r2 << 1);
                r12 = 0;
                r0 = r6 + (r1 << 1);
                r6 = r11 + (r1 << 1);
                if ((s32)r2 <= (s32)0) goto L_394430;
            L_394270:
                t159 = *G<u16>(r0);
                t160 = *G<u32>(r7 + (t159 << 2));
                if ((t160 & 0x80000000) == 0) { *G<u16>(r8) = t159; }
                r1 = t159;
                r9 = t160;
                r8 = (((t160 & 0x80000000) == 0) ? (r8 + 2) : r8);
                if ((t160 & 0x80000000) != 0) {
                    *G<u16>(r6) = r1;
                    r3 = (((s32)r3 > (s32)r1) ? r1 : r3);
                    r12 = (((s32)r12 < (s32)r1) ? r1 : r12);
                    r4 = r4 + 1;
                    r6 = r6 + (r10 << 1);
                }
                cnd_3942a0 = r2 != 1;
                r2 = r2 - 1;
                r0 = r0 + (r10 << 1);
                if (cnd_3942a0) goto L_394270;
            } else {
                t161 = *G<u32>(r11 + 0x14);
                r2 = t161;
                r0 = t161 >> 0x1e;
                if ((t161 >> 0x1e) == 1) {
                    if ((s32)(r2 & 0x3fffffff) < (s32)r1) { t162 = (u32)sub_288EC4((((s32)(r2 & 0x3fffffff) < (s32)r1) ? (r11 + 8) : (r2 & 0x3fffffff)), r1, 0, 0, f0, f1); }
                    t163 = (((s32)(r2 & 0x3fffffff) < (s32)r1) ? t162 : (((s32)(r2 & 0x3fffffff) < (s32)r1) ? (r11 + 8) : (r2 & 0x3fffffff)));
                    r0 = t163;
                }
                r7 = *G<u32>(r11 + 0xc);
                if ((s32)r6 <= (s32)r10) {
                    t165 = *G<u8>(r5 + 0xe0);
                    r0 = 0;
                    if (t165 != 0) {
                        t167 = *G<u32>(((r5 + 0x78) + (((*G<u8>(r5 + 0xd0) != 0) ? 1 : r0) << 2)) + 0xe4);
                        r1 = r5 + 0x78;
                        r0 = t167;
                    }
                    t169 = (u32)sub_288E88(r7 + (r6 << 2), r0 + (r6 << 2), *G<u32>(fr + 4) + 1, 0, f18);
                    r1 = 0;
                    f0 = f18;
                    r2 = 0;
                    r0 = t169;
                    r14 = 0;
                }
                t170 = *G<u32>(r8 + 8);
                t171 = *G<u32>(r5 + 0xcc);
                r0 = t170;
                r2 = t171;
                if (t170 != 0) {
                    t172 = *G<u32>(r0);
                    r3 = t172;
                    r1 = 0x40000001 & ~t172;
                    r0 = (((0x40000001 & ~t172) != 0) ? 0 : r0);
                }
                t173 = *G<u32>(r0 + 0x44);
                t174 = ((t173 == 0) ? 0 : ((t173 != 0) ? ((r0 + 0x44) + t173) : (r0 + 0x44)));
                r1 = ((t174 == 0) ? 0 : t173);
                r0 = ((t174 == 0) ? 1 : t174);
                if (t174 != 0) {
                    t175 = *G<u8>(r0 + 4);
                    r0 = t175;
                    r1 = ((t175 == 0) ? (r9 - 1) : ((t175 != 0) ? 0 : r1));
                    if (t175 != 0) goto L_39437c;
                }
                r10 = ((r0 == 0) ? 0xffffffff : r10);
                if (r0 == 0) goto L_394380;
            L_39437c:
                r10 = 1;
            L_394380:
                t176 = *G<u8>(r5 + 0xde);
                r0 = 0;
                r6 = ((t176 == 0) ? 0 : r6);
                if (t176 != 0) {
                    t177 = *G<u8>(r5 + 0xd0);
                    t178 = *G<u32>(((r5 + 0x68) + (((t177 != 0) ? 1 : r0) << 2)) + 0xe4);
                    r3 = r5 + 0x68;
                    r0 = (r5 + 0x68) + (((t177 != 0) ? 1 : r0) << 2);
                    r6 = t178;
                }
                t179 = *G<u8>(r5 + 0xdf);
                r0 = 0;
                if (t179 != 0) {
                    t181 = *G<u32>(((r5 + 0x70) + (((*G<u8>(r5 + 0xd0) != 0) ? 1 : r0) << 2)) + 0xe4);
                    r3 = r5 + 0x70;
                    r0 = t181;
                }
                r3 = 0xffff;
                r12 = 0;
                r8 = (r0 + (r9 << 1)) - (r2 << 1);
                r0 = r0 + (r9 << 1);
                sv_3943d4_r1 = r6 + (r1 << 1);
                r6 = r6 + (r1 << 1);
                r1 = sv_3943d4_r1;
                if ((s32)r2 > (s32)0) {
                L_3943f4:
                    t182 = *G<u16>(r1);
                    t183 = *G<u32>(r7 + (t182 << 2));
                    if ((t183 & 0x80000000) == 0) { *G<u16>(r8) = t182; }
                    r0 = t182;
                    r9 = t183;
                    r8 = (((t183 & 0x80000000) == 0) ? (r8 + 2) : r8);
                    if ((t183 & 0x80000000) != 0) {
                        *G<u16>(r6) = r0;
                        r3 = (((s32)r3 > (s32)r0) ? r0 : r3);
                        r12 = (((s32)r12 < (s32)r0) ? r0 : r12);
                        r4 = r4 + 1;
                        r6 = r6 + (r10 << 1);
                    }
                    cnd_394424 = r2 != 1;
                    r2 = r2 - 1;
                    r1 = r1 + (r10 << 1);
                    if (cnd_394424) goto L_3943f4;
                }
            }
        L_394430:
            *G<u16>(*G<u32>(fr + 0) + 0xa4) = r3;
            t185 = *G<u32>(fr + 0);
            *G<u16>(t185 + 0xa6) = r12;
            *G<u32>(r5 + 0xcc) = r4;
            r0 = t185;
        }
    }
    return r0;
}

// 0x39445c: machine-generated draft
// not decompiled yet: sub_31CA70, sub_3227A0
GFUNC(0x39445c, u32, sub_39445C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 sv_3949c8_r3{}, sv_394bc8_r3{}, sv_394e58_r1{}, t1{}, t10{}, t105{}, t106{}, t108{}, t109{}, t11{}, t111{}, t112{}, t12{}, t120{}, t121{}, t122{}, t124{}, t125{}, t126{}, t133{}, t134{}, t138{}, t14{}, t140{}, t141{}, t148{}, t15{}, t152{}, t153{}, t155{}, t16{}, t161{}, t162{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t58{}, t6{}, t60{}, t61{}, t66{}, t73{}, t76{}, t77{}, t79{}, t83{}, t86{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{};
    float sv_394a38_f6{}, sv_394c34_f5{}, t100{}, t101{}, t102{}, t104{}, t107{}, t110{}, t113{}, t114{}, t115{}, t116{}, t117{}, t119{}, t123{}, t127{}, t128{}, t129{}, t131{}, t132{}, t135{}, t136{}, t137{}, t139{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t149{}, t150{}, t151{}, t154{}, t156{}, t159{}, t164{}, t165{}, t21{}, t32{}, t33{}, t44{}, t45{}, t46{}, t56{}, t57{}, t59{}, t62{}, t63{}, t64{}, t65{}, t69{}, t70{}, t71{}, t72{}, t74{}, t75{}, t78{}, t80{}, t81{}, t82{}, t84{}, t85{}, t87{}, t88{}, t89{}, t90{}, t91{}, t97{}, t99{};
    bool cnd_394600{}, cnd_394610{}, cnd_394690{}, cnd_3946a0{}, cnd_394724{}, cnd_394734{}, cnd_3947cc{}, cnd_394818{}, cnd_3948e8{}, cnd_394a4c{}, cnd_394b38{}, cnd_394c4c{}, cnd_394cf8{}, cnd_394dbc{}, cnd_394dec{}, cnd_394e94{};
    u32 fl_394530a{}, fl_394530b{}, fl_394554a{}, fl_394554b{}, fl_394590a{}, fl_394590b{};
    const Frame fr(240);   // 240 bytes of locals
    *G<u32>(fr + 188) = r0;
    *G<u32>(fr + 192) = r1;
    *G<u32>(fr + 196) = r2;
    *G<u32>(fr + 200) = r3;
    *G<float>(fr + 180) = f0;
    *G<float>(fr + 184) = f1;
    t1 = *G<u32>(r0 + 0x4c);
    *G<u32>(fr + 0x48) = t1;
    t2 = *G<u8>(t1 + 0xde);
    r2 = 0;
    r4 = r3;
    r5 = r0;
    f23 = f0;
    r0 = ((t2 == 0) ? 0 : t1);
    r3 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r0 + 0xd0);
        t4 = *G<u32>(((r0 + 0x68) + (((t3 != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = t3;
        r0 = t4;
        r2 = ((t3 != 0) ? 1 : r2);
    }
    *G<u32>(fr + 8) = r0 + (r1 << 1);
    t5 = *G<u32>(r5 + 0x5c);
    *G<u32>(fr + 0x2c) = t5;
    t6 = *G<u32>(r5 + 0x58);
    *G<u32>(fr + 0x28) = t6;
    r0 = t5;
    r1 = t6;
    if (t6 != t5) {
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 8) - (r4 << 1);
        *G<u32>(fr + 0x54) = *G<u32>(fr + 0xc4) - 1;
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x48) + 0x78;
        t10 = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 0x50) = t10 + (r4 << 1);
        r0 = t10 + (r4 << 1);
        r11 = 0x269ec3;
        f30 = 1.5707963705062866f;
        f31 = 6.2831854820251465f;
        f27 = 40.7436637878418f;
    L_39450c:
        t11 = *G<u32>(r1 + 4);
        *G<u32>(fr + 0x28) = r1 + 0x18;
        r2 = r1;
        r0 = t11;
        r1 = r1 + 0x18;
        if (t11 != 0) {
            t12 = *G<u8>(r0 + 5);
            r1 = t12;
            if (t12 != 0) {
                t14 = (u32)(s32)*G<s8>(*G<u32>(fr + 0x48) + 0xd0);
                if (t14 == 0) { t15 = *G<u32>(r2 + 0x10); }
                if (t14 != 0) { t16 = *G<u32>(r2 + 0x14); }
                t17 = *G<u32>(r2 + 0xc);
                fl_394530a = t17;
                fl_394530b = 0x1000000;
                r1 = t14;
                r9 = ((t14 != 0) ? t16 : ((t14 == 0) ? t15 : r9));
                r2 = t17;
                if (t17 != 0x1000000) {
                    if ((s32)fl_394530a < (s32)fl_394530b) {
                        fl_394554a = r2;
                        fl_394554b = 0x200000;
                        if (r2 == 0x200000) goto L_394c8c;
                        if ((s32)fl_394554a < (s32)fl_394554b) {
                            if (r2 == 0x80000000) goto L_3947f4;
                            if (r2 == 0x80000) goto L_394dd4;
                            if (r2 != 0x100000) goto L_394ef0;
                            goto L_394d14;
                        }
                        if (r2 == 0x400000) goto L_394658;
                        if (r2 != 0x800000) goto L_394ef0;
                    } else {
                        fl_394590a = r2;
                        fl_394590b = 0x10000000;
                        if (r2 == 0x10000000) goto L_394a8c;
                        if ((s32)fl_394590a < (s32)fl_394590b) {
                            if (r2 == 0x2000000) goto L_394788;
                            if (r2 == 0x4000000) goto L_3946e8;
                            if (r2 != 0x8000000) goto L_394ef0;
                            goto L_394bb0;
                        }
                        if (r2 == 0x20000000) goto L_3949b0;
                        if (r2 != 0x40000000) goto L_394ef0;
                        goto L_39485c;
                    }
                    t18 = *G<u32>(fr + 0x54);
                    t19 = *G<u32>(fr + 8);
                    t20 = *G<u32>(fr + 0xc4);
                    t21 = *G<float>(r0 + 0xc);
                    r1 = t18;
                    r2 = t19;
                    r12 = t20;
                    f0 = t21;
                    if ((s32)t18 > (s32)0) {
                        r0 = *G<u32>(fr + 0x4c);
                        if ((r12 & 1) == 0) {
                            t23 = *G<u32>(fr + 0x50);
                            t24 = *G<u16>(t23);
                            *G<float>(r9 + (t24 << 2)) = f0;
                            r0 = t23;
                            r3 = r9 + (t24 << 2);
                        }
                        t25 = *G<u16>(r0 + (r4 << 1));
                        cnd_394600 = (u32)((s32)r1 >> 1) == 0;
                        r3 = t25;
                        r1 = (u32)((s32)r1 >> 1);
                        if (!(cnd_394600)) {
                        L_394610:
                            t26 = *G<u16>(r0 + (r4 << 2));
                            *G<float>(r9 + (r3 << 2)) = f0;
                            t27 = *G<u16>((r0 + (r4 << 2)) + (r4 << 1));
                            *G<float>(r9 + (t26 << 2)) = f0;
                            cnd_394610 = r1 != 1;
                            r7 = r9 + (t26 << 2);
                            r3 = t27;
                            r6 = (r0 + (r4 << 2)) + (r4 << 1);
                            r1 = r1 - 1;
                            r0 = r0 + (r4 << 2);
                            if (cnd_394610) goto L_394610;
                        }
                    }
                    r0 = r12 - 1;
                    if (((s32)(r12 - 1) < 0)) goto L_394ef0;
                    t28 = *G<u16>(r2 + ((r0 * r4) << 1));
                    *G<float>(r9 + (t28 << 2)) = f0;
                    r0 = r9 + (t28 << 2);
                    goto L_394ef0;
                L_394658:
                    t29 = *G<u32>(fr + 0x54);
                    t30 = *G<u32>(fr + 8);
                    t31 = *G<u32>(fr + 0xc4);
                    t32 = *G<float>(r0 + 0xc);
                    t33 = *G<float>(r0 + 0x10);
                    r0 = r0 + 0xc;
                    r1 = t29;
                    r3 = t30;
                    r6 = t31;
                    f0 = t32;
                    f1 = t33;
                    if ((s32)t29 > (s32)0) {
                        r0 = *G<u32>(fr + 0x4c);
                        if ((r6 & 1) == 0) {
                            t35 = *G<u32>(fr + 0x50);
                            t36 = *G<u16>(t35);
                            *G<float>(r9 + (t36 << 3)) = f0;
                            *G<float>((r9 + (t36 << 3)) + 4) = f1;
                            r0 = t35;
                            r2 = r9 + (t36 << 3);
                        }
                        t37 = *G<u16>(r0 + (r4 << 1));
                        cnd_394690 = (u32)((s32)r1 >> 1) == 0;
                        r2 = t37;
                        r1 = (u32)((s32)r1 >> 1);
                        if (!(cnd_394690)) {
                        L_3946a0:
                            t38 = *G<u16>(r0 + (r4 << 2));
                            *G<float>(r9 + (r2 << 3)) = f0;
                            *G<float>((r9 + (r2 << 3)) + 4) = f1;
                            t39 = *G<u16>((r0 + (r4 << 2)) + (r4 << 1));
                            *G<float>(r9 + (t38 << 3)) = f0;
                            *G<float>((r9 + (t38 << 3)) + 4) = f1;
                            cnd_3946a0 = r1 != 1;
                            r0 = r0 + (r4 << 2);
                            r7 = r9 + (r2 << 3);
                            r12 = r9 + (t38 << 3);
                            r1 = r1 - 1;
                            r2 = t39;
                            if (cnd_3946a0) goto L_3946a0;
                        }
                    }
                    r0 = r6 - 1;
                    if (((s32)(r6 - 1) < 0)) goto L_394ef0;
                    t40 = *G<u16>(r3 + ((r0 * r4) << 1));
                    *G<float>(r9 + (t40 << 3)) = f0;
                    *G<float>((r9 + (t40 << 3)) + 4) = f1;
                    r0 = r9 + (t40 << 3);
                    goto L_394ef0;
                L_3946e8:
                    t41 = *G<u32>(fr + 0x54);
                    t42 = *G<u32>(fr + 8);
                    t43 = *G<u32>(fr + 0xc4);
                    t44 = *G<float>(r0 + 0xc);
                    t45 = *G<float>(r0 + 0x10);
                    t46 = *G<float>(r0 + 0x14);
                    r0 = r0 + 0xc;
                    r1 = t41;
                    r3 = t42;
                    r6 = t43;
                    f0 = t44;
                    f1 = t45;
                    f2 = t46;
                    if ((s32)t41 > (s32)0) {
                        r0 = *G<u32>(fr + 0x4c);
                        if ((r6 & 1) == 0) {
                            t48 = *G<u32>(fr + 0x50);
                            t49 = *G<u16>(t48);
                            *G<float>(r9 + ((t49 + (t49 << 1)) << 2)) = f0;
                            *G<float>((r9 + ((t49 + (t49 << 1)) << 2)) + 4) = f1;
                            *G<float>((r9 + ((t49 + (t49 << 1)) << 2)) + 8) = f2;
                            r0 = t48;
                            r2 = r9 + ((t49 + (t49 << 1)) << 2);
                        }
                        t50 = *G<u16>(r0 + (r4 << 1));
                        cnd_394724 = (u32)((s32)r1 >> 1) == 0;
                        r2 = t50;
                        r1 = (u32)((s32)r1 >> 1);
                        if (!(cnd_394724)) {
                        L_394734:
                            t51 = *G<u16>(r0 + (r4 << 2));
                            *G<float>(r9 + ((r2 + (r2 << 1)) << 2)) = f0;
                            *G<float>((r9 + ((r2 + (r2 << 1)) << 2)) + 4) = f1;
                            *G<float>((r9 + ((r2 + (r2 << 1)) << 2)) + 8) = f2;
                            t52 = *G<u16>((r0 + (r4 << 2)) + (r4 << 1));
                            *G<float>(r9 + ((t51 + (t51 << 1)) << 2)) = f0;
                            *G<float>((r9 + ((t51 + (t51 << 1)) << 2)) + 4) = f1;
                            *G<float>((r9 + ((t51 + (t51 << 1)) << 2)) + 8) = f2;
                            cnd_394734 = r1 != 1;
                            r7 = r9 + ((t51 + (t51 << 1)) << 2);
                            r2 = t52;
                            r12 = (r0 + (r4 << 2)) + (r4 << 1);
                            r1 = r1 - 1;
                            r0 = r0 + (r4 << 2);
                            if (cnd_394734) goto L_394734;
                        }
                    }
                    r0 = r6 - 1;
                    if (((s32)(r6 - 1) < 0)) goto L_394ef0;
                    t53 = *G<u16>(r3 + ((r0 * r4) << 1));
                    *G<float>(r9 + ((t53 + (t53 << 1)) << 2)) = f0;
                    *G<float>((r9 + ((t53 + (t53 << 1)) << 2)) + 4) = f1;
                    *G<float>((r9 + ((t53 + (t53 << 1)) << 2)) + 8) = f2;
                    r0 = r9 + ((t53 + (t53 << 1)) << 2);
                    goto L_394ef0;
                L_394788:
                    t54 = *G<u32>(fr + 0xc4);
                    t55 = *G<u32>(fr + 8);
                    t56 = *G<float>(r0 + 0xc);
                    t57 = *G<float>(r0 + 0x10);
                    r6 = t54;
                    r7 = t55;
                    f17 = t56;
                    f16 = t57;
                    f19 = ((t54 != 0) ? 0.0f : f19);
                    if (t54 == 0) goto L_394ef0;
                L_3947a4:
                    t58 = *G<u16>(r7);
                    f18 = f17;
                    r8 = t58;
                    r7 = r7 + (r4 << 1);
                    if (f16 != f19) {
                        t59 = subf_288D1C(r5 + 0x50);
                        r0 = 0;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t59 * f18;
                        f18 = f18 + (t59 * f18) * f16;
                    }
                    *G<float>(r9 + (r8 << 2)) = f18;
                    cnd_3947cc = r6 != 1;
                    r0 = r9 + (r8 << 2);
                    r6 = r6 - 1;
                    if (cnd_3947cc) goto L_3947a4;
                    goto L_394ef0;
                L_3947f4:
                    t60 = *G<u32>(fr + 0xc4);
                    t61 = *G<u32>(fr + 8);
                    t62 = *G<float>(r0 + 0xc);
                    t63 = *G<float>(r0 + 0x10);
                    t64 = *G<float>(r0 + 0x14);
                    t65 = *G<float>(r0 + 0x18);
                    r0 = r0 + 0xc;
                    r2 = t60;
                    r1 = t61;
                    f0 = t65 * t62;
                    f1 = t63 * t62;
                    f2 = t64 * t62;
                    f3 = t65;
                    if ((s32)t60 <= (s32)0) goto L_394ef0;
                L_394818:
                    t66 = *G<u16>(r1);
                    *G<float>(r9 + ((t66 + (t66 << 1)) << 2)) = *G<float>(r9 + ((t66 + (t66 << 1)) << 2)) + f1;
                    *G<float>((r9 + ((t66 + (t66 << 1)) << 2)) + 4) = *G<float>((r9 + ((t66 + (t66 << 1)) << 2)) + 4) + f2;
                    t69 = *G<float>((r9 + ((t66 + (t66 << 1)) << 2)) + 8);
                    *G<float>((r9 + ((t66 + (t66 << 1)) << 2)) + 8) = t69 + f0;
                    cnd_394818 = (s32)(r2 - 1) > (s32)0;
                    r0 = r9 + ((t66 + (t66 << 1)) << 2);
                    r2 = r2 - 1;
                    r1 = r1 + (r4 << 1);
                    f3 = t69 + f0;
                    if (cnd_394818) goto L_394818;
                    goto L_394ef0;
                L_39485c:
                    t70 = *G<float>(r0 + 0x10);
                    t71 = *G<float>(r0 + 0x14);
                    t72 = *G<float>(r0 + 0x18);
                    t73 = ((t70 == 0.0f) && ((t70 == 0.0f) && (t71 == 0.0f))) && (((t70 == 0.0f) && ((t70 == 0.0f) && (t71 == 0.0f))) ? (t72 == 0.0f) : ((t70 == 0.0f) && (t71 == 0.0f)));
                    f16 = 0.0f;
                    f18 = t70;
                    f25 = t71;
                    f24 = t72;
                    if (t73 != 0) goto L_394ef0;
                    t74 = *G<float>(r0 + 0xc);
                    t75 = *G<float>(r0 + 0x1c);
                    f22 = t74;
                    f17 = 1.0f;
                    f29 = t75;
                    r1 = 0x38d1b717;
                    f1 = 1.0f - f24 * f24;
                    r0 = f2u((1.0f - f24 * f24));
                    f0 = (((s32)0x38d1b717 > (s32)f2u((1.0f - f24 * f24))) ? f16 : f0);
                    if ((s32)0x38d1b717 <= (s32)f2u((1.0f - f24 * f24))) {
                        f2 = sqrtf(f1);
                        f0 = f17 / sqrtf(f1);
                    }
                    t76 = *G<u32>(fr + 0xc4);
                    t77 = *G<u32>(fr + 8);
                    r6 = t76;
                    r7 = t77;
                    f19 = f1 * f0;
                    f26 = f24 * (((f1 * f0) != f16) ? -(f18 * f0) : f16);
                    f28 = -(f24 * (((f1 * f0) != f16) ? (f25 * f0) : f17));
                    f17 = (((f1 * f0) != f16) ? (f25 * f0) : f17);
                    f16 = (((f1 * f0) != f16) ? -(f18 * f0) : f16);
                    f0 = f24;
                    if (t76 == 0) goto L_394ef0;
                L_3948e8:
                    t78 = subf_288D1C(r5 + 0x50);
                    t79 = (u32)sub_31CA70(fr + 0x14, fr + 0x18, 0, 0, (f30 - f29 * t78) * f27, 0.0f, 0, 0, f2);
                    t80 = *G<float>(fr + 0x18);
                    t81 = *G<float>(fr + 0x14);
                    t82 = subf_288D1C(r5 + 0x50);
                    t83 = (u32)sub_31CA70(fr + 0x14, fr + 0x18, 0, 0, (t82 * f31) * f27, 0.0f, 0, 0, 0.0f);
                    t84 = *G<float>(fr + 0x18);
                    t85 = *G<float>(fr + 0x14);
                    t86 = *G<u16>(r7);
                    t87 = *G<float>(r9 + ((t86 + (t86 << 1)) << 2));
                    t88 = t87 + ((((t81 * f18) + (t80 * t84) * f17) + (t80 * t85) * f26) * f22);
                    *G<float>(r9 + ((t86 + (t86 << 1)) << 2)) = t88;
                    t89 = *G<float>((r9 + ((t86 + (t86 << 1)) << 2)) + 4);
                    t90 = t89 + ((((t81 * f25) + (t80 * t84) * f16) + (t80 * t85) * f28) * f22);
                    *G<float>((r9 + ((t86 + (t86 << 1)) << 2)) + 4) = t90;
                    t91 = *G<float>((r9 + ((t86 + (t86 << 1)) << 2)) + 8);
                    *G<float>((r9 + ((t86 + (t86 << 1)) << 2)) + 8) = t91 + (((t81 * f24) + (t80 * t85) * f19) * f22);
                    cnd_3948e8 = r6 != 1;
                    r0 = r9 + ((t86 + (t86 << 1)) << 2);
                    r1 = fr + 0x18;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t91 + (((t81 * f24) + (t80 * t85) * f19) * f22);
                    f1 = t91;
                    f2 = t89;
                    f3 = t87;
                    f4 = ((t81 * f18) + (t80 * t84) * f17) + (t80 * t85) * f26;
                    f20 = t80;
                    f21 = t81;
                    r6 = r6 - 1;
                    r7 = r7 + (r4 << 1);
                    if (cnd_3948e8) goto L_3948e8;
                    goto L_394ef0;
                L_3949b0:
                    t92 = *G<u32>(fr + 0x48);
                    t93 = *G<u8>(t92 + 0xd1);
                    r2 = ((t93 == 0) ? 0 : t92);
                    r3 = 0;
                    r12 = t93;
                    if (t93 != 0) {
                        t94 = *G<u32>((r2 + (((r1 != 0) ? 1 : r3) << 2)) + 0xe4);
                        sv_3949c8_r3 = ((r1 != 0) ? 1 : r3);
                        r1 = r2 + (((r1 != 0) ? 1 : r3) << 2);
                        r2 = t94;
                        r3 = sv_3949c8_r3;
                    }
                    t95 = *G<u32>(fr + 0xc4);
                    t96 = *G<u32>(fr + 8);
                    t97 = *G<float>(r0 + 0xc);
                    r3 = t95;
                    r1 = t96;
                    f1 = t97;
                    f0 = ((t95 != 0) ? 0.0f : f0);
                    f3 = ((t95 != 0) ? 1.0f : f3);
                    if (t95 == 0) goto L_394ef0;
                L_3949f4:
                    t98 = *G<u16>(r1);
                    t99 = *G<float>(r2 + ((t98 + (t98 << 1)) << 2));
                    t100 = *G<float>((r2 + ((t98 + (t98 << 1)) << 2)) + 4);
                    t101 = *G<float>((r2 + ((t98 + (t98 << 1)) << 2)) + 8);
                    r0 = t98 + (t98 << 1);
                    r1 = r1 + (r4 << 1);
                    r12 = r2 + ((t98 + (t98 << 1)) << 2);
                    f5 = t99;
                    f2 = t100;
                    f4 = t101;
                    f6 = ((t99 * t99) + t100 * t100) + t101 * t101;
                    if ((((t99 * t99) + t100 * t100) + t101 * t101) == f0) {
                        f5 = f0;
                        f6 = f0;
                        f2 = f0;
                    } else {
                        f8 = sqrtf(f6);
                        f7 = f3 / sqrtf(f6);
                        f5 = f5 * (f3 / sqrtf(f6));
                        sv_394a38_f6 = f2 * (f3 / sqrtf(f6));
                        f2 = f4 * (f3 / sqrtf(f6));
                        f6 = sv_394a38_f6;
                    }
                    t102 = *G<float>(r9 + (r0 << 2));
                    *G<float>(r9 + (r0 << 2)) = t102 + (f5 * f1);
                    *G<float>((r9 + (r0 << 2)) + 4) = *G<float>((r9 + (r0 << 2)) + 4) + (f6 * f1);
                    t104 = *G<float>((r9 + (r0 << 2)) + 8);
                    *G<float>((r9 + (r0 << 2)) + 8) = t104 + (f2 * f1);
                    cnd_394a4c = r3 != 1;
                    r0 = r9 + (r0 << 2);
                    r3 = r3 - 1;
                    f4 = t104;
                    f5 = f6 * f1;
                    f2 = t104 + (f2 * f1);
                    f6 = t102;
                    if (cnd_394a4c) goto L_3949f4;
                    goto L_394ef0;
                L_394a8c:
                    t105 = *G<u32>(fr + 0xc4);
                    t106 = *G<u32>(fr + 8);
                    t107 = *G<float>(r0 + 0xc);
                    r6 = t105;
                    r7 = t106;
                    f16 = t107;
                    if (t105 == 0) goto L_394ef0;
                    f22 = 1.52587890625e-05f;
                    f24 = 2.0f;
                    f21 = 3.1415927410125732f;
                    f19 = 0.0f;
                    f20 = 1.0f;
                L_394ab4:
                    t108 = *G<u32>(r5 + 0x50);
                    t109 = *G<u16>(r7);
                    *G<u32>(r5 + 0x50) = (t108 * 0x343fd) + r11;
                    t110 = subf_288D64(r5 + 0x50);
                    *G<float>(fr + 0x10) = f19;
                    *G<float>(fr + 0xc) = f20;
                    r1 = 0;
                    r2 = 0;
                    r8 = t109;
                    r7 = r7 + (r4 << 1);
                    r0 = 0;
                    f0 = t110;
                    f17 = (((float)(((t108 * 0x343fd) + r11) >> 0x10) * f22) * f24) * f21;
                    r3 = 0;
                    r14 = 0;
                    f18 = t110 * f21;
                    if (((((float)(((t108 * 0x343fd) + r11) >> 0x10) * f22) * f24) * f21) != f19) {
                        t111 = (u32)sub_31CA70(fr + 0x10, fr + 0xc, 0, 0, f17 * f27, 0.0f, 0, 0, f2);
                        r1 = fr + 0xc;
                        r0 = t111;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<float>(fr + 0x30) = f19;
                    *G<float>(fr + 0x14) = f20;
                    if (f18 != f19) {
                        t112 = (u32)sub_31CA70(fr + 0x30, fr + 0x14, 0, 0, f18 * f27, 0.0f, 0, 0, f2);
                        r1 = fr + 0x14;
                        r0 = t112;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t113 = *G<float>(fr + 0x10);
                    t114 = *G<float>(fr + 0x14);
                    t115 = *G<float>(fr + 0x30);
                    t116 = *G<float>(fr + 0xc);
                    t117 = *G<float>(r9 + ((r8 + (r8 << 1)) << 2));
                    *G<float>(r9 + ((r8 + (r8 << 1)) << 2)) = t117 + (-(t113 * t114) * f16);
                    *G<float>((r9 + ((r8 + (r8 << 1)) << 2)) + 4) = *G<float>((r9 + ((r8 + (r8 << 1)) << 2)) + 4) + (-t115 * f16);
                    t119 = *G<float>((r9 + ((r8 + (r8 << 1)) << 2)) + 8);
                    *G<float>((r9 + ((r8 + (r8 << 1)) << 2)) + 8) = t119 + ((t116 * t114) * f16);
                    cnd_394b38 = r6 != 1;
                    f0 = t119 + ((t116 * t114) * f16);
                    f3 = t117 + (-(t113 * t114) * f16);
                    r0 = r9 + ((r8 + (r8 << 1)) << 2);
                    f1 = -t115 * f16;
                    f2 = (t116 * t114) * f16;
                    r6 = r6 - 1;
                    if (cnd_394b38) goto L_394ab4;
                    goto L_394ef0;
                L_394bb0:
                    t120 = *G<u32>(fr + 0x48);
                    t121 = *G<u8>(t120 + 0xd1);
                    r2 = ((t121 == 0) ? 0 : t120);
                    r3 = 0;
                    r12 = t121;
                    if (t121 != 0) {
                        t122 = *G<u32>((r2 + (((r1 != 0) ? 1 : r3) << 2)) + 0xe4);
                        sv_394bc8_r3 = ((r1 != 0) ? 1 : r3);
                        r1 = r2 + (((r1 != 0) ? 1 : r3) << 2);
                        r2 = t122;
                        r3 = sv_394bc8_r3;
                    }
                    t123 = *G<float>(r0 + 0xc);
                    t124 = *G<u32>(fr + 0xc4);
                    t125 = *G<u32>(fr + 8);
                    f1 = t123;
                    r0 = t124;
                    r1 = t125;
                    f0 = ((t124 != 0) ? 0.0f : f0);
                    f2 = ((t124 != 0) ? 1.0f : f2);
                    if (t124 == 0) goto L_394ef0;
                L_394bf4:
                    t126 = *G<u16>(r1);
                    t127 = *G<float>(r2 + ((t126 + (t126 << 1)) << 2));
                    t128 = *G<float>((r2 + ((t126 + (t126 << 1)) << 2)) + 8);
                    r3 = t126 + (t126 << 1);
                    r1 = r1 + (r4 << 1);
                    r12 = r2 + ((t126 + (t126 << 1)) << 2);
                    f3 = t127;
                    f4 = t128;
                    f5 = ((t127 * t127) + f0 * f0) + t128 * t128;
                    if ((((t127 * t127) + f0 * f0) + t128 * t128) == f0) {
                        f5 = f0;
                        f6 = f0;
                        f3 = f0;
                    } else {
                        f6 = f0 * (f2 / sqrtf(f5));
                        f7 = f2 / sqrtf(f5);
                        sv_394c34_f5 = f3 * (f2 / sqrtf(f5));
                        f3 = f4 * (f2 / sqrtf(f5));
                        f5 = sv_394c34_f5;
                    }
                    t129 = *G<float>(r9 + (r3 << 2));
                    *G<float>(r9 + (r3 << 2)) = t129 + (f5 * f1);
                    *G<float>((r9 + (r3 << 2)) + 4) = *G<float>((r9 + (r3 << 2)) + 4) + (f6 * f1);
                    t131 = *G<float>((r9 + (r3 << 2)) + 8);
                    *G<float>((r9 + (r3 << 2)) + 8) = t131 + (f3 * f1);
                    cnd_394c4c = r0 != 1;
                    r3 = r9 + (r3 << 2);
                    f4 = t131;
                    r0 = r0 - 1;
                    f5 = f6 * f1;
                    f3 = t131 + (f3 * f1);
                    f6 = t129;
                    if (cnd_394c4c) goto L_394bf4;
                    goto L_394ef0;
                L_394c8c:
                    t132 = *G<float>(r0 + 0x18);
                    t133 = *G<u32>(fr + 0xc4);
                    t134 = *G<u32>(fr + 8);
                    t135 = *G<float>(r0 + 0xc);
                    t136 = *G<float>(r0 + 0x10);
                    t137 = *G<float>(r0 + 0x14);
                    f17 = t132;
                    r6 = t133;
                    r0 = r0 + 0xc;
                    r7 = t134;
                    f20 = t135;
                    f21 = t136;
                    f22 = t137;
                    f24 = ((t133 != 0) ? 0.0f : f24);
                    if (t133 == 0) goto L_394ef0;
                L_394cac:
                    t138 = *G<u16>(r7);
                    f16 = f20;
                    f18 = f21;
                    f19 = f22;
                    r8 = t138;
                    r7 = r7 + (r4 << 1);
                    if (f17 != f24) {
                        t139 = subf_288D1C(r5 + 0x50);
                        r0 = 0;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t139 * f17;
                        f1 = f19 + f19 * (t139 * f17);
                        f16 = f16 + f16 * (t139 * f17);
                        f18 = f18 + f18 * (t139 * f17);
                        f19 = f19 + f19 * (t139 * f17);
                    }
                    *G<float>(r9 + ((r8 + (r8 << 1)) << 2)) = f16;
                    *G<float>((r9 + ((r8 + (r8 << 1)) << 2)) + 4) = f18;
                    *G<float>((r9 + ((r8 + (r8 << 1)) << 2)) + 8) = f19;
                    cnd_394cf8 = r6 != 1;
                    r0 = (r9 + ((r8 + (r8 << 1)) << 2)) + 4;
                    r6 = r6 - 1;
                    if (cnd_394cf8) goto L_394cac;
                    goto L_394ef0;
                L_394d14:
                    t140 = *G<u32>(fr + 0xc4);
                    t141 = *G<u32>(fr + 8);
                    t142 = *G<float>(r0 + 0x18);
                    t143 = *G<float>(r0 + 0x1c);
                    t144 = *G<float>(r0 + 0x20);
                    t145 = *G<float>(r0 + 0xc);
                    t146 = *G<float>(r0 + 0x10);
                    t147 = *G<float>(r0 + 0x14);
                    r6 = t140;
                    r1 = r0 + 0x18;
                    r7 = t141;
                    f19 = t142;
                    f20 = t143;
                    f21 = t144;
                    f22 = t145;
                    f24 = t146;
                    f26 = t147;
                    f25 = ((t140 != 0) ? 0.0f : f25);
                    if (t140 == 0) goto L_394ef0;
                L_394d3c:
                    t148 = *G<u16>(r7);
                    f16 = f22;
                    f17 = f24;
                    f18 = f26;
                    r8 = t148;
                    r7 = r7 + (r4 << 1);
                    if (f19 != f25) {
                        t149 = subf_288D1C(r5 + 0x50);
                        r0 = 0;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = f19 * t149;
                        f1 = f16 + f16 * (f19 * t149);
                        f16 = f16 + f16 * (f19 * t149);
                    }
                    if (f20 != f25) {
                        t150 = subf_288D1C(r5 + 0x50);
                        r0 = 0;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = f20 * t150;
                        f1 = f17 + f17 * (f20 * t150);
                        f17 = f17 + f17 * (f20 * t150);
                    }
                    if (f21 != f25) {
                        t151 = subf_288D1C(r5 + 0x50);
                        r0 = 0;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = f21 * t151;
                        f1 = f18 + f18 * (f21 * t151);
                        f18 = f18 + f18 * (f21 * t151);
                    }
                    *G<float>(r9 + ((r8 + (r8 << 1)) << 2)) = f16;
                    *G<float>((r9 + ((r8 + (r8 << 1)) << 2)) + 4) = f17;
                    *G<float>((r9 + ((r8 + (r8 << 1)) << 2)) + 8) = f18;
                    cnd_394dbc = r6 != 1;
                    r0 = r9 + ((r8 + (r8 << 1)) << 2);
                    r6 = r6 - 1;
                    if (cnd_394dbc) goto L_394d3c;
                    goto L_394ef0;
                L_394dd4:
                    t152 = *G<u32>(fr + 0xc4);
                    t153 = *G<u32>(fr + 8);
                    t154 = *G<float>(r0 + 0xc);
                    r6 = t152;
                    r7 = t153;
                    f16 = t154;
                    f17 = ((t152 != 0) ? 1.0f : f17);
                    if (t152 == 0) goto L_394ef0;
                L_394dec:
                    t155 = *G<u16>(r7);
                    t156 = subf_288D1C(r5 + 0x50);
                    *G<float>(r9 + ((t155 + (t155 << 1)) << 2)) = *G<float>(r9 + ((t155 + (t155 << 1)) << 2)) * (f17 + t156 * f16);
                    *G<float>((r9 + ((t155 + (t155 << 1)) << 2)) + 4) = *G<float>((r9 + ((t155 + (t155 << 1)) << 2)) + 4) * (f17 + t156 * f16);
                    t159 = *G<float>((r9 + ((t155 + (t155 << 1)) << 2)) + 8);
                    *G<float>((r9 + ((t155 + (t155 << 1)) << 2)) + 8) = t159 * (f17 + t156 * f16);
                    cnd_394dec = r6 != 1;
                    r8 = t155;
                    r7 = r7 + (r4 << 1);
                    r0 = r9 + ((t155 + (t155 << 1)) << 2);
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t159 * (f17 + t156 * f16);
                    f1 = t159;
                    r6 = r6 - 1;
                    if (cnd_394dec) goto L_394dec;
                } else {
                    t161 = *G<u8>(*G<u32>(fr + 0x48) + 0xe0);
                    r2 = 0;
                    r3 = t161;
                    r10 = ((t161 == 0) ? 0 : r10);
                    if (t161 != 0) {
                        t162 = *G<u32>(fr + 0x3c);
                        r10 = *G<u32>((t162 + (((r1 != 0) ? 1 : r2) << 2)) + 0xe4);
                        sv_394e58_r1 = t162 + (((r1 != 0) ? 1 : r2) << 2);
                        r2 = ((r1 != 0) ? 1 : r2);
                        r1 = sv_394e58_r1;
                    }
                    t164 = *G<float>(r0 + 0x10);
                    t165 = *G<float>(r0 + 0xc);
                    t166 = *G<u32>(fr + 0xc4);
                    t167 = *G<u32>(fr + 8);
                    f16 = t164;
                    f0 = t165 - t164;
                    r6 = t166;
                    r7 = t167;
                    if ((s32)t166 > (s32)0) {
                        f1 = 1.0f;
                        f17 = u2f(ftos((f0 + 1.0f)));
                        f0 = f0 + 1.0f;
                    L_394e94:
                        t168 = *G<u32>(r5 + 0x50);
                        t169 = *G<u16>(r7);
                        *G<u32>(r5 + 0x50) = (t168 * 0x343fd) + r11;
                        t170 = (u32)sub_3227A0((((t168 * 0x343fd) + r11) << 8) >> 0x10, (u32)(u16)f2u(f17));
                        t171 = xr.r1;
                        *G<float>(r9 + (t169 << 2)) = f16 + (float)t171;
                        *G<float>(r10 + (t169 << 2)) = -(f23 + (f16 + (float)t171));
                        cnd_394e94 = (s32)(r6 - 1) > (s32)0;
                        r3 = 0;
                        r2 = 0;
                        r8 = t169;
                        r7 = r7 + (r4 << 1);
                        r1 = r10 + (t169 << 2);
                        r0 = r9 + (t169 << 2);
                        r14 = 0;
                        f0 = -(f23 + (f16 + (float)t171));
                        r6 = r6 - 1;
                        f1 = f23 + (f16 + (float)t171);
                        if (cnd_394e94) goto L_394e94;
                    }
                }
            }
        }
    L_394ef0:
        t172 = *G<u32>(fr + 0x2c);
        t173 = *G<u32>(fr + 0x28);
        r0 = t172;
        r1 = t173;
        if (t173 != t172) goto L_39450c;
    }
    return r0;
}

// 0x394f14: machine-generated draft
GFUNC(0x394f14, u32, sub_394F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 15, r0, *G<u32>(*G<u32>(r1) + 0x3c), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_394f58;
L_394f44:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_394f58:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_394f44;
    return r0;
}

// 0x394f68: machine-generated draft
GFUNC(0x394f68, u32, sub_394F68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t20{}, t24{}, t25{}, t26{}, t3{}, t30{}, t33{}, t34{}, t35{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t60{}, t63{}, t64{}, t65{}, t68{}, t69{}, t72{}, t73{}, t74{}, t77{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t9{}, t91{};
    u64 t27{}, t28{}, t29{}, t36{}, t37{}, t38{};
    bool cnd_394fb0{}, cnd_394ff0{}, cnd_395064{}, cnd_39508c{}, cnd_395104{}, cnd_395134{}, cnd_395180{}, cnd_39519c{}, cnd_3951c8{}, cnd_3951d0{}, cnd_395260{}, cnd_3952a8{}, cnd_395308{}, cnd_395324{};
    *G<u32>(r0) = 0x4cfee4;
    t1 = *G<u32>(r0 + 0x58);
    t2 = *G<u32>(r0 + 0x5c);
    r5 = r0;
    r4 = t1;
    r10 = 0;
    r6 = t2;
    r0 = 0x4cfee4;
    if (t1 != t2) {
    L_394f8c:
        t3 = *G<u8>(r4);
        r0 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r5 + 4);
            t5 = *G<u32>(r4 + 4);
            t8 = vcall(t4, 3, t5, *G<u32>(*G<u32>(t4) + 0xc), r3);
            *G<u32>(r4 + 4) = r10;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_394fb0 = (r4 + 0x18) != r6;
        r4 = r4 + 0x18;
        if (cnd_394fb0) goto L_394f8c;
    }
    t9 = *G<u32>(r5 + 0x68);
    t10 = *G<u32>(r5 + 0x6c);
    r4 = t9;
    r6 = t10;
    if (t9 != t10) {
    L_394fcc:
        t11 = *G<u8>(r4);
        r0 = t11;
        if (t11 != 0) {
            t12 = *G<u32>(r5 + 4);
            t13 = *G<u32>(r4 + 4);
            t16 = vcall(t12, 3, t13, *G<u32>(*G<u32>(t12) + 0xc), r3);
            *G<u32>(r4 + 4) = r10;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_394ff0 = (r4 + 0x1c) != r6;
        r4 = r4 + 0x1c;
        if (cnd_394ff0) goto L_394fcc;
    }
    t17 = *G<u32>(r5 + 0x4c);
    r4 = t17;
    if (t17 != 0) {
        t20 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t24 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r5 + 0x4c) = r10;
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r5 + 0x68);
    t26 = *G<u32>(r5 + 0x6c);
    r4 = r5 + 0x64;
    r1 = t25;
    r12 = 0x92492493;
    r0 = t26;
    r3 = ((t26 <= t25) ? 0 : r3);
    r5 = r5 + 0x68;
    if (t26 > t25) {
        t27 = (((u64)(r0 - r1) << 32) | r10) + (u64)((s64)(s32)r12 * (s32)(r0 - r1));
        r3 = ((u32)((s32)(u32)(t27 >> 32) >> 4) - (u32)((s32)(u32)(t27 >> 32) >> 0x1f)) & 1;
        r2 = (u32)((s32)(u32)(t27 >> 32) >> 4) - (u32)((s32)(u32)(t27 >> 32) >> 0x1f);
    }
    t28 = (((u64)(r0 - r1) << 32) | r10) + (u64)((s64)(s32)r12 * (s32)(r0 - r1));
    cnd_395064 = (s32)(((u32)((s32)(u32)(t28 >> 32) >> 4) - (u32)((s32)(u32)(t28 >> 32) >> 0x1f)) + 1) <= (s32)(r3 + 1);
    r5 = (u32)(t28 >> 32);
    r2 = r0 - r1;
    r0 = r3 + 1;
    r3 = ((u32)((s32)(u32)(t28 >> 32) >> 4) - (u32)((s32)(u32)(t28 >> 32) >> 0x1f)) + 1;
    if (!(cnd_395064)) {
    L_39508c:
        t29 = (((u64)r2 << 32) | r10) + (u64)((s64)(s32)r12 * (s32)r2);
        cnd_39508c = (s32)(((u32)((s32)(u32)(t29 >> 32) >> 4) - (u32)((s32)(u32)(t29 >> 32) >> 0x1f)) + 1) > (s32)(r0 + 2);
        r5 = (u32)t29;
        r3 = ((u32)((s32)(u32)(t29 >> 32) >> 4) - (u32)((s32)(u32)(t29 >> 32) >> 0x1f)) + 1;
        r0 = r0 + 2;
        r6 = (u32)(t29 >> 32);
        if (cnd_39508c) goto L_39508c;
    }
    *G<u32>(r4 + 8) = r1;
    t30 = *G<u32>(r4);
    r0 = t30;
    if (!((t30 == 0) || (r1 == 0))) {
        t33 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t33;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u32>(r4 - 8);
    t35 = *G<u32>(r4 - 0xc);
    r4 = r4 - 0x10;
    r2 = 0x2aaaaaab;
    r0 = t34;
    r1 = t35;
    r3 = ((t34 <= t35) ? 0 : r3);
    if (t34 > t35) {
        t36 = (u64)(s64)(s32)r2 * (s64)(s32)(r0 - r1);
        r3 = ((u32)((s32)(u32)(t36 >> 32) >> 2) - (u32)((s32)(u32)(t36 >> 32) >> 0x1f)) & 1;
        r12 = (u32)((s32)(u32)(t36 >> 32) >> 2);
    }
    t37 = (u64)(s64)(s32)r2 * (s64)(s32)(r0 - r1);
    cnd_395104 = (s32)(((u32)((s32)(u32)(t37 >> 32) >> 2) - (u32)((s32)(u32)(t37 >> 32) >> 0x1f)) + 1) <= (s32)(r3 + 1);
    r12 = r0 - r1;
    r5 = (u32)((s32)(u32)(t37 >> 32) >> 2);
    r0 = r3 + 1;
    r3 = ((u32)((s32)(u32)(t37 >> 32) >> 2) - (u32)((s32)(u32)(t37 >> 32) >> 0x1f)) + 1;
    if (!(cnd_395104)) {
        t38 = (u64)(s64)(s32)r2 * (s64)(s32)r12;
        r3 = (u32)((s32)(u32)(t38 >> 32) >> 2);
        r2 = ((u32)((s32)(u32)(t38 >> 32) >> 2) - (u32)((s32)(u32)(t38 >> 32) >> 0x1f)) + 1;
    L_395134:
        cnd_395134 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_395134) goto L_395134;
    }
    *G<u32>(r4 + 8) = r1;
    t39 = *G<u32>(r4);
    r0 = t39;
    if (!((t39 == 0) || (r1 == 0))) {
        t42 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t42;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t43 = *G<u32>(r4 - 0x48);
    *G<u32>(r4 - 0x54) = 0x4d073c;
    if (t43 != 0) { t44 = *G<u32>(((t43 != 0) ? (t43 + 0x18) : 0x4d073c)); }
    if (t43 != 0) { t45 = *G<u32>(((t43 != 0) ? (t43 + 0x18) : 0x4d073c) + 4); }
    r0 = ((t43 != 0) ? t44 : ((t43 != 0) ? (t43 + 0x18) : 0x4d073c));
    r3 = t43;
    r8 = r4 - 0x54;
    r2 = ((t43 != 0) ? t45 : r2);
    if (t43 != 0) {
    L_395180:
        if (r0 != r2) { t46 = *G<u32>(r0); }
        t47 = (((r0 != r2) && (((r0 != r2) ? t46 : r12) != r8)) ? (r0 + 4) : r0);
        cnd_395180 = (r0 != r2) && (((r0 != r2) ? t46 : r12) != r8);
        r12 = ((r0 != r2) ? t46 : r12);
        r0 = t47;
        if (cnd_395180) goto L_395180;
        if (r0 != r2) {
            cnd_39519c = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_39519c)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t48 = *G<u32>(r1);
                    if (t48 != r8) { *G<u32>(r0) = t48; }
                    r12 = t48;
                    r1 = r1 + 4;
                    r0 = ((t48 != r8) ? (r0 + 4) : r0);
                }
                cnd_3951c8 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_3951c8)) {
                L_3951d0:
                    t49 = *G<u32>(r1);
                    if (t49 != r8) { *G<u32>(r0) = t49; }
                    t50 = *G<u32>(r1 + 4);
                    if (t50 != r8) { *G<u32>(((t49 != r8) ? (r0 + 4) : r0)) = t50; }
                    t51 = ((t50 != r8) ? (((t49 != r8) ? (r0 + 4) : r0) + 4) : ((t49 != r8) ? (r0 + 4) : r0));
                    cnd_3951d0 = r2 != 1;
                    r12 = t50;
                    r0 = t51;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_3951d0) goto L_3951d0;
                }
            }
        }
        t52 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t52 == r0) ? 0 : ((t52 != r0) ? 1 : t52)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t52 == r0) ? 0 : ((t52 != r0) ? 1 : t52));
    }
    t53 = *G<u32>(r8 + 0x34);
    r9 = t53;
    if (t53 != 0) {
        t54 = *G<u32>(r9 + 8);
        t55 = *G<u32>(r9 + 0xc);
        r4 = t54;
        r7 = t55;
        if (t54 != t55) {
        L_39522c:
            t56 = *G<u32>(r4);
            t57 = *G<u32>(t56 + 4);
            r5 = t56;
            r6 = t57;
            if (t57 != 0) {
                t60 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t63 = vcall(r6, 3, r5);
                r0 = t63;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_395260 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_395260) goto L_39522c;
        }
        t64 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t64;
        t65 = *G<u32>(r9 + 4);
        r1 = t64;
        r0 = t65;
        if (!((t65 == 0) || (t64 == 0))) {
            t68 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t68;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t69 = *G<u32>(r9);
        t72 = vcall(t69, 3, r9, *G<u32>(*G<u32>(t69) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t73 = *G<u32>(r8 + 0x28);
    if (t73 != 0) { t74 = *G<u8>(r8 + 0x2c); }
    cnd_3952a8 = (t73 == 0) || (((t73 != 0) ? t74 : r0) == 0);
    r4 = t73;
    r8 = r8 + 0x28;
    r0 = ((t73 != 0) ? t74 : r0);
    if (!(cnd_3952a8)) {
        t77 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t81 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t81;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t82 = *G<u32>(r8 - 0x10);
    t83 = *G<u32>(r8 - 0xc);
    t84 = (((s32)(1 + (u32)((s32)(t83 - t82) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t83 - t82) >> 2)) : 1);
    r0 = t82;
    r3 = t84;
    r2 = t83 - t82;
    r1 = 1;
    r12 = r8 - 0x18;
    r4 = 1 + (u32)((s32)(t83 - t82) >> 2);
    if ((s32)(1 + (u32)((s32)(t83 - t82) >> 2)) > (s32)1) {
    L_395308:
        t85 = *G<u32>(r0);
        if (t85 != 0) { *G<u32>(t85 + 0xc) = r10; }
        cnd_395308 = (s32)r3 > (s32)(r1 + 1);
        r2 = t85;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_395308) goto L_395308;
    }
    *G<u32>(r12 + 0xc) = *G<u32>(r12 + 8);
    t87 = *G<u32>(r12 + 4);
    if (t87 != 0) { t88 = *G<u32>(r12 + 8); }
    cnd_395324 = (t87 == 0) || (((t87 != 0) ? t88 : r1) == 0);
    r0 = t87;
    r4 = r12 + 4;
    r1 = ((t87 != 0) ? t88 : r1);
    if (!(cnd_395324)) {
        t91 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t91;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x395368: machine-generated draft
// not decompiled yet: sub_288A94, sub_288CE4, sub_395490
EXTRA_RESULTS(0x395368, 2)
GFUNC(0x395368, u32, sub_395368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_39538c{};
    t1 = (u32)sub_288CE4(r0, r1, 0, r3, f0, f1);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        t3 = (u32)sub_395490(r5, r6, 0, 0, f0);
        cnd_39538c = ((s32)((t3 | r4) & 0x80000000) < 0);
        r1 = (t3 | r4) & 0x80000000;
        r0 = t3 | r4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t3 | r4;
        if (!(cnd_39538c)) {
            t4 = (u32)sub_288A94(r5, r6, r2, 0, f0);
            r1 = 0;
            r0 = t4 | r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x3953bc: machine-generated draft
GFUNC(0x3953bc, u32, sub_3953BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0x18);
    r3 = 8;
    r1 = t1;
    r2 = 8 & ~t2;
    if ((8 & ~t2) == 0) goto L_3953ec;
    t3 = *G<u32>(r1 + 0xdc);
    t4 = *G<u32>(r1 + 0xe0);
    t5 = *G<u32>(r1 + 0xe4);
    *G<u32>(r0 + 0x184) = t5;
    *G<u32>(r0 + 0x17c) = t3;
    *G<u32>(r0 + 0x180) = t4;
    r2 = t3;
    r3 = t4;
    r1 = t5;
    r0 = r0 + 0x17c;
L_3953e8:
    return r0;
L_3953ec:
    t6 = *G<u32>(r0 + 0xc);
    if (t6 == 0) { t7 = *G<u32>(r1 + 0xdc); }
    if (t6 == 0) { t8 = *G<u32>(r1 + 0xe0); }
    if (t6 == 0) { t9 = *G<u32>(r1 + 0xe4); }
    if (t6 == 0) { *G<u32>(r0 + 0x17c) = ((t6 == 0) ? t7 : r0); }
    if (t6 == 0) { *G<u32>(r0 + 0x180) = ((t6 == 0) ? t8 : r1); }
    if (t6 == 0) { *G<u32>(r0 + 0x184) = ((t6 == 0) ? t9 : t6); }
    r2 = ((t6 == 0) ? t9 : t6);
    r4 = r1 + 0xdc;
    r5 = r0 + 0x17c;
    r0 = ((t6 == 0) ? t7 : r0);
    r1 = ((t6 == 0) ? t8 : r1);
    if (t6 == 0) goto L_3953e8;
    t12 = vcallx(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3, f0, f1);
    t13 = *G<float>(t12);
    t14 = *G<float>(r4);
    t15 = *G<float>(t12 + 4);
    t16 = *G<float>(r4 + 4);
    t17 = *G<float>(t12 + 8);
    *G<float>(r5) = ((t13 * t14) + t15 * t16) + t17 * *G<float>(r4 + 8);
    t19 = *G<float>(t12 + 0x10);
    t20 = *G<float>(r4);
    t21 = *G<float>(t12 + 0x14);
    t22 = *G<float>(r4 + 4);
    t23 = *G<float>(t12 + 0x18);
    *G<float>(r5 + 4) = ((t19 * t20) + t21 * t22) + t23 * *G<float>(r4 + 8);
    t25 = *G<float>(t12 + 0x20);
    t26 = *G<float>(r4);
    t27 = *G<float>(t12 + 0x24);
    t28 = *G<float>(r4 + 4);
    t29 = *G<float>(t12 + 0x28);
    *G<float>(r5 + 8) = ((t25 * t26) + t27 * t28) + t29 * *G<float>(r4 + 8);
    return t12;
}

// 0x395490: machine-generated draft
// not decompiled yet: sub_31C880
GFUNC(0x395490, u32, sub_395490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t13{}, t14{}, t15{}, t16{}, t26{}, t27{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{};
    float t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    t3 = vcallx(r1, 2, 0x100, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r6 = r0;
    r1 = 0;
    r7 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r6 + 8);
        t5 = *G<float>(t4);
        t6 = *G<float>(t4 + 4);
        t7 = *G<float>(t4 + 8);
        t8 = *G<float>(t4 + 0xc);
        t9 = *G<float>(t4 + 0x10);
        t10 = *G<float>(t4 + 0x14);
        t11 = *G<float>(t4 + 0x18);
        t12 = *G<float>(t4 + 0x1c);
        *G<float>(r5) = t5;
        *G<float>(r5 + 4) = t6;
        *G<float>(r5 + 8) = t7;
        *G<float>(r5 + 0xc) = t8;
        *G<float>(r5 + 0x10) = t9;
        *G<float>(r5 + 0x14) = t10;
        *G<float>(r5 + 0x18) = t11;
        *G<float>(r5 + 0x1c) = t12;
        t13 = *G<u32>(t4 + 0x20);
        t14 = *G<u32>(t4 + 0x24);
        t15 = *G<u32>(t4 + 0x28);
        t16 = *G<u32>(t4 + 0x2c);
        *G<u32>(r5 + 0x20) = t13;
        *G<u32>(r5 + 0x24) = t14;
        *G<u32>(r5 + 0x28) = t15;
        *G<u32>(r5 + 0x2c) = t16;
        t17 = *G<float>(t4 + 0x30);
        t18 = *G<float>(t4 + 0x34);
        t19 = *G<float>(t4 + 0x38);
        t20 = *G<float>(t4 + 0x3c);
        t21 = *G<float>(t4 + 0x40);
        t22 = *G<float>(t4 + 0x44);
        t23 = *G<float>(t4 + 0x48);
        t24 = *G<float>(t4 + 0x4c);
        *G<float>(r5 + 0x30) = t17;
        *G<float>(r5 + 0x34) = t18;
        *G<float>(r5 + 0x38) = t19;
        *G<float>(r5 + 0x3c) = t20;
        *G<float>(r5 + 0x40) = t21;
        *G<float>(r5 + 0x44) = t22;
        *G<float>(r5 + 0x48) = t23;
        *G<float>(r5 + 0x4c) = t24;
        *G<u32>(r5 + 0x50) = *G<u32>(t4 + 0x50);
        t26 = (u32)sub_31C880(r5 + 0x54, t4 + 0x54);
        t27 = (u32)sub_31C880(r5 + 0x84, t4 + 0x84);
        *G<u8>(r5 + 0xb4) = *G<u8>(t4 + 0xb4);
        *G<u16>(r5 + 0xb5) = *G<u16>(t4 + 0xb5);
        *G<u8>(r5 + 0xb7) = *G<u8>(t4 + 0xb7);
        *G<u32>(r5 + 0xb8) = *G<u32>(t4 + 0xb8);
        t32 = *G<u32>(t4 + 0xbc);
        t33 = *G<u32>(t4 + 0xc0);
        t34 = *G<u32>(t4 + 0xc4);
        t35 = *G<u32>(t4 + 0xc8);
        *G<u32>(r5 + 0xbc) = t32;
        *G<u32>(r5 + 0xc0) = t33;
        *G<u32>(r5 + 0xc4) = t34;
        *G<u32>(r5 + 0xc8) = t35;
        t36 = *G<u32>(t4 + 0xcc);
        t37 = *G<u32>(t4 + 0xd0);
        t38 = *G<u32>(t4 + 0xd4);
        t39 = *G<u32>(t4 + 0xd8);
        *G<u32>(r5 + 0xcc) = t36;
        *G<u32>(r5 + 0xd0) = t37;
        *G<u32>(r5 + 0xd4) = t38;
        *G<u32>(r5 + 0xd8) = t39;
        t40 = *G<u32>(t4 + 0xdc);
        t41 = *G<u32>(t4 + 0xe0);
        t42 = *G<u32>(t4 + 0xe4);
        *G<u32>(r5 + 0xdc) = t40;
        *G<u32>(r5 + 0xe0) = t41;
        *G<u32>(r5 + 0xe4) = t42;
        t43 = *G<u32>(t4 + 0xe8);
        t44 = *G<u32>(t4 + 0xec);
        t45 = *G<u32>(t4 + 0xf0);
        *G<u32>(r5 + 0xe8) = t43;
        *G<u32>(r5 + 0xec) = t44;
        *G<u32>(r5 + 0xf0) = t45;
        *G<u32>(r5 + 0xf4) = *G<u32>(t4 + 0xf4);
        t47 = *G<u32>(t4 + 0xf8);
        t48 = *G<u32>(t4 + 0xfc);
        *G<u32>(r5 + 0xf8) = t47;
        *G<u32>(r5 + 0xfc) = t48;
        r4 = t4;
        r8 = r5 + 0xcc;
        r0 = t47;
        r1 = t48;
        r2 = t45;
        r3 = r5 + 0xe8;
        r14 = 0;
    }
    *G<u32>(r6 + 0x148) = r5;
    t49 = *G<u32>(r6 + 8);
    t50 = *G<float>(t49 + 0x30);
    t51 = *G<float>(t49 + 0x34);
    t52 = *G<float>(t49 + 0x38);
    t53 = *G<float>(t49 + 0x3c);
    t54 = *G<float>(t49 + 0x40);
    t55 = *G<float>(t49 + 0x44);
    t56 = *G<float>(t49 + 0x48);
    t57 = *G<float>(t49 + 0x4c);
    *G<float>(r6 + 0x14c) = t50;
    *G<float>(r6 + 0x150) = t51;
    *G<float>(r6 + 0x154) = t52;
    *G<float>(r6 + 0x158) = t53;
    *G<float>(r6 + 0x15c) = t54;
    *G<float>(r6 + 0x160) = t55;
    *G<float>(r6 + 0x164) = t56;
    *G<float>(r6 + 0x168) = t57;
    *G<u32>(r6 + 0x16c) = *G<u32>(t49 + 0x50);
    return r7;
}

// 0x3955a0: machine-generated draft
GFUNC(0x3955a0, u32, sub_3955A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 12, r0, *G<u32>(*G<u32>(r1) + 0x30), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_3955e4;
L_3955d0:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_3955e4:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_3955d0;
    return r0;
}
