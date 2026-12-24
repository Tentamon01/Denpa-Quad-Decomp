// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x31f130: machine-generated draft
// not decompiled yet: sub_31EAE8
GFUNC(0x31f130, u32, sub_31F130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31EAE8(r0 + 0x20, 0, 0, r3);
}

// 0x31f138: machine-generated draft
// not decompiled yet: sub_31E80C, sub_31E8B4, sub_31F064, sub_31F0A4
EXTRA_RESULTS(0x31f138, 4)
GFUNC(0x31f138, u32, sub_31F138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_31f16c{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t2 = (u32)sub_31E8B4(r0, r1, 0, 0);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 6);
        r0 = t3;
        if (t3 != 0) {
            *G<u16>(r1 + 6) = ((r0 - 1) << 0x10) >> 0x10;
            cnd_31f16c = (((r0 - 1) << 0x10) >> 0x10) != 0;
            r0 = ((r0 - 1) << 0x10) >> 0x10;
            if (cnd_31f16c) goto L_31f18c;
        }
        t4 = (u32)sub_31E80C(r5, r1, 1, r3, f0);
        r2 = 0;
        r0 = t4;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
L_31f18c:
    t5 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t5;
}

// 0x31f1c4: machine-generated draft
EXTRA_RESULTS(0x31f1c4, 2)
GFUNC(0x31f1c4, u32, sub_31F1C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_31f268{}, cnd_31f2cc{};
    r6 = 0;
    r7 = r0;
    r9 = r1;
    if ((s32)r0 <= (s32)0) goto L_31f2d8;
    r8 = 0x5d4cb0;
    r10 = 0x541174;
    r11 = 0;
L_31f1e4:
    t1 = *G<u32>(r9 + (r6 << 2));
    r0 = t1;
    if (t1 == 0) goto L_31f2cc;
    t2 = *G<u32>((r8 + ((r0 & 0x1f) << 2)) + 0x1c);
    r1 = r8 + ((r0 & 0x1f) << 2);
    r5 = 0;
    r4 = t2;
    if (t2 == 0) goto L_31f2cc;
L_31f208:
    t3 = *G<u32>(r4);
    r1 = t3;
    if (r0 > t3) {
        t4 = *G<u32>(r4 + 0x40);
        r5 = r4;
        r4 = t4;
        if (t4 != 0) goto L_31f208;
        goto L_31f2cc;
    }
    if (r4 == 0) goto L_31f2cc;
    if (r1 != r0) goto L_31f2cc;
    t5 = *G<u32>(r8 + 0xa0);
    if (t5 == r4) { *G<u32>(r8 + 0xa0) = r11; }
    if (t5 == r4) { *G<u8>(r8 + 0x12) = r11; }
    t6 = *G<u32>(r8 + 0x9c);
    r0 = t6;
    if (t6 == r4) {
        *G<u32>(0x54cc94) = r11;
        *G<u32>(0x54cc90) = r11;
        *G<u32>(r8 + 0x9c) = r11;
        r0 = 0x54cc90;
    }
    t7 = *G<u32>(r4 + 4);
    if (t7 != 0) { t8 = *G<u32>(r10 + 4); }
    cnd_31f268 = (t7 == 0) || (((t7 != 0) ? t8 : r12) == 0);
    r3 = t7;
    r12 = ((t7 != 0) ? t8 : r12);
    if (!(cnd_31f268)) {
        t10 = fcall(r12, 0x10000, 0x105, *G<u32>(r4), r3);
        r2 = 0;
        r1 = 0;
        r0 = t10;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(r9 + (r6 << 2));
    t12 = *G<u32>(r10 + 8);
    if (t11 < t12) { *G<u32>(r10 + 8) = t11; }
    if (r5 != 0) { t13 = *G<u32>(r4 + 0x40); }
    if (r5 != 0) { *G<u32>(r5 + 0x40) = ((r5 != 0) ? t13 : t11); }
    r0 = ((r5 != 0) ? t13 : t11);
    r1 = t12;
    if (r5 == 0) goto L_31f2dc;
L_31f2ac:
    t14 = *G<u32>(r10 + 4);
    r12 = t14;
    if (t14 != 0) {
        t15 = fcall(r12, 0x10000, 0x100, 0, r4);
        t18 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t18;
        r0 = t15;
        r14 = 0;
    }
L_31f2cc:
    cnd_31f2cc = (s32)(r6 + 1) < (s32)r7;
    r6 = r6 + 1;
    if (cnd_31f2cc) goto L_31f1e4;
L_31f2d8:
    return (xr.r1 = r1, r0);
L_31f2dc:
    t17 = *G<u32>(*G<u32>((r8 + ((r0 & 0x1f) << 2)) + 0x1c) + 0x40);
    *G<u32>((r8 + ((r0 & 0x1f) << 2)) + 0x1c) = t17;
    r0 = r8 + ((r0 & 0x1f) << 2);
    r1 = t17;
    goto L_31f2ac;
}

// 0x31f308: machine-generated draft
// not decompiled yet: sub_31F368, sub_31F940, sub_322238
GFUNC(0x31f308, u32, sub_31F308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{};
    if (r1 == 0) return r0;
    t1 = (u32)sub_31F940(r1 << 2, 0, 0, r3);
    *G<u32>(r0) = t1;
    *G<u16>(r0 + 6) = r1;
    if ((r1 << 2) < 4) return sub_31F368(t1, r1 << 2, 0);
    r5 = r0;
    r6 = r1 << 2;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = r1 << 2;
    if ((r0 & 3) == 0) return sub_322238(r0, r1, r2);
    r12 = r0 & 3;
    if ((4 - r12) != 2) { *G<u8>(r0) = r2; }
    if ((s32)(4 - r12) >= (s32)2) { *G<u16>((((4 - r12) != 2) ? (r0 + 1) : r0)) = r2; }
    t2 = (((s32)(4 - r12) >= (s32)2) ? ((((4 - r12) != 2) ? (r0 + 1) : r0) + 2) : (((4 - r12) != 2) ? (r0 + 1) : r0));
    return sub_322238(t2, r1 - (4 - r12), r2);
}

// 0x31f33c: machine-generated draft
// not decompiled yet: sub_322238
GFUNC(0x31f33c, u32, sub_31F33C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    r2 = 0;
    if (r1 >= 4) {
        if ((r0 & 3) == 0) return sub_322238(r0, r1, r2);
        r12 = r0 & 3;
        if ((4 - r12) != 2) { *G<u8>(r0) = r2; }
        if ((s32)(4 - r12) >= (s32)2) { *G<u16>((((4 - r12) != 2) ? (r0 + 1) : r0)) = r2; }
        t1 = (((s32)(4 - r12) >= (s32)2) ? ((((4 - r12) != 2) ? (r0 + 1) : r0) + 2) : (((4 - r12) != 2) ? (r0 + 1) : r0));
        return sub_322238(t1, r1 - (4 - r12), r2);
    }
    if (((r1 >> 1) & 1) != 0) { *G<u8>(r0) = r2; }
    if (((r1 >> 1) & 1) != 0) { *G<u8>(((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0)) = r2; }
    t2 = ((((r1 >> 1) & 1) != 0) ? (((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0) + 1) : ((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0));
    if (((s32)(r1 << 0x1f) < 0)) { *G<u8>(t2) = r2; }
    return (((s32)(r1 << 0x1f) < 0) ? (t2 + 1) : t2);
}

// 0x31f340: machine-generated draft
// not decompiled yet: sub_322238
GFUNC(0x31f340, u32, sub_31F340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    if (r1 >= 4) {
        if ((r0 & 3) == 0) return sub_322238(r0, r1, r2);
        r12 = r0 & 3;
        if ((4 - r12) != 2) { *G<u8>(r0) = r2; }
        if ((s32)(4 - r12) >= (s32)2) { *G<u16>((((4 - r12) != 2) ? (r0 + 1) : r0)) = r2; }
        t1 = (((s32)(4 - r12) >= (s32)2) ? ((((4 - r12) != 2) ? (r0 + 1) : r0) + 2) : (((4 - r12) != 2) ? (r0 + 1) : r0));
        return sub_322238(t1, r1 - (4 - r12), r2);
    }
    if (((r1 >> 1) & 1) != 0) { *G<u8>(r0) = r2; }
    if (((r1 >> 1) & 1) != 0) { *G<u8>(((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0)) = r2; }
    t2 = ((((r1 >> 1) & 1) != 0) ? (((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0) + 1) : ((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0));
    if (((s32)(r1 << 0x1f) < 0)) { *G<u8>(t2) = r2; }
    return (((s32)(r1 << 0x1f) < 0) ? (t2 + 1) : t2);
}

// 0x31f368: machine-generated draft
GFUNC(0x31f368, u32, sub_31F368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (((r1 >> 1) & 1) != 0) { *G<u8>(r0) = r2; }
    if (((r1 >> 1) & 1) != 0) { *G<u8>(((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0)) = r2; }
    t1 = ((((r1 >> 1) & 1) != 0) ? (((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0) + 1) : ((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0));
    if (((s32)(r1 << 0x1f) < 0)) { *G<u8>(t1) = r2; }
    return (((s32)(r1 << 0x1f) < 0) ? (t1 + 1) : t1);
}

// 0x31f37c: machine-generated draft
// not decompiled yet: sub_114CEC, sub_114DE8
GFUNC(0x31f37c, u32, sub_31F37C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_31f418{}, cnd_31f43c{};
    t1 = *G<u32>(r0 + 0xd0);
    r5 = r0;
    r6 = 0;
    r4 = t1;
    r7 = 0x540ae0;
    if (t1 != 0) {
        t3 = (u32)sub_114CEC(*G<u32>(r7) + 8, r4, r0);
        t4 = *G<u8>(r4 + 0xd8);
        if (t4 > 0) { t5 = *G<u32>(r4 + 0xd4); }
        r2 = t4;
        r0 = 0;
        r1 = t5;
        r3 = t3;
        r14 = 0;
        if (t4 > 0) {
        L_31f3c4:
            t6 = *G<u16>(r1 + (r0 << 1));
            r12 = t6;
            if (t6 == r3) {
                r12 = r2 - 1;
                r3 = 0xfffffffe;
                if ((s32)(r2 - 1) > (s32)r0) {
                    t7 = *G<u16>(r1 + (r3 + (r2 << 1)));
                    *G<u16>(r1 + (r0 << 1)) = t7;
                    r2 = r3 + (r2 << 1);
                    r0 = r1 + (r0 << 1);
                    r1 = t7;
                }
                t8 = *G<u8>(r4 + 0xd8);
                t9 = *G<u32>(r4 + 0xd4);
                *G<u16>(t9 + (r3 + (t8 << 1))) = 0xffffffff;
                t10 = *G<u8>(r4 + 0xd8);
                *G<u8>(r4 + 0xd8) = t10 - 1;
                r0 = t10 - 1;
                r1 = t9;
                r2 = 0xffffffff;
            } else {
                cnd_31f418 = r2 > (u32)(u16)(r0 + 1);
                r0 = (u32)(u16)(r0 + 1);
                if (cnd_31f418) goto L_31f3c4;
            }
        }
        *G<u32>(r5 + 0xd0) = r6;
    }
    t11 = *G<u8>(r5 + 0xd8);
    r0 = t11;
    r4 = 0;
    if ((s32)t11 > (s32)0) {
    L_31f43c:
        t12 = *G<u32>(r5 + 0xd4);
        t13 = *G<u32>(r7);
        t14 = *G<u16>(t12 + (r4 << 1));
        *G<u32>(*G<u32>(((t13 + 8) + (((t14 + (t14 << 1)) + (t14 << 4)) << 2)) + 0xc) + 0xd0) = r6;
        t18 = (u32)sub_114DE8(t13 + 8, *G<u16>(*G<u32>(r5 + 0xd4) + (r4 << 1)));
        t19 = *G<u8>(r5 + 0xd8);
        cnd_31f43c = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_31f43c) goto L_31f43c;
    }
    *G<u8>(r5 + 0xd8) = r6;
    return r0;
}

// 0x31f494: machine-generated draft
// not decompiled yet: sub_31ABBC
GFUNC(0x31f494, u32, sub_31F494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f16{}, f17{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t9{};
    float t3{}, t6{}, t8{};
    bool cnd_31f4bc{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    f17 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0xc);
        r1 = t2;
        if ((t2 & 2) == 0) {
            t3 = *G<float>(r0 + 0x10);
            t4 = (u32)sub_31ABBC(r0);
            cnd_31f4bc = !((t3 + (((r1 & 4) != 0) ? -f17 : f17)) > (float)t4);
            f16 = t3;
            r0 = t4;
            r14 = 0;
            f0 = u2f(t4);
            f1 = t3 + (((r1 & 4) != 0) ? -f17 : f17);
            f2 = (float)t4;
            f17 = (((r1 & 4) != 0) ? -f17 : f17);
            if (!(cnd_31f4bc)) {
                t5 = *G<u32>(r4 + 0xc);
                t6 = (((t5 & 1) == 0) ? f2 : (((t5 & 1) != 0) ? (f1 - f2) : f1));
                r0 = t5;
                f1 = t6;
            } else {
                f0 = 0.0f;
                if (f1 < 0.0f) {
                    t7 = *G<u32>(r4 + 0xc);
                    t8 = (((t7 & 1) == 0) ? f0 : (((t7 & 1) != 0) ? (f1 + f2) : f1));
                    r0 = t7;
                    f1 = t8;
                }
            }
            t9 = *G<u32>(r4 + 4);
            *G<float>(t9 + 0x10) = f1;
            r0 = ((f16 != f1) ? 1 : t9);
            if (f16 != f1) goto L_31f534;
        }
    }
    r0 = 0;
L_31f534:
    return r0;
}

// 0x31f540: machine-generated draft
// not decompiled yet: sub_31EBA0, sub_31EC28, sub_31EC7C, sub_320240, sub_320260, sub_320294, sub_3204C0
GFUNC(0x31f540, u32, sub_31F540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(r0 + 4) = 1;
    t5 = (u32)sub_31EC28(r0);
    t6 = *G<u32>(r0);
    r2 = 0;
    r4 = r0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t7 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    t8 = (u32)sub_31EBA0(r4 + 8, 0, 0, r3);
    t9 = *G<u32>(r4 + 0x28);
    if (t9 == 0) return t9;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    t10 = *G<u32>(0x540990);
    t11 = (u32)sub_320294(t10 + 0x58, 0, 0, r3);
    t13 = (u32)sub_320260(t10, r0);
    return sub_320240(t10 + 0x58);
}

// 0x31f5b8: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294
GFUNC(0x31f5b8, u32, sub_31F5B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    if (r0 == 0) return r0;
    t1 = *G<u32>(0x540990);
    t2 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    t4 = (u32)sub_320260(t1, r0);
    return sub_320240(t1 + 0x58);
}

// 0x31f5f8: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x31f5f8, u32, sub_31F5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x540990);
    t2 = *G<u8>(0x54097a);
    t3 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_320194(t1, r0, 4, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = (u32)sub_320240(t1 + 0x58);
    return t5;
}

// 0x31f65c: machine-generated draft
// not decompiled yet: sub_3204C0
GFUNC(0x31f65c, u32, sub_31F65C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
    L_31f670:
        t3 = os_unlock(*G<u32>(r4 + 4));
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
        t6 = *G<u32>(r4);
        *G<u32>(r4) = t6 - 1;
        r0 = t6 - 1;
        r1 = (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f));
        if (t6 != 1) goto L_31f670;
    }
    t7 = *G<u32>(r4 + 4);
    r0 = t7;
    r4 = r4 + 4;
    if (t7 != 0) {
        t8 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4 - 4;
}

// 0x31f6b4: machine-generated draft
// not decompiled yet: sub_1254C0, sub_31EC7C, sub_3204C0
GFUNC(0x31f6b4, u32, sub_31F6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 0xf42400;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
    r0 = 0xff800000;
    r2 = 0;
    r1 = (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f));
    r3 = 0;
    r14 = 0;
    r4 = t2;
    if (0xff800000 == (t2 << 0x16)) {
        return sub_1254C0();
    }
    return r0;
}

// 0x31f71c: machine-generated draft
// not decompiled yet: sub_122EF8, sub_1263D4, sub_130640, sub_317260, sub_31727C, sub_31F884, sub_320240, sub_320294
GFUNC(0x31f71c, u32, sub_31F71C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t24{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_31f764{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_31F884(r0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 4);
        r1 = t2;
        r6 = 0;
        r0 = (((s32)t2 <= (s32)0) ? 0 : r0);
        if ((s32)t2 > (s32)0) {
            if ((r1 & 1) == 1) { *G<u32>(r4 + 0x54) = r6; }
            if ((r1 & 1) == 1) { *G<u32>(r4 + 0x5c) = r6; }
            r0 = r1 & 1;
        }
        if ((s32)r1 > (s32)r0) {
        L_31f764:
            *G<u32>((r4 + (r0 << 2)) + 0x54) = r6;
            *G<u32>((r4 + (r0 << 2)) + 0x5c) = r6;
            *G<u32>((r4 + (r0 << 2)) + 0x58) = r6;
            *G<u32>((r4 + (r0 << 2)) + 0x60) = r6;
            t3 = *G<u32>(r4 + 4);
            cnd_31f764 = (s32)t3 > (s32)(r0 + 2);
            r1 = t3;
            r0 = r0 + 2;
            if (cnd_31f764) goto L_31f764;
        }
        t4 = (u32)sub_1263D4(1);
        *G<u16>(r4 + 0x64) = (u32)(s32)(s16)t4;
        t5 = *G<u32>(r4 + 8);
        t6 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0x68) = (t5 << 1) * t6;
        t8 = *G<u32>((r4 + (*G<u32>(r4 + 0x54) << 2)) + 0x20);
        *G<u32>(fr + 0) = (u32)(s32)(s16)t4;
        t9 = (u32)sub_31727C(r4 + 0x40, t8, 1, (t5 << 1) * t6, 0.0f, 0.0f, *G<u32>(fr + 0));
        t10 = *G<u32>(r4 + 4);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 2) {
            t11 = *G<u32>(r4 + 0x58);
            t12 = (u32)(s32)*G<s16>(r4 + 0x64);
            t13 = *G<u32>(r4 + 0x68);
            t14 = *G<u32>((r4 + (t11 << 2)) + 0x2c);
            *G<u32>(fr + 0) = t12;
            t15 = (u32)sub_31727C(r4 + 0x44, t14, 2, t13, 0.0f, 0.0f, *G<u32>(fr + 0));
            t16 = *G<u32>(r4 + 4);
            r1 = 0;
            r0 = t16;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = ((t16 == 2) ? 3 : r5);
            if (t16 == 2) goto L_31f80c;
        }
        r5 = 1;
    L_31f80c:
        t17 = (u32)sub_317260(r5);
        t18 = (u32)sub_320294(0x5d54a4, 0, 0, 0);
        t20 = (u32)sub_130640(r5);
        t21 = (u32)sub_320240(0x5d54a4);
        *G<u32>(fr + 0) = 3;
        *G<u32>(fr + 4) = 0xfffffffe;
        t24 = (u32)sub_122EF8(*G<u32>(0x5408e8), 0x1232f0, r4, 0x1000, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x74) = t24;
        *G<u8>(r4 + 0x98) = 1;
        *G<u8>(r4 + 0x99) = r6;
        r0 = 1;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0x5d5498;
    }
    return r0;
}

// 0x31f884: machine-generated draft
// not decompiled yet: sub_31EC7C, sub_3204C0
GFUNC(0x31f884, u32, sub_31F884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x98);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x70);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = t2;
        t3 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
        r2 = 0;
        r0 = 0xff800000;
        r1 = (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f));
        r3 = 0;
        r14 = 0;
        r5 = t3;
        if (0xff800000 != (t3 << 0x16)) {
            *G<u32>(r4 + 0x6c) = *G<u32>(r4 + 0x6c);
            t8 = os_unlock(*G<u32>(r4 + 0x70));
            if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            return 0;
        }
    }
    return 1;
}

// 0x31f914: machine-generated draft
// not decompiled yet: sub_31F884, sub_3204C0
GFUNC(0x31f914, u32, sub_31F914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_31F884(r0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = os_signal(*G<u32>(r4 + 0x50));
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
        r0 = 1;
        r1 = (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f));
    }
    return r0;
}

// 0x31f940: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x31f940, u32, sub_31F940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(0x540978);
    r1 = 0x540978;
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x18);
        t3 = *G<u8>(r1 + 2);
        t4 = (u32)sub_320294(t2 + 0x58, 0, 0, r3);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t6 = (u32)sub_320194(t2, r0, 4, t3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t7 = (u32)sub_320240(t2 + 0x58);
        t8 = xr.r1;
        r5 = t6;
        r8 = r0;
        r6 = 0;
        r4 = t2 + 0x58;
        r10 = t3;
        r9 = 4;
        r7 = 0;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t6;
    }
    return r0;
}

