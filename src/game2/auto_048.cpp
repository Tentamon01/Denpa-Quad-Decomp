// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x289230: machine-generated draft
// not decompiled yet: sub_12F270, sub_312480, sub_312498
EXTRA_RESULTS(0x289230, 2)
GFUNC(0x289230, u32, sub_289230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_289258{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(0x5ab698);
    r4 = r0;
    r6 = 0x5ab698;
    r12 = t2;
    r0 = t1;
    if ((t1 + 2) != 0) {
        if ((r0 + 1) == 0) goto L_2892e4;
        cnd_289258 = r0 == 0;
        r0 = ((r0 == 0) ? 0xffffffff : r0);
        if (cnd_289258) goto L_28930c;
        if (r0 != 1) goto L_2892dc;
        t3 = (u32)sub_12F270(r4 + 4, 0, 0, r3);
        t4 = xr.r1;
        r5 = r4 + 4;
        r0 = 0xfffffffe;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_28927c:
        t5 = *G<u32>(r4);
        *G<u32>(r4) = r0;
        r1 = t5;
        r3 = 0;
        if (0 != 0) goto L_28927c;
        t6 = *G<u32>(r6);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t7 = (u32)sub_312480(t6, r4, 0, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        return sub_312498(r5);
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t9 = (u32)sub_312480(r12, r4, 0, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t10 = xr.r1;
    r2 = 0;
    r1 = t10;
    r0 = t9;
    r4 = 0;
    r3 = 0;
    r14 = 0;
L_2892dc:
    return (xr.r1 = r1, r0);
L_2892e4:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t11 = (u32)sub_312480(r12, r4, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t12 = xr.r1;
    return (xr.r1 = t12, t11);
L_28930c:
    t13 = *G<u32>(r4);
    *G<u32>(r4) = r0;
    r1 = t13;
    r2 = 0;
    if (0 != 0) goto L_28930c;
    return (xr.r1 = r1, r0);
}

// 0x289328: machine-generated draft
// not decompiled yet: sub_37E6F0
GFUNC(0x289328, u32, sub_289328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t19{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xc);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x34); }
    r5 = r0;
    r6 = 0;
    r4 = t1;
    r2 = ((t1 != 0) ? t2 : r2);
    r0 = ((t1 != 0) ? (t1 + 8) : ((t1 == 0) ? 0xd8607008 : r0));
    if (t1 != 0) {
        t3 = (u32)sub_37E6F0(r0, r5 + 0x38, r2);
        r1 = (((s32)(t3 & 0x80000000) >= (s32)0) ? (r4 + 8) : (t3 & 0x80000000));
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)(t3 & 0x80000000) >= (s32)0) {
            t6 = vcall(r5, 0, r1, *G<u32>(*G<u32>(r5)), r3);
            r0 = t6 & 0x80000000;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t6;
            if (!((s32)(t6 & 0x80000000) < 0)) goto L_28939c;
            t7 = *G<u32>(r4 + 8);
            r0 = t7;
            r4 = r4 + 8;
            if (t7 != 0) {
                t8 = os_close(r0);
                *G<u32>(r4) = r6;
                r0 = t8;
            }
            r0 = r7;
        }
    }
    return r0;
L_28939c:
    t9 = *G<u32>(r5 + 0xc);
    r0 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r0);
        if (t10 == r0) { *G<u32>(r5 + 0xc) = r6; }
        r2 = t10;
        if (t10 != r0) {
            *G<u32>(r5 + 0xc) = *G<u32>(r0 + 4);
            t12 = *G<u32>(r0);
            *G<u32>(*G<u32>(r0 + 4)) = t12;
            t14 = *G<u32>(r0);
            t15 = *G<u32>(r0 + 4);
            *G<u32>(t14 + 4) = t15;
            r1 = t14;
            r2 = t15;
        }
        *G<u32>(r0 + 4) = r6;
        *G<u32>(r0) = r6;
    }
    *G<u32>(r5 + 0x28) = *G<u32>(r5 + 0x28) - 1;
    t17 = *G<u32>(r5 + 8);
    r0 = t17;
    if (t17 == 0) goto L_28941c;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t19 = *G<u32>(r0);
    *G<u32>(r4) = t19;
    *G<u32>(r0) = r4;
    r1 = t19;
L_289408:
    *G<u32>(r5 + 0x2c) = *G<u32>(r5 + 0x2c) + 1;
    return 0;
L_28941c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r5 + 8) = r4;
    goto L_289408;
}

// 0x289430: machine-generated draft
// not decompiled yet: sub_30BEF8
GFUNC(0x289430, u32, sub_289430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    bool cnd_289450{};
    if (r2 == 0) return r0;
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r8 = 0;
L_289450:
    t1 = *G<u32>(r4 + 0x44);
    t2 = (u32)sub_30BEF8((r4 + 4) + t1, r7, (((0x40 - t1) > r6) ? r6 : (0x40 - t1)), r3);
    t3 = *G<u32>(r4 + 0x44);
    *G<u32>(r4 + 0x44) = t3 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    cnd_289450 = (t3 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1))) < 0x40;
    r1 = 0;
    r0 = t3 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    r5 = (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r7 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    r6 = r6 - (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    if (!(cnd_289450)) {
        t6 = vcall(r4, 7, *G<u32>(*G<u32>(r4) + 0x1c), r2, r3);
        *G<u32>(r4 + 0x44) = r8;
        t7 = *G<u32>(r4 + 0x48);
        *G<u32>(r4 + 0x48) = t7 + 1;
        r0 = t7 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t7 + 1) == 0) {
            t8 = *G<u32>(r4 + 0x4c);
            *G<u32>(r4 + 0x4c) = t8 + 1;
            r0 = t8 + 1;
        }
    }
    if (r6 != 0) goto L_289450;
    return r0;
}

// 0x289434: machine-generated draft
// not decompiled yet: sub_30BEF8
GFUNC(0x289434, u32, sub_289434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    bool cnd_289450{};
    if (r2 == 0) return r0;
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r8 = 0;
L_289450:
    t1 = *G<u32>(r4 + 0x44);
    t2 = (u32)sub_30BEF8((r4 + 4) + t1, r7, (((0x40 - t1) > r6) ? r6 : (0x40 - t1)), r3);
    t3 = *G<u32>(r4 + 0x44);
    *G<u32>(r4 + 0x44) = t3 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    cnd_289450 = (t3 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1))) < 0x40;
    r1 = 0;
    r0 = t3 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    r5 = (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r7 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    r6 = r6 - (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    if (!(cnd_289450)) {
        t6 = vcall(r4, 7, *G<u32>(*G<u32>(r4) + 0x1c), r2, r3);
        *G<u32>(r4 + 0x44) = r8;
        t7 = *G<u32>(r4 + 0x48);
        *G<u32>(r4 + 0x48) = t7 + 1;
        r0 = t7 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t7 + 1) == 0) {
            t8 = *G<u32>(r4 + 0x4c);
            *G<u32>(r4 + 0x4c) = t8 + 1;
            r0 = t8 + 1;
        }
    }
    if (r6 != 0) goto L_289450;
    return r0;
}

// 0x2894cc: machine-generated draft
// not decompiled yet: sub_289560
GFUNC(0x2894cc, u32, sub_2894CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_2896a4{};
    const Frame fr(112);   // 112 bytes of locals
    if ((r1 == 0) || (r2 == 0)) return r0;
    t1 = *G<u8>(r2 + 4);
    t2 = *G<u32>(r2 + 0x14);
    r5 = r0;
    r4 = r2;
    r6 = r1;
    r3 = 0;
    r0 = t2 + r0;
    r2 = 1;
    if (t1 != 0) {
        t3 = (u32)sub_289560(r0, r1, r2, r3, f0);
        t5 = (u32)sub_289560(*G<u32>(r4 + 8) + r5, r6, 0, 0, 0.0f);
        r0 = *G<u32>(r4 + 0xc) + r5;
        r1 = r6;
        r2 = 0;
        r3 = 1;
        r14 = 0;
    } else {
        t7 = (u32)sub_289560(r0, r1, r2, r3, f0);
        r0 = *G<u32>(r4 + 8) + r5;
        r1 = r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x24) = ((r2 == 0) ? 0x190 : ((r2 != 0) ? 0x140 : r12));
    if (r3 != 0) { t9 = *G<u32>((r1 + (r2 << 4)) + 4); }
    if (r3 == 0) { t10 = *G<u32>(r1 + (r2 << 4)); }
    t11 = *G<u32>((r1 + (r2 << 4)) + 8);
    t12 = *G<u32>((r1 + (r2 << 4)) + 0xc);
    r12 = 8;
    r1 = ((t11 == 0) ? 0x18 : ((r1 + (r2 << 4)) + 8));
    r7 = ((r3 == 0) ? t10 : ((r3 != 0) ? t9 : r7));
    r9 = 0xf0;
    r5 = t12;
    r2 = t11;
    if (t11 != 0) {
        r1 = 0;
        switch (r2) {
            case 0: goto L_2895c8;
            case 1: goto L_2895d0;
            case 2: goto L_2895d8;
            case 3: goto L_2895d8;
            case 4: goto L_2895d8;
        }
        goto L_2895dc;
    L_2895c8:
        r1 = 4;
        goto L_2895dc;
    L_2895d0:
        r1 = 3;
        goto L_2895dc;
    L_2895d8:
        r1 = 2;
    L_2895dc:
        r1 = r1 << 3;
    }
    *G<u32>(fr + 0x1c) = r5 >> 2;
    *G<u32>(fr + 0x2c) = (r1 << 4) >> 2;
    r5 = r5 >> 2;
    r6 = (r1 << 4) >> 2;
    r3 = r1 << 3;
    r4 = 0;
    switch (r2) {
        case 0: goto L_28961c;
        case 1: goto L_28961c;
        case 2: goto L_289644;
        case 3: goto L_289644;
        case 4: goto L_289644;
    }
    goto L_2896f4;
L_28961c:
    *G<u32>(fr + 0xc) = r5 << 2;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = 3 + (r5 << 2);
    *G<u32>(fr + 0x10) = 3;
    *G<u32>(fr + 0x14) = r4;
    r2 = 3;
    r6 = fr + 0x10;
    r5 = r5 << 2;
    r10 = fr + 4;
    r8 = 0x38bfa0;
    goto L_289668;
L_289644:
    *G<u32>(fr + 0xc) = r5 << 2;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = 2 + (r5 << 2);
    *G<u32>(fr + 0x10) = 2;
    *G<u32>(fr + 0x14) = r4;
    r2 = 2;
    r6 = fr + 0x10;
    r5 = r5 << 2;
    r10 = fr + 4;
    r8 = 0x38bf30;
L_289668:
    if (r0 != 0) {
        t13 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x34) = 0;
        r5 = r0;
        r0 = 0;
        if (t13 > 0) {
            t14 = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 0x44) = t14 * r12;
            r0 = t14 * r12;
            r10 = r1 & 0xfffffffc;
            r11 = r3 & 0xfffffffc;
        L_28969c:
            r4 = r7;
            r6 = 0;
        L_2896a4:
            t16 = fcall(r8, r5, r4, *G<u32>(fr + 0x1c), fr + 4);
            cnd_2896a4 = (r6 + 8) < r9;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t16;
            r14 = 0;
            r6 = r6 + 8;
            r4 = r4 + r10;
            r5 = r5 + r11;
            if (cnd_2896a4) goto L_2896a4;
            t17 = *G<u32>(fr + 0x44);
            t18 = *G<u32>(fr + 0x24);
            t19 = *G<u32>(fr + 0x2c);
            t20 = *G<u32>(fr + 0x34);
            *G<u32>(fr + 0x34) = t20 + 8;
            r0 = t20 + 8;
            r1 = t18;
            r7 = r7 + (t17 << 2);
            r5 = r5 + (t19 << 2);
            if ((t20 + 8) < t18) goto L_28969c;
        }
    }
L_2896f4:
    return r0;
}

// 0x289560: machine-generated draft
GFUNC(0x289560, u32, sub_289560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2896a4{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 0x24) = ((r2 == 0) ? 0x190 : ((r2 != 0) ? 0x140 : r12));
    if (r3 != 0) { t1 = *G<u32>((r1 + (r2 << 4)) + 4); }
    if (r3 == 0) { t2 = *G<u32>(r1 + (r2 << 4)); }
    t3 = *G<u32>((r1 + (r2 << 4)) + 8);
    t4 = *G<u32>((r1 + (r2 << 4)) + 0xc);
    r12 = 8;
    r1 = ((t3 == 0) ? 0x18 : ((r1 + (r2 << 4)) + 8));
    r7 = ((r3 == 0) ? t2 : ((r3 != 0) ? t1 : r7));
    r9 = 0xf0;
    r5 = t4;
    r2 = t3;
    if (t3 != 0) {
        r1 = 0;
        switch (r2) {
            case 0: goto L_2895c8;
            case 1: goto L_2895d0;
            case 2: goto L_2895d8;
            case 3: goto L_2895d8;
            case 4: goto L_2895d8;
        }
        goto L_2895dc;
    L_2895c8:
        r1 = 4;
        goto L_2895dc;
    L_2895d0:
        r1 = 3;
        goto L_2895dc;
    L_2895d8:
        r1 = 2;
    L_2895dc:
        r1 = r1 << 3;
    }
    *G<u32>(fr + 0x1c) = r5 >> 2;
    *G<u32>(fr + 0x2c) = (r1 << 4) >> 2;
    r5 = r5 >> 2;
    r6 = (r1 << 4) >> 2;
    r3 = r1 << 3;
    r4 = 0;
    switch (r2) {
        case 0: goto L_28961c;
        case 1: goto L_28961c;
        case 2: goto L_289644;
        case 3: goto L_289644;
        case 4: goto L_289644;
    }
    goto L_2896f4;
L_28961c:
    *G<u32>(fr + 0xc) = r5 << 2;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = 3 + (r5 << 2);
    *G<u32>(fr + 0x10) = 3;
    *G<u32>(fr + 0x14) = r4;
    r2 = 3;
    r6 = fr + 0x10;
    r5 = r5 << 2;
    r10 = fr + 4;
    r8 = 0x38bfa0;
    goto L_289668;
L_289644:
    *G<u32>(fr + 0xc) = r5 << 2;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = 2 + (r5 << 2);
    *G<u32>(fr + 0x10) = 2;
    *G<u32>(fr + 0x14) = r4;
    r2 = 2;
    r6 = fr + 0x10;
    r5 = r5 << 2;
    r10 = fr + 4;
    r8 = 0x38bf30;
L_289668:
    if (r0 != 0) {
        t5 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x34) = 0;
        r5 = r0;
        r0 = 0;
        if (t5 > 0) {
            t6 = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 0x44) = t6 * r12;
            r0 = t6 * r12;
            r10 = r1 & 0xfffffffc;
            r11 = r3 & 0xfffffffc;
        L_28969c:
            r4 = r7;
            r6 = 0;
        L_2896a4:
            t8 = fcall(r8, r5, r4, *G<u32>(fr + 0x1c), fr + 4);
            cnd_2896a4 = (r6 + 8) < r9;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t8;
            r14 = 0;
            r6 = r6 + 8;
            r4 = r4 + r10;
            r5 = r5 + r11;
            if (cnd_2896a4) goto L_2896a4;
            t9 = *G<u32>(fr + 0x44);
            t10 = *G<u32>(fr + 0x24);
            t11 = *G<u32>(fr + 0x2c);
            t12 = *G<u32>(fr + 0x34);
            *G<u32>(fr + 0x34) = t12 + 8;
            r0 = t12 + 8;
            r1 = t10;
            r7 = r7 + (t9 << 2);
            r5 = r5 + (t11 << 2);
            if ((t12 + 8) < t10) goto L_28969c;
        }
    }
L_2896f4:
    return r0;
}

// 0x289704: machine-generated draft
GFUNC(0x289704, u32, sub_289704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r3);
    t5 = *G<float>(r3 + 4);
    t6 = *G<float>(r3 + 8);
    t7 = *G<float>(r2 + 8);
    t8 = *G<float>(r2);
    t9 = (((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6);
    t10 = *G<float>(r2 + 4);
    t11 = (t10 * ((t3 - t6) * (1.0f / sqrtf(t9)))) - t7 * ((t2 - t5) * (1.0f / sqrtf(t9)));
    t12 = (t8 * ((t2 - t5) * (1.0f / sqrtf(t9)))) - t10 * ((t1 - t4) * (1.0f / sqrtf(t9)));
    t13 = (t7 * ((t1 - t4) * (1.0f / sqrtf(t9)))) - t8 * ((t3 - t6) * (1.0f / sqrtf(t9)));
    t14 = (t1 * ((t1 - t4) * (1.0f / sqrtf(t9)))) + t2 * ((t2 - t5) * (1.0f / sqrtf(t9)));
    *G<float>(r0) = t11 * (1.0f / sqrtf((((t11 * t11) + t13 * t13) + t12 * t12)));
    *G<float>(r0 + 4) = t13 * (1.0f / sqrtf((((t11 * t11) + t13 * t13) + t12 * t12)));
    *G<float>(r0 + 8) = t12 * (1.0f / sqrtf((((t11 * t11) + t13 * t13) + t12 * t12)));
    t15 = ((t2 - t5) * (1.0f / sqrtf(t9))) * (t12 * (1.0f / sqrtf((((t11 * t11) + t13 * t13) + t12 * t12))));
    t16 = ((t3 - t6) * (1.0f / sqrtf(t9))) * (t11 * (1.0f / sqrtf((((t11 * t11) + t13 * t13) + t12 * t12))));
    t17 = ((t1 - t4) * (1.0f / sqrtf(t9))) * (t13 * (1.0f / sqrtf((((t11 * t11) + t13 * t13) + t12 * t12))));
    *G<float>(r0 + 0x20) = (t1 - t4) * (1.0f / sqrtf(t9));
    *G<float>(r0 + 0x24) = (t2 - t5) * (1.0f / sqrtf(t9));
    *G<float>(r0 + 0x28) = (t3 - t6) * (1.0f / sqrtf(t9));
    t18 = t15 - ((t3 - t6) * (1.0f / sqrtf(t9))) * (t13 * (1.0f / sqrtf((((t11 * t11) + t13 * t13) + t12 * t12))));
    t19 = t16 - ((t1 - t4) * (1.0f / sqrtf(t9))) * (t12 * (1.0f / sqrtf((((t11 * t11) + t13 * t13) + t12 * t12))));
    t20 = t17 - ((t2 - t5) * (1.0f / sqrtf(t9))) * (t11 * (1.0f / sqrtf((((t11 * t11) + t13 * t13) + t12 * t12))));
    t21 = (t1 * (t11 * (1.0f / sqrtf((((t11 * t11) + t13 * t13) + t12 * t12))))) + t2 * (t13 * (1.0f / sqrtf((((t11 * t11) + t13 * t13) + t12 * t12))));
    *G<float>(r0 + 0x10) = t18;
    *G<float>(r0 + 0x14) = t19;
    *G<float>(r0 + 0x18) = t20;
    t22 = t21 + t3 * (t12 * (1.0f / sqrtf((((t11 * t11) + t13 * t13) + t12 * t12))));
    *G<float>(r0 + 0xc) = -t22;
    *G<float>(r0 + 0x1c) = -(((t1 * t18) + t2 * t19) + t3 * t20);
    *G<float>(r0 + 0x2c) = -(t14 + t3 * ((t3 - t6) * (1.0f / sqrtf(t9))));
    return r0;
}

// 0x2897fc: machine-generated draft
GFUNC(0x2897fc, u32, sub_2897FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    *G<float>(r0 + 0x38) = -1.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0) = (f4 * 2.0f) * (1.0f / (f1 - f0));
    *G<float>(r0 + 8) = (f1 + f0) * (1.0f / (f1 - f0));
    *G<float>(r0 + 0x14) = (f4 * 2.0f) * (1.0f / (f3 - f2));
    *G<float>(r0 + 0x18) = (f3 + f2) * (1.0f / (f3 - f2));
    *G<float>(r0 + 0x28) = f5 * (1.0f / (f5 - f4));
    *G<float>(r0 + 0x2c) = (f5 * f4) * (1.0f / (f5 - f4));
    return r0;
}

// 0x2898a0: machine-generated draft
GFUNC(0x2898a0, u32, sub_2898A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x2a);
    t2 = *G<u32>(r0 + 0x50);
    t3 = *G<u32>(r0);
    t4 = *G<u32>(r0 + 0x54);
    t5 = *G<u32>(r0 + 0x38);
    *G<u32>(r0 + 0x70) = lslr(lsrr(ror32((t2 | 0x80000000), t1), (0x1f - t1)), (0x1f - t1));
    *G<u32>(r0 + 0x6c) = t3 + t4;
    *G<u32>(r0 + 0x74) = t5 << 1;
    *G<u32>(r0 + 0x78) = (t5 << 1) + t5;
    *G<u32>(r0 + 0x7c) = t5 << 2;
    return r0;
}

// 0x2898f0: machine-generated draft
GFUNC(0x2898f0, u32, sub_2898F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x70);
    t2 = *G<u32>(r0 + 0x6c);
    t3 = *G<u32>(r0);
    *G<u8>(r0 + 0x2a) = clz32((t1 & (0 - t1)));
    *G<u32>(r0 + 0x50) = lsrr(t1, (0x20 - clz32((t1 & (0 - t1)))));
    *G<u32>(r0 + 0x54) = t2 - t3;
    return r0;
}

// 0x28a2b4: machine-generated draft
GFUNC(0x28a2b4, u32, sub_28A2B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_28a2d4{}, cnd_28a2fc{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x74);
    r12 = t1 + (r1 << 1);
    r3 = t2 - 0x10;
    r4 = r0 + 0x380;
    r1 = (t2 * r2) + (t1 + (r1 << 1));
    r2 = 0x80;
L_28a2d4:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u8>(r4 + 0x81);
    t6 = *G<u8>(r4 + 0x80);
    t7 = (t6 | (((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) << 8)) | (t5 << 0x10);
    *G<u32>(r1) = t7;
    cnd_28a2d4 = (r2 + 0x40000000) >= r2;
    r5 = t3;
    r6 = t7;
    r4 = r4 + 2;
    r12 = t5;
    r0 = t6;
    r2 = r2 + 0x40000000;
    r1 = r1 + 4;
    if (cnd_28a2d4) goto L_28a2d4;
    cnd_28a2fc = (r2 >> 1) != 0;
    r1 = (((r2 >> 1) != 0) ? (r1 + r3) : r1);
    r2 = r2 >> 1;
    if (cnd_28a2fc) goto L_28a2d4;
    return r0;
}

// 0x28a310: machine-generated draft
GFUNC(0x28a310, u32, sub_28A310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_28a334{}, cnd_28a360{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x74);
    r12 = t1 + (r1 << 1);
    r3 = t2 - 0x20;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 1));
    r2 = 0x810080;
L_28a334:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r5);
    t5 = *G<u8>(r4);
    t6 = *G<u8>(r5 + 1);
    *G<u32>(r1) = ((t4 | (t3 << 0x18)) | (t5 << 8)) | (t6 << 0x10);
    cnd_28a334 = ((r2 >> 0x1e) & 1) == 0;
    r6 = t3;
    r0 = ((t4 | (t3 << 0x18)) | (t5 << 8)) | (t6 << 0x10);
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x3a) : (r5 + 2));
    r7 = t5;
    r4 = r4 + 1;
    r12 = t6;
    r1 = r1 + 4;
    r2 = r2 << 2;
    if (cnd_28a334) goto L_28a334;
    cnd_28a360 = (r2 >> 0x11) != 0;
    r2 = (r2 >> 0x11) | 0x810000;
    r5 = r5 - 0x40;
    r1 = r1 + r3;
    if (cnd_28a360) goto L_28a334;
    return r0;
}

// 0x28a380: machine-generated draft
GFUNC(0x28a380, u32, sub_28A380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_28a3a0{}, cnd_28a3d8{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x74);
    r12 = t1 + (r1 << 1);
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 1));
    r2 = 0x80;
L_28a3a0:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u16>(r5 + 8);
    t6 = *G<u16>(r5);
    *G<u32>(r1 + r3) = uxtab16(((t3 << 0x18) | (t4 << 8)), (t5 | (t5 << 8)));
    *G<u32>(r1) = uxtab16(((t3 << 0x18) | (t4 << 8)), (t6 | (t6 << 8)));
    cnd_28a3a0 = (r2 + 0x40000000) >= r2;
    r6 = (t3 << 0x18) | (t4 << 8);
    r7 = t4;
    r4 = r4 + 2;
    r12 = uxtab16(((t3 << 0x18) | (t4 << 8)), (t5 | (t5 << 8)));
    r0 = uxtab16(((t3 << 0x18) | (t4 << 8)), (t6 | (t6 << 8)));
    r5 = r5 + 2;
    r2 = r2 + 0x40000000;
    r1 = r1 + 4;
    if (cnd_28a3a0) goto L_28a3a0;
    cnd_28a3d8 = (r2 >> 1) != 0;
    r2 = r2 >> 1;
    r5 = r5 + 8;
    r1 = (r1 + (r3 << 1)) - 0x10;
    if (cnd_28a3d8) goto L_28a3a0;
    return r0;
}

// 0x28a3f4: machine-generated draft
GFUNC(0x28a3f4, u32, sub_28A3F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28a418{}, cnd_28a458{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x74);
    r12 = t2 - 0x10;
    r3 = t2;
    r1 = (t2 * r2) + (t1 + (r1 << 1));
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r2 = 0x210088;
L_28a418:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 9);
    t6 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t7 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 8);
    t8 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t9 = t7 | ((((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) | (t5 << 8)) << 8);
    *G<u32>(r1 + r3) = t9;
    t10 = t8 | ((((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) | (t6 << 8)) << 8);
    *G<u32>(r1) = t10;
    cnd_28a418 = ((r2 >> 0x1e) & 1) == 0;
    r7 = t7;
    r0 = t8;
    r4 = r4 + 1;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r9 = (t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000);
    r8 = t9;
    r6 = t10;
    r1 = r1 + 4;
    r2 = r2 << 2;
    if (cnd_28a418) goto L_28a418;
    cnd_28a458 = (r2 >> 0x11) != 0;
    r5 = ((((r2 >> 0x10) & 1) != 0) ? (r5 + 8) : (r5 - 0x38));
    r1 = r1 + (r12 << 1);
    r2 = (r2 >> 0x11) | 0x210000;
    if (cnd_28a458) goto L_28a418;
    return r0;
}

// 0x28a47c: machine-generated draft
GFUNC(0x28a47c, u32, sub_28A47C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28a4a4{}, cnd_28a530{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x74);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0) = t2 - 0x10;
    r12 = t1 + (r1 << 1);
    r3 = t2 - 0x10;
    r4 = r0 + 0x380;
    r1 = (t2 * r2) + (t1 + (r1 << 1));
    r0 = 0x28a544;
    r2 = 0x80;
L_28a4a4:
    t3 = *G<u16>(r4 + 0x40);
    t4 = *G<u16>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u16>(r4 + 0x80);
    t12 = ((u32)((s32)smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) >> 0xf) & 0xffff) | ((smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) << 1) & 0xffff0000);
    t13 = ((u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10))) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t14 = ((u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9) << 2) & 0xffff0000);
    t15 = (t10 & (usat16(8, qadd16(t14, uxtb16((t11 | (t11 << 8))))) >> 3)) | ((t10 & (usat16(8, qadd16(t12, uxtb16((t11 | (t11 << 8))))) >> 2)) << 5);
    *G<u32>(r1) = t15 | ((t10 & (usat16(8, qadd16(t13, uxtb16((t11 | (t11 << 8))))) >> 3)) << 0xb);
    cnd_28a4a4 = (r2 + 0x40000000) >= r2;
    r6 = uxtb16((t11 | (t11 << 8)));
    r7 = t15 | ((t10 & (usat16(8, qadd16(t13, uxtb16((t11 | (t11 << 8))))) >> 3)) << 0xb);
    r4 = r4 + 2;
    r8 = t10 & (usat16(8, qadd16(t13, uxtb16((t11 | (t11 << 8))))) >> 3);
    r9 = smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6);
    r10 = t7;
    r11 = (u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8);
    r12 = t9;
    r14 = t10;
    r2 = r2 + 0x40000000;
    r5 = (u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9);
    r3 = t10 & (usat16(8, qadd16(t12, uxtb16((t11 | (t11 << 8))))) >> 2);
    r1 = r1 + 4;
    if (cnd_28a4a4) goto L_28a4a4;
    t16 = *G<u32>(fr + 0);
    cnd_28a530 = (r2 >> 1) != 0;
    r7 = t16;
    r1 = (((r2 >> 1) != 0) ? (r1 + t16) : r1);
    r2 = r2 >> 1;
    if (cnd_28a530) goto L_28a4a4;
    return r0;
}

// 0x28a55c: machine-generated draft
GFUNC(0x28a55c, u32, sub_28A55C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28a584{}, cnd_28a600{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x74);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 1);
    r3 = t2 - 0x20;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 1));
    r0 = 0x28a618;
    r2 = 0x210080;
L_28a584:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t13 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) << 0x10) & 0xffff0000);
    t14 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) << 0x10) & 0xffff0000);
    t15 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) << 0x10) & 0xffff0000);
    t16 = (t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) | ((t10 & (usat16(8, qadd16(t13, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2)) << 5);
    *G<u32>(r1) = t16 | ((t10 & (usat16(8, qadd16(t14, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) << 0xb);
    cnd_28a584 = ((r2 >> 0x1e) & 1) == 0;
    r6 = t10 & (usat16(8, qadd16(t13, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2);
    r7 = t11;
    r4 = r4 + 1;
    r8 = t5;
    r9 = t16 | ((t10 & (usat16(8, qadd16(t14, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) << 0xb);
    r10 = t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3);
    r11 = t10 & (usat16(8, qadd16(t14, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3);
    r12 = t9;
    r14 = t10;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r1 = r1 + 4;
    r2 = r2 << 2;
    if (cnd_28a584) goto L_28a584;
    cnd_28a600 = (r2 >> 0x11) != 0;
    r2 = (r2 >> 0x11) | 0x210000;
    r5 = r5 - 0x40;
    r1 = r1 + r3;
    if (cnd_28a600) goto L_28a584;
    return r0;
}

// 0x28a634: machine-generated draft
GFUNC(0x28a634, u32, sub_28A634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28a658{}, cnd_28a6d8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x74);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 1);
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 1));
    r0 = 0x28a6f0;
    r2 = 0x80;
L_28a658:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>(r5);
    t12 = *G<u8>(r5 + 8);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t5 >> 16) + (s32)t6) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t5 >> 16) + (s32)t6) >> 0xe) << 0x10) & 0xffff0000);
    t14 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t5) + (s32)t7) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t5) + (s32)t7) >> 0xe) << 0x10) & 0xffff0000);
    t15 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) >> 0xf) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) >> 0xf) << 0x10) & 0xffff0000);
    t16 = (t10 & (usat16(8, qadd16(t14, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) | ((t10 & (usat16(8, qadd16(t13, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) << 0xb);
    *G<u16>(r1 + r3) = t16 | ((t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2)) << 5);
    *G<u16>(r1) = (t16 | ((t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2)) << 5)) >> 0x10;
    cnd_28a658 = (r2 + 0x20000000) >= r2;
    r6 = t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2);
    r7 = t11;
    r4 = r4 + 1;
    r8 = (t16 | ((t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2)) << 5)) >> 0x10;
    r9 = t10 & (usat16(8, qadd16(t13, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3);
    r10 = t7;
    r11 = t8;
    r12 = (t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000);
    r14 = t10;
    r2 = r2 + 0x20000000;
    r5 = r5 + 1;
    r1 = r1 + 2;
    if (cnd_28a658) goto L_28a658;
    cnd_28a6d8 = (r2 >> 1) != 0;
    r2 = r2 >> 1;
    r5 = r5 + 8;
    r1 = (r1 + (r3 << 1)) - 0x10;
    if (cnd_28a6d8) goto L_28a658;
    return r0;
}

// 0x28a708: machine-generated draft
GFUNC(0x28a708, u32, sub_28A708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28a72c{}, cnd_28a7e4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x74);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 1);
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 1));
    r0 = 0x28a804;
    r2 = 0x210088;