// 0x31f9b4: machine-generated draft
// not decompiled yet: sub_113738, sub_31BBE4, sub_31BC1C, sub_31C0B4, sub_3204C0, sub_320DD4
EXTRA_RESULTS(0x31f9b4, 2)
GFUNC(0x31f9b4, u32, sub_31F9B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t18{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t48{}, t6{}, t8{}, t9{};
    bool cnd_31f9b4{}, cnd_31fa28{}, cnd_31faf0{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    t1 = *G<u32>(fr + 0x40);
    t3 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t6 = *G<u32>(fr + 0);
    t8 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4a13a4));
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t8 >> 0x1f) != 0) { t10 = xr.r1; }
    t11 = *G<u32>(fr + 0);
    cnd_31f9b4 = (((t6 != t11) ? 0 : ((t6 == t11) ? 1 : t11)) | r2) == 0;
    r8 = r0;
    r9 = r1;
    r4 = r2;
    r5 = 0x5408e8;
    r6 = t1;
    r7 = r3;
    r14 = 0;
    r10 = 0;
    r11 = 0x540ca8;
    r0 = ((t6 != t11) ? 0 : ((t6 == t11) ? 1 : t11)) | r2;
    r1 = (((t8 >> 0x1f) != 0) ? t10 : (t8 >> 0x1f));
    r3 = 0;
    r2 = 0;
    if (cnd_31f9b4) goto L_31fb14;
    cnd_31fa28 = r4 == 0;
    r4 = 0;
    r5 = 0;
    if (cnd_31fa28) goto L_31fb88;
L_31fa38:
    *G<u32>(fr + 8) = r8;
    r0 = r4 | r5;
    if ((r4 | r5) != 0) {
        t12 = (u32)sub_113738(fr + 8, r4, r5);
        t13 = xr.r1;
        r2 = 0;
        r1 = t13;
        r0 = t12;
        r3 = 0;
        r14 = 0;
    }
    t15 = (u32)sub_31BC1C(fr + 8, 0x540998, *G<u32>(fr + 8), r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t15 & 0x80000000;
    r3 = 0;
    r14 = 0;
    r4 = t15;
    if (!((s32)(t15 & 0x80000000) < 0)) goto L_31fb0c;
    if (r6 != 0) {
        *G<u16>(r6) = r10;
        if ((r4 & 1) != 0) { *G<u16>(r6) = (((r4 & 1) != 0) ? 1 : r0); }
        r0 = (((r4 & 1) != 0) ? 1 : r0);
    }
    if ((r4 & 2) != 0) {
        r5 = 0x540d48;
        if (r9 == 0) goto L_31fbcc;
        if (r9 == 1) goto L_31fbfc;
        t18 = (u32)sub_31BC1C(fr + 8, 0x540998, *G<u32>(*G<u32>(r5) + (r9 << 2)), r3, f0, f1, 0, 0, f2, f3);
        r0 = t18;
        r1 = t18 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t18 & 0x80000000) < 0)) {
            if ((r0 & 2) != 0) {
                t21 = (u32)sub_31BC1C(fr + 8, 0x540998, *G<u32>(*G<u32>(r5)), r3, f0, f1, 0, 0, f2, f3);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_31faf0:
    if ((r4 & 4) != 0) { t22 = *G<u32>(r11); }
    cnd_31faf0 = ((r4 & 4) == 0) || ((((r4 & 4) != 0) ? t22 : r2) == 0);
    r2 = (((r4 & 4) != 0) ? t22 : r2);
    if (!(cnd_31faf0)) {
        t23 = (u32)sub_31BC1C(fr + 8, 0x54099c, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_31fb0c:
    return (xr.r1 = r1, r0);
L_31fb14:
    t25 = *G<u32>(*G<u32>(r11 + 4));
    t26 = *G<u32>(t25 + 8);
    t27 = *G<u32>(t25);
    t28 = *G<u32>(t25 + 4);
    r0 = t25;
    r2 = t26;
    r3 = t28;
    r1 = (((s32)t27 <= (s32)(t26 + 1)) ? 0 : (t26 + 1));
    if (t28 != (((s32)t27 <= (s32)(t26 + 1)) ? 0 : (t26 + 1))) {
        t29 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 8) = r1;
        r3 = t29;
        r10 = t29 + ((r2 + (r2 << 1)) << 2);
        r2 = r2 + (r2 << 1);
    }
    *G<u32>(r10) = r8;
    *G<u8>(r10 + 4) = r9;
    *G<u32>(r10 + 8) = r7;
    t31 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_31fb60:
    t33 = *G<u32>(*G<u32>(r11 + 4));
    t34 = *G<u32>(t33 + 4);
    t35 = *G<u32>(t33 + 8);
    r0 = t34;
    r1 = t35;
    if (t35 == t34) goto L_31fb0c;
    t37 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_31fb60;
L_31fb88:
    t39 = (u32)sub_31BBE4(*G<u32>(0x540af8), fr + 0x10, fr + 0xc);
    t40 = *G<u32>(fr + 0x10);
    if (t40 < r7) { t41 = *G<u32>(fr + 0xc); }
    r0 = t40;
    r2 = fr + 0xc;
    r1 = t41;
    r14 = 0;
    if ((t40 < r7) && (t41 < r7)) goto L_31fa38;
    t42 = *G<u32>(fr + 0xc);
    r1 = t42;
    r4 = ((r0 <= t42) ? 2 : ((r0 > t42) ? 1 : r4));
    r5 = ((r0 <= t42) ? 1 : ((r0 > t42) ? 2 : r5));
    goto L_31fa38;
L_31fbcc:
    t45 = (u32)sub_31BC1C(fr + 8, 0x540998, *G<u32>(*G<u32>(r5)), r3, f0, f1, 0, 0, f2, f3);
    r0 = t45;
    r1 = t45 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t45 & 0x80000000) < 0)) goto L_31faf0;
    if ((r0 & 2) == 0) goto L_31faf0;
L_31fbfc:
    t48 = (u32)sub_31BC1C(fr + 8, 0x540998, *G<u32>(*G<u32>(r5) + 4), r3, f0, f1, 0, 0, f2, f3);
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_31faf0;
}

// 0x31fc44: machine-generated draft
// not decompiled yet: sub_31888C, sub_3218EC
GFUNC(0x31fc44, u32, sub_31FC44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_31fcd0{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u8>(r1);
    if (t1 == 1) { t2 = *G<u32>(r0 + 4); }
    if (t1 != 1) { t3 = *G<u32>(r0); }
    t4 = *G<u32>((r0 + (((t1 != 1) ? t3 : ((t1 == 1) ? t2 : t1)) << 2)) + 0xc);
    t5 = *G<u32>(t4 + 0x38);
    t6 = *G<u32>(t4 + 0x30);
    t8 = (u32)sub_3218EC(*G<u32>(fr + 8), 0, r2);
    t9 = *G<u32>(t4 + 0x34);
    r4 = r1;
    r0 = t9;
    r5 = t4;
    r8 = t5 + t4;
    r9 = t6 + t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t8;
    r7 = 0;
    r10 = ((t9 > 0) ? ((t5 + t4) + t8) : r10);
    r1 = 0;
    if (t9 > 0) {
    L_31fc94:
        t10 = *G<u32>(r9 + (r7 << 3));
        t12 = (u32)sub_31888C(*G<u32>(fr + 8), t10 + r8, r11);
        t13 = xr.r1;
        r6 = r9 + (r7 << 3);
        r2 = 0;
        r0 = t12;
        r1 = t13;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) {
            t15 = (u32)(s32)*G<s8>(*G<u32>(r6) + r10);
            r0 = t15;
            if (t15 == 0) goto L_31fce4;
            if (r0 == 0x2e) goto L_31fce4;
        }
        t16 = *G<u32>(r5 + 0x34);
        cnd_31fcd0 = t16 > (r7 + 1);
        r0 = t16;
        r7 = r7 + 1;
        if (cnd_31fcd0) goto L_31fc94;
        goto L_31fda0;
    L_31fce4:
        *G<u32>(r4 + 4) = *G<u32>(r6) + r8;
        t18 = *G<u32>(r6 + 4);
        *G<u8>(r4 + 2) = t18 & 0xff;
        t19 = *G<u32>(r6 + 4);
        *G<u8>(r4 + 3) = (t19 << 8) >> 0x18;
        r0 = t18 & 0xff;
        r1 = (t19 << 8) >> 0x18;
        if ((t18 & 0xff) < 0x88) {
            if (r0 >= 0x78) {
                t20 = *G<u8>(r4 + 1);
                *G<u8>(r4 + 2) = r0 - 0x78;
                *G<u8>(r4 + 3) = r1 - 0x78;
                r2 = t20;
                r0 = r0 - 0x78;
                r1 = r1 - 0x78;
                if (t20 == 4) goto L_31fd88;
                goto L_31fda0;
            }
            if (r0 >= 0x70) {
                t21 = *G<u8>(r4 + 1);
                *G<u8>(r4 + 2) = r0 - 0x70;
                *G<u8>(r4 + 3) = r1 - 0x70;
                r2 = t21;
                r0 = r0 - 0x70;
                r1 = r1 - 0x70;
                if (t21 == 3) goto L_31fd88;
                goto L_31fda0;
            }
            if (r0 < 0x10) goto L_31fd94;
            t22 = *G<u8>(r4 + 1);
            *G<u8>(r4 + 2) = r0 - 0x10;
            *G<u8>(r4 + 3) = r1 - 0x10;
            r2 = t22;
            r0 = r0 - 0x10;
            r1 = r1 - 0x10;
            if (t22 != 2) goto L_31fda0;
        L_31fd88:
            r0 = 1;
        L_31fd8c:
            return r0;
        L_31fd94:
            t23 = *G<u8>(r4 + 1);
            r0 = t23;
            if (t23 == 1) goto L_31fd8c;
        }
    }
L_31fda0:
    return 0;
}