L_28a72c:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 9);
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 8);
    t13 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t14 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t15 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) << 0x10) & 0xffff0000);
    t16 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) << 0x10) & 0xffff0000);
    t17 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) << 0x10) & 0xffff0000);
    t18 = (t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2)) | ((t10 & (usat16(8, qadd16(t16, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) << 6);
    t19 = (t10 & (usat16(8, qadd16(t15, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) >> 2)) | ((t10 & (usat16(8, qadd16(t16, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) >> 3)) << 6);
    *G<u32>(r1 + r3) = (t10 & (usat16(8, qadd16(t17, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) | (t18 << 5);
    *G<u32>(r1) = (t10 & (usat16(8, qadd16(t17, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) >> 3)) | (t19 << 5);
    cnd_28a72c = ((r2 >> 0x1e) & 1) == 0;
    r6 = t10 & (usat16(8, qadd16(t15, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) >> 2);
    r7 = qadd16(t17, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)));
    r4 = r4 + 1;
    r8 = t10 & (usat16(8, qadd16(t17, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3);
    r9 = (t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000);
    r10 = (t10 & (usat16(8, qadd16(t17, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) | (t18 << 5);
    r11 = (t10 & (usat16(8, qadd16(t17, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) >> 3)) | (t19 << 5);
    r12 = t10 & (usat16(8, qadd16(t17, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) >> 3);
    r14 = t10;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r1 = r1 + 4;
    r2 = r2 << 2;
    if (cnd_28a72c) goto L_28a72c;
    cnd_28a7e4 = (r2 >> 0x11) != 0;
    r5 = ((((r2 >> 0x10) & 1) != 0) ? (r5 + 8) : (r5 - 0x38));
    r1 = (r1 + (r3 << 1)) - 0x20;
    r2 = (r2 >> 0x11) | 0x210000;
    if (cnd_28a7e4) goto L_28a72c;
    return r0;
}

// 0x28a81c: machine-generated draft
GFUNC(0x28a81c, u32, sub_28A81C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28a840{}, cnd_28a8d0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x74);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 4);
    r3 = 0x28a8f4;
    r4 = r0 + 0x380;
    r1 = (t2 * r2) + (t1 + (r1 << 4));
    r0 = 0x28a8dc;
    r2 = 0x80;
L_28a840:
    t3 = *G<u16>(r4 + 0x40);
    t4 = *G<u16>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u16>(r4 + 0x80);
    t12 = ((u32)((s32)smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) >> 0xf) & 0xffff) | ((smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) << 1) & 0xffff0000);
    t13 = ((u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10))) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t14 = ((u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9) << 2) & 0xffff0000);
    t15 = *G<u8>(r3);
    t16 = (t10 & (usat16(8, qadd16(t14, uxtb16((t11 | (t11 << 8))))) >> 3)) | ((t10 & (usat16(8, qadd16(t12, uxtb16((t11 | (t11 << 8))))) >> 2)) << 5);
    *G<u32>(r1 + t15) = t16 | ((t10 & (usat16(8, qadd16(t13, uxtb16((t11 | (t11 << 8))))) >> 3)) << 0xb);
    cnd_28a840 = (r2 + 0x40000000) >= r2;
    r6 = (u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9);
    r7 = t16 | ((t10 & (usat16(8, qadd16(t13, uxtb16((t11 | (t11 << 8))))) >> 3)) << 0xb);
    r4 = r4 + 2;
    r8 = smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6);
    r9 = t10 & (usat16(8, qadd16(t13, uxtb16((t11 | (t11 << 8))))) >> 3);
    r10 = t15;
    r11 = (u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8);
    r12 = t9;
    r14 = t10;
    r2 = r2 + 0x40000000;
    r5 = t10 & (usat16(8, qadd16(t12, uxtb16((t11 | (t11 << 8))))) >> 2);
    r3 = r3 + 1;
    if (cnd_28a840) goto L_28a840;
    cnd_28a8d0 = (r2 >> 1) != 0;
    r2 = r2 >> 1;
    if (cnd_28a8d0) goto L_28a840;
    return r0;
}

// 0x28a914: machine-generated draft
GFUNC(0x28a914, u32, sub_28A914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28a93c{}, cnd_28a9bc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x74);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 4);
    r3 = 0x28a9e8;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 4));
    r0 = 0x28a9d0;
    r2 = 0x210080;
L_28a93c:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t13 = *G<u8>(r3);
    t14 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) << 0x10) & 0xffff0000);
    t15 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) << 0x10) & 0xffff0000);
    t16 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) << 0x10) & 0xffff0000);
    t17 = (t10 & (usat16(8, qadd16(t16, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) | ((t10 & (usat16(8, qadd16(t14, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2)) << 5);
    *G<u32>(r1 + t13) = t17 | ((t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) << 0xb);
    cnd_28a93c = ((r2 >> 0x1e) & 1) == 0;
    r6 = qadd16(t14, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)));
    r7 = t13;
    r4 = r4 + 1;
    r8 = t5;
    r9 = t17 | ((t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) << 0xb);
    r10 = t10 & (usat16(8, qadd16(t16, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3);
    r11 = t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3);
    r12 = t9;
    r14 = t10;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r3 = r3 + 1;
    r2 = r2 << 2;
    if (cnd_28a93c) goto L_28a93c;
    cnd_28a9bc = (r2 >> 0x11) != 0;
    r2 = (r2 >> 0x11) | 0x210000;
    r5 = r5 - 0x40;
    if (cnd_28a9bc) goto L_28a93c;
    return r0;
}

// 0x28aa28: machine-generated draft
GFUNC(0x28aa28, u32, sub_28AA28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28aa58{}, cnd_28aadc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x74);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0) = ((t2 * r2) + (t1 + (r1 << 4))) + (t2 << 3);
    r12 = t1 + (r1 << 4);
    r3 = 0x28ab0c;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 4));
    r0 = 0x28aaf4;
    r2 = 0x88;
L_28aa58:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>(r5 + 8);
    t12 = *G<u8>(r5);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t5 >> 16) + (s32)t6) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t5 >> 16) + (s32)t6) >> 0xe) << 0x10) & 0xffff0000);
    t14 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t5) + (s32)t7) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t5) + (s32)t7) >> 0xe) << 0x10) & 0xffff0000);
    t15 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) >> 0xf) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) >> 0xf) << 0x10) & 0xffff0000);
    t16 = *G<u8>(r3);
    t17 = (t10 & (usat16(8, qadd16(t14, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) | ((t10 & (usat16(8, qadd16(t13, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) << 0xb);
    *G<u16>(t16 + r1) = t17 | ((t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2)) << 5);
    *G<u16>((t16 + r1) + 4) = (t17 | ((t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2)) << 5)) >> 0x10;
    cnd_28aa58 = (r2 + 0x20000000) >= r2;
    r6 = t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2);
    r7 = t11;
    r4 = r4 + 1;
    r8 = (t17 | ((t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2)) << 5)) >> 0x10;
    r9 = t10 & (usat16(8, qadd16(t13, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3);
    r10 = t7;
    r11 = t8;
    r12 = t16 + r1;
    r14 = t10;
    r2 = r2 + 0x20000000;
    r5 = r5 + 1;
    r3 = r3 + 1;
    if (cnd_28aa58) goto L_28aa58;
    if (((r2 >> 0) & 1) != 0) { t18 = *G<u32>(fr + 0); }
    cnd_28aadc = (r2 >> 1) != 0;
    r1 = ((((r2 >> 0) & 1) != 0) ? t18 : r1);
    r5 = r5 + 8;
    r3 = ((((r2 >> 0) & 1) != 0) ? 0x28ab0c : r3);
    r2 = r2 >> 1;
    if (cnd_28aadc) goto L_28aa58;
    return r0;
}

// 0x28ab2c: machine-generated draft
GFUNC(0x28ab2c, u32, sub_28AB2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28ab5c{}, cnd_28ac14{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x74);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0) = ((t2 * r2) + (t1 + (r1 << 4))) + (t2 << 3);
    r12 = t1 + (r1 << 4);
    r3 = 0x28ac4c;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 4));
    r0 = 0x28ac34;
    r2 = 0x210088;
L_28ab5c:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 9);
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 8);
    t13 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t14 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t15 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) << 0x10) & 0xffff0000);
    t16 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) << 0x10) & 0xffff0000);
    t17 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) << 0x10) & 0xffff0000);
    t18 = (t10 & (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 2)) | ((t10 & (usat16(8, qadd16(t16, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) << 6);
    t19 = *G<u8>(r3);
    t20 = (t10 & (usat16(8, qadd16(t15, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) >> 2)) | ((t10 & (usat16(8, qadd16(t16, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) >> 3)) << 6);
    *G<u32>(r1 + t19) = (t10 & (usat16(8, qadd16(t17, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) >> 3)) | (t20 << 5);
    *G<u32>((r1 + t19) + 4) = (t10 & (usat16(8, qadd16(t17, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) | (t18 << 5);
    cnd_28ab5c = ((r2 >> 0x1e) & 1) == 0;
    r6 = t10 & (usat16(8, qadd16(t15, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) >> 2);
    r7 = t19;
    r4 = r4 + 1;
    r8 = (t10 & (usat16(8, qadd16(t17, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) >> 3)) | (t20 << 5);
    r9 = (t10 & (usat16(8, qadd16(t17, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) >> 3)) | (t18 << 5);
    r10 = t18;
    r11 = t20;
    r12 = t10 & (usat16(8, qadd16(t17, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) >> 3);
    r14 = t10;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r3 = r3 + 1;
    r2 = r2 << 2;
    if (cnd_28ab5c) goto L_28ab5c;
    if (((r2 >> 0x10) & 1) != 0) { t21 = *G<u32>(fr + 0); }
    cnd_28ac14 = (r2 >> 0x11) != 0;
    r1 = ((((r2 >> 0x10) & 1) != 0) ? t21 : r1);
    r5 = ((((r2 >> 0x10) & 1) != 0) ? (r5 + 8) : (r5 - 0x38));
    r3 = ((((r2 >> 0x10) & 1) != 0) ? 0x28ac4c : r3);
    r2 = (r2 >> 0x11) | 0x210000;
    if (cnd_28ac14) goto L_28ab5c;
    return r0;
}

// 0x28ac6c: machine-generated draft
GFUNC(0x28ac6c, u32, sub_28AC6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28ac98{}, cnd_28ad20{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0) = t2 - 0x18;
    r12 = t1 + (r1 + (r1 << 1));
    r3 = t2 - 0x18;
    r4 = r0 + 0x380;
    r1 = (t2 * r2) + (t1 + (r1 + (r1 << 1)));
    r0 = 0x28ad34;
    r2 = 0x80;
L_28ac98:
    t3 = *G<u16>(r4 + 0x40);
    t4 = *G<u16>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u16>(r4 + 0x80);
    t11 = ((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | ((smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) << 1) & 0xffff0000);
    t12 = ((u32)((s32)smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) >> 0xf) & 0xffff) | (((u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10))) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t13 = ((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) << 2) & 0xffff0000);
    *G<u16>(r1 + 4) = usat16(8, qadd16(t12, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) | (usat16(8, qadd16(t11, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) << 8);
    t14 = ((u32)((s32)(usat16(8, qadd16(t12, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) | (usat16(8, qadd16(t11, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) << 8)) >> 0x10) & 0xffff) | ((usat16(8, qadd16(t13, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) | (usat16(8, qadd16(t13, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) << 0x18)) & 0xffff0000);
    *G<u32>(r1) = t14;
    cnd_28ac98 = (r2 + 0x40000000) >= r2;
    r6 = uxtb16(ror32((t10 | (t10 << 8)), 0x10));
    r7 = t14;
    r4 = r4 + 2;
    r8 = usat16(8, qadd16(t12, uxtb16(ror32((t10 | (t10 << 8)), 0x10))));
    r9 = smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6);
    r10 = t7;
    r11 = (u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8);
    r12 = t9;
    r2 = r2 + 0x40000000;
    r5 = (u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9);
    r3 = usat16(8, qadd16(t12, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) | (usat16(8, qadd16(t11, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) << 8);
    r1 = r1 + 6;
    if (cnd_28ac98) goto L_28ac98;
    t15 = *G<u32>(fr + 0);
    cnd_28ad20 = (r2 >> 1) != 0;
    r7 = t15;
    r1 = (((r2 >> 1) != 0) ? (r1 + t15) : r1);
    r2 = r2 >> 1;
    if (cnd_28ad20) goto L_28ac98;
    return r0;
}

// 0x28ad48: machine-generated draft
GFUNC(0x28ad48, u32, sub_28AD48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28ad74{}, cnd_28adec{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 + (r1 << 1));
    r3 = t2 - 0x30;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 + (r1 << 1)));
    r0 = 0x28ae04;
    r2 = 0x210080;
L_28ad74:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t12 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) << 0x10) & 0xffff0000);
    t13 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) << 0x10) & 0xffff0000);
    t14 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) << 0x10) & 0xffff0000);
    *G<u16>(r1 + 4) = usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8);
    t15 = ((u32)((s32)(usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8)) >> 0x10) & 0xffff) | ((usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 0x18)) & 0xffff0000);
    *G<u32>(r1) = t15;
    cnd_28ad74 = ((r2 >> 0x1e) & 1) == 0;
    r6 = usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000))));
    r7 = usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000))));
    r4 = r4 + 1;
    r8 = t5;
    r9 = (t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000);
    r10 = (u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe);
    r11 = t15;
    r12 = t9;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r14 = usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8);
    r1 = r1 + 6;
    r2 = r2 << 2;
    if (cnd_28ad74) goto L_28ad74;
    cnd_28adec = (r2 >> 0x11) != 0;
    r2 = (r2 >> 0x11) | 0x210000;
    r5 = r5 - 0x40;
    r1 = r1 + r3;
    if (cnd_28adec) goto L_28ad74;
    return r0;
}

// 0x28ae18: machine-generated draft
GFUNC(0x28ae18, u32, sub_28AE18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28ae40{}, cnd_28aec4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 + (r1 << 1));
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 + (r1 << 1)));
    r0 = 0x28aedc;
    r2 = 0x80;
L_28ae40:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u8>(r5);
    t11 = *G<u8>(r5 + 8);
    t12 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t5 >> 16) + (s32)t6) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t5) + (s32)t7) >> 0xe) << 0x10) & 0xffff0000);
    t13 = (((t10 & 0xffff) | ((t10 << 0x10) & 0xffff0000)) & 0xffff) | (((t11 & 0xffff) | ((t11 << 0x10) & 0xffff0000)) & 0xffff0000);
    t14 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) >> 0xf) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) >> 0xf) << 0x10) & 0xffff0000);
    *G<u16>(r1 + r3) = usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, t13)) >> 8);
    *G<u16>(r1) = usat16(8, qadd16(t12, ((t10 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, t13)) << 8);
    *G<u8>((r1 + 2) + r3) = (usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, t13)) >> 8)) >> 0x10;
    *G<u8>(r1 + 2) = (usat16(8, qadd16(t12, ((t10 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, t13)) << 8)) >> 0x10;
    cnd_28ae40 = (r2 + 0x20000000) >= r2;
    r6 = usat16(8, qadd16(t14, t13));
    r7 = (usat16(8, qadd16(t12, ((t10 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, t13)) << 8)) >> 0x10;
    r4 = r4 + 1;
    r8 = t13;
    r9 = t12;
    r10 = t7;
    r11 = t8;
    r12 = (usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, t13)) >> 8)) >> 0x10;
    r2 = r2 + 0x20000000;
    r5 = r5 + 1;
    r1 = r1 + 3;
    if (cnd_28ae40) goto L_28ae40;
    cnd_28aec4 = (r2 >> 1) != 0;
    r2 = r2 >> 1;
    r5 = r5 + 8;
    r1 = (r1 + (r3 << 1)) - 0x18;
    if (cnd_28aec4) goto L_28ae40;
    return r0;
}

// 0x28aef0: machine-generated draft
GFUNC(0x28aef0, u32, sub_28AEF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28af18{}, cnd_28afcc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 + (r1 << 1));
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 + (r1 << 1)));
    r0 = 0x28afec;
    r2 = 0x210088;
L_28af18:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 8);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 9);
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t13 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t14 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) << 0x10) & 0xffff0000);
    t15 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) << 0x10) & 0xffff0000);
    t16 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) << 0x10) & 0xffff0000);
    *G<u16>((r1 + r3) + 4) = usat16(8, qadd16(t15, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8);
    t17 = ((u32)((s32)(usat16(8, qadd16(t15, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8)) >> 0x10) & 0xffff) | ((usat16(8, qadd16(t16, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t16, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 0x18)) & 0xffff0000);
    *G<u32>(r1 + r3) = t17;
    *G<u16>(r1 + 4) = usat16(8, qadd16(t15, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) << 8);
    t18 = ((u32)((s32)(usat16(8, qadd16(t15, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) << 8)) >> 0x10) & 0xffff) | ((usat16(8, qadd16(t16, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t16, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) << 0x18)) & 0xffff0000);
    *G<u32>(r1) = t18;
    cnd_28af18 = ((r2 >> 0x1e) & 1) == 0;
    r6 = usat16(8, qadd16(t15, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000))));
    r7 = r1 + r3;
    r4 = r4 + 1;
    r8 = usat16(8, qadd16(t15, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) << 8);
    r9 = (t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000);
    r10 = usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000))));
    r11 = t18;
    r12 = t17;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r14 = usat16(8, qadd16(t14, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000))));
    r2 = r2 << 2;
    r1 = r1 + 6;
    if (cnd_28af18) goto L_28af18;
    cnd_28afcc = (r2 >> 0x11) != 0;
    r5 = ((((r2 >> 0x10) & 1) != 0) ? (r5 + 8) : (r5 - 0x38));
    r1 = (r1 + (r3 << 1)) - 0x30;
    r2 = (r2 >> 0x11) | 0x210000;
    if (cnd_28afcc) goto L_28af18;
    return r0;
}

// 0x28b000: machine-generated draft
GFUNC(0x28b000, u32, sub_28B000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28b028{}, cnd_28b0b4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0) = r0;
    r12 = (t1 + (r1 << 4)) + (r1 << 3);
    r3 = 0x28b0d4;
    r4 = r0 + 0x380;
    r1 = (t2 * r2) + ((t1 + (r1 << 4)) + (r1 << 3));
    r0 = 0x28b0c0;
    r2 = 0x80;
L_28b028:
    t3 = *G<u16>(r4 + 0x40);
    t4 = *G<u16>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u16>(r4 + 0x80);
    t11 = ((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | ((smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) << 1) & 0xffff0000);
    t12 = ((u32)((s32)smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) >> 0xf) & 0xffff) | (((u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) << 2) & 0xffff0000);
    t13 = ((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10))) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t14 = *G<u8>(r3);
    *G<u16>(t14 + r1) = usat16(8, qadd16(t12, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) | (usat16(8, qadd16(t11, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) << 8);
    t15 = ((u32)((s32)(usat16(8, qadd16(t12, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) | (usat16(8, qadd16(t11, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) << 8)) >> 0x10) & 0xffff) | ((usat16(8, qadd16(t13, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) | (usat16(8, qadd16(t13, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) << 0x18)) & 0xffff0000);
    *G<u32>((t14 + r1) - 4) = t15;
    cnd_28b028 = (r2 + 0x40000000) >= r2;
    r6 = (u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9);
    r7 = usat16(8, qadd16(t12, uxtb16(ror32((t10 | (t10 << 8)), 0x10))));
    r4 = r4 + 2;
    r8 = smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6);
    r9 = t15;
    r10 = t14 + r1;
    r11 = (u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8);
    r12 = t9;
    r2 = r2 + 0x40000000;
    r5 = usat16(8, qadd16(t12, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) | (usat16(8, qadd16(t11, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) << 8);
    r3 = r3 + 1;
    if (cnd_28b028) goto L_28b028;
    cnd_28b0b4 = (r2 >> 1) != 0;
    r2 = r2 >> 1;
    if (cnd_28b0b4) goto L_28b028;
    return r0;
}

// 0x28b0f4: machine-generated draft
GFUNC(0x28b0f4, u32, sub_28B0F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28b120{}, cnd_28b19c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0) = r0;
    r12 = (t1 + (r1 << 4)) + (r1 << 3);
    r3 = 0x28b1c4;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + ((t1 + (r1 << 4)) + (r1 << 3));
    r0 = 0x28b1b0;
    r2 = 0x210080;
L_28b120:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t12 = *G<u16>(r3);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) << 0x10) & 0xffff0000);
    t14 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) << 0x10) & 0xffff0000);
    t15 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) << 0x10) & 0xffff0000);
    *G<u16>(t12 + r1) = usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8);
    t16 = ((u32)((s32)(usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8)) >> 0x10) & 0xffff) | ((usat16(8, qadd16(t15, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 0x18)) & 0xffff0000);
    *G<u32>((t12 + r1) - 4) = t16;
    cnd_28b120 = ((r2 >> 0x1e) & 1) == 0;
    r6 = usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8);
    r7 = t12 + r1;
    r4 = r4 + 1;
    r8 = t5;
    r9 = (t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000);
    r10 = t16;
    r11 = (u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe);
    r12 = t9;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r3 = r3 + 2;
    r14 = usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000))));
    r2 = r2 << 2;
    if (cnd_28b120) goto L_28b120;
    cnd_28b19c = (r2 >> 0x11) != 0;
    r2 = (r2 >> 0x11) | 0x210000;
    r5 = r5 - 0x40;
    if (cnd_28b19c) goto L_28b120;
    return r0;
}

// 0x28b244: machine-generated draft
GFUNC(0x28b244, u32, sub_28B244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28b278{}, cnd_28b300{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0) = r0;
    t3 = ((t2 * r2) + ((t1 + (r1 << 4)) + (r1 << 3))) + (t2 << 3);
    *G<u32>(fr + 0) = t3;
    r12 = (t1 + (r1 << 4)) + (r1 << 3);
    r3 = 0x28b32c;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + ((t1 + (r1 << 4)) + (r1 << 3));
    r0 = 0x28b318;
    r2 = 0x88;
L_28b278:
    t4 = *G<u8>(r4 + 0x40);
    t5 = *G<u8>(r4);
    t6 = *G<u32>(r0);
    t7 = *G<u32>(r0 + 4);
    t8 = *G<u32>(r0 + 8);
    t9 = *G<u32>(r0 + 0xc);
    t10 = *G<u32>(r0 + 0x10);
    t11 = *G<u8>(r5);
    t12 = *G<u8>(r5 + 8);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t5 & 0xffff) | ((t4 << 0x10) & 0xffff0000))) * (s32)(s16)(t6) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t5 & 0xffff) | ((t4 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t6 >> 16) + (s32)t7) >> 0xe) << 0x10) & 0xffff0000);
    t14 = (((t11 & 0xffff) | ((t11 << 0x10) & 0xffff0000)) & 0xffff) | (((t12 & 0xffff) | ((t12 << 0x10) & 0xffff0000)) & 0xffff0000);
    t15 = ((u32)((s32)smlad(((t5 & 0xffff) | ((t4 << 0x10) & 0xffff0000)), t9, t10) >> 0xf) & 0xffff) | (((u32)((s32)smlad(((t5 & 0xffff) | ((t4 << 0x10) & 0xffff0000)), t9, t10) >> 0xf) << 0x10) & 0xffff0000);
    t16 = *G<u8>(r3);
    *G<u16>(t16 + r1) = usat16(8, qadd16(t13, ((t12 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, t14)) >> 8);
    *G<u8>((t16 + r1) + 2) = (usat16(8, qadd16(t13, ((t12 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, t14)) >> 8)) >> 0x10;
    *G<u16>((t16 + r1) - 6) = usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, t14)) << 8);
    *G<u8>((t16 + r1) - 4) = (usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, t14)) << 8)) >> 0x10;
    cnd_28b278 = (r2 + 0x20000000) >= r2;
    r6 = usat16(8, qadd16(t15, t14));
    r7 = (usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, t14)) << 8)) >> 0x10;
    r4 = r4 + 1;
    r8 = t14;
    r9 = t13;
    r10 = t16 + r1;
    r11 = t9;
    r12 = (usat16(8, qadd16(t13, ((t12 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, t14)) >> 8)) >> 0x10;
    r2 = r2 + 0x20000000;
    r5 = r5 + 1;
    r3 = r3 + 1;
    if (cnd_28b278) goto L_28b278;
    if (((r2 >> 0) & 1) != 0) { t17 = *G<u32>(fr + 0); }
    cnd_28b300 = (r2 >> 1) != 0;
    r1 = ((((r2 >> 0) & 1) != 0) ? t17 : r1);
    r5 = r5 + 8;
    r3 = ((((r2 >> 0) & 1) != 0) ? 0x28b32c : r3);
    r2 = r2 >> 1;
    if (cnd_28b300) goto L_28b278;
    return r0;
}

// 0x28b34c: machine-generated draft
GFUNC(0x28b34c, u32, sub_28B34C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28b380{}, cnd_28b434{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0) = r0;
    t3 = ((t2 * r2) + ((t1 + (r1 << 4)) + (r1 << 3))) + (t2 << 3);
    *G<u32>(fr + 0) = t3;
    r12 = (t1 + (r1 << 4)) + (r1 << 3);
    r3 = 0x28b468;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + ((t1 + (r1 << 4)) + (r1 << 3));
    r0 = 0x28b454;
    r2 = 0x210088;
L_28b380:
    t4 = *G<u8>(r4 + 0x40);
    t5 = *G<u8>(r4);
    t6 = *G<u32>(r0);
    t7 = *G<u32>(r0 + 4);
    t8 = *G<u32>(r0 + 8);
    t9 = *G<u32>(r0 + 0xc);
    t10 = *G<u32>(r0 + 0x10);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 8);
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 9);
    t13 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t14 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t15 = ((u32)((s32)(u32)((s32)(s16)(((t5 & 0xffff) | ((t4 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t8 >> 16) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)smlad(((t5 & 0xffff) | ((t4 << 0x10) & 0xffff0000)), t6, t7) >> 0xf) << 0x10) & 0xffff0000);
    t16 = ((u32)((s32)smlad(((t5 & 0xffff) | ((t4 << 0x10) & 0xffff0000)), t6, t7) >> 0xf) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t5 & 0xffff) | ((t4 << 0x10) & 0xffff0000))) * (s32)(s16)(t8) + (s32)t10) >> 0xe) << 0x10) & 0xffff0000);
    t17 = ((u32)((s32)(u32)((s32)(s16)(((t5 & 0xffff) | ((t4 << 0x10) & 0xffff0000))) * (s32)(s16)(t8) + (s32)t10) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t5 & 0xffff) | ((t4 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t8 >> 16) + (s32)t9) >> 0xe) << 0x10) & 0xffff0000);
    t18 = *G<u16>(r3);
    t19 = ((u32)((s32)(usat16(8, qadd16(t16, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) << 8)) >> 0x10) & 0xffff) | ((usat16(8, qadd16(t17, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t17, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) << 0x18)) & 0xffff0000);
    *G<u32>(t18 + r1) = t19;
    t20 = (usat16(8, qadd16(t17, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t17, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) << 0x18)) >> 0x10;
    t21 = ((usat16(8, qadd16(t16, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) << 8)) & 0xffff) | ((usat16(8, qadd16(t16, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) << 8)) & 0xffff0000);
    t22 = (t20 & 0xffff) | (((usat16(8, qadd16(t16, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) << 8)) << 0x10) & 0xffff0000);
    *G<u32>((t18 + r1) + 4) = t21;
    *G<u32>((t18 + r1) + 8) = t22;
    cnd_28b380 = ((r2 >> 0x1e) & 1) == 0;
    r6 = usat16(8, qadd16(t16, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, ((t12 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) << 8);
    r7 = usat16(8, qadd16(t16, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t15, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) << 8);
    r4 = r4 + 1;
    r8 = t18 + r1;
    r9 = t21;
    r10 = usat16(8, qadd16(t15, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000))));
    r11 = usat16(8, qadd16(t17, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t17, ((t14 & 0xffff) | ((t13 << 0x10) & 0xffff0000)))) << 0x18);
    r12 = t20;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r14 = t22;
    r3 = r3 + 2;
    r2 = r2 << 2;
    if (cnd_28b380) goto L_28b380;
    if (((r2 >> 0x10) & 1) != 0) { t23 = *G<u32>(fr + 0); }
    cnd_28b434 = (r2 >> 0x11) != 0;
    r1 = ((((r2 >> 0x10) & 1) != 0) ? t23 : r1);
    r5 = ((((r2 >> 0x10) & 1) != 0) ? (r5 + 8) : (r5 - 0x38));
    r3 = ((((r2 >> 0x10) & 1) != 0) ? 0x28b468 : r3);
    r2 = (r2 >> 0x11) | 0x210000;
    if (cnd_28b434) goto L_28b380;
    return r0;
}

// 0x28b4a8: machine-generated draft
GFUNC(0x28b4a8, u32, sub_28B4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28b4d0{}, cnd_28b554{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0) = t2 - 0x20;
    r12 = t1 + (r1 << 2);
    r3 = t2 - 0x20;
    r4 = r0 + 0x380;
    r1 = (t2 * r2) + (t1 + (r1 << 2));
    r0 = 0x28b568;
    r2 = 0x80;
L_28b4d0:
    t3 = *G<u16>(r4 + 0x40);
    t4 = *G<u16>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>(r4 + 0x80);
    t12 = *G<u8>(r4 + 0x81);
    t13 = ((t11 + (u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10))) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe)) & 0xffff) | (((t11 + (u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) >> 0xe)) << 0x10) & 0xffff0000);
    t14 = ((t12 + (u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe)) & 0xffff) | (((t12 + (u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9) >> 0xe)) << 0x10) & 0xffff0000);
    *G<u32>(r1) = usat16(8, t13) | (usat16(8, (((t11 + (u32)((s32)smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) >> 0xf)) & 0xffff) | (t10 & 0xffff0000))) << 8);
    *G<u32>(r1 + 4) = usat16(8, t14) | (usat16(8, (((t12 + (u32)((s32)smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) >> 0xf)) & 0xffff) | (t10 & 0xffff0000))) << 8);
    cnd_28b4d0 = (r2 + 0x40000000) >= r2;
    r6 = usat16(8, t14) | (usat16(8, (((t12 + (u32)((s32)smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) >> 0xf)) & 0xffff) | (t10 & 0xffff0000))) << 8);
    r7 = t11 + (u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) >> 0xe);
    r4 = r4 + 2;
    r8 = usat16(8, t13);
    r9 = usat16(8, (((t12 + (u32)((s32)smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) >> 0xf)) & 0xffff) | (t10 & 0xffff0000)));
    r10 = t7;
    r11 = usat16(8, t14);
    r12 = t9;
    r14 = t10;
    r2 = r2 + 0x40000000;
    r5 = usat16(8, t13) | (usat16(8, (((t11 + (u32)((s32)smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) >> 0xf)) & 0xffff) | (t10 & 0xffff0000))) << 8);
    r3 = usat16(8, (((t11 + (u32)((s32)smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) >> 0xf)) & 0xffff) | (t10 & 0xffff0000)));
    r1 = r1 + 8;
    if (cnd_28b4d0) goto L_28b4d0;
    t15 = *G<u32>(fr + 0);
    cnd_28b554 = (r2 >> 1) != 0;
    r7 = t15;
    r1 = (((r2 >> 1) != 0) ? (r1 + t15) : r1);
    r2 = r2 >> 1;
    if (cnd_28b554) goto L_28b4d0;
    return r0;
}

// 0x28b580: machine-generated draft
GFUNC(0x28b580, u32, sub_28B580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28b5a8{}, cnd_28b618{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 2);
    r3 = t2 - 0x40;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 2));
    r0 = 0x28b630;
    r2 = 0x210080;
L_28b5a8:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) << 2) & 0xffff0000);
    t14 = usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) | (usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t11)) << 8);
    t15 = usat16(8, qadd16(t13, (t12 | (t12 << 0x10)))) | (usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t12)) << 8);
    *G<u32>(r1) = t14;
    *G<u32>(r1 + 4) = t15;
    cnd_28b5a8 = ((r2 >> 0x1e) & 1) == 0;
    r6 = smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6);
    r7 = t12 | (t12 << 0x10);
    r4 = r4 + 1;
    r8 = t5;
    r9 = t14;
    r10 = t13;
    r11 = t15;
    r12 = usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t11));
    r14 = usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t12));
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r1 = r1 + 8;
    r2 = r2 << 2;
    if (cnd_28b5a8) goto L_28b5a8;
    cnd_28b618 = (r2 >> 0x11) != 0;
    r2 = (r2 >> 0x11) | 0x210000;
    r5 = r5 - 0x40;
    r1 = r1 + r3;
    if (cnd_28b618) goto L_28b5a8;
    return r0;
}

// 0x28b648: machine-generated draft
GFUNC(0x28b648, u32, sub_28B648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28b66c{}, cnd_28b6dc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 2);
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 2));
    r0 = 0x28b6f4;
    r2 = 0x80;
L_28b66c:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>(r5);
    t12 = *G<u8>(r5 + 8);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t5 >> 16) + (s32)t6) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t5) + (s32)t7) << 2) & 0xffff0000);
    t14 = usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) | (usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t11)) << 8);
    t15 = usat16(8, qadd16(t13, (t12 | (t12 << 0x10)))) | (usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t12)) << 8);
    *G<u32>(r1 + r3) = t15;
    *G<u32>(r1) = t14;
    cnd_28b66c = (r2 + 0x20000000) >= r2;
    r6 = t15;
    r7 = t14;
    r4 = r4 + 1;
    r8 = usat16(8, qadd16(t13, (t12 | (t12 << 0x10))));
    r9 = (u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t5 >> 16) + (s32)t6) >> 0xe);
    r10 = t12 | (t12 << 0x10);
    r11 = t8;
    r12 = usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t11));
    r14 = usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t12));
    r2 = r2 + 0x20000000;
    r5 = r5 + 1;
    r1 = r1 + 4;
    if (cnd_28b66c) goto L_28b66c;
    cnd_28b6dc = (r2 >> 1) != 0;
    r2 = r2 >> 1;
    r5 = r5 + 8;
    r1 = (r1 + (r3 << 1)) - 0x20;
    if (cnd_28b6dc) goto L_28b66c;
    return r0;
}

// 0x28b70c: machine-generated draft
GFUNC(0x28b70c, u32, sub_28B70C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28b730{}, cnd_28b7e0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 2);
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 2));
    r0 = 0x28b800;
    r2 = 0x210088;
L_28b730:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 8);
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 9);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) << 2) & 0xffff0000);
    t14 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t15 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t16 = usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) | (usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t11)) << 8);
    t17 = usat16(8, qadd16(t13, (t12 | (t12 << 0x10)))) | (usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t12)) << 8);
    *G<u32>(r1 + r3) = t16;
    *G<u32>((r1 + r3) + 4) = t17;
    t18 = usat16(8, qadd16(t13, (t14 | (t14 << 0x10)))) | (usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t14)) << 8);
    t19 = usat16(8, qadd16(t13, (t15 | (t15 << 0x10)))) | (usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t15)) << 8);
    *G<u32>(r1) = t18;
    *G<u32>(r1 + 4) = t19;
    cnd_28b730 = ((r2 >> 0x1e) & 1) == 0;
    r6 = usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t15));
    r7 = usat16(8, qadd16((((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (t10 & 0xffff0000)), t14));
    r4 = r4 + 1;
    r8 = t15 | (t15 << 0x10);
    r9 = t14 | (t14 << 0x10);
    r10 = t18;
    r11 = t19;
    r12 = t13;
    r14 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (t10 & 0xffff0000);
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r1 = r1 + 8;
    r2 = r2 << 2;
    if (cnd_28b730) goto L_28b730;
    cnd_28b7e0 = (r2 >> 0x11) != 0;
    r5 = ((((r2 >> 0x10) & 1) != 0) ? (r5 + 8) : (r5 - 0x38));
    r1 = (r1 + (r3 << 1)) - 0x40;
    r2 = (r2 >> 0x11) | 0x210000;
    if (cnd_28b7e0) goto L_28b730;
    return r0;
}

// 0x28b81c: machine-generated draft
GFUNC(0x28b81c, u32, sub_28B81C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28b840{}, cnd_28b8d4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 5);
    r3 = 0x28b8f8;
    r4 = r0 + 0x380;
    r1 = (t2 * r2) + (t1 + (r1 << 5));
    r0 = 0x28b8e0;
    r2 = 0x80;
L_28b840:
    t3 = *G<u16>(r4 + 0x40);
    t4 = *G<u16>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>(r4 + 0x80);
    t12 = *G<u8>(r4 + 0x81);
    t13 = ((u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10))) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t14 = ((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t15 = *G<u8>(r3);
    t16 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)))) | (usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) << 8);
    *G<u32>(t15 + r1) = t16;
    t17 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10)))) | (usat16(8, qadd16(t14, (t12 | (t12 << 0x10)))) << 8);
    *G<u32>((t15 + r1) + 4) = t17;
    cnd_28b840 = (r2 + 0x40000000) >= r2;
    r6 = (u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9) >> 0xe);
    r7 = (u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) >> 0xe);
    r4 = r4 + 2;
    r8 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10))));
    r9 = t16;
    r10 = t15 + r1;
    r11 = t17;
    r12 = t12 | (t12 << 0x10);
    r14 = t10;
    r2 = r2 + 0x40000000;
    r5 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10))));
    r3 = r3 + 1;
    if (cnd_28b840) goto L_28b840;
    cnd_28b8d4 = (r2 >> 1) != 0;
    r2 = r2 >> 1;
    if (cnd_28b8d4) goto L_28b840;
    return r0;
}

// 0x28b8e4: machine-generated draft
GFUNC(0x28b8e4, u32, sub_28B8E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool fc_28b8e4_eq{};
    if (fc_28b8e4_eq) return fcall(r3 - (r0 << 0x16), r0, r1, r2, r3);
}

// 0x28b918: machine-generated draft
GFUNC(0x28b918, u32, sub_28B918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28b940{}, cnd_28b9b8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 5);
    r3 = 0x28b9e4;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 5));
    r0 = 0x28b9cc;
    r2 = 0x210080;
L_28b940:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t14 = *G<u8>(r3);
    t15 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)))) | (usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) << 8);
    t16 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10)))) | (usat16(8, qadd16(t13, (t12 | (t12 << 0x10)))) << 8);
    *G<u32>(r1 + (t14 << 2)) = t15;
    *G<u32>((r1 + (t14 << 2)) + 4) = t16;
    cnd_28b940 = ((r2 >> 0x1e) & 1) == 0;
    r6 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10))));
    r7 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10))));
    r4 = r4 + 1;
    r8 = qadd16(t13, (t11 | (t11 << 0x10)));
    r9 = t15;
    r10 = r1 + (t14 << 2);
    r11 = t16;
    r12 = qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)));
    r14 = t10;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r3 = r3 + 1;
    r2 = r2 << 2;
    if (cnd_28b940) goto L_28b940;
    cnd_28b9b8 = (r2 >> 0x11) != 0;
    r2 = (r2 >> 0x11) | 0x210000;
    r5 = r5 - 0x40;
    if (cnd_28b9b8) goto L_28b940;
    return r0;
}

// 0x28ba28: machine-generated draft
GFUNC(0x28ba28, u32, sub_28BA28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28ba58{}, cnd_28bacc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0) = ((t2 * r2) + (t1 + (r1 << 5))) + (t2 << 3);
    r12 = t1 + (r1 << 5);
    r3 = 0x28bafc;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 5));
    r0 = 0x28bae4;
    r2 = 0x88;
L_28ba58:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>(r5);
    t12 = *G<u8>(r5 + 8);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t5) + (s32)t7) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t5 >> 16) + (s32)t6) << 2) & 0xffff0000);
    t14 = *G<u8>(r3);
    t15 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)))) | (usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) << 8);
    *G<u32>(t14 + r1) = t15;
    t16 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) << 1) & 0xffff0000)), (t12 | (t12 << 0x10)))) | (usat16(8, qadd16(t13, (t12 | (t12 << 0x10)))) << 8);
    *G<u32>((t14 + r1) + 8) = t16;
    cnd_28ba58 = (r2 + 0x20000000) >= r2;
    r6 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) << 1) & 0xffff0000)), (t12 | (t12 << 0x10))));
    r7 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) << 1) & 0xffff0000)), (t11 | (t11 << 0x10))));
    r4 = r4 + 1;
    r8 = t14 + r1;
    r9 = t16;
    r10 = qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)));
    r11 = qadd16(t13, (t11 | (t11 << 0x10)));
    r12 = t15;
    r14 = t10;
    r2 = r2 + 0x20000000;
    r5 = r5 + 1;
    r3 = r3 + 1;
    if (cnd_28ba58) goto L_28ba58;
    if (((r2 >> 0) & 1) != 0) { t17 = *G<u32>(fr + 0); }
    cnd_28bacc = (r2 >> 1) != 0;
    r1 = ((((r2 >> 0) & 1) != 0) ? t17 : r1);
    r5 = r5 + 8;
    r3 = ((((r2 >> 0) & 1) != 0) ? 0x28bafc : r3);
    r2 = r2 >> 1;
    if (cnd_28bacc) goto L_28ba58;
    return r0;
}

// 0x28bb1c: machine-generated draft
GFUNC(0x28bb1c, u32, sub_28BB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28bb4c{}, cnd_28bc00{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0) = ((t2 * r2) + (t1 + (r1 << 5))) + (t2 << 3);
    r12 = t1 + (r1 << 5);
    r3 = 0x28bc38;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 5));
    r0 = 0x28bc20;
    r2 = 0x210088;
L_28bb4c:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t14 = *G<u8>(r3);
    t15 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)))) | (usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) << 8);
    t16 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 8);
    t17 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10)))) | (usat16(8, qadd16(t13, (t12 | (t12 << 0x10)))) << 8);
    t18 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 9);
    *G<u32>(r1 + (t14 << 2)) = t15;
    *G<u32>((r1 + (t14 << 2)) + 4) = t17;
    t19 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t16 | (t16 << 0x10)))) | (usat16(8, qadd16(t13, (t16 | (t16 << 0x10)))) << 8);
    t20 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t18 | (t18 << 0x10)))) | (usat16(8, qadd16(t13, (t18 | (t18 << 0x10)))) << 8);
    *G<u32>((r1 + (t14 << 2)) + 8) = t19;
    *G<u32>((r1 + (t14 << 2)) + 0xc) = t20;
    cnd_28bb4c = ((r2 >> 0x1e) & 1) == 0;
    r6 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t18 | (t18 << 0x10))));
    r7 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t16 | (t16 << 0x10))));
    r4 = r4 + 1;
    r8 = t18 | (t18 << 0x10);
    r9 = usat16(8, qadd16(t13, (t12 | (t12 << 0x10))));
    r10 = t19;
    r11 = t20;
    r12 = t17;
    r14 = (r1 + (t14 << 2)) + 8;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r3 = r3 + 1;
    r2 = r2 << 2;
    if (cnd_28bb4c) goto L_28bb4c;
    if (((r2 >> 0x10) & 1) != 0) { t21 = *G<u32>(fr + 0); }
    cnd_28bc00 = (r2 >> 0x11) != 0;
    r1 = ((((r2 >> 0x10) & 1) != 0) ? t21 : r1);
    r5 = ((((r2 >> 0x10) & 1) != 0) ? (r5 + 8) : (r5 - 0x38));
    r3 = ((((r2 >> 0x10) & 1) != 0) ? 0x28bc38 : r3);
    r2 = (r2 >> 0x11) | 0x210000;
    if (cnd_28bc00) goto L_28bb4c;
    return r0;
}

// 0x28bc58: machine-generated draft
GFUNC(0x28bc58, u32, sub_28BC58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28bc84{}, cnd_28bd0c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0) = t2 - 0x18;
    r12 = t1 + (r1 + (r1 << 1));
    r3 = t2 - 0x18;
    r4 = r0 + 0x380;
    r1 = (t2 * r2) + (t1 + (r1 + (r1 << 1)));
    r0 = 0x28bd20;
    r2 = 0x80;
L_28bc84:
    t3 = *G<u16>(r4 + 0x40);
    t4 = *G<u16>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u16>(r4 + 0x80);
    t11 = ((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | ((smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) << 1) & 0xffff0000);
    t12 = ((u32)((s32)smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) >> 0xf) & 0xffff) | (((u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) << 2) & 0xffff0000);
    t13 = ((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10))) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    *G<u16>(r1 + 4) = usat16(8, qadd16(t12, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) | (usat16(8, qadd16(t11, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) << 8);
    t14 = ((u32)((s32)(usat16(8, qadd16(t12, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) | (usat16(8, qadd16(t11, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) << 8)) >> 0x10) & 0xffff) | ((usat16(8, qadd16(t13, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) | (usat16(8, qadd16(t13, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) << 0x18)) & 0xffff0000);
    *G<u32>(r1) = t14;
    cnd_28bc84 = (r2 + 0x40000000) >= r2;
    r6 = uxtb16(ror32((t10 | (t10 << 8)), 0x10));
    r7 = usat16(8, qadd16(t12, uxtb16(ror32((t10 | (t10 << 8)), 0x10))));
    r4 = r4 + 2;
    r8 = t14;
    r9 = smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6);
    r10 = t7;
    r11 = (u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8);
    r12 = t9;
    r2 = r2 + 0x40000000;
    r5 = (u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9);
    r3 = usat16(8, qadd16(t12, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) | (usat16(8, qadd16(t11, uxtb16(ror32((t10 | (t10 << 8)), 0x10)))) << 8);
    r1 = r1 + 6;
    if (cnd_28bc84) goto L_28bc84;
    t15 = *G<u32>(fr + 0);
    cnd_28bd0c = (r2 >> 1) != 0;
    r7 = t15;
    r1 = (((r2 >> 1) != 0) ? (r1 + t15) : r1);
    r2 = r2 >> 1;
    if (cnd_28bd0c) goto L_28bc84;
    return r0;
}

// 0x28bd34: machine-generated draft
GFUNC(0x28bd34, u32, sub_28BD34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28bd60{}, cnd_28bdd8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 + (r1 << 1));
    r3 = t2 - 0x30;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 + (r1 << 1)));
    r0 = 0x28bdf0;
    r2 = 0x210080;
L_28bd60:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t12 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) << 0x10) & 0xffff0000);
    t13 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) << 0x10) & 0xffff0000);
    t14 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) << 0x10) & 0xffff0000);
    *G<u16>(r1 + 4) = usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8);
    t15 = ((u32)((s32)(usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8)) >> 0x10) & 0xffff) | ((usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 0x18)) & 0xffff0000);
    *G<u32>(r1) = t15;
    cnd_28bd60 = ((r2 >> 0x1e) & 1) == 0;
    r6 = usat16(8, qadd16(t13, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8);
    r7 = t11;
    r4 = r4 + 1;
    r8 = t5;
    r9 = (t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000);
    r10 = t15;
    r11 = (u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe);
    r12 = t9;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r14 = usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000))));
    r1 = r1 + 6;
    r2 = r2 << 2;
    if (cnd_28bd60) goto L_28bd60;
    cnd_28bdd8 = (r2 >> 0x11) != 0;
    r2 = (r2 >> 0x11) | 0x210000;
    r5 = r5 - 0x40;
    r1 = r1 + r3;
    if (cnd_28bdd8) goto L_28bd60;
    return r0;
}

// 0x28be04: machine-generated draft
GFUNC(0x28be04, u32, sub_28BE04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28be2c{}, cnd_28beb0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 + (r1 << 1));
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 + (r1 << 1)));
    r0 = 0x28bec8;
    r2 = 0x80;
L_28be2c:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u8>(r5);
    t11 = *G<u8>(r5 + 8);
    t12 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t5) + (s32)t7) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t5 >> 16) + (s32)t6) >> 0xe) << 0x10) & 0xffff0000);
    t13 = (((t10 & 0xffff) | ((t10 << 0x10) & 0xffff0000)) & 0xffff) | (((t11 & 0xffff) | ((t11 << 0x10) & 0xffff0000)) & 0xffff0000);
    t14 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) >> 0xf) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) >> 0xf) << 0x10) & 0xffff0000);
    *G<u16>(r1 + r3) = usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, t13)) >> 8);
    *G<u16>(r1) = usat16(8, qadd16(t12, ((t10 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, t13)) << 8);
    *G<u8>((r1 + 2) + r3) = (usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, t13)) >> 8)) >> 0x10;
    *G<u8>(r1 + 2) = (usat16(8, qadd16(t12, ((t10 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, t13)) << 8)) >> 0x10;
    cnd_28be2c = (r2 + 0x20000000) >= r2;
    r6 = usat16(8, qadd16(t14, t13));
    r7 = (usat16(8, qadd16(t12, ((t10 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, t13)) << 8)) >> 0x10;
    r4 = r4 + 1;
    r8 = t13;
    r9 = t12;
    r10 = t7;
    r11 = t8;
    r12 = (usat16(8, qadd16(t12, ((t11 & 0xffff) | ((t11 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, t13)) >> 8)) >> 0x10;
    r2 = r2 + 0x20000000;
    r5 = r5 + 1;
    r1 = r1 + 3;
    if (cnd_28be2c) goto L_28be2c;
    cnd_28beb0 = (r2 >> 1) != 0;
    r2 = r2 >> 1;
    r5 = r5 + 8;
    r1 = (r1 + (r3 << 1)) - 0x18;
    if (cnd_28beb0) goto L_28be2c;
    return r0;
}

// 0x28bedc: machine-generated draft
GFUNC(0x28bedc, u32, sub_28BEDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28bf04{}, cnd_28bfb8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 + (r1 << 1));
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 + (r1 << 1)));
    r0 = 0x28bfd8;
    r2 = 0x210088;
L_28bf04:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 8);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 9);
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t13 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t14 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) & 0xffff) | (((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) << 0x10) & 0xffff0000);
    t15 = ((u32)((s32)smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) >> 0xf) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) << 0x10) & 0xffff0000);
    t16 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) >> 0xe) << 0x10) & 0xffff0000);
    *G<u16>((r1 + r3) + 4) = usat16(8, qadd16(t15, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8);
    t17 = ((u32)((s32)(usat16(8, qadd16(t15, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8)) >> 0x10) & 0xffff) | ((usat16(8, qadd16(t16, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t16, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 0x18)) & 0xffff0000);
    *G<u32>(r1 + r3) = t17;
    *G<u16>(r1 + 4) = usat16(8, qadd16(t15, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) << 8);
    t18 = ((u32)((s32)(usat16(8, qadd16(t15, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) << 8)) >> 0x10) & 0xffff) | ((usat16(8, qadd16(t16, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t16, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) << 0x18)) & 0xffff0000);
    *G<u32>(r1) = t18;
    cnd_28bf04 = ((r2 >> 0x1e) & 1) == 0;
    r6 = usat16(8, qadd16(t15, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000))));
    r7 = usat16(8, qadd16(t15, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 8);
    r4 = r4 + 1;
    r8 = usat16(8, qadd16(t15, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t14, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000)))) << 8);
    r9 = t17;
    r10 = r1 + r3;
    r11 = usat16(8, qadd16(t16, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) | (usat16(8, qadd16(t16, ((t11 & 0xffff) | ((t10 << 0x10) & 0xffff0000)))) << 0x18);
    r12 = t18;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r14 = usat16(8, qadd16(t14, ((t13 & 0xffff) | ((t12 << 0x10) & 0xffff0000))));
    r2 = r2 << 2;
    r1 = r1 + 6;
    if (cnd_28bf04) goto L_28bf04;
    cnd_28bfb8 = (r2 >> 0x11) != 0;
    r5 = ((((r2 >> 0x10) & 1) != 0) ? (r5 + 8) : (r5 - 0x38));
    r1 = (r1 + (r3 << 1)) - 0x30;
    r2 = (r2 >> 0x11) | 0x210000;
    if (cnd_28bfb8) goto L_28bf04;
    return r0;
}

// 0x28bfec: machine-generated draft
GFUNC(0x28bfec, u32, sub_28BFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28c014{}, cnd_28c0a0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0) = t2 - 0x20;
    r12 = t1 + (r1 << 2);
    r3 = t2 - 0x20;
    r4 = r0 + 0x380;
    r1 = (t2 * r2) + (t1 + (r1 << 2));
    r0 = 0x28c0b4;
    r2 = 0x80;
L_28c014:
    t3 = *G<u16>(r4 + 0x40);
    t4 = *G<u16>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>(r4 + 0x80);
    t12 = *G<u8>(r4 + 0x81);
    t13 = ((u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10))) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t14 = ((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t15 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)))) | (usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) << 8);
    t16 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10)))) | (usat16(8, qadd16(t14, (t12 | (t12 << 0x10)))) << 8);
    *G<u32>(r1) = t15;
    *G<u32>(r1 + 4) = t16;
    cnd_28c014 = (r2 + 0x40000000) >= r2;
    r6 = t16;
    r7 = (u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) >> 0xe);
    r4 = r4 + 2;
    r8 = usat16(8, qadd16(t13, (t11 | (t11 << 0x10))));
    r9 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10))));
    r10 = t7;
    r11 = usat16(8, qadd16(t14, (t12 | (t12 << 0x10))));
    r12 = t9;
    r14 = t12 | (t12 << 0x10);
    r2 = r2 + 0x40000000;
    r5 = t15;
    r3 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10))));
    r1 = r1 + 8;
    if (cnd_28c014) goto L_28c014;
    t17 = *G<u32>(fr + 0);
    cnd_28c0a0 = (r2 >> 1) != 0;
    r7 = t17;
    r1 = (((r2 >> 1) != 0) ? (r1 + t17) : r1);
    r2 = r2 >> 1;
    if (cnd_28c0a0) goto L_28c014;
    return r0;
}

// 0x28c0cc: machine-generated draft
GFUNC(0x28c0cc, u32, sub_28C0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28c0f4{}, cnd_28c164{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 2);
    r3 = t2 - 0x40;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 2));
    r0 = 0x28c17c;
    r2 = 0x210080;
L_28c0f4:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t14 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)))) | (usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) << 8);
    t15 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10)))) | (usat16(8, qadd16(t13, (t12 | (t12 << 0x10)))) << 8);
    *G<u32>(r1) = t14;
    *G<u32>(r1 + 4) = t15;
    cnd_28c0f4 = ((r2 >> 0x1e) & 1) == 0;
    r6 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10))));
    r7 = t12 | (t12 << 0x10);
    r4 = r4 + 1;
    r8 = t5;
    r9 = t14;
    r10 = (u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe);
    r11 = t15;
    r12 = usat16(8, qadd16(t13, (t11 | (t11 << 0x10))));
    r14 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10))));
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r1 = r1 + 8;
    r2 = r2 << 2;
    if (cnd_28c0f4) goto L_28c0f4;
    cnd_28c164 = (r2 >> 0x11) != 0;
    r2 = (r2 >> 0x11) | 0x210000;
    r5 = r5 - 0x40;
    r1 = r1 + r3;
    if (cnd_28c164) goto L_28c0f4;
    return r0;
}

// 0x28c194: machine-generated draft
GFUNC(0x28c194, u32, sub_28C194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28c1b8{}, cnd_28c228{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 2);
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 2));
    r0 = 0x28c240;
    r2 = 0x80;
L_28c1b8:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>(r5);
    t12 = *G<u8>(r5 + 8);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t5) + (s32)t7) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t5 >> 16) + (s32)t6) << 2) & 0xffff0000);
    t14 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)))) | (usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) << 8);
    t15 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) << 1) & 0xffff0000)), (t12 | (t12 << 0x10)))) | (usat16(8, qadd16(t13, (t12 | (t12 << 0x10)))) << 8);
    *G<u32>(r1 + r3) = t15;
    *G<u32>(r1) = t14;
    cnd_28c1b8 = (r2 + 0x20000000) >= r2;
    r6 = t15;
    r7 = t14;
    r4 = r4 + 1;
    r8 = (u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t5) + (s32)t7) >> 0xe);
    r9 = usat16(8, qadd16(t13, (t12 | (t12 << 0x10))));
    r10 = t12 | (t12 << 0x10);
    r11 = t8;
    r12 = usat16(8, qadd16(t13, (t11 | (t11 << 0x10))));
    r14 = t10;
    r2 = r2 + 0x20000000;
    r5 = r5 + 1;
    r1 = r1 + 4;
    if (cnd_28c1b8) goto L_28c1b8;
    cnd_28c228 = (r2 >> 1) != 0;
    r2 = r2 >> 1;
    r5 = r5 + 8;
    r1 = (r1 + (r3 << 1)) - 0x20;
    if (cnd_28c228) goto L_28c1b8;
    return r0;
}

// 0x28c258: machine-generated draft
GFUNC(0x28c258, u32, sub_28C258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28c27c{}, cnd_28c32c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 2);
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 2));
    r0 = 0x28c34c;
    r2 = 0x210088;
L_28c27c:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 8);
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 9);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t14 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)))) | (usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) << 8);
    t15 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10)))) | (usat16(8, qadd16(t13, (t12 | (t12 << 0x10)))) << 8);
    t16 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t17 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    *G<u32>(r1 + r3) = t14;
    *G<u32>((r1 + r3) + 4) = t15;
    t18 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t16 | (t16 << 0x10)))) | (usat16(8, qadd16(t13, (t16 | (t16 << 0x10)))) << 8);
    t19 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t17 | (t17 << 0x10)))) | (usat16(8, qadd16(t13, (t17 | (t17 << 0x10)))) << 8);
    *G<u32>(r1) = t18;
    *G<u32>(r1 + 4) = t19;
    cnd_28c27c = ((r2 >> 0x1e) & 1) == 0;
    r6 = (t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000);
    r7 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t16 | (t16 << 0x10))));
    r4 = r4 + 1;
    r8 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t17 | (t17 << 0x10))));
    r9 = usat16(8, qadd16(t13, (t17 | (t17 << 0x10))));
    r10 = t18;
    r11 = t19;
    r12 = (u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe);
    r14 = t13;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r1 = r1 + 8;
    r2 = r2 << 2;
    if (cnd_28c27c) goto L_28c27c;
    cnd_28c32c = (r2 >> 0x11) != 0;
    r5 = ((((r2 >> 0x10) & 1) != 0) ? (r5 + 8) : (r5 - 0x38));
    r1 = (r1 + (r3 << 1)) - 0x40;
    r2 = (r2 >> 0x11) | 0x210000;
    if (cnd_28c32c) goto L_28c27c;
    return r0;
}

// 0x28c364: machine-generated draft
GFUNC(0x28c364, u32, sub_28C364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r1);
    t2 = *G<u8>(r1 + 3);
    t3 = ((r2 != 0) ? (((r2 != 0) ? (t1 & 0xffffff) : t1) | (t2 << 0x18)) : ((r2 != 0) ? (t1 & 0xffffff) : t1));
    t4 = ((r2 == 0) ? (((r2 == 0) ? rev32(t3) : t3) & 0xffffff00) : ((r2 == 0) ? rev32(t3) : t3));
    *G<u32>(r0) = ((r2 == 0) ? (t4 | t2) : t4);
    t5 = *G<u32>(r1 + 4);
    t6 = *G<u8>(r1 + 7);
    t7 = ((r2 != 0) ? (((r2 != 0) ? (t5 & 0xffffff) : t5) | (t6 << 0x18)) : t6);
    t8 = ((r2 == 0) ? (((r2 == 0) ? rev32(((r2 != 0) ? (t5 & 0xffffff) : t5)) : ((r2 != 0) ? (t5 & 0xffffff) : t5)) & 0xffffff00) : ((r2 == 0) ? rev32(((r2 != 0) ? (t5 & 0xffffff) : t5)) : ((r2 != 0) ? (t5 & 0xffffff) : t5)));
    *G<u32>(r0 + 4) = ((r2 == 0) ? (t7 | t8) : t7);
    return r0;
}

// 0x28c3ac: machine-generated draft
GFUNC(0x28c3ac, u32, sub_28C3AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28c45c{}, cnd_28c564{}, cnd_28c59c{}, cnd_28c5a4{}, cnd_28c690{}, cnd_28c6dc{}, cnd_28c73c{}, cnd_28c770{}, cnd_28c79c{}, cnd_28c7e4{}, cnd_28c81c{};
    const Frame fr(88, 20);   // 68 bytes of locals, 5 stack arguments
    *G<u32>(fr + 68) = a4;
    *G<u32>(fr + 72) = a5;
    *G<u32>(fr + 76) = a6;
    *G<u32>(fr + 80) = a7;
    *G<u32>(fr + 84) = a8;
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    *G<u32>(fr + 28) = r3;
    t1 = *G<u32>(fr + 0x4c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r0;
    t2 = *G<u32>(fr + 0x50);
    t4 = *G<u8>(*G<u32>(fr + 0x48));
    t5 = *G<u32>(fr + 0x54);
    *G<u32>(t5 + 0x6c0) = 0;
    r1 = 0;
    r10 = t1;
    r4 = t1 + (t1 << 1);
    r6 = r3 + ((t1 + (t1 << 1)) << 2);
    r11 = t4;
    r3 = t5;
    if (t1 < t2) {
        t6 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 8) = t6 + 0x600;
        r1 = t6 + 0x600;
    L_28c3f4:
        t7 = *G<u32>(fr + 0);
        t8 = *G<u32>(fr + 0x44);
        *G<u32>(fr + 0xc) = t8 + (t7 << 4);
        t9 = *G<u16>(t8 + (t7 << 4));
        r3 = t7;
        r1 = t9;
        if (t9 != 0) {
            if (r2 != 0) { *G<u8>(r0) = (u32)(u16)r1; }
            if (r2 != 0) { *G<u8>(r0 + 1) = (u32)(u16)r1 >> 8; }
            if (r2 == 0) { *G<u8>(r0) = (u32)(u16)r1 >> 8; }
            if (r2 == 0) { *G<u8>(r0 + 1) = (u32)(u16)r1; }
            r3 = r0 + ((r1 + (r1 << 1)) << 2);
            r4 = (u32)(u16)r1 >> 8;
            r12 = (r0 + ((r1 + (r1 << 1)) << 2)) + 6;
            r1 = (u32)(u16)r1;
            r0 = r0 + 2;
            if (r10 != r11) goto L_28c48c;
            goto L_28c82c;
        }
        t10 = (((r11 + 0x80000001) >= r11) || ((r11 + 0x80000001) == 0)) && (((r10 + 0x80000001) >= r10) || ((r10 + 0x80000001) == 0));
        if (t10 == 0) {
            if (r10 == r11) goto L_28c87c;
        L_28c45c:
            cnd_28c45c = (r10 + 1) != r11;
            r10 = r10 + 1;
            r6 = r6 + 0xc;
            if (cnd_28c45c) goto L_28c45c;
            goto L_28c87c;
        }
        r1 = r11 - r10;
        if ((s32)(r11 - r10) <= (s32)0) goto L_28c87c;
        r3 = r1 + (r1 << 1);
        r10 = r10 + r1;
        r6 = r6 + ((r1 + (r1 << 1)) << 2);
        goto L_28c87c;
    L_28c48c:
        t11 = *G<u32>(r6);
        r7 = t11;
        if (t11 != 0) {
            t12 = *G<u16>(r6 + 8);
            t13 = *G<u8>(r6 + 0xa);
            t14 = *G<u32>(r6 + 4);
            if (r2 != 0) { *G<u8>(r0) = t12; }
            if (r2 != 0) { *G<u8>(r0 + 1) = t12 >> 8; }
            if (r2 == 0) { *G<u8>(r0) = t12 >> 8; }
            if (r2 == 0) { *G<u8>(r0 + 1) = t12; }
            if (r2 != 0) { *G<u8>(r0 + 2) = (u32)(u16)t13; }
            if (r2 != 0) { *G<u8>(r0 + 3) = (u32)(u16)t13 >> 8; }
            if (r2 == 0) { *G<u8>(r0 + 2) = (u32)(u16)t13 >> 8; }
            if (r2 == 0) { *G<u8>(r0 + 3) = (u32)(u16)t13; }
            r1 = lsrr(r7, *G<u8>(0x4c0373 + t13));
            r8 = t13;
            r4 = t14;
            r5 = (u32)(u16)t13 >> 8;
            r3 = r0 + 4;
            if (r2 != 0) {
                *G<u8>(r3) = r1;
                *G<u8>(r3 + 1) = r1 >> 8;
                *G<u8>(r3 + 2) = r1 >> 0x10;
                *G<u8>(r3 + 3) = r1 >> 0x18;
                r9 = r1 >> 8;
                r5 = r1 >> 0x10;
                r14 = r1 >> 0x18;
            } else {
                *G<u8>(r3) = r1 >> 0x18;
                *G<u8>(r3 + 1) = r1 >> 0x10;
                *G<u8>(r3 + 2) = r1 >> 8;
                *G<u8>(r3 + 3) = r1;
                r14 = r1 >> 0x18;
                r5 = r1 >> 0x10;
                r9 = r1 >> 8;
            }
            if (r7 <= 4) {
                if (r2 == 0) goto L_28c5c0;
            L_28c53c:
                *G<u8>(r0 + 0xb) = 0;
                *G<u8>(r0 + 0xa) = 0;
                *G<u8>(r0 + 9) = 0;
                t16 = *G<u8>(r4 + (r7 - 1));
                *G<u8>((r0 + (r7 - 1)) + 8) = t16;
                t17 = (((r7 - 1) + 0x80000001) >= (r7 - 1)) || (((r7 - 1) + 0x80000001) == 0);
                r3 = r0 + (r7 - 1);
                r1 = r7 - 1;
                r5 = t16;
                if (t17 == 0) {
                L_28c564:
                    t18 = *G<u8>(r4 + (r1 - 1));
                    *G<u8>((r0 + (r1 - 1)) + 8) = t18;
                    cnd_28c564 = r1 != 1;
                    r5 = r0 + (r1 - 1);
                    r3 = t18;
                    r1 = r1 - 1;
                    if (cnd_28c564) goto L_28c564;
                    goto L_28c818;
                }
                if ((s32)r1 <= (s32)0) goto L_28c818;
                r3 = r3 + 8;
                r4 = r4 + r1;
                if ((r1 & 1) != 0) {
                    t19 = *G<u8>(r4 - 1);
                    *G<u8>(r3 - 1) = t19;
                    r5 = t19;
                    r4 = r4 - 1;
                    r3 = r3 - 1;
                }
                cnd_28c59c = (u32)((s32)r1 >> 1) == 0;
                r1 = (u32)((s32)r1 >> 1);
                if (cnd_28c59c) goto L_28c818;
            L_28c5a4:
                *G<u8>(r3 - 1) = *G<u8>(r4 - 1);
                t21 = *G<u8>(r4 - 2);
                *G<u8>(r3 - 2) = t21;
                cnd_28c5a4 = r1 != 1;
                r5 = t21;
                r1 = r1 - 1;
                r4 = r4 - 2;
                r3 = r3 - 2;
                if (cnd_28c5a4) goto L_28c5a4;
                goto L_28c818;
            L_28c5c0:
                if (r8 != 3) {
                    if ((r8 != 4) && (r8 != 9)) goto L_28c53c;
                    t22 = *G<u32>(r4);
                    *G<u8>(r0 + 8) = t22 >> 0x18;
                    *G<u8>(r0 + 9) = t22 >> 0x10;
                    *G<u8>(r0 + 0xa) = t22 >> 8;
                    *G<u8>(r0 + 0xb) = t22;
                    r1 = t22;
                    r7 = t22 >> 0x18;
                    r5 = t22 >> 0x10;
                    r4 = t22 >> 8;
                    goto L_28c818;
                }
                *G<u8>(r0 + 8) = *G<u8>(r4 + 1);
                t24 = *G<u8>(r4);
                *G<u8>(r0 + 9) = t24;
                if (r7 == 4) { t25 = *G<u8>(r4 + 3); }
                if (r7 == 4) { *G<u8>(r0 + 0xa) = ((r7 != 4) ? 0 : ((r7 == 4) ? t25 : t24)); }
                if (r7 == 4) { t26 = *G<u8>(r4 + 2); }
                *G<u8>(r0 + 0xb) = ((r7 == 4) ? t26 : ((r7 != 4) ? 0 : ((r7 == 4) ? t25 : t24)));
                if (r7 != 4) { *G<u8>(r0 + 0xa) = ((r7 == 4) ? t26 : ((r7 != 4) ? 0 : ((r7 == 4) ? t25 : t24))); }
                r1 = ((r7 == 4) ? t26 : ((r7 != 4) ? 0 : ((r7 == 4) ? t25 : t24)));
            } else {
                r1 = r12 - *G<u32>(fr + 0x14);
                r3 = r0 + 8;
                if (r2 != 0) {
                    *G<u8>(r3) = r1;
                    *G<u8>(r3 + 1) = r1 >> 8;
                    *G<u8>(r3 + 2) = r1 >> 0x10;
                    *G<u8>(r3 + 3) = r1 >> 0x18;
                    r9 = r1 >> 8;
                    r5 = r1 >> 0x10;
                    r14 = r1 >> 0x18;
                } else {
                    *G<u8>(r3) = r1 >> 0x18;
                    *G<u8>(r3 + 1) = r1 >> 0x10;
                    *G<u8>(r3 + 2) = r1 >> 8;
                    *G<u8>(r3 + 3) = r1;
                    r14 = r1 >> 0x18;
                    r5 = r1 >> 0x10;
                    r9 = r1 >> 8;
                }
                t28 = *G<u8>(r6 + 0xb);
                r1 = t28;
                r5 = r12 + r7;
                if (t28 == 0) {
                    if (r2 == 0) goto L_28c70c;
                L_28c690:
                    t30 = *G<u8>(*G<u32>(fr + 8) + 0x9c);
                    if ((t30 == 0) && (r10 == 0x16)) { t31 = *G<u32>(fr + 0x54); }
                    if ((t30 == 0) && (r10 == 0x16)) { *G<u32>((((t30 == 0) && (r10 == 0x16)) ? t31 : t30) + 0x6c0) = r12; }
                    t32 = *G<u8>(r4);
                    *G<u8>(r12) = t32;
                    cnd_28c690 = (s32)(r5 - (r12 + 1)) <= (s32)0;
                    r1 = t32;
                    r4 = r4 + 1;
                    r5 = r5 - (r12 + 1);
                    r12 = r12 + 1;
                    if (!(cnd_28c690)) {
                        r1 = r4 - 1;
                        r3 = r12 - 1;
                        if ((r5 & 1) != 0) {
                            t33 = *G<u8>(r1 + 1);
                            *G<u8>(r3 + 1) = t33;
                            r4 = t33;
                            r1 = r1 + 1;
                            r3 = r3 + 1;
                        }
                        r4 = (u32)((s32)r5 >> 1);
                        if ((u32)((s32)r5 >> 1) != 0) {
                        L_28c6dc:
                            *G<u8>(r3 + 1) = *G<u8>(r1 + 1);
                            t35 = *G<u8>(r1 + 2);
                            *G<u8>(r3 + 2) = t35;
                            cnd_28c6dc = r4 != 1;
                            r8 = t35;
                            r4 = r4 - 1;
                            r1 = r1 + 2;
                            r3 = r3 + 2;
                            if (cnd_28c6dc) goto L_28c6dc;
                        }
                        r12 = r12 + r5;
                    }
                    if ((r7 & 1) == 0) goto L_28c818;
                    *G<u8>(r12) = 0;
                    r1 = 0;
                    r12 = r12 + 1;
                    goto L_28c818;
                L_28c70c:
                    r1 = r8 - 3;
                    switch (r8 - 3) {
                        case 0: goto L_28c73c;
                        case 1: goto L_28c79c;
                        case 2: goto L_28c79c;
                        case 3: goto L_28c690;
                        case 4: goto L_28c690;
                        case 5: goto L_28c690;
                        case 6: goto L_28c79c;
                        case 7: goto L_28c79c;
                    }
                    goto L_28c690;
                L_28c73c:
                    t36 = *G<u16>(r4);
                    *G<u8>(r12) = t36 >> 8;
                    *G<u8>(r12 + 1) = t36;
                    cnd_28c73c = (s32)((r5 - (r12 + 2)) + 1) <= (s32)1;
                    r1 = t36;
                    r4 = r4 + 2;
                    r3 = r12;
                    r7 = t36 >> 8;
                    r8 = (r5 - (r12 + 2)) + 1;
                    r5 = r5 - (r12 + 2);
                    r12 = r12 + 2;
                    if (cnd_28c73c) goto L_28c818;
                    r1 = r8 + (r8 >> 0x1f);
                    r3 = 0;
                    r7 = (u32)((s32)(r8 + (r8 >> 0x1f)) >> 1);
                L_28c770:
                    t37 = *G<u16>(r4 + (r3 << 1));
                    *G<u8>(r12) = t37 >> 8;
                    *G<u8>(r12 + 1) = t37;
                    cnd_28c770 = r7 != 1;
                    r5 = t37;
                    r1 = r12;
                    r7 = r7 - 1;
                    r3 = r3 + 1;
                    r8 = t37 >> 8;
                    r12 = r12 + 2;
                    if (cnd_28c770) goto L_28c770;
                    goto L_28c818;
                L_28c79c:
                    t38 = *G<u32>(r4);
                    *G<u8>(r12) = t38 >> 0x18;
                    *G<u8>(r12 + 1) = t38 >> 0x10;
                    *G<u8>(r12 + 2) = t38 >> 8;
                    *G<u8>(r12 + 3) = t38;
                    cnd_28c79c = (s32)((r5 - (r12 + 4)) + 3) <= (s32)3;
                    r3 = t38;
                    r4 = r4 + 4;
                    r1 = r12;
                    r7 = r5 - (r12 + 4);
                    r9 = t38 >> 0x18;
                    r8 = t38 >> 8;
                    r14 = (r5 - (r12 + 4)) + 3;
                    r12 = r12 + 4;
                    r5 = t38 >> 0x10;
                    if (!(cnd_28c79c)) {
                        r3 = (u32)((s32)r14 >> 0x1f);
                        r5 = 0;
                        r1 = r14 + ((u32)((s32)r14 >> 0x1f) >> 0x1e);
                        r7 = (u32)((s32)(r14 + ((u32)((s32)r14 >> 0x1f) >> 0x1e)) >> 2);
                    L_28c7e4:
                        t39 = *G<u32>(r4 + (r5 << 2));
                        *G<u8>(r12) = t39 >> 0x18;
                        *G<u8>(r12 + 1) = t39 >> 0x10;
                        *G<u8>(r12 + 2) = t39 >> 8;
                        *G<u8>(r12 + 3) = t39;
                        cnd_28c7e4 = r7 != 1;
                        r3 = t39;
                        r1 = r12;
                        r7 = r7 - 1;
                        r14 = t39 >> 0x18;
                        r8 = t39 >> 0x10;
                        r9 = t39 >> 8;
                        r5 = r5 + 1;
                        r12 = r12 + 4;
                        if (cnd_28c7e4) goto L_28c7e4;
                    }
                }
            }
        L_28c818:
            r0 = r0 + 0xc;
        }
        cnd_28c81c = (r10 + 1) != r11;
        r10 = r10 + 1;
        r6 = r6 + 0xc;
        if (cnd_28c81c) goto L_28c48c;
    L_28c82c:
        r1 = *G<u32>(*G<u32>(fr + 0xc) + 0xc);
        if (r2 != 0) {
            *G<u8>(r0) = r1;
            *G<u8>(r0 + 1) = r1 >> 8;
            *G<u8>(r0 + 2) = r1 >> 0x10;
            *G<u8>(r0 + 3) = r1 >> 0x18;
            r4 = r1 >> 8;
            r3 = r1 >> 0x10;
            r5 = r1 >> 0x18;
        } else {
            *G<u8>(r0) = r1 >> 0x18;
            *G<u8>(r0 + 1) = r1 >> 0x10;
            *G<u8>(r0 + 2) = r1 >> 8;
            *G<u8>(r0 + 3) = r1;
            r5 = r1 >> 0x18;
            r3 = r1 >> 0x10;
            r4 = r1 >> 8;
        }
        r0 = r12;
    L_28c87c:
        *G<u32>(fr + 0) = *G<u32>(fr + 0) + 1;
        t43 = *G<u32>(fr + 0x50);
        t44 = *G<u32>(fr + 0);
        t45 = *G<u32>(fr + 0x48);
        t46 = *G<u8>(t45 + t44);
        r1 = t45;
        r3 = t44;
        r11 = t46;
        if (r10 < t43) goto L_28c3f4;
    }
    return r0 - *G<u32>(fr + 4);
}