// 0x31fdac: machine-generated draft
// not decompiled yet: sub_1160E0, sub_116AAC
GFUNC(0x31fdac, u32, sub_31FDAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t11{}, t12{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_31fddc{}, cnd_31fe28{};
    t1 = *G<u32>(r1 + 4);
    *G<u8>(r0 + 8) = t1 & 0xff;
    *G<u32>(r0 + 0x29c) = 0;
    *G<u32>(r0 + 0x2a0) = 0;
    r5 = r3;
    r4 = r0;
    r6 = r2;
    r12 = t1 & 0xff;
    r3 = t1;
    r2 = 0;
    r0 = r1 + 8;
    if ((t1 & 0xff) != 0) {
    L_31fddc:
        t2 = *G<u32>(r0);
        *G<u32>((r4 + (r2 << 2)) + 0xc) = t2 + r1;
        cnd_31fddc = r12 != 1;
        r3 = t2 + r1;
        r0 = r0 + 4;
        r7 = r4 + (r2 << 2);
        r12 = r12 - 1;
        r2 = r2 + 1;
        if (cnd_31fddc) goto L_31fddc;
    }
    *G<u32>(r4 + 0x8c) = *G<u32>(r0 + 8) + r0;
    *G<u32>(r4 + 0x90) = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r0 + 0x14);
    t6 = *G<u32>(r0 + 0x10);
    *G<u32>(r4 + 0x294) = t5;
    r2 = ((t5 != 0) ? 0 : t6);
    r1 = t5;
    r0 = r0 + t6;
    if (t5 != 0) {
    L_31fe28:
        t7 = *G<u32>(r0);
        *G<u32>((r4 + (r2 << 2)) + 0x94) = t7;
        cnd_31fe28 = r1 != 1;
        r3 = t7;
        r0 = r0 + 8;
        r12 = r4 + (r2 << 2);
        r1 = r1 - 1;
        r2 = r2 + 1;
        if (cnd_31fe28) goto L_31fe28;
    }
    t8 = *G<u8>(r4 + 0x298);
    t9 = (u32)sub_116AAC(r4);
    *G<u32>(r4 + 4) = r5;
    *G<u32>(r4) = r6;
    if ((s32)r5 >= (s32)0) { *G<u8>(r4 + 0x298) = 3; }
    t11 = (u32)sub_1160E0(r4, r4 + 0x2a4, r6, *G<u32>(r4 + 4));
    *G<u32>(r4 + 0x364) = (u32)((s32)((t11 - r4) - 0x2a4) >> 2);
    t12 = *G<u32>(r4 + 4);
    if ((s32)t12 < (s32)0) { *G<u8>(r4 + 0x298) = t8; }
    return t12;
}