// 0x28c8b4: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x28c8b4, u32, sub_28C8B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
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
    t1 = *G<u8>(r2);
    t2 = *G<u32>(fr + 0x38);
    t3 = *G<u32>(fr + 0x3c);
    t5 = (u32)sub_322234(*G<u32>(fr + 4), r3 << 4);
    t7 = *G<u32>(fr + 0);
    r4 = 0;
    r6 = 0;
    r8 = 0;
    r10 = r2;
    r9 = t1;
    r5 = t2;
    r11 = t3;
    r7 = 0;
    r0 = t7;
    r1 = t7 + ((t2 + (t2 << 1)) << 2);
    r3 = 0;
    r14 = 0;
    r2 = 0;
L_28c8f0:
    if (r5 == r9) {
        t8 = *G<u32>(fr + 4);
        *G<u16>(t8 + (r7 << 4)) = r6;
        *G<u32>((t8 + (r7 << 4)) + 4) = r8;
        *G<u32>((t8 + (r7 << 4)) + 8) = ((r6 != 0) ? (r4 + 6) : r4) - r8;
        t9 = *G<u8>(r10 + (r7 + 1));
        r0 = (t8 + (r7 << 4)) + 4;
        r2 = ((r6 != 0) ? (r4 + 6) : r4) - r8;
        r9 = t9;
        r7 = r7 + 1;
        r8 = ((r6 != 0) ? (r4 + 6) : r4);
        r4 = ((r6 != 0) ? (r4 + 6) : r4);
        r6 = ((r6 != 0) ? 0 : r6);
    }
    if (r5 != r11) {
        t10 = *G<u32>(r1);
        r0 = t10;
        if (t10 != 0) {
            t11 = *G<u8>(r1 + 0xb);
            r2 = t11;
            r4 = r4 + 0xc;
            if (t11 == 0) {
                if (r0 > 4) {
                    r4 = r4 + (((r0 & 1) != 0) ? (r0 + 1) : r0);
                    r0 = (((r0 & 1) != 0) ? (r0 + 1) : r0);
                }
            }
            r6 = r6 + 1;
        }
        r5 = r5 + 1;
        r1 = r1 + 0xc;
        goto L_28c8f0;
    }
    return r4;
}

// 0x28c97c: machine-generated draft
GFUNC(0x28c97c, u32, sub_28C97C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_28ca48{}, cnd_28ca80{};
    if (r3 != 0) { t1 = *G<u16>(r1 + 8); }
    r12 = ((r3 != 0) ? t1 : r12);
    if (r3 != 0) {
    L_28c98c:
        t2 = *G<u16>(r2 + 2);
        r4 = t2;
        if (t2 == r12) {
            t3 = *G<u8>(r1 + 0xa);
            t4 = *G<u8>(r2 + 1);
            r3 = t3;
            r12 = t4;
            if (t4 == t3) {
                t5 = *G<u8>(r2);
                t6 = *G<u8>((r0 + ((t5 + (t5 << 1)) << 2)) + 0xb);
                r12 = t6;
                r5 = r0 + ((t5 + (t5 << 1)) << 2);
                if (t6 == 0) goto L_28c9cc;
            }
            return 0;
        L_28c9cc:
            t7 = *G<u32>(r1);
            r4 = t7;
            if (t7 == 0) goto L_28ca8c;
            if (r3 != 2) {
                if ((r3 != 5) && (r3 != 0xa)) goto L_28ca54;
            } else {
                t9 = *G<u8>((*G<u32>(r1 + 4) + r4) - 1);
                r3 = t9;
                if (t9 != 0) goto L_28ca8c;
                goto L_28ca54;
            }
            if (r4 > 0) { t10 = *G<u32>(r1 + 4); }
            r12 = ((r4 > 0) ? t10 : r12);
            r3 = 0;
            if (r4 > 0) {
            L_28ca18:
                t11 = *G<u8>(r12 + (r3 + 4));
                t12 = *G<u8>(r12 + (r3 + 5));
                t13 = *G<u8>(r12 + (r3 + 6));
                t14 = *G<u8>(r12 + (r3 + 7));
                r6 = (t11 | t12) | (t13 | t14);
                r7 = t13 | t14;
                r8 = t13;
                r9 = t14;
                if (((t11 | t12) | (t13 | t14)) == 0) goto L_28ca8c;
                cnd_28ca48 = r4 > (r3 + 8);
                r3 = r3 + 8;
                if (cnd_28ca48) goto L_28ca18;
            }
        L_28ca54:
            t15 = *G<u32>(r1 + 4);
            *G<u32>(r5 + 8) = *G<u32>(r1 + 8);
            *G<u32>(r5 + 4) = t15;
            *G<u32>(r5) = r4;
            t17 = *G<u8>(r2);
            *G<u8>((r0 + ((t17 + (t17 << 1)) << 2)) + 0xb) = 1;
            r3 = t15;
            r1 = t17 + (t17 << 1);
            r12 = 1;
            r0 = r0 + ((t17 + (t17 << 1)) << 2);
        } else {
            cnd_28ca80 = r3 != 1;
            r3 = r3 - 1;
            r2 = r2 + 4;
            if (cnd_28ca80) goto L_28c98c;
        }
    }
L_28ca8c:
    return 1;
}

// 0x28cb98: machine-generated draft
GFUNC(0x28cb98, u32, sub_28CB98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x310);
    t2 = *G<u32>(r0 + 0x314);
    t3 = *G<u32>(r0 + 0x318);
    t4 = *G<u32>(r0 + 0x31c);
    t5 = *G<u8>(r0 + 0x320);
    *G<u32>(r0 + 0x354) = t1 + t2;
    *G<u32>(r0 + 0x358) = (t1 + t3) - 1;
    *G<u32>(r0 + 0x350) = t4 << 0x18;
    *G<u32>(r0 + 0x34c) = t5 + 0x18;
    return r0;
}

// 0x28cbd4: machine-generated draft
GFUNC(0x28cbd4, u32, sub_28CBD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x310);
    t2 = *G<u32>(r0 + 0x354);
    t3 = *G<u32>(r0 + 0x350);
    t4 = *G<u32>(r0 + 0x34c);
    *G<u32>(r0 + 0x314) = t2 - t1;
    *G<u32>(r0 + 0x31c) = t3 >> 0x18;
    *G<u8>(r0 + 0x320) = t4 - 0x18;
    return r0;
}

// 0x28cd48: machine-generated draft
GFUNC(0x28cd48, u32, sub_28CD48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x28cd90: machine-generated draft
// not decompiled yet: sub_28CD48, sub_28CDC8, sub_28CDFC
GFUNC(0x28cd90, u32, sub_28CD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{};
    if ((s32)(r3 - r7) > (s32)0x18) return sub_28CDFC(r0, 0, r2, r3 - r7);
    r6 = r8;
    r9 = 0;
    r4 = r4 | lslr(r8, (r3 - r7));
    r3 = r3 - r7;
    t1 = *G<u32>(r2 + 0xc);
    *G<u8>(r5) = r4 >> 0x18;
    if ((r5 + 1) < t1) return sub_28CDC8(r0, 0, r2, r3 + 8);
    r7 = t1;
    r6 = r4 >> 0x18;
    r5 = r5 + 1;
    r3 = r3 + 8;
    r4 = r4 << 8;
    return sub_28CD48();
}

// 0x28cd98: machine-generated draft
// not decompiled yet: sub_28CD48, sub_28CD90
EXTRA_RESULTS(0x28cd98, 2)
GFUNC(0x28cd98, u32, sub_28CD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{};
    u32 t1{};
    bool cnd_28cd98{}, cnd_28cda8{}, cnd_28cdd8{};
    cnd_28cd98 = (s32)(r3 - r7) > (s32)0x18;
    r4 = r4 | lslr(r6, (r3 - r7));
    r3 = r3 - r7;
    if (!(cnd_28cd98)) {
        t1 = *G<u32>(r2 + 0xc);
        *G<u8>(r5) = r4 >> 0x18;
        cnd_28cda8 = (r5 + 1) < t1;
        r7 = t1;
        r6 = r4 >> 0x18;
        r5 = r5 + 1;
        r3 = r3 + 8;
        r4 = r4 << 8;
        if (!(cnd_28cda8)) {
            return sub_28CD48();
        }
        if (r6 == 0xff) { *G<u8>(r5) = r4; }
        r5 = ((r6 == 0xff) ? (r5 + 1) : r5);
        if ((s32)r3 <= (s32)0x18) {
            *G<u8>(r5) = r4 >> 0x18;
            cnd_28cdd8 = (r5 + 1) < r7;
            r6 = r4 >> 0x18;
            r5 = r5 + 1;
            r3 = r3 + 8;
            r4 = r4 << 8;
            if (!(cnd_28cdd8)) {
                return sub_28CD48();
            }
            if (r6 == 0xff) { *G<u8>(r5) = r4; }
            r5 = ((r6 == 0xff) ? (r5 + 1) : r5);
        }
    }
    *G<u32>(r2) = r3;
    *G<u32>(r2 + 4) = r4;
    *G<u32>(r2 + 8) = r5;
    if (r9 != 0) return sub_28CD90(r0, 0, r2, r3);
    r7 = r9;
    return (xr.r1 = r1, r0);
}

// 0x28cdc8: machine-generated draft
// not decompiled yet: sub_28CD48, sub_28CD90
GFUNC(0x28cdc8, u32, sub_28CDC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{};
    bool cnd_28cdd8{};
    if (r6 == 0xff) { *G<u8>(r5) = r4; }
    r5 = ((r6 == 0xff) ? (r5 + 1) : r5);
    if ((s32)r3 <= (s32)0x18) {
        *G<u8>(r5) = r4 >> 0x18;
        cnd_28cdd8 = (r5 + 1) < r7;
        r6 = r4 >> 0x18;
        r5 = r5 + 1;
        r3 = r3 + 8;
        r4 = r4 << 8;
        if (!(cnd_28cdd8)) {
            return sub_28CD48();
        }
        if (r6 == 0xff) { *G<u8>(r5) = r4; }
        r5 = ((r6 == 0xff) ? (r5 + 1) : r5);
    }
    *G<u32>(r2) = r3;
    *G<u32>(r2 + 4) = r4;
    *G<u32>(r2 + 8) = r5;
    if (r9 != 0) return sub_28CD90(r0, 0, r2, r3);
    r7 = r9;
    return r0;
}

// 0x28cdfc: machine-generated draft
// not decompiled yet: sub_28CD90
GFUNC(0x28cdfc, u32, sub_28CDFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r7{}, r9{};
    *G<u32>(r2) = r3;
    *G<u32>(r2 + 4) = r4;
    *G<u32>(r2 + 8) = r5;
    if (r9 != 0) return sub_28CD90(r0, 0, r2, r3);
    r7 = r9;
    return r0;
}

// 0x28ce10: machine-generated draft
GFUNC(0x28ce10, u32, sub_28CE10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28ce3c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x328);
    t2 = *G<u32>(r0 + 0x308);
    *G<u32>(fr + 0x20) = r0 + 0x80;
    r12 = t1 << 1;
    r3 = ((r2 << 4) * t1) + (t2 + (r1 << 4));
    r4 = r0 + 0x80;
    r2 = r2 << 4;
    r1 = r0 + 0x200;
L_28ce3c:
    t3 = *G<u32>(r3);
    t4 = *G<u32>(r3 + r12);
    t5 = *G<u32>((r3 + r12) + r12);
    t6 = *G<u32>(((r3 + r12) + r12) + r12);
    t7 = *G<u32>((((r3 + r12) + r12) + r12) + r12);
    t8 = *G<u32>(((((r3 + r12) + r12) + r12) + r12) + r12);
    *G<u32>(r1 + 0x88) = uxtb16(ror32((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x8c) = uxtb16(ror32((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x98) = uxtb16(ror32((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x9c) = uxtb16(ror32((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)), 8));
    *G<u32>(r1 + 8) = uxtb16(ror32(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 0xc) = uxtb16(ror32(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 0x18) = uxtb16(ror32(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 0x1c) = uxtb16(ror32(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)), 8));
    t9 = *G<u32>((((((r3 + r12) + r12) + r12) + r12) + r12) + r12);
    t10 = *G<u32>(((((((r3 + r12) + r12) + r12) + r12) + r12) + r12) + r12);
    t11 = (((((((r3 + r12) + r12) + r12) + r12) + r12) + r12) + r12) + r12;
    *G<u32>(r1 + 0x80) = uxtb16(ror32((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x84) = uxtb16(ror32((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x90) = uxtb16(ror32((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x94) = uxtb16(ror32((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)), 8));
    *G<u32>(r1) = uxtb16(ror32(((t3 & 0xffff) | ((t4 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 4) = uxtb16(ror32(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 0x10) = uxtb16(ror32(((t3 & 0xffff) | ((t4 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 0x14) = uxtb16(ror32(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)), 8));
    t12 = *G<u32>(fr + 0x20);
    *G<u32>(r0) = uxtb16(((t3 & 0xffff) | ((t4 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 4) = uxtb16(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 8) = uxtb16(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 0xc) = uxtb16(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 0x10) = uxtb16((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)));
    *G<u32>(r0 + 0x14) = uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)));
    *G<u32>(r0 + 0x18) = uxtb16((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)));
    *G<u32>(r0 + 0x1c) = uxtb16((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)));
    cnd_28ce3c = (r0 + 0x20) != t12;
    r8 = uxtb16((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)));
    r3 = (t11 + 4) - (r12 << 3);
    r9 = uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)));
    r11 = uxtb16((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)));
    r10 = uxtb16((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)));
    r6 = uxtb16(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)));
    r4 = uxtb16(((t3 & 0xffff) | ((t4 << 0x10) & 0xffff0000)));
    r7 = uxtb16(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)));
    r5 = uxtb16(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)));
    r14 = t12;
    r2 = ((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000);
    r1 = r1 + 0x20;
    r0 = r0 + 0x20;
    if (cnd_28ce3c) goto L_28ce3c;
    return r0;
}

// 0x28d0dc: machine-generated draft
GFUNC(0x28d0dc, u32, sub_28D0DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28d100{};
    t1 = *G<u32>(r0 + 0x328);
    t2 = *G<u32>(r0 + 0x308);
    r12 = t1 << 1;
    r3 = ((r2 << 4) * t1) + (t2 + (r1 << 5));
    r2 = r2 << 4;
    r1 = r0 + 0x200;
L_28d100:
    t3 = *G<u32>(r3);
    t4 = *G<u32>(r3 + r12);
    t5 = *G<u32>((r3 + r12) + r12);
    t6 = *G<u32>(((r3 + r12) + r12) + r12);
    t7 = *G<u32>((((r3 + r12) + r12) + r12) + r12);
    t8 = *G<u32>(((((r3 + r12) + r12) + r12) + r12) + r12);
    *G<u32>(r1 + 0x88) = uxtb16(ror32((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x8c) = uxtb16(ror32((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)), 8));
    *G<u32>(r1 + 8) = uxtb16(ror32(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 0xc) = uxtb16(ror32(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)), 8));
    t9 = *G<u32>((((((r3 + r12) + r12) + r12) + r12) + r12) + r12);
    t10 = *G<u32>(((((((r3 + r12) + r12) + r12) + r12) + r12) + r12) + r12);
    t11 = (((((((r3 + r12) + r12) + r12) + r12) + r12) + r12) + r12) + r12;
    *G<u32>(r1 + 0x80) = uxtb16(ror32((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x84) = uxtb16(ror32((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)), 8));
    *G<u32>(r1) = uxtb16(ror32(((t3 & 0xffff) | ((t4 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 4) = uxtb16(ror32(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r0) = uxtb16(((t3 & 0xffff) | ((t4 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 4) = uxtb16(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 8) = uxtb16(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 0xc) = uxtb16(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 0x10) = uxtb16((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)));
    *G<u32>(r0 + 0x14) = uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)));
    *G<u32>(r0 + 0x18) = uxtb16((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)));
    *G<u32>(r0 + 0x1c) = uxtb16((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)));
    cnd_28d100 = ((r1 + 0x10) - (r0 + 0x20)) != 0x180;
    r8 = uxtb16((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)));
    r3 = (t11 + 4) - (r12 << 3);
    r9 = uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)));
    r11 = uxtb16((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)));
    r10 = uxtb16((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)));
    r6 = uxtb16(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)));
    r4 = (r1 + 0x10) - (r0 + 0x20);
    r7 = uxtb16(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)));
    r5 = uxtb16(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)));
    r14 = (t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000);
    r2 = ((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000);
    r1 = r1 + 0x10;
    r0 = r0 + 0x20;
    if (cnd_28d100) goto L_28d100;
    return r0;
}

// 0x28d1b0: machine-generated draft
GFUNC(0x28d1b0, u32, sub_28D1B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28d1e0{}, cnd_28d270{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>(((r2 << 3) * (t1 + 0x10)) + (t2 + (r1 << 4)));
    t4 = *G<u32>(0x28d2b4);
    t5 = *G<u32>(0x28d2b8);
    t6 = *G<u32>(0x28d2bc);
    t7 = *G<u32>(0x28d2c0);
    r12 = t6;
    r3 = (((r2 << 3) * (t1 + 0x10)) + (t2 + (r1 << 4))) + 4;
    r4 = 0x10;
    r5 = 0x28d2b0;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r2 << 3;
    r1 = t3;
L_28d1e0:
    t8 = (((r10 & (r10 << 1)) & (r1 >> 8)) & 0xffff) | (((r10 & (r1 >> 3)) << 0x10) & 0xffff0000);
    t9 = ((u32)((s32)((r10 & (r10 << 1)) & (r1 >> 8)) >> 0x10) & 0xffff) | ((r10 & (r1 >> 3)) & 0xffff0000);
    t10 = *G<u32>(r5 - 0xc);
    t11 = *G<u32>(r5 - 8);
    t12 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(r14) + (s32)smlad(t8, r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(r14) + (s32)smlad(t9, r11, r12)) >> 0xc), 8);
    t13 = *G<u32>(r5);
    t14 = *G<u32>(r5 + 4);
    t15 = *G<u32>(r5 + 8);
    t16 = *G<u32>(r5 + 0xc);
    if ((r4 + 0x40000000) >= r4) { t17 = *G<u32>(r3); }
    *G<u16>(t13 + (r0 + 0x20)) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(t12) + (s32)smlad(t8, t10, t11)) >> 0xc), 8);
    *G<u16>((t13 + (r0 + 0x20)) + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(r14 >> 16) + (s32)smlad(t8, t12, t11)) >> 0xc), 8);
    *G<u16>((t13 + (r0 + 0x20)) + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(t12) + (s32)smlad(t9, t10, t11)) >> 0xc), 8);
    *G<u16>((t13 + (r0 + 0x20)) + 0x90) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(t9, t12, t11)) >> 0xc), 8);
    cnd_28d1e0 = (r4 + 0x40000000) >= r4;
    r8 = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(t12) + (s32)smlad(t9, t10, t11)) >> 0xc), 8);
    r9 = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(t9, t12, t11)) >> 0xc), 8);
    r7 = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(r14 >> 16) + (s32)smlad(t8, t12, t11)) >> 0xc), 8);
    r2 = t13 + (r0 + 0x20);
    r11 = t15;
    r12 = t16;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(t12) + (s32)smlad(t8, t10, t11)) >> 0xc), 8);
    r3 = (((r4 + 0x40000000) >= r4) ? (r3 + 4) : r3);
    r10 = t14;
    r1 = (((r4 + 0x40000000) >= r4) ? t17 : smlad(t9, t12, t11));
    r0 = r0 + 0x20;
    r4 = r4 + 0x40000000;
    if (cnd_28d1e0) goto L_28d1e0;
    t18 = *G<u32>(fr + 0x20);
    if (r4 != 2) { t19 = (u32)(s32)*G<s16>(r5 + (r4 - 0x1e)); }
    if (r4 != 2) { t20 = *G<u32>(r3 + t18); }
    t21 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t18) : r3) + 4) : ((r4 != 2) ? (r3 + t18) : r3));
    cnd_28d270 = r4 != 2;
    r1 = ((r4 != 2) ? t20 : t18);
    r2 = r4 - 0x1e;
    r3 = t21;
    r0 = ((r4 != 2) ? (r0 + ((r4 != 2) ? t19 : r6)) : r0);
    r6 = ((r4 != 2) ? t19 : r6);
    r4 = r4 - 2;
    if (cnd_28d270) goto L_28d1e0;
    return r0;
}

// 0x28d2c4: machine-generated draft
GFUNC(0x28d2c4, u32, sub_28D2C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28d304{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>((((r2 << 4) * (t1 + 0x10)) + (t2 + (r1 << 5))) + (t1 + 0x10));
    t4 = *G<u32>(0x28d440);
    t5 = *G<u32>(0x28d444);
    t6 = *G<u32>(0x28d448);
    t7 = *G<u32>(0x28d44c);
    *G<u32>(fr + 0) = r0 + 0x200;
    *G<u32>(fr + 4) = t1 + 0x10;
    *G<u32>(fr + 8) = r0;
    r12 = t6;
    r3 = ((r2 << 4) * (t1 + 0x10)) + (t2 + (r1 << 5));
    r4 = 0x20;
    r5 = 0x28d440;
    r6 = r0 + 2;
    r7 = t3;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r0;
    r1 = t3;
    r0 = r0 + 0x200;
L_28d304:
    *G<u32>(fr + 0) = r0;
    t8 = (((r10 & (r10 << 1)) & (r1 >> 8)) & 0xffff) | (((r10 & (r1 >> 3)) << 0x10) & 0xffff0000);
    t9 = ((u32)((s32)((r10 & (r10 << 1)) & (r1 >> 8)) >> 0x10) & 0xffff) | ((r10 & (r1 >> 3)) & 0xffff0000);
    t10 = *G<u32>(fr + 0xc);
    t11 = *G<u32>(r3);
    *G<u16>(t10) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(r14) + (s32)smlad(t8, r11, r12)) >> 0xc), 8);
    *G<u16>(t10 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(r14) + (s32)smlad(t9, r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 0xc) = t10 + 0x20;
    t12 = (((r10 & (r10 << 1)) & (t11 >> 8)) & 0xffff) | (((r10 & (t11 >> 3)) << 0x10) & 0xffff0000);
    t13 = ((u32)((s32)((r10 & (r10 << 1)) & (t11 >> 8)) >> 0x10) & 0xffff) | ((r10 & (t11 >> 3)) & 0xffff0000);
    t14 = *G<u32>(fr + 8);
    t15 = *G<u32>(r5 - 0xc);
    t16 = *G<u32>(r5 - 8);
    t17 = *G<u32>(r5 - 4);
    t18 = ((r10 & (r10 << 1)) & (r1 << 3)) + ((r10 & (r10 << 1)) & (t11 << 3));
    *G<u16>(t14) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (t11 << 3))) * (s32)(s16)(r14) + (s32)smlad(t12, r11, r12)) >> 0xc), 8);
    *G<u16>(t14 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (t11 << 3)) >> 16) * (s32)(s16)(r14) + (s32)smlad(t13, r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 8) = t14 + 0x20;
    t19 = *G<u32>(fr + 0);
    t20 = *G<u32>(fr + 4);
    t21 = *G<u32>(r5);
    t22 = *G<u32>(r5 + 4);
    t23 = *G<u32>(r5 + 8);
    if ((r4 + 0x20000000) >= r4) { t24 = *G<u32>((r3 + 4) + t20); }
    *G<u16>(t19 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)((t18 + (t18 >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((((t8 + t9) + t12) + t13), t17, t16)) >> 0xe), 8);
    *G<u16>(t19) = usat((u32)((s32)(u32)((s32)(s16)((t18 + (t18 >> 0x10))) * (s32)(s16)(t17) + (s32)smlad((((t8 + t9) + t12) + t13), t15, t16)) >> 0xe), 8);
    cnd_28d304 = (r4 + 0x20000000) >= r4;
    r8 = t13;
    r2 = usat((u32)((s32)(u32)((s32)(s16)((t18 + (t18 >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((((t8 + t9) + t12) + t13), t17, t16)) >> 0xe), 8);
    r9 = t18 + (t18 >> 0x10);
    r7 = ((t8 + t9) + t12) + t13;
    r1 = (((r4 + 0x20000000) >= r4) ? t24 : t20);
    r0 = t19 + 0x10;
    r6 = usat((u32)((s32)(u32)((s32)(s16)((t18 + (t18 >> 0x10))) * (s32)(s16)(t17) + (s32)smlad((((t8 + t9) + t12) + t13), t15, t16)) >> 0xe), 8);
    r3 = r3 + 4;
    r10 = t21;
    r11 = t22;
    r12 = t23;
    r4 = r4 + 0x20000000;
    if (cnd_28d304) goto L_28d304;
    t25 = *G<u32>(fr + 0x30);
    if (r4 == 4) return r0;
    r6 = t25;
    r4 = r4 - 4;
    t26 = *G<u32>(r5 + (r4 - 0x2c));
    t27 = *G<u32>(fr + 8);
    t28 = *G<u32>((r3 + (r6 << 1)) + r1);
    *G<u32>(fr + 8) = t27 + (u32)((s32)t26 >> 0x10);
    *G<u32>(fr + 0xc) = (t27 + (u32)((s32)t26 >> 0x10)) + (u32)(s8)ror32(t26, 8);
    r2 = t26;
    r3 = r3 + (r6 << 1);
    r1 = t28;
    r7 = (t27 + (u32)((s32)t26 >> 0x10)) + (u32)(s8)ror32(t26, 8);
    r0 = r0 - (t26 & 0xff);
    r6 = t27 + (u32)((s32)t26 >> 0x10);
    goto L_28d304;
}

// 0x28d450: machine-generated draft
GFUNC(0x28d450, u32, sub_28D450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28d484{}, cnd_28d4fc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x360);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>(((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5)));
    t4 = *G<u32>(0x28d544);
    t5 = *G<u32>(0x28d548);
    t6 = *G<u32>(0x28d54c);
    t7 = *G<u32>(0x28d550);
    r12 = t6;
    r3 = (((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5))) + 4;
    r5 = 0x28d540;
    r4 = 0x10;
    r6 = r0 + 0x200;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r2 << 3;
    r1 = t3;
L_28d484:
    t8 = (((r10 & (r10 << 1)) & (r1 >> 8)) & 0xffff) | (((r10 & (r1 >> 3)) << 0x10) & 0xffff0000);
    t9 = ((u32)((s32)((r10 & (r10 << 1)) & (r1 >> 8)) >> 0x10) & 0xffff) | ((r10 & (r1 >> 3)) & 0xffff0000);
    t10 = *G<u32>(r5 - 0xc);
    t11 = *G<u32>(r5 - 8);
    t12 = *G<u32>(r5 - 4);
    t13 = ((r10 & (r10 << 1)) & (r1 << 3)) + (((r10 & (r10 << 1)) & (r1 << 3)) >> 0x10);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(r14) + (s32)smlad(t8, r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(r14) + (s32)smlad(t9, r11, r12)) >> 0xc), 8);
    t14 = *G<u32>(r5);
    t15 = *G<u32>(r5 + 4);
    t16 = *G<u32>(r5 + 8);
    t17 = *G<u32>(r5 + 0xc);
    if ((r4 + 0x20000000) >= r4) { t18 = *G<u32>(r3); }
    t19 = (((r4 + 0x20000000) >= r4) ? t18 : usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(r14) + (s32)smlad(t8, r11, r12)) >> 0xc), 8));
    *G<u16>(r6 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(t13) * (s32)(s16)(r14 >> 16) + (s32)smlad((t8 + t9), t12, t11)) >> 0xd), 8);
    *G<u16>(r6) = usat((u32)((s32)(u32)((s32)(s16)(t13) * (s32)(s16)(t12) + (s32)smlad((t8 + t9), t10, t11)) >> 0xd), 8);
    cnd_28d484 = (r4 + 0x20000000) >= r4;
    r8 = usat((u32)((s32)(u32)((s32)(s16)(t13) * (s32)(s16)(t12) + (s32)smlad((t8 + t9), t10, t11)) >> 0xd), 8);
    r10 = t15;
    r9 = t13;
    r7 = usat((u32)((s32)(u32)((s32)(s16)(t13) * (s32)(s16)(r14 >> 16) + (s32)smlad((t8 + t9), t12, t11)) >> 0xd), 8);
    r1 = t19;
    r2 = t14;
    r11 = t16;
    r12 = t17;
    r0 = r0 + 0x20;
    r3 = (((r4 + 0x20000000) >= r4) ? (r3 + 4) : r3);
    r6 = r6 + 0x10;
    r4 = r4 + 0x20000000;
    if (cnd_28d484) goto L_28d484;
    t20 = *G<u32>(fr + 0x20);
    t21 = (u32)(s32)*G<s16>(r2 + r4);
    if (r4 != 2) { t22 = *G<u32>(r3 + t20); }
    t23 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t20) : r3) + 4) : ((r4 != 2) ? (r3 + t20) : r3));
    cnd_28d4fc = r4 != 2;
    r1 = ((r4 != 2) ? t22 : t20);
    r6 = ((r4 != 2) ? (((r4 != 2) ? (r0 + t21) : r0) + 0x200) : t21);
    r3 = t23;
    r0 = ((r4 != 2) ? (r0 + t21) : r0);
    r4 = r4 - 2;
    if (cnd_28d4fc) goto L_28d484;
    return r0;
}

// 0x28d9a4: machine-generated draft
GFUNC(0x28d9a4, u32, sub_28D9A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28d9dc{}, cnd_28da70{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x364);
    t3 = ((r2 << 3) * (t1 + 0x18)) + ((*G<u32>(r0 + 0x308) + (r1 << 4)) + (r1 << 3));
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 2);
    t6 = *G<u32>(0x28dab8);
    t7 = *G<u32>(0x28dabc);
    t8 = *G<u32>(0x28dac0);
    r12 = t7;
    r3 = t3 + 6;
    r2 = r2 << 3;
    r1 = t4;
    r5 = 0x28dab4;
    r4 = 0x10;
    r10 = t5;
    r11 = t6;
    r14 = t8;
L_28d9dc:
    t9 = *G<u32>(r5 - 0xc);
    t10 = *G<u32>(r5 - 8);
    t11 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), r11, r12)) >> 0xc), 8);
    t12 = *G<u32>(r5);
    t13 = *G<u32>(r5 + 4);
    t14 = *G<u32>(r5 + 8);
    if ((r4 + 0x40000000) >= r4) { t15 = *G<u32>(r3); }
    if ((r4 + 0x40000000) >= r4) { t16 = *G<u32>((((r4 + 0x40000000) >= r4) ? (r3 + 2) : r3)); }
    t17 = (((r4 + 0x40000000) >= r4) ? ((((r4 + 0x40000000) >= r4) ? (r3 + 2) : r3) + 4) : (((r4 + 0x40000000) >= r4) ? (r3 + 2) : r3));
    *G<u16>(t12 + (r0 + 0x20)) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(t11) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t9, t10)) >> 0xc), 8);
    *G<u16>((t12 + (r0 + 0x20)) + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t11, t10)) >> 0xc), 8);
    *G<u16>((t12 + (r0 + 0x20)) + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(t11) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), t9, t10)) >> 0xc), 8);
    *G<u16>((t12 + (r0 + 0x20)) + 0x90) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), t11, t10)) >> 0xc), 8);
    cnd_28d9dc = (r4 + 0x40000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t11, t10)) >> 0xc), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(t11) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), t9, t10)) >> 0xc), 8);
    r9 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), t11, t10)) >> 0xc), 8);
    r2 = t12 + (r0 + 0x20);
    r11 = t13;
    r12 = t14;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(t11) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t9, t10)) >> 0xc), 8);
    r3 = t17;
    r1 = (((r4 + 0x40000000) >= r4) ? t15 : smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), t11, t10));
    r0 = r0 + 0x20;
    r10 = (((r4 + 0x40000000) >= r4) ? t16 : t9);
    r4 = r4 + 0x40000000;
    if (cnd_28d9dc) goto L_28d9dc;
    t18 = *G<u32>(fr + 0x20);
    if (r4 != 2) { t19 = (u32)(s32)*G<s16>(r5 + (r4 - 0x1e)); }
    if (r4 != 2) { t20 = *G<u32>(r3 + t18); }
    if (r4 != 2) { t21 = *G<u32>(((r4 != 2) ? (r3 + t18) : r3) + 2); }
    t22 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t18) : r3) + 6) : ((r4 != 2) ? (r3 + t18) : r3));
    cnd_28da70 = r4 != 2;
    r1 = ((r4 != 2) ? t20 : t18);
    r2 = r4 - 0x1e;
    r3 = t22;
    r10 = ((r4 != 2) ? t21 : r10);
    r0 = ((r4 != 2) ? (r0 + ((r4 != 2) ? t19 : r6)) : r0);
    r6 = ((r4 != 2) ? t19 : r6);
    r4 = r4 - 2;
    if (cnd_28da70) goto L_28d9dc;
    return r0;
}

// 0x28dac4: machine-generated draft
GFUNC(0x28dac4, u32, sub_28DAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28db0c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x364);
    t3 = ((r2 << 4) * (t1 + 0x18)) + ((*G<u32>(r0 + 0x308) + (r1 << 5)) + (r1 << 4));
    t4 = *G<u32>(t3 + (t1 + 0x18));
    t5 = *G<u32>((t3 + (t1 + 0x18)) + 2);
    t6 = *G<u32>(0x28dc54);
    t7 = *G<u32>(0x28dc58);
    t8 = *G<u32>(0x28dc5c);
    *G<u32>(fr + 0) = r0 + 0x200;
    *G<u32>(fr + 4) = t1 + 0x18;
    *G<u32>(fr + 8) = r0;
    r12 = t7;
    r3 = t3;
    r2 = r0;
    r1 = t1 + 0x18;
    r5 = 0x28dc54;
    r4 = 0x20;
    r8 = t5;
    r6 = r0 + 2;
    r10 = t4;
    r11 = t6;
    r14 = t8;
    r0 = r0 + 0x200;
L_28db0c:
    *G<u32>(fr + 0) = r0;
    t9 = *G<u32>(fr + 0xc);
    t10 = *G<u32>(r3);
    t11 = *G<u32>(r3 + 2);
    *G<u16>(t9) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r8 >> 0x18) & 0xffff) | (r10 & 0xffff0000)), 0x10))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(t9 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r8 >> 0x18) & 0xffff) | (r10 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r8 & 0xffff) | ((r8 << 8) & 0xffff0000)), 8)), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 0xc) = t9 + 0x20;
    t12 = (uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))) + uxtb16(ror32(((r8 & 0xffff) | ((r8 << 8) & 0xffff0000)), 8))) + uxtb16(((t10 & 0xffff) | ((t10 << 8) & 0xffff0000)));
    t13 = *G<u32>(fr + 8);
    t14 = *G<u32>(r5 - 0xc);
    t15 = *G<u32>(r5 - 8);
    t16 = *G<u32>(r5 - 4);
    *G<u16>(t13) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)t11 >> 0x18) & 0xffff) | (t10 & 0xffff0000)), 0x10))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((t10 & 0xffff) | ((t10 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(t13 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)t11 >> 0x18) & 0xffff) | (t10 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8)), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 8) = t13 + 0x20;
    t17 = (uxtb16(ror32((((u32)((s32)r8 >> 0x18) & 0xffff) | (r10 & 0xffff0000)), 0x10)) + uxtb16(ror32((((u32)((s32)t11 >> 0x18) & 0xffff) | (t10 & 0xffff0000)), 0x10))) + ((uxtb16(ror32((((u32)((s32)r8 >> 0x18) & 0xffff) | (r10 & 0xffff0000)), 0x10)) + uxtb16(ror32((((u32)((s32)t11 >> 0x18) & 0xffff) | (t10 & 0xffff0000)), 0x10))) >> 0x10);
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(fr + 4);
    t20 = *G<u32>(r5);
    t21 = *G<u32>(r5 + 4);
    if ((r4 + 0x20000000) >= r4) { t22 = *G<u32>(t19 + (r3 + 6)); }
    if ((r4 + 0x20000000) >= r4) { t23 = *G<u32>((((r4 + 0x20000000) >= r4) ? (t19 + (r3 + 6)) : t19) + 2); }
    *G<u16>(t18 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8))), t16, t15)) >> 0xe), 8);
    *G<u16>(t18) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8))), t14, t15)) >> 0xe), 8);
    cnd_28db0c = (r4 + 0x20000000) >= r4;
    r7 = t12 + uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8));
    r9 = t17;
    r8 = (((r4 + 0x20000000) >= r4) ? t23 : uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8)));
    r1 = (((r4 + 0x20000000) >= r4) ? (t19 + (r3 + 6)) : t19);
    r2 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8))), t16, t15)) >> 0xe), 8);
    r0 = t18 + 0x10;
    r10 = (((r4 + 0x20000000) >= r4) ? t22 : uxtb16(ror32((((u32)((s32)t11 >> 0x18) & 0xffff) | (t10 & 0xffff0000)), 0x10)));
    r6 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8))), t14, t15)) >> 0xe), 8);
    r11 = t20;
    r12 = t21;
    r3 = r3 + 6;
    r4 = r4 + 0x20000000;
    if (cnd_28db0c) goto L_28db0c;
    t24 = *G<u32>(fr + 0x30);
    if (r4 == 4) return r0;
    r6 = t24;
    r4 = r4 - 4;
    t25 = *G<u32>(r5 + (r4 - 0x2c));
    t26 = *G<u32>(fr + 8);
    t27 = *G<u32>(r1 + (r3 + (r6 << 1)));
    t28 = *G<u32>((r1 + (r3 + (r6 << 1))) + 2);
    *G<u32>(fr + 8) = t26 + (u32)((s32)t25 >> 0x10);
    *G<u32>(fr + 0xc) = (t26 + (u32)((s32)t25 >> 0x10)) + (u32)(s8)ror32(t25, 8);
    r2 = t25;
    r10 = t27;
    r1 = r1 + (r3 + (r6 << 1));
    r7 = (t26 + (u32)((s32)t25 >> 0x10)) + (u32)(s8)ror32(t25, 8);
    r8 = t28;
    r0 = r0 - (t25 & 0xff);
    r3 = r3 + (r6 << 1);
    r6 = t26 + (u32)((s32)t25 >> 0x10);
    goto L_28db0c;
}

// 0x28dc60: machine-generated draft
GFUNC(0x28dc60, u32, sub_28DC60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28dc9c{}, cnd_28dd18{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x368);
    t3 = ((r2 << 3) * (t1 + 0x30)) + ((*G<u32>(r0 + 0x308) + (r1 << 5)) + (r1 << 4));
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 2);
    t6 = *G<u32>(0x28dd64);
    t7 = *G<u32>(0x28dd68);
    t8 = *G<u32>(0x28dd6c);
    r12 = t7;
    r3 = t3 + 6;
    r2 = r2 << 3;
    r1 = t4;
    r5 = 0x28dd60;
    r4 = 0x10;
    r6 = r0 + 0x200;
    r10 = t5;
    r11 = t6;
    r14 = t8;
L_28dc9c:
    t9 = *G<u32>(r5 - 0xc);
    t10 = *G<u32>(r5 - 8);
    t11 = *G<u32>(r5 - 4);
    t12 = uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) + (uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 0x10);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), r11, r12)) >> 0xc), 8);
    t13 = *G<u32>(r5);
    t14 = *G<u32>(r5 + 4);
    t15 = *G<u32>(r5 + 8);
    if ((r4 + 0x20000000) >= r4) { t16 = *G<u32>(r3); }
    t17 = (((r4 + 0x20000000) >= r4) ? t16 : usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8));
    if ((r4 + 0x20000000) >= r4) { t18 = *G<u32>((((r4 + 0x20000000) >= r4) ? (r3 + 2) : r3)); }
    t19 = (((r4 + 0x20000000) >= r4) ? ((((r4 + 0x20000000) >= r4) ? (r3 + 2) : r3) + 4) : (((r4 + 0x20000000) >= r4) ? (r3 + 2) : r3));
    *G<u16>(r6 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(t12) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8))), t11, t10)) >> 0xd), 8);
    *G<u16>(r6) = usat((u32)((s32)(u32)((s32)(s16)(t12) * (s32)(s16)(t11) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8))), t9, t10)) >> 0xd), 8);
    cnd_28dc9c = (r4 + 0x20000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)(t12) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8))), t11, t10)) >> 0xd), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)(t12) * (s32)(s16)(t11) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8))), t9, t10)) >> 0xd), 8);
    r9 = t12;
    r2 = t13;
    r11 = t14;
    r12 = t15;
    r0 = r0 + 0x20;
    r3 = t19;
    r6 = r6 + 0x10;
    r1 = t17;
    r10 = (((r4 + 0x20000000) >= r4) ? t18 : t9);
    r4 = r4 + 0x20000000;
    if (cnd_28dc9c) goto L_28dc9c;
    t20 = *G<u32>(fr + 0x20);
    t21 = (u32)(s32)*G<s16>(r2 + r4);
    if (r4 != 2) { t22 = *G<u32>(r3 + t20); }
    if (r4 != 2) { t23 = *G<u32>(((r4 != 2) ? (r3 + t20) : r3) + 2); }
    t24 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t20) : r3) + 6) : ((r4 != 2) ? (r3 + t20) : r3));
    cnd_28dd18 = r4 != 2;
    r1 = ((r4 != 2) ? t22 : t20);
    r6 = ((r4 != 2) ? (((r4 != 2) ? (r0 + t21) : r0) + 0x200) : t21);
    r3 = t24;
    r10 = ((r4 != 2) ? t23 : r10);
    r0 = ((r4 != 2) ? (r0 + t21) : r0);
    r4 = r4 - 2;
    if (cnd_28dd18) goto L_28dc9c;
    return r0;
}

// 0x28e1e0: machine-generated draft
GFUNC(0x28e1e0, u32, sub_28E1E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28e210{}, cnd_28e2a0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>(((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5)));
    t4 = *G<u32>((((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5))) + 4);
    t5 = *G<u32>(0x28e2e8);
    t6 = *G<u32>(0x28e2ec);
    t7 = *G<u32>(0x28e2f0);
    r12 = t6;
    r3 = (((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5))) + 8;
    r5 = 0x28e2e4;
    r4 = 0x10;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r2 << 3;
    r1 = t3;
L_28e210:
    t8 = *G<u32>(r5 - 0xc);
    t9 = *G<u32>(r5 - 8);
    t10 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    t11 = *G<u32>(r5);
    t12 = *G<u32>(r5 + 4);
    t13 = *G<u32>(r5 + 8);
    if ((r4 + 0x40000000) >= r4) { t14 = *G<u32>(r3); }
    if ((r4 + 0x40000000) >= r4) { t15 = *G<u32>(r3 + 4); }
    *G<u16>(t11 + (r0 + 0x20)) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(t10) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t8, t9)) >> 0xc), 8);
    *G<u16>((t11 + (r0 + 0x20)) + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t10, t9)) >> 0xc), 8);
    *G<u16>((t11 + (r0 + 0x20)) + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(t10) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), t8, t9)) >> 0xc), 8);
    *G<u16>((t11 + (r0 + 0x20)) + 0x90) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), t10, t9)) >> 0xc), 8);
    cnd_28e210 = (r4 + 0x40000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t10, t9)) >> 0xc), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(t10) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), t8, t9)) >> 0xc), 8);
    r9 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), t10, t9)) >> 0xc), 8);
    r2 = t11 + (r0 + 0x20);
    r11 = t12;
    r12 = t13;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(t10) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t8, t9)) >> 0xc), 8);
    r3 = (((r4 + 0x40000000) >= r4) ? (r3 + 8) : r3);
    r1 = (((r4 + 0x40000000) >= r4) ? t14 : smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), t10, t9));
    r0 = r0 + 0x20;
    r10 = (((r4 + 0x40000000) >= r4) ? t15 : t8);
    r4 = r4 + 0x40000000;
    if (cnd_28e210) goto L_28e210;
    t16 = *G<u32>(fr + 0x20);
    if (r4 != 2) { t17 = (u32)(s32)*G<s16>(r5 + (r4 - 0x1e)); }
    if (r4 != 2) { t18 = *G<u32>(r3 + t16); }
    if (r4 != 2) { t19 = *G<u32>(((r4 != 2) ? (r3 + t16) : r3) + 4); }
    t20 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t16) : r3) + 8) : ((r4 != 2) ? (r3 + t16) : r3));
    cnd_28e2a0 = r4 != 2;
    r1 = ((r4 != 2) ? t18 : t16);
    r2 = r4 - 0x1e;
    r3 = t20;
    r10 = ((r4 != 2) ? t19 : r10);
    r0 = ((r4 != 2) ? (r0 + ((r4 != 2) ? t17 : r6)) : r0);
    r6 = ((r4 != 2) ? t17 : r6);
    r4 = r4 - 2;
    if (cnd_28e2a0) goto L_28e210;
    return r0;
}

// 0x28e2f4: machine-generated draft
GFUNC(0x28e2f4, u32, sub_28E2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28e334{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(r0 + 0x308);
    t3 = (((r2 << 4) * (t1 + 0x20)) + (t2 + (r1 << 6))) + (t1 + 0x20);
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 4);
    t6 = *G<u32>(0x28e478);
    t7 = *G<u32>(0x28e47c);
    t8 = *G<u32>(0x28e480);
    *G<u32>(fr + 0) = r0 + 0x200;
    *G<u32>(fr + 4) = t1 + 0x20;
    *G<u32>(fr + 8) = r0;
    r12 = t7;
    r3 = ((r2 << 4) * (t1 + 0x20)) + (t2 + (r1 << 6));
    r5 = 0x28e478;
    r4 = 0x20;
    r8 = t4;
    r6 = r0 + 2;
    r10 = t5;
    r11 = t6;
    r14 = t8;
    r2 = r0;
    r1 = t1 + 0x20;
    r0 = r0 + 0x200;
L_28e334:
    *G<u32>(fr + 0) = r0;
    t9 = *G<u32>(fr + 0xc);
    t10 = *G<u32>(r3);
    t11 = *G<u32>(r3 + 4);
    *G<u16>(t9) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r8 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r8 & 0xffff) | ((r8 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(t9 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r8 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 0xc) = t9 + 0x20;
    t12 = (uxtb16(((r8 & 0xffff) | ((r8 << 8) & 0xffff0000))) + uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)))) + uxtb16(((t10 & 0xffff) | ((t10 << 8) & 0xffff0000)));
    t13 = *G<u32>(fr + 8);
    t14 = *G<u32>(r5 - 0xc);
    t15 = *G<u32>(r5 - 8);
    t16 = *G<u32>(r5 - 4);
    *G<u16>(t13) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t11 & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((t10 & 0xffff) | ((t10 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(t13 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t11 & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 8) = t13 + 0x20;
    t17 = (uxtb16((((u32)((s32)r8 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t11 & 0xffff0000)))) + ((uxtb16((((u32)((s32)r8 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t11 & 0xffff0000)))) >> 0x10);
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(fr + 4);
    t20 = *G<u32>(r5);
    t21 = *G<u32>(r5 + 4);
    if ((r4 + 0x20000000) >= r4) { t22 = *G<u32>((((r4 + 0x20000000) >= r4) ? ((r3 + 8) + t19) : uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000))))); }
    if ((r4 + 0x20000000) >= r4) { t23 = *G<u32>((((r4 + 0x20000000) >= r4) ? ((r3 + 8) + t19) : uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)))) + 4); }
    t24 = (((r4 + 0x20000000) >= r4) ? t22 : (((r4 + 0x20000000) >= r4) ? ((r3 + 8) + t19) : uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)))));
    *G<u16>(t18 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)))), t16, t15)) >> 0xe), 8);
    *G<u16>(t18) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)))), t14, t15)) >> 0xe), 8);
    cnd_28e334 = (r4 + 0x20000000) >= r4;
    r7 = t12 + uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)));
    r9 = t17;
    r8 = t24;
    r1 = t19;
    r2 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)))), t16, t15)) >> 0xe), 8);
    r0 = t18 + 0x10;
    r10 = (((r4 + 0x20000000) >= r4) ? t23 : uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t11 & 0xffff0000))));
    r3 = r3 + 8;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)))), t14, t15)) >> 0xe), 8);
    r11 = t20;
    r12 = t21;
    r4 = r4 + 0x20000000;
    if (cnd_28e334) goto L_28e334;
    t25 = *G<u32>(fr + 0x30);
    if (r4 == 4) return r0;
    r6 = t25;
    r4 = r4 - 4;
    t26 = *G<u32>(r5 + (r4 - 0x2c));
    t27 = *G<u32>(fr + 8);
    t28 = *G<u32>((r3 + (r6 << 1)) + r1);
    t29 = *G<u32>(((r3 + (r6 << 1)) + r1) + 4);
    *G<u32>(fr + 8) = t27 + (u32)((s32)t26 >> 0x10);
    *G<u32>(fr + 0xc) = (t27 + (u32)((s32)t26 >> 0x10)) + (u32)(s8)ror32(t26, 8);
    r2 = t26;
    r3 = r3 + (r6 << 1);
    r8 = t28;
    r10 = t29;
    r7 = (t27 + (u32)((s32)t26 >> 0x10)) + (u32)(s8)ror32(t26, 8);
    r0 = r0 - (t26 & 0xff);
    r6 = t27 + (u32)((s32)t26 >> 0x10);
    goto L_28e334;
}

// 0x28e484: machine-generated draft
GFUNC(0x28e484, u32, sub_28E484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28e4b8{}, cnd_28e530{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x370);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>(((r2 << 3) * (t1 + 0x40)) + (t2 + (r1 << 6)));
    t4 = *G<u32>((((r2 << 3) * (t1 + 0x40)) + (t2 + (r1 << 6))) + 4);
    t5 = *G<u32>(0x28e57c);
    t6 = *G<u32>(0x28e580);
    t7 = *G<u32>(0x28e584);
    r12 = t6;
    r3 = (((r2 << 3) * (t1 + 0x40)) + (t2 + (r1 << 6))) + 8;
    r5 = 0x28e578;
    r4 = 0x10;
    r6 = r0 + 0x200;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r2 << 3;
    r1 = t3;
L_28e4b8:
    t8 = *G<u32>(r5 - 0xc);
    t9 = *G<u32>(r5 - 8);
    t10 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    t11 = *G<u32>(r5);
    t12 = *G<u32>(r5 + 4);
    t13 = *G<u32>(r5 + 8);
    if ((r4 + 0x20000000) >= r4) { t14 = *G<u32>(r3); }
    if ((r4 + 0x20000000) >= r4) { t15 = *G<u32>(r3 + 4); }
    t16 = (((r4 + 0x20000000) >= r4) ? t14 : usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8));
    *G<u16>(r6 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)((uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + (uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)))), t10, t9)) >> 0xd), 8);
    *G<u16>(r6) = usat((u32)((s32)(u32)((s32)(s16)((uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + (uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 0x10))) * (s32)(s16)(t10) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)))), t8, t9)) >> 0xd), 8);
    cnd_28e4b8 = (r4 + 0x20000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)((uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + (uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)))), t10, t9)) >> 0xd), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)((uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + (uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 0x10))) * (s32)(s16)(t10) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)))), t8, t9)) >> 0xd), 8);
    r9 = uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + (uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 0x10);
    r2 = t11;
    r11 = t12;
    r12 = t13;
    r0 = r0 + 0x20;
    r3 = (((r4 + 0x20000000) >= r4) ? (r3 + 8) : r3);
    r6 = r6 + 0x10;
    r1 = t16;
    r10 = (((r4 + 0x20000000) >= r4) ? t15 : t8);
    r4 = r4 + 0x20000000;
    if (cnd_28e4b8) goto L_28e4b8;
    t17 = *G<u32>(fr + 0x20);
    t18 = (u32)(s32)*G<s16>(r2 + r4);
    if (r4 != 2) { t19 = *G<u32>(r3 + t17); }
    if (r4 != 2) { t20 = *G<u32>(((r4 != 2) ? (r3 + t17) : r3) + 4); }
    t21 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t17) : r3) + 8) : ((r4 != 2) ? (r3 + t17) : r3));
    cnd_28e530 = r4 != 2;
    r1 = ((r4 != 2) ? t19 : t17);
    r6 = ((r4 != 2) ? (((r4 != 2) ? (r0 + t18) : r0) + 0x200) : t18);
    r3 = t21;
    r10 = ((r4 != 2) ? t20 : r10);
    r0 = ((r4 != 2) ? (r0 + t18) : r0);
    r4 = r4 - 2;
    if (cnd_28e530) goto L_28e4b8;
    return r0;
}

// 0x28e9d8: machine-generated draft
GFUNC(0x28e9d8, u32, sub_28E9D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28ea10{}, cnd_28eaa4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x364);
    t3 = ((r2 << 3) * (t1 + 0x18)) + ((*G<u32>(r0 + 0x308) + (r1 << 4)) + (r1 << 3));
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 2);
    t6 = *G<u32>(0x28eaec);
    t7 = *G<u32>(0x28eaf0);
    t8 = *G<u32>(0x28eaf4);
    r12 = t7;
    r3 = t3 + 6;
    r2 = r2 << 3;
    r1 = t4;
    r5 = 0x28eae8;
    r4 = 0x10;
    r10 = t5;
    r11 = t6;
    r14 = t8;
L_28ea10:
    t9 = *G<u32>(r5 - 0xc);
    t10 = *G<u32>(r5 - 8);
    t11 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    t12 = *G<u32>(r5);
    t13 = *G<u32>(r5 + 4);
    t14 = *G<u32>(r5 + 8);
    if ((r4 + 0x40000000) >= r4) { t15 = *G<u32>(r3); }
    if ((r4 + 0x40000000) >= r4) { t16 = *G<u32>((((r4 + 0x40000000) >= r4) ? (r3 + 2) : r3)); }
    t17 = (((r4 + 0x40000000) >= r4) ? ((((r4 + 0x40000000) >= r4) ? (r3 + 2) : r3) + 4) : (((r4 + 0x40000000) >= r4) ? (r3 + 2) : r3));
    *G<u16>(t12 + (r0 + 0x20)) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(t11) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), t9, t10)) >> 0xc), 8);
    *G<u16>((t12 + (r0 + 0x20)) + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), t11, t10)) >> 0xc), 8);
    *G<u16>((t12 + (r0 + 0x20)) + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(t11) + (s32)smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), t9, t10)) >> 0xc), 8);
    *G<u16>((t12 + (r0 + 0x20)) + 0x90) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), t11, t10)) >> 0xc), 8);
    cnd_28ea10 = (r4 + 0x40000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), t11, t10)) >> 0xc), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(t11) + (s32)smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), t9, t10)) >> 0xc), 8);
    r9 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), t11, t10)) >> 0xc), 8);
    r2 = t12 + (r0 + 0x20);
    r11 = t13;
    r12 = t14;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(t11) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), t9, t10)) >> 0xc), 8);
    r3 = t17;
    r1 = (((r4 + 0x40000000) >= r4) ? t15 : smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), t11, t10));
    r0 = r0 + 0x20;
    r10 = (((r4 + 0x40000000) >= r4) ? t16 : t9);
    r4 = r4 + 0x40000000;
    if (cnd_28ea10) goto L_28ea10;
    t18 = *G<u32>(fr + 0x20);
    if (r4 != 2) { t19 = (u32)(s32)*G<s16>(r5 + (r4 - 0x1e)); }
    if (r4 != 2) { t20 = *G<u32>(r3 + t18); }
    if (r4 != 2) { t21 = *G<u32>(((r4 != 2) ? (r3 + t18) : r3) + 2); }
    t22 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t18) : r3) + 6) : ((r4 != 2) ? (r3 + t18) : r3));
    cnd_28eaa4 = r4 != 2;
    r1 = ((r4 != 2) ? t20 : t18);
    r2 = r4 - 0x1e;
    r3 = t22;
    r10 = ((r4 != 2) ? t21 : r10);
    r0 = ((r4 != 2) ? (r0 + ((r4 != 2) ? t19 : r6)) : r0);
    r6 = ((r4 != 2) ? t19 : r6);
    r4 = r4 - 2;
    if (cnd_28eaa4) goto L_28ea10;
    return r0;
}

// 0x28eaf8: machine-generated draft
GFUNC(0x28eaf8, u32, sub_28EAF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28eb40{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x364);
    t3 = ((r2 << 4) * (t1 + 0x18)) + ((*G<u32>(r0 + 0x308) + (r1 << 5)) + (r1 << 4));
    t4 = *G<u32>(t3 + (t1 + 0x18));
    t5 = *G<u32>((t3 + (t1 + 0x18)) + 2);
    t6 = *G<u32>(0x28ec88);
    t7 = *G<u32>(0x28ec8c);
    t8 = *G<u32>(0x28ec90);
    *G<u32>(fr + 0) = r0 + 0x200;
    *G<u32>(fr + 4) = t1 + 0x18;
    *G<u32>(fr + 8) = r0;
    r12 = t7;
    r3 = t3;
    r2 = r0;
    r1 = t1 + 0x18;
    r5 = 0x28ec88;
    r4 = 0x20;
    r8 = t5;
    r6 = r0 + 2;
    r10 = t4;
    r11 = t6;
    r14 = t8;
    r0 = r0 + 0x200;
L_28eb40:
    *G<u32>(fr + 0) = r0;
    t9 = *G<u32>(fr + 0xc);
    t10 = *G<u32>(r3);
    t11 = *G<u32>(r3 + 2);
    *G<u16>(t9) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r10 & 0xffff) | ((r8 << 8) & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    *G<u16>(t9 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r10 & 0xffff) | ((r8 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32((((u32)((s32)r8 >> 8) & 0xffff) | (r8 & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 0xc) = t9 + 0x20;
    t12 = (uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 0x18)) + uxtb16(ror32((((u32)((s32)r8 >> 8) & 0xffff) | (r8 & 0xffff0000)), 0x18))) + uxtb16(ror32(((t10 & 0xffff) | ((t10 << 8) & 0xffff0000)), 0x18));
    t13 = *G<u32>(fr + 8);
    t14 = *G<u32>(r5 - 0xc);
    t15 = *G<u32>(r5 - 8);
    t16 = *G<u32>(r5 - 4);
    *G<u16>(t13) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((t10 & 0xffff) | ((t11 << 8) & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((t10 & 0xffff) | ((t10 << 8) & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    *G<u16>(t13 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((t10 & 0xffff) | ((t11 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 8) = t13 + 0x20;
    t17 = (uxtb16(((r10 & 0xffff) | ((r8 << 8) & 0xffff0000))) + uxtb16(((t10 & 0xffff) | ((t11 << 8) & 0xffff0000)))) + ((uxtb16(((r10 & 0xffff) | ((r8 << 8) & 0xffff0000))) + uxtb16(((t10 & 0xffff) | ((t11 << 8) & 0xffff0000)))) >> 0x10);
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(fr + 4);
    t20 = *G<u32>(r5);
    t21 = *G<u32>(r5 + 4);
    if ((r4 + 0x20000000) >= r4) { t22 = *G<u32>(t19 + (r3 + 6)); }
    if ((r4 + 0x20000000) >= r4) { t23 = *G<u32>((((r4 + 0x20000000) >= r4) ? (t19 + (r3 + 6)) : t19) + 2); }
    *G<u16>(t18 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18))), t16, t15)) >> 0xe), 8);
    *G<u16>(t18) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18))), t14, t15)) >> 0xe), 8);
    cnd_28eb40 = (r4 + 0x20000000) >= r4;
    r7 = t12 + uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18));
    r9 = t17;
    r8 = (((r4 + 0x20000000) >= r4) ? t23 : uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18)));
    r1 = (((r4 + 0x20000000) >= r4) ? (t19 + (r3 + 6)) : t19);
    r2 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18))), t16, t15)) >> 0xe), 8);
    r0 = t18 + 0x10;
    r10 = (((r4 + 0x20000000) >= r4) ? t22 : uxtb16(((t10 & 0xffff) | ((t11 << 8) & 0xffff0000))));
    r6 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18))), t14, t15)) >> 0xe), 8);
    r11 = t20;
    r12 = t21;
    r3 = r3 + 6;
    r4 = r4 + 0x20000000;
    if (cnd_28eb40) goto L_28eb40;
    t24 = *G<u32>(fr + 0x30);
    if (r4 == 4) return r0;
    r6 = t24;
    r4 = r4 - 4;
    t25 = *G<u32>(r5 + (r4 - 0x2c));
    t26 = *G<u32>(fr + 8);
    t27 = *G<u32>(r1 + (r3 + (r6 << 1)));
    t28 = *G<u32>((r1 + (r3 + (r6 << 1))) + 2);
    *G<u32>(fr + 8) = t26 + (u32)((s32)t25 >> 0x10);
    *G<u32>(fr + 0xc) = (t26 + (u32)((s32)t25 >> 0x10)) + (u32)(s8)ror32(t25, 8);
    r2 = t25;
    r10 = t27;
    r1 = r1 + (r3 + (r6 << 1));
    r7 = (t26 + (u32)((s32)t25 >> 0x10)) + (u32)(s8)ror32(t25, 8);
    r8 = t28;
    r0 = r0 - (t25 & 0xff);
    r3 = r3 + (r6 << 1);
    r6 = t26 + (u32)((s32)t25 >> 0x10);
    goto L_28eb40;
}

// 0x28ec94: machine-generated draft
GFUNC(0x28ec94, u32, sub_28EC94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28ecd0{}, cnd_28ed4c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x368);
    t3 = ((r2 << 3) * (t1 + 0x30)) + ((*G<u32>(r0 + 0x308) + (r1 << 5)) + (r1 << 4));
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 2);
    t6 = *G<u32>(0x28ed98);
    t7 = *G<u32>(0x28ed9c);
    t8 = *G<u32>(0x28eda0);
    r12 = t7;
    r3 = t3 + 6;
    r2 = r2 << 3;
    r1 = t4;
    r5 = 0x28ed94;
    r4 = 0x10;
    r6 = r0 + 0x200;
    r10 = t5;
    r11 = t6;
    r14 = t8;