// 0x31fe98: machine-generated draft
GFUNC(0x31fe98, u32, sub_31FE98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    if (r0 != 0) {
        return vcallx(r0, 11, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x31feb0: machine-generated draft
// not decompiled yet: sub_124204
EXTRA_RESULTS(0x31feb0, 2)
GFUNC(0x31feb0, u32, sub_31FEB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(40);   // 40 bytes of locals
    r5 = r3;
    r7 = r0;
    r9 = r1;
    r6 = r2;
    r8 = 0;
    if (r3 != 0) {
    L_31fed0:
        t1 = *G<u32>(r7);
        t2 = *G<u32>(r7 + 4);
        t3 = *G<u32>(r7 + 8);
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = r6;
        t4 = (u32)sub_124204(fr + 8, t1 & 0xfffffffe, t2, t3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r1 = t4 >> 0x1f;
        r14 = 0;
        if ((t4 >> 0x1f) != 0) goto L_31ff30;
        t5 = *G<u32>(fr + 8);
        t6 = *G<u32>(r7 + 4);
        t7 = *G<u32>(r7 + 8);
        *G<u32>(r7 + 4) = t6 + t5;
        *G<u32>(r7 + 8) = (t7 + (u32)((s32)t5 >> 0x1f)) + (((t6 + t5) < t6) ? 1 : 0);
        r1 = r7 + 4;
        r12 = t5;
        r0 = t6 + t5;
        r3 = t7;
        r8 = r8 + t5;
        r4 = (t7 + (u32)((s32)t5 >> 0x1f)) + (((t6 + t5) < t6) ? 1 : 0);
        if (t5 != r5) {
            r6 = ((r12 != 0) ? (r6 + r12) : r6);
            r5 = ((r12 != 0) ? (r5 - r12) : r5);
            if (r12 != 0) goto L_31fed0;
        }
    }
    *G<u32>(r9) = r8;
    r0 = 0;
L_31ff30:
    return (xr.r1 = r1, r0);
}

// 0x31ff38: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x31ff38, u32, sub_31FF38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(0x54097a);
    t2 = (u32)sub_320294(r0 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_320194(r0, r1, r2, t1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = (u32)sub_320240(r0 + 0x58);
    return t4;
}

// 0x31ff9c: machine-generated draft
// not decompiled yet: sub_31897C
GFUNC(0x31ff9c, u32, sub_31FF9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_31897C(fr + 0, *G<u32>(r0) & 0xfffffffe, 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2 & 0x80000000;
    r1 = t2;
    if (!((s32)(t2 & 0x80000000) < 0)) {
        t3 = *G<u32>(fr + 0);
        t4 = *G<u32>(fr + 4);
        *G<u32>(r4 + 0xc) = t3;
        *G<u32>(r4 + 0x10) = t4;
        *G<u32>(r5) = t3;
        *G<u32>(r5 + 4) = t4;
        r0 = t3;
        r2 = t4;
        r4 = r4 + 0xc;
    } else {
        *G<u32>(r4 + 0xc) = 0;
        *G<u32>(r4 + 0x10) = 0;
        r0 = 0;
    }
    return r1;
}

// 0x31fff4: machine-generated draft
// not decompiled yet: sub_316CE4
GFUNC(0x31fff4, u32, sub_31FFF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x5d4e49) = 0;
    *G<u16>(0x5d4e4a) = 0xbe35;
    *G<u8>(0x5d4e48) = 0;
    *G<u32>(0x5d4e50) = r1;
    *G<u32>(0x5d4e4c) = r0;
    return sub_316CE4(0x5d4e48, 0, 0, 0);
}

// 0x320024: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4

// 0x3200b8: machine-generated draft
// not decompiled yet: sub_124434
GFUNC(0x3200b8, u32, sub_3200B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_124434(r0, 0, 0, r3);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return 0;
}

// 0x3200bc: machine-generated draft
// not decompiled yet: sub_124434
GFUNC(0x3200bc, u32, sub_3200BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_124434(r0, 0, 0, r3);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return 0;
}

// 0x3200d8: machine-generated draft
// not decompiled yet: sub_117010, sub_12F5F8
GFUNC(0x3200d8, u32, sub_3200D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_117010(r0 + 0x18, r1, r2, (u32)(u16)r3);
    if (t1 == 0) { t2 = (u32)sub_12F5F8(0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r0 + 0x54) = 0;
    return 0;
}

// 0x320100: machine-generated draft
// not decompiled yet: sub_1247DC, sub_31FFF4
EXTRA_RESULTS(0x320100, 2)
GFUNC(0x320100, u32, sub_320100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_1247DC(*G<u32>(r0), fr + 0);
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_31FFF4(t2, 0x320120); }
    t5 = *G<u32>(fr + 0);
    return (xr.r1 = *G<u32>(fr + 4), t5);
}

// 0x320108: machine-generated draft
// not decompiled yet: sub_1247DC, sub_31FFF4
EXTRA_RESULTS(0x320108, 2)
GFUNC(0x320108, u32, sub_320108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_1247DC(r0, fr + 0);
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_31FFF4(t1, 0x320120); }
    t4 = *G<u32>(fr + 0);
    return (xr.r1 = *G<u32>(fr + 4), t4);
}

// 0x320130: machine-generated draft
// not decompiled yet: sub_117368, sub_11778C
GFUNC(0x320130, u32, sub_320130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_11778C();
    t2 = xr.r1;
    t3 = (u64)t1 * (u64)0xf4240;
    *G<u32>(fr + 0) = (u32)t3;
    *G<u32>(fr + 4) = (t1 * 0) + ((t2 * 0xf4240) + (u32)(t3 >> 32));
    t4 = *G<u32>(0x5411f0);
    t5 = *G<u32>(0x5411f4);
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 0xc) = t5;
    t6 = (u32)sub_117368(fr + 8, fr + 0);
    t7 = *G<u32>(t6);
    t8 = *G<u32>(t6 + 4);
    *G<u32>(r0) = t7;
    *G<u32>(r0 + 4) = t8;
    return t7;
}

// 0x320134: machine-generated draft
// not decompiled yet: sub_117368, sub_11778C
GFUNC(0x320134, u32, sub_320134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_11778C();
    t2 = xr.r1;
    t3 = (u64)t1 * (u64)0xf4240;
    *G<u32>(fr + 0) = (u32)t3;
    *G<u32>(fr + 4) = (t1 * 0) + ((t2 * 0xf4240) + (u32)(t3 >> 32));
    t4 = *G<u32>(0x5411f0);
    t5 = *G<u32>(0x5411f4);
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 0xc) = t5;
    t6 = (u32)sub_117368(fr + 8, fr + 0);
    t7 = *G<u32>(t6);
    t8 = *G<u32>(t6 + 4);
    *G<u32>(r0) = t7;
    *G<u32>(r0 + 4) = t8;
    return t7;
}

// 0x320194: machine-generated draft
// not decompiled yet: sub_1171E0, sub_117328, sub_117338, sub_117358
GFUNC(0x320194, u32, sub_320194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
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
    t3 = (u32)sub_117328(r0 + 0x18, r3);
    t4 = (u32)sub_117338(r0 + 0x18, t1);
    t5 = (u32)sub_117358(r0 + 0x18, t2);
    t6 = (u32)sub_1171E0(r0 + 0x18, r1, r2);
    r4 = r0;
    r5 = r1;
    r7 = t1;
    r8 = t2;
    r6 = r2;
    r14 = 0;
    r3 = 0;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    if (t6 != 0) {
        t7 = *G<u32>(r4 + 0x54);
        *G<u32>(r4 + 0x54) = t7 + 1;
        r1 = t7 + 1;
    }
    return r0;
}

// 0x3201f8: machine-generated draft
// not decompiled yet: sub_312498, sub_31E9E0, sub_320240, sub_32025C, sub_320294
GFUNC(0x3201f8, u32, sub_3201F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = (u32)sub_320294(r0, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u8>(r0 + 0x76);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 2) {
        *G<u8>(r4 + 0x76) = 1;
        t4 = (u32)sub_320240(r4);
        return sub_31E9E0(r4 + 0x64, 0, 0, 0);
    }
    *G<u8>(r4 + 0x76) = 0;
    t6 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = t6 - 1;
    if (t6 != 1) return sub_32025C(r4);
    r1 = t6 - 1;
    r0 = r4;
    *G<u32>(r0 + 4) = 0;
    return sub_312498(r0);
}

// 0x320240: machine-generated draft
// not decompiled yet: sub_312498
EXTRA_RESULTS(0x320240, 2)
GFUNC(0x320240, u32, sub_320240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = t1 - 1;
    r1 = t1 - 1;
    if (t1 == 1) {
        *G<u32>(r0 + 4) = 0;
        return sub_312498(r0);
    }
    return (xr.r1 = r1, r0);
}

// 0x32025c: machine-generated draft
GFUNC(0x32025c, u32, sub_32025C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x320260: machine-generated draft
// not decompiled yet: sub_1170A4
GFUNC(0x320260, u32, sub_320260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1170A4(r0 + 0x18, r1);
    t2 = *G<u32>(r0 + 0x54);
    *G<u32>(r0 + 0x54) = t2 - 1;
    return t2 - 1;
}

// 0x320280: machine-generated draft
// not decompiled yet: sub_12F270, sub_2912E0
GFUNC(0x320280, u32, sub_320280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_2912E0(0, r1);
    t3 = *G<u32>(t1 + 0x38);
    r0 = os_tls();
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1 + 0x34;
    if (os_tls() != t3) {
        t4 = (u32)sub_12F270(r4, 0, 0, r3);
        t5 = xr.r1;
        *G<u32>(r4 + 4) = os_tls();
        r0 = os_tls();
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = t6 + 1;
    return t6 + 1;
}

// 0x320294: machine-generated draft
// not decompiled yet: sub_12F270
EXTRA_RESULTS(0x320294, 2)
GFUNC(0x320294, u32, sub_320294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t1;
    r0 = os_tls();
    if (os_tls() != t1) {
        t2 = (u32)sub_12F270(r4, 0, 0, r3);
        t3 = xr.r1;
        *G<u32>(r4 + 4) = os_tls();
        r0 = os_tls();
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = t4 + 1;
    return (xr.r1 = r1, t4 + 1);
}

// 0x3202cc: machine-generated draft
GFUNC(0x3202cc, u32, sub_3202CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x54d040);
    return (((t1 & 7) != 0) ? 0 : (((t1 & 7) == 0) ? 1 : t1));
}

// 0x3202e8: machine-generated draft
// not decompiled yet: sub_1261A4, sub_32037C, sub_3203C4, sub_3203E4, sub_3204C0
GFUNC(0x3202e8, u32, sub_3202E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3203E4(0, 0, r2);
    t2 = (u32)sub_3203C4();
    t3 = (u32)sub_1261A4(t2);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_32037C(t3, 0x320300); }
    t5 = *G<u32>(0x59ebc0);
    r0 = ((t5 == 0) ? 0xe0a0cff8 : t5);
    r1 = 0x320300;
    r2 = t3 >> 0x1f;
    r3 = 0;
    r14 = 0;
    r4 = 0x59ebc0;
    if (t5 != 0) {
        t6 = os_close(r0);
        t7 = *G<u32>(0x4b6ea4);
        *G<u32>(r4) = t7;
        r0 = t6;
        r1 = t7;
    }
    if ((r0 >> 0x1f) != 0) { t8 = (u32)sub_32037C(r0, 0x32033c); }
    t9 = *G<u32>(0x59eb98);
    r1 = 0x32033c;
    r2 = r0 >> 0x1f;
    r0 = t9;
    if (t9 != 0) {
        t10 = os_unlock(r0);
        r0 = t10;
        r1 = t10 >> 0x1f;
        if ((t10 >> 0x1f) != 0) {
            return sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x32030c: machine-generated draft
// not decompiled yet: sub_32037C, sub_3204C0
GFUNC(0x32030c, u32, sub_32030C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x59ebc0);
    r4 = 0x59ebc0;
    r0 = ((t1 == 0) ? 0xe0a0cff8 : t1);
    if (t1 != 0) {
        t2 = os_close(r0);
        t3 = *G<u32>(0x4b6ea4);
        *G<u32>(r4) = t3;
        r0 = t2;
        r1 = t3;
    }
    if ((r0 >> 0x1f) != 0) { t4 = (u32)sub_32037C(r0, 0x32033c); }
    t5 = *G<u32>(0x59eb98);
    r1 = 0x32033c;
    r2 = r0 >> 0x1f;
    r0 = t5;
    if (t5 != 0) {
        t6 = os_unlock(r0);
        r0 = t6;
        r1 = t6 >> 0x1f;
        if ((t6 >> 0x1f) != 0) {
            return sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x32037c: machine-generated draft
// not decompiled yet: sub_316CE4
GFUNC(0x32037c, u32, sub_32037C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = ((((r0 & 0x80000000) != 0) ? ((r0 >> 0x1b) - 0x20) : (r0 >> 0x1b)) == 1) || (((((r0 & 0x80000000) != 0) ? ((r0 >> 0x1b) - 0x20) : (r0 >> 0x1b)) + 7) == 0);
    r2 = (((r0 & 0x80000000) != 0) ? ((r0 >> 0x1b) - 0x20) : (r0 >> 0x1b));
    if (t1 == 0) {
        *G<u8>(0x5d4e49) = 0;
        *G<u16>(0x5d4e4a) = 0xbe35;
        *G<u8>(0x5d4e48) = 0;
        *G<u32>(0x5d4e4c) = r0;
        *G<u32>(0x5d4e50) = r1;
        return sub_316CE4(0x5d4e48, 0, 0, 0);
    }
    return r0;
}

// 0x3203c4: machine-generated draft
GFUNC(0x3203c4, u32, sub_3203C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x54d03c);
}

// 0x3203d4: machine-generated draft
GFUNC(0x3203d4, u32, sub_3203D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x54d040);
}

// 0x3203e4: machine-generated draft
// not decompiled yet: sub_31D97C, sub_31EC7C, sub_32037C, sub_3204C0, sub_3218EC
GFUNC(0x3203e4, u32, sub_3203E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x59eb98);
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
        r2 = 0;
        r3 = 0;
        r1 = (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f));
        r0 = (((t2 >> 0x1f) != 0) ? t3 : t2);
        r14 = 0;
    }
    t5 = *G<u32>(0x59eb94);
    if (t5 == 0) { *G<u32>(0x59eb94) = *G<u32>(0x59eb90); }
    t7 = *G<u32>(0x59ebc0);
    r0 = ((t7 != 0) ? 0xe0a0cff9 : 0x59eb90);
    r5 = 0x59ebc0;
    r1 = t7;
    if (t7 == 0) {
        t8 = *G<u32>(r0 + 4);
        t9 = (u32)sub_3218EC(t8, 0, r2);
        t10 = (u32)sub_31D97C(r5, t8, t9, 0);
        r0 = t10;
        r4 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r1 = 0x320478;
    r2 = r0 >> 0x1f;
    if ((r0 >> 0x1f) != 0) {
        return sub_32037C(r0, r1);
    }
    return r0;
}

// 0x3204a0: machine-generated draft
GFUNC(0x3204a0, u32, sub_3204A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d02e) = r0;
    return r0;
}

// 0x3204b0: machine-generated draft
GFUNC(0x3204b0, u32, sub_3204B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d02d) = r0;
    return r0;
}

// 0x3204c0: machine-generated draft
// not decompiled yet: sub_116FD8, sub_12F5F8
EXTRA_RESULTS(0x3204c0, 2)
GFUNC(0x3204c0, u32, sub_3204C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t2{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u8>(0x1ff80014);
    t2 = (u32)(s32)*G<s8>(0x541370);
    r2 = (t1 & 1) | t2;
    r3 = t2;
    r1 = (((r0 & 0x80000000) != 0) ? ((r0 >> 0x1b) - 0x20) : (r0 >> 0x1b));
    if (((t1 & 1) | t2) != 0) {
        if (((r1 + 7) == 0) || (r1 == 1)) goto L_320524;
        return sub_116FD8(r0, 0, *G<u32>(fr + 4));
    }
    if ((r1 + 1) == 0) {
        t5 = (u32)sub_116FD8(r0, 0, *G<u32>(fr + 4));
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    return sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
L_320524:
    return (xr.r1 = r1, r0);
}

// 0x320530: machine-generated draft
// not decompiled yet: sub_10B5F0
EXTRA_RESULTS(0x320530, 2)
GFUNC(0x320530, u32, sub_320530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x34);
    t2 = *G<u32>(fr + 0x38);
    t3 = *G<u32>(fr + 0x3c);
    t4 = *G<u32>(fr + 0x30);
    t5 = *G<u32>(r1);
    t6 = *G<u32>(r1 + 4);
    t7 = fcallx(t6, r3, (t4 - t5) & 0xfffffff8, t6, r3, f0, f1);
    *G<u32>((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) = *G<u32>(r1 + 8);
    t9 = *G<u32>(r1 + 0xc);
    *G<u32>(((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) + 0xc) = (t4 - t5) & 0xfffffff8;
    *G<u32>(((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) + 4) = t9;
    *G<u32>(((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) + 8) = r2;
    *G<u8>(((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) + 0x14) = t3;
    *G<u32>(((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) + 0x10) = t4;
    *G<u32>(fr + 8) = 0;
    r7 = r1;
    r9 = r2;
    r6 = t1;
    r10 = t2;
    r11 = t3;
    r4 = r0;
    r8 = t4;
    r5 = 0;
    r3 = 0;
    r14 = 0;
    r1 = ((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) + 4;
    r2 = (((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8;
    r0 = ((t1 <= 0x20) ? (t1 + 0x20) : t9);
    if (t1 > 0x20) {
        r0 = (((0xaef62b00 + r6) <= 0x27) ? ((0xaef62b00 + r6) + 0x18) : (0xaef62b00 + r6));
        if ((0xaef62b00 + r6) > 0x27) {
            r0 = (((0x93725b00 + r6) > 0x40) ? 0xffffffff : (0x93725b00 + r6));
        }
    }
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r10;
    t10 = (u32)sub_10B5F0(fr + 8, 0x121024, r2, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r1 = t10 >> 0x1f;
    r3 = 0;
    r0 = t10;
    r2 = 0;
    r14 = 0;
    if ((t10 >> 0x1f) == 0) {
        *G<u32>(r4) = *G<u32>(fr + 8);
        *G<u8>(r4 + 4) = r5;
        *G<u8>(r4 + 5) = r5;
        r0 = r5;
    }
    return (xr.r1 = r1, r0);
}

// 0x320614: machine-generated draft
// not decompiled yet: sub_31D97C, sub_320240, sub_320294, sub_320F64, sub_3218EC
GFUNC(0x320614, u32, sub_320614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_320294(0x5fd7f0, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(0x54d280);
    r4 = 0x5fd7f0;
    r0 = t3;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x54d280;
    if (t3 == 0) {
        t4 = (u32)sub_320F64(0, 0, 0, r3);
        t5 = (u32)sub_3218EC(0x4a627c, 0, 0);
        t6 = (u32)sub_31D97C(0x5aaef8, 0x4a627c, t5, 0);
        r0 = t6;
        r1 = t6 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t6 >> 0x1f) != 0) {
            t7 = (u32)sub_320240(r4);
            return r0;
        }
    }
    *G<u32>(r5) = *G<u32>(r5) + 1;
    t10 = (u32)sub_320240(r4);
    return 0;
}

// 0x3206a0: machine-generated draft
GFUNC(0x3206a0, u32, sub_3206A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x54d040) & 7;
}

// 0x3206b4: machine-generated draft
GFUNC(0x3206b4, u32, sub_3206B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x54d00a);
    return t1;
}

// 0x3206c4: machine-generated draft
// not decompiled yet: sub_3200BC
GFUNC(0x3206c4, u32, sub_3206C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    if (r0 != 0) {
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x14) = 0xffffffff;
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0) = 0;
        r12 = 0;
        r4 = 0xffffffff;
    }
    t1 = *G<u32>(r0);
    if (t1 == 0) { t2 = *G<u32>(r0 + 4); }
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = ((t1 == 0) ? t2 : t1);
    if (!((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0))) {
        t3 = (u32)sub_3200BC(r4 + 0xc, 0, 0, r3);
        *G<u32>(r4 + 4) = r5 + r6;
        *G<u32>(r4) = r5;
        r0 = r5 + r6;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x320728: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
EXTRA_RESULTS(0x320728, 2)
GFUNC(0x320728, u32, sub_320728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_320728{};
    t1 = (u32)sub_320294(r0 + 0xc, 0, 0, r3);
    t3 = *G<u32>(r1);
    if (t3 == r1) { *G<u32>(r0 + 8) = 0; }
    cnd_320728 = t3 == r1;
    r6 = r0;
    r4 = r1;
    r5 = r0 + 0xc;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = 0;
    r1 = t3;
    if (!(cnd_320728)) {
        t4 = *G<u32>(r6 + 8);
        if (t4 == r4) { t5 = *G<u32>(t4 + 4); }
        if (t4 == r4) { *G<u32>(r6 + 8) = ((t4 == r4) ? t5 : t4); }
        t6 = *G<u32>(r4 + 4);
        *G<u32>(t6) = *G<u32>(r4);
        t8 = *G<u32>(r4);
        t9 = *G<u32>(r4 + 4);
        *G<u32>(t8 + 4) = t9;
        r1 = t8;
        r2 = t9;
    }
    *G<u32>(r4 + 4) = r0;
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 8) = r0;
    *G<u32>(r4 + 0xc) = r0;
    return sub_320240(r5);
}

// 0x320798: machine-generated draft
// not decompiled yet: sub_31E028, sub_3204C0
GFUNC(0x320798, u32, sub_320798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(0x54d2b4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        r0 = t2;
        if (t2 == 0) {
            t3 = (u32)sub_31E028(0x5fd7fc, r4, ((r1 + 0xfff) >> 0xc) << 0xc, 0);
            if (t3 == 0) { t4 = (u32)sub_3204C0(((t3 == 0) ? 0xd8601837 : t3), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            if (t3 == 0) { t5 = xr.r1; }
            *G<u8>(r4 + 0x10) = 0;
            r0 = 0;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x320800: machine-generated draft
// not decompiled yet: sub_3200BC, sub_3200D8
EXTRA_RESULTS(0x320800, 2)
GFUNC(0x320800, u32, sub_320800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_32084c{};
    t1 = *G<u8>(0x540978);
    r12 = r0;
    r6 = r1;
    r7 = 0x540978;
    r3 = r2;
    r0 = t1;
    if (t1 != 0) {
        r1 = 0x5b8fc0;
        r0 = 0;
        r8 = 0;
    L_32082c:
        t2 = *G<u8>(r1 + ((r0 + (r0 << 1)) << 2));
        r2 = r1 + ((r0 + (r0 << 1)) << 2);
        r4 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r2 + 0xc);
            r2 = t3;
            if (t3 == 0) goto L_320868;
            cnd_32084c = (s32)(r0 + 2) < (s32)0x10;
            r0 = r0 + 2;
            if (cnd_32084c) goto L_32082c;
            goto L_320940;
        }
        r4 = r1 + ((r0 + (r0 << 1)) << 2);
        r0 = r0 + (r0 << 1);
        goto L_320874;
    L_320868:
        r4 = (r1 + ((r0 + (r0 << 1)) << 2)) + 0xc;
        r0 = r1 + ((r0 + (r0 << 1)) << 2);
    L_320874:
        if (r4 == 0) goto L_320940;
        t4 = *G<u32>(r7 + 0x14);
        r0 = t4;
        r2 = 0x5b8c50;
        r1 = (t4 + (t4 << 3)) + (t4 << 4);
        r5 = 0x5b8c50 + (((t4 + (t4 << 3)) + (t4 << 4)) << 2);
        if ((0x5b8c50 + (((t4 + (t4 << 3)) + (t4 << 4)) << 2)) != 0) {
            *G<u32>(r5 + 4) = r8;
            *G<u32>(r5 + 8) = r8;
            *G<u32>(r5 + 0xc) = r8;
            *G<u32>(r5 + 0x10) = r8;
            *G<u32>(r5 + 0x14) = r8;
            *G<u32>(r5 + 0x18) = r8;
            *G<u32>(r5 + 0x54) = r8;
            *G<u32>(r5 + 0x58) = r8;
            *G<u32>(r5) = 0x4cdbc0;
            *G<u32>(r5 + 0x60) = 0xffffffff;
            *G<u32>(r5 + 0x5c) = r8;
            r1 = 0x4cdbc0;
            r2 = 0xffffffff;
        }
        *G<u32>(r7 + 0x14) = r0 + 1;
        t6 = (u32)sub_3200D8(r5, r12, r6, ((*G<u8>(r7 + 1) != 0) ? (r3 | 2) : r3), f0, f1, 0, 0, f2, f3);
        t7 = (u32)sub_3200BC(r5 + 0x58, 0, 0, 0);
        t8 = *G<u8>(r7 + 1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            r1 = 0xc3c3c3c3;
            r0 = 0;
        }
        *G<u32>(r4 + 8) = r6;
        *G<u8>(r4) = 1;
        *G<u32>(r4 + 4) = r5;
        r0 = r5;
    }
    return (xr.r1 = r1, r0);
L_320940:
    return (xr.r1 = r1, 0);
}

// 0x320964: machine-generated draft
GFUNC(0x320964, u32, sub_320964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x54d2a8);
}

// 0x320974: machine-generated draft
// not decompiled yet: sub_1143AC, sub_114450, sub_11475C, sub_321AB0
GFUNC(0x320974, u32, sub_320974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t7{}, t8{};
    float t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{};
    t1 = (u32)sub_1143AC(r0, r0 + 0x14, 0, r3, f0);
    t2 = (u32)sub_1143AC(r0, r0 + 0x18, 0, 0, 0.0f);
    t3 = (u32)sub_114450(r0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t7 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t19 = xr.s3;
        t18 = xr.s2;
        t17 = xr.s1;
        t16 = xr.s0;
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t16;
        f1 = t17;
        f2 = t18;
        f3 = t19;
    }
    t8 = *G<u32>(r4 + 0xc);
    r0 = t8;
    if (t8 != 0) {
        t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t23 = xr.s3;
        t22 = xr.s2;
        t21 = xr.s1;
        t20 = xr.s0;
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t20;
        f1 = t21;
        f2 = t22;
        f3 = t23;
    }
    t12 = *G<u32>(r4 + 4);
    r0 = t12;
    if (t12 != 0) {
        t13 = (u32)sub_11475C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t14 = (u32)sub_321AB0(t13, 0, 0, 0);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x3209f0: machine-generated draft
GFUNC(0x3209f0, u32, sub_3209F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x1c);
    r0 = t1;
    r2 = ((t1 != 0) ? 1 : r2);
    if (t1 != 0) {
    L_320a00:
        t2 = *G<u32>(r0 + 4);
        if (t2 == r1) { *G<u8>(r0 + 8) = r2; }
        t3 = *G<u32>(r0);
        r3 = t2;
        r0 = t3;
        if (t3 != 0) goto L_320a00;
    }
    return r0;
}

// 0x320a1c: machine-generated draft
GFUNC(0x320a1c, u32, sub_320A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x54d031);
    return t1;
}

// 0x320a2c: machine-generated draft
GFUNC(0x320a2c, u32, sub_320A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x54d02e);
}

// 0x320a3c: machine-generated draft
// not decompiled yet: sub_1104FC, sub_112574
GFUNC(0x320a3c, u32, sub_320A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    u64 t5{}, t8{};
    t1 = (u32)sub_112574(r0 + 0x184);
    if (t1 != 0) { t2 = (u32)sub_1104FC(((t1 != 0) ? (r0 + 0x184) : t1), r1, r2, r3, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u32>(r0 + 0x564);
    t4 = *G<u8>(t3 + 0xcc);
    t5 = (u64)0xaaaaaaab * (u64)(t4 + 2);
    t6 = ((t4 + 2) + (((u32)(t5 >> 32) >> 1) - (((u32)(t5 >> 32) >> 1) << 2))) & 0xff;
    *G<u8>((t3 + ((t6 + (t6 << 4)) << 2)) + 0x40) = 0;
    t7 = *G<u8>(t3 + 0xcc);
    t8 = (u64)0xaaaaaaab * (u64)(t7 + 1);
    *G<u8>(t3 + 0xcc) = (t7 + 1) + (((u32)(t8 >> 32) >> 1) - (((u32)(t8 >> 32) >> 1) << 2));
    return t3;
}

// 0x320ab0: machine-generated draft
GFUNC(0x320ab0, u32, sub_320AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0xc8);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0xca); }
    return ((t1 == 0) ? 0x3c : ((t1 != 0) ? t2 : r0));
}

// 0x320ac4: machine-generated draft
// not decompiled yet: sub_10DE6C, sub_10DF14, sub_10DF20, sub_10DFC0, sub_10E014, sub_10F470, sub_10F7FC, sub_117ED4, sub_31A31C, sub_31E20C, sub_31E3F0, sub_31E540, sub_31E708, sub_31E718, sub_320A1C, sub_320A2C
GFUNC(0x320ac4, u32, sub_320AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)(s32)*G<s8>(0x5b8af8);
    r4 = 0x5b8aac;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_117ED4(r0);
        t4 = (u32)sub_10DF14(r4 + 0x28);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_31E718();
    if (t5 != 0) { t6 = (u32)sub_10DF20(((t5 != 0) ? (r4 + 0x28) : t5), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t7 = (u32)sub_10F470();
    r0 = t7;
    r14 = 0;
    r6 = 1;
    r5 = 0x3fff;
    if (t7 != 0) {
        t8 = *G<u8>(r4 + 3);
        r0 = t8;
        if (t8 == 0) {
            t9 = *G<u32>(0x540a18);
            r0 = 0x540a18;
            r1 = t9;
            if (t9 != 0) {
                t10 = *G<u8>(r1 + 8);
                r0 = t10;
                if (t10 != 0) goto L_320b6c;
            }
            t11 = *G<u8>(r4 + 1);
            r0 = t11;
            if (t11 == 0) goto L_320b80;
            t12 = *G<u8>(r4 + 2);
            r0 = t12;
            if (!((t12 == 0) || (r1 == 0))) {
                *G<u8>(r1 + 8) = r6;
                t14 = (u32)sub_31E708(*G<u32>(r1 + 4), 0, 0, 0, 0.0f);
                r0 = t14;
                f0 = 0.0f;
                r14 = 0;
            }
        }
    L_320b6c:
        t15 = (u32)sub_31A31C();
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_320bac;
    L_320b80:
        t16 = (u32)sub_31E540(0, 0, 0, r3);
        t18 = (u32)sub_10E014(r4 + 0x50, 0, 0);
        t19 = (u32)sub_31E3F0(r5);
        t20 = (u32)sub_31E20C(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_320bac:
    t21 = (u32)sub_10F7FC();
    r0 = t21;
    r14 = 0;
    if (t21 != 0) {
        t22 = (u32)sub_10DE6C(r4 + 4, r1, r2, r3, f0);
        t23 = (u32)sub_31E3F0(r5);
        t24 = (u32)sub_31E20C(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = (u32)sub_10DFC0(r4 + 0x5c, 0, r2);
    t26 = (u32)sub_320A2C();
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 0) {
        t27 = (u32)sub_320A1C();
        r0 = t27;
        r14 = 0;
        if (t27 == 0) goto L_320c14;
    }
    *G<u8>(r4) = r6;
L_320c14:
    return r0;
}

// 0x320c24: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
EXTRA_RESULTS(0x320c24, 2)
GFUNC(0x320c24, u32, sub_320C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(0x540978);
    r1 = 0x540978;
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x18);
        t3 = *G<u8>(r1 + 2);
        t4 = (u32)sub_320294(t2 + 0x58, 0, 0, r3);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t6 = (u32)sub_320194(t2, r0, 4, t3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t7 = (u32)sub_320240(t2 + 0x58);
        t8 = xr.r1;
        r5 = t6;
        r8 = r0;
        r6 = 0;
        r4 = t2 + 0x58;
        r10 = t3;
        r9 = 4;
        r7 = 0;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t6;
    }
    return (xr.r1 = r1, r0);
}

// 0x320c98: machine-generated draft
// not decompiled yet: sub_12462C, sub_31FFF4
EXTRA_RESULTS(0x320c98, 2)
GFUNC(0x320c98, u32, sub_320C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_12462C(0, 0, 0, r3);
    r0 = t1;
    r1 = t1 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        r1 = 0x320cb0;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) {
            return sub_31FFF4(r0, r1);
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x320cc0: machine-generated draft
// not decompiled yet: sub_1258FC
GFUNC(0x320cc0, u32, sub_320CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(0x5d4e04);
    t2 = *G<u32>(0x5d4e08);
    r7 = r0;
    r4 = 0x5d4cb0;
    r5 = t1;
    r6 = t2;
L_320cd4:
    if (r7 != 0x400) {
        r0 = r7 - 0x401;
        if ((r7 - 0x400) == 1) goto L_320d04;
        if (r0 != 1) goto L_320d2c;
        goto L_320d14;
    }
    t3 = *G<u32>(r4 + 0x154);
    r0 = t3;
    if (r5 != t3) goto L_320d40;
    goto L_320d2c;
L_320d04:
    t4 = *G<u32>(r4 + 0x158);
    r0 = t4;
    if (r6 != t4) goto L_320d40;
    goto L_320d2c;
L_320d14:
    t5 = *G<u32>(r4 + 0x154);
    r0 = t5;
    if (r5 != t5) {
        t6 = *G<u32>(r4 + 0x158);
        r0 = t6;
        if (r6 != t6) goto L_320d40;
    }
L_320d2c:
    t7 = (u32)sub_1258FC(r0, 0, 0, r3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_320cd4;
L_320d40:
    return r0;
}

// 0x320d48: machine-generated draft
// not decompiled yet: sub_31F37C
GFUNC(0x320d48, u32, sub_320D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_320dbc{};
    t1 = *G<u16>(r0 + 4);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_320d60:
        t3 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r0 + 0x10);
            t5 = *G<u32>(t4 + 0xd0);
            if (t5 == 0) { t6 = *G<u8>(t4 + 0xd8); }
            if ((t5 != 0) || (((t5 == 0) ? t6 : t5) != 0)) { t7 = (u32)sub_31F37C(t4); }
            t9 = *G<u32>(*G<u32>(r5) + (r4 << 2));
            t12 = vcall(t9, 3, 0, *G<u32>(*G<u32>(t9) + 0xc), r3);
            t13 = *G<u16>(r5 + 0x10);
            *G<u16>(*G<u32>(r5 + 0xc) + (t13 << 1)) = r4;
            t15 = *G<u16>(r5 + 0x10);
            *G<u16>(r5 + 0x10) = t15 + 1;
            r0 = t15 + 1;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t16 = *G<u16>(r5 + 4);
        cnd_320dbc = (s32)t16 > (s32)(r4 + 1);
        r0 = t16;
        r4 = r4 + 1;
        if (cnd_320dbc) goto L_320d60;
    }
    return r0;
}

// 0x320dd0: machine-generated draft
// not decompiled yet: sub_31C0B4, sub_31E97C, sub_31E9E0, sub_31EAE8, sub_3204C0
GFUNC(0x320dd0, u32, sub_320DD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_320eb0{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4a114c));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
    t10 = *G<u32>(fr + 0);
    r7 = r0;
    r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x4a114c;
    r4 = t5;
    r0 = t10;
    if (t5 == t10) goto L_320ea0;
    t11 = *G<u8>(r7);
    t12 = *G<u32>(r7 + 4);
    r0 = t11 + (t11 << 2);
    r4 = t12;
    r5 = t12 + ((t11 + (t11 << 2)) << 4);
    if (t12 == (t12 + ((t11 + (t11 << 2)) << 4))) goto L_320ea0;
L_320e38:
    t13 = *G<u16>(r4);
    r0 = t13;
    if ((t13 & 1) == 0) goto L_320eb0;
    t15 = (u32)sub_31C0B4(fr + 0, *G<u32>(r4 + 0x24));
    if ((t15 >> 0x1f) != 0) { t16 = (u32)sub_3204C0(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t18 = *G<u32>(r8);
    t19 = *G<u32>(fr + 0);
    t20 = (u32)sub_31C0B4(fr + 4, t18);
    if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_3204C0(t20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t20 >> 0x1f) != 0) { t22 = xr.r1; }
    t23 = *G<u32>(fr + 4);
    r1 = (((t20 >> 0x1f) != 0) ? t22 : (t20 >> 0x1f));
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t19;
    if (t19 != t23) goto L_320eb0;
    if (r4 != 0) {
        t24 = (u32)sub_31E9E0(r4 + 0x44, 0, 0, r3);
        t26 = (u32)sub_31E97C(r4 + 0x44, 0, 0, 0);
        t27 = xr.r1;
        r0 = t26;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_320ea0:
    return sub_31EAE8(r7 + 0xc, 0, 0, r3);
L_320eb0:
    cnd_320eb0 = (r4 + 0x50) != r5;
    r4 = r4 + 0x50;
    if (cnd_320eb0) goto L_320e38;
    goto L_320ea0;
}

// 0x320dd4: machine-generated draft
// not decompiled yet: sub_31C0B4, sub_31E97C, sub_31E9E0, sub_31EAE8, sub_3204C0
GFUNC(0x320dd4, u32, sub_320DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_320eb0{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4a114c));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
    t10 = *G<u32>(fr + 0);
    r7 = r0;
    r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x4a114c;
    r4 = t5;
    r0 = t10;
    if (t5 == t10) goto L_320ea0;
    t11 = *G<u8>(r7);
    t12 = *G<u32>(r7 + 4);
    r0 = t11 + (t11 << 2);
    r4 = t12;
    r5 = t12 + ((t11 + (t11 << 2)) << 4);
    if (t12 == (t12 + ((t11 + (t11 << 2)) << 4))) goto L_320ea0;
L_320e38:
    t13 = *G<u16>(r4);
    r0 = t13;
    if ((t13 & 1) == 0) goto L_320eb0;
    t15 = (u32)sub_31C0B4(fr + 0, *G<u32>(r4 + 0x24));
    if ((t15 >> 0x1f) != 0) { t16 = (u32)sub_3204C0(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t18 = *G<u32>(r8);
    t19 = *G<u32>(fr + 0);
    t20 = (u32)sub_31C0B4(fr + 4, t18);
    if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_3204C0(t20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t20 >> 0x1f) != 0) { t22 = xr.r1; }
    t23 = *G<u32>(fr + 4);
    r1 = (((t20 >> 0x1f) != 0) ? t22 : (t20 >> 0x1f));
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t19;
    if (t19 != t23) goto L_320eb0;
    if (r4 != 0) {
        t24 = (u32)sub_31E9E0(r4 + 0x44, 0, 0, r3);
        t26 = (u32)sub_31E97C(r4 + 0x44, 0, 0, 0);
        t27 = xr.r1;
        r0 = t26;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_320ea0:
    return sub_31EAE8(r7 + 0xc, 0, 0, r3);
L_320eb0:
    cnd_320eb0 = (r4 + 0x50) != r5;
    r4 = r4 + 0x50;
    if (cnd_320eb0) goto L_320e38;
    goto L_320ea0;
}

// 0x320ec8: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x320ec8, u32, sub_320EC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(0x54097a);
    t2 = (u32)sub_320294(r0 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_320194(r0, r1, 4, t1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = (u32)sub_320240(r0 + 0x58);
    return t4;
}

// 0x320f2c: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294
GFUNC(0x320f2c, u32, sub_320F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    if (r1 == 0) return r0;
    t1 = (u32)sub_320294(r0 + 0x58, 0, 0, r3);
    t3 = (u32)sub_320260(r0, r1);
    return sub_320240(r0 + 0x58);
}

// 0x320f64: machine-generated draft
// not decompiled yet: sub_107FD4, sub_320240, sub_320294
GFUNC(0x320f64, u32, sub_320F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{};
    t1 = (u32)sub_320294(0x5fd8a0, 0, 0, r3);
    t3 = *G<u32>(0x54d2d4);
    r4 = 0x5fd8a0;
    r0 = t3;
    r1 = 0x54d2d4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t3 > (s32)0) {
        *G<u32>(r1) = r0 + 1;
        t4 = (u32)sub_320240(r4);
        return 0x82067f9;
    }
    t6 = (u32)sub_107FD4(0x4a6320);
    t7 = (u32)sub_320240(r4);
    return t6;
}

// 0x32112c: machine-generated draft
// not decompiled yet: sub_320728
GFUNC(0x32112c, u32, sub_32112C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    if (t1 != 0) {
        return sub_320728(0x5fd7fc, r0, 0, r3);
    }
    return r0;
}

// 0x32114c: machine-generated draft
GFUNC(0x32114c, u32, sub_32114C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    *G<u32>(r0 + 0xc) = r1;
    t1 = *G<u32>(0x54d2dc);
    r3 = 0x54d2dc;
    r1 = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 + 4) : r1));
    r2 = t1;
    if (t1 == 0) goto L_32118c;
    *G<u32>(r1 + 4) = r2;
    *G<u32>(*G<u32>(r2) + 4) = r1;
    t3 = *G<u32>(r2);
    *G<u32>(r1) = t3;
    *G<u32>(r2) = r1;
    r0 = t3;
L_321184:
    return 0;
L_32118c:
    *G<u32>(r0 + 8) = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 + 4) : r1));
    *G<u32>(r0 + 4) = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 + 4) : r1));
    *G<u32>(r3) = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 + 4) : r0));
    r1 = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 + 4) : r1));
    r0 = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 + 4) : r0));
    goto L_321184;
}