L_28ecd0:
    t9 = *G<u32>(r5 - 0xc);
    t10 = *G<u32>(r5 - 8);
    t11 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    t12 = *G<u32>(r5);
    t13 = *G<u32>(r5 + 4);
    t14 = *G<u32>(r5 + 8);
    if ((r4 + 0x20000000) >= r4) { t15 = *G<u32>(r3); }
    t16 = (((r4 + 0x20000000) >= r4) ? t15 : usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8));
    if ((r4 + 0x20000000) >= r4) { t17 = *G<u32>((((r4 + 0x20000000) >= r4) ? (r3 + 2) : r3)); }
    t18 = (((r4 + 0x20000000) >= r4) ? ((((r4 + 0x20000000) >= r4) ? (r3 + 2) : r3) + 4) : (((r4 + 0x20000000) >= r4) ? (r3 + 2) : r3));
    *G<u16>(r6 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) + (uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)) + uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18))), t11, t10)) >> 0xd), 8);
    *G<u16>(r6) = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) + (uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 0x10))) * (s32)(s16)(t11) + (s32)smlad((uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)) + uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18))), t9, t10)) >> 0xd), 8);
    cnd_28ecd0 = (r4 + 0x20000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) + (uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)) + uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18))), t11, t10)) >> 0xd), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) + (uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 0x10))) * (s32)(s16)(t11) + (s32)smlad((uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)) + uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18))), t9, t10)) >> 0xd), 8);
    r9 = uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) + (uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 0x10);
    r2 = t12;
    r11 = t13;
    r12 = t14;
    r0 = r0 + 0x20;
    r3 = t18;
    r6 = r6 + 0x10;
    r1 = t16;
    r10 = (((r4 + 0x20000000) >= r4) ? t17 : t9);
    r4 = r4 + 0x20000000;
    if (cnd_28ecd0) goto L_28ecd0;
    t19 = *G<u32>(fr + 0x20);
    t20 = (u32)(s32)*G<s16>(r2 + r4);
    if (r4 != 2) { t21 = *G<u32>(r3 + t19); }
    if (r4 != 2) { t22 = *G<u32>(((r4 != 2) ? (r3 + t19) : r3) + 2); }
    t23 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t19) : r3) + 6) : ((r4 != 2) ? (r3 + t19) : r3));
    cnd_28ed4c = r4 != 2;
    r1 = ((r4 != 2) ? t21 : t19);
    r6 = ((r4 != 2) ? (((r4 != 2) ? (r0 + t20) : r0) + 0x200) : t20);
    r3 = t23;
    r10 = ((r4 != 2) ? t22 : r10);
    r0 = ((r4 != 2) ? (r0 + t20) : r0);
    r4 = r4 - 2;
    if (cnd_28ed4c) goto L_28ecd0;
    return r0;
}

// 0x28eda4: machine-generated draft
GFUNC(0x28eda4, u32, sub_28EDA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28edd4{}, cnd_28ee64{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>(((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5)));
    t4 = *G<u32>((((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5))) + 4);
    t5 = *G<u32>(0x28eeac);
    t6 = *G<u32>(0x28eeb0);
    t7 = *G<u32>(0x28eeb4);
    r12 = t6;
    r3 = (((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5))) + 8;
    r5 = 0x28eea8;
    r4 = 0x10;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r2 << 3;
    r1 = t3;
L_28edd4:
    t8 = *G<u32>(r5 - 0xc);
    t9 = *G<u32>(r5 - 8);
    t10 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    t11 = *G<u32>(r5);
    t12 = *G<u32>(r5 + 4);
    t13 = *G<u32>(r5 + 8);
    if ((r4 + 0x40000000) >= r4) { t14 = *G<u32>(r3); }
    if ((r4 + 0x40000000) >= r4) { t15 = *G<u32>(r3 + 4); }
    *G<u16>(t11 + (r0 + 0x20)) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(t10) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), t8, t9)) >> 0xc), 8);
    *G<u16>((t11 + (r0 + 0x20)) + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), t10, t9)) >> 0xc), 8);
    *G<u16>((t11 + (r0 + 0x20)) + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(t10) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), t8, t9)) >> 0xc), 8);
    *G<u16>((t11 + (r0 + 0x20)) + 0x90) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), t10, t9)) >> 0xc), 8);
    cnd_28edd4 = (r4 + 0x40000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), t10, t9)) >> 0xc), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(t10) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), t8, t9)) >> 0xc), 8);
    r9 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), t10, t9)) >> 0xc), 8);
    r2 = t11 + (r0 + 0x20);
    r11 = t12;
    r12 = t13;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(t10) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), t8, t9)) >> 0xc), 8);
    r3 = (((r4 + 0x40000000) >= r4) ? (r3 + 8) : r3);
    r1 = (((r4 + 0x40000000) >= r4) ? t14 : smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), t10, t9));
    r0 = r0 + 0x20;
    r10 = (((r4 + 0x40000000) >= r4) ? t15 : t8);
    r4 = r4 + 0x40000000;
    if (cnd_28edd4) goto L_28edd4;
    t16 = *G<u32>(fr + 0x20);
    if (r4 != 2) { t17 = (u32)(s32)*G<s16>(r5 + (r4 - 0x1e)); }
    if (r4 != 2) { t18 = *G<u32>(r3 + t16); }
    if (r4 != 2) { t19 = *G<u32>(((r4 != 2) ? (r3 + t16) : r3) + 4); }
    t20 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t16) : r3) + 8) : ((r4 != 2) ? (r3 + t16) : r3));
    cnd_28ee64 = r4 != 2;
    r1 = ((r4 != 2) ? t18 : t16);
    r2 = r4 - 0x1e;
    r3 = t20;
    r10 = ((r4 != 2) ? t19 : r10);
    r0 = ((r4 != 2) ? (r0 + ((r4 != 2) ? t17 : r6)) : r0);
    r6 = ((r4 != 2) ? t17 : r6);
    r4 = r4 - 2;
    if (cnd_28ee64) goto L_28edd4;
    return r0;
}

// 0x28eeb8: machine-generated draft
GFUNC(0x28eeb8, u32, sub_28EEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28eef8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(r0 + 0x308);
    t3 = (((r2 << 4) * (t1 + 0x20)) + (t2 + (r1 << 6))) + (t1 + 0x20);
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 4);
    t6 = *G<u32>(0x28f03c);
    t7 = *G<u32>(0x28f040);
    t8 = *G<u32>(0x28f044);
    *G<u32>(fr + 0) = r0 + 0x200;
    *G<u32>(fr + 4) = t1 + 0x20;
    *G<u32>(fr + 8) = r0;
    r12 = t7;
    r3 = ((r2 << 4) * (t1 + 0x20)) + (t2 + (r1 << 6));
    r5 = 0x28f03c;
    r4 = 0x20;
    r8 = t4;
    r6 = r0 + 2;
    r10 = t5;
    r11 = t6;
    r14 = t8;
    r2 = r0;
    r1 = t1 + 0x20;
    r0 = r0 + 0x200;
L_28eef8:
    *G<u32>(fr + 0) = r0;
    t9 = *G<u32>(fr + 0xc);
    t10 = *G<u32>(r3);
    t11 = *G<u32>(r3 + 4);
    *G<u16>(t9) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r8 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r8 >> 0x18) & 0xffff) | (r8 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(t9 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r8 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 0xc) = t9 + 0x20;
    t12 = (uxtb16((((u32)((s32)r8 >> 0x18) & 0xffff) | (r8 & 0xffff0000))) + uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000)))) + uxtb16((((u32)((s32)t10 >> 0x18) & 0xffff) | (t10 & 0xffff0000)));
    t13 = *G<u32>(fr + 8);
    t14 = *G<u32>(r5 - 0xc);
    t15 = *G<u32>(r5 - 8);
    t16 = *G<u32>(r5 - 4);
    *G<u16>(t13) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((t10 & 0xffff) | ((t11 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)t10 >> 0x18) & 0xffff) | (t10 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(t13 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((t10 & 0xffff) | ((t11 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 8) = t13 + 0x20;
    t17 = (uxtb16(ror32(((r8 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + uxtb16(ror32(((t10 & 0xffff) | ((t11 << 0x10) & 0xffff0000)), 8))) + ((uxtb16(ror32(((r8 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + uxtb16(ror32(((t10 & 0xffff) | ((t11 << 0x10) & 0xffff0000)), 8))) >> 0x10);
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(fr + 4);
    t20 = *G<u32>(r5);
    t21 = *G<u32>(r5 + 4);
    t22 = (((r4 + 0x20000000) >= r4) ? ((r3 + 8) + t19) : uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000))));
    if ((r4 + 0x20000000) >= r4) { t23 = *G<u32>(t22); }
    if ((r4 + 0x20000000) >= r4) { t24 = *G<u32>(t22 + 4); }
    *G<u16>(t18 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000)))), t16, t15)) >> 0xe), 8);
    *G<u16>(t18) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000)))), t14, t15)) >> 0xe), 8);
    cnd_28eef8 = (r4 + 0x20000000) >= r4;
    r7 = t12 + uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000)));
    r1 = t19;
    r9 = t17;
    r8 = (((r4 + 0x20000000) >= r4) ? t23 : t22);
    r2 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000)))), t16, t15)) >> 0xe), 8);
    r0 = t18 + 0x10;
    r10 = (((r4 + 0x20000000) >= r4) ? t24 : uxtb16(ror32(((t10 & 0xffff) | ((t11 << 0x10) & 0xffff0000)), 8)));
    r3 = r3 + 8;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000)))), t14, t15)) >> 0xe), 8);
    r11 = t20;
    r12 = t21;
    r4 = r4 + 0x20000000;
    if (cnd_28eef8) goto L_28eef8;
    t25 = *G<u32>(fr + 0x30);
    if (r4 == 4) return r0;
    r6 = t25;
    r4 = r4 - 4;
    t26 = *G<u32>(r5 + (r4 - 0x2c));
    t27 = *G<u32>(fr + 8);
    t28 = *G<u32>((r3 + (r6 << 1)) + r1);
    t29 = *G<u32>(((r3 + (r6 << 1)) + r1) + 4);
    *G<u32>(fr + 8) = t27 + (u32)((s32)t26 >> 0x10);
    *G<u32>(fr + 0xc) = (t27 + (u32)((s32)t26 >> 0x10)) + (u32)(s8)ror32(t26, 8);
    r2 = t26;
    r3 = r3 + (r6 << 1);
    r8 = t28;
    r10 = t29;
    r7 = (t27 + (u32)((s32)t26 >> 0x10)) + (u32)(s8)ror32(t26, 8);
    r0 = r0 - (t26 & 0xff);
    r6 = t27 + (u32)((s32)t26 >> 0x10);
    goto L_28eef8;
}

// 0x28f048: machine-generated draft
GFUNC(0x28f048, u32, sub_28F048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28f07c{}, cnd_28f0f4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x370);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>(((r2 << 3) * (t1 + 0x40)) + (t2 + (r1 << 6)));
    t4 = *G<u32>((((r2 << 3) * (t1 + 0x40)) + (t2 + (r1 << 6))) + 4);
    t5 = *G<u32>(0x28f140);
    t6 = *G<u32>(0x28f144);
    t7 = *G<u32>(0x28f148);
    r12 = t6;
    r3 = (((r2 << 3) * (t1 + 0x40)) + (t2 + (r1 << 6))) + 8;
    r5 = 0x28f13c;
    r4 = 0x10;
    r6 = r0 + 0x200;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r2 << 3;
    r1 = t3;
L_28f07c:
    t8 = *G<u32>(r5 - 0xc);
    t9 = *G<u32>(r5 - 8);
    t10 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    t11 = *G<u32>(r5);
    t12 = *G<u32>(r5 + 4);
    t13 = *G<u32>(r5 + 8);
    if ((r4 + 0x20000000) >= r4) { t14 = *G<u32>(r3); }
    if ((r4 + 0x20000000) >= r4) { t15 = *G<u32>(r3 + 4); }
    t16 = (((r4 + 0x20000000) >= r4) ? t14 : usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), r11, r12)) >> 0xc), 8));
    *G<u16>(r6 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + (uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))) + uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000)))), t10, t9)) >> 0xd), 8);
    *G<u16>(r6) = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + (uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 0x10))) * (s32)(s16)(t10) + (s32)smlad((uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))) + uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000)))), t8, t9)) >> 0xd), 8);
    cnd_28f07c = (r4 + 0x20000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + (uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))) + uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000)))), t10, t9)) >> 0xd), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + (uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 0x10))) * (s32)(s16)(t10) + (s32)smlad((uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))) + uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000)))), t8, t9)) >> 0xd), 8);
    r9 = uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + (uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 0x10);
    r2 = t11;
    r11 = t12;
    r12 = t13;
    r0 = r0 + 0x20;
    r3 = (((r4 + 0x20000000) >= r4) ? (r3 + 8) : r3);
    r6 = r6 + 0x10;
    r1 = t16;
    r10 = (((r4 + 0x20000000) >= r4) ? t15 : t8);
    r4 = r4 + 0x20000000;
    if (cnd_28f07c) goto L_28f07c;
    t17 = *G<u32>(fr + 0x20);
    t18 = (u32)(s32)*G<s16>(r2 + r4);
    if (r4 != 2) { t19 = *G<u32>(r3 + t17); }
    if (r4 != 2) { t20 = *G<u32>(((r4 != 2) ? (r3 + t17) : r3) + 4); }
    t21 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t17) : r3) + 8) : ((r4 != 2) ? (r3 + t17) : r3));
    cnd_28f0f4 = r4 != 2;
    r1 = ((r4 != 2) ? t19 : t17);
    r6 = ((r4 != 2) ? (((r4 != 2) ? (r0 + t18) : r0) + 0x200) : t18);
    r3 = t21;
    r10 = ((r4 != 2) ? t20 : r10);
    r0 = ((r4 != 2) ? (r0 + t18) : r0);
    r4 = r4 - 2;
    if (cnd_28f0f4) goto L_28f07c;
    return r0;
}