// 0x3212a4: machine-generated draft
// not decompiled yet: sub_30EE8C, sub_3216CC
EXTRA_RESULTS(0x3212a4, 8)
GFUNC(0x3212a4, u32, sub_3212A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3212c4{}, fc_3212c4_ne{}, fc_3212e4_lo{}, nfc_3212c4_ne{};
    if (((r0 >= r1) ? (r2 <= (r0 - r1)) : (r0 <= r1))) return sub_3216CC(r0, r1, r2, r0 - r1);
    r3 = r0 - r1;
    r0 = r0 + r2;
    r1 = r1 + r2;
    if (r2 > 3) {
        fc_3212c4_ne = (r0 & 3) != 0;
    L_3212c4:
        if (fc_3212c4_ne) { t1 = *G<u8>(r1 - 1); }
        if (fc_3212c4_ne) { *G<u8>(r0 - 1) = (fc_3212c4_ne ? t1 : r3); }
        cnd_3212c4 = ((fc_3212c4_ne ? (r0 - 1) : r0) & 3) != 0;
        nfc_3212c4_ne = ((fc_3212c4_ne ? (r0 - 1) : r0) & 3) != 0;
        r3 = (fc_3212c4_ne ? t1 : r3);
        r1 = (fc_3212c4_ne ? (r1 - 1) : r1);
        r2 = (fc_3212c4_ne ? (r2 - 1) : r2);
        r0 = (fc_3212c4_ne ? (r0 - 1) : r0);
        fc_3212c4_ne = nfc_3212c4_ne;
        if (cnd_3212c4) goto L_3212c4;
        if ((r1 & 3) == 0) return sub_30EE8C(r0, r1, r2);
        r3 = r1 & 3;
        fc_3212e4_lo = r2 < 8;
        r2 = r2 - 8;
    L_3212e4:
        if (!fc_3212e4_lo) {
            t2 = *G<u32>(r1 - 4);
            t3 = *G<u32>(r1 - 8);
            *G<u32>(r0 - 4) = t2;
            *G<u32>(r0 - 8) = t3;
            fc_3212e4_lo = r2 < 8;
            r3 = t2;
            r1 = r1 - 8;
            r2 = r2 - 8;
            r12 = t3;
            r0 = r0 - 8;
            goto L_3212e4;
        }
        if (!((s32)(r2 + 4) < 0)) { t4 = *G<u32>(r1 - 4); }
        if (!((s32)(r2 + 4) < 0)) { *G<u32>(r0 - 4) = (!((s32)(r2 + 4) < 0) ? t4 : r3); }
        r3 = (!((s32)(r2 + 4) < 0) ? t4 : r3);
        r1 = (!((s32)(r2 + 4) < 0) ? (r1 - 4) : r1);
        r0 = (!((s32)(r2 + 4) < 0) ? (r0 - 4) : r0);
        r2 = r2 + 4;
    }
    if (((r2 >> 1) & 1) != 0) { t5 = *G<u8>(r1 - 1); }
    if (((r2 >> 1) & 1) != 0) { t6 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 - 1) : r1) - 1); }
    t7 = ((((r2 >> 1) & 1) != 0) ? (((((r2 >> 1) & 1) != 0) ? (r1 - 1) : r1) - 1) : ((((r2 >> 1) & 1) != 0) ? (r1 - 1) : r1));
    if (((s32)(r2 << 0x1f) < 0)) { t8 = *G<u8>(t7 - 1); }
    if (((r2 >> 1) & 1) != 0) { *G<u8>(r0 - 1) = ((((r2 >> 1) & 1) != 0) ? t5 : r3); }
    if (((r2 >> 1) & 1) != 0) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 - 1) : r0) - 1) = ((((r2 >> 1) & 1) != 0) ? t6 : r12); }
    t9 = ((((r2 >> 1) & 1) != 0) ? (((((r2 >> 1) & 1) != 0) ? (r0 - 1) : r0) - 1) : ((((r2 >> 1) & 1) != 0) ? (r0 - 1) : r0));
    if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(t9 - 1) = (((s32)(r2 << 0x1f) < 0) ? t8 : (r2 << 0x1f)); }
    return (xr.s1 = f1, t9);
}

// 0x3216c0: machine-generated draft
// not decompiled yet: sub_31C1A4, sub_321724, sub_321734
GFUNC(0x3216c0, u32, sub_3216C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool fc_32170c_lo{};
    if (0x20 <= 3) return sub_321734(r0 + 0xc, r1, 0x20, r3);
    r2 = 0x20;
    r0 = r0 + 0xc;
    r12 = r0 & 3;
    if ((r0 & 3) != 0) {
        t1 = *G<u8>(r1);
        if (r12 <= 2) { t2 = *G<u8>(r1 + 1); }
        *G<u8>(r0) = t1;
        if (r12 < 2) { t3 = *G<u8>(((r12 <= 2) ? (r1 + 2) : (r1 + 1))); }
        t4 = ((r12 < 2) ? (((r12 <= 2) ? (r1 + 2) : (r1 + 1)) + 1) : ((r12 <= 2) ? (r1 + 2) : (r1 + 1)));
        if (r12 <= 2) { *G<u8>(r0 + 1) = ((r12 <= 2) ? t2 : r12); }
        if (r12 < 2) { *G<u8>(((r12 <= 2) ? (r0 + 2) : (r0 + 1))) = ((r12 < 2) ? t3 : t1); }
        t5 = ((r12 < 2) ? (((r12 <= 2) ? (r0 + 2) : (r0 + 1)) + 1) : ((r12 <= 2) ? (r0 + 2) : (r0 + 1)));
        r3 = ((r12 < 2) ? t3 : t1);
        r1 = t4;
        r2 = (r2 + r12) - 4;
        r0 = t5;
        r12 = ((r12 <= 2) ? t2 : r12);
    }
    if ((r1 & 3) == 0) return sub_31C1A4(r0, r1, r2, r1 & 3);
    r3 = r1 & 3;
    fc_32170c_lo = r2 < 8;
    r2 = r2 - 8;
L_32170c:
    if (fc_32170c_lo) return sub_321724(r0, r1, r2, r3);
    t6 = *G<u32>(r1);
    t7 = *G<u32>(r1 + 4);
    *G<u32>(r0) = t6;
    *G<u32>(r0 + 4) = t7;
    fc_32170c_lo = r2 < 8;
    r3 = t6;
    r1 = r1 + 8;
    r2 = r2 - 8;
    r12 = t7;
    r0 = r0 + 8;
    goto L_32170c;
}

// 0x3216cc: machine-generated draft
// not decompiled yet: sub_31C1A4
EXTRA_RESULTS(0x3216cc, 2)
GFUNC(0x3216cc, u32, sub_3216CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool fc_32170c_lo{};
    if (r2 > 3) {
        r12 = r0 & 3;
        if ((r0 & 3) != 0) {
            t1 = *G<u8>(r1);
            if (r12 <= 2) { t2 = *G<u8>(r1 + 1); }
            *G<u8>(r0) = t1;
            if (r12 < 2) { t3 = *G<u8>(((r12 <= 2) ? (r1 + 2) : (r1 + 1))); }
            t4 = ((r12 < 2) ? (((r12 <= 2) ? (r1 + 2) : (r1 + 1)) + 1) : ((r12 <= 2) ? (r1 + 2) : (r1 + 1)));
            if (r12 <= 2) { *G<u8>(r0 + 1) = ((r12 <= 2) ? t2 : r12); }
            if (r12 < 2) { *G<u8>(((r12 <= 2) ? (r0 + 2) : (r0 + 1))) = ((r12 < 2) ? t3 : t1); }
            t5 = ((r12 < 2) ? (((r12 <= 2) ? (r0 + 2) : (r0 + 1)) + 1) : ((r12 <= 2) ? (r0 + 2) : (r0 + 1)));
            r3 = ((r12 < 2) ? t3 : t1);
            r1 = t4;
            r2 = (r2 + r12) - 4;
            r0 = t5;
            r12 = ((r12 <= 2) ? t2 : r12);
        }
        if ((r1 & 3) == 0) return sub_31C1A4(r0, r1, r2, r1 & 3);
        r3 = r1 & 3;
        fc_32170c_lo = r2 < 8;
        r2 = r2 - 8;
    L_32170c:
        if (!fc_32170c_lo) {
            t6 = *G<u32>(r1);
            t7 = *G<u32>(r1 + 4);
            *G<u32>(r0) = t6;
            *G<u32>(r0 + 4) = t7;
            fc_32170c_lo = r2 < 8;
            r3 = t6;
            r1 = r1 + 8;
            r2 = r2 - 8;
            r12 = t7;
            r0 = r0 + 8;
            goto L_32170c;
        }
        if (!((s32)(r2 + 4) < 0)) { t8 = *G<u32>(r1); }
        if (!((s32)(r2 + 4) < 0)) { *G<u32>(r0) = (!((s32)(r2 + 4) < 0) ? t8 : r3); }
        r3 = (!((s32)(r2 + 4) < 0) ? t8 : r3);
        r1 = (!((s32)(r2 + 4) < 0) ? (r1 + 4) : r1);
        r0 = (!((s32)(r2 + 4) < 0) ? (r0 + 4) : r0);
        r2 = r2 + 4;
    }
    if (((r2 >> 1) & 1) != 0) { t9 = *G<u8>(r1); }
    if (((r2 >> 1) & 1) != 0) { t10 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 + 1) : r1)); }
    t11 = ((((r2 >> 1) & 1) != 0) ? (((((r2 >> 1) & 1) != 0) ? (r1 + 1) : r1) + 1) : ((((r2 >> 1) & 1) != 0) ? (r1 + 1) : r1));
    if (((s32)(r2 << 0x1f) < 0)) { t12 = *G<u8>(t11); }
    if (((r2 >> 1) & 1) != 0) { *G<u8>(r0) = ((((r2 >> 1) & 1) != 0) ? t9 : r3); }
    if (((r2 >> 1) & 1) != 0) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 + 1) : r0)) = ((((r2 >> 1) & 1) != 0) ? t10 : r12); }
    t13 = ((((r2 >> 1) & 1) != 0) ? (((((r2 >> 1) & 1) != 0) ? (r0 + 1) : r0) + 1) : ((((r2 >> 1) & 1) != 0) ? (r0 + 1) : r0));
    if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(t13) = (((s32)(r2 << 0x1f) < 0) ? t12 : (r2 << 0x1f)); }
    return (xr.r1 = (((s32)(r2 << 0x1f) < 0) ? (t11 + 1) : t11), (((s32)(r2 << 0x1f) < 0) ? (t13 + 1) : t13));
}

// 0x321724: machine-generated draft
GFUNC(0x321724, u32, sub_321724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (!((s32)(r2 + 4) < 0)) { t1 = *G<u32>(r1); }
    if (!((s32)(r2 + 4) < 0)) { *G<u32>(r0) = (!((s32)(r2 + 4) < 0) ? t1 : r3); }
    if ((((r2 + 4) >> 1) & 1) != 0) { t2 = *G<u8>((!((s32)(r2 + 4) < 0) ? (r1 + 4) : r1)); }
    t3 = (((((r2 + 4) >> 1) & 1) != 0) ? t2 : (!((s32)(r2 + 4) < 0) ? t1 : r3));
    t4 = (((((r2 + 4) >> 1) & 1) != 0) ? ((!((s32)(r2 + 4) < 0) ? (r1 + 4) : r1) + 1) : (!((s32)(r2 + 4) < 0) ? (r1 + 4) : r1));
    if ((((r2 + 4) >> 1) & 1) != 0) { t5 = *G<u8>(t4); }
    if (((s32)((r2 + 4) << 0x1f) < 0)) { t6 = *G<u8>((((((r2 + 4) >> 1) & 1) != 0) ? (t4 + 1) : t4)); }
    t7 = (((s32)((r2 + 4) << 0x1f) < 0) ? ((((((r2 + 4) >> 1) & 1) != 0) ? (t4 + 1) : t4) + 1) : (((((r2 + 4) >> 1) & 1) != 0) ? (t4 + 1) : t4));
    if ((((r2 + 4) >> 1) & 1) != 0) { *G<u8>((!((s32)(r2 + 4) < 0) ? (r0 + 4) : r0)) = t3; }
    t8 = (((((r2 + 4) >> 1) & 1) != 0) ? ((!((s32)(r2 + 4) < 0) ? (r0 + 4) : r0) + 1) : (!((s32)(r2 + 4) < 0) ? (r0 + 4) : r0));
    if ((((r2 + 4) >> 1) & 1) != 0) { *G<u8>(t8) = (((((r2 + 4) >> 1) & 1) != 0) ? t5 : r12); }
    if (((s32)((r2 + 4) << 0x1f) < 0)) { *G<u8>((((((r2 + 4) >> 1) & 1) != 0) ? (t8 + 1) : t8)) = (((s32)((r2 + 4) << 0x1f) < 0) ? t6 : ((r2 + 4) << 0x1f)); }
    t9 = (((s32)((r2 + 4) << 0x1f) < 0) ? ((((((r2 + 4) >> 1) & 1) != 0) ? (t8 + 1) : t8) + 1) : (((((r2 + 4) >> 1) & 1) != 0) ? (t8 + 1) : t8));
    return t9;
}

// 0x321734: machine-generated draft
GFUNC(0x321734, u32, sub_321734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    if (((r2 >> 1) & 1) != 0) { t1 = *G<u8>(r1); }
    if (((r2 >> 1) & 1) != 0) { t2 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 + 1) : r1)); }
    t3 = ((((r2 >> 1) & 1) != 0) ? (((((r2 >> 1) & 1) != 0) ? (r1 + 1) : r1) + 1) : ((((r2 >> 1) & 1) != 0) ? (r1 + 1) : r1));
    if (((s32)(r2 << 0x1f) < 0)) { t4 = *G<u8>(t3); }
    if (((r2 >> 1) & 1) != 0) { *G<u8>(r0) = ((((r2 >> 1) & 1) != 0) ? t1 : r3); }
    if (((r2 >> 1) & 1) != 0) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 + 1) : r0)) = ((((r2 >> 1) & 1) != 0) ? t2 : r12); }
    t5 = ((((r2 >> 1) & 1) != 0) ? (((((r2 >> 1) & 1) != 0) ? (r0 + 1) : r0) + 1) : ((((r2 >> 1) & 1) != 0) ? (r0 + 1) : r0));
    if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(t5) = (((s32)(r2 << 0x1f) < 0) ? t4 : (r2 << 0x1f)); }
    return (((s32)(r2 << 0x1f) < 0) ? (t5 + 1) : t5);
}

// 0x321854: machine-generated draft
GFUNC(0x321854, u32, sub_321854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_321884{};
    r3 = r0 | r1;
    r2 = r0;
    r12 = ((((r0 | r1) & 3) == 0) ? 0x1010101 : r12);
    if (((r0 | r1) & 3) == 0) {
    L_321870:
        t1 = *G<u32>(r1);
        if (uqsub8(r12, t1) == 0) { *G<u32>(r2) = t1; }
        r3 = t1;
        r1 = r1 + 4;
        r14 = uqsub8(r12, t1);
        r2 = ((uqsub8(r12, t1) == 0) ? (r2 + 4) : r2);
        if (uqsub8(r12, t1) == 0) goto L_321870;
    L_321884:
        *G<u8>(r2) = r3 & 0xff;
        cnd_321884 = (r3 & 0xff) != 0;
        r1 = r3 & 0xff;
        r2 = r2 + 1;
        r3 = (((r3 & 0xff) != 0) ? (r3 >> 8) : r3);
        if (cnd_321884) goto L_321884;
        return r0;
    }
L_321898:
    t2 = *G<u8>(r1);
    *G<u8>(r2) = t2;
    if (t2 == 0) return r0;
    r3 = t2;
    r1 = r1 + 1;
    r2 = r2 + 1;
    t3 = *G<u8>(r1);
    *G<u8>(r2) = t3;
    r3 = t3;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (t3 != 0) goto L_321898;
    return r0;
}

// 0x321858: machine-generated draft
GFUNC(0x321858, u32, sub_321858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_321884{};
    r3 = r0 | r1;
    r2 = r0;
    r12 = ((((r0 | r1) & 3) == 0) ? 0x1010101 : r12);
    if (((r0 | r1) & 3) == 0) {
    L_321870:
        t1 = *G<u32>(r1);
        if (uqsub8(r12, t1) == 0) { *G<u32>(r2) = t1; }
        r3 = t1;
        r1 = r1 + 4;
        r14 = uqsub8(r12, t1);
        r2 = ((uqsub8(r12, t1) == 0) ? (r2 + 4) : r2);
        if (uqsub8(r12, t1) == 0) goto L_321870;
    L_321884:
        *G<u8>(r2) = r3 & 0xff;
        cnd_321884 = (r3 & 0xff) != 0;
        r1 = r3 & 0xff;
        r2 = r2 + 1;
        r3 = (((r3 & 0xff) != 0) ? (r3 >> 8) : r3);
        if (cnd_321884) goto L_321884;
        return r0;
    }
L_321898:
    t2 = *G<u8>(r1);
    *G<u8>(r2) = t2;
    if (t2 == 0) return r0;
    r3 = t2;
    r1 = r1 + 1;
    r2 = r2 + 1;
    t3 = *G<u8>(r1);
    *G<u8>(r2) = t3;
    r3 = t3;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (t3 != 0) goto L_321898;
    return r0;
}

// 0x3218e8: machine-generated draft
// not decompiled yet: sub_321904
GFUNC(0x3218e8, u32, sub_3218E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321904(r0, 0, r2, r0 + 1);
}

// 0x3218ec: machine-generated draft
GFUNC(0x3218ec, u32, sub_3218EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    r3 = r0 + 1;
    goto L_321904;
L_3218f4:
    t1 = *G<u8>(r0);
    if (t1 == 0) return ((t1 == 0) ? ((r0 + 1) - r3) : (r0 + 1));
    r1 = t1;
    r0 = ((t1 == 0) ? ((r0 + 1) - r3) : (r0 + 1));
L_321904:
    r2 = (((r0 & 3) == 0) ? 0x1010101 : r2);
    if ((r0 & 3) != 0) goto L_3218f4;
L_321910:
    t2 = *G<u32>(r0);
    r1 = uqsub8(r2, t2);
    r0 = r0 + 4;
    if (uqsub8(r2, t2) == 0) goto L_321910;
    if ((r1 << 0x18) != 0) return (((r1 << 0x18) != 0) ? ((r0 - r3) - 3) : (r0 - r3));
    r2 = r1 << 0x18;
    r0 = (((r1 << 0x18) != 0) ? ((r0 - r3) - 3) : (r0 - r3));
    if ((r1 << 0x10) != 0) return (((r1 << 0x10) != 0) ? (r0 - 2) : r0);
    r2 = r1 << 0x10;
    r0 = (((r1 << 0x10) != 0) ? (r0 - 2) : r0);
    return (((r1 << 8) != 0) ? (r0 - 1) : r0);
}