// 0x28f14c: machine-generated draft
GFUNC(0x28f14c, u32, sub_28F14C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28f16c{};
    const Frame fr(304);   // 304 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r2;
    t1 = *G<u32>(0x28f334);
    t2 = *G<u32>(0x28f338);
    r3 = r0 + 0x80;
    r4 = 0x28f324;
    r2 = 0x28f33c;
    r1 = fr + 8;
    r5 = t1;
    r11 = t2;
L_28f16c:
    t3 = *G<u32>(r0);
    t4 = *G<u32>(r0 + 4);
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(r0 + 0xc);
    *G<u32>(r1) = smlad(sadd16(sadd16(t3, t4), sadd16(t6, t5)), 0x1000100, r5);
    *G<u32>(r1 + 4) = smusd(sadd16(sadd16(t3, t4), sadd16(t6, t5)), 0x1000100);
    *G<u32>(r1 + 8) = smuad((ssub16(sadd16(t3, t4), sadd16(t6, t5)) + (ssub16(sadd16(t3, t4), sadd16(t6, t5)) << 0x10)), r11);
    *G<u32>(r1 + 0xc) = smusd((ssub16(sadd16(t3, t4), sadd16(t6, t5)) + (ssub16(sadd16(t3, t4), sadd16(t6, t5)) << 0x10)), r11);
    t7 = *G<u32>(r2);
    t8 = *G<u32>(r2 + 4);
    t9 = *G<u32>(r2 + 8);
    t10 = *G<u32>(r2 + 0xc);
    t11 = ((sadd16(ssub16(t6, t5), ssub16(t3, t4)) + (u32)((s32)sadd16(ssub16(t6, t5), ssub16(t3, t4)) >> 0x10)) & 0xffff) | ((ssub16(t3, t4) + (ssub16(t3, t4) << 0x10)) & 0xffff0000);
    t12 = *G<u8>(r4);
    *G<u32>(r1 + 0x10) = smlad(t11, t7, smuad(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    *G<u32>(r1 + 0x14) = smlad(t11, t8, smusd(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    *G<u32>(r1 + 0x18) = smlad(t11, t9, smusd(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    *G<u32>(r1 + 0x1c) = smlad(t11, t10, smuad(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    cnd_28f16c = (r0 + 0x10) < r3;
    r6 = smuad(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11);
    r7 = smusd(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11);
    r8 = t12;
    r9 = smlad(t11, t7, smuad(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    r0 = r0 + 0x10;
    r12 = smlad(t11, t9, smusd(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    r10 = smlad(t11, t8, smusd(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    r14 = smlad(t11, t10, smuad(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    r1 = (fr + 0) + t12;
    r4 = r4 + 1;
    if (cnd_28f16c) goto L_28f16c;
L_28f1ec:
    t13 = *G<u32>(r1);
    t14 = *G<u32>(r1 + 0x20);
    t15 = *G<u32>(r1 + 0x40);
    t16 = *G<u32>(r1 + 0x60);
    t17 = *G<u32>(r1 + 0x80);
    t18 = *G<u32>(r1 + 0xa0);
    t19 = *G<u32>(r1 + 0xc0);
    t20 = *G<u32>(r1 + 0xe0);
    t21 = (((t13 + t14) + (t19 + t20)) + 0x80) + ((t15 + t16) + (t17 + t18));
    t22 = (((t13 + t14) + (t19 + t20)) + 0x80) - ((t15 + t16) + (t17 + t18));
    t23 = *G<u32>(0x28f34c);
    t24 = *G<u32>(0x28f350);
    t25 = (t23 * (((t15 + t16) - (t17 + t18)) + ((t13 + t14) - (t19 + t20)))) + 0x8000;
    t26 = (t24 * (((t15 + t16) - (t17 + t18)) + ((t13 + t14) - (t19 + t20)))) + 0x8000;
    t27 = *G<u32>(0x28f354);
    t28 = *G<u32>(0x28f358);
    t29 = *G<u32>(0x28f35c);
    t30 = *G<u32>(0x28f360);
    t31 = ((t23 * ((t17 - t18) + (t15 - t16))) + 0x8000) + ((t13 - t14) << 8);
    t32 = ((t24 * ((t17 - t18) + (t15 - t16))) + 0x8000) + ((t13 - t14) << 8);
    t33 = t27 * (((t19 - t20) + (t13 - t14)) + ((t17 - t18) + (t15 - t16)));
    t34 = t28 * (((t19 - t20) + (t13 - t14)) + ((t17 - t18) + (t15 - t16)));
    t35 = *G<u32>(fr + 0);
    t36 = *G<u32>(fr + 4);
    t37 = *G<u32>(t35);
    t38 = *G<u32>(t35 + 4);
    t39 = *G<u32>(t35 + 8);
    t40 = *G<u32>(t35 + 0xc);
    t41 = ((u32)((s32)(u32)((s32)(s16)((t25 + (((t13 + t14) - (t19 + t20)) << 8)) >> 16) * (s32)(s16)(t38) + (s32)0x800) >> 0xc) & 0xffff) | (((u32)((s32)(s16)((t32 + ((t30 * ((t15 - t16) + (t13 - t14))) + t34)) >> 16) * (s32)(s16)(t38 >> 16) + (s32)0x800) << 4) & 0xffff0000);
    t42 = ((u32)((s32)(u32)((s32)(s16)((((u32)((s32)t21 >> 8) & 0xffff) | ((t22 << 8) & 0xffff0000))) * (s32)(s16)(t37) + (s32)0x800) >> 0xc) & 0xffff) | (((u32)((s32)(s16)((t31 + ((t29 * ((t15 - t16) + (t13 - t14))) + t33)) >> 16) * (s32)(s16)(t37 >> 16) + (s32)0x800) << 4) & 0xffff0000);
    t43 = *G<u8>(r4);
    t44 = ((u32)((s32)(u32)((s32)(s16)((((u32)((s32)t21 >> 8) & 0xffff) | ((t22 << 8) & 0xffff0000)) >> 16) * (s32)(s16)(t39) + (s32)0x800) >> 0xc) & 0xffff) | (((u32)((s32)(s16)((t32 - ((t30 * ((t15 - t16) + (t13 - t14))) + t34)) >> 16) * (s32)(s16)(t39 >> 16) + (s32)0x800) << 4) & 0xffff0000);
    t45 = ((u32)((s32)(u32)((s32)(s16)((t26 + (((t13 + t14) - (t19 + t20)) << 8)) >> 16) * (s32)(s16)(t40) + (s32)0x800) >> 0xc) & 0xffff) | (((u32)((s32)(s16)((t31 - ((t29 * ((t15 - t16) + (t13 - t14))) + t33)) >> 16) * (s32)(s16)(t40 >> 16) + (s32)0x800) << 4) & 0xffff0000);
    *G<u32>(t36) = t42;
    *G<u32>(t36 + 4) = t41;
    *G<u32>(t36 + 8) = t44;
    *G<u32>(t36 + 0xc) = t45;
    *G<u32>(fr + 0) = t35 + 0x10;
    *G<u32>(fr + 4) = t36 + 0x10;
    r6 = t42;
    r7 = t41;
    r8 = t44;
    r9 = t45;
    r10 = t43;
    r11 = (u32)((s32)(s16)((t32 + ((t30 * ((t15 - t16) + (t13 - t14))) + t34)) >> 16) * (s32)(s16)(t38 >> 16) + (s32)0x800);
    r12 = (u32)((s32)(s16)((t31 + ((t29 * ((t15 - t16) + (t13 - t14))) + t33)) >> 16) * (s32)(s16)(t37 >> 16) + (s32)0x800);
    r14 = (u32)((s32)(u32)((s32)(s16)((((u32)((s32)t21 >> 8) & 0xffff) | ((t22 << 8) & 0xffff0000)) >> 16) * (s32)(s16)(t39) + (s32)0x800) >> 0xc);
    r2 = t39;
    r3 = t40;
    r5 = (u32)((s32)(s16)((t31 - ((t29 * ((t15 - t16) + (t13 - t14))) + t33)) >> 16) * (s32)(s16)(t40 >> 16) + (s32)0x800);
    r0 = t35 + 0x10;
    r1 = (fr + 0) + t43;
    r4 = r4 + 1;
    if (t43 != 0xff) goto L_28f1ec;
    return r0;
}

// 0x28f364: machine-generated draft
// not decompiled yet: sub_28CB98, sub_28CBD4, sub_28CC00, sub_28F14C, sub_3216CC
GFUNC(0x28f364, u32, sub_28F364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t16{}, t2{}, t21{}, t25{}, t26{}, t27{}, t3{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t71{}, t72{}, t73{}, t75{}, t77{}, t9{};
    bool cnd_28f45c{}, cnd_28f49c{}, cnd_28f5ac{}, cnd_28f60c{}, cnd_28f61c{}, cnd_28f718{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x307);
    t2 = *G<u32>(r0 + 0x314);
    *G<u32>(fr + 4) = r0 + 0x200;
    *G<u32>(fr + 8) = r0 + 0x280;
    t3 = *G<u32>(r0 + 0x310);
    t4 = *G<u32>(r0 + 0x318);
    r4 = r0;
    r3 = ((t1 == 0) ? 0x1a4 : 0);
    r7 = r0 + 0x59c;
    r12 = t4;
    r2 = ((t3 + t2) + ((t1 == 0) ? 0x1a4 : 0)) + 0xa7;
    r1 = t3 + t4;
    r5 = (t3 + t2) + ((t1 == 0) ? 0x1a4 : 0);
    r9 = r0 + 0x300;
    r0 = t3 + t2;
    if ((t3 + t4) > (((t3 + t2) + ((t1 == 0) ? 0x1a4 : 0)) + 0xa7)) {
        *G<u32>(r0) = *G<u32>(0x4be480);
        *G<u32>(r0 + 4) = *G<u32>(0x4be484);
        *G<u32>(r0 + 8) = *G<u32>(0x4be488);
        *G<u32>(r0 + 0xc) = *G<u32>(0x4be48c);
        t9 = *G<u32>(0x4be490);
        *G<u32>(r0 + 0x10) = t9;
        *G<u16>(r0 + 0x14) = *G<u16>(0x4be494);
        *G<u8>(r0 + 0x16) = *G<u8>(0x4be496);
        *G<u8>(r0 + 5) = *G<u16>(r9 + 0xe) >> 8;
        *G<u8>(r0 + 6) = *G<u16>(r9 + 0xe);
        *G<u8>(r0 + 7) = *G<u16>(r9 + 0xc) >> 8;
        *G<u8>(r0 + 8) = *G<u16>(r9 + 0xc);
        t16 = *G<u8>(r4 + 0x322);
        *G<u8>(r0 + 0xb) = *G<u8>(r4 + 0x323) | (t16 << 4);
        *G<u8>(r0 + 0x17) = 0;
        r12 = r0 + 0x17;
        r6 = r4 + 0x51c;
        r8 = 0;
        r5 = 0x4be630;
        r10 = t9;
        r2 = 0x20;
        r1 = 0x4be62f;
        r0 = r0 + 0x18;
    L_28f45c:
        *G<u8>(r12 + 1) = *G<u8>(*G<u8>(r1 + 1) + r6);
        t21 = *G<u8>(*G<u8>(r1 + 2) + r6);
        *G<u8>(r12 + 2) = t21;
        cnd_28f45c = r2 != 1;
        r10 = t21;
        r2 = r2 - 1;
        r1 = r1 + 2;
        r12 = r12 + 2;
        if (cnd_28f45c) goto L_28f45c;
        *G<u8>(r0 + 0x40) = 1;
        r1 = r0 + 0x40;
        r2 = r5 - 1;
        r12 = 0x20;
        r0 = r0 + 0x41;
        r5 = r4 + 0x55c;
    L_28f49c:
        *G<u8>(r1 + 1) = *G<u8>(*G<u8>(r2 + 1) + r5);
        t25 = *G<u8>(*G<u8>(r2 + 2) + r5);
        *G<u8>(r1 + 2) = t25;
        cnd_28f49c = r12 != 1;
        r6 = t25;
        r12 = r12 - 1;
        r2 = r2 + 2;
        r1 = r1 + 2;
        if (cnd_28f49c) goto L_28f49c;
        r5 = r0 + 0x40;
        if (r3 != 0) {
            t26 = (u32)sub_3216CC(r5, 0x4bcea0, 0x1a4, r3);
            t27 = xr.r1;
            r1 = t27;
            r2 = 0;
            r0 = t26;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 0x1a4;
        }
        *G<u32>(r5) = *G<u32>(0x4be4a0);
        *G<u32>(r5 + 4) = *G<u32>(0x4be4a4);
        *G<u32>(r5 + 8) = *G<u32>(0x4be4a8);
        *G<u16>(r5 + 0xc) = *G<u16>(0x4be4ac);
        *G<u32>(r4 + 0x314) = (r5 + 0xe) - *G<u32>(r4 + 0x310);
        *G<u32>(r4 + 0x31c) = r8;
        *G<u8>(r4 + 0x320) = 8;
        *G<u32>(r4 + 0x3f8) = r8;
        *G<u32>(r4 + 0x484) = r8;
        *G<u32>(r4 + 0x510) = r8;
        t33 = (u32)sub_28CB98(r4);
        t34 = *G<u8>(r4 + 0x306);
        t35 = ((t34 > 0) ? (((t34 > 0) ? (r4 + 0x400) : t34) + 4) : ((t34 > 0) ? (r4 + 0x400) : t34));
        if (t34 > 0) { *G<u32>(fr + 0) = t35; }
        r0 = t35;
        r11 = 8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = 0;
        if (t34 > 0) {
        L_28f550:
            t36 = *G<u8>(r4 + 0x305);
            r0 = t36;
            r6 = 0;
            if (t36 > 0) {
            L_28f560:
                t37 = *G<u32>(r4 + 0x300);
                t38 = fcallx(t37, r4, r6, r10, t37, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t39 = *G<u8>(r4 + 0x304);
                r3 = 0;
                r0 = t39;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                r5 = 0;
                if (t39 > 0) {
                L_28f584:
                    t40 = (u32)sub_28F14C(r4 + (r5 << 7), r7, r4 + 0x378);
                    t41 = (u32)sub_28CC00(r4, r4 + 0x378);
                    r0 = t41;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t41 == 0) goto L_28f768;
                    t42 = *G<u8>(r4 + 0x304);
                    cnd_28f5ac = t42 > (r5 + 1);
                    r0 = t42;
                    r5 = r5 + 1;
                    if (cnd_28f5ac) goto L_28f584;
                }
                t43 = *G<u32>(fr + 4);
                t45 = (u32)sub_28F14C(t43, r7 + 0x80, *G<u32>(fr + 0));
                t47 = (u32)sub_28CC00(r4, *G<u32>(fr + 0));
                r0 = t47;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t47 == 0) goto L_28f768;
                t49 = (u32)sub_28F14C(*G<u32>(fr + 8), r7 + 0x80, r4 + 0x490);
                t50 = (u32)sub_28CC00(r4, r4 + 0x490);
                r0 = t50;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t50 == 0) goto L_28f768;
                t51 = *G<u8>(r4 + 0x305);
                cnd_28f60c = t51 > (r6 + 1);
                r0 = t51;
                r6 = r6 + 1;
                if (cnd_28f60c) goto L_28f560;
            }
            t52 = *G<u8>(r4 + 0x306);
            cnd_28f61c = t52 > (r10 + 1);
            r0 = t52;
            r10 = r10 + 1;
            if (cnd_28f61c) goto L_28f550;
        }
        t53 = (u32)sub_28CBD4(r4);
        t54 = *G<u8>(r4 + 0x320);
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t54 != 8) {
            r3 = 0x4be700;
            r0 = 7;
            r2 = 0;
        L_28f64c:
            t55 = *G<u32>(r3 + (r0 << 2));
            r1 = t55;
            if ((t55 & r2) != 0) {
                t56 = *G<u8>(r4 + 0x320);
                t57 = *G<u32>(r4 + 0x31c);
                t58 = *G<u32>(r3 + (t56 << 2));
                *G<u32>(r4 + 0x31c) = t58 | t57;
                r12 = t58 | t57;
                r1 = t57;
            }
            t59 = *G<u8>(r4 + 0x320);
            *G<u8>(r4 + 0x320) = (t59 - 1) & 0xff;
            r1 = (t59 - 1) & 0xff;
            r12 = r4;
            if (((t59 - 1) & 0xff) == 0) {
                t60 = *G<u32>(r12 + 0x31c);
                t61 = *G<u32>(r4 + 0x310);
                t62 = *G<u32>(r4 + 0x314);
                *G<u8>(t61 + t62) = t60;
                t63 = *G<u32>(r4 + 0x31c);
                r5 = t61;
                r1 = t63;
                r12 = t62;
                if (t63 != 0xff) {
                    t64 = *G<u32>(r4 + 0x314);
                    t65 = *G<u32>(r4 + 0x318);
                    *G<u32>(r4 + 0x314) = t64 + 1;
                    r12 = r4;
                    r5 = t65;
                    r1 = t64 + 1;
                    if (t65 > (t64 + 1)) goto L_28f710;
                    t66 = *G<u8>(r12 + 0x324);
                    if (t66 == 0) { *G<u8>(r12 + 0x324) = 0xfffffff7; }
                    r2 = t66;
                    r1 = 0xfffffff7;
                    goto L_28f768;
                }
                t67 = *G<u32>(r4 + 0x314);
                t68 = *G<u32>(r4 + 0x318);
                r1 = t67;
                r12 = t68;
                r5 = t67 + 2;
                if ((t67 + 2) >= t68) {
                    t69 = *G<u8>(r4 + 0x324);
                    if (t69 == 0) { *G<u8>(r4 + 0x324) = 0xfffffff7; }
                    r2 = t69;
                    r1 = 0xfffffff7;
                    goto L_28f768;
                }
                *G<u8>((r1 + *G<u32>(r4 + 0x310)) + 1) = r8;
                t71 = *G<u32>(r4 + 0x314);
                *G<u32>(r4 + 0x314) = t71 + 2;
                r12 = t71 + 2;
                r1 = t71;
            L_28f710:
                *G<u32>(r4 + 0x31c) = r8;
                *G<u8>(r4 + 0x320) = r11;
            }
            cnd_28f718 = r0 != 1;
            r0 = r0 - 1;
            if (cnd_28f718) goto L_28f64c;
        }
        t72 = *G<u32>(r4 + 0x314);
        t73 = *G<u32>(r4 + 0x318);
        r0 = t72;
        r1 = t73;
        r2 = t72 + 2;
        if ((t72 + 2) <= t73) {
            *G<u8>(*G<u32>(r4 + 0x310) + r0) = 0xff;
            t75 = *G<u32>(r4 + 0x310);
            *G<u8>((t75 + *G<u32>(r4 + 0x314)) + 1) = 0xd9;
            t77 = *G<u32>(r4 + 0x314);
            *G<u32>(r4 + 0x314) = t77 + 2;
            return t77 + 2;
        }
    }
L_28f768:
    if (*G<u8>(r9 + 0x24) == 0) { *G<u8>(r4 + 0x324) = 0xfffffff7; }
    return 0;
}

// 0x28f790: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x28f790, u32, sub_28F790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x4c);
    t2 = *G<u32>(r0 + 0x50);
    t3 = *G<u32>(r0 + 0x54);
    t4 = *G<u32>(r0 + 0x58);
    t5 = *G<u32>(r0 + 0x5c);
    t6 = (u32)sub_322234(r0 + 8, 0xf8);
    *G<u32>(r0 + 0x10) = 0xa0;
    *G<u32>(r0 + 0x14) = 0x78;
    *G<u8>(r0 + 0x83) = 3;
    *G<u32>(r0 + 0x4c) = t1;
    *G<u32>(r0 + 0x50) = t2;
    *G<u32>(r0 + 0x54) = t3;
    *G<u32>(r0 + 0x58) = t4;
    *G<u32>(r0 + 0x5c) = t5;
    t8 = *G<u32>(r0);
    t9 = (u32)sub_322234(t8 + 0x724, 0x33c);
    *G<u16>(t8 + 0x72c) = 0x10f;
    *G<u8>(t8 + 0x72e) = 2;
    *G<u32>(t8 + 0x724) = 9;
    *G<u32>(t8 + 0x728) = 0x4c02fc;
    *G<u16>(t8 + 0x738) = 0x110;
    *G<u8>(t8 + 0x73a) = 2;
    *G<u32>(t8 + 0x730) = 0xd;
    *G<u32>(t8 + 0x734) = 0x4c0305;
    *G<u16>(t8 + 0x750) = 0x11a;
    *G<u8>(t8 + 0x752) = 5;
    *G<u32>(t8 + 0x748) = 8;
    *G<u32>(t8 + 0x74c) = 0x4c02f4;
    *G<u16>(t8 + 0x75c) = 0x11a | (u32)((s32)0x11a >> 4);
    *G<u8>(t8 + 0x75e) = 5;
    *G<u32>(t8 + 0x754) = 8;
    *G<u32>(t8 + 0x758) = 0x4c02f4;
    *G<u16>(t8 + 0x768) = 0x128;
    *G<u8>(t8 + 0x76a) = 3;
    *G<u32>(t8 + 0x760) = 2;
    *G<u32>(t8 + 0x764) = 0x4c02c6;
    *G<u16>(t8 + 0x78c) = 0x213;
    *G<u8>(t8 + 0x78e) = 3;
    *G<u32>(t8 + 0x784) = 2;
    *G<u32>(t8 + 0x788) = 0x4c02c8;
    *G<u16>(t8 + 0x798) = 0x8769;
    *G<u8>(t8 + 0x79a) = 4;
    *G<u32>(t8 + 0x790) = 4;
    *G<u32>(t8 + 0x794) = t8 + 0x6a4;
    *G<u16>(t8 + 0x7b0) = 0x9000;
    *G<u8>(t8 + 0x7b2) = 7;
    *G<u32>(t8 + 0x7a8) = 4;
    *G<u32>(t8 + 0x7ac) = 0x4c02d4;
    *G<u16>(t8 + 0x7d4) = 0x9101;
    *G<u8>(t8 + 0x7d6) = 7;
    *G<u32>(t8 + 0x7cc) = 4;
    *G<u32>(t8 + 0x7d0) = 0x4c02e0;
    *G<u16>(t8 + 0x7ec) = 0xa000;
    *G<u8>(t8 + 0x7ee) = 7;
    *G<u32>(t8 + 0x7e4) = 4;
    *G<u32>(t8 + 0x7e8) = 0x4c02d8;
    *G<u16>(t8 + 0x7f8) = 0xa001;
    *G<u8>(t8 + 0x7fa) = 3;
    *G<u32>(t8 + 0x7f0) = 2;
    *G<u32>(t8 + 0x7f4) = 0x4c02ca;
    *G<u16>(t8 + 0x804) = 0xa001 + (u32)((s32)0x11a >> 8);
    *G<u8>(t8 + 0x806) = 4;
    *G<u32>(t8 + 0x7fc) = 4;
    *G<u32>(t8 + 0x800) = t8 + 0x6b0;
    *G<u16>(t8 + 0x810) = (0xa001 + (u32)((s32)0x11a >> 8)) | (u32)((s32)0x11a >> 8);
    *G<u8>(t8 + 0x812) = 4;
    *G<u32>(t8 + 0x808) = 4;
    *G<u32>(t8 + 0x80c) = t8 + 0x6b4;
    *G<u16>(t8 + 0x81c) = ((0xa001 + (u32)((s32)0x11a >> 8)) | (u32)((s32)0x11a >> 8)) + (u32)((s32)0x11a >> 7);
    *G<u8>(t8 + 0x81e) = 4;
    *G<u32>(t8 + 0x814) = 4;
    *G<u32>(t8 + 0x818) = t8 + 0x6a8;
    *G<u16>(t8 + 0x888) = 1;
    *G<u8>(t8 + 0x88a) = 2;
    *G<u32>(t8 + 0x880) = 4;
    *G<u32>(t8 + 0x884) = 0x4c02d0;
    *G<u16>(t8 + 0x894) = 2;
    *G<u8>(t8 + 0x896) = 7;
    *G<u32>(t8 + 0x88c) = 4;
    *G<u32>(t8 + 0x890) = 0x4c02dc;
    *G<u16>(t8 + 0x8a0) = 0x1000;
    *G<u8>(t8 + 0x8a2) = 2;
    *G<u32>(t8 + 0x898) = 0x12;
    *G<u32>(t8 + 0x89c) = 0x4c031d;
    *G<u16>(t8 + 0xa20) = 0x103;
    *G<u8>(t8 + 0xa22) = 3;
    *G<u32>(t8 + 0xa18) = 2;
    *G<u32>(t8 + 0xa1c) = 0x4c02cc;
    *G<u16>(t8 + 0xa2c) = 0x11a;
    *G<u8>(t8 + 0xa2e) = 5;
    *G<u32>(t8 + 0xa24) = 8;
    *G<u32>(t8 + 0xa28) = 0x4c02f4;
    *G<u16>(t8 + 0xa38) = 0x11a | (u32)((s32)0x11a >> 4);
    *G<u8>(t8 + 0xa3a) = 5;
    *G<u32>(t8 + 0xa30) = 8;
    *G<u32>(t8 + 0xa34) = 0x4c02f4;
    *G<u16>(t8 + 0xa44) = 0x128;
    *G<u8>(t8 + 0xa46) = 3;
    *G<u32>(t8 + 0xa3c) = 2;
    *G<u32>(t8 + 0xa40) = 0x4c02c6;
    *G<u16>(t8 + 0xa50) = 0x201;
    *G<u8>(t8 + 0xa52) = 4;
    *G<u32>(t8 + 0xa48) = 4;
    *G<u32>(t8 + 0xa4c) = t8 + 0x6b8;
    *G<u16>(t8 + 0xa5c) = 0x201 + (u32)((s32)4 >> 2);
    *G<u8>(t8 + 0xa5e) = 4;
    *G<u32>(t8 + 0xa54) = 4;
    *G<u32>(t8 + 0xa58) = t8 + 0x6bc;
    return t8 + 0xa54;
}

// 0x28f7d8: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x28f7d8, u32, sub_28F7D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322234(r0 + 0x724, 0x33c);
    *G<u16>(r0 + 0x72c) = 0x10f;
    *G<u8>(r0 + 0x72e) = 2;
    *G<u32>(r0 + 0x724) = 9;
    *G<u32>(r0 + 0x728) = 0x4c02fc;
    *G<u16>(r0 + 0x738) = 0x110;
    *G<u8>(r0 + 0x73a) = 2;
    *G<u32>(r0 + 0x730) = 0xd;
    *G<u32>(r0 + 0x734) = 0x4c0305;
    *G<u16>(r0 + 0x750) = 0x11a;
    *G<u8>(r0 + 0x752) = 5;
    *G<u32>(r0 + 0x748) = 8;
    *G<u32>(r0 + 0x74c) = 0x4c02f4;
    *G<u16>(r0 + 0x75c) = 0x11a | (u32)((s32)0x11a >> 4);
    *G<u8>(r0 + 0x75e) = 5;
    *G<u32>(r0 + 0x754) = 8;
    *G<u32>(r0 + 0x758) = 0x4c02f4;
    *G<u16>(r0 + 0x768) = 0x128;
    *G<u8>(r0 + 0x76a) = 3;
    *G<u32>(r0 + 0x760) = 2;
    *G<u32>(r0 + 0x764) = 0x4c02c6;
    *G<u16>(r0 + 0x78c) = 0x213;
    *G<u8>(r0 + 0x78e) = 3;
    *G<u32>(r0 + 0x784) = 2;
    *G<u32>(r0 + 0x788) = 0x4c02c8;
    *G<u16>(r0 + 0x798) = 0x8769;
    *G<u8>(r0 + 0x79a) = 4;
    *G<u32>(r0 + 0x790) = 4;
    *G<u32>(r0 + 0x794) = r0 + 0x6a4;
    *G<u16>(r0 + 0x7b0) = 0x9000;
    *G<u8>(r0 + 0x7b2) = 7;
    *G<u32>(r0 + 0x7a8) = 4;
    *G<u32>(r0 + 0x7ac) = 0x4c02d4;
    *G<u16>(r0 + 0x7d4) = 0x9101;
    *G<u8>(r0 + 0x7d6) = 7;
    *G<u32>(r0 + 0x7cc) = 4;
    *G<u32>(r0 + 0x7d0) = 0x4c02e0;
    *G<u16>(r0 + 0x7ec) = 0xa000;
    *G<u8>(r0 + 0x7ee) = 7;
    *G<u32>(r0 + 0x7e4) = 4;
    *G<u32>(r0 + 0x7e8) = 0x4c02d8;
    *G<u16>(r0 + 0x7f8) = 0xa001;
    *G<u8>(r0 + 0x7fa) = 3;
    *G<u32>(r0 + 0x7f0) = 2;
    *G<u32>(r0 + 0x7f4) = 0x4c02ca;
    *G<u16>(r0 + 0x804) = 0xa001 + (u32)((s32)0x11a >> 8);
    *G<u8>(r0 + 0x806) = 4;
    *G<u32>(r0 + 0x7fc) = 4;
    *G<u32>(r0 + 0x800) = r0 + 0x6b0;
    *G<u16>(r0 + 0x810) = (0xa001 + (u32)((s32)0x11a >> 8)) | (u32)((s32)0x11a >> 8);
    *G<u8>(r0 + 0x812) = 4;
    *G<u32>(r0 + 0x808) = 4;
    *G<u32>(r0 + 0x80c) = r0 + 0x6b4;
    *G<u16>(r0 + 0x81c) = ((0xa001 + (u32)((s32)0x11a >> 8)) | (u32)((s32)0x11a >> 8)) + (u32)((s32)0x11a >> 7);
    *G<u8>(r0 + 0x81e) = 4;
    *G<u32>(r0 + 0x814) = 4;
    *G<u32>(r0 + 0x818) = r0 + 0x6a8;
    *G<u16>(r0 + 0x888) = 1;
    *G<u8>(r0 + 0x88a) = 2;
    *G<u32>(r0 + 0x880) = 4;
    *G<u32>(r0 + 0x884) = 0x4c02d0;
    *G<u16>(r0 + 0x894) = 2;
    *G<u8>(r0 + 0x896) = 7;
    *G<u32>(r0 + 0x88c) = 4;
    *G<u32>(r0 + 0x890) = 0x4c02dc;
    *G<u16>(r0 + 0x8a0) = 0x1000;
    *G<u8>(r0 + 0x8a2) = 2;
    *G<u32>(r0 + 0x898) = 0x12;
    *G<u32>(r0 + 0x89c) = 0x4c031d;
    *G<u16>(r0 + 0xa20) = 0x103;
    *G<u8>(r0 + 0xa22) = 3;
    *G<u32>(r0 + 0xa18) = 2;
    *G<u32>(r0 + 0xa1c) = 0x4c02cc;
    *G<u16>(r0 + 0xa2c) = 0x11a;
    *G<u8>(r0 + 0xa2e) = 5;
    *G<u32>(r0 + 0xa24) = 8;
    *G<u32>(r0 + 0xa28) = 0x4c02f4;
    *G<u16>(r0 + 0xa38) = 0x11a | (u32)((s32)0x11a >> 4);
    *G<u8>(r0 + 0xa3a) = 5;
    *G<u32>(r0 + 0xa30) = 8;
    *G<u32>(r0 + 0xa34) = 0x4c02f4;
    *G<u16>(r0 + 0xa44) = 0x128;
    *G<u8>(r0 + 0xa46) = 3;
    *G<u32>(r0 + 0xa3c) = 2;
    *G<u32>(r0 + 0xa40) = 0x4c02c6;
    *G<u16>(r0 + 0xa50) = 0x201;
    *G<u8>(r0 + 0xa52) = 4;
    *G<u32>(r0 + 0xa48) = 4;
    *G<u32>(r0 + 0xa4c) = r0 + 0x6b8;
    *G<u16>(r0 + 0xa5c) = 0x201 + (u32)((s32)4 >> 2);
    *G<u8>(r0 + 0xa5e) = 4;
    *G<u32>(r0 + 0xa54) = 4;
    *G<u32>(r0 + 0xa58) = r0 + 0x6bc;
    return r0 + 0xa54;
}

// 0x28faec: machine-generated draft
EXTRA_RESULTS(0x28faec, 2)
GFUNC(0x28faec, u32, sub_28FAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t3{};
    u64 t1{}, t2{};
    r3 = 0;
    r12 = r0 + 7;
    r4 = r1 + 7;
    switch (r2) {
        case 0: goto L_28fb2c;
        case 1: goto L_28fb3c;
        case 2: goto L_28fb44;
        case 3: goto L_28fb54;
        case 4: goto L_28fb5c;
        case 5: goto L_28fb6c;
        case 6: goto L_28fb74;
        case 7: goto L_28fb54;
        case 8: goto L_28fb6c;
    }
    goto L_28fb80;
L_28fb2c:
    r0 = (r0 + 1) & 0xfffffffe;
    r3 = 2;
    goto L_28fb80;
L_28fb3c:
    r3 = 2;
    goto L_28fb80;
L_28fb44:
    r3 = 2;
    r0 = r12 & 0xfffffff8;
    r1 = r4 & 0xfffffff8;
    goto L_28fb80;
L_28fb54:
    r3 = 3;
    goto L_28fb80;
L_28fb5c:
    r3 = 3;
    r0 = r12 & 0xfffffff8;
    r1 = r4 & 0xfffffff8;
    goto L_28fb80;
L_28fb6c:
    r3 = 4;
    goto L_28fb80;
L_28fb74:
    r3 = 4;
    r0 = r12 & 0xfffffff8;
    r1 = r4 & 0xfffffff8;
L_28fb80:
    t1 = (u64)r3 * (u64)r0;
    t2 = (u64)(u32)t1 * (u64)r1;
    t3 = ((((u32)t1 * 0) + (((u32)(t1 >> 32) * r1) + (u32)(t2 >> 32))) ^ 0) | ((u32)t2 ^ (u32)t2);
    return (xr.r1 = t3, ((t3 != 0) ? 0 : (u32)t2));
}

// 0x28fbac: machine-generated draft
// not decompiled yet: sub_2898A0, sub_2898F0, sub_289924, sub_289D84, sub_28FAEC, sub_31C1A4, sub_381540, sub_381E94
GFUNC(0x28fbac, u32, sub_28FBAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t169{}, t17{}, t170{}, t172{}, t173{}, t174{}, t175{}, t176{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{};
    bool cnd_290254{}, cnd_290270{}, cnd_290318{}, cnd_29037c{}, cnd_2903e4{}, cnd_290448{}, cnd_2904d0{}, cnd_290520{}, cnd_29060c{}, cnd_29064c{}, cnd_290668{}, cnd_290674{}, cnd_290680{}, cnd_29075c{}, cnd_290824{}, cnd_290930{}, cnd_2909dc{}, cnd_290a00{}, cnd_290a2c{}, cnd_290a6c{}, cnd_290a80{}, cnd_290aa4{}, cnd_290b2c{}, cnd_290b50{}, cnd_290c24{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0x54);
    *G<u32>(fr + 0x48) = 0;
    t3 = *G<u32>(r0);
    r4 = r0;
    r1 = t2 + 2;
    r2 = t1;
    r5 = t3;
    r0 = t2;
    if ((t2 + 2) >= t1) {
        t4 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc4;
        if (t4 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t5 = *G<u8>(r5 + r0);
    r2 = t5;
    if (t5 == 0xff) {
        t6 = *G<u8>(r0 + (r5 + 1));
        r2 = r5 + 1;
        r0 = t6;
        if (t6 == 0xd8) goto L_28fc1c;
    }
    t7 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffc4;
    if (t7 != 0) goto L_28feb0;
    goto L_290c40;
L_28fc1c:
    *G<u32>(r4 + 0x54) = r1;
    *G<u32>(fr + 0x4c) = r4 + 0x1f00;
    *G<u32>(fr + 0x2c) = r5 + 3;
    *G<u32>(fr + 0x3c) = r5 + 5;
    *G<u32>(fr + 0x38) = r5 + 9;
    *G<u32>(fr + 0x20) = r5 + 0xd;
    *G<u32>(fr + 0x34) = r5 + 0x10;
    *G<u32>(fr + 0x1c) = r5 + 2;
    r0 = r5 + 2;
L_28fc58:
    t8 = *G<u32>(r4 + 0x54);
    t9 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 0xc) = 0;
    *G<u32>(r4 + 0x10) = 0;
    r2 = t8 + 1;
    r1 = t9;
    r0 = 0;
    if ((t8 + 1) >= t9) goto L_28fd70;
L_28fc78:
    t10 = *G<u32>(r4 + 0x54);
    *G<u32>(r4 + 0x54) = t10 + 1;
    t11 = *G<u8>(r5 + t10);
    r0 = t11;
    r1 = t10 + 1;
    if (t11 == 0xff) {
        *G<u32>(r4 + 0x54) = r1 + 1;
        t12 = *G<u8>(r5 + r1);
        r0 = r1 + 1;
        r2 = t12;
        if (t12 == 0xd9) goto L_28fd70;
        t13 = *G<u32>(r4 + 4);
        r3 = t13;
        r1 = r0 + 1;
        if (t13 <= (r0 + 1)) {
            t14 = *G<u8>(r4 + 0x44);
            r0 = 0xffffffa6;
            if (t14 != 0) goto L_28feb0;
            goto L_290c40;
        }
        t15 = *G<u32>(fr + 0x48);
        t16 = *G<u16>(r0 + r5);
        r1 = t16;
        r12 = r0 + r5;
        r6 = rev16(t16);
        if (t15 != 0) {
            if (r2 == 0xdb) goto L_290a2c;
            if (r2 == 0xdd) goto L_290bd0;
            if (r2 == 0xc4) goto L_290234;
            if ((r2 == 0xc0) || (r2 == 0xc1)) goto L_28fdfc;
            if (r2 == 0xda) goto L_2906f4;
        } else {
            if (r2 == 0xe1) goto L_28fd94;
            if (r2 == 0xe2) goto L_28fdc0;
            if ((r2 == 0xc0) || (r2 == 0xc1)) goto L_28fdfc;
            if (r2 == 0xc4) goto L_290234;
            if (r2 == 0xd8) goto L_2906c4;
            if (r2 == 0xda) goto L_2906f4;
            if (r2 == 0xdb) goto L_290a2c;
            if (r2 == 0xdd) goto L_290bd0;
        }
        *G<u32>(r4 + 0x54) = r0 + r6;
        r0 = r0 + r6;
    }
L_28fd5c:
    t17 = *G<u32>(r4 + 0x54);
    t18 = *G<u32>(r4 + 4);
    r0 = t17 + 1;
    r1 = t18;
    if (t18 > (t17 + 1)) goto L_28fc78;
L_28fd70:
    t19 = *G<u32>(r4 + 0x54);
    t20 = *G<u32>(r4 + 4);
    r0 = t19;
    r1 = t20;
    if (t19 <= t20) goto L_290c18;
    t21 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffa5;
    if (t21 != 0) goto L_28feb0;
    goto L_290c40;
L_28fd94:
    t22 = (u32)sub_381540(r4, r6);
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) goto L_28fd5c;
    t23 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffe2;
    if (t23 != 0) goto L_28feb0;
    goto L_290c40;
L_28fdc0:
    t24 = (u32)sub_381E94(r4, r6);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 != 0) {
        t25 = *G<u32>(r4 + 0x54);
        *G<u32>(r4 + 0x54) = t25 + r6;
        r0 = t25 + r6;
        goto L_28fd5c;
    }
    t26 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffe0;
    if (t26 != 0) goto L_28feb0;
    goto L_290c40;
L_28fdfc:
    r1 = r0 + 9;
    if ((r0 + 9) >= r3) {
        t27 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc3;
        if (t27 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t28 = *G<u8>(r4 + 0x4c);
    r1 = t28;
    if (t28 != 0) {
        t29 = *G<u32>(fr + 0x48);
        r1 = t29;
        if (t29 == 0) goto L_28feb8;
    }
    t30 = *G<u32>(fr + 0x2c);
    t31 = *G<u8>(r4 + 0x4b);
    t32 = *G<u32>(fr + 0x3c);
    t33 = *G<u16>(r0 + t30);
    *G<u16>(r4 + 0x1a) = rev16(t33);
    t34 = *G<u16>(t32 + r0);
    *G<u16>(r4 + 0x18) = rev16(t34);
    t35 = *G<u32>(fr + 0x38);
    t36 = *G<u32>(fr + 0x20);
    t37 = *G<u32>(fr + 0x34);
    t38 = *G<u8>(r0 + t35);
    t39 = *G<u8>(r0 + t36);
    t40 = *G<u8>(r0 + t37);
    *G<u32>(r4 + 0x54) = r6 + r0;
    r1 = t38;
    r3 = rev16(t34);
    r6 = r6 + r0;
    r2 = rev16(t33);
    r12 = t39;
    r7 = t37;
    r0 = t40;
    if (t31 != 0) goto L_28fd5c;
    if (r1 == 0x11) goto L_28fecc;
    t41 = (((r1 != 0x21) && (r1 != 0x12)) ? (r1 == 0x22) : ((r1 == 0x21) || (r1 == 0x12)));
    if (t41 != 0) goto L_28fecc;
    t42 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffc2;
    if (t42 == 0) goto L_290c40;
L_28feb0:
    return r0;
L_28feb8:
    t43 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffe1;
    if (t43 != 0) goto L_28feb0;
    goto L_290c40;
L_28fecc:
    *G<u8>(r4 + 0x2c) = r1 >> 4;
    *G<u8>(r4 + 0x2d) = r1 & 0xf;
    *G<u8>(r4 + 0x2e) = (r1 >> 4) << 3;
    *G<u8>(r4 + 0x2f) = (r1 & 0xf) << 3;
    r6 = (r1 & 0xf) << 3;
    r7 = (r1 >> 4) << 3;
    r1 = r1 & 0xf;
    if (!((r12 < 3) && (r0 < 3))) {
        t44 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc2;
        if (t44 != 0) goto L_28feb0;
        goto L_290c40;
    }
    *G<u8>(r4 + 0x4e) = r12;
    *G<u8>(r4 + 0x4f) = r0;
    if (!((r3 == 0) || (r2 == 0))) {
        t45 = *G<u16>(r4 + 0x1c);
        if (r3 <= t45) { t46 = *G<u16>(r4 + 0x1e); }
        r0 = ((r3 <= t45) ? t46 : t45);
        if ((r3 <= t45) && (r2 <= ((r3 <= t45) ? t46 : t45))) goto L_28ff48;
    }
    t47 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffec;
    if (t47 != 0) goto L_28feb0;
    goto L_290c40;
L_28ff48:
    t48 = *G<u16>(r4 + 0x20);
    r0 = t48;
    if (!((t48 != 0) && (t48 != r3))) {
        t49 = *G<u16>(r4 + 0x22);
        r0 = t49;
        if ((t49 == 0) || (t49 == r2)) goto L_28ff7c;
    }
    t50 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffeb;
    if (t50 != 0) goto L_28feb0;
    goto L_290c40;
L_28ff7c:
    t51 = *G<u8>(r4 + 0x4d);
    t52 = *G<u8>(r4 + 0x48);
    r0 = asrr((r3 + (lslr(1, t51) - 1)), t51);
    r1 = asrr((r3 + (lslr(1, t51) - 1)), t51);
    r12 = asrr(((lslr(1, t51) - 1) + r2), t51);
    r3 = r3 + (lslr(1, t51) - 1);
    r2 = t52;
    switch (t52) {
        case 0: goto L_28ffd4;
        case 1: goto L_28fff0;
        case 2: goto L_28ffe0;
        case 3: goto L_28fff0;
        case 4: goto L_28ffe0;
        case 5: goto L_28fff0;
        case 6: goto L_28ffe0;
        case 7: goto L_28fff0;
        case 8: goto L_28fff0;
    }
    goto L_28ffec;
L_28ffd4:
    r0 = (r1 + 1) & 0xfffffffe;
    goto L_28fff0;
L_28ffe0:
    r0 = (r1 + 7) & 0xfffffff8;
    goto L_28fff0;
L_28ffec:
    r0 = 0;
L_28fff0:
    t53 = *G<u32>(r4 + 0x38);
    r3 = t53;
    if (r0 > t53) {
        switch (r2) {
            case 0: goto L_29002c;
            case 1: goto L_290048;
            case 2: goto L_290038;
            case 3: goto L_290048;
            case 4: goto L_290038;
            case 5: goto L_290048;
            case 6: goto L_290038;
            case 7: goto L_290048;
            case 8: goto L_290048;
        }
        goto L_290044;
    L_29002c:
        r0 = r1 + 1;
        r1 = (r1 + 1) & 0xfffffffe;
        goto L_290048;
    L_290038:
        r0 = r1 + 7;
        r1 = (r1 + 7) & 0xfffffff8;
        goto L_290048;
    L_290044:
        r1 = 0;
    L_290048:
        *G<u32>(r4 + 0x38) = r1;
    }
    r3 = r12;
    switch (r2) {
        case 0: goto L_290090;
        case 1: goto L_290090;
        case 2: goto L_290080;
        case 3: goto L_290090;
        case 4: goto L_290080;
        case 5: goto L_290090;
        case 6: goto L_290080;
        case 7: goto L_290090;
        case 8: goto L_290090;
    }
    goto L_29008c;
L_290080:
    r0 = r12 + 7;
    r3 = (r12 + 7) & 0xfffffff8;
    goto L_290090;
L_29008c:
    r3 = 0;
L_290090:
    t54 = *G<u32>(r4 + 0x3c);
    r0 = t54;
    if (r3 > t54) {
        switch (r2) {
            case 0: goto L_2900dc;
            case 1: goto L_2900dc;
            case 2: goto L_2900cc;
            case 3: goto L_2900dc;
            case 4: goto L_2900cc;
            case 5: goto L_2900dc;
            case 6: goto L_2900cc;
            case 7: goto L_2900dc;
            case 8: goto L_2900dc;
        }
        goto L_2900d8;
    L_2900cc:
        r0 = r12 + 7;
        r12 = (r12 + 7) & 0xfffffff8;
        goto L_2900dc;
    L_2900d8:
        r12 = 0;
    L_2900dc:
        *G<u32>(r4 + 0x3c) = r12;
    }
    t55 = *G<u32>(r4 + 0x38);
    t57 = (u32)sub_28FAEC(t55, *G<u32>(r4 + 0x3c), r2);
    t59 = *G<u32>(r4 + 8);
    r0 = t57;
    r1 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t57 > t59) {
        t60 = *G<u8>(r4 + 0x44);
        r0 = 0xffffff81;
        if (t60 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t61 = *G<u8>(r4 + 0x2c);
    r1 = t61;
    if (t61 != 0) {
        if (r1 <= 2) {
            t62 = *G<u8>(r4 + 0x2d);
            r0 = t62;
            if (t62 != 0) {
                if (r0 <= 2) goto L_290144;
            }
        }
    }
    t63 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffc2;
    if (t63 != 0) goto L_28feb0;
    goto L_290c40;
L_290144:
    t64 = *G<u8>(r4 + 0x2e);
    t65 = *G<u16>(r4 + 0x18);
    *G<u32>(r4 + 0x40) = 0;
    *G<u8>(r4 + 0x30) = r1 * r0;
    r12 = t64 - 1;
    r3 = r1 * r0;
    r6 = t65;
    r2 = 0;
    if ((t65 & (t64 - 1)) == 0) {
        t66 = *G<u8>(r4 + 0x2f);
        t67 = *G<u16>(r4 + 0x1a);
        r3 = t66 - 1;
        r2 = t67;
        if ((t67 & (t66 - 1)) == 0) goto L_2901e4;
    }
L_29017c:
    t68 = *G<u8>(r4 + 0x48);
    t69 = *G<u32>((((0x4bcd80 + (t68 << 4)) + (r0 << 3)) + (r1 << 2)) - 0xc);
    *G<u32>(r4 + 0x40) = t69;
    r3 = t68;
    r2 = t69;
    if (t69 == 0) goto L_29020c;
L_2901a0:
    t70 = *G<u8>(r4 + 0x4d);
    r2 = t70;
    if (t70 != 0) {
        t71 = *G<u32>((((0x4bce10 + ((r3 & 0xff) << 4)) + (r0 << 3)) + (r1 << 2)) - 0xc);
        *G<u32>(r4 + 0x40) = t71;
        r2 = 0x4bce10 + ((r3 & 0xff) << 4);
        r0 = t71;
        r3 = r3 & 0xff;
        if (t71 == 0) goto L_290220;
    }
    t72 = *G<u32>(r4 + 0x5c);
    t73 = *G<u32>(r4 + 0x60);
    *G<u32>(r4 + 0x5c) = t72 | 1;
    *G<u32>(r4 + 0x60) = t73 | 0x10000;
    r0 = t72 | 1;
    r1 = t73 | 0x10000;
    goto L_28fd5c;
L_2901e4:
    t74 = *G<u8>(r4 + 0x48);
    t75 = *G<u32>((((0x4bccf0 + (t74 << 4)) + (r0 << 3)) + (r1 << 2)) - 0xc);
    *G<u32>(r4 + 0x40) = t75;
    r3 = t74;
    r2 = t75;
    if (t75 != 0) goto L_2901a0;
    goto L_29017c;
L_29020c:
    t76 = *G<u8>(r4 + 0x44);
    r0 = 0xffffff81;
    if (t76 != 0) goto L_28feb0;
    goto L_290c40;
L_290220:
    t77 = *G<u8>(r4 + 0x44);
    r0 = 0xffffff81;
    if (t77 != 0) goto L_28feb0;
    goto L_290c40;
L_290234:
    r1 = r0 + 2;
    if ((r0 + 2) >= r3) {
        t78 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc1;
        if (t78 != 0) goto L_28feb0;
        goto L_290c40;
    }
    *G<u32>(fr + 0x10) = r0 + 2;
    *G<u32>(r4 + 0x54) = r0 + r6;
    t79 = *G<u32>(fr + 0x10);
    cnd_290254 = t79 >= (r0 + r6);
    r1 = r0 + r6;
    r0 = t79;
    if (cnd_290254) goto L_28fd5c;
L_290270:
    t80 = *G<u32>(r4 + 4);
    cnd_290270 = (r0 + 0x11) < t80;
    r1 = t80;
    r0 = r0 + 0x11;
    if (!(cnd_290270)) {
        t81 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc1;
        if (t81 != 0) goto L_28feb0;
        goto L_290c40;
    }
    *G<u32>(fr + 0x28) = *G<u8>(r5 + *G<u32>(fr + 0x10));
    t84 = *G<u32>(fr + 0x10);
    t85 = *G<u32>(fr + 0x28);
    r0 = t85;
    r2 = 0;
    r3 = 0;
    r11 = t84 + 1;
    if ((t85 & 0xee) != 0) {
        t86 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc1;
        if (t86 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t87 = *G<u32>(fr + 0x28);
    t88 = *G<u32>(fr + 0x28);
    t89 = (((t88 & 0x10) != 0) ? ((((t87 & 1) != 0) ? 0x138 : r2) + 0x24) : (((t87 & 1) != 0) ? 0x138 : r2));
    t90 = (((t88 & 0x10) != 0) ? ((((t87 & 1) != 0) ? 0x560 : r3) + 0x2b0) : (((t87 & 1) != 0) ? 0x560 : r3));
    *G<u8>((r4 + t89) + 0x500) = 0;
    r0 = 0;
    r14 = 0;
    r6 = 0;
    r3 = t90;
    r2 = t89;
    r1 = (r4 + t90) + 0x770;
    r8 = (r4 + t90) + 0x770;
    r7 = 0x10;
    r12 = r5 + r11;
L_290318:
    *G<u8>(((r2 + r6) + r4) + 0x501) = *G<u8>(r12);
    t92 = *G<u8>(r12);
    cnd_290318 = r7 != 1;
    r10 = (r2 + r6) + r4;
    r9 = t92;
    r7 = r7 - 1;
    r12 = r12 + 1;
    r0 = r0 + t92;
    r6 = r6 + 1;
    if (cnd_290318) goto L_290318;
    t93 = *G<u32>(r4 + 4);
    *G<u32>(fr + 0x10) = r11 + 0x10;
    r6 = t93;
    r12 = r11 + 0x10;
    r9 = (r11 + 0x10) + r0;
    if (((r11 + 0x10) + r0) >= t93) {
        t94 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc1;
        if (t94 != 0) goto L_28feb0;
        goto L_290c40;
    }
    if ((s32)r0 > (s32)0) {
        r6 = *G<u32>(fr + 0x10) + r5;
        r12 = 0;
    L_29037c:
        t96 = *G<u8>(r6);
        *G<u8>(((r2 + r12) + r4) + 0x514) = t96;
        cnd_29037c = r0 != 1;
        r10 = (r2 + r12) + r4;
        r7 = t96;
        r6 = r6 + 1;
        r0 = r0 - 1;
        r12 = r12 + 1;
        if (cnd_29037c) goto L_29037c;
        *G<u32>(fr + 0x10) = r9;
    }
    r0 = 0;
    r12 = 1;
L_2903a4:
    r7 = (r2 + r12) + r4;
    r6 = 1;
    r9 = (u32)(s32)(s8)r12;
    goto L_2903d0;
L_2903b8:
    *G<u8>((r4 + r0) + 0x1f02) = r9;
    r10 = (r4 + r0) + 0x1f02;
    r6 = r6 + 1;
    r0 = r0 + 1;
L_2903d0:
    t97 = *G<u8>(r7 + 0x500);
    r10 = t97;
    if ((s32)t97 >= (s32)r6) {
        if (r0 <= 0x100) goto L_2903b8;
    }
    cnd_2903e4 = (s32)(r12 + 1) <= (s32)0x10;
    r12 = r12 + 1;
    if (cnd_2903e4) goto L_2903a4;
    if (r0 > 0x100) {
        t98 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc1;
        if (t98 != 0) goto L_28feb0;
        goto L_290c40;
    }
    *G<u8>((r0 + r4) + 0x1f02) = r14;
    t100 = (u32)(s32)*G<s8>(*G<u32>(fr + 0x4c) + 2);
    r0 = 0;
    r12 = 0;
    r6 = t100;
    if (t100 != 0) {
    L_290434:
        t101 = (u32)(s32)*G<s8>((r4 + r0) + 0x1f02);
        r7 = t101;
        if (t101 == r6) {
        L_290448:
            *G<u16>((r4 + (r0 << 1)) + 0x1d00) = r12;
            cnd_290448 = (s32)(r0 + 1) <= (s32)0x100;
            r7 = (r4 + (r0 << 1)) + 0x1d00;
            r12 = r12 + 1;
            r0 = r0 + 1;
            if (!(cnd_290448)) {
                t102 = *G<u8>(r4 + 0x44);
                r1 = t102;
                r0 = 0xffffffc1;
                if (t102 != 0) goto L_28feb0;
                goto L_290c40;
            }
            t103 = (u32)(s32)*G<s8>((r4 + r0) + 0x1f02);
            r7 = t103;
            if (t103 == r6) goto L_290448;
        }
        t104 = *G<u8>((r4 + r0) + 0x1f02);
        r7 = t104;
        r12 = r12 << 1;
        r6 = r6 + 1;
        if (t104 != 0) goto L_290434;
    }
    r12 = 0;
    r0 = 1;
    r7 = 0xffffffff;
L_2904b4:
    t105 = *G<u8>(((r2 + r0) + r4) + 0x500);
    if (t105 == 0) { *G<u32>(((t105 == 0) ? (r1 + (r0 << 2)) : ((r2 + r0) + r4)) + 0x44) = r7; }
    r6 = ((t105 == 0) ? (r1 + (r0 << 2)) : ((r2 + r0) + r4));
    r9 = t105;
    if (t105 != 0) {
        *G<u16>((r8 + (r0 << 1)) + 0x8c) = r12;
        t106 = *G<u16>((r4 + (r12 << 1)) + 0x1d00);
        *G<u32>(r1 + (r0 << 2)) = t106;
        t107 = *G<u8>(r6 + 0x500);
        cnd_2904d0 = (s32)(r12 + t107) <= (s32)0x100;
        r9 = t106;
        r10 = (r4 + (r12 << 1)) + 0x1d00;
        r6 = t107;
        r12 = r12 + t107;
        if (!(cnd_2904d0)) {
            t108 = *G<u8>(r4 + 0x44);
            r1 = t108;
            r0 = 0xffffffc1;
            if (t108 != 0) goto L_28feb0;
            goto L_290c40;
        }
        t109 = *G<u16>((r4 + (r12 << 1)) + 0x1cfe);
        *G<u32>((r1 + (r0 << 2)) + 0x44) = t109;
        r6 = t109;
        r9 = r1 + (r0 << 2);
    }
    cnd_290520 = (s32)(r0 + 1) < (s32)0x11;
    r0 = r0 + 1;
    if (cnd_290520) goto L_2904b4;
    *G<u32>(r1 + 0x88) = 0xfffff;
    r0 = 0xfffff;
    r6 = 0;
    r12 = 1;
L_29053c:
    *G<u32>(fr + 0x54) = (r2 + r12) + r4;
    *G<u32>(fr + 0x14) = 1;
    t110 = *G<u8>(((r2 + r12) + r4) + 0x500);
    r0 = t110;
    r1 = 1;
    if ((s32)t110 >= (s32)1) {
        r7 = 8 - r12;
        r0 = 1;
        r11 = lslr(1, (8 - r12));
        r10 = r12 & 0xff;
    L_29056c:
        if (r6 > 0x100) {
            t111 = *G<u8>(r4 + 0x44);
            r1 = t111;
            r0 = 0xffffffc1;
            if (t111 != 0) goto L_28feb0;
            goto L_290c40;
        }
        t112 = *G<u16>((r4 + (r6 << 1)) + 0x1d00);
        r0 = lslr(t112, r7);
        r1 = 0xfffff3d2;
        if ((s32)lslr(t112, r7) >= (s32)0xfffff3d2) {
            r1 = 0xbd3;
            r8 = r11 + r0;
            if ((s32)0xbd3 > (s32)(r11 + r0)) goto L_2905c8;
        }
        t113 = *G<u8>(r4 + 0x44);
        r1 = t113;
        r0 = 0xffffffc1;
        if (t113 != 0) goto L_28feb0;
        goto L_290c40;
    L_2905c8:
        t114 = (((s32)r11 > (s32)0) ? ((((s32)r11 > (s32)0) ? (r6 + r2) : r8) + r4) : (((s32)r11 > (s32)0) ? (r6 + r2) : r8));
        r1 = r11;
        r8 = t114;
        if ((s32)r11 > (s32)0) {
        L_2905d8:
            r9 = r3 + r0;
            r14 = (r3 + r0) + 0x31e;
            if (!((s32)(((r3 + r0) + 0x300) + 0x1e) < 0)) {
                r14 = r9 + 0x41e;
                if ((r9 + 0x41e) < 0x1800) goto L_29060c;
            }
            t115 = *G<u8>(r4 + 0x44);
            r1 = t115;
            r0 = 0xffffffc1;
            if (t115 != 0) goto L_28feb0;
            goto L_290c40;
        L_29060c:
            *G<u8>((r9 + r4) + 0x81e) = r10;
            t116 = *G<u8>(r8 + 0x514);
            *G<u8>((r9 + r4) + 0x91e) = t116;
            cnd_29060c = (s32)(r1 - 1) > (s32)0;
            r9 = r9 + r4;
            r1 = r1 - 1;
            r14 = t116;
            r0 = r0 + 1;
            if (cnd_29060c) goto L_2905d8;
        }
        t118 = *G<u8>(*G<u32>(fr + 0x54) + 0x500);
        t119 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x14) = t119 + 1;
        r0 = t119 + 1;
        r6 = r6 + 1;
        r1 = t118;
        if ((s32)t118 >= (s32)(t119 + 1)) goto L_29056c;
    }
    cnd_29064c = (s32)(r12 + 1) <= (s32)8;
    r12 = r12 + 1;
    if (cnd_29064c) goto L_29053c;
    t120 = *G<u32>(fr + 0x28);
    r0 = ((t120 == 0) ? 0x10 : t120);
    if (t120 != 0) {
        cnd_290668 = r0 == 1;
        r0 = ((r0 == 1) ? 0x20 : r0);
        if (!(cnd_290668)) {
            cnd_290674 = r0 == 0x10;
            r0 = ((r0 == 0x10) ? 0x40 : r0);
            if (!(cnd_290674)) {
                cnd_290680 = r0 == 0x11;
                r0 = ((r0 == 0x11) ? 0x80 : r0);
                if (!(cnd_290680)) {
                    t121 = *G<u8>(r4 + 0x44);
                    r0 = 0xffffff81;
                    if (t121 == 0) goto L_290c40;
                    return r0;
                }
            }
        }
    }
    t122 = *G<u32>(r4 + 0x5c);
    t123 = *G<u32>(r4 + 0x54);
    *G<u32>(r4 + 0x5c) = r0 | t122;
    t124 = *G<u32>(fr + 0x10);
    r2 = t122;
    r1 = t123;
    r0 = t124;
    if (t123 > t124) goto L_290270;
    goto L_28fd5c;
L_2906c4:
    t125 = *G<u32>(fr + 0x48);
    r0 = t125;
    if (t125 != 0) goto L_28fd5c;
    t126 = *G<u8>(r4 + 0x4c);
    r0 = t126;
    if (t126 == 0) goto L_28fd5c;
    *G<u32>(fr + 0x48) = 1;
    *G<u32>(r4 + 0x5c) = 0;
    *G<u32>(r4 + 0x60) = 0;
    r1 = 1;
    r0 = 0;
    goto L_28fc58;
L_2906f4:
    t127 = *G<u8>(r4 + 0x4b);
    r0 = t127;
    if (t127 != 0) {
        t128 = *G<u8>(r4 + 0x4c);
        r0 = t128;
        if (t128 == 0) goto L_28feb0;
        t129 = *G<u32>(fr + 0x48);
        r0 = t129;
        if (t129 != 0) goto L_28feb0;
        t130 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffe1;
        if (t130 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t131 = *G<u32>(r4 + 0x5c);
    r0 = t131;
    if ((t131 & 0x10000) != 0) {
        t132 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc0;
        if (t132 != 0) goto L_28feb0;
        goto L_290c40;
    }
    if ((r0 & 1) != 0) {
        if ((r0 & 0x1000) == 0) goto L_2907c0;
        cnd_29075c = (0xf0 & ~r0) == 0;
        r1 = 0xf0;
        r0 = 0xf0 & ~r0;
        if (!(cnd_29075c)) {
            t133 = *G<u32>(r4 + 0x64);
            r0 = t133;
            if ((t133 & 1) == 0) goto L_2907d4;
            t134 = (u32)sub_31C1A4(r4 + 0x500, 0x4baea0, 0x1800, r3);
            r1 = 0;
            r2 = 0;
            r0 = t134;
            r3 = 0;
            r14 = 0;
        }
        t135 = *G<u32>(r4 + 0x54);
        t136 = *G<u32>(r4 + 4);
        r1 = t135;
        r0 = t136;
        r2 = t135 + 0xc;
        if ((t135 + 0xc) < t136) goto L_2907e8;
        t137 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc0;
        if (t137 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t138 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffbc;
    if (t138 != 0) goto L_28feb0;
    goto L_290c40;
L_2907c0:
    t139 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffbb;
    if (t139 != 0) goto L_28feb0;
    goto L_290c40;
L_2907d4:
    t140 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffba;
    if (t140 != 0) goto L_28feb0;
    goto L_290c40;
L_2907e8:
    if (r6 == 0xc) {
        t141 = *G<u8>((r5 + r1) + 2);
        r0 = r5 + r1;
        r2 = t141;
        if (t141 == 3) {
            t142 = *G<u8>(r0 + 4);
            t143 = *G<u8>(r0 + 6);
            t144 = *G<u8>(r0 + 8);
            if ((((t142 | t143) | t144) & 0xee) == 0) { t145 = *G<u8>(r0 + 9); }
            t146 = ((((t142 | t143) | t144) & 0xee) != 0) || ((((((t142 | t143) | t144) & 0xee) == 0) ? t145 : ((t142 | t143) | t144)) != 0);
            r2 = (((((t142 | t143) | t144) & 0xee) == 0) ? t145 : ((t142 | t143) | t144));
            r3 = t143;
            r12 = t144;
            if (t146 == 0) {
                t147 = *G<u8>(r0 + 0xa);
                if (t147 == 0x3f) { t148 = *G<u8>(r0 + 0xb); }
                cnd_290824 = (t147 == 0x3f) && (((t147 == 0x3f) ? t148 : r0) == 0);
                r2 = t147;
                r0 = ((t147 == 0x3f) ? t148 : r0);
                if (cnd_290824) goto L_29084c;
            }
        }
    }
    t149 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffc0;
    if (t149 != 0) goto L_28feb0;
    goto L_290c40;
L_29084c:
    *G<u32>(r4 + 0x54) = r1 + 0xc;
    t150 = (u32)sub_2898A0(r4);
    t151 = *G<u32>(r4 + 0x40);
    r0 = t151;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t151 == 0) goto L_2908b0;
    t152 = *G<u16>(r4 + 0x1a);
    r0 = t152;
    r8 = 0;
    r7 = ((t152 > 0) ? 0 : r7);
    if (t152 <= 0) goto L_290a14;
L_29087c:
    t153 = *G<u16>(r4 + 0x18);
    r0 = t153;
    r6 = 0;
    if (t153 <= 0) goto L_290a00;
L_29088c:
    t154 = *G<u32>(r4 + 0x10);
    r0 = t154;
    if (t154 == 0) goto L_290920;
    t155 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t155 - 1;
    r1 = t155 - 1;
    r2 = r4;
    if (t155 == 1) goto L_2908c4;
    goto L_290920;
L_2908b0:
    t156 = *G<u8>(r4 + 0x44);
    r0 = 0xffffff81;
    if (t156 != 0) goto L_28feb0;
    goto L_290c40;
L_2908c4:
    *G<u32>(r2 + 0xc) = r0;
    t157 = (u32)sub_2898F0(r4);
    t158 = (u32)(s32)*G<s8>(r4 + 0x2a);
    r0 = t158;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t158 > (s32)7) {
        t159 = *G<u8>(r4 + 0x2b);
        t160 = *G<u32>(r4 + 0x54);
        *G<u32>(r4 + 0x54) = (t160 - ((t159 != 0xff) ? 0 : ((t159 == 0xff) ? 1 : t159))) - 1;
        r1 = (t160 - ((t159 != 0xff) ? 0 : ((t159 == 0xff) ? 1 : t159))) - 1;
        r0 = t160 - ((t159 != 0xff) ? 0 : ((t159 == 0xff) ? 1 : t159));
    }
    t161 = *G<u32>(r4 + 0x54);
    *G<u8>(r4 + 0x2a) = r7;
    *G<u16>(r4 + 0x28) = r7;
    *G<u16>(r4 + 0x26) = r7;
    *G<u16>(r4 + 0x24) = r7;
    *G<u32>(r4 + 0x54) = t161 + 2;
    t162 = (u32)sub_2898A0(r4);
    r1 = 0;
    r0 = t162;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_290920:
    t163 = *G<u8>(r4 + 0x30);
    r0 = t163;
    r5 = 0;
    if (t163 > 0) {
    L_290930:
        t164 = (u32)sub_289924(r4, 0, r4 + 0x24);
        t165 = (u32)sub_289D84(r4, (r4 + (r5 << 6)) + 0x400, 0);
        t166 = *G<u8>(r4 + 0x30);
        cnd_290930 = t166 > (r5 + 1);
        r0 = t166;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_290930) goto L_290930;
    }
    t167 = (u32)sub_289924(r4, 2, r4 + 0x26);
    t169 = (u32)sub_289D84(r4, r4 + 0x380, *G<u8>(r4 + 0x4e));
    t170 = (u32)sub_289924(r4, 2, r4 + 0x28);
    t172 = (u32)sub_289D84(r4, r4 + 0x3c0, *G<u8>(r4 + 0x4f));
    t173 = *G<u32>(r4 + 0x44);
    r0 = r4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t173 != 0) {
        t174 = (u32)sub_2898F0(r0);
        t175 = *G<u8>(r4 + 0x45);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t175;
        if (t175 == 0) goto L_28feb0;
        t176 = *G<u8>(r4 + 0x44);
        r1 = t176;
        r0 = 0xfffffff6;
        if (t176 == 0) goto L_290c40;
        return r0;
    }
    t178 = fcall(*G<u32>(r4 + 0x40), r0, r6, r8);
    t179 = *G<u8>(r4 + 0x2e);
    t180 = *G<u16>(r4 + 0x18);
    cnd_2909dc = t180 > (r6 + t179);
    r3 = 0;
    r2 = 0;
    r1 = t179;
    r0 = t180;
    r14 = 0;
    r6 = r6 + t179;
    if (cnd_2909dc) goto L_29088c;
L_290a00:
    t181 = *G<u8>(r4 + 0x2f);
    t182 = *G<u16>(r4 + 0x1a);
    cnd_290a00 = t182 > (r8 + t181);
    r1 = t181;
    r0 = t182;
    r8 = r8 + t181;
    if (cnd_290a00) goto L_29087c;
L_290a14:
    t183 = (u32)sub_2898F0(r4);
    t184 = *G<u32>(r4 + 0x5c);
    *G<u32>(r4 + 0x5c) = t184 | 0x10000;
    r0 = t184 | 0x10000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_28fd70;
L_290a2c:
    *G<u32>(r4 + 0x54) = r0 + r6;
    t185 = (((r0 + r6) > (r0 + 2)) ? ((((r0 + r6) > (r0 + 2)) ? 0x4bcc60 : r10) - 0x5c0) : r0);
    cnd_290a2c = (r0 + r6) <= (r0 + 2);
    r1 = r0 + r6;
    r3 = r0 + 2;
    r10 = (((r0 + r6) > (r0 + 2)) ? 0x4bcc60 : r10);
    r0 = t185;
    if (!(cnd_290a2c)) {
    L_290a48:
        t186 = *G<u8>(r5 + r3);
        r2 = t186;
        r1 = t186 & 0xf;
        if ((t186 & 0xf) >= 3) {
            t187 = *G<u8>(r4 + 0x44);
            r1 = t187;
            r0 = 0xffffffbf;
            if (t187 != 0) goto L_28feb0;
            goto L_290c40;
        }
        t188 = *G<u32>(r4 + 4);
        cnd_290a6c = (r2 & 0xf0) == 0;
        r2 = r1 << 6;
        r3 = r3 + 1;
        r1 = t188;
        if (!(cnd_290a6c)) {
            cnd_290a80 = r1 > (r3 + 0x80);
            r12 = r3 + 0x80;
            r1 = ((r1 > (r3 + 0x80)) ? 0 : r1);
            if (!(cnd_290a80)) {
                t189 = *G<u8>(r4 + 0x44);
                r1 = t189;
                r0 = 0xffffffa0;
                if (t189 != 0) goto L_28feb0;
                goto L_290c40;
            }
        L_290aa4:
            t190 = *G<u8>(r5 + r3);
            t191 = *G<u8>((r5 + r3) + 1);
            t192 = *G<u8>(r0 + r1);
            t193 = (u32)(s32)*G<s16>(r10 + (r1 << 1));
            *G<u16>((r4 + ((t192 + r2) << 1)) + 0x80) = (u32)((s32)((((t191 + (t190 << 8)) * t193) << 5) + 0x8000) >> 0x10);
            t194 = *G<u8>(r5 + (r3 + 2));
            t195 = *G<u8>((r5 + (r3 + 2)) + 1);
            t196 = (u32)(s32)*G<s16>((r10 + (r1 << 1)) + 2);
            t197 = *G<u8>((r0 + r1) + 1);
            *G<u16>((r4 + ((t197 + r2) << 1)) + 0x80) = (u32)((s32)((((t195 + (t194 << 8)) * t196) << 5) + 0x8000) >> 0x10);
            cnd_290aa4 = (s32)(r1 + 2) < (s32)0x40;
            r12 = r4 + ((t197 + r2) << 1);
            r7 = t197;
            r6 = (u32)((s32)((((t195 + (t194 << 8)) * t196) << 5) + 0x8000) >> 0x10);
            r9 = t192;
            r8 = t194;
            r11 = r5 + (r3 + 2);
            r1 = r1 + 2;
            r3 = r3 + 4;
            if (cnd_290aa4) goto L_290aa4;
        } else {
            cnd_290b2c = r1 > (r3 + 0x40);
            r12 = r3 + 0x40;
            r1 = ((r1 > (r3 + 0x40)) ? 0 : r1);
            if (!(cnd_290b2c)) {
                t198 = *G<u8>(r4 + 0x44);
                r1 = t198;
                r0 = 0xffffffa0;
                if (t198 != 0) goto L_28feb0;
                goto L_290c40;
            }
        L_290b50:
            t199 = *G<u8>(r5 + r3);
            t200 = *G<u8>(r0 + r1);
            *G<u16>((r4 + ((t200 + r2) << 1)) + 0x80) = (u32)((s32)((u32)((s32)(s16)(t199) * (s32)(s16)(*G<u16>(r10 + (r1 << 1)))) + 0x400) >> 0xb);
            t202 = *G<u16>((r10 + (r1 << 1)) + 2);
            t203 = *G<u8>(r5 + (r3 + 1));
            t204 = *G<u8>((r0 + r1) + 1);
            *G<u16>((r4 + ((t204 + r2) << 1)) + 0x80) = (u32)((s32)((u32)((s32)(s16)(t203) * (s32)(s16)(t202)) + 0x400) >> 0xb);
            cnd_290b50 = (s32)(r1 + 2) < (s32)0x40;
            r6 = r4 + ((t204 + r2) << 1);
            r12 = (u32)((s32)((u32)((s32)(s16)(t203) * (s32)(s16)(t202)) + 0x400) >> 0xb);
            r3 = r3 + 2;
            r9 = t200;
            r8 = t203;
            r7 = t204;
            r1 = r1 + 2;
            if (cnd_290b50) goto L_290b50;
        }
        t205 = *G<u32>(r4 + 0x54);
        r1 = t205;
        if (t205 > r3) goto L_290a48;
    }
    t206 = *G<u32>(r4 + 0x5c);
    *G<u32>(r4 + 0x5c) = t206 | 0x1000;
    r0 = t206 | 0x1000;
    goto L_28fd5c;
L_290bd0:
    r1 = r0 + 3;
    if ((r0 + 3) >= r3) {
        t207 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffbe;
        if (t207 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t209 = *G<u16>(*G<u32>(fr + 0x1c) + r0);
    *G<u32>(r4 + 0x10) = rev16(t209);
    *G<u32>(r4 + 0xc) = rev16(t209) + 1;
    *G<u32>(r4 + 0x54) = r0 + r6;
    r1 = rev16(t209) + 1;
    r2 = r0 + r6;
    r0 = rev16(t209);
    goto L_28fd5c;
L_290c18:
    t210 = *G<u32>(r4 + 0x5c);
    r0 = t210;
    if ((t210 & 0x10000) == 0) goto L_290c4c;
    t211 = *G<u32>(r4 + 0x60);
    cnd_290c24 = (t211 & ~r0) == 0;
    r1 = t211;
    r0 = t211 & ~r0;
    if (cnd_290c24) goto L_28feb0;
    t212 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffce;
    if (t212 != 0) goto L_28feb0;
L_290c40:
    *G<u8>(r4 + 0x44) = r0;
    return r0;
L_290c4c:
    t213 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffbd;
    if (t213 == 0) goto L_290c40;
    return r0;
}

// 0x28fd70: machine-generated draft
GFUNC(0x28fd70, u32, sub_28FD70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_290c24{};
    t1 = *G<u32>(r4 + 0x54);
    t2 = *G<u32>(r4 + 4);
    r0 = t1;
    r1 = t2;
    if (t1 <= t2) goto L_290c18;
    t3 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffa5;
    if (t3 == 0) {
        goto L_290c40;
    }
L_28feb0:
    return r0;
L_290c18:
    t4 = *G<u32>(r4 + 0x5c);
    r0 = t4;
    if ((t4 & 0x10000) == 0) goto L_290c4c;
    t5 = *G<u32>(r4 + 0x60);
    cnd_290c24 = (t5 & ~r0) == 0;
    r1 = t5;
    r0 = t5 & ~r0;
    if (cnd_290c24) goto L_28feb0;
    t6 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffce;
    if (t6 != 0) goto L_28feb0;
L_290c40:
    *G<u8>(r4 + 0x44) = r0;
    return r0;
L_290c4c:
    t7 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffbd;
    if (t7 == 0) goto L_290c40;
    return r0;
}

// 0x28feb0: machine-generated draft
GFUNC(0x28feb0, u32, sub_28FEB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x290c84: machine-generated draft
// not decompiled yet: sub_28FAEC, sub_322234
GFUNC(0x290c84, u32, sub_290C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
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
    t1 = *G<u32>(fr + 0x3c);
    t2 = *G<u32>(fr + 0x40);
    t3 = *G<u32>(fr + 0x44);
    t4 = *G<u32>(fr + 0x38);
    t5 = *G<u32>(fr + 0x50);
    t6 = (u32)sub_322234(r0, 0x2370);
    t7 = xr.r1;
    t8 = *G<u32>(fr + 0x4c);
    r4 = r0;
    r9 = (u32)(u16)t1;
    r5 = t1;
    r6 = t2;
    r7 = t3;
    r8 = t4;
    r11 = t5;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = (u32)(u16)t2;
    r0 = t8;
    if (t8 == 0) {
        if (r5 != 0) {
            if (r6 != 0) {
                if ((r5 < 0x10000) && (r6 < 0x10000)) goto L_290ce8;
            }
        }
        t9 = *G<u8>(r4 + 0x44);
        r0 = 0xfffffffe;
        if (t9 != 0) goto L_290eac;
        goto L_290ea8;
    L_290ce8:
        t10 = *G<u32>(fr + 4);
        r0 = t10;
        if ((t10 & 3) != 0) {
            t11 = *G<u8>(r4 + 0x44);
            r0 = 0xfffffffd;
            if (t11 != 0) goto L_290eac;
            goto L_290ea8;
        }
        r0 = *G<u32>(r11);
        switch (r7) {
            case 0: goto L_290d3c;
            case 1: goto L_290d48;
            case 2: goto L_290d44;
            case 3: goto L_290d48;
            case 4: goto L_290d44;
            case 5: goto L_290d48;
            case 6: goto L_290d44;
            case 7: goto L_290d48;
            case 8: goto L_290d48;
        }
        goto L_290d9c;
    L_290d3c:
        r0 = r0 & 0xfffffffe;
        goto L_290d48;
    L_290d44:
        r0 = r0 & 0xfffffff8;
    L_290d48:
        *G<u8>(r4 + 0x48) = r7;
        t13 = *G<u32>(r11 + 4);
        *G<u32>(r4 + 0x64) = t13;
        if ((t13 & 2) != 0) { *G<u16>(r4 + 0x20) = r9; }
        if ((t13 & 2) != 0) { *G<u16>(r4 + 0x22) = r10; }
        *G<u32>(r4 + 0x38) = r0;
        r1 = t13;
        r0 = ((r0 < r5) ? r5 : r0);
        switch (r7) {
            case 0: goto L_290db0;
            case 1: goto L_290dcc;
            case 2: goto L_290dbc;
            case 3: goto L_290dcc;
            case 4: goto L_290dbc;
            case 5: goto L_290dcc;
            case 6: goto L_290dbc;
            case 7: goto L_290dcc;
            case 8: goto L_290dcc;
        }
        goto L_290dc8;
    L_290d9c:
        t14 = *G<u8>(r4 + 0x44);
        r0 = 0xfffffffe;
        if (t14 != 0) goto L_290eac;
        goto L_290ea8;
    L_290db0:
        r0 = (r0 + 1) & 0xfffffffe;
        goto L_290dcc;
    L_290dbc:
        r0 = (r0 + 7) & 0xfffffff8;
        goto L_290dcc;
    L_290dc8:
        r0 = 0;
    L_290dcc:
        r1 = r6;
        switch (r7) {
            case 0: goto L_290e10;
            case 1: goto L_290e10;
            case 2: goto L_290e00;
            case 3: goto L_290e10;
            case 4: goto L_290e00;
            case 5: goto L_290e10;
            case 6: goto L_290e00;
            case 7: goto L_290e10;
            case 8: goto L_290e10;
        }
        goto L_290e0c;
    L_290e00:
        r1 = (r6 + 7) & 0xfffffff8;
        goto L_290e10;
    L_290e0c:
        r1 = 0;
    L_290e10:
        t15 = (u32)sub_28FAEC(r0, r1, r7);
        t16 = xr.r1;
        r2 = 0;
        r0 = t15;
        r1 = t16;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) {
            t17 = *G<u32>(fr + 8);
            r1 = t17;
            if (r0 <= t17) goto L_290e44;
        }
        t18 = *G<u8>(r4 + 0x44);
        r0 = 0xfffffffc;
        if (t18 != 0) goto L_290eac;
        goto L_290ea8;
    }
L_290e44:
    if (r8 != 0) {
        t19 = *G<u32>(fr + 0xc);
        *G<u32>(r4) = t19;
        *G<u32>(r4 + 0x58) = (t19 + r8) - 1;
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4 + 0x14) = *G<u32>(fr + 4);
        *G<u32>(r4 + 8) = *G<u32>(fr + 8);
        *G<u16>(r4 + 0x1c) = r9;
        *G<u16>(r4 + 0x1e) = r10;
        *G<u8>(r4 + 0x4c) = *G<u32>(fr + 0x48);
        *G<u8>(r4 + 0x4b) = *G<u32>(fr + 0x4c);
        return 1;
    }
    t24 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffc4;
    if (t24 != 0) goto L_290eac;
L_290ea8:
    *G<u8>(r4 + 0x44) = r0;
L_290eac:
    return 0;
}

// 0x290ebc: machine-generated draft
// not decompiled yet: sub_37B780
GFUNC(0x290ebc, u32, sub_290EBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r0 = t1;
    if (t1 != 0) {
        return sub_37B780(0x609114, r1, r2, r3);
    }
    return r0;
}

// 0x290ed8: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x290ed8, u32, sub_290ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_3166F4();
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r4 + (*G<u16>(0x131e + r4) << 2)) + 0x10a0);
        *G<u16>(t3 + 0x10) = r5;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x8000;
        r0 = t3;
        r1 = t4 | 0x8000;
    }
    return r0;
}

// 0x290f1c: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x290f1c, u32, sub_290F1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_3166F4();
    r5 = r0;
    r4 = r1;
    r6 = r2;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r5 + (*G<u16>(0x131e + r5) << 2)) + 0x10a0);
        *G<u16>(((t3 + 4) + (r4 << 1)) + 0x20) = r6;
        if (r4 == 0) { t4 = *G<u32>(t3); }
        t5 = ((r4 == 0) ? (((r4 == 0) ? t4 : ((t3 + 4) + (r4 << 1))) | 0x40) : ((r4 == 0) ? t4 : ((t3 + 4) + (r4 << 1))));
        r0 = t3;
        r1 = t5;
        if (r4 != 0) {
            if (r4 == 1) { t6 = *G<u32>(r0); }
            t7 = ((r4 == 1) ? (((r4 == 1) ? t6 : r1) | 0x80) : ((r4 == 1) ? t6 : r1));
            r1 = t7;
            if (r4 != 1) goto L_290f7c;
        }
        *G<u32>(r0) = r1;
    L_290f7c:
        r0 = 1;
    }
    return r0;
}

// 0x2910b0: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x2910b0, u32, sub_2910B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t19{}, t2{}, t20{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_3166F4();
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r4);
        t3 = *G<u16>(0x131e + r6);
        t4 = *G<u32>(0x10a0 + (r6 + (t3 << 2)));
        r0 = t3;
        r2 = t4;
        r1 = r5 + (r5 << 2);
        r12 = (r5 + (r5 << 2)) + (r5 << 3);
        r3 = t4 + 4;
        if ((t2 & 1) != 0) {
            t5 = *G<u16>(r4 + 2);
            *G<u16>((r3 + (r12 << 2)) + 0x52) = t5;
            r0 = t5;
            r1 = r3 + (r12 << 2);
        }
        t6 = *G<u16>(r4);
        r0 = t6;
        if ((t6 & 4) != 0) {
            *G<u16>((r3 + (r12 << 2)) + 0x56) = *G<u16>(r4 + 6);
            *G<u16>((r3 + (r12 << 2)) + 0x6c) = *G<u16>(r4 + 0x1c);
            *G<u16>((r3 + (r12 << 2)) + 0x6e) = *G<u16>(r4 + 0x1e);
            *G<u16>((r3 + (r12 << 2)) + 0x70) = *G<u16>(r4 + 0x20);
            *G<u16>((r3 + (r12 << 2)) + 0x72) = *G<u16>(r4 + 0x22);
            *G<u16>((r3 + (r12 << 2)) + 0x74) = *G<u16>(r4 + 0x24);
            *G<u16>((r3 + (r12 << 2)) + 0x76) = *G<u16>(r4 + 0x26);
            *G<u16>((r3 + (r12 << 2)) + 0x78) = *G<u16>(r4 + 0x28);
            *G<u16>((r3 + (r12 << 2)) + 0x7a) = *G<u16>(r4 + 0x2a);
            *G<u16>((r3 + (r12 << 2)) + 0x7c) = *G<u16>(r4 + 0x2c);
            *G<u16>((r3 + (r12 << 2)) + 0x7e) = *G<u16>(r4 + 0x2e);
            *G<u16>((r3 + (r12 << 2)) + 0x80) = *G<u16>(r4 + 0x30);
            t19 = *G<u16>(r4 + 0x32);
            *G<u16>((r3 + (r12 << 2)) + 0x82) = t19;
            r1 = t19;
            r0 = r3 + (r12 << 2);
        }
        t20 = *G<u16>(r4);
        r0 = t20;
        if ((t20 & 2) != 0) {
            *G<u32>((r3 + (r12 << 2)) + 0x58) = *G<u32>(r4 + 8);
            *G<u32>((r3 + (r12 << 2)) + 0x5c) = *G<u32>(r4 + 0xc);
            *G<u32>((r3 + (r12 << 2)) + 0x60) = *G<u32>(r4 + 0x10);
            *G<u32>((r3 + (r12 << 2)) + 0x64) = *G<u32>(r4 + 0x14);
            t25 = *G<u32>(r4 + 0x18);
            *G<u32>((r3 + (r12 << 2)) + 0x68) = t25;
            r1 = t25;
            r0 = r3 + (r12 << 2);
        }
        t26 = *G<u16>(r4);
        t27 = *G<u16>((r3 + (r12 << 2)) + 0x50);
        *G<u16>((r3 + (r12 << 2)) + 0x50) = t26 | t27;
        if (r5 == 0) { t28 = *G<u32>(r2); }
        t29 = ((r5 == 0) ? (((r5 == 0) ? t28 : (r3 + (r12 << 2))) | 0x1000) : ((r5 == 0) ? t28 : (r3 + (r12 << 2))));
        r0 = t29;
        r1 = t26 | t27;
        r3 = t27;
        if (r5 != 0) {
            if (r5 == 1) { t30 = *G<u32>(r2); }
            t31 = ((r5 == 1) ? (((r5 == 1) ? t30 : r0) | 0x2000) : ((r5 == 1) ? t30 : r0));
            r0 = t31;
            if (r5 != 1) goto L_2911ec;
        }
        *G<u32>(r2) = r0;
    L_2911ec:
        r0 = 1;
    }
    return r0;
}

// 0x2911fc: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x2911fc, u32, sub_2911FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_3166F4();
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r4);
        t4 = *G<u32>((r6 + (*G<u16>(0x131e + r6) << 2)) + 0x10a0);
        r0 = t4;
        r1 = t2;
        r2 = r5 + (r5 << 2);
        r3 = t4 + 4;
        if ((t2 & 1) != 0) {
            t5 = *G<u16>(r4 + 2);
            *G<u16>((r3 + (r2 << 2)) + 0x2a) = t5;
            r1 = t5;
            r12 = r3 + (r2 << 2);
        }
        t6 = *G<u16>(r4);
        r1 = t6;
        if ((t6 & 4) != 0) {
            *G<u16>((r3 + (r2 << 2)) + 0x2e) = *G<u16>(r4 + 6);
            *G<u16>((r3 + (r2 << 2)) + 0x34) = *G<u16>(r4 + 0xc);
            *G<u16>((r3 + (r2 << 2)) + 0x36) = *G<u16>(r4 + 0xe);
            *G<u16>((r3 + (r2 << 2)) + 0x38) = *G<u16>(r4 + 0x10);
            t11 = *G<u16>(r4 + 0x12);
            *G<u16>((r3 + (r2 << 2)) + 0x3a) = t11;
            r1 = t11;
            r12 = r3 + (r2 << 2);
        }
        t12 = *G<u16>(r4);
        r1 = t12;
        if ((t12 & 2) != 0) {
            t13 = *G<u32>(r4 + 8);
            *G<u32>((r3 + (r2 << 2)) + 0x30) = t13;
            r1 = t13;
            r12 = r3 + (r2 << 2);
        }
        t14 = *G<u16>(r4);
        t15 = *G<u16>((r3 + (r2 << 2)) + 0x28);
        *G<u16>((r3 + (r2 << 2)) + 0x28) = t14 | t15;
        if (r5 == 0) { t16 = *G<u32>(r0); }
        t17 = ((r5 == 0) ? (((r5 == 0) ? t16 : (r3 + (r2 << 2))) | 0x400) : ((r5 == 0) ? t16 : (r3 + (r2 << 2))));
        r1 = t17;
        r2 = t14 | t15;
        r3 = t15;
        if (r5 != 0) {
            if (r5 == 1) { t18 = *G<u32>(r0); }
            t19 = ((r5 == 1) ? (((r5 == 1) ? t18 : r1) | 0x800) : ((r5 == 1) ? t18 : r1));
            r1 = t19;
            if (r5 != 1) goto L_2912d4;
        }
        *G<u32>(r0) = r1;
    L_2912d4:
        r0 = 1;
    }
    return r0;
}

// 0x2912e0: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x2912e0, 2)