// 0x3218f4: machine-generated draft
EXTRA_RESULTS(0x3218f4, 2)
GFUNC(0x3218f4, u32, sub_3218F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
L_3218f4:
    t1 = *G<u8>(r0);
    if (t1 == 0) return (xr.r1 = t1, ((t1 == 0) ? ((r0 + 1) - r3) : (r0 + 1)));
    r1 = t1;
    r0 = ((t1 == 0) ? ((r0 + 1) - r3) : (r0 + 1));
    r2 = (((r0 & 3) == 0) ? 0x1010101 : r2);
    if ((r0 & 3) != 0) goto L_3218f4;
L_321910:
    t2 = *G<u32>(r0);
    r1 = uqsub8(r2, t2);
    r0 = r0 + 4;
    if (uqsub8(r2, t2) == 0) goto L_321910;
    if ((r1 << 0x18) != 0) return (xr.r1 = r1, (((r1 << 0x18) != 0) ? ((r0 - r3) - 3) : (r0 - r3)));
    r2 = r1 << 0x18;
    r0 = (((r1 << 0x18) != 0) ? ((r0 - r3) - 3) : (r0 - r3));
    if ((r1 << 0x10) != 0) return (xr.r1 = r1, (((r1 << 0x10) != 0) ? (r0 - 2) : r0));
    r2 = r1 << 0x10;
    r0 = (((r1 << 0x10) != 0) ? (r0 - 2) : r0);
    return (xr.r1 = r1 << 8, (((r1 << 8) != 0) ? (r0 - 1) : r0));
}

// 0x321904: machine-generated draft
// not decompiled yet: sub_3218F4
EXTRA_RESULTS(0x321904, 2)
GFUNC(0x321904, u32, sub_321904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if ((r0 & 3) != 0) return sub_3218F4(r0, 0, (((r0 & 3) == 0) ? 0x1010101 : r2), r3);
    r2 = (((r0 & 3) == 0) ? 0x1010101 : r2);
L_321910:
    t1 = *G<u32>(r0);
    r1 = uqsub8(r2, t1);
    r0 = r0 + 4;
    if (uqsub8(r2, t1) == 0) goto L_321910;
    if ((r1 << 0x18) != 0) return (xr.r1 = r1, (((r1 << 0x18) != 0) ? ((r0 - r3) - 3) : (r0 - r3)));
    r2 = r1 << 0x18;
    r0 = (((r1 << 0x18) != 0) ? ((r0 - r3) - 3) : (r0 - r3));
    if ((r1 << 0x10) != 0) return (xr.r1 = r1, (((r1 << 0x10) != 0) ? (r0 - 2) : r0));
    r2 = r1 << 0x10;
    r0 = (((r1 << 0x10) != 0) ? (r0 - 2) : r0);
    return (xr.r1 = r1 << 8, (((r1 << 8) != 0) ? (r0 - 1) : r0));
}

// 0x3219cc: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x3219cc, u32, sub_3219CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(0x540978);
    r1 = 0x540978;
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x18);
        t3 = *G<u8>(r1 + 2);
        t4 = (u32)sub_320294(t2 + 0x58, 0, 0, r3);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t6 = (u32)sub_320194(t2, r0, 4, t3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t7 = (u32)sub_320240(t2 + 0x58);
        t8 = xr.r1;
        r5 = t6;
        r8 = r0;
        r6 = 0;
        r4 = t2 + 0x58;
        r10 = t3;
        r9 = 4;
        r7 = 0;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t6;
    }
    return r0;
}

// 0x321aa0: machine-generated draft
// not decompiled yet: sub_2FA6C4, sub_320240, sub_320260, sub_320294
GFUNC(0x321aa0, u32, sub_321AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = (u32)sub_2FA6C4(r0, 0, 0, r3, f0, f1);
    if (t1 == 0) return t1;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    t2 = *G<u32>(0x540990);
    t3 = (u32)sub_320294(t2 + 0x58, 0, 0, r3);
    t5 = (u32)sub_320260(t2, r0);
    return sub_320240(t2 + 0x58);
}

// 0x321ab0: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294
EXTRA_RESULTS(0x321ab0, 2)
GFUNC(0x321ab0, u32, sub_321AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    if (r0 == 0) return (xr.r1 = r1, r0);
    t1 = *G<u32>(0x540990);
    t2 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    t4 = (u32)sub_320260(t1, r0);
    return sub_320240(t1 + 0x58);
}

// 0x321b64: machine-generated draft
EXTRA_RESULTS(0x321b64, 2)
GFUNC(0x321b64, u32, sub_321B64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r3 = r2 - 0x20;
    if (((s32)(r2 - 0x20) < 0)) {
        return (xr.r1 = lslr(r1, r2) | lsrr(r0, (0x20 - r2)), lslr(r0, r2));
    }
    return (xr.r1 = lslr(r0, r3), 0);
}

// 0x321e50: machine-generated draft
// not decompiled yet: sub_13974C
EXTRA_RESULTS(0x321e50, 2)
GFUNC(0x321e50, u32, sub_321E50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool fc_321e74_hs{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (r0 >> 0xc) - (((r0 >> 0x10) >= (r1 << 8)) ? ((r1 << 8) << 8) : (r1 << 8));
    t2 = (r0 >> 0xc) < (((r0 >> 0x10) >= (r1 << 8)) ? ((r1 << 8) << 8) : (r1 << 8));
    r3 = t1;
    r2 = (((r0 >> 0x10) >= (r1 << 8)) ? ((r2 | 0xff000000) | 0xff0000) : (r2 | 0xff000000));
    r1 = (((r0 >> 0x10) >= (r1 << 8)) ? ((r1 << 8) << 8) : (r1 << 8));
    if (t2 != 0) goto L_321ea8;
    fc_321e74_hs = 0 >= r1;
    r3 = 0 - r1;
    if (0 >= r1) goto L_322038;
L_321e74:
    t3 = (((r0 >> 0xf) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? (r0 - ((fc_321e74_hs ? (r1 >> 8) : r1) << 0xf)) : r0);
    t4 = (r2 + r2) + (((r0 >> 0xf) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t5 = (((t3 >> 0xe) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? (t3 - ((fc_321e74_hs ? (r1 >> 8) : r1) << 0xe)) : t3);
    t6 = (t4 + t4) + (((t3 >> 0xe) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t7 = (((t5 >> 0xd) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? (t5 - ((fc_321e74_hs ? (r1 >> 8) : r1) << 0xd)) : t5);
    t8 = (t6 + t6) + (((t5 >> 0xd) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t9 = (((t7 >> 0xc) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? (t7 - ((fc_321e74_hs ? (r1 >> 8) : r1) << 0xc)) : t7);
    t10 = (t8 + t8) + (((t7 >> 0xc) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    r3 = (t7 >> 0xc) - (fc_321e74_hs ? (r1 >> 8) : r1);
    r0 = t9;
    r2 = t10;
    r1 = (fc_321e74_hs ? (r1 >> 8) : r1);
L_321ea8:
    t11 = ((((((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0) >> 0xa) >= r1) ? ((((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0) - (r1 << 0xa)) : (((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0));
    t12 = (((r2 + r2) + (((r0 >> 0xb) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 0xb) >= r1) ? 1 : 0))) + ((((((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0) >> 0xa) >= r1) ? 1 : 0);
    t13 = ((((((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11) >> 8) >= r1) ? ((((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11) - (r1 << 8)) : (((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11));
    t14 = (((t12 + t12) + (((t11 >> 9) >= r1) ? 1 : 0)) + ((t12 + t12) + (((t11 >> 9) >= r1) ? 1 : 0))) + ((((((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11) >> 8) >= r1) ? 1 : 0);
    fc_321e74_hs = ((u64)((t12 + t12) + (((t11 >> 9) >= r1) ? 1 : 0)) + ((t12 + t12) + (((t11 >> 9) >= r1) ? 1 : 0)) + (((((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11) >> 8) >= r1 ? 1 : 0) >> 32 != 0);
    r3 = ((((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11) >> 8) - r1;
    r0 = t13;
    r2 = t14;
    if (((u64)((t12 + t12) + (((t11 >> 9) >= r1) ? 1 : 0)) + ((t12 + t12) + (((t11 >> 9) >= r1) ? 1 : 0)) + (((((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11) >> 8) >= r1 ? 1 : 0) >> 32 != 0)) goto L_321e74;
    t15 = ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? ((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) - (r1 << 6)) : (((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0));
    t16 = (((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0))) + ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? 1 : 0);
    t17 = ((((((t15 >> 5) >= r1) ? (t15 - (r1 << 5)) : t15) >> 4) >= r1) ? ((((t15 >> 5) >= r1) ? (t15 - (r1 << 5)) : t15) - (r1 << 4)) : (((t15 >> 5) >= r1) ? (t15 - (r1 << 5)) : t15));
    t18 = (((t16 + t16) + (((t15 >> 5) >= r1) ? 1 : 0)) + ((t16 + t16) + (((t15 >> 5) >= r1) ? 1 : 0))) + ((((((t15 >> 5) >= r1) ? (t15 - (r1 << 5)) : t15) >> 4) >= r1) ? 1 : 0);
    t19 = ((((((t17 >> 3) >= r1) ? (t17 - (r1 << 3)) : t17) >> 2) >= r1) ? ((((t17 >> 3) >= r1) ? (t17 - (r1 << 3)) : t17) - (r1 << 2)) : (((t17 >> 3) >= r1) ? (t17 - (r1 << 3)) : t17));
    t20 = (((t18 + t18) + (((t17 >> 3) >= r1) ? 1 : 0)) + ((t18 + t18) + (((t17 >> 3) >= r1) ? 1 : 0))) + ((((((t17 >> 3) >= r1) ? (t17 - (r1 << 3)) : t17) >> 2) >= r1) ? 1 : 0);
    t21 = (((((t19 >> 1) >= r1) ? (t19 - (r1 << 1)) : t19) < r1) ? (((t19 >> 1) >= r1) ? (t19 - (r1 << 1)) : t19) : ((((t19 >> 1) >= r1) ? (t19 - (r1 << 1)) : t19) - r1));
    t22 = (((t20 + t20) + (((t19 >> 1) >= r1) ? 1 : 0)) + ((t20 + t20) + (((t19 >> 1) >= r1) ? 1 : 0))) + (((((t19 >> 1) >= r1) ? (t19 - (r1 << 1)) : t19) >= r1) ? 1 : 0);
    return (xr.r1 = t21, t22);
L_322038:
    *G<u32>(fr + 0) = r0;
    t23 = (u32)sub_13974C(0);
    return (xr.r1 = r1, t23);
}

// 0x321e74: machine-generated draft
EXTRA_RESULTS(0x321e74, 2)
GFUNC(0x321e74, u32, sub_321E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_321e74{}, fc_321e74_hs{}, nfc_321e74_hs{};
L_321e74:
    t1 = (((r0 >> 0xf) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? (r0 - ((fc_321e74_hs ? (r1 >> 8) : r1) << 0xf)) : r0);
    t2 = (r2 + r2) + (((r0 >> 0xf) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t3 = (((t1 >> 0xe) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? (t1 - ((fc_321e74_hs ? (r1 >> 8) : r1) << 0xe)) : t1);
    t4 = (t2 + t2) + (((t1 >> 0xe) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t5 = (((t3 >> 0xd) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? (t3 - ((fc_321e74_hs ? (r1 >> 8) : r1) << 0xd)) : t3);
    t6 = (t4 + t4) + (((t3 >> 0xd) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t7 = (((t5 >> 0xc) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? (t5 - ((fc_321e74_hs ? (r1 >> 8) : r1) << 0xc)) : t5);
    t8 = (t6 + t6) + (((t5 >> 0xc) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t9 = (((t7 >> 0xb) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? (t7 - ((fc_321e74_hs ? (r1 >> 8) : r1) << 0xb)) : t7);
    t10 = (t8 + t8) + (((t7 >> 0xb) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t11 = (((t9 >> 0xa) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? (t9 - ((fc_321e74_hs ? (r1 >> 8) : r1) << 0xa)) : t9);
    t12 = (t10 + t10) + (((t9 >> 0xa) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t13 = (((t11 >> 9) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? (t11 - ((fc_321e74_hs ? (r1 >> 8) : r1) << 9)) : t11);
    t14 = (t12 + t12) + (((t11 >> 9) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t15 = (((t13 >> 8) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? (t13 - ((fc_321e74_hs ? (r1 >> 8) : r1) << 8)) : t13);
    t16 = (t14 + t14) + (((t13 >> 8) >= (fc_321e74_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    cnd_321e74 = ((u64)t14 + t14 + ((t13 >> 8) >= (fc_321e74_hs ? (r1 >> 8) : r1) ? 1 : 0) >> 32 != 0);
    nfc_321e74_hs = ((u64)t14 + t14 + ((t13 >> 8) >= (fc_321e74_hs ? (r1 >> 8) : r1) ? 1 : 0) >> 32 != 0);
    r3 = (t13 >> 8) - (fc_321e74_hs ? (r1 >> 8) : r1);
    r0 = t15;
    r2 = t16;
    r1 = (fc_321e74_hs ? (r1 >> 8) : r1);
    fc_321e74_hs = nfc_321e74_hs;
    if (cnd_321e74) goto L_321e74;
    t17 = ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? ((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) - (r1 << 6)) : (((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0));
    t18 = (((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0))) + ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? 1 : 0);
    t19 = ((((((t17 >> 5) >= r1) ? (t17 - (r1 << 5)) : t17) >> 4) >= r1) ? ((((t17 >> 5) >= r1) ? (t17 - (r1 << 5)) : t17) - (r1 << 4)) : (((t17 >> 5) >= r1) ? (t17 - (r1 << 5)) : t17));
    t20 = (((t18 + t18) + (((t17 >> 5) >= r1) ? 1 : 0)) + ((t18 + t18) + (((t17 >> 5) >= r1) ? 1 : 0))) + ((((((t17 >> 5) >= r1) ? (t17 - (r1 << 5)) : t17) >> 4) >= r1) ? 1 : 0);
    t21 = ((((((t19 >> 3) >= r1) ? (t19 - (r1 << 3)) : t19) >> 2) >= r1) ? ((((t19 >> 3) >= r1) ? (t19 - (r1 << 3)) : t19) - (r1 << 2)) : (((t19 >> 3) >= r1) ? (t19 - (r1 << 3)) : t19));
    t22 = (((t20 + t20) + (((t19 >> 3) >= r1) ? 1 : 0)) + ((t20 + t20) + (((t19 >> 3) >= r1) ? 1 : 0))) + ((((((t19 >> 3) >= r1) ? (t19 - (r1 << 3)) : t19) >> 2) >= r1) ? 1 : 0);
    t23 = (((((t21 >> 1) >= r1) ? (t21 - (r1 << 1)) : t21) < r1) ? (((t21 >> 1) >= r1) ? (t21 - (r1 << 1)) : t21) : ((((t21 >> 1) >= r1) ? (t21 - (r1 << 1)) : t21) - r1));
    t24 = (((t22 + t22) + (((t21 >> 1) >= r1) ? 1 : 0)) + ((t22 + t22) + (((t21 >> 1) >= r1) ? 1 : 0))) + (((((t21 >> 1) >= r1) ? (t21 - (r1 << 1)) : t21) >= r1) ? 1 : 0);
    return (xr.r1 = t23, t24);
}

// 0x321e78: machine-generated draft
// not decompiled yet: sub_321E74
EXTRA_RESULTS(0x321e78, 2)
GFUNC(0x321e78, u32, sub_321E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = ((((((r0 >> 0xf) >= r1) ? (r0 - (r1 << 0xf)) : r0) >> 0xe) >= r1) ? ((((r0 >> 0xf) >= r1) ? (r0 - (r1 << 0xf)) : r0) - (r1 << 0xe)) : (((r0 >> 0xf) >= r1) ? (r0 - (r1 << 0xf)) : r0));
    t2 = (((r2 + r2) + (((r0 >> 0xf) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 0xf) >= r1) ? 1 : 0))) + ((((((r0 >> 0xf) >= r1) ? (r0 - (r1 << 0xf)) : r0) >> 0xe) >= r1) ? 1 : 0);
    t3 = ((((((t1 >> 0xd) >= r1) ? (t1 - (r1 << 0xd)) : t1) >> 0xc) >= r1) ? ((((t1 >> 0xd) >= r1) ? (t1 - (r1 << 0xd)) : t1) - (r1 << 0xc)) : (((t1 >> 0xd) >= r1) ? (t1 - (r1 << 0xd)) : t1));
    t4 = (((t2 + t2) + (((t1 >> 0xd) >= r1) ? 1 : 0)) + ((t2 + t2) + (((t1 >> 0xd) >= r1) ? 1 : 0))) + ((((((t1 >> 0xd) >= r1) ? (t1 - (r1 << 0xd)) : t1) >> 0xc) >= r1) ? 1 : 0);
    t5 = ((((((t3 >> 0xb) >= r1) ? (t3 - (r1 << 0xb)) : t3) >> 0xa) >= r1) ? ((((t3 >> 0xb) >= r1) ? (t3 - (r1 << 0xb)) : t3) - (r1 << 0xa)) : (((t3 >> 0xb) >= r1) ? (t3 - (r1 << 0xb)) : t3));
    t6 = (((t4 + t4) + (((t3 >> 0xb) >= r1) ? 1 : 0)) + ((t4 + t4) + (((t3 >> 0xb) >= r1) ? 1 : 0))) + ((((((t3 >> 0xb) >= r1) ? (t3 - (r1 << 0xb)) : t3) >> 0xa) >= r1) ? 1 : 0);
    t7 = ((((((t5 >> 9) >= r1) ? (t5 - (r1 << 9)) : t5) >> 8) >= r1) ? ((((t5 >> 9) >= r1) ? (t5 - (r1 << 9)) : t5) - (r1 << 8)) : (((t5 >> 9) >= r1) ? (t5 - (r1 << 9)) : t5));
    t8 = (((t6 + t6) + (((t5 >> 9) >= r1) ? 1 : 0)) + ((t6 + t6) + (((t5 >> 9) >= r1) ? 1 : 0))) + ((((((t5 >> 9) >= r1) ? (t5 - (r1 << 9)) : t5) >> 8) >= r1) ? 1 : 0);
    if (((u64)((t6 + t6) + (((t5 >> 9) >= r1) ? 1 : 0)) + ((t6 + t6) + (((t5 >> 9) >= r1) ? 1 : 0)) + (((((t5 >> 9) >= r1) ? (t5 - (r1 << 9)) : t5) >> 8) >= r1 ? 1 : 0) >> 32 != 0)) return sub_321E74(t7, r1, t8);
    r3 = ((((t5 >> 9) >= r1) ? (t5 - (r1 << 9)) : t5) >> 8) - r1;
    r0 = t7;
    r2 = t8;
    t9 = ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? ((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) - (r1 << 6)) : (((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0));
    t10 = (((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0))) + ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? 1 : 0);
    t11 = ((((((t9 >> 5) >= r1) ? (t9 - (r1 << 5)) : t9) >> 4) >= r1) ? ((((t9 >> 5) >= r1) ? (t9 - (r1 << 5)) : t9) - (r1 << 4)) : (((t9 >> 5) >= r1) ? (t9 - (r1 << 5)) : t9));
    t12 = (((t10 + t10) + (((t9 >> 5) >= r1) ? 1 : 0)) + ((t10 + t10) + (((t9 >> 5) >= r1) ? 1 : 0))) + ((((((t9 >> 5) >= r1) ? (t9 - (r1 << 5)) : t9) >> 4) >= r1) ? 1 : 0);
    t13 = ((((((t11 >> 3) >= r1) ? (t11 - (r1 << 3)) : t11) >> 2) >= r1) ? ((((t11 >> 3) >= r1) ? (t11 - (r1 << 3)) : t11) - (r1 << 2)) : (((t11 >> 3) >= r1) ? (t11 - (r1 << 3)) : t11));
    t14 = (((t12 + t12) + (((t11 >> 3) >= r1) ? 1 : 0)) + ((t12 + t12) + (((t11 >> 3) >= r1) ? 1 : 0))) + ((((((t11 >> 3) >= r1) ? (t11 - (r1 << 3)) : t11) >> 2) >= r1) ? 1 : 0);
    t15 = (((((t13 >> 1) >= r1) ? (t13 - (r1 << 1)) : t13) < r1) ? (((t13 >> 1) >= r1) ? (t13 - (r1 << 1)) : t13) : ((((t13 >> 1) >= r1) ? (t13 - (r1 << 1)) : t13) - r1));
    t16 = (((t14 + t14) + (((t13 >> 1) >= r1) ? 1 : 0)) + ((t14 + t14) + (((t13 >> 1) >= r1) ? 1 : 0))) + (((((t13 >> 1) >= r1) ? (t13 - (r1 << 1)) : t13) >= r1) ? 1 : 0);
    return (xr.r1 = t15, t16);
}

// 0x321ea8: machine-generated draft
// not decompiled yet: sub_321E74
EXTRA_RESULTS(0x321ea8, 2)
GFUNC(0x321ea8, u32, sub_321EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = ((((((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0) >> 0xa) >= r1) ? ((((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0) - (r1 << 0xa)) : (((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0));
    t2 = (((r2 + r2) + (((r0 >> 0xb) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 0xb) >= r1) ? 1 : 0))) + ((((((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0) >> 0xa) >= r1) ? 1 : 0);
    t3 = ((((((t1 >> 9) >= r1) ? (t1 - (r1 << 9)) : t1) >> 8) >= r1) ? ((((t1 >> 9) >= r1) ? (t1 - (r1 << 9)) : t1) - (r1 << 8)) : (((t1 >> 9) >= r1) ? (t1 - (r1 << 9)) : t1));
    t4 = (((t2 + t2) + (((t1 >> 9) >= r1) ? 1 : 0)) + ((t2 + t2) + (((t1 >> 9) >= r1) ? 1 : 0))) + ((((((t1 >> 9) >= r1) ? (t1 - (r1 << 9)) : t1) >> 8) >= r1) ? 1 : 0);
    if (((u64)((t2 + t2) + (((t1 >> 9) >= r1) ? 1 : 0)) + ((t2 + t2) + (((t1 >> 9) >= r1) ? 1 : 0)) + (((((t1 >> 9) >= r1) ? (t1 - (r1 << 9)) : t1) >> 8) >= r1 ? 1 : 0) >> 32 != 0)) return sub_321E74(t3, r1, t4);
    r3 = ((((t1 >> 9) >= r1) ? (t1 - (r1 << 9)) : t1) >> 8) - r1;
    r0 = t3;
    r2 = t4;
    t5 = ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? ((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) - (r1 << 6)) : (((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0));
    t6 = (((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0))) + ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? 1 : 0);
    t7 = ((((((t5 >> 5) >= r1) ? (t5 - (r1 << 5)) : t5) >> 4) >= r1) ? ((((t5 >> 5) >= r1) ? (t5 - (r1 << 5)) : t5) - (r1 << 4)) : (((t5 >> 5) >= r1) ? (t5 - (r1 << 5)) : t5));
    t8 = (((t6 + t6) + (((t5 >> 5) >= r1) ? 1 : 0)) + ((t6 + t6) + (((t5 >> 5) >= r1) ? 1 : 0))) + ((((((t5 >> 5) >= r1) ? (t5 - (r1 << 5)) : t5) >> 4) >= r1) ? 1 : 0);
    t9 = ((((((t7 >> 3) >= r1) ? (t7 - (r1 << 3)) : t7) >> 2) >= r1) ? ((((t7 >> 3) >= r1) ? (t7 - (r1 << 3)) : t7) - (r1 << 2)) : (((t7 >> 3) >= r1) ? (t7 - (r1 << 3)) : t7));
    t10 = (((t8 + t8) + (((t7 >> 3) >= r1) ? 1 : 0)) + ((t8 + t8) + (((t7 >> 3) >= r1) ? 1 : 0))) + ((((((t7 >> 3) >= r1) ? (t7 - (r1 << 3)) : t7) >> 2) >= r1) ? 1 : 0);
    t11 = (((((t9 >> 1) >= r1) ? (t9 - (r1 << 1)) : t9) < r1) ? (((t9 >> 1) >= r1) ? (t9 - (r1 << 1)) : t9) : ((((t9 >> 1) >= r1) ? (t9 - (r1 << 1)) : t9) - r1));
    t12 = (((t10 + t10) + (((t9 >> 1) >= r1) ? 1 : 0)) + ((t10 + t10) + (((t9 >> 1) >= r1) ? 1 : 0))) + (((((t9 >> 1) >= r1) ? (t9 - (r1 << 1)) : t9) >= r1) ? 1 : 0);
    return (xr.r1 = t11, t12);
}

// 0x321edc: machine-generated draft
EXTRA_RESULTS(0x321edc, 2)
GFUNC(0x321edc, u32, sub_321EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? ((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) - (r1 << 6)) : (((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0));
    t2 = (((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0))) + ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? 1 : 0);
    t3 = ((((((t1 >> 5) >= r1) ? (t1 - (r1 << 5)) : t1) >> 4) >= r1) ? ((((t1 >> 5) >= r1) ? (t1 - (r1 << 5)) : t1) - (r1 << 4)) : (((t1 >> 5) >= r1) ? (t1 - (r1 << 5)) : t1));
    t4 = (((t2 + t2) + (((t1 >> 5) >= r1) ? 1 : 0)) + ((t2 + t2) + (((t1 >> 5) >= r1) ? 1 : 0))) + ((((((t1 >> 5) >= r1) ? (t1 - (r1 << 5)) : t1) >> 4) >= r1) ? 1 : 0);
    t5 = ((((((t3 >> 3) >= r1) ? (t3 - (r1 << 3)) : t3) >> 2) >= r1) ? ((((t3 >> 3) >= r1) ? (t3 - (r1 << 3)) : t3) - (r1 << 2)) : (((t3 >> 3) >= r1) ? (t3 - (r1 << 3)) : t3));
    t6 = (((t4 + t4) + (((t3 >> 3) >= r1) ? 1 : 0)) + ((t4 + t4) + (((t3 >> 3) >= r1) ? 1 : 0))) + ((((((t3 >> 3) >= r1) ? (t3 - (r1 << 3)) : t3) >> 2) >= r1) ? 1 : 0);
    t7 = (((((t5 >> 1) >= r1) ? (t5 - (r1 << 1)) : t5) < r1) ? (((t5 >> 1) >= r1) ? (t5 - (r1 << 1)) : t5) : ((((t5 >> 1) >= r1) ? (t5 - (r1 << 1)) : t5) - r1));
    t8 = (((t6 + t6) + (((t5 >> 1) >= r1) ? 1 : 0)) + ((t6 + t6) + (((t5 >> 1) >= r1) ? 1 : 0))) + (((((t5 >> 1) >= r1) ? (t5 - (r1 << 1)) : t5) >= r1) ? 1 : 0);
    return (xr.r1 = t7, t8);
}

// 0x321f00: machine-generated draft
EXTRA_RESULTS(0x321f00, 2)
GFUNC(0x321f00, u32, sub_321F00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = ((((((r0 >> 4) >= r1) ? (r0 - (r1 << 4)) : r0) >> 3) >= r1) ? ((((r0 >> 4) >= r1) ? (r0 - (r1 << 4)) : r0) - (r1 << 3)) : (((r0 >> 4) >= r1) ? (r0 - (r1 << 4)) : r0));
    t2 = (((r2 + r2) + (((r0 >> 4) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 4) >= r1) ? 1 : 0))) + ((((((r0 >> 4) >= r1) ? (r0 - (r1 << 4)) : r0) >> 3) >= r1) ? 1 : 0);
    t3 = ((((((t1 >> 2) >= r1) ? (t1 - (r1 << 2)) : t1) >> 1) >= r1) ? ((((t1 >> 2) >= r1) ? (t1 - (r1 << 2)) : t1) - (r1 << 1)) : (((t1 >> 2) >= r1) ? (t1 - (r1 << 2)) : t1));
    t4 = (((t2 + t2) + (((t1 >> 2) >= r1) ? 1 : 0)) + ((t2 + t2) + (((t1 >> 2) >= r1) ? 1 : 0))) + ((((((t1 >> 2) >= r1) ? (t1 - (r1 << 2)) : t1) >> 1) >= r1) ? 1 : 0);
    return (xr.r1 = ((t3 < r1) ? t3 : (t3 - r1)), (t4 + t4) + ((t3 >= r1) ? 1 : 0));
}

// 0x321f24: machine-generated draft
EXTRA_RESULTS(0x321f24, 2)
GFUNC(0x321f24, u32, sub_321F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (((((r0 >> 1) >= r1) ? (r0 - (r1 << 1)) : r0) < r1) ? (((r0 >> 1) >= r1) ? (r0 - (r1 << 1)) : r0) : ((((r0 >> 1) >= r1) ? (r0 - (r1 << 1)) : r0) - r1));
    t2 = (((r2 + r2) + (((r0 >> 1) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 1) >= r1) ? 1 : 0))) + (((((r0 >> 1) >= r1) ? (r0 - (r1 << 1)) : r0) >= r1) ? 1 : 0);
    return (xr.r1 = t1, t2);
}

// 0x322048: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294
GFUNC(0x322048, u32, sub_322048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    if (r1 == 0) return r1;
    r0 = r1;
    t1 = *G<u32>(0x54d268);
    t2 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    t4 = (u32)sub_320260(t1, r0);
    return sub_320240(t1 + 0x58);
}

// 0x322058: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294
GFUNC(0x322058, u32, sub_322058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    if (r0 == 0) return r0;
    t1 = *G<u32>(0x54d268);
    t2 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    t4 = (u32)sub_320260(t1, r0);
    return sub_320240(t1 + 0x58);
}

// 0x3222ec: machine-generated draft
GFUNC(0x3222ec, u32, sub_3222EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x60acc8;
}

// 0x32270c: machine-generated draft
GFUNC(0x32270c, u32, sub_32270C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(fr + 4);
    t2 = *G<u32>(fr + 0);
    t3 = (((t2 | ((t1 << 1) << 0xb)) != 0) ? 4 : (t2 | ((t1 << 1) << 0xb)));
    t4 = ((0x7ff == ((t1 << 1) >> 0x15)) ? (((((t1 << 1) >> 0x15) != 0) ? (t3 | 1) : t3) | 2) : ((((t1 << 1) >> 0x15) != 0) ? (t3 | 1) : t3));
    return ((t4 == 1) ? 5 : t4);
}

// 0x322a90: machine-generated draft
// not decompiled yet: sub_3222EC
GFUNC(0x322a90, u32, sub_322A90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3222EC();
    return t1 + 4;
}

// 0x322ab0: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x322ab0, u32, sub_322AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x54d268);
    t2 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_320194(t1, r1 * r2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = (u32)sub_320240(t1 + 0x58);
    return t4;
}

// 0x322ab8: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x322ab8, u32, sub_322AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x54d268);
    t2 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_320194(t1, r0, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = (u32)sub_320240(t1 + 0x58);
    return t4;
}

// 0x322b48: machine-generated draft
// not decompiled yet: sub_12F5F8
EXTRA_RESULTS(0x322b48, 2)
GFUNC(0x322b48, u32, sub_322B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x322b4c: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294
GFUNC(0x322b4c, u32, sub_322B4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    if (r0 == 0) return r0;
    t1 = *G<u32>(0x540990);
    t2 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    t4 = (u32)sub_320260(t1, r0);
    return sub_320240(t1 + 0x58);
}
