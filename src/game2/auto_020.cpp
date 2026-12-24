// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1a8100: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1a8100, u32, sub_1A8100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1a8110: machine-generated draft
// not decompiled yet: sub_31EE28, sub_321AB0
GFUNC(0x1a8110, u32, sub_1A8110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_31EE28(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1a8120: machine-generated draft
// not decompiled yet: sub_2DA16C, sub_31FFF4, sub_32F008
EXTRA_RESULTS(0x1a8120, 2)
GFUNC(0x1a8120, u32, sub_1A8120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t7{};
    t1 = *G<u8>(r0 + 1);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r0 = t1;
    if (t1 != 1) {
        t3 = (u32)sub_2DA16C(*G<u32>(0x540d88));
        r8 = 0x540d88;
        r0 = t3;
        r1 = t3 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t3 & 0x80000000) < 0)) goto L_1a825c;
        r1 = (r0 & 0x3fc00) >> 0xa;
        if (((r0 & 0x3fc00) >> 0xa) == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x154) {
                if ((s32)r2 < (s32)0x168) goto L_1a81a0;
            }
        }
        if (r1 != 0x11) goto L_1a81cc;
        r2 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) < (s32)0x168) goto L_1a81cc;
        r3 = 0x185;
        if ((s32)r2 > (s32)0x185) goto L_1a81cc;
    L_1a81a0:
        t4 = (u32)sub_32F008(r5, r6, r7);
        r2 = 0;
        r1 = t4 & 0x80000000;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t4 & 0x80000000) < 0)) goto L_1a8240;
        r1 = 0x1a81c4;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) == 0) goto L_1a8254;
        goto L_1a821c;
    L_1a81cc:
        if (r1 == 0x11) {
            r3 = 0x186;
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x186) {
                if ((s32)r2 < (s32)0x190) goto L_1a81a0;
            }
        }
        if (r1 != 0x11) goto L_1a8230;
        r1 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) < (s32)0xe6) goto L_1a8230;
        if ((s32)r1 >= (s32)0x154) goto L_1a8230;
        r1 = 0x1a8218;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) == 0) goto L_1a8254;
    L_1a821c:
        t5 = (u32)sub_31FFF4(r0, r1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1a8254;
    L_1a8230:
        r1 = 0x1a8238;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) == 0) goto L_1a8254;
        goto L_1a821c;
    L_1a8240:
        t7 = (u32)sub_2DA16C(*G<u32>(r8));
        r0 = t7 & 0x80000000;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t7 & 0x80000000) < 0)) goto L_1a825c;
    L_1a8254:
        r0 = 0;
    }
    return (xr.r1 = r1, r0);
L_1a825c:
    *G<u8>(r4 + 1) = 1;
    return (xr.r1 = r1, 1);
}

// 0x1a8274: machine-generated draft
// not decompiled yet: sub_2DA16C, sub_31FFF4
EXTRA_RESULTS(0x1a8274, 2)
GFUNC(0x1a8274, u32, sub_1A8274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 1);
    r4 = r0;
    r0 = t1;
    if (t1 != 1) {
        t3 = (u32)sub_2DA16C(*G<u32>(0x540d88));
        r0 = t3;
        r1 = t3 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t3 & 0x80000000) < 0)) goto L_1a834c;
        r1 = (r0 & 0x3fc00) >> 0xa;
        if (((r0 & 0x3fc00) >> 0xa) == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x154) {
                if ((s32)r2 < (s32)0x168) goto L_1a8338;
            }
        }
        if (r1 == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x168) {
                r3 = 0x185;
                if ((s32)r2 <= (s32)0x185) goto L_1a8338;
            }
        }
        if (r1 == 0x11) {
            r3 = 0x186;
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x186) {
                if ((s32)r2 < (s32)0x190) goto L_1a8338;
            }
        }
        if (r1 != 0x11) goto L_1a8340;
        r1 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) < (s32)0xe6) goto L_1a8340;
        if ((s32)r1 >= (s32)0x154) goto L_1a8340;
        if ((r0 >> 0x1f) != 0) { t4 = (u32)sub_31FFF4(r0, 0x1a8334); }
        r1 = 0x1a8334;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t4 : r0);
    L_1a8338:
        r0 = 0;
    }
    return (xr.r1 = r1, r0);
L_1a8340:
    if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_31FFF4(r0, 0x1a8348); }
    r1 = 0x1a8348;
    r2 = r0 >> 0x1f;
    r0 = (((r0 >> 0x1f) != 0) ? t5 : r0);
L_1a834c:
    *G<u8>(r4 + 1) = 1;
    return (xr.r1 = r1, 1);
}

// 0x1a8364: machine-generated draft
// not decompiled yet: sub_32F008
GFUNC(0x1a8364, u32, sub_1A8364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    t1 = *G<u32>(fr + 8);
    t2 = (u32)sub_32F008(r1, r2, r3);
    if (t1 != 0) { *G<u32>(t1) = t2; }
    return (u32)((s32)t2 >> 0x1f) + 1;
}

// 0x1a8390: machine-generated draft
// not decompiled yet: sub_2DA00C
GFUNC(0x1a8390, u32, sub_1A8390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 1);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 1) = 0;
        t3 = (u32)sub_2DA00C(*G<u32>(0x540d88), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = (((s32)(t3 & 0x80000000) < (s32)0) ? 0 : (t3 & 0x80000000));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)(t3 & 0x80000000) < (s32)0) goto L_1a83c8;
    }
    r0 = 1;
L_1a83c8:
    return r0;
}

// 0x1a83d0: machine-generated draft
// not decompiled yet: sub_32EF5C
EXTRA_RESULTS(0x1a83d0, 2)
GFUNC(0x1a83d0, u32, sub_1A83D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    bool cnd_1a84a4{}, cnd_1a84b4{};
    t1 = *G<u8>(r0 + 2);
    r4 = r0;
    r0 = ((t1 == 1) ? 0 : t1);
    if (t1 != 1) {
        t3 = (u32)sub_32EF5C(*G<u32>(0x540d8c), r1);
        r0 = t3;
        r1 = t3 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t3 & 0x80000000) < 0)) goto L_1a84c8;
        r1 = (r0 & 0x3fc00) >> 0xa;
        if (((r0 & 0x3fc00) >> 0xa) == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x64) {
                r0 = (((s32)r2 <= (s32)0xb3) ? 1 : r0);
                if ((s32)r2 <= (s32)0xb3) goto L_1a8470;
            }
        }
        if (r1 == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x154) {
                if ((s32)r2 < (s32)0x168) goto L_1a846c;
            }
        }
        if (r1 != 0x11) goto L_1a8474;
        r2 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) < (s32)0x168) goto L_1a8474;
        r3 = 0x185;
        if ((s32)r2 > (s32)0x185) goto L_1a8474;
    L_1a846c:
        r0 = 2;
    }
L_1a8470:
    return (xr.r1 = r1, r0);
L_1a8474:
    if (r1 == 0x11) {
        r3 = 0x186;
        r2 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x186) {
            r0 = (((s32)r2 < (s32)0x190) ? 3 : r0);
            if ((s32)r2 < (s32)0x190) goto L_1a8470;
        }
    }
    if (r1 == 0x11) {
        cnd_1a84a4 = (s32)((r0 << 0x16) >> 0x16) < (s32)0xe6;
        r0 = (r0 << 0x16) >> 0x16;
        if (!(cnd_1a84a4)) {
            cnd_1a84b4 = (s32)r0 < (s32)0x154;
            r0 = (((s32)r0 < (s32)0x154) ? 4 : r0);
            if (cnd_1a84b4) goto L_1a8470;
        }
    }
    return (xr.r1 = r1, 5);
L_1a84c8:
    *G<u8>(r4 + 2) = 1;
    return (xr.r1 = r1, 0);
}

// 0x1a84e4: machine-generated draft
// not decompiled yet: sub_32F16C
EXTRA_RESULTS(0x1a84e4, 2)
GFUNC(0x1a84e4, u32, sub_1A84E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    bool cnd_1a85b8{}, cnd_1a85c8{};
    t1 = *G<u8>(r0 + 3);
    r4 = r0;
    r0 = ((t1 == 1) ? 0 : t1);
    if (t1 != 1) {
        t3 = (u32)sub_32F16C(*G<u32>(0x540d90), r1, r2);
        r0 = t3;
        r1 = t3 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t3 & 0x80000000) < 0)) goto L_1a85dc;
        r1 = (r0 & 0x3fc00) >> 0xa;
        if (((r0 & 0x3fc00) >> 0xa) == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x64) {
                r0 = (((s32)r2 <= (s32)0xb3) ? 1 : r0);
                if ((s32)r2 <= (s32)0xb3) goto L_1a8584;
            }
        }
        if (r1 == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x154) {
                if ((s32)r2 < (s32)0x168) goto L_1a8580;
            }
        }
        if (r1 != 0x11) goto L_1a8588;
        r2 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) < (s32)0x168) goto L_1a8588;
        r3 = 0x185;
        if ((s32)r2 > (s32)0x185) goto L_1a8588;
    L_1a8580:
        r0 = 2;
    }
L_1a8584:
    return (xr.r1 = r1, r0);
L_1a8588:
    if (r1 == 0x11) {
        r3 = 0x186;
        r2 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x186) {
            r0 = (((s32)r2 < (s32)0x190) ? 3 : r0);
            if ((s32)r2 < (s32)0x190) goto L_1a8584;
        }
    }
    if (r1 == 0x11) {
        cnd_1a85b8 = (s32)((r0 << 0x16) >> 0x16) < (s32)0xe6;
        r0 = (r0 << 0x16) >> 0x16;
        if (!(cnd_1a85b8)) {
            cnd_1a85c8 = (s32)r0 < (s32)0x154;
            r0 = (((s32)r0 < (s32)0x154) ? 4 : r0);
            if (cnd_1a85c8) goto L_1a8584;
        }
    }
    return (xr.r1 = r1, 5);
L_1a85dc:
    *G<u8>(r4 + 3) = 1;
    return (xr.r1 = r1, 0);
}

// 0x1a85f8: machine-generated draft
// not decompiled yet: sub_2DA00C
GFUNC(0x1a85f8, u32, sub_1A85F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 2);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 2) = 0;
        t3 = (u32)sub_2DA00C(*G<u32>(0x540d8c), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = (((s32)(t3 & 0x80000000) < (s32)0) ? 0 : (t3 & 0x80000000));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)(t3 & 0x80000000) < (s32)0) goto L_1a8630;
    }
    r0 = 1;
L_1a8630:
    return r0;
}

// 0x1a8638: machine-generated draft
// not decompiled yet: sub_2DA00C
GFUNC(0x1a8638, u32, sub_1A8638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 3);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 3) = 0;
        t3 = (u32)sub_2DA00C(*G<u32>(0x540d90), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = (((s32)(t3 & 0x80000000) < (s32)0) ? 0 : (t3 & 0x80000000));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)(t3 & 0x80000000) < (s32)0) goto L_1a8670;
    }
    r0 = 1;
L_1a8670:
    return r0;
}

// 0x1a8678: machine-generated draft
// not decompiled yet: sub_1A8798, sub_2D9F20
EXTRA_RESULTS(0x1a8678, 2)
GFUNC(0x1a8678, u32, sub_1A8678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xb8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        r0 = t2;
        if ((t2 & 0x10) != 0) goto L_1a878c;
        t3 = *G<u32>(r4 + 0xec);
        r0 = t3;
        if (t3 != 0) {
            t6 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, f0, f1);
            t22 = xr.r1;
            r1 = t22;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u8>(r4 + 4);
        r0 = t7;
        if (t7 == 0) goto L_1a878c;
        r1 = 1;
        if (r0 != 1) {
            if (r0 != 2) goto L_1a878c;
            goto L_1a8774;
        }
        t8 = *G<u32>(r4 + 0xa4);
        r0 = t8;
        if (t8 == 0) goto L_1a878c;
        t9 = *G<u32>(r4);
        r1 = t9;
        if ((t9 & 0x40) != 0) goto L_1a8740;
        t10 = *G<u32>(r4 + 0xdc);
        t12 = *G<u32>(*G<u32>(0x54090c) + 4);
        r2 = t12;
        r3 = t10;
        if ((t12 & t10) == 0) goto L_1a8740;
        if ((r1 & 4) != 0) { *G<u8>(r4 + 4) = (((r1 & 4) != 0) ? 2 : r0); }
        r0 = (((r1 & 4) != 0) ? 2 : r0);
        if ((r1 & 4) != 0) goto L_1a878c;
        t13 = *G<u32>(r0 + 4);
        *G<u32>(r0 + 4) = t13 & 0xffffffdf;
        *G<u32>(*G<u32>(r4 + 0xa4) + 4) = (t13 & 0xffffffdf) & 0xffffffef;
        *G<u32>(*G<u32>(r4 + 0xa4) + 4) = ((t13 & 0xffffffdf) & 0xffffffef) | 0x40;
        t16 = *G<u32>(r4 + 0xa4);
        r1 = ((t13 & 0xffffffdf) & 0xffffffef) | 0x40;
        r0 = t16;
    }
L_1a873c:
    return (xr.r1 = r1, r0);
L_1a8740:
    if ((r1 & 0x20) != 0) goto L_1a878c;
    t17 = (u32)sub_1A8798(r4, 0, r2);
    r0 = t17;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_1a878c;
    t18 = (u32)sub_2D9F20(r4, r1, 1, 0, f0, f1, 0, 0, f2, f3);
    t19 = xr.r1;
    r2 = 0;
    r0 = t18;
    r1 = t19;
    r3 = 0;
    r14 = 0;
    goto L_1a878c;
L_1a8774:
    t20 = *G<u32>(r4);
    if (((t20 & 4) == 0) && ((t20 & 2) == 0)) { t21 = *G<u32>(r4 + 0xa4); }
    if (((t20 & 4) == 0) && ((t20 & 2) == 0)) { *G<u8>(r4 + 4) = r1; }
    r0 = ((((t20 & 4) == 0) && ((t20 & 2) == 0)) ? t21 : t20);
    if (((t20 & 4) == 0) && ((t20 & 2) == 0)) goto L_1a873c;
L_1a878c:
    return (xr.r1 = r1, 0);
}

// 0x1a8798: machine-generated draft
// not decompiled yet: sub_2D9EDC, sub_30B1B0, sub_3154A4, sub_3175E4, sub_317AC0, sub_31C880
GFUNC(0x1a8798, u32, sub_1A8798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t11{}, t12{}, t13{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t37{}, t38{}, t39{}, t4{}, t41{}, t45{}, t46{}, t47{}, t5{}, t58{}, t59{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t19{}, t34{}, t35{}, t36{}, t42{}, t44{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{};
    bool cnd_1a8810{}, cnd_1a886c{}, cnd_1a89a4{};
    const Frame fr(216);   // 216 bytes of locals
    t2 = (u32)sub_2D9EDC(*G<u32>(0x54090c));
    t3 = *G<u32>(0x54090c);
    t4 = *G<u32>(r0);
    t5 = *G<u32>(r0 + 0xa4);
    t6 = *G<u32>(t3 + 4);
    r5 = r0;
    r4 = 0x54090c;
    r1 = t5;
    r14 = 0;
    r12 = (((t4 & 0x80) != 0) ? t6 : t2);
    r7 = t4;
    r0 = t6;
    if (t5 == 0) goto L_1a889c;
    t7 = *G<u8>(r1 + 0x28);
    r4 = t7;
    r1 = r1 + 0x28;
    r2 = ((t7 == 0) ? 0 : r2);
    if (t7 != 0) {
        r2 = r4 & 1;
        r3 = 0;
        if ((s32)(r4 & 1) > (s32)0) {
        L_1a87f8:
            t8 = *G<u32>((r1 + (r3 << 3)) + 4);
            r6 = t8;
            if ((t8 & r0) != 0) {
                r0 = r1 + (r3 << 3);
                goto L_1a8838;
            }
            cnd_1a8810 = (s32)(r3 + 1) < (s32)r2;
            r3 = r3 + 1;
            if (cnd_1a8810) goto L_1a87f8;
        }
    }
    if ((s32)r2 >= (s32)r4) goto L_1a889c;
L_1a8824:
    t9 = *G<u32>((r1 + (r2 << 3)) + 4);
    r6 = r1 + (r2 << 3);
    r3 = t9;
    if ((t9 & r0) == 0) goto L_1a8840;
    r0 = r1 + (r2 << 3);
L_1a8838:
    r1 = *G<u32>(r0 + 8);
    goto L_1a8854;
L_1a8840:
    t11 = *G<u32>(r6 + 0xc);
    r3 = t11;
    if ((t11 & r0) == 0) goto L_1a886c;
    t12 = *G<u32>((r1 + (r2 << 3)) + 0x10);
    r0 = r1 + (r2 << 3);
    r1 = t12;
L_1a8854:
    if (r1 == 0) goto L_1a889c;
    t13 = *G<u32>(r1 + 4);
    r0 = t13;
    if ((t13 & 8) == 0) goto L_1a887c;
    goto L_1a889c;
L_1a886c:
    cnd_1a886c = (s32)r4 > (s32)(r2 + 2);
    r2 = r2 + 2;
    if (cnd_1a886c) goto L_1a8824;
    goto L_1a889c;
L_1a887c:
    if ((r0 & 1) == 0) goto L_1a889c;
    *G<u32>(r5) = r7 & 0xffffff7f;
    r0 = r1;
L_1a8890:
    return r0;
L_1a889c:
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    if ((r12 & 0x40) != 0) { *G<float>(fr + 0xc) = -1.0f; }
    f16 = 0.0f;
    f0 = -1.0f;
    f21 = 1.0f;
    r0 = fr + 8;
    if ((r12 & 0x40) == 0) {
        if ((r12 & 0x80) != 0) { *G<float>(fr + 0xc) = f21; }
    }
    if ((r12 & 0x10) != 0) { *G<float>(fr + 8) = f21; }
    if ((r12 & 0x10) == 0) {
        if ((r12 & 0x20) != 0) { *G<float>(fr + 8) = f0; }
    }
    t14 = *G<float>(fr + 8);
    f0 = t14;
    r8 = 0x3727c5ac;
    r1 = f2u(t14);
    r7 = 0xb727c5ac;
    if (t14 != f16) {
        t15 = *G<float>(fr + 0xc);
        f0 = t15;
        r2 = f2u(t15);
        if (t15 != f16) {
            if ((s32)r8 > (s32)r1) {
                if (r1 < r7) {
                    if ((s32)r2 < (s32)r8) {
                        if (r2 < r7) goto L_1a8970;
                    }
                }
            }
            t16 = subf_31548C(r0);
            t17 = *G<float>(fr + 8);
            *G<float>(fr + 8) = t17 * (f21 / (!(t16 <= f16) ? sqrtf(t16) : f16));
            *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * (f21 / (!(t16 <= f16) ? sqrtf(t16) : f16));
            t19 = *G<float>(fr + 0x10);
            *G<float>(fr + 0x10) = t19 * (f21 / (!(t16 <= f16) ? sqrtf(t16) : f16));
            r0 = 0;
            r14 = 0;
            f0 = t19 * (f21 / (!(t16 <= f16) ? sqrtf(t16) : f16));
            f1 = t19;
            f2 = t17;
        }
    }
L_1a8970:
    t20 = *G<u32>(fr + 8);
    r0 = t20;
    if ((s32)t20 < (s32)r8) {
        if (r0 < r7) {
            t21 = *G<u32>(fr + 0xc);
            r0 = t21;
            if ((s32)t21 < (s32)r8) {
                if (r0 < r7) {
                    t22 = *G<u32>(fr + 0x10);
                    r0 = t22;
                    if ((s32)t22 < (s32)r8) {
                        cnd_1a89a4 = r0 < r7;
                        r0 = ((r0 < r7) ? 0 : r0);
                        if (cnd_1a89a4) goto L_1a8890;
                    }
                }
            }
        }
    }
    t23 = *G<u32>(r5 + 0xa4);
    t24 = *G<u32>(t23 + 0x24);
    t25 = (u32)sub_317AC0(fr + 0x88, ((t24 != 0) ? (t23 + 0x18) : t24));
    t26 = *G<u32>(r5 + 0xa8);
    t27 = *G<u32>(t26 + 0x224);
    r0 = t26;
    f17 = f16;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = t27;
    r9 = ((t27 != 0) ? 0x540af8 : r9);
    r10 = ((t27 != 0) ? 0x3e99999a : r10);
    if (t27 != 0) {
    L_1a89e8:
        t28 = *G<u32>(r5 + 0xa4);
        r0 = t28;
        if (t28 != r4) {
            t29 = *G<u32>(r4 + 4);
            r0 = t29;
            if ((t29 & 1) != 0) {
                if ((r0 & 8) == 0) {
                    t30 = *G<u32>(r4 + 0x24);
                    r1 = t30;
                    r11 = ((t30 != 0) ? (r4 + 0x18) : r11);
                    if (!((t30 == 0) || ((r4 + 0x18) == 0))) {
                        t31 = (u32)sub_31C880(fr + 0x30, r1 + 0x80);
                        t32 = *G<u32>(r11 + 8);
                        t34 = *G<float>(fr + 0x3c);
                        t35 = *G<float>(fr + 0x4c);
                        t36 = *G<float>(fr + 0x5c);
                        t37 = (u32)sub_3175E4(0, 0);
                        t38 = *G<u32>(t32 + 4);
                        *G<u32>(fr + 0x28) = (u32)((s32)t37 >> 0x10);
                        *G<u32>(fr + 0x2c) = (u32)((s32)(u32)(s32)(s16)t37 >> 1);
                        t39 = *G<u8>(t38 + 0x1ce);
                        r0 = (u32)((s32)(u32)((s32)t37 >> 0x10) >> 1);
                        r1 = t39;
                        r2 = (u32)((s32)(u32)(s32)(s16)t37 >> 1);
                        r14 = 0;
                        r11 = t32;
                        f18 = t34;
                        f19 = t35;
                        f20 = t36;
                        r3 = fr + 0x28;
                        if (t39 == 0) goto L_1a8b68;
                        t41 = (u32)sub_3175E4(0, 1);
                        t42 = *G<float>(fr + 0x2c);
                        t44 = *G<float>(*G<u32>(r11 + 4) + 0xdc);
                        t45 = *G<u32>(fr + 0x28);
                        r0 = (u32)((s32)t41 >> 0x11) + t45;
                        r1 = t45;
                        r2 = 0;
                        r14 = 0;
                        f0 = (f19 - t44) - (float)(s32)((u32)((s32)t41 >> 0x11) + t45);
                        f2 = f19 - t44;
                        f1 = f18 + (float)(s32)f2u(t42);
                    L_1a8aa8:
                        *G<float>(fr + 0x70) = f1;
                        *G<float>(fr + 0x74) = -f0;
                        *G<float>(fr + 0x78) = f20;
                        t46 = (u32)sub_3154A4(fr + 0x70, fr + 0x88, fr + 0x64);
                        t47 = (u32)sub_30B1B0(fr + 0x14, fr + 0x64);
                        t48 = *G<float>(fr + 8);
                        t49 = *G<float>(fr + 0x14);
                        t50 = *G<float>(fr + 0xc);
                        t51 = *G<float>(fr + 0x18);
                        t52 = *G<float>(fr + 0x10);
                        t53 = *G<float>(fr + 0x1c);
                        r2 = 0;
                        r0 = f2u((((t48 * t49) + t50 * t51) + t52 * t53));
                        r1 = 0;
                        f0 = ((t48 * t49) + t50 * t51) + t52 * t53;
                        r14 = 0;
                        f1 = t52;
                        r3 = 0;
                        f2 = t53;
                        f3 = t50;
                        f5 = t49;
                        f4 = t51;
                        if ((s32)f2u((((t48 * t49) + t50 * t51) + t52 * t53)) <= (s32)r10) goto L_1a8bd0;
                        t54 = *G<float>(fr + 0x6c);
                        t55 = *G<float>(fr + 0x64);
                        t56 = *G<float>(fr + 0x68);
                        r0 = fr + 0x64;
                        f1 = sqrtf((((t55 * t55) + t56 * t56) + t54 * t54));
                        f2 = ((t55 * t55) + t56 * t56) + t54 * t54;
                        f3 = t56;
                        if (r6 == 0) goto L_1a8bc4;
                        f2 = f0 - f21;
                        r0 = f2u((f0 - f21));
                        if ((s32)f2u((f0 - f21)) >= (s32)r8) goto L_1a8ba0;
                        if (r0 >= r7) goto L_1a8ba0;
                        f2 = f16 - f21;
                        r0 = f2u((f16 - f21));
                        if ((s32)f2u((f16 - f21)) >= (s32)r8) goto L_1a8bc4;
                        if (r0 >= r7) goto L_1a8bc4;
                        if (f1 > f17) goto L_1a8bd0;
                        goto L_1a8bc4;
                    L_1a8b68:
                        t57 = *G<float>(fr + 0x2c);
                        f1 = f18 + (float)(s32)f2u(t57);
                        f0 = f19 - (float)(s32)r0;
                        f2 = (float)(s32)f2u(t57);
                        goto L_1a8aa8;
                    L_1a8ba0:
                        f2 = f16 - f21;
                        r0 = f2u((f16 - f21));
                        if ((s32)f2u((f16 - f21)) < (s32)r8) {
                            if (r0 < r7) goto L_1a8bd0;
                        }
                        if (f1 > f17) goto L_1a8bd0;
                    L_1a8bc4:
                        f17 = f1;
                        f16 = f0;
                        r6 = r4;
                    }
                }
            }
        }
    L_1a8bd0:
        t58 = *G<u32>(r4);
        r4 = t58;
        if (t58 != 0) goto L_1a89e8;
        if (r6 != 0) {
            t59 = *G<u32>(r5);
            *G<u32>(r5) = t59 & 0xffffff7f;
            r0 = t59 & 0xffffff7f;
        }
    }
    return r6;
}

// 0x1a8c00: machine-generated draft
GFUNC(0x1a8c00, u32, sub_1A8C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x14) = 0x4c92bc;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x60) = 0x4c92bc;
    *G<u32>(r0 + 0xa4) = 0;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = 0x4c7618;
    *G<u32>(r0 + 0xb4) = 0;
    *G<u32>(r0 + 0xb8) = 0;
    *G<u32>(r0 + 0xdc) = 0;
    *G<u32>(r0 + 0xe0) = 0;
    *G<u32>(r0 + 0xe4) = 0;
    *G<u32>(r0 + 0xe8) = 0;
    *G<u32>(r0 + 0xec) = 0;
    return r0;
}

// 0x1a8c58: machine-generated draft
GFUNC(0x1a8c58, u32, sub_1A8C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x14);
    r0 = t1;
    if (t1 != 0) {
    L_1a8c64:
        t2 = *G<u8>(r0 + 8);
        r1 = t2;
        if (t2 != 0) {
            return 1;
        }
        t3 = *G<u32>(r0);
        r0 = t3;
        if (t3 != 0) goto L_1a8c64;
    }
    return 0;
}

// 0x1a8c8c: machine-generated draft
GFUNC(0x1a8c8c, u32, sub_1A8C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r4 = t1;
    if (t1 != 0) {
    L_1a8ca0:
        t2 = *G<u32>(r4 + 4);
        t5 = vcall(t2, 2, *G<u32>(*G<u32>(t2) + 8), r2, r3);
        t6 = *G<u32>(r4);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t6;
        if (t6 != 0) goto L_1a8ca0;
    }
    t7 = *G<u32>(r5 + 0x18);
    r4 = t7;
    if (t7 != 0) {
    L_1a8cc8:
        t8 = *G<u32>(r4 + 4);
        t11 = vcall(t8, 2, *G<u32>(*G<u32>(t8) + 8), r2, r3);
        t12 = *G<u32>(r4);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t12;
        if (t12 != 0) goto L_1a8cc8;
    }
    return r0;
}

// 0x1a8ce8: machine-generated draft
// not decompiled yet: sub_3189E4, sub_321AB0
GFUNC(0x1a8ce8, u32, sub_1A8CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t6{}, t8{};
    t1 = *G<u32>(r0 + 0x14);
    r6 = r0 + 0x14;
    r7 = r0;
    r5 = t1;
    r8 = ((t1 != 0) ? 0 : r8);
    if (t1 != 0) {
    L_1a8d04:
        t2 = *G<u32>(r5);
        t6 = (u32)sub_3189E4(0, *G<u32>(*G<u32>(r5 + 4) + 0xc));
        t8 = *G<u32>(*G<u32>(r5 + 4) + 0xc);
        r4 = r5;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2;
        if (t8 != 0) {
            t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r1 = r4;
        if (r4 != 0) {
            t12 = *G<u32>(r6);
            r0 = t12;
            r2 = 0;
            if (t12 != 0) {
            L_1a8d50:
                if (r0 != r1) {
                    t13 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t13;
                    if (t13 != 0) goto L_1a8d50;
                } else {
                    if (r0 != 0) {
                        t14 = *G<u32>(r0);
                        if (r2 == 0) { *G<u32>(r6) = t14; }
                        if (r2 != 0) { *G<u32>(r2) = t14; }
                        *G<u32>(r0) = r8;
                        r1 = t14;
                    }
                }
                if (r4 == 0) goto L_1a8db0;
            }
            t15 = *G<u32>(r4 + 4);
            r0 = t15;
            if (t15 != 0) {
                t18 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t19 = (u32)sub_321AB0(r4, 0, 0, r3);
            t20 = xr.r1;
            r0 = t19;
            r1 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1a8db0:
        if (r5 != 0) goto L_1a8d04;
    }
    return r0;
}

// 0x1a8dbc: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1a8dbc, u32, sub_1A8DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1a8dc0: machine-generated draft
// not decompiled yet: sub_1C0B74, sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x1a8dc0, u32, sub_1A8DC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1a8e2c{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_1C0B74(*G<u32>(0x540ad8), r0);
    t3 = *G<u32>(0x540c78);
    t5 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a13a0), 0, 0);
    if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t5 >> 0x1f) != 0) { t7 = xr.r1; }
    t9 = (u32)sub_318A34(*G<u32>(fr + 0), (((t5 >> 0x1f) != 0) ? t7 : (t5 >> 0x1f)));
    r4 = r1;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x4a13a0;
    r6 = t3;
    r5 = t9;
    r1 = 0;
    if ((s32)t9 >= (s32)0x11) {
        t10 = *G<u32>(r8);
        t11 = (u32)sub_31EAA4(0xf);
        t12 = os_set_priority(t10, t11);
        if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_3204C0(t12, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t12 >> 0x1f) != 0) { t14 = xr.r1; }
        r7 = t10;
        r0 = (((t12 >> 0x1f) != 0) ? t13 : t12);
        r1 = (((t12 >> 0x1f) != 0) ? t14 : (t12 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t15 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t16 = *G<u32>(r6 + 0x10); }
    cnd_1a8e2c = ((r4 >= 0x400) ? t16 : ((r4 < 0x400) ? t15 : r0)) == 0;
    r0 = ((r4 >= 0x400) ? t16 : ((r4 < 0x400) ? t15 : r0));
    if (!(cnd_1a8e2c)) {
    L_1a8e40:
        t17 = *G<u32>(r0);
        r1 = t17;
        if (t17 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_1a8ebc;
            t18 = *G<u32>(r8);
            t19 = (u32)sub_31EAA4(r0);
            t20 = os_set_priority(t18, t19);
            r4 = t18;
            r0 = t20;
            r1 = t20 >> 0x1f;
            r14 = 0;
            if ((t20 >> 0x1f) == 0) goto L_1a8ebc;
            goto L_1a8eb4;
        }
        t21 = *G<u32>(r0 + 0x1c);
        r0 = t21;
        if (t21 != 0) goto L_1a8e40;
    }
    r0 = r5;
    if ((s32)r5 < (s32)0x11) goto L_1a8ebc;
    t22 = *G<u32>(r8);
    t23 = (u32)sub_31EAA4(r0);
    t24 = os_set_priority(t22, t23);
    r4 = t22;
    r0 = t24;
    r1 = t24 >> 0x1f;
    r14 = 0;
    if ((t24 >> 0x1f) == 0) goto L_1a8ebc;
L_1a8eb4:
    t25 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a8ebc:
    return 1;
}

// 0x1a8ed0: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x1a8ed0, u32, sub_1A8ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x1a8dc0;
    t1 = *G<u32>(0x54097c);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x1a8f14: machine-generated draft
// not decompiled yet: sub_1FA15C, sub_2EC96C, sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x1a8f14, u32, sub_1A8F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t31{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1a8f7c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a13a0), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r10 = r0;
    r8 = 0x540c78;
    r7 = 0x4a13a0;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r0 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r7);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r9 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_1a8f7c = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r9 = 0;
    if (!(cnd_1a8f7c)) {
    L_1a8f94:
        t15 = *G<u32>(r6);
        r1 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_1a9014;
            t16 = *G<u32>(r7);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r7 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_1a9014;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_1a8f94;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r7);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r6 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r9;
L_1a9014:
    *G<u8>(r6 + 8) = r9;
    t28 = (u32)sub_2EC96C(*G<u32>(r8), r4, fr + 8, r3);
    t31 = (u32)sub_1FA15C(*G<u32>(0x540ad8), r10);
    return t31;
}

// 0x1a9050: machine-generated draft
// not decompiled yet: sub_2D9C24, sub_31B7DC
GFUNC(0x1a9050, u32, sub_1A9050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    if (r1 == 0) return r0;
    t1 = *G<u8>(r0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        t3 = *G<u32>(r4 + 8);
        t4 = (u32)sub_2D9C24(t2 + 0x10, t3);
        r0 = t4;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = r5;
    t6 = (u32)sub_31B7DC(r5, *G<u32>(r4 + 8), 0, 0, f0, f1);
    *G<u8>(r4) = 1;
    return 1;
}

// 0x1a9098: machine-generated draft
// not decompiled yet: sub_12A934, sub_3175E4, sub_31F940, sub_3200D8, sub_320194, sub_3D4FCC
GFUNC(0x1a9098, u32, sub_1A9098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 5);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(r4) = 0;
        *G<u8>(r4 + 4) = 0;
        *G<u8>(r4 + 6) = 0;
        *G<u8>(r4 + 7) = r3;
        *G<u32>(r4 + 0xc) = r2;
        *G<u8>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x18) = 0;
        *G<u32>(r4 + 0x1c) = 0;
        *G<u8>(r4 + 0x20) = 0xff;
        *G<u32>(r4 + 0x10) = r1;
        t2 = *G<u32>(0x5b9158);
        r0 = t2;
        r5 = 0x5b9154;
        r12 = 0xff;
        if (t2 == 0) {
            t3 = (u32)sub_31F940(0x200000, 0, 0, r3);
            *G<u32>(r5 + 4) = t3;
            t4 = (u32)sub_3200D8(r5 + 8, t3, 0x200000, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = (u32)sub_3175E4(0, 0);
        t7 = (u32)sub_12A934((u32)((s32)t6 >> 0x10), (u32)(s32)(s16)t6, 7);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t9 = (u32)sub_320194(0x5b915c, t7, 0x20, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x18) = t9;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t10 = (u32)sub_320194(0x5b915c, t7, 0x20, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x1c) = t10;
        t11 = (u32)sub_3D4FCC(0x5b9154, 0, 0, 0, f0);
        *G<u8>(r4 + 5) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = 0x5b9154;
        r7 = t7;
        r5 = t10;
    }
    return r0;
}

// 0x1a91bc: machine-generated draft
GFUNC(0x1a91bc, u32, sub_1A91BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 0x14);
    r2 = t1;
    if (t1 == 0) {
        r2 = 1;
        if (r1 != 1) {
            if (r1 == 2) goto L_1a91ec;
            if (r1 != 3) goto L_1a9210;
        L_1a91e4:
            *G<u8>(r0 + 0x14) = r1;
            goto L_1a9208;
        L_1a91ec:
            t3 = *G<u8>(*G<u32>(0x540af8) + 0xcc);
            r1 = ((t3 == 1) ? 2 : t3);
            if (t3 == 1) goto L_1a91e4;
        }
        *G<u8>(r0 + 0x14) = r2;
    L_1a9208:
        *G<u8>(r0 + 0x20) = 0xff;
        r1 = 0xff;
    }
L_1a9210:
    return r0;
}

// 0x1a9218: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x1a9218, u32, sub_1A9218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a1280), r2, r3);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
    t6 = (u32)sub_318A34(*G<u32>(fr + 0), (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f)));
    r5 = r0;
    r6 = r1;
    r8 = 0x4a1280;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    r0 = t6;
    r1 = 0;
    if ((s32)t6 >= (s32)0x11) {
        t7 = *G<u32>(r8);
        t8 = (u32)sub_31EAA4(0xf);
        t9 = os_set_priority(t7, t8);
        if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_3204C0(t9, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t9 >> 0x1f) != 0) { t11 = xr.r1; }
        r7 = t7;
        r0 = (((t9 >> 0x1f) != 0) ? t10 : t9);
        r1 = (((t9 >> 0x1f) != 0) ? t11 : (t9 >> 0x1f));
        r14 = 0;
    }
    *G<u8>(r5 + 4) = r6;
    r0 = r4;
    if ((s32)r4 >= (s32)0x11) {
        t12 = *G<u32>(r8);
        t13 = (u32)sub_31EAA4(r0);
        t14 = os_set_priority(t12, t13);
        r5 = t12;
        r0 = t14;
        r1 = t14 >> 0x1f;
        r14 = 0;
        if ((t14 >> 0x1f) != 0) {
            return sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x1a92b0: machine-generated draft
// not decompiled yet: sub_1A9218, sub_278928, sub_2D9B60, sub_2D9B80, sub_2D9B94, sub_3175E4, sub_31E974, sub_3218EC, sub_3DD450, sub_3DD7A0, sub_3DD7BC, sub_3DD85C, sub_3DDB4C, sub_3DDE9C, sub_3DDEB0, sub_3DDF40
GFUNC(0x1a92b0, u32, sub_1A92B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t35{}, t37{}, t38{}, t39{}, t40{}, t42{}, t44{}, t46{}, t47{}, t50{}, t52{}, t53{}, t54{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a92bc{};
    const Frame fr(88);   // 88 bytes of locals
    r6 = 0x540b40;
L_1a92bc:
    t1 = *G<u32>(r6);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    cnd_1a92bc = (t1 == 0) || (((t1 != 0) ? t2 : r1) == 0);
    r0 = t1;
    r1 = ((t1 != 0) ? t2 : r1);
    if (cnd_1a92bc) goto L_1a92bc;
    t3 = (u32)sub_2D9B94(r0, 0, r2, r3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 1) {
        if (r0 == 2) goto L_1a94e0;
        t6 = (u32)sub_31E974(*G<u32>(*G<u32>(r6)), 0, r2, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1a92bc;
    }
    t8 = *G<u32>(r6);
    t9 = *G<u8>(t8 + 0x14);
    r4 = t8;
    r7 = 0x540af8;
    r8 = 7;
    r0 = t9;
    if (t9 != 4) {
        if (r0 == 5) goto L_1a93b4;
        if (r0 != 6) goto L_1a94e0;
        goto L_1a944c;
    }
    t10 = (u32)sub_3DDEB0(fr + 8, 0, 0, 0, f0);
    t12 = (u32)sub_3175E4(0, 0);
    *G<u32>(fr + 0) = r8;
    t14 = (u32)sub_3DDE9C(fr + 8, *G<u32>(r4 + 0x18), (u32)(s32)(s16)t12, (u32)((s32)t12 >> 0x10), 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = (u32)sub_2D9B80(fr + 8, *G<u32>(r4 + 0x10));
    t17 = (u32)sub_278928(fr + 8, 1);
    *G<u32>(fr + 0x1c) = *G<u8>(r4 + 7);
    t20 = (u32)sub_3218EC(*G<u32>(r4 + 0xc), 0, 0);
    t22 = (u32)sub_2D9B60(fr + 8, *G<u32>(r4 + 0xc), t20 + 1);
    t23 = (u32)sub_3DDB4C(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x20) = t23;
    r5 = 0;
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a94cc;
L_1a93b4:
    t24 = (u32)sub_3DD7BC(fr + 8, 0, 0, 0, f0);
    t26 = (u32)sub_3175E4(0, 0);
    *G<u32>(fr + 0) = (u32)((s32)t26 >> 0x10);
    *G<u32>(fr + 4) = r8;
    t27 = *G<u32>(r4 + 0x18);
    t29 = (u32)sub_3DD7A0(fr + 8, t27, *G<u32>(r4 + 0x1c), (u32)(s32)(s16)t26, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t31 = (u32)sub_2D9B80(fr + 8, *G<u32>(r4 + 0x10));
    t32 = (u32)sub_278928(fr + 8, 1);
    *G<u32>(fr + 0x1c) = *G<u8>(r4 + 7);
    t35 = (u32)sub_3218EC(*G<u32>(r4 + 0xc), 0, 0);
    t37 = (u32)sub_2D9B60(fr + 8, *G<u32>(r4 + 0xc), t35 + 1);
    t38 = (u32)sub_3DD450(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x20) = t38;
    t39 = (u32)sub_3DD85C(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    r5 = 0;
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a94d4;
L_1a944c:
    t40 = (u32)sub_3DDEB0(fr + 8, 0, 0, 0, f0);
    t42 = (u32)sub_3175E4(0, 1);
    *G<u32>(fr + 0) = r8;
    t44 = (u32)sub_3DDE9C(fr + 8, *G<u32>(r4 + 0x18), (u32)(s32)(s16)t42, (u32)((s32)t42 >> 0x10), 0.0f, 0.0f, *G<u32>(fr + 0));
    t46 = (u32)sub_2D9B80(fr + 8, *G<u32>(r4 + 0x10));
    t47 = (u32)sub_278928(fr + 8, 1);
    *G<u32>(fr + 0x1c) = *G<u8>(r4 + 7);
    t50 = (u32)sub_3218EC(*G<u32>(r4 + 0xc), 0, 0);
    t52 = (u32)sub_2D9B60(fr + 8, *G<u32>(r4 + 0xc), t50 + 1);
    t53 = (u32)sub_3DDB4C(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x20) = t53;
    r5 = 1;
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a94cc:
    t54 = (u32)sub_3DDF40(fr + 8, 0, 0, r3, f0, f1);
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a94d4:
    *G<u8>(r4 + 0x14) = 0;
    *G<u8>(r4 + 6) = 0;
    r0 = 0;
L_1a94e0:
    return sub_1A9218(*G<u32>(r6), 3, r2, r3);
}

// 0x1a94fc: machine-generated draft
// not decompiled yet: sub_1A9218, sub_2D9B94, sub_31EEA0, sub_31F540, sub_320DD4, sub_40CC7C
GFUNC(0x1a94fc, u32, sub_1A94FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t2{}, t3{}, t5{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 6);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) goto L_1a95b4;
    t2 = (u32)sub_2D9B94(r4, 0, r2, r3);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) goto L_1a95b4;
    t3 = *G<u32>(r4);
    r0 = t3;
    if (t3 != 0) goto L_1a95b4;
    *G<u32>(fr + 0) = 0x1d;
    *G<u32>(fr + 4) = 0xfffffffe;
    t5 = (u32)sub_31EEA0(*G<u32>(0x5408e8), 0x1a92b0, r4, 0x1000, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(r4) = t5;
    t6 = (u32)sub_1A9218(r4, 1, 0, 0);
    r6 = 0x5408e8;
    r1 = 0;
    r0 = t6;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = 0x540b40;
L_1a9568:
    t8 = (u32)sub_2D9B94(*G<u32>(r5), 0, r2, r3);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 1) {
        t10 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1a9568;
    }
L_1a9590:
    t12 = (u32)sub_40CC7C(*G<u32>(r4));
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_1a95bc;
    t14 = (u32)sub_31F540(*G<u32>(r4));
    *G<u32>(r4) = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a95b4:
    return r0;
L_1a95bc:
    t16 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a9590;
}

// 0x1a95dc: machine-generated draft
// not decompiled yet: sub_2E7E74, sub_320260, sub_322B4C, sub_3D4F8C
GFUNC(0x1a95dc, u32, sub_1A95DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 5);
    r4 = r0;
    r0 = t1;
    if (t1 == 1) {
        t2 = (u32)sub_3D4F8C(r0, 0, 0, r3, f0);
        t3 = *G<u32>(r4 + 0x18);
        r0 = ((t3 != 0) ? 0x5b9154 : t2);
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_320260(r0 + 8, r1);
            *G<u32>(r4 + 0x18) = r6;
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t5 = *G<u32>(r4 + 0x1c);
        r1 = t5;
        r0 = ((t5 != 0) ? 0x5b9154 : r0);
        if (t5 != 0) {
            t6 = (u32)sub_320260(r0 + 8, r1);
            *G<u32>(r4 + 0x1c) = r6;
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(0x5b9158);
        r5 = 0x5b9154;
        r0 = t7;
        if (t7 != 0) {
            t8 = (u32)sub_2E7E74(r5 + 8);
            t10 = (u32)sub_322B4C(*G<u32>(r5 + 4), 0, 0, 0);
            *G<u32>(r5 + 4) = r6;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 5) = r6;
    }
    return r0;
}

// 0x1a9664: machine-generated draft
// not decompiled yet: sub_132A44, sub_2D9F20, sub_2E95E4, sub_321E1C
GFUNC(0x1a9664, u32, sub_1A9664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t17{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t48{}, t49{}, t5{}, t51{}, t54{}, t56{}, t57{}, t58{}, t60{}, t62{}, t63{}, t64{}, t65{}, t7{}, t8{}, t9{};
    float t21{}, t53{};
    t1 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r0 = t1;
    if ((t1 & 4) == 0) {
        t2 = *G<u16>(r4 + 0xc2);
        t3 = *G<u32>(r4 + 0xf0);
        r1 = t2 - 1;
        r0 = t3;
        r7 = 0x540d80;
        f16 = 1.0f;
        if ((s32)(t2 - 1) > (s32)t3) {
            *G<u32>(r4 + 0xf0) = r0 + 1;
            t4 = *G<u16>(r4 + 0xc0);
            t5 = *G<u32>(r4 + 0xf4);
            r0 = r0 + 1;
            r1 = t4;
            r2 = t5;
            r3 = t4 - 2;
            r5 = t4;
            if (t5 != (t4 - 2)) goto L_1a9808;
            t7 = (u32)sub_2E95E4(r4 + 0xc, *G<u32>(r4 + 0x78) + 1, 0, 0, f0);
            t8 = *G<u16>(r4 + 0xc0);
            t9 = *G<u32>(r4 + 0xec);
            t11 = (u32)sub_321E1C(*G<u32>(r4 + 0xf0), t8);
            t12 = xr.r1;
            t13 = *G<u8>(r4 + 0x109);
            *G<u32>(t9 + 0xa4) = *G<u32>(*G<u32>(r4 + 0xe0) + (((t13 * t8) + t12) << 2));
            t16 = *G<u32>(r4 + 0xec);
            t17 = *G<u32>(r7);
            t19 = (u32)sub_132A44(t17, *G<u32>(t16 + 0xe0), 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
            t21 = xr.s1;
            t22 = *G<u32>(t16 + 0xe4);
            if (t22 != 0) { t23 = *G<u32>(t16 + 0xe8); }
            if (t22 != 0) { t24 = fcallx(t22, ((t22 != 0) ? t23 : t19), t22, 0, 0, 0.0f, t21); }
            r1 = t22;
            r3 = 0;
            r0 = ((t22 != 0) ? t24 : ((t22 != 0) ? t23 : t19));
            r2 = 0;
            r14 = 0;
            f1 = t21;
            r5 = t16;
            r6 = t9;
            goto L_1a982c;
        }
        t25 = *G<u32>(r4 + 0x100);
        r1 = t25;
        if (t25 != 0) {
            return fcallx(r1, *G<u32>(r4 + 0x104), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        }
        t28 = *G<u32>(*G<u32>(0x54090c) + 4);
        r1 = t28;
        if ((t28 & 0x80) == 0) goto L_1a9844;
        t29 = *G<u16>(r4 + 0xc0);
        t30 = (((s32)((r0 - t29) + 2) < (s32)0) ? (((r0 - t29) + 2) + t29) : ((r0 - t29) + 2));
        t31 = (u32)sub_321E1C(t30, t29);
        t32 = xr.r1;
        t33 = *G<u8>(r4 + 0x109);
        t35 = *G<u32>(*G<u32>(r4 + 0xe0) + (((t33 * t29) + t32) << 2));
        t37 = (u32)sub_2D9F20(*G<u32>(r4 + 0xec), t35, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xf0) = 0;
        t39 = (u32)sub_2E95E4(r4 + 0xc, 0, 0, 0, 0.0f);
        *G<u32>(r4 + 0xf4) = 0;
        t40 = *G<u16>(r4 + 0xc0);
        t41 = *G<u32>(r4 + 0xec);
        t43 = (u32)sub_321E1C(*G<u32>(r4 + 0xf0), t40);
        t44 = xr.r1;
        t45 = *G<u8>(r4 + 0x109);
        *G<u32>(t41 + 0xa4) = *G<u32>(*G<u32>(r4 + 0xe0) + (((t45 * t40) + t44) << 2));
        t48 = *G<u32>(r4 + 0xec);
        t49 = *G<u32>(r7);
        t51 = (u32)sub_132A44(t49, *G<u32>(t48 + 0xe0), 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = xr.s1;
        t54 = *G<u32>(t48 + 0xe4);
        r1 = t54;
        r0 = t51;
        r5 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t53;
        r6 = t41;
        r4 = t48;
        if (t54 == 0) goto L_1a9844;
        return fcallx(r1, *G<u32>(r4 + 0xe8), 0, r2, r3, 0.0f, f1);
    L_1a9808:
        t56 = (u32)sub_321E1C(r0, r1);
        t57 = xr.r1;
        t58 = *G<u8>(r4 + 0x109);
        t60 = *G<u32>(*G<u32>(r4 + 0xe0) + (((t58 * r5) + t57) << 2));
        t62 = (u32)sub_2D9F20(*G<u32>(r4 + 0xec), t60, 1, 0, f0, f1, 0, 0, f2, f3);
        t63 = xr.r1;
        r0 = t62;
        r1 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1a982c:
        t64 = *G<u16>(r4 + 0xc0);
        t65 = *G<u32>(r4 + 0xf4);
        if ((s32)t65 < (s32)(t64 - 2)) { *G<u32>(r4 + 0xf4) = (((s32)t65 < (s32)(t64 - 2)) ? (t65 + 1) : t65); }
        r1 = t64 - 2;
        r0 = (((s32)t65 < (s32)(t64 - 2)) ? (t65 + 1) : t65);
    }
L_1a9844:
    return r0;
}

// 0x1a9858: machine-generated draft
// not decompiled yet: sub_132A44, sub_2D9F20, sub_2E95E4, sub_321E1C
GFUNC(0x1a9858, u32, sub_1A9858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t39{}, t4{}, t42{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t54{}, t55{}, t57{}, t6{}, t60{}, t61{}, t62{}, t7{}, t9{};
    float t41{}, t59{};
    t1 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r0 = t1;
    if ((t1 & 4) != 0) goto L_1a98d0;
    t2 = *G<u32>(r4 + 0xf0);
    r0 = t2;
    r7 = 0x540d80;
    f16 = 1.0f;
    if ((s32)t2 <= (s32)0) goto L_1a98d8;
    *G<u32>(r4 + 0xf0) = r0 - 1;
    t3 = *G<u32>(r4 + 0xf4);
    r0 = r0 - 1;
    r1 = t3;
    if (t3 == 0) goto L_1a99b8;
    t4 = *G<u16>(r4 + 0xc0);
    t5 = (u32)sub_321E1C(r0, t4);
    t6 = xr.r1;
    t7 = *G<u8>(r4 + 0x109);
    t9 = *G<u32>(*G<u32>(r4 + 0xe0) + (((t7 * t4) + t6) << 2));
    t11 = (u32)sub_2D9F20(*G<u32>(r4 + 0xec), t9, 1, 0, f0, f1, 0, 0, f2, f3);
    t12 = xr.r1;
    r5 = t4;
    r1 = t12;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a98c0:
    t13 = *G<u32>(r4 + 0xf4);
    if ((s32)t13 > (s32)0) { *G<u32>(r4 + 0xf4) = (((s32)t13 > (s32)0) ? (t13 - 1) : t13); }
    r0 = (((s32)t13 > (s32)0) ? (t13 - 1) : t13);
L_1a98d0:
    return r0;
L_1a98d8:
    t14 = *G<u32>(r4 + 0xf8);
    r1 = t14;
    if (t14 != 0) {
        return fcallx(r1, *G<u32>(r4 + 0xfc), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t17 = *G<u32>(*G<u32>(0x54090c) + 4);
    r0 = t17;
    if ((t17 & 0x40) == 0) goto L_1a98d0;
    t18 = *G<u8>(r4 + 0x109);
    t19 = *G<u16>(r4 + 0xc0);
    t20 = *G<u32>(r4 + 0xe0);
    t21 = *G<u32>(r4 + 0xec);
    t23 = (u32)sub_2D9F20(t21, *G<u32>(t20 + (0xfffffff8 + (((t18 * t19) + t19) << 2))), 0, 0, f0, f1, 0, 0, f2, f3);
    t26 = (u32)sub_2E95E4(r4 + 0xc, *G<u16>(r4 + 0xc2) - 1, 0, 0, 0.0f);
    *G<u32>(r4 + 0xf4) = *G<u16>(r4 + 0xc0) - 2;
    t28 = *G<u16>(r4 + 0xc2);
    *G<u32>(r4 + 0xf0) = t28 - 1;
    t29 = *G<u16>(r4 + 0xc0);
    t30 = *G<u32>(r4 + 0xec);
    t31 = (u32)sub_321E1C(t28 - 1, t29);
    t32 = xr.r1;
    t33 = *G<u8>(r4 + 0x109);
    *G<u32>(t30 + 0xa4) = *G<u32>(*G<u32>(r4 + 0xe0) + (((t33 * t29) + t32) << 2));
    t36 = *G<u32>(r4 + 0xec);
    t37 = *G<u32>(r7);
    t39 = (u32)sub_132A44(t37, *G<u32>(t36 + 0xe0), 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = xr.s1;
    t42 = *G<u32>(t36 + 0xe4);
    r2 = 0;
    r1 = t42;
    r3 = 0;
    r0 = t39;
    r14 = 0;
    f1 = t41;
    r5 = t29;
    r6 = t30;
    r4 = t36;
    if (t42 == 0) goto L_1a98d0;
    return fcallx(r1, *G<u32>(r4 + 0xe8), 0, r2, r3, 0.0f, f1);
L_1a99b8:
    t45 = (u32)sub_2E95E4(r4 + 0xc, *G<u32>(r4 + 0x78) - 1, 0, 0, f0);
    t46 = *G<u16>(r4 + 0xc0);
    t47 = *G<u32>(r4 + 0xec);
    t49 = (u32)sub_321E1C(*G<u32>(r4 + 0xf0), t46);
    t50 = xr.r1;
    t51 = *G<u8>(r4 + 0x109);
    *G<u32>(t47 + 0xa4) = *G<u32>(*G<u32>(r4 + 0xe0) + (((t51 * t46) + t50) << 2));
    t54 = *G<u32>(r4 + 0xec);
    t55 = *G<u32>(r7);
    t57 = (u32)sub_132A44(t55, *G<u32>(t54 + 0xe0), 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = xr.s1;
    t60 = *G<u32>(t54 + 0xe4);
    if (t60 != 0) { t61 = *G<u32>(t54 + 0xe8); }
    if (t60 != 0) { t62 = fcallx(t60, ((t60 != 0) ? t61 : t57), t60, 0, 0, 0.0f, t59); }
    r1 = t60;
    r3 = 0;
    r0 = ((t60 != 0) ? t62 : ((t60 != 0) ? t61 : t57));
    r2 = 0;
    r14 = 0;
    f1 = t59;
    r5 = t54;
    r6 = t47;
    goto L_1a98c0;
}

// 0x1a9a30: machine-generated draft
// not decompiled yet: sub_19188C, sub_321E1C
GFUNC(0x1a9a30, u32, sub_1A9A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t18{}, t19{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t5{};
    bool cnd_1a9ab4{}, cnd_1a9ad8{};
    t1 = *G<u16>(r0 + 0xc2);
    t2 = *G<u16>(r0 + 0xc0);
    r4 = r0;
    r1 = t2;
    r0 = t1;
    if (t2 > t1) goto L_1a9acc;
    t4 = (u32)sub_19188C(r4 + 0xc, *G<u16>(r4 + 0xd0));
    t5 = *G<float>(r4 + 0xbc);
    t6 = *G<u16>(r4 + 0xc0);
    t7 = (s32)(t6 + ftos(((float)(s32)(0 - (0 - t4)) / t5))) <= (s32)ftos(((float)(s32)(0 - (0 - t4)) / t5));
    r1 = 0;
    r0 = t6 + ftos(((float)(s32)(0 - (0 - t4)) / t5));
    r2 = 0;
    r14 = 0;
    f0 = u2f(ftos(((float)(s32)(0 - (0 - t4)) / t5)));
    f1 = t5;
    f2 = (float)(s32)(0 - (0 - t4)) / t5;
    r6 = ftos(((float)(s32)(0 - (0 - t4)) / t5));
    r5 = ftos(((float)(s32)(0 - (0 - t4)) / t5));
    if (t7 == 0) {
    L_1a9a88:
        t8 = *G<u16>(r4 + 0xc2);
        r0 = t8;
        if ((s32)t8 > (s32)r5) {
            t10 = (u32)sub_321E1C(r5, *G<u16>(r4 + 0xc0));
            t11 = xr.r1;
            t14 = vcall(r4, 4, t11, r5);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t15 = *G<u16>(r4 + 0xc0);
        cnd_1a9ab4 = (s32)(t15 + r6) > (s32)(r5 + 1);
        r0 = t15 + r6;
        r5 = r5 + 1;
        if (cnd_1a9ab4) goto L_1a9a88;
    }
L_1a9ac8:
    return r0;
L_1a9acc:
    r5 = 0;
    if ((s32)r0 <= (s32)0) goto L_1a9ac8;
L_1a9ad8:
    t18 = vcall(r4, 4, r5, r5);
    t19 = *G<u16>(r4 + 0xc2);
    cnd_1a9ad8 = (s32)t19 > (s32)(r5 + 1);
    r0 = t19;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1a9ad8) goto L_1a9ad8;
    return r0;
}

// 0x1a9b04: machine-generated draft
// not decompiled yet: sub_2D9F20, sub_321E1C
GFUNC(0x1a9b04, u32, sub_1A9B04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r0 = t1;
    if ((t1 & 4) == 0) {
        t2 = *G<u16>(r4 + 0xc0);
        t4 = (u32)sub_321E1C(*G<u32>(r4 + 0xf0), t2);
        t5 = xr.r1;
        t6 = *G<u8>(r4 + 0x109);
        t8 = *G<u32>(*G<u32>(r4 + 0xe0) + (((t6 * t2) + t5) << 2));
        return sub_2D9F20(*G<u32>(r4 + 0xec), t8, 1, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1a9b4c: machine-generated draft
GFUNC(0x1a9b4c, u32, sub_1A9B4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u16>(r0 + 0xc0);
    t2 = *G<u16>(r0 + 0xc2);
    t3 = *G<u32>(r0 + 0xe4);
    r1 = t1;
    r3 = t2;
    r2 = t3;
    if (t1 <= t2) {
        if (r2 == 0) goto L_1a9b94;
        t4 = *G<u32>(r0 + 0xf0);
        return fcallx(r2, *G<u32>(r0 + 0xe8), t4, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    r1 = *G<u32>(*G<u32>(*G<u32>(r0 + 0xec) + 0xa4) + 0x78) - 1;
    if (r2 != 0) {
        return fcallx(r2, *G<u32>(r0 + 0xe8), r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
L_1a9b94:
    return r0;
}

// 0x1a9b98: machine-generated draft
// not decompiled yet: sub_132A44, sub_19188C, sub_1919F8, sub_3175E4, sub_321E1C
GFUNC(0x1a9b98, u32, sub_1A9B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t32{}, t35{}, t4{}, t41{}, t43{}, t44{}, t46{}, t47{}, t50{}, t52{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t82{}, t9{};
    float t11{}, t18{}, t19{}, t20{}, t30{}, t33{}, t36{}, t37{}, t38{}, t48{}, t51{}, t7{}, t81{}, t84{}, t85{}, t86{};
    bool cnd_1a9ee8{}, cnd_1a9ef8{}, cnd_1a9f24{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u16>(r0 + 0xc0);
    t2 = *G<u16>(r0 + 0xc2);
    r4 = r0;
    r1 = t2;
    r0 = t1;
    if (t1 <= t2) {
        t3 = (u32)sub_1919F8(r4 + 0xc, 0, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        t4 = *G<u32>(r4 + 0x18);
        t6 = (u32)sub_19188C(r4 + 0xc, *G<u16>(r4 + 0xd0));
        t7 = *G<float>(r4 + 0xbc);
        t8 = *G<u16>(r4 + 0xc0);
        t9 = (s32)(t8 + ftos(((float)(s32)(0 - (0 - t6)) / t7))) > (s32)ftos(((float)(s32)(0 - (0 - t6)) / t7));
        t10 = (s32)(t8 + ftos(((float)(s32)(0 - (0 - t6)) / t7))) <= (s32)ftos(((float)(s32)(0 - (0 - t6)) / t7));
        r0 = t8 + ftos(((float)(s32)(0 - (0 - t6)) / t7));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos(((float)(s32)(0 - (0 - t6)) / t7)));
        f1 = t7;
        f2 = (float)(s32)(0 - (0 - t6)) / t7;
        r7 = (t4 & 4) >> 2;
        r9 = 0 - t6;
        r8 = ftos(((float)(s32)(0 - (0 - t6)) / t7));
        r6 = ftos(((float)(s32)(0 - (0 - t6)) / t7));
        r10 = ((t9 != 0) ? (ftos(((float)(s32)(0 - (0 - t6)) / t7)) - 1) : r10);
        if (t10 == 0) {
        L_1a9c10:
            t11 = *G<float>(r4 + 0xbc);
            f1 = (float)(s32)ftos(((float)(s32)r9 + t11 * (float)(s32)r6));
            f2 = -t11;
            f0 = t11;
            f3 = (float)(s32)r6;
            f16 = u2f(ftos(((float)(s32)r9 + t11 * (float)(s32)r6)));
            if (-t11 > (float)(s32)ftos(((float)(s32)r9 + t11 * (float)(s32)r6))) {
                t12 = *G<u16>(r4 + 0xc0);
                r0 = t12;
                f1 = (float)(s32)f2u(f16) + (float)t12 * f0;
                f2 = (float)t12;
                f16 = u2f(ftos(((float)(s32)f2u(f16) + (float)t12 * f0)));
            }
            t14 = (u32)sub_321E1C(r6, *G<u16>(r4 + 0xc0));
            t15 = xr.r1;
            r1 = t15;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t15;
            if (r7 == 0) goto L_1a9e6c;
            t16 = *G<u32>(r4 + 0x18);
            r0 = t16;
            if ((t16 & 1) != 0) {
                t17 = *G<u32>(r4 + 0xb8);
                t18 = *G<float>(r4 + 0xc8);
                t19 = *G<float>(r4 + 0xc4);
                t20 = *G<float>(r4 + 0xcc);
                *G<u32>(fr + 0) = *G<u32>((t17 + (r5 << 4)) + 8);
                t23 = (u32)sub_3175E4(0, 0);
                t25 = *G<u32>(*G<u32>(fr + 0) + 4);
                *G<u32>(fr + 8) = (u32)((s32)t23 >> 0x10);
                t26 = *G<u8>(t25 + 0x1ce);
                *G<u32>(fr + 4) = (u32)((s32)(u32)(s32)(s16)t23 >> 1);
                f1 = (float)(s32)f2u(f16);
                r0 = (u32)((s32)t23 >> 0x10);
                f0 = t18;
                r11 = t17 + (r5 << 4);
                f18 = t20;
                r1 = t26;
                f17 = t18 + (float)(s32)f2u(f16);
                r2 = (u32)((s32)(u32)((s32)t23 >> 0x10) >> 1);
                r14 = 0;
                f16 = t19;
                if (t26 != 0) {
                    t28 = (u32)sub_3175E4(0, 1);
                    t29 = *G<u32>(fr + 8);
                    t30 = *G<float>(fr + 4);
                    t32 = *G<u32>(*G<u32>(fr + 0) + 4);
                    t33 = *G<float>(t32 + 0xdc);
                    r2 = t29;
                    r1 = t29 + (u32)((s32)(u32)((s32)t28 >> 0x10) >> 1);
                    r0 = t32;
                    r14 = 0;
                    f1 = (-f17 + (float)(s32)(t29 + (u32)((s32)(u32)((s32)t28 >> 0x10) >> 1))) + t33;
                    f2 = (float)(s32)(t29 + (u32)((s32)(u32)((s32)t28 >> 0x10) >> 1));
                    f0 = f16 - (float)(s32)f2u(t30);
                    f3 = t33;
                    goto L_1a9df4;
                }
                f0 = f16 - (float)(s32)f2u(*G<float>(fr + 4));
                f2 = (float)(s32)r2;
                f1 = -f17;
                goto L_1a9eb4;
            }
            t35 = *G<u32>(r4 + 0xb8);
            t36 = *G<float>(r4 + 0xc4);
            t37 = *G<float>(r4 + 0xc8);
            t38 = *G<float>(r4 + 0xcc);
            *G<u32>(fr + 0) = *G<u32>((t35 + (r5 << 4)) + 8);
            t41 = (u32)sub_3175E4(0, 0);
            t43 = *G<u32>(*G<u32>(fr + 0) + 4);
            *G<u32>(fr + 8) = (u32)((s32)t41 >> 0x10);
            t44 = *G<u8>(t43 + 0x1ce);
            *G<u32>(fr + 4) = (u32)((s32)(u32)(s32)(s16)t41 >> 1);
            f1 = (float)(s32)f2u(f16);
            r0 = (u32)((s32)t41 >> 0x10);
            f0 = t36;
            r11 = t35 + (r5 << 4);
            f18 = t38;
            r1 = t44;
            f17 = t36 + (float)(s32)f2u(f16);
            r2 = (u32)((s32)(u32)((s32)t41 >> 0x10) >> 1);
            r14 = 0;
            f16 = t37;
            if (t44 == 0) goto L_1a9e9c;
            t46 = (u32)sub_3175E4(0, 1);
            t47 = *G<u32>(fr + 8);
            t48 = *G<float>(fr + 4);
            t50 = *G<u32>(*G<u32>(fr + 0) + 4);
            t51 = *G<float>(t50 + 0xdc);
            r2 = t47;
            r1 = t47 + (u32)((s32)(u32)((s32)t46 >> 0x10) >> 1);
            r0 = t50;
            r14 = 0;
            f1 = (-f16 + (float)(s32)(t47 + (u32)((s32)(u32)((s32)t46 >> 0x10) >> 1))) + t51;
            f2 = (float)(s32)(t47 + (u32)((s32)(u32)((s32)t46 >> 0x10) >> 1));
            f0 = f17 - (float)(s32)f2u(t48);
            f3 = t51;
        L_1a9df4:
            t52 = *G<u32>(r11 + 0xc);
            *G<float>(t52 + 0x30) = f18;
            *G<float>(t52 + 0x28) = f0;
            *G<float>(t52 + 0x2c) = f1;
            *G<u8>(t52 + 0xb7) = *G<u8>(t52 + 0xb7) & 0xcf;
            t55 = *G<u32>(*G<u32>(r11 + 8) + 4);
            t56 = *G<u8>(t55 + 0x1cf);
            *G<u8>(t55 + 0x1cf) = t56 | 4;
            t57 = *G<u16>(r4 + 0xc2);
            r0 = t57;
            r1 = t56 | 4;
            if ((s32)t57 > (s32)r6) {
                t58 = *G<u16>(r4 + 0xd2);
                t59 = *G<u16>(r4 + 0xd4);
                r1 = t58;
                r2 = t59;
                r0 = (u32)(u16)r6;
                if (t58 < t59) {
                    if (r0 >= r1) {
                        if (r2 > r0) goto L_1a9e6c;
                    }
                }
                t62 = vcallx(r4, 4, r5, r6, *G<u32>(*G<u32>(r4) + 0x10), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8));
                t86 = xr.s3;
                t85 = xr.s2;
                t84 = xr.s1;
                r0 = t62;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t84;
                f2 = t85;
                f3 = t86;
            }
        L_1a9e6c:
            t63 = *G<u16>(r4 + 0xc0);
            t64 = *G<u8>(r4 + 0x108);
            t65 = ((r7 != 0) ? 0 : (((t63 + r10) == r6) ? 0 : (((t63 + r10) != r6) ? 1 : r2)));
            r0 = t64;
            r1 = 0;
            r2 = t65;
            if ((s32)t64 > (s32)0) goto L_1a9ebc;
            goto L_1a9ef8;
        L_1a9e9c:
            f0 = f17 - (float)(s32)f2u(*G<float>(fr + 4));
            f2 = (float)(s32)r2;
            f1 = -f16;
        L_1a9eb4:
            f1 = f1 + f2;
            goto L_1a9df4;
        L_1a9ebc:
            t67 = *G<u16>(r4 + 0xc0);
            t68 = *G<u32>(r4 + 0xe0);
            t69 = *G<u32>(t68 + (((r1 * t67) + r5) << 2));
            r0 = t69;
            r3 = t68;
            if (t69 != 0) {
                t70 = *G<u32>(r0 + 4);
                t71 = ((r2 == 0) ? (((r2 != 0) ? (t70 | 2) : t70) & 0xfffffffd) : ((r2 != 0) ? (t70 | 2) : t70));
                *G<u32>(r0 + 4) = t71;
                r3 = t71;
            }
            t72 = *G<u8>(r4 + 0x108);
            cnd_1a9ee8 = (s32)t72 > (s32)(r1 + 1);
            r0 = t72;
            r1 = r1 + 1;
            if (cnd_1a9ee8) goto L_1a9ebc;
        L_1a9ef8:
            t73 = *G<u16>(r4 + 0xc0);
            cnd_1a9ef8 = (s32)(t73 + r8) > (s32)(r6 + 1);
            r0 = t73 + r8;
            r6 = r6 + 1;
            if (cnd_1a9ef8) goto L_1a9c10;
        }
        if (r7 != 0) {
            t74 = *G<u16>(r4 + 0xc0);
            *G<u16>(r4 + 0xd2) = r8;
            *G<u16>(r4 + 0xd4) = t74 + r8;
            r0 = t74 + r8;
        }
        t75 = *G<u32>(r4 + 0x18);
        if ((t75 & 8) != 0) { t76 = *G<u32>(r4 + 0xec); }
        cnd_1a9f24 = ((t75 & 8) == 0) || ((((t75 & 8) != 0) ? t76 : r4) == 0);
        r0 = t75;
        r4 = (((t75 & 8) != 0) ? t76 : r4);
        if (!(cnd_1a9f24)) {
            t77 = *G<u32>(r4 + 0xe0);
            t79 = (u32)sub_132A44(*G<u32>(0x540d80), t77, 0, 0, 1.0f, f1, 0, 0, f2, f3);
            t81 = xr.s1;
            t82 = *G<u32>(r4 + 0xe4);
            r0 = t79;
            r1 = t82;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t81;
            if (t82 != 0) {
                return fcallx(r1, *G<u32>(r4 + 0xe8), 0, r2, r3, 0.0f, f1);
            }
        }
    }
    return r0;
}

// 0x1a9f88: machine-generated draft
GFUNC(0x1a9f88, u32, sub_1A9F88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0xec);
    *G<u32>(t1) = *G<u32>(t1) & 0xffffffbf;
    t3 = *G<u32>(r0 + 0x78);
    *G<u32>(r0 + 0xf0) = t3 + *G<u32>(r0 + 0xf4);
    return r0;
}

// 0x1a9fac: machine-generated draft
// not decompiled yet: sub_321E1C
GFUNC(0x1a9fac, u32, sub_1A9FAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x78);
    t2 = *G<u16>(r0 + 0xc0);
    t3 = (u32)sub_321E1C(t1, t2);
    t4 = xr.r1;
    t5 = *G<u32>(r1 + 0x78);
    t6 = (u32)sub_321E1C(t5 - 1, t2);
    *G<u8>(r0 + 0x109) = t6 & 0xff;
    t8 = *G<u16>(r0 + 0xc0);
    *G<u32>(r0 + 0xf4) = ((t5 - 1) - t4) - ((t6 & 0xff) * t8);
    if ((s32)(((t5 - 1) - t4) - ((t6 & 0xff) * t8)) < (s32)0) { t9 = *G<u16>(r0 + 0xc0); }
    t10 = (((s32)(((t5 - 1) - t4) - ((t6 & 0xff) * t8)) < (s32)0) ? t9 : ((t6 & 0xff) * t8));
    t11 = (((s32)(((t5 - 1) - t4) - ((t6 & 0xff) * t8)) < (s32)0) ? (t10 + (((t5 - 1) - t4) - ((t6 & 0xff) * t8))) : t10);
    if ((s32)(((t5 - 1) - t4) - ((t6 & 0xff) * t8)) < (s32)0) { *G<u32>(r0 + 0xf4) = t11; }
    t12 = (((s32)(((t5 - 1) - t4) - ((t6 & 0xff) * t8)) >= (s32)0) ? (((t5 - 1) - t4) - ((t6 & 0xff) * t8)) : t11);
    *G<u32>(r0 + 0xf0) = t12 + t1;
    return t12 + t1;
}

// 0x1aa020: machine-generated draft
// not decompiled yet: sub_132A44, sub_2D9F20, sub_2E95E4, sub_321E1C
GFUNC(0x1aa020, u32, sub_1AA020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t26{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t6{}, t7{}, t9{};
    float t28{};
    t1 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r0 = t1;
    if ((t1 & 4) == 0) {
        t2 = *G<u8>(r4 + 0x108);
        r0 = t2;
        if (t2 > 1) {
            t3 = *G<u8>(r4 + 0x109);
            r1 = t3 + 1;
            if ((t3 + 1) >= r0) goto L_1aa154;
            *G<u8>(r4 + 0x109) = r1 & 0xff;
            t4 = *G<u16>(r4 + 0xc0);
            t6 = (u32)sub_321E1C(*G<u32>(r4 + 0xf0), t4);
            t7 = xr.r1;
            t9 = *G<u32>(*G<u32>(r4 + 0xe0) + ((((r1 & 0xff) * t4) + t7) << 2));
            return sub_2D9F20(*G<u32>(r4 + 0xec), t9, 1, 0, f0, f1, 0, 0, f2, f3);
        }
        t11 = *G<u32>(r4 + 0x78);
        t13 = (u32)sub_2E95E4(r4 + 0xc, (t11 - 1) + *G<u16>(r4 + 0xc0), 0, 0, f0);
        t14 = *G<u32>(r4 + 0x78);
        r5 = t11;
        r0 = t14;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t14 != t11) {
            t15 = *G<u32>(r4 + 0xf4);
            *G<u32>(r4 + 0xf0) = r0 + t15;
            t16 = *G<u16>(r4 + 0xc0);
            t17 = *G<u32>(r4 + 0xec);
            t18 = (u32)sub_321E1C(r0 + t15, t16);
            t19 = xr.r1;
            t20 = *G<u8>(r4 + 0x109);
            *G<u32>(t17 + 0xa4) = *G<u32>(*G<u32>(r4 + 0xe0) + (((t20 * t16) + t19) << 2));
            t23 = *G<u32>(r4 + 0xec);
            t24 = *G<u32>(t23 + 0xe0);
            t26 = (u32)sub_132A44(*G<u32>(0x540d80), t24, 0, 0, 1.0f, f1, 0, 0, f2, f3);
            t28 = xr.s1;
            t29 = *G<u32>(t23 + 0xe4);
            r1 = t29;
            r0 = t26;
            r5 = t16;
            r6 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t23;
            f1 = t28;
            if (t29 == 0) goto L_1aa154;
            return fcallx(r1, *G<u32>(r4 + 0xe8), 0, r2, r3, 0.0f, f1);
        }
        t31 = *G<u16>(r4 + 0xc0);
        t32 = *G<u16>(r4 + 0xc2);
        *G<u32>(r4 + 0xf0) = t32 - 1;
        *G<u32>(r4 + 0xf4) = t31 - 2;
        t33 = *G<u16>(r4 + 0xc0);
        t34 = (u32)sub_321E1C(t32 - 1, t33);
        t35 = xr.r1;
        t36 = *G<u8>(r4 + 0x109);
        t38 = *G<u32>(*G<u32>(r4 + 0xe0) + (((t36 * t33) + t35) << 2));
        return sub_2D9F20(*G<u32>(r4 + 0xec), t38, 1, 0, f0, f1, 0, 0, f2, f3);
    }
L_1aa154:
    return r0;
}

// 0x1aa160: machine-generated draft
// not decompiled yet: sub_132A44, sub_2D9F20, sub_2E95E4, sub_321E1C
GFUNC(0x1aa160, u32, sub_1AA160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t26{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t4{}, t6{}, t7{}, t9{};
    float t28{};
    t1 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r0 = t1;
    if ((t1 & 4) == 0) {
        t2 = *G<u8>(r4 + 0x108);
        r0 = t2;
        if (t2 > 1) {
            t3 = *G<u8>(r4 + 0x109);
            r0 = t3;
            if (t3 == 0) goto L_1aa28c;
            *G<u8>(r4 + 0x109) = (r0 - 1) & 0xff;
            t4 = *G<u16>(r4 + 0xc0);
            t6 = (u32)sub_321E1C(*G<u32>(r4 + 0xf0), t4);
            t7 = xr.r1;
            t9 = *G<u32>(*G<u32>(r4 + 0xe0) + (((((r0 - 1) & 0xff) * t4) + t7) << 2));
            return sub_2D9F20(*G<u32>(r4 + 0xec), t9, 1, 0, f0, f1, 0, 0, f2, f3);
        }
        t11 = *G<u32>(r4 + 0x78);
        t13 = (u32)sub_2E95E4(r4 + 0xc, (t11 - *G<u16>(r4 + 0xc0)) + 1, 0, 0, f0);
        t14 = *G<u32>(r4 + 0x78);
        r5 = t11;
        r0 = t14;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t14 != t11) {
            t15 = *G<u32>(r4 + 0xf4);
            *G<u32>(r4 + 0xf0) = r0 + t15;
            t16 = *G<u16>(r4 + 0xc0);
            t17 = *G<u32>(r4 + 0xec);
            t18 = (u32)sub_321E1C(r0 + t15, t16);
            t19 = xr.r1;
            t20 = *G<u8>(r4 + 0x109);
            *G<u32>(t17 + 0xa4) = *G<u32>(*G<u32>(r4 + 0xe0) + (((t20 * t16) + t19) << 2));
            t23 = *G<u32>(r4 + 0xec);
            t24 = *G<u32>(t23 + 0xe0);
            t26 = (u32)sub_132A44(*G<u32>(0x540d80), t24, 0, 0, 1.0f, f1, 0, 0, f2, f3);
            t28 = xr.s1;
            t29 = *G<u32>(t23 + 0xe4);
            r1 = t29;
            r0 = t26;
            r5 = t16;
            r6 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t23;
            f1 = t28;
            if (t29 == 0) goto L_1aa28c;
            return fcallx(r1, *G<u32>(r4 + 0xe8), 0, r2, r3, 0.0f, f1);
        }
        *G<u32>(r4 + 0xf4) = 0;
        *G<u32>(r4 + 0xf0) = 0;
        t31 = *G<u16>(r4 + 0xc0);
        t32 = (u32)sub_321E1C(0, t31);
        t33 = xr.r1;
        t34 = *G<u8>(r4 + 0x109);
        t36 = *G<u32>(*G<u32>(r4 + 0xe0) + (((t34 * t31) + t33) << 2));
        return sub_2D9F20(*G<u32>(r4 + 0xec), t36, 1, 0, f0, f1, 0, 0, f2, f3);
    }
L_1aa28c:
    return r0;
}

// 0x1aa298: machine-generated draft
GFUNC(0x1aa298, u32, sub_1AA298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xec);
    *G<u32>(t1) = *G<u32>(t1) | 0x40;
    return t1;
}

// 0x1aa2ac: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C

// 0x1aa304: machine-generated draft
// not decompiled yet: sub_30C61C, sub_3154A4, sub_3154D8, sub_31CA70, sub_3F8BF4
GFUNC(0x1aa304, u32, sub_1AA304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t13{}, t17{}, t2{}, t29{}, t30{}, t31{}, t5{};
    float t10{}, t11{}, t14{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1aa500{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u16>(r1);
    if ((t1 & 1) != 0) { t2 = (u32)sub_3F8BF4((((t1 & 1) != 0) ? r1 : t1)); }
    t3 = *G<float>(r1 + 4);
    t4 = *G<float>(r1 + 8);
    t5 = (u32)sub_31CA70(fr + 0, fr + 8, 0, 0, ((((t3 * f2) * 0.01745329238474369f) * (t4 * f1)) * 0.5f) * 40.7436637878418f, 0.0f, 0, 0, 0.5f);
    t6 = *G<float>(fr + 0);
    t7 = *G<float>(fr + 8);
    t8 = (((1.0f + (1.0f / (t6 / t7)) * (1.0f / (t6 / t7))) <= 0.0f) ? 0.0f : sqrtf((1.0f + (1.0f / (t6 / t7)) * (1.0f / (t6 / t7)))));
    *G<float>(r0) = (1.0f / (t6 / t7)) / t8;
    *G<float>(r0 + 8) = -1.0f / t8;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 0x14) = -1.0f / t8;
    t9 = ((1.0f / (t6 / t7)) * (1.0f / (t6 / t7))) + (1.0f / (t4 * f1)) * (1.0f / (t4 * f1));
    t10 = -(1.0f / (t4 * f1)) / ((t9 <= 0.0f) ? 0.0f : (!(t9 <= 0.0f) ? sqrtf(t9) : f5));
    t11 = (1.0f / (t6 / t7)) / ((t9 <= 0.0f) ? 0.0f : (!(t9 <= 0.0f) ? sqrtf(t9) : f5));
    *G<float>(r0 + 0xc) = -((1.0f / (t6 / t7)) / t8);
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = t11;
    *G<float>(r0 + 0x20) = t10;
    *G<float>(r0 + 0x2c) = t10;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = -t11;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = -1.0f;
    *G<float>(r0 + 0x50) = 0.0f;
    *G<float>(r0 + 0x54) = 0.0f;
    *G<float>(r0 + 0x58) = 0.0f;
    t12 = (u32)sub_30C61C(r1 + 0xb0, r0 + 0x50, r0 + 0x50);
    *G<float>(r0 + 0x5c) = f0;
    r4 = r0;
    r7 = r1;
    r8 = r2;
    f16 = f0;
    f17 = 0.0f;
    f18 = f2;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r9 = (((s32)f2u(f0) <= (s32)0x3727c5ac) ? 0 : (((s32)f2u(f0) > (s32)0x3727c5ac) ? 1 : r9));
    r10 = 1;
    r1 = 0x3727c5ac;
    r2 = r0 + 0x50;
    r0 = f2u(f0);
L_1aa44c:
    if ((r8 & lslr(r10, r5)) != 0) {
        t13 = (u32)sub_3154D8(r7 + 0xb0, r4 + ((r5 + (r5 << 1)) << 2), r4 + ((r5 + (r5 << 1)) << 2));
        t14 = *G<float>(r4 + ((r5 + (r5 << 1)) << 2));
        r0 = t13;
        r6 = r4 + ((r5 + (r5 << 1)) << 2);
        r2 = r4 + ((r5 + (r5 << 1)) << 2);
        r1 = r4 + ((r5 + (r5 << 1)) << 2);
        r14 = 0;
        f0 = t14;
        if (r9 != 0) {
            *G<float>(fr + 0x10) = f0 * f16;
            *G<float>(fr + 0x14) = *G<float>(r6 + 4) * f16;
            *G<float>(fr + 0x18) = *G<float>(r6 + 8) * f16;
            t17 = (u32)sub_3154A4(r4 + 0x50, fr + 0x10, fr + 4);
            t18 = *G<float>(r6);
            t19 = *G<float>(fr + 4);
            t20 = *G<float>(r6 + 4);
            t21 = *G<float>(fr + 8);
            t22 = *G<float>(r6 + 8);
            t23 = *G<float>(fr + 0xc);
            *G<float>((r4 + (r5 << 2)) + 0x3c) = -((t18 * t19) + t20 * t21) - t22 * t23;
            f0 = -((t18 * t19) + t20 * t21) - t22 * t23;
            r2 = fr + 4;
            r0 = r4 + (r5 << 2);
            r1 = fr + 0x10;
            r14 = 0;
            f1 = t20;
            f5 = t19;
            f2 = t21;
            f3 = t22;
            f4 = t23;
        } else {
            t24 = *G<float>(r4 + 0x50);
            t25 = *G<float>(r6 + 4);
            t26 = *G<float>(r4 + 0x54);
            t27 = *G<float>(r6 + 8);
            t28 = *G<float>(r4 + 0x58);
            *G<float>((r4 + (r5 << 2)) + 0x3c) = -((f0 * t24) + t25 * t26) - t27 * t28;
            f5 = t24;
            f1 = t25;
            f2 = t26;
            f0 = -((f0 * t24) + t25 * t26) - t27 * t28;
            f3 = t27;
            f4 = t28;
            r0 = r4 + (r5 << 2);
        }
    }
    cnd_1aa500 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_1aa500) goto L_1aa44c;
    if ((r8 & 0x10) != 0) {
        t29 = *G<u32>(r4 + 0x60);
        *G<float>(fr + 0) = f17;
        *G<float>(fr + 4) = f17;
        *G<u32>(fr + 8) = t29;
        t30 = (u32)sub_30C61C(r7 + 0xb0, fr + 0, fr + 0);
        t31 = (u32)sub_3154D8(r7 + 0xb0, r4 + 0x30, r4 + 0x30);
        t32 = *G<float>(r4 + 0x30);
        t33 = *G<float>(fr + 0);
        t34 = *G<float>(r4 + 0x34);
        t35 = *G<float>(fr + 4);
        t36 = *G<float>(r4 + 0x38);
        t37 = *G<float>(fr + 8);
        *G<float>(r4 + 0x4c) = -((t32 * t33) + t34 * t35) - t36 * t37;
        r0 = t31;
        r2 = r4 + 0x30;
        r1 = r4 + 0x30;
        r14 = 0;
        f0 = -((t32 * t33) + t34 * t35) - t36 * t37;
        f1 = t36;
        f2 = t37;
        f3 = t34;
        f4 = t35;
        f5 = t33;
    }
    return r0;
}

// 0x1aa594: machine-generated draft
// not decompiled yet: sub_3154A4
GFUNC(0x1aa594, u32, sub_1AA594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{};
    u32 t6{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t7{}, t8{}, t9{};
    bool cnd_1aa658{}, cnd_1aa69c{};
    const Frame fr(88);   // 88 bytes of locals
    r6 = r1;
    r7 = r0;
    r8 = r2;
    r9 = 1;
    f16 = f0;
    r1 = 0x3727c5ac;
    r0 = f2u(f0);
    if ((s32)f2u(f0) > (s32)0x3727c5ac) {
        t1 = *G<float>(r7 + 0x5c);
        f0 = t1;
        r9 = ((t1 < f16) ? 0 : r9);
    }
    f17 = 0.0f;
    r4 = 0;
    r10 = 1;
L_1aa5e0:
    if ((r8 & lslr(r10, r4)) != 0) {
        if (r9 != 0) { t2 = *G<float>(((r9 != 0) ? (r7 + (r4 << 2)) : (r4 + (r4 << 1))) + 0x3c); }
        r0 = ((r9 != 0) ? (r7 + (r4 << 2)) : (r4 + (r4 << 1)));
        r5 = r7 + ((r4 + (r4 << 1)) << 2);
        f0 = ((r9 != 0) ? t2 : f0);
        if (r9 == 0) {
            *G<float>(fr + 0x18) = *G<float>(r5) * f16;
            *G<float>(fr + 0x1c) = *G<float>(r5 + 4) * f16;
            *G<float>(fr + 0x20) = *G<float>(r5 + 8) * f16;
            t6 = (u32)sub_3154A4(r7 + 0x50, fr + 0x18, fr + 8);
            t7 = *G<float>(r5);
            t8 = *G<float>(fr + 8);
            t9 = *G<float>(r5 + 4);
            t10 = *G<float>(fr + 0xc);
            t11 = *G<float>(r5 + 8);
            t12 = *G<float>(fr + 0x10);
            f0 = -((t7 * t8) + t9 * t10) - t11 * t12;
            r2 = fr + 8;
            r0 = t6;
            r1 = fr + 0x18;
            r14 = 0;
            f1 = t11;
            f5 = t8;
            f3 = t9;
            f4 = t10;
            f2 = t12;
        }
        t13 = *G<float>(r5);
        t14 = *G<float>(r6);
        t15 = *G<float>(r5 + 4);
        t16 = *G<float>(r6 + 4);
        t17 = *G<float>(r5 + 8);
        t18 = *G<float>(r6 + 8);
        cnd_1aa658 = !(((((t13 * t14) + t15 * t16) + t17 * t18) + f0) < f17);
        f1 = ((t13 * t14) + t15 * t16) + t17 * t18;
        f6 = t14;
        f2 = t15;
        f3 = t16;
        f4 = t17;
        f5 = t18;
        f0 = (((t13 * t14) + t15 * t16) + t17 * t18) + f0;
        if (!(cnd_1aa658)) {
            return 0;
        }
    }
    cnd_1aa69c = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_1aa69c) goto L_1aa5e0;
    return 1;
}

// 0x1aa6c0: machine-generated draft
GFUNC(0x1aa6c0, u32, sub_1AA6C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x5c) = 0.0f;
    *G<float>(r0 + 0x60) = 10000.0f;
    return r0;
}

// 0x1aa6dc: machine-generated draft
// not decompiled yet: sub_1582E0, sub_15858C, sub_1593EC, sub_1595EC, sub_1599DC, sub_159C68, sub_159F14, sub_15A09C, sub_15A2E4, sub_15AE18, sub_15AF10, sub_15AFD4, sub_2F82F4, sub_304B88, sub_3055C4, sub_3058DC, sub_320C24
GFUNC(0x1aa6dc, u32, sub_1AA6DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t40{}, t42{}, t5{}, t6{}, t7{}, t9{};
    u32 fl_1aa6dca{}, fl_1aa6dcb{}, fl_1aa7a8a{}, fl_1aa7a8b{}, fl_1aa800a{}, fl_1aa800b{};
    const Frame fr(24);   // 24 bytes of locals
    fl_1aa6dca = r1;
    fl_1aa6dcb = 0x1e;
    r4 = r0;
    r5 = r2;
    if (r1 != 0x1e) {
        if ((s32)fl_1aa6dca < (s32)fl_1aa6dcb) {
            if (r1 == 0) goto L_1aa830;
            if (r1 == 0x1d) goto L_1aa720;
            goto L_1aa830;
        }
        if (r1 == 0x1f) goto L_1aa770;
        if (r1 != 0x24) goto L_1aa830;
        goto L_1aa7a8;
    L_1aa720:
        t1 = (u32)sub_320C24(0x2c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 == 0) goto L_1aa7a0;
        t3 = *G<u32>(r4 + 4);
        return sub_3055C4(r0, t3, *G<u32>(r4 + 0x18));
    }
    t5 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_1aa7a0;
    t7 = *G<u32>(r4 + 4);
    return sub_3058DC(r0, t7, *G<u32>(r4 + 0x18));
L_1aa770:
    t9 = (u32)sub_320C24(0x20, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) {
        t11 = *G<u32>(r5 + 4);
        t12 = *G<u32>(r5 + 8);
        *G<u32>(fr + 0) = t11;
        *G<u32>(fr + 4) = t12;
        t13 = *G<u32>(r4 + 4);
        t14 = *G<u32>(r5);
        t16 = (u32)sub_304B88(r0, t13, *G<u32>(r4 + 0x18), t14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r1 = 0;
        r2 = 0;
        r4 = r4 + 4;
        r3 = 0;
        r0 = t16;
        r14 = 0;
    }
L_1aa7a0:
    return r0;
L_1aa7a8:
    t18 = (u32)sub_2F82F4();
    t19 = xr.r1;
    fl_1aa7a8a = t18 & 0xff;
    fl_1aa7a8b = 0x13;
    r0 = t18 & 0xff;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t18 & 0xff) == 0x13) goto L_1aa83c;
    if ((s32)fl_1aa7a8a <= (s32)fl_1aa7a8b) {
        switch (r0) {
            case 0: goto L_1aa830;
            case 1: goto L_1aa850;
            case 2: goto L_1aa830;
            case 3: goto L_1aa830;
            case 4: goto L_1aa864;
            case 5: goto L_1aa878;
            case 6: goto L_1aa88c;
            case 7: goto L_1aa8a0;
            case 8: goto L_1aa830;
            case 9: goto L_1aa8b4;
        }
    } else {
        fl_1aa800a = r0;
        fl_1aa800b = 0x1c;
        if (r0 == 0x1c) goto L_1aa8f0;
        if ((s32)fl_1aa800a <= (s32)fl_1aa800b) {
            if (r0 == 0x14) goto L_1aa8c8;
            if (r0 != 0x17) goto L_1aa830;
            goto L_1aa8dc;
        }
        if (r0 == 0x1e) goto L_1aa904;
        if (r0 == 0x26) goto L_1aa918;
    }
L_1aa830:
    return 0;
L_1aa83c:
    t20 = *G<u32>(r4 + 4);
    return sub_159F14(t20, *G<u32>(r4 + 0x18), 0, r3);
L_1aa850:
    t22 = *G<u32>(r4 + 4);
    return sub_1582E0(t22, *G<u32>(r4 + 0x18), 0, r3);
L_1aa864:
    t24 = *G<u32>(r4 + 4);
    return sub_15858C(t24, *G<u32>(r4 + 0x18), 0, r3);
L_1aa878:
    t26 = *G<u32>(r4 + 4);
    return sub_1593EC(t26, *G<u32>(r4 + 0x18), 0, r3);
L_1aa88c:
    t28 = *G<u32>(r4 + 4);
    return sub_1595EC(t28, *G<u32>(r4 + 0x18), 0, r3);
L_1aa8a0:
    t30 = *G<u32>(r4 + 4);
    return sub_1599DC(t30, *G<u32>(r4 + 0x18), 0, r3);
L_1aa8b4:
    t32 = *G<u32>(r4 + 4);
    return sub_159C68(t32, *G<u32>(r4 + 0x18), 0, r3);
L_1aa8c8:
    t34 = *G<u32>(r4 + 4);
    return sub_15A09C(t34, *G<u32>(r4 + 0x18), 0, r3);
L_1aa8dc:
    t36 = *G<u32>(r4 + 4);
    return sub_15A2E4(t36, *G<u32>(r4 + 0x18), 0, r3);
L_1aa8f0:
    t38 = *G<u32>(r4 + 4);
    return sub_15AE18(t38, *G<u32>(r4 + 0x18), 0, r3);
L_1aa904:
    t40 = *G<u32>(r4 + 4);
    return sub_15AF10(t40, *G<u32>(r4 + 0x18), 0, r3);
L_1aa918:
    t42 = *G<u32>(r4 + 4);
    return sub_15AFD4(t42, *G<u32>(r4 + 0x18), 0, r3);
}

// 0x1aa930: machine-generated draft
// not decompiled yet: sub_2F60BC
GFUNC(0x1aa930, u32, sub_1AA930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4c8078;
    *G<u32>(t1 + 0x18) = r2;
    return t1;
}

// 0x1aa950: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x1aa950, u32, sub_1AA950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1aa960: machine-generated draft
// not decompiled yet: sub_1A83D0, sub_2D9A88, sub_2D9AF8, sub_316FD4, sub_31EE28, sub_31EFD8
GFUNC(0x1aa960, u32, sub_1AA960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t5{};
    bool cnd_1aa990{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    t1 = *G<float>(fr + 0x3c);
    t2 = *G<float>(fr + 0x40);
    t3 = *G<u32>(fr + 0x38);
    *G<u32>(r0 + 0x98) = r1;
    *G<u32>(r0 + 0x9c) = r2;
    r5 = r0 + 0x98;
    r4 = r0;
    f1 = t1;
    f2 = t2;
    r1 = ((r3 != 0) ? 0 : r1);
    r2 = ((r3 != 0) ? 0xc : r2);
    r0 = t3;
    if (r3 != 0) {
    L_1aa990:
        t4 = *G<u32>(r3 + (r1 << 2));
        *G<u32>((r4 + (r1 << 2)) + 0xa0) = t4;
        t5 = *G<float>(r0);
        *G<float>((r4 + (r1 << 2)) + 0xd0) = t5;
        cnd_1aa990 = r2 != 1;
        r5 = t4;
        r12 = r4 + (r1 << 2);
        r2 = r2 - 1;
        f0 = t5;
        r0 = r0 + 4;
        r1 = r1 + 1;
        if (cnd_1aa990) goto L_1aa990;
    }
    *G<float>(r4 + 0x100) = f1;
    *G<float>(r4 + 0x104) = f2;
    t7 = (u32)sub_1A83D0(*G<u32>(0x540d84), 0xa31);
    t8 = xr.r1;
    r0 = t7;
    r2 = 0;
    r1 = t8;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        if (r0 == 3) {
            t9 = *G<u8>(r4 + 0x148);
            *G<u8>(r4 + 0x148) = t9 | 2;
            r0 = t9 | 2;
        }
        return r0;
    }
    *G<u8>(r4 + 0x148) = *G<u8>(r4 + 0x148) | 1;
    *G<u32>(r4 + 0x108) = 0;
    *G<u32>(r4 + 0x10c) = 0;
    *G<u32>(r4 + 0x110) = 0;
    *G<u32>(r4 + 0x114) = 0;
    *G<u32>(r4 + 0x118) = 0;
    *G<u32>(r4 + 0x11c) = 0;
    *G<u32>(r4 + 0x120) = 0;
    *G<u32>(r4 + 0x124) = 0;
    *G<u32>(r4 + 0x128) = 0;
    *G<u32>(r4 + 0x12c) = 0;
    *G<u32>(r4 + 0x130) = 0;
    *G<u32>(r4 + 0x134) = 0;
    *G<u32>(r4 + 0x138) = 0;
    *G<u32>(r4 + 0x13c) = 0;
    *G<u32>(r4 + 0x140) = 0;
    *G<u32>(r4 + 0x144) = 0;
    t12 = (u32)sub_316FD4(*G<u32>(0x540d9c), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_2D9AF8(r4 + 0x108, *G<u32>(0x540d9c), t12);
    t15 = (u32)sub_316FD4(0x49dacc, 0, t12, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2D9AF8(r4 + 0x108, 0x49dacc, t15 + t12);
    t17 = (u32)sub_31EFD8(fr + 0);
    t18 = (u32)sub_2D9A88(fr + 0, r4 + 0x108, 0, 0, 0.0f, 0.0f);
    r0 = t18;
    r6 = 0x540d9c;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t12;
    if (t18 != 0) {
        *G<u8>(r4 + 0x148) = *G<u8>(r4 + 0x148) | 4;
        t20 = (u32)sub_31EE28(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        return t20;
    }
    t21 = (u32)sub_31EE28(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t21;
}

// 0x1aaadc: machine-generated draft
// not decompiled yet: sub_1F9ED4, sub_1F9FEC, sub_1FA0E0, sub_31AE40, sub_31AE84, sub_31EE24
GFUNC(0x1aaadc, u32, sub_1AAADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1aaaf8{}, cnd_1aab04{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x148);
    r4 = r0;
    r0 = (((t1 & 2) != 0) ? 2 : t1);
    if ((t1 & 2) == 0) {
        cnd_1aaaf8 = (r0 & 1) == 0;
        r0 = (((r0 & 1) == 0) ? 4 : r0);
        if (!(cnd_1aaaf8)) {
            cnd_1aab04 = (r0 & 4) == 0;
            r0 = (((r0 & 4) == 0) ? 3 : r0);
            if (!(cnd_1aab04)) {
                t2 = (u32)sub_1FA0E0(fr + 0);
                t3 = (u32)sub_31AE40(fr + 0, r4 + 0x108, 1, 0, f0, f1);
                r0 = t3;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t3 == 0) goto L_1aab5c;
                t4 = (u32)sub_1F9ED4(fr + 0, r4, 0x98);
                r2 = 0;
                r1 = 0;
                r0 = t4;
                r3 = 0;
                r14 = 0;
                if (t4 == 0x98) goto L_1aab70;
                t5 = (u32)sub_31EE24(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                r0 = 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
L_1aab5c:
    t6 = (u32)sub_31EE24(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 2;
L_1aab70:
    t7 = *G<u32>(r4 + 0x98);
    r0 = t7;
    if (t7 != 0) {
        t9 = (u32)sub_1F9FEC(fr + 0, *G<u32>(r4 + 8), 0, 0, f0, f1, 0, 0, f2, f3);
        t10 = *G<u32>(r4 + 0x98);
        t12 = (u32)sub_1F9ED4(fr + 0, t10, *G<u32>(r4 + 0x9c));
        r1 = 0;
        r2 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x98;
    }
    t13 = (u32)sub_31AE84(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_31EE24(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 0;
}

// 0x1aabbc: machine-generated draft
// not decompiled yet: sub_1A85F8
GFUNC(0x1aabbc, u32, sub_1AABBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    bool cnd_1aabfc{};
    t1 = *G<u8>(r0 + 0x148);
    r4 = r0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        t3 = (u32)sub_1A85F8(*G<u32>(0x540d84), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x148) = *G<u8>(r4 + 0x148) & 0xfffffffa;
        *G<u32>(r4 + 0x98) = 0;
        *G<u32>(r4 + 0x9c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0xc;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x98;
    L_1aabfc:
        *G<u32>((r4 + (r1 << 2)) + 8) = r0;
        *G<u32>((r4 + (r1 << 2)) + 0x38) = r0;
        cnd_1aabfc = r2 != 1;
        r3 = r4 + (r1 << 2);
        r2 = r2 - 1;
        r1 = r1 + 1;
        if (cnd_1aabfc) goto L_1aabfc;
        *G<u32>(r4 + 0x68) = r0;
        *G<u32>(r4 + 0x6c) = r0;
    }
    return r0;
}

// 0x1aac24: machine-generated draft
GFUNC(0x1aac24, u32, sub_1AAC24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    bool cnd_1aac4c{};
    *G<u8>(r0 + 0x148) = *G<u8>(r0 + 0x148) & 0xfffffff8;
    *G<u32>(r0 + 0x98) = 0;
    *G<u32>(r0 + 0x9c) = 0;
    r1 = r0 + 0x98;
    r2 = 0;
    r3 = 0;
    r12 = 0xc;
L_1aac4c:
    *G<u32>((r1 + (r3 << 2)) + 8) = r2;
    *G<u32>((r1 + (r3 << 2)) + 0x38) = r2;
    cnd_1aac4c = r12 != 1;
    r4 = r1 + (r3 << 2);
    r12 = r12 - 1;
    r3 = r3 + 1;
    if (cnd_1aac4c) goto L_1aac4c;
    *G<u32>(r1 + 0x68) = r2;
    *G<u32>(r1 + 0x6c) = r2;
    return r0;
}

// 0x1aac74: machine-generated draft
// not decompiled yet: sub_2D5C7C, sub_2E66CC, sub_2E6794, sub_2E8A98, sub_2E8AA4, sub_2E8BFC, sub_2E8C60, sub_2E8D3C, sub_2E8DB8, sub_2EA104, sub_2ED068, sub_2ED878, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE70C, sub_2EE7A0, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F0248, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9778, sub_2F9844, sub_2F9D0C, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_2FE420, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_306494, sub_3064A4, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_308D84, sub_308F64, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_3150CC, sub_3154A4, sub_318A78, sub_31B9F4
GFUNC(0x1aac74, u32, sub_1AAC74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t118{}, t121{}, t122{}, t123{}, t124{}, t127{}, t128{}, t129{}, t13{}, t132{}, t133{}, t134{}, t135{}, t136{}, t139{}, t14{}, t142{}, t145{}, t148{}, t149{}, t153{}, t157{}, t159{}, t16{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t177{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t194{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t204{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t224{}, t226{}, t227{}, t23{}, t230{}, t232{}, t236{}, t238{}, t24{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t25{}, t250{}, t251{}, t252{}, t254{}, t255{}, t256{}, t258{}, t259{}, t26{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t276{}, t277{}, t278{}, t279{}, t28{}, t280{}, t281{}, t282{}, t283{}, t284{}, t285{}, t286{}, t287{}, t288{}, t289{}, t29{}, t290{}, t291{}, t292{}, t293{}, t294{}, t295{}, t296{}, t297{}, t298{}, t299{}, t3{}, t30{}, t300{}, t302{}, t304{}, t306{}, t308{}, t31{}, t310{}, t312{}, t315{}, t317{}, t319{}, t32{}, t321{}, t322{}, t323{}, t324{}, t325{}, t326{}, t327{}, t328{}, t329{}, t33{}, t330{}, t331{}, t332{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t34{}, t340{}, t341{}, t342{}, t343{}, t344{}, t345{}, t346{}, t347{}, t348{}, t349{}, t35{}, t350{}, t351{}, t352{}, t353{}, t354{}, t355{}, t356{}, t357{}, t358{}, t36{}, t360{}, t361{}, t362{}, t363{}, t364{}, t365{}, t366{}, t367{}, t369{}, t37{}, t370{}, t371{}, t373{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t91{}, t93{}, t95{}, t97{}, t98{}, t99{};
    float t176{}, t228{};
    bool cnd_1abc4c{}, cnd_1ac0ac{};
    const Frame fr(432);   // 432 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_308F64(fr + 0x100);
    t3 = (u32)sub_306494();
    t4 = (u32)sub_308710(fr + 0x100, t3, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t5 = (u32)sub_3085D8(fr + 0x100, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t7 = (u32)sub_309358(0xa);
    t8 = (u32)sub_309340(fr + 0xe8, t7);
    t9 = (u32)sub_309330(fr + 0xe8);
    *G<u32>(fr + 0x1c) = *G<u32>(t9);
    *G<u32>(fr + 0x20) = *G<u32>(t9 + 4);
    *G<u32>(fr + 0x24) = *G<u32>(t9 + 8);
    *G<float>(fr + 0x40) = 200.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    t13 = (u32)sub_3154A4(fr + 0x1c, fr + 0x40, fr + 0x154);
    t14 = (u32)sub_2EEFB4(0);
    t16 = (u32)sub_2EF1FC(fr + 0x154, 0, 1);
    t17 = (u32)sub_2EEFC8(0xe, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_309358(4);
    t19 = (u32)sub_308710(r0 + 0x10, t18, 0, 0, 0.0f);
    *G<float>(fr + 0x10) = 100.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = -400.0f;
    t20 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x10, fr + 0x40);
    t21 = (u32)sub_307DD0(r0 + 0x10, fr + 0x40);
    t22 = (u32)sub_3091B4(r0 + 0x10, 0, 0, 0, 0.0f);
    t23 = (u32)sub_309358(5);
    t24 = (u32)sub_308710(r0 + 0x2c, t23, 0, 0, 0.0f);
    *G<float>(fr + 0x40) = 200.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = -500.0f;
    t25 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x40, fr + 0x10);
    t26 = (u32)sub_307DD0(r0 + 0x2c, fr + 0x10);
    t27 = (u32)sub_3091B4(r0 + 0x2c, 0, 0, 0, 0.0f);
    t28 = (u32)sub_309358(6);
    t29 = (u32)sub_308710(r0 + 0x48, t28, 0, 0, 0.0f);
    *G<float>(fr + 0x40) = 100.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = -600.0f;
    t30 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x40, fr + 0x10);
    t31 = (u32)sub_307DD0(r0 + 0x48, fr + 0x10);
    t32 = (u32)sub_3091B4(r0 + 0x48, 0, 0, 0, 0.0f);
    t33 = (u32)sub_2F9844(r0 + 0x10, 1, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_2FE418(r0 + 0x10, 6, 0, 0, 0.0f);
    t35 = (u32)sub_2F9844(r0 + 0x2c, 1, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_2FE418(r0 + 0x2c, 6, 0, 0, 0.0f);
    t37 = (u32)sub_2F9844(r0 + 0x48, 1, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2FE418(r0 + 0x48, 6, 0, 0, 0.0f);
    *G<float>(fr + 0x40) = 1000.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    t39 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x40, fr + 0x10);
    t40 = (u32)sub_307DD0(r0 + 0x64, fr + 0x10);
    t41 = (u32)sub_3091B4(r0 + 0x64, 0, 0, 0, 4.71238899230957f);
    t42 = (u32)sub_307DD0(fr + 0xe8, fr + 0x1c);
    t43 = (u32)sub_3091B4(fr + 0xe8, 0, 0, 0, 4.71238899230957f);
    *G<float>(fr + 0x40) = 1100.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 100.0f;
    t44 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x40, fr + 0x10);
    t45 = (u32)sub_307DD0(r0 + 0x7c, fr + 0x10);
    t46 = (u32)sub_3091B4(r0 + 0x7c, 0, 0, 0, 4.71238899230957f);
    *G<float>(fr + 0x40) = 1200.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    t47 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x40, fr + 0x10);
    t48 = (u32)sub_307DD0(r0 + 0x94, fr + 0x10);
    t49 = (u32)sub_3091B4(r0 + 0x94, 0, 0, 0, 4.71238899230957f);
    t50 = (u32)sub_304448(r0 + 0xac);
    *G<float>(fr + 0x40) = 0.0f;
    *G<float>(fr + 0x44) = 1200.0f;
    *G<float>(fr + 0x48) = 1400.0f;
    t51 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x40, fr + 0x10);
    t52 = (u32)sub_304378(r0 + 0xac, fr + 0x10, fr + 0x1c, 0x5b8c20);
    t54 = (u32)sub_303EEC(2, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t55 = (u32)sub_303F0C();
    *G<u32>(fr + 0) = 0;
    t56 = (u32)sub_2EE7A0(r0 + 0x2c, fr + 0x100, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t57 = (u32)sub_2EE7A0(r0 + 0x48, fr + 0x100, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t58 = (u32)sub_2EE7A0(r0 + 0x10, fr + 0x100, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t59 = (u32)sub_2F4BA4(r0 + 0x10);
    r4 = r0;
    f16 = 0.0f;
    f0 = 0.699999988079071f;
    r1 = 2;
    r2 = 0;
    r3 = 1;
    r14 = 0;
    r6 = 0x5b8c38;
    f21 = 200.0f;
    f19 = 1.0f;
    f17 = 100.0f;
    r5 = 0;
    f18 = 1000.0f;
    f27 = 4.71238899230957f;
    f23 = 1100.0f;
    f20 = 1200.0f;
    f24 = 1400.0f;
    f28 = 0.5f;
    f26 = 0.699999988079071f;
    r0 = r0 + 0x10;
    goto L_1ab090;
L_1ab090:
    *G<u32>(fr + 0) = r6;
    t60 = (u32)sub_3085D8(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0));
    t62 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_2E6794(r4 + 0x10, 1, 0, 0, 0.0f);
    t65 = (u32)sub_2F9844(r4 + 0x10, 0x1f, 1, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t66 = (u32)sub_2FD338(0x1c25, 0, 0, 0, 0.20000000298023224f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t67 = (u32)sub_3064A4(fr + 0xe8, 0, 0, 0, 1.5707963705062866f, f28, *G<u32>(fr + 0));
    t68 = (u32)sub_2F4BA4(fr + 0xe8);
    t69 = (u32)sub_2E66CC(r4 + 0x10);
    *G<float>(fr + 0x40) = f18;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f16;
    t70 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = r5;
    t71 = (u32)sub_2EE70C(r4 + 0x10, fr + 0x10, 0, 0, 1.2999999523162842f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x40) = f18;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f16;
    t72 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = r5;
    t73 = (u32)sub_2EE70C(r4 + 0x2c, fr + 0x10, 0, 0, 1.2999999523162842f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x40) = f18;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f16;
    t74 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = r5;
    t75 = (u32)sub_2EE70C(r4 + 0x48, fr + 0x10, 0, 0, 1.2999999523162842f, 0.0f, *G<u32>(fr + 0));
    t76 = (u32)sub_30921C(fr + 0xe8, 0x44, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x40) = f18;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f16;
    t79 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = r5;
    t80 = (u32)sub_2F4C20(fr + 0xe8, fr + 0x10, 0, 0, f16, f16, *G<u32>(fr + 0));
    t81 = (u32)sub_2F4BA4(fr + 0xe8);
    *G<float>(fr + 0x40) = f23;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = -100.0f;
    t82 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x40, fr + 0x10);
    t83 = (u32)sub_307DD0(fr + 0xe8, fr + 0x10);
    t84 = (u32)sub_3091B4(fr + 0xe8, 0, 0, 0, f27);
    t85 = (u32)sub_303FB4(0x76, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t87 = (u32)sub_2E8DB8(r4 + 0xac, 3, 0, 0, 30.0f, 0.20000000298023224f);
    t88 = (u32)sub_2EE858(r4 + 0xac, 0, 0, 0, 0.0f, 0.0f);
    t89 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t91 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 1, f26, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t93 = (u32)sub_3085D8(r4 + 0x2c, 2, 0, 1, f26, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t95 = (u32)sub_3085D8(r4 + 0x48, 2, 0, 1, f26, 0.0f, *G<u32>(fr + 0));
    t97 = (u32)sub_2EA104(0, 0, 0, 0, f28, 0.0f, 0, 0, 0.0f, 0.0f);
    t98 = (u32)sub_2F9844(r4 + 0x10, 0x24, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t99 = (u32)sub_2FE418(r4 + 0x10, 4, 0, 0, f16);
    t100 = (u32)sub_2F9844(r4 + 0x2c, 0x24, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t101 = (u32)sub_2FE418(r4 + 0x2c, 4, 0, 0, f16);
    t102 = (u32)sub_2F9844(r4 + 0x48, 0x24, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t103 = (u32)sub_2FE418(r4 + 0x48, 4, 0, 0, f16);
    t104 = (u32)sub_2E8DB8(r4 + 0xac, 0xa, 0, 0, 30.0f, 0.20000000298023224f);
    t105 = (u32)sub_2EE858(r4 + 0xac, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t106 = (u32)sub_3064A4(r4 + 0x10, 0, 0, 0, f16, f28, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t107 = (u32)sub_3064A4(r4 + 0x2c, 0, 0, 0, f16, f28, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t108 = (u32)sub_3064A4(r4 + 0x48, 0, 0, 0, f16, f28, *G<u32>(fr + 0));
    t109 = (u32)sub_2F9844(r4 + 0x10, 0x36, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t110 = (u32)sub_2FE418(r4 + 0x10, 6, 0, 0, f16);
    t111 = (u32)sub_2F9844(r4 + 0x2c, 0x36, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t112 = (u32)sub_2FE418(r4 + 0x2c, 6, 0, 0, f16);
    t113 = (u32)sub_2F9844(r4 + 0x48, 0x36, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t114 = (u32)sub_2FE418(r4 + 0x48, 6, 0, 0, f16);
    t116 = (u32)sub_2F0248(0x1b, 0, 0, 0, *G<float>(0x49f580), f19, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f16;
    r0 = fr + 0x1c;
    r1 = fr + 0x10;
    r2 = fr + 0x130;
    r3 = 0;
    r14 = 0;
    f22 = 0.20000000298023224f;
    r6 = 1;
    f25 = -100.0f;
    f23 = 30.0f;
    r5 = 6;
    goto L_1ab4bc;
L_1ab4bc:
    *G<float>(fr + 0x18) = f16;
    t117 = (u32)sub_31B9F4(r0, r1, r2);
    t118 = (u32)sub_30921C(r4 + 0x64, 0x44, 0, r3, f19, f16, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t121 = (u32)sub_2F4C20(r4 + 0x64, fr + 0x130, 0, 0, f16, f16, *G<u32>(fr + 0));
    *G<float>(fr + 0x40) = f17;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f25;
    t122 = (u32)sub_31B9F4(fr + 0x130, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = 0;
    t123 = (u32)sub_2F4C20(fr + 0xe8, fr + 0x10, 0, 0, f16, f16, *G<u32>(fr + 0));
    t124 = (u32)sub_30921C(r4 + 0x7c, 0x44, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x40) = f17;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f17;
    t127 = (u32)sub_31B9F4(fr + 0x130, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = 0;
    t128 = (u32)sub_2F4C20(r4 + 0x7c, fr + 0x10, 0, 0, f16, f16, *G<u32>(fr + 0));
    t129 = (u32)sub_30921C(r4 + 0x94, 0x44, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x40) = f21;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f16;
    t132 = (u32)sub_31B9F4(fr + 0x130, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = 0;
    t133 = (u32)sub_2F4C20(r4 + 0x94, fr + 0x10, 0, 0, f16, f16, *G<u32>(fr + 0));
    t134 = (u32)sub_2F4BA4(r4 + 0x64);
    t135 = (u32)sub_2F4BA4(fr + 0xe8);
    t136 = (u32)sub_30921C(r4 + 0x64, 0x41, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t139 = (u32)sub_30921C(fr + 0xe8, 0x41, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t142 = (u32)sub_30921C(r4 + 0x7c, 0x41, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t145 = (u32)sub_30921C(r4 + 0x94, 0x41, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t148 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t149 = (u32)sub_307DC4(r4 + 0xac);
    *G<u32>(fr + 0x13c) = *G<u32>(t149);
    *G<u32>(fr + 0x140) = *G<u32>(t149 + 4);
    *G<u32>(fr + 0x144) = *G<u32>(t149 + 8);
    t153 = (u32)sub_307DB8(r4 + 0xac);
    *G<u32>(fr + 0x148) = *G<u32>(t153);
    *G<u32>(fr + 0x14c) = *G<u32>(t153 + 4);
    *G<u32>(fr + 0x150) = *G<u32>(t153 + 8);
    t157 = (u32)sub_309330(r4 + 0x64);
    *G<u32>(fr + 0x13c) = *G<u32>(t157);
    t159 = (u32)sub_309330(r4 + 0x64);
    *G<u32>(fr + 0x148) = *G<u32>(t159);
    t161 = (u32)sub_303CA0(r4 + 0xac, fr + 0x13c, fr + 0x148, 3, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t162 = (u32)sub_2EE858(r4 + 0xac, 0, 0, 0, 0.0f, 0.0f);
    t163 = (u32)sub_2FD338(0x1c26, 0, 0, 0, f22, 0.0f);
    *G<u32>(fr + 0) = r6;
    t164 = (u32)sub_3064A4(r4 + 0x64, 0, 0, 0, 3.1415927410125732f, f26, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t165 = (u32)sub_3064A4(fr + 0xe8, 0, 0, 0, 3.1415927410125732f, f26, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t166 = (u32)sub_3064A4(r4 + 0x7c, 0, 0, 0, 3.1415927410125732f, f26, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t167 = (u32)sub_3064A4(r4 + 0x94, 0, 0, 0, 3.1415927410125732f, f26, *G<u32>(fr + 0));
    t168 = (u32)sub_303F58(2, 0, 0, 0, 3.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t169 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t170 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    t171 = (u32)sub_307B84(fr + 0x4c, 0, 1);
    t172 = (u32)sub_2EEA3C(fr + 0x4c, 0, 0, 0);
    t173 = (u32)sub_307DC4(fr + 0x4c);
    t174 = *G<u32>(t173);
    *G<u32>(fr + 0x11c) = t174;
    *G<u32>(fr + 0x120) = *G<u32>(t173 + 4);
    t176 = *G<float>(t173 + 8);
    *G<float>(fr + 0x124) = t176;
    *G<float>(fr + 0x120) = 5000.0f;
    *G<u32>(fr + 0x30) = t174;
    *G<float>(fr + 0x34) = 5100.0f;
    *G<float>(fr + 0x38) = t176 - f19;
    t177 = (u32)sub_304378(fr + 0x4c, fr + 0x11c, fr + 0x30, 0x5b8c20);
    t179 = (u32)sub_2E8D3C(0, 0, 0);
    t180 = (u32)sub_303EEC(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t181 = (u32)sub_2FD338(0x1c27, 0, 0, 0, f22, 0.0f);
    t182 = (u32)sub_303F58(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t183 = (u32)sub_2E8C60();
    t184 = (u32)sub_2E8BFC(fr + 0x4c, 0, 0, 0, f16);
    *G<u16>(fr + 0x28) = 0;
    t187 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(r4 + 0x98) + 0x10), 0x1aba54, fr + 0x28, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t188 = xr.r1;
    r14 = 0;
    r0 = t187;
    r2 = 0;
    r1 = t188;
    r3 = 0;
    r7 = 0;
    f21 = 0.5f;
    f27 = 0.30000001192092896f;
    f23 = 3.0f;
    if (t187 != 0) {
        t189 = *G<u32>(r4 + 0x14);
        t190 = *G<u32>(r4 + 0x98);
        t191 = *G<u32>(t189 + 0x10);
        t192 = *G<u32>(t190 + 0x10);
        t194 = (u32)sub_2F9D0C(t192, t191, 1, *G<u16>(fr + 0x28));
        r0 = t194;
        r5 = t189;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u16>(fr + 0x2c) = r7;
    t197 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(fr + 0xec) + 0x10), 0x1aba54, fr + 0x2c, r3, f0, f1, 0, 0, f2, f3);
    t198 = xr.r1;
    r0 = t197;
    r2 = 0;
    r1 = t198;
    r3 = 0;
    r14 = 0;
    if (t197 != 0) {
        t199 = *G<u32>(r4 + 0x30);
        t200 = *G<u32>(fr + 0xec);
        t201 = *G<u32>(t199 + 0x10);
        t202 = *G<u32>(t200 + 0x10);
        t204 = (u32)sub_2F9D0C(t202, t201, 1, *G<u16>(fr + 0x2c));
        r0 = t204;
        r5 = t199;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u16>(fr + 0x3c) = r7;
    t207 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(r4 + 0x80) + 0x10), 0x1aba54, fr + 0x3c, r3, f0, f1, 0, 0, f2, f3);
    t208 = xr.r1;
    r0 = t207;
    r2 = 0;
    r1 = t208;
    r3 = 0;
    r14 = 0;
    if (t207 != 0) {
        t209 = *G<u32>(r4 + 0x4c);
        t210 = *G<u32>(r4 + 0x80);
        t211 = *G<u32>(t209 + 0x10);
        t212 = *G<u32>(t210 + 0x10);
        t214 = (u32)sub_2F9D0C(t212, t211, 1, *G<u16>(fr + 0x3c));
        r0 = t214;
        r5 = t209;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x40) = f17;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f16;
    t215 = (u32)sub_31B9F4(fr + 0x130, fr + 0x40, fr + 0x10);
    t216 = (u32)sub_307DD0(r4 + 0x64, fr + 0x10);
    *G<float>(fr + 0x40) = f16;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f25;
    t217 = (u32)sub_31B9F4(fr + 0x130, fr + 0x40, fr + 0x10);
    t218 = (u32)sub_307DD0(fr + 0xe8, fr + 0x10);
    *G<float>(fr + 0x40) = f16;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f17;
    t219 = (u32)sub_31B9F4(fr + 0x130, fr + 0x40, fr + 0x10);
    t220 = (u32)sub_307DD0(r4 + 0x7c, fr + 0x10);
    *G<float>(fr + 0x40) = f25;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f16;
    t221 = (u32)sub_31B9F4(fr + 0x130, fr + 0x40, fr + 0x10);
    t222 = (u32)sub_307DD0(r4 + 0x94, fr + 0x10);
    t224 = (u32)sub_2E8A98(*G<u32>(fr + 0xec), 0, 0, 0, f16);
    t226 = (u32)sub_318A78(*G<u32>(fr + 0xec), 0x1aba5c, 0, 0, f19, f16, 0, 0, 0.0f, f3);
    t227 = xr.r1;
    t228 = xr.s1;
    r2 = 0;
    r0 = r4 + 0x7c;
    r1 = t227;
    r14 = 0;
    f1 = t228;
    r3 = 0;
    goto L_1aba64;
L_1aba64:
    t230 = (u32)sub_2E8A98(*G<u32>(r0 + 4), 0, 0, 0, f16);
    t232 = (u32)sub_318A78(*G<u32>(r4 + 0x80), 0x1aba5c, 0, r3, f19, f16, 0, 0, f2, f3);
    t236 = (u32)sub_2E8A98(*G<u32>(r4 + 0x98), 0, 0, 0, f16);
    t238 = (u32)sub_318A78(*G<u32>(r4 + 0x98), 0x1aba5c, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t241 = (u32)sub_2F9844(r4 + 0x10, 0x22, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t242 = (u32)sub_2FE418(r4 + 0x10, 5, 0, 0, f16);
    t243 = (u32)sub_2F9844(r4 + 0x2c, 0x22, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t244 = (u32)sub_2FE418(r4 + 0x2c, 5, 0, 0, f16);
    t245 = (u32)sub_2F9844(r4 + 0x48, 0x22, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t246 = (u32)sub_2FE418(r4 + 0x48, 5, 0, 0, f16);
    t247 = (u32)sub_308CEC(r4 + 0x10, 0);
    t248 = (u32)sub_308C28(r4 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t250 = (u32)sub_2D5C7C(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t251 = (u32)sub_308CEC(r4 + 0x2c, 0);
    t252 = (u32)sub_308C28(r4 + 0x2c, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t254 = (u32)sub_2D5C7C(r4 + 0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t255 = (u32)sub_308CEC(r4 + 0x48, 0);
    t256 = (u32)sub_308C28(r4 + 0x48, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t258 = (u32)sub_2D5C7C(r4 + 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t259 = (u32)sub_3091B4(fr + 0xe8, 0, 0, 0, 1.3962633609771729f);
    t260 = (u32)sub_3091B4(r4 + 0x7c, 0, 0, 0, 1.3962633609771729f);
    t261 = (u32)sub_3091B4(r4 + 0x94, 0, 0, 0, 1.3962633609771729f);
    t262 = (u32)sub_3091B4(r4 + 0x64, 0, 0, 0, 1.3962633609771729f);
    *G<float>(fr + 0x10) = 90.0f;
    *G<float>(fr + 0x14) = 90.0f;
    *G<float>(fr + 0x18) = f16;
    t263 = (u32)sub_3150CC(r4 + 0x2c, fr + 0x10, 0, 0);
    *G<float>(fr + 0x10) = 90.0f;
    *G<float>(fr + 0x14) = 90.0f;
    *G<float>(fr + 0x18) = f16;
    t264 = (u32)sub_3150CC(r4 + 0x48, fr + 0x10, 0, 0);
    *G<float>(fr + 0x10) = 90.0f;
    *G<float>(fr + 0x14) = 90.0f;
    *G<float>(fr + 0x18) = f16;
    t265 = (u32)sub_3150CC(r4 + 0x10, fr + 0x10, 0, 0);
    t266 = (u32)sub_3084E0();
    r0 = t266;
    r14 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r5 = 0;
    f17 = 90.0f;
    if (t266 > 0) {
    L_1abc4c:
        t267 = (u32)sub_2F086C(r5);
        t268 = (u32)sub_2FE420(t267, 6, 0, 0, f16);
        t269 = (u32)sub_3084E0();
        cnd_1abc4c = t269 > ((r5 + 1) & 0xff);
        r0 = t269;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1abc4c) goto L_1abc4c;
    }
    t270 = (u32)sub_303EEC(2, 0, 0, 0, 2.0f, f1, 0, 0, f2, f3);
    t271 = (u32)sub_2EEF20(0, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t272 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    t273 = (u32)sub_30921C(fr + 0xe8, 0x44, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = f18;
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f16;
    t276 = (u32)sub_309330(fr + 0xe8);
    t277 = (u32)sub_31B9F4(t276, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r7;
    t278 = (u32)sub_2F4C20(fr + 0xe8, fr + 0x10, 0, 0, f16, f16, *G<u32>(fr + 0));
    t279 = (u32)sub_309330(r4 + 0x7c);
    t280 = (u32)sub_31B9F4(t279, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r7;
    t281 = (u32)sub_2F4C20(r4 + 0x7c, fr + 0x10, 0, 0, f16, f16, *G<u32>(fr + 0));
    t282 = (u32)sub_309330(r4 + 0x94);
    t283 = (u32)sub_31B9F4(t282, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r7;
    t284 = (u32)sub_2F4C20(r4 + 0x94, fr + 0x10, 0, 0, f16, f16, *G<u32>(fr + 0));
    t285 = (u32)sub_309330(r4 + 0x64);
    t286 = (u32)sub_31B9F4(t285, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r7;
    t287 = (u32)sub_2F4C20(r4 + 0x64, fr + 0x10, 0, 0, f16, f16, *G<u32>(fr + 0));
    t288 = (u32)sub_309330(r4 + 0x2c);
    t289 = (u32)sub_31B9F4(t288, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r7;
    t290 = (u32)sub_2F4C20(r4 + 0x2c, fr + 0x10, 0, 0, f16, f16, *G<u32>(fr + 0));
    t291 = (u32)sub_309330(r4 + 0x48);
    t292 = (u32)sub_31B9F4(t291, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r7;
    t293 = (u32)sub_2F4C20(r4 + 0x48, fr + 0x10, 0, 0, f16, f16, *G<u32>(fr + 0));
    t294 = (u32)sub_309330(r4 + 0x10);
    t295 = (u32)sub_31B9F4(t294, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r7;
    t296 = (u32)sub_2F4C20(r4 + 0x10, fr + 0x10, 0, 0, f16, f16, *G<u32>(fr + 0));
    t297 = (u32)sub_2F5220(0, 0, 0, 0, 0.6000000238418579f);
    t298 = (u32)sub_303F58(2, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
    t299 = (u32)sub_2ED878(0, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t300 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t302 = (u32)sub_308C28(r4 + 0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t304 = (u32)sub_308C28(r4 + 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t306 = (u32)sub_308C28(r4 + 0x64, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t308 = (u32)sub_308C28(r4 + 0x94, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t310 = (u32)sub_308C28(r4 + 0x7c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t312 = (u32)sub_308C28(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t315 = (u32)sub_2EEF84(*G<u32>(fr + 0xec), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t317 = (u32)sub_2EEF84(*G<u32>(r4 + 0x80), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t319 = (u32)sub_2EEF84(*G<u32>(r4 + 0x98), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t321 = (u32)sub_2EEF84(*G<u32>(r4 + 0x68), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t322 = (u32)sub_308D84(0xa, 0, 0, 0, 0.0f);
    t323 = (u32)sub_2ED068(r4 + 0x7c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t324 = (u32)sub_2ED068(r4 + 0x94, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t325 = (u32)sub_2ED068(r4 + 0x64, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t326 = (u32)sub_308D84(4, 0, 0, 0, 0.0f);
    t327 = (u32)sub_308D84(5, 0, 0, 0, 0.0f);
    t328 = (u32)sub_308D84(6, 0, 0, 0, 0.0f);
    t329 = (u32)sub_2EA104(0, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t330 = (u32)sub_304448(r4 + 0xac);
    r0 = t330;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0x10;
    f17 = 1.5f;
    goto L_1abfac;
L_1abfac:
    *G<float>(fr + 0x40) = f16;
    *G<float>(fr + 0x44) = f20;
    *G<float>(fr + 0x48) = f24;
    t331 = (u32)sub_31B9F4(fr + 0x154, fr + 0x40, fr + 0x10);
    t332 = (u32)sub_304378(r4 + 0xac, fr + 0x10, fr + 0x154, 0x5b8c20);
    t334 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    t335 = (u32)sub_303EEC(2, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
    t336 = (u32)sub_2EEF20(0, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t337 = (u32)sub_2EE8C4(r4 + 0xac, 0, 0, 0, 900.0f, f19);
    t338 = (u32)sub_2EE858(r4 + 0xac, 0, 0, 0, 0.0f, 0.0f);
    t339 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    t340 = (u32)sub_2EEFC8(0xf, 0, 0, 1, f19, f16, 0, 0, 0.0f, 0.0f);
    t341 = (u32)sub_2F9778(fr + 0x100, 0x3e);
    t342 = (u32)sub_2F5220(0, 0, 0, 0, f22);
    t343 = (u32)sub_2EEFC8(0x10, 0, 0, 1, f19, f16, 0, 0, 0.0f, 0.0f);
    t344 = (u32)sub_2F9844(fr + 0x100, 1, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t345 = (u32)sub_3084E0();
    r2 = 0;
    r0 = t345;
    r1 = 0;
    r14 = 0;
    r3 = 0;
    r5 = 0;
    if (t345 > 0) {
    L_1ac0ac:
        t346 = (u32)sub_2F086C(r5);
        t347 = (u32)sub_2FE420(t346, 3, 0, 0, f16);
        t348 = (u32)sub_3084E0();
        cnd_1ac0ac = t348 > ((r5 + 1) & 0xff);
        r0 = t348;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1ac0ac) goto L_1ac0ac;
    }
    t349 = (u32)sub_2EE83C(fr + 0x100, 1, 0, 0, f27, 0.0f, 0, 0, f2);
    *G<u32>(fr + 0) = r6;
    t350 = (u32)sub_3064A4(fr + 0x100, 0, 0, 0, f16, f21, *G<u32>(fr + 0));
    t351 = (u32)sub_2F4BA4(fr + 0x100);
    t352 = (u32)sub_2F9844(fr + 0x100, 0x22, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t353 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t354 = (u32)sub_2FDE20(0x1c28, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t355 = (u32)sub_2FE418(fr + 0x100, 2, 0, 0, f16);
    t356 = (u32)sub_2E6794(fr + 0x100, 1, 0, 0, 0.0f);
    t357 = (u32)sub_2F9844(fr + 0x100, 0x15, 1, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t358 = (u32)sub_2FDDF0(0x1c29, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t360 = (u32)sub_2F0248(0xa, 0, 0, 0, *G<float>(0x49f580), f19, 0, 0, 0.0f, 0.0f);
    t361 = (u32)sub_2E66CC(fr + 0x100);
    t362 = (u32)sub_2EEFC8(1, 1, 0, 1, f19, f16, 0, 0, 0.0f, 0.0f);
    t363 = (u32)sub_2EE83C(fr + 0x100, 0, 0, 0, f27, 0.0f, 0, 0, 0.0f);
    t364 = (u32)sub_2EDBA8(r4 + 0xac, 0, 0, 0, f19);
    t365 = (u32)sub_2EE858(r4 + 0xac, 0, 0, 0, 0.0f, 0.0f);
    t366 = (u32)sub_2EE344(r4 + 0xac);
    t367 = (u32)sub_2EEFB4(1);
    t369 = (u32)sub_3049F8(0x19, 0);
    t370 = (u32)sub_2EE220(fr + 0x4c, 0, 0, 0, 0.0f, 0.0f);
    t371 = (u32)sub_309284(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t373 = (u32)sub_30804C(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t373;
}

// 0x1ac278: machine-generated draft
// not decompiled yet: sub_2ED2EC, sub_30A1B4
GFUNC(0x1ac278, u32, sub_1AC278, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_30A1B4(3, 2);
    return sub_2ED2EC(0x13, 3);
}

// 0x1ac298: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x1ac298, u32, sub_1AC298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4c8094;
    t1 = (u32)sub_2EE220(r0 + 0xac, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_30804C(t6 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_30804C(t8 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_30804C(t10 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t12 - 0x10, 0, 0, 0);
}

// 0x1ac2e8: machine-generated draft
GFUNC(0x1ac2e8, u32, sub_1AC2E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1ac308{};
    t1 = *G<u32>(r0 + 0xc);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0xdd); }
    r1 = ((t1 != 0) ? t2 : t1);
    if ((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) goto L_1ac31c;
    t3 = *G<u8>(r0 + 0xdc);
    r1 = t3;
    if (t3 == 1) goto L_1ac320;
    if (r1 == 2) { t4 = *G<u32>(r0 + 0xb8); }
    cnd_1ac308 = (r1 != 2) || (((r1 == 2) ? t4 : r1) != 0);
    r1 = ((r1 == 2) ? t4 : r1);
    if (cnd_1ac308) goto L_1ac31c;
L_1ac318:
    *G<u8>(r0 + 0xdc) = r1;
L_1ac31c:
    return r0;
L_1ac320:
    t5 = *G<u32>(r0 + 0xb8);
    r1 = ((t5 == 0) ? 2 : t5);
    if (t5 != 0) goto L_1ac31c;
    goto L_1ac318;
}

// 0x1ac334: machine-generated draft
// not decompiled yet: sub_3209F0, sub_321AB0, sub_322B24

// 0x1ac37c: machine-generated draft
// not decompiled yet: sub_17E9D8, sub_2D93B8, sub_2D987C, sub_2D9914, sub_2E88E0, sub_2E9750, sub_2E9824, sub_2F072C, sub_2F7DC4, sub_3175E4, sub_31B9F4, sub_320C24
GFUNC(0x1ac37c, u32, sub_1AC37C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t16{}, t17{}, t18{}, t2{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t35{}, t37{}, t39{}, t4{}, t40{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t64{}, t65{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t8{};
    float t12{}, t13{}, t14{}, t15{}, t19{}, t20{}, t21{}, t29{}, t31{}, t32{}, t33{}, t41{}, t63{}, t66{};
    bool cnd_1ac5ec{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = (u32)sub_17E9D8();
    if (t1 != 0) { *G<u8>(r0 + 0x3c0) = 0; }
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 8) = 0xeff69800;
        *G<u32>(fr + 0xc) = 0x1ac6e8;
        *G<u32>(fr + 0x10) = 0;
        *G<u16>(fr + 0x14) = 0;
        *G<u8>(fr + 0x16) = 0;
        *G<u8>(fr + 0x18) = 0;
        *G<u8>(fr + 0x17) = 6;
        *G<u8>(fr + 0x19) = 1;
        t2 = (u32)sub_2E88E0(r6, fr + 8, 0, 1);
        *G<u32>(r6 + 0x35c) = t2;
        t3 = *G<u32>(t2 + 8);
        r8 = 0xeff69800;
        r1 = t3;
        r0 = t2;
        r9 = 0x1ac6e8;
        r10 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u16>(r1 + 4);
            *G<u16>(r1 + 4) = t4 & 0xfffffffe;
            r2 = t4 & 0xfffffffe;
        }
        t5 = *G<u32>(r0 + 0xc);
        r0 = t5;
        if (t5 != 0) {
            t6 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t6 & 0xfffffffe;
            r1 = t6 & 0xfffffffe;
        }
        r10 = 0x540af8;
        f18 = 40.0f;
        f21 = 20.0f;
        f22 = -0.5f;
        f19 = 0.0f;
        r4 = 0;
    L_1ac428:
        t7 = *G<u32>(r6 + 0x35c);
        t8 = *G<u32>(0x520398 + (r4 << 2));
        t10 = (u32)sub_2E9824(*G<u32>(t7 + 4), t8, 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = xr.s2;
        t13 = xr.s3;
        t14 = *G<float>(t10 + 0x48);
        t15 = *G<float>(t10 + 0x4c);
        t16 = (u32)(u16)(u32)(s32)(s16)ftos(((float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t14) | (ftos(t15) << 0x10)) + f18)) | ((u32)(u16)ftos(t14) | (ftos(t15) << 0x10));
        *G<float>(t10 + 0x48) = (float)(s32)(u32)(s32)(s16)ftos(((float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t14) | (ftos(t15) << 0x10)) + f18));
        *G<float>(t10 + 0x4c) = (float)(s32)(u32)((s32)t16 >> 0x10);
        t17 = *G<u32>(t7 + 4);
        t18 = *G<u8>(t17 + 0x1cf);
        *G<u8>(t17 + 0x1cf) = t18 | 4;
        r0 = t17;
        r5 = t7;
        r1 = t18 | 4;
        r2 = t16;
        r3 = 0;
        r14 = 0;
        f0 = (float)(s32)(u32)((s32)t16 >> 0x10);
        f1 = u2f(ftos(t14));
        f2 = t12;
        f3 = t13;
        r8 = t10;
        r7 = (u32)(u16)ftos(t14) | (ftos(t15) << 0x10);
        if (r4 != 0) goto L_1ac5ec;
        t19 = *G<float>(r8 + 0x30);
        t20 = *G<float>(r8 + 0x28);
        t21 = *G<float>(r8 + 0x2c);
        t23 = (u32)sub_3175E4(0, 0);
        t25 = *G<u8>(*G<u32>(r5 + 4) + 0x1ce);
        r0 = (u32)((s32)(u32)((s32)t23 >> 0x10) >> 1);
        f20 = t19;
        r1 = t25;
        f16 = t20;
        f17 = t21;
        r2 = 0;
        r14 = 0;
        r11 = (u32)((s32)t23 >> 0x10);
        r9 = (u32)((s32)(u32)(s32)(s16)t23 >> 1);
        if (t25 == 0) goto L_1ac734;
        t27 = (u32)sub_3175E4(0, 1);
        t28 = *G<u32>(r5 + 4);
        t29 = *G<float>(t28 + 0xdc);
        r0 = r11 + (u32)((s32)t27 >> 0x11);
        r1 = t28;
        r2 = 0;
        r14 = 0;
        f0 = f16 + (float)(s32)r9;
        f1 = (f17 - t29) - (float)(s32)(r11 + (u32)((s32)t27 >> 0x11));
        f2 = f17 - t29;
    L_1ac524:
        *G<float>(fr + 0x70) = f20;
        *G<float>(fr + 0x5c) = f21;
        *G<float>(fr + 0x60) = f19;
        *G<float>(fr + 0x64) = f22;
        *G<float>(fr + 0x68) = f0;
        *G<float>(fr + 0x6c) = -f1;
        t30 = (u32)sub_31B9F4(fr + 0x68, fr + 0x5c, fr + 0x44);
        t31 = *G<float>(fr + 0x4c);
        t32 = *G<float>(fr + 0x44);
        t33 = *G<float>(fr + 0x48);
        t35 = (u32)sub_3175E4(0, 0);
        t37 = *G<u8>(*G<u32>(r5 + 4) + 0x1ce);
        r3 = fr + 0x68;
        r2 = (u32)(s32)(s16)t35;
        r0 = (u32)((s32)(u32)((s32)t35 >> 0x10) >> 1);
        r1 = t37;
        r14 = 0;
        f20 = t31;
        f16 = t32;
        f17 = t33;
        r11 = (u32)((s32)t35 >> 0x10);
        r9 = (u32)((s32)(u32)(s32)(s16)t35 >> 1);
        if (t37 == 0) goto L_1ac750;
        t39 = (u32)sub_3175E4(0, 1);
        t40 = *G<u32>(r5 + 4);
        t41 = *G<float>(t40 + 0xdc);
        r0 = r11 + (u32)((s32)t39 >> 0x11);
        r1 = t40;
        r2 = 0;
        r14 = 0;
        f2 = (float)(s32)(r11 + (u32)((s32)t39 >> 0x11));
        f0 = f16 - (float)(s32)r9;
        f1 = (-f17 + (float)(s32)(r11 + (u32)((s32)t39 >> 0x11))) + t41;
        f3 = t41;
    L_1ac5c4:
        *G<float>(r8 + 0x30) = f20;
        *G<float>(r8 + 0x28) = f0;
        *G<float>(r8 + 0x2c) = f1;
        *G<u8>(r8 + 0xb7) = *G<u8>(r8 + 0xb7) & 0xcf;
        t43 = *G<u32>(r5 + 4);
        t44 = *G<u8>(t43 + 0x1cf);
        *G<u8>(t43 + 0x1cf) = t44 | 4;
        r0 = t43;
        r1 = t44 | 4;
    L_1ac5ec:
        cnd_1ac5ec = (r4 + 1) < 4;
        r4 = r4 + 1;
        if (cnd_1ac5ec) goto L_1ac428;
        *G<u32>(fr + 0) = 1;
        t46 = (u32)sub_2D9914(*G<u32>(r6 + 0x35c), 0x1ac710, 0x1ac70c, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(r6 + 0x360) = t46;
        *G<u32>(fr + 0) = 1;
        t48 = (u32)sub_2D9914(*G<u32>(r6 + 0x35c), 0x1ac71c, 0x1ac70c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        *G<u32>(r6 + 0x364) = t48;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t49 = (u32)sub_2D93B8(r6, 0, 0x1bfc, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t50 = (u32)sub_320C24(0x10, 0, 0, 0);
        t51 = xr.r1;
        r5 = 1;
        r0 = t50;
        r3 = 0;
        r2 = 0;
        r1 = t51;
        r14 = 0;
        r4 = 0;
        if (t50 == 0) goto L_1ac774;
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x49afac;
        *G<u32>(r0 + 0xc) = r6;
        t53 = *G<u8>(r0 + 8);
        *G<u8>(r0 + 8) = t53 | 1;
        t54 = *G<u32>(r6 + 0x318);
        if (t54 == 0) { *G<u32>(r0 + 4) = r4; }
        r1 = t53 | 1;
        r2 = t54;
        if (t54 == 0) goto L_1ac770;
        if (r2 == r0) goto L_1ac774;
        t55 = *G<u32>(r2 + 4);
        r1 = t55;
        if (t55 != 0) {
        L_1ac6b8:
            if (r1 == r0) goto L_1ac774;
            t56 = *G<u32>(r1 + 4);
            r2 = r1;
            r1 = t56;
            if (t56 != 0) goto L_1ac6b8;
        }
        *G<u32>(r0 + 4) = r4;
        if (r2 != 0) { *G<u32>(r2 + 4) = r0; }
        if (r2 != 0) goto L_1ac774;
        goto L_1ac770;
    L_1ac734:
        f1 = f17 - (float)(s32)r0;
        f0 = f16 + (float)(s32)r9;
        goto L_1ac524;
    L_1ac750:
        f0 = f16 - (float)(s32)r9;
        f2 = (float)(s32)r0;
        f1 = -f17 + (float)(s32)r0;
        goto L_1ac5c4;
    L_1ac770:
        *G<u32>(r6 + 0x318) = r0;
    L_1ac774:
        t57 = *G<u32>(r6 + 0x35c);
        t58 = *G<u32>(0x520398);
        *G<u32>(r6 + 0x3b0) = t57;
        t60 = (u32)sub_2E9824(*G<u32>(t57 + 4), t58, 0, 0, f0, f1, 0, 0, f2, f3);
        t63 = xr.s3;
        *G<u32>(r6 + 0x3b4) = t60;
        t64 = (u32)sub_2E9750(fr + 0x38, r6 + 0x3a8);
        t65 = xr.r1;
        t66 = *G<float>(fr + 0x38);
        *G<float>(r6 + 0x3b8) = t66 - 240.0f;
        *G<float>(r6 + 0x3bc) = t66;
        *G<float>(r6 + 0x380) = t66 - 240.0f;
        t67 = *G<u8>(r6 + 0x3c1);
        r1 = t65;
        r0 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t66 - 240.0f;
        f1 = t66;
        f3 = t63;
        if (t67 == 0) goto L_1ac814;
        t69 = (u32)sub_2F072C();
        r4 = 0x530640;
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t69 == 0) goto L_1ac814;
        t71 = (u32)sub_2F7DC4(0, 0x11f, 1);
        t72 = xr.r1;
        r0 = t71;
        r1 = t72;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t71 == 0) goto L_1ac814;
        t73 = (u32)sub_2D987C(r6);
        r0 = t73;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_1ac814:
    *G<u8>(r6 + 0x3c0) = r5;
    *G<u32>(r6 + 0x388) = r5;
    *G<u32>(r6 + 0x38c) = *G<u32>(r6 + 0x380);
    *G<u32>(r6 + 0x390) = *G<u32>(r6 + 0x3b8);
    *G<float>(r6 + 0x3a0) = f19;
    *G<float>(r6 + 0x398) = 0.20000000298023224f;
    *G<float>(r6 + 0x39c) = f19;
    *G<u8>(r6 + 0x3a4) = 2;
    *G<u32>(r6 + 0x394) = r6 + 0x380;
    *G<u8>(r6 + 0x3a5) = 0;
    return r0;
}

// 0x1ac874: machine-generated draft
// not decompiled yet: sub_2D93B8, sub_2D987C, sub_2E1BD4, sub_2E9750, sub_2F06E0, sub_2F072C, sub_2F7DC4, sub_3175E4
GFUNC(0x1ac874, u32, sub_1AC874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t14{}, t17{}, t18{}, t2{}, t22{}, t24{}, t26{}, t27{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t41{}, t42{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t63{}, t65{}, t66{}, t7{}, t8{}, t9{};
    float sv_1ac99c_f1{}, t10{}, t11{}, t12{}, t16{}, t19{}, t20{}, t28{}, t3{}, t4{}, t43{}, t44{}, t45{}, t46{}, t6{};
    bool cnd_1ac8a8{}, cnd_1acc74{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(t1 + 0x388);
    r0 = t1 + 0x380;
    r4 = t1;
    r2 = 0;
    r9 = 1;
    r1 = t2;
    f16 = 0.0f;
    if (t2 == 0) goto L_1acb24;
    t3 = *G<float>(r0 + 0x1c);
    *G<float>(r0 + 0x1c) = t3 + f0;
    cnd_1ac8a8 = f16 > (t3 + f0);
    f1 = ((f16 > (t3 + f0)) ? f16 : t3);
    f2 = 1.0f;
    f0 = t3 + f0;
    if (!(cnd_1ac8a8)) {
        t4 = *G<float>(r0 + 0x18);
        f3 = t4;
        f1 = f0 / t4;
        r1 = f2u((f0 / t4));
        if ((s32)f2u((f0 / t4)) >= (s32)0x3f800000) {
            t5 = *G<u8>(r0 + 0x25);
            r1 = t5;
            if (t5 == 0) goto L_1ac934;
            t6 = *G<float>(r0 + 0x20);
            *G<float>(r0 + 0x1c) = f0 - (f3 - t6);
            f4 = t6;
            f1 = f1 - f2;
            f0 = f0 - (f3 - t6);
            f3 = f3 - t6;
        }
    }
    t7 = *G<u8>(r0 + 0x24);
    r1 = t7;
    switch (t7) {
        case 0: goto L_1aca48;
        case 1: goto L_1ac948;
        case 2: goto L_1ac958;
        case 3: goto L_1ac97c;
        case 4: goto L_1ac950;
        case 5: goto L_1ac968;
        case 6: goto L_1ac9bc;
        case 7: goto L_1aca08;
        case 8: goto L_1aca18;
        case 9: goto L_1aca30;
    }
    goto L_1aca68;
L_1ac934:
    t8 = *G<u32>(r0 + 0x10);
    t9 = *G<u32>(r0 + 0x14);
    *G<u32>(t9) = t8;
    *G<u32>(r0 + 8) = r2;
    r1 = t8;
    r3 = t9;
    goto L_1acb24;
L_1ac948:
    f1 = f1 * f1;
    goto L_1aca48;
L_1ac950:
    f0 = f1 * f1;
    goto L_1aca10;
L_1ac958:
    f0 = f1 - f2;
    f1 = f2 - (f1 - f2) * (f1 - f2);
    goto L_1aca48;
L_1ac968:
    f0 = f1 - f2;
    f3 = (f1 - f2) * (f1 - f2);
    f1 = f2 + ((f1 - f2) * (f1 - f2)) * (f1 - f2);
    goto L_1aca48;
L_1ac97c:
    r1 = f2u(f1);
    if ((s32)f2u(f1) < (s32)0x3f000000) {
        f0 = f1 * 2.0f;
        f2 = 0.5f;
        f1 = (f1 * 2.0f) * 0.5f;
        goto L_1ac9dc;
    }
    f3 = 2.0f;
    f0 = 0.5f;
    sv_1ac99c_f1 = 0.5f + (f2 - ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f)) * 0.5f;
    f2 = f2 - ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f);
    f1 = sv_1ac99c_f1;
    goto L_1aca48;
L_1ac9bc:
    r1 = f2u(f1);
    if ((s32)f2u(f1) >= (s32)0x3f000000) goto L_1ac9e4;
    f0 = f1 * 2.0f;
    f2 = 0.5f;
    f1 = ((f1 * 2.0f) * 0.5f) * (f1 * 2.0f);
L_1ac9dc:
    f1 = f1 * f0;
    goto L_1aca48;
L_1ac9e4:
    t10 = f2 + (((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f)) * ((f1 - f2) * 2.0f);
    f3 = ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f);
    f0 = 0.5f;
    f1 = 0.5f + t10 * 0.5f;
    f2 = t10;
    goto L_1aca48;
L_1aca08:
    f0 = (f1 * f1) * f1;
L_1aca10:
    f1 = f0 * f1;
    goto L_1aca48;
L_1aca18:
    f0 = f1 - f2;
    f3 = ((f1 - f2) * (f1 - f2)) * (f1 - f2);
    f1 = f2 - (((f1 - f2) * (f1 - f2)) * (f1 - f2)) * (f1 - f2);
    goto L_1aca48;
L_1aca30:
    f0 = ((f1 - 0.3333333432674408f) * 3.0f) * (f1 - 0.3333333432674408f) - 0.3333333432674408f;
    f3 = 3.0f;
    f2 = f1 - 0.3333333432674408f;
    f1 = ((f1 - 0.3333333432674408f) * 3.0f) * (f1 - 0.3333333432674408f) - 0.3333333432674408f;
L_1aca48:
    t11 = *G<float>(r0 + 0x10);
    t12 = *G<float>(r0 + 0xc);
    t13 = *G<u32>(r0 + 0x14);
    *G<float>(t13) = t12 + ((t11 - t12) * f1);
    *G<u32>(r0 + 8) = r9;
    f2 = t11 - t12;
    f0 = t12 + ((t11 - t12) * f1);
    r1 = t13;
    f1 = (t11 - t12) * f1;
L_1aca68:
    t14 = (u32)sub_2E9750(fr + 0, r4 + 0x3a8);
    t16 = *G<float>(r4 + 0x380);
    *G<float>(fr + 0) = t16;
    t17 = *G<u32>(r4 + 0x3b4);
    t18 = *G<u32>(r4 + 0x3b0);
    t19 = *G<float>(fr + 4);
    t20 = *G<float>(fr + 8);
    t22 = (u32)sub_3175E4(0, 0);
    t24 = *G<u8>(*G<u32>(t18 + 4) + 0x1ce);
    r1 = t24;
    r0 = (u32)((s32)(u32)((s32)t22 >> 0x10) >> 1);
    r2 = (u32)(s32)(s16)t22;
    r14 = 0;
    f17 = t16;
    r10 = 0x540af8;
    r5 = t17;
    r7 = t18;
    f18 = t19;
    f19 = t20;
    r8 = (u32)((s32)t22 >> 0x10);
    r6 = (u32)((s32)(u32)(s32)(s16)t22 >> 1);
    if (t24 == 0) goto L_1accc4;
    t26 = (u32)sub_3175E4(0, 1);
    t27 = *G<u32>(r7 + 4);
    t28 = *G<float>(t27 + 0xdc);
    r0 = t27;
    r1 = r8 + (u32)((s32)(u32)((s32)t26 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)(r8 + (u32)((s32)(u32)((s32)t26 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r8 + (u32)((s32)(u32)((s32)t26 >> 0x10) >> 1))) + t28;
    f3 = t28;
L_1acaf8:
    *G<float>(r5 + 0x30) = f19;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t31 = *G<u32>(*G<u32>(r4 + 0x3b0) + 4);
    t32 = *G<u8>(t31 + 0x1cf);
    *G<u8>(t31 + 0x1cf) = t32 | 4;
    r0 = t31;
    r1 = t32 | 4;
L_1acb24:
    t33 = *G<u8>(r4 + 0x3c0);
    r0 = t33;
    if (t33 != 0) {
        r7 = 0x11f;
        r6 = 0x530640;
        r5 = r4 + 0x300;
        if (r0 == 1) goto L_1acce4;
        if (r0 == 2) {
            t34 = *G<u8>(r5 + 0xc1);
            r0 = t34;
            if (t34 == 0) goto L_1acd40;
            t36 = (u32)sub_2F072C();
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t36 == 0) goto L_1acd40;
            t38 = (u32)sub_2F7DC4(0, r7, 1);
            t39 = xr.r1;
            r0 = t38;
            r2 = 0;
            r1 = t39;
            r3 = 0;
            r14 = 0;
            if (t38 == 0) goto L_1acd40;
            t41 = (u32)sub_2F06E0(0, fr + 0x18, fr + 0x1c);
            t42 = *G<u8>(r5 + 0x7c);
            r0 = t42;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t42 != 0) {
                t43 = *G<float>(r4 + 0x368);
                t44 = *G<float>(fr + 0x18);
                f1 = t43;
                f0 = t44 - t43;
                r1 = 0x3727c5ac;
                r0 = f2u((t44 - t43));
                if ((s32)0x3727c5ac > (s32)f2u((t44 - t43))) {
                    r2 = f2u(f0);
                    r0 = r1 | (r1 << 0x1a);
                    if (f2u(f0) < (r1 | (r1 << 0x1a))) {
                        t45 = *G<float>(r4 + 0x36c);
                        t46 = *G<float>(fr + 0x1c);
                        f1 = t45;
                        f0 = t46 - t45;
                        r2 = f2u((t46 - t45));
                        if ((s32)f2u((t46 - t45)) < (s32)r1) {
                            r1 = f2u(f0);
                            if (f2u(f0) < r0) goto L_1accb8;
                        }
                    }
                }
            }
            *G<u32>(r4 + 0x368) = *G<u32>(fr + 0x18);
            *G<u32>(r4 + 0x36c) = *G<u32>(fr + 0x1c);
            t49 = (u32)sub_2E1BD4(fr + 8, fr + 0xc, fr + 0x10);
            t50 = *G<u8>(r5 + 0x7c);
            r1 = 0;
            r2 = 0;
            r0 = t50;
            r3 = 0;
            r14 = 0;
            if (t50 != 0) {
                goto L_1acc60;
            L_1acc60:
                t51 = *G<u32>(r4 + 0x370);
                t52 = *G<u32>(fr + 8);
                t53 = *G<u32>(fr + 0xc);
                t54 = *G<u32>(fr + 0x10);
                r3 = t51;
                r2 = t52;
                r0 = t53;
                r1 = t54;
                if (t51 == t52) {
                    t55 = *G<u32>(r4 + 0x374);
                    if (t55 == r0) { t56 = *G<u32>(r4 + 0x378); }
                    cnd_1acc74 = (t55 == r0) && (((t55 == r0) ? t56 : r0) == r1);
                    r2 = t55;
                    r0 = ((t55 == r0) ? t56 : r0);
                    if (cnd_1acc74) goto L_1accb8;
                }
            }
            t57 = *G<u32>(fr + 0xc);
            t58 = *G<u32>(fr + 0x10);
            t59 = *G<u32>(fr + 8);
            *G<u32>(r4 + 0x374) = t57;
            *G<u32>(r4 + 0x378) = t58;
            *G<u32>(r4 + 0x370) = t59;
            *G<u8>(r4 + 0x37c) = r9;
            *G<u32>(fr + 0) = t57;
            *G<u32>(fr + 4) = t58;
            t60 = (u32)sub_2D93B8(r4, 1, 0x1bfd, t59, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t60;
            r14 = 0;
        }
    }
L_1accb8:
    return r0;
L_1accc4:
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)r0;
    f1 = -f18 + (float)(s32)r0;
    goto L_1acaf8;
L_1acce4:
    t61 = *G<u8>(r5 + 0xc1);
    r0 = t61;
    if (t61 == 0) goto L_1accb8;
    t63 = (u32)sub_2F072C();
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t63 == 0) goto L_1accb8;
    t65 = (u32)sub_2F7DC4(0, r7, 1);
    t66 = xr.r1;
    r0 = t65;
    r2 = 0;
    r1 = t66;
    r3 = 0;
    r14 = 0;
    if (t65 == 0) goto L_1accb8;
    return sub_2D987C(r4);
L_1acd40:
    *G<u8>(r4 + 0x3c0) = r9;
    *G<u32>(r4 + 0x388) = r9;
    *G<u32>(r4 + 0x38c) = *G<u32>(r4 + 0x380);
    *G<u32>(r4 + 0x390) = *G<u32>(r4 + 0x3b8);
    *G<float>(r4 + 0x3a0) = f16;
    *G<float>(r4 + 0x398) = 0.20000000298023224f;
    *G<float>(r4 + 0x39c) = f16;
    *G<u8>(r4 + 0x3a4) = 2;
    *G<u32>(r4 + 0x394) = r4 + 0x380;
    *G<u8>(r4 + 0x3a5) = 0;
    return r0;
}

// 0x1acd98: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1acd98, u32, sub_1ACD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c80c8;
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1acdb4: machine-generated draft
GFUNC(0x1acdb4, u32, sub_1ACDB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1acdb8: machine-generated draft
// not decompiled yet: sub_211958, sub_2D910C, sub_2D932C, sub_2E970C, sub_2E9824, sub_2F82F4, sub_303094, sub_320C24
GFUNC(0x1acdb8, u32, sub_1ACDB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t7{}, t71{}, t72{}, t73{}, t75{}, t76{}, t78{}, t8{}, t83{}, t85{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u8>(r0 + 0x36b) = 0;
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
    t3 = (u32)sub_211958(t2);
    t4 = *G<u32>(t2 + 0x360);
    t5 = *G<u32>(0x1ad168);
    t6 = *G<u32>(0x1ad16c);
    t7 = *G<u32>(0x1ad170);
    t8 = *G<u32>(0x1ad174);
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t6;
    *G<u32>(fr + 8) = t7;
    *G<u32>(fr + 0xc) = t8;
    t9 = (u32)sub_320C24(0x7c, 0, 0, t8);
    t10 = xr.r1;
    r7 = 0;
    r4 = r0;
    r1 = t10;
    r2 = 0;
    r14 = 0;
    r8 = t2;
    r3 = 0;
    r6 = t4;
    r5 = ((t9 == 0) ? 0 : (fr + 4));
    r0 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t11;
        r5 = t11;
        if (t11 != 0) {
            t12 = *G<u32>(r4 + 0x224);
            if (t12 == 0) { *G<u32>(r5) = r7; }
            r1 = t12;
            if (t12 != 0) {
                if (r1 == r5) goto L_1ace74;
                t13 = *G<u32>(r1);
                r0 = t13;
                if (t13 != 0) {
                L_1ace48:
                    if (r0 == r5) goto L_1ace74;
                    t14 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t14;
                    if (t14 != 0) goto L_1ace48;
                }
                *G<u32>(r5) = r7;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_1ace74;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_1ace74:
    *G<u32>(r5 + 0x20) = r6;
    t16 = (u32)sub_2E9824(*G<u32>(r6 + 4), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t16;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 0x6c) = 0x800;
    *G<u32>(r5 + 8) = 0x1ad1c4;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    t22 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) {
        t24 = (u32)sub_2D932C(r0, r6, fr + 0, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t24;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    *G<u32>(r5 + 0x70) = 0x34;
    t25 = *G<u32>(0x1ad17c);
    t26 = *G<u32>(0x1ad180);
    t27 = *G<u32>(0x1ad184);
    *G<u32>(fr + 0x1c) = *G<u32>(0x1ad188);
    *G<u32>(fr + 0x10) = t25;
    *G<u32>(fr + 0x14) = t26;
    *G<u32>(fr + 0x18) = t27;
    t29 = (u32)sub_320C24(0x7c, 0, 0, t27);
    t30 = xr.r1;
    r11 = 0x34;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r9 = fr + 0x10;
    r14 = 0;
    r5 = ((t29 == 0) ? 0 : r5);
    if (t29 != 0) {
        t31 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t31;
        r5 = t31;
        if (t31 != 0) {
            t32 = *G<u32>(r4 + 0x224);
            if (t32 == 0) { *G<u32>(r5) = r7; }
            r1 = t32;
            if (t32 != 0) {
                if (r1 == r5) goto L_1acf70;
                t33 = *G<u32>(r1);
                r0 = t33;
                if (t33 != 0) {
                L_1acf44:
                    if (r0 == r5) goto L_1acf70;
                    t34 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t34;
                    if (t34 != 0) goto L_1acf44;
                }
                *G<u32>(r5) = r7;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_1acf70;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_1acf70:
    *G<u32>(r4 + 0x364) = r5;
    *G<u32>(r5 + 0x20) = r6;
    t36 = (u32)sub_2E9824(*G<u32>(r6 + 4), fr + 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t36;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 0x6c) = 0x400;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    t42 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t43 = xr.r1;
    r0 = t42;
    r1 = t43;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        t44 = (u32)sub_2D932C(r0, r6, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t44;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    t45 = (u32)sub_2D910C(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t46 = *G<u32>(0x1ad18c);
    t47 = *G<u32>(0x1ad190);
    t48 = *G<u32>(0x1ad194);
    t49 = *G<u32>(0x1ad198);
    *G<u32>(fr + 0x20) = t46;
    *G<u32>(fr + 0x24) = t47;
    *G<u32>(fr + 0x28) = t48;
    *G<u32>(fr + 0x2c) = t49;
    t50 = *G<u32>(0x1ad19c);
    t51 = *G<u32>(0x1ad1a0);
    t52 = *G<u32>(0x1ad1a4);
    *G<u32>(fr + 0x3c) = *G<u32>(0x1ad1a8);
    *G<u32>(fr + 0x30) = t50;
    *G<u32>(fr + 0x34) = t51;
    *G<u32>(fr + 0x38) = t52;
    t55 = (u32)sub_2F82F4();
    t57 = ((t55 == 0x13) ? (fr + 0x30) : ((t55 != 0x13) ? (fr + 0x20) : (fr + 0x30)));
    t58 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t59 = xr.r1;
    r0 = t58;
    r1 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t57;
    r10 = 0x530640;
    r5 = ((t58 == 0) ? 0 : r5);
    if (t58 != 0) {
        t60 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t60;
        r5 = t60;
        if (t60 != 0) {
            t61 = *G<u32>(r4 + 0x224);
            if (t61 == 0) { *G<u32>(r5) = r7; }
            r1 = t61;
            if (t61 != 0) {
                if (r1 == r5) goto L_1ad094;
                t62 = *G<u32>(r1);
                r0 = t62;
                if (t62 != 0) {
                L_1ad068:
                    if (r0 == r5) goto L_1ad094;
                    t63 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t63;
                    if (t63 != 0) goto L_1ad068;
                }
                *G<u32>(r5) = r7;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_1ad094;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_1ad094:
    *G<u32>(r5 + 0x20) = r6;
    t65 = (u32)sub_2E9824(*G<u32>(r6 + 4), r9, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t65;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 0x6c) = 8;
    *G<u32>(r5 + 8) = 0x1ad1d0;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    t71 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t72 = xr.r1;
    r0 = t71;
    r1 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t71 != 0) {
        t73 = (u32)sub_2D932C(r0, r6, r9, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t73;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x70) = r11;
    *G<u32>(r5 + 0x74) = r0;
    t75 = (u32)sub_2F82F4();
    t76 = xr.r1;
    t78 = (u32)sub_2E9824(*G<u32>(r6 + 4), ((t75 == 0x13) ? (fr + 0x20) : ((t75 != 0x13) ? (fr + 0x30) : t76)), 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(t78 + 0xb7) = *G<u8>(t78 + 0xb7) & 0xfe;
    t83 = *G<u32>(r6 + 4);
    *G<u8>(t83 + 0x1cf) = *G<u8>(t83 + 0x1cf) | 4;
    *G<u16>(0x368 + r4) = r7;
    *G<float>(r4 + 0x334) = 0.0f;
    t85 = *G<u32>(r8 + 0x364);
    *G<u32>(r4 + 0x360) = t85;
    *G<u8>(r4 + 0x36a) = r7;
    return t85;
}

// 0x1ad1b8: machine-generated draft
GFUNC(0x1ad1b8, u32, sub_1AD1B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x36a) = 2;
    return r0;
}

// 0x1ad1c4: machine-generated draft
GFUNC(0x1ad1c4, u32, sub_1AD1C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x36a) = 1;
    return r0;
}

// 0x1ad1d0: machine-generated draft
GFUNC(0x1ad1d0, u32, sub_1AD1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x36a) = 3;
    return r0;
}

// 0x1ad1dc: machine-generated draft
// not decompiled yet: sub_311638
GFUNC(0x1ad1dc, u32, sub_1AD1DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t4{}, t6{}, t7{}, t9{};
    float t5{};
    t1 = *G<u8>(r0 + 0x36b);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0xc);
        r0 = t2;
        r12 = 1;
        if ((t2 & 0x200) != 0) {
            *G<u32>(r4 + 0xc) = r0 & 0xfffffdff;
            *G<u32>(r4 + 0x33c) = r12;
            *G<u32>(r4 + 0x340) = *G<u32>(r4 + 0x334);
            *G<float>(r4 + 0x344) = 0.0f;
            *G<float>(r4 + 0x354) = 0.0f;
            *G<float>(r4 + 0x34c) = 0.15000000596046448f;
            *G<float>(r4 + 0x350) = 0.0f;
            *G<u8>(r4 + 0x358) = 2;
            *G<u32>(r4 + 0x348) = r4 + 0x334;
            *G<u8>(r4 + 0x359) = 0;
            r0 = r0 & 0xfffffdff;
            f1 = 0.0f;
            r2 = r4 + 0x34c;
            f4 = 0.0f;
            f3 = 0.0f;
            f2 = 0.15000000596046448f;
            r3 = 2;
            r1 = r4 + 0x334;
            r14 = 0;
        }
        t4 = (u32)sub_311638(r4 + 0x338, 0, 0, 0, f0);
        t5 = *G<float>(r4 + 0x334);
        t6 = *G<u32>(r4 + 0x360);
        t7 = *G<u32>(t6 + 0xc);
        *G<u8>(t7 + 0xb4) = ftou((t5 * 255.0f));
        t9 = *G<u32>(*G<u32>(t6 + 8) + 4);
        t10 = *G<u8>(t9 + 0x1cf);
        *G<u8>(t9 + 0x1cf) = t10 | 4;
        t11 = *G<u32>(r4 + 0x33c);
        r0 = t11;
        r1 = t10 | 4;
        r2 = t7;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftou((t5 * 255.0f)));
        f1 = 255.0f;
        if (t11 == 0) {
            t12 = *G<u32>(r4 + 0x360);
            t13 = *G<u32>(t12 + 0xc);
            *G<u8>(t13 + 0xb7) = *G<u8>(t13 + 0xb7) & 0xfe;
            t16 = *G<u32>(*G<u32>(t12 + 8) + 4);
            t17 = *G<u8>(t16 + 0x1cf);
            *G<u8>(t16 + 0x1cf) = t17 | 4;
            t18 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t18 & 0xfffffeff;
            r2 = t12;
            r0 = t18 & 0xfffffeff;
            r1 = t17 | 4;
        }
    }
    return r0;
}

// 0x1ad2d8: machine-generated draft
// not decompiled yet: sub_311638
GFUNC(0x1ad2d8, u32, sub_1AD2D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t10{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if ((t1 & 0x80) != 0) {
        *G<u32>(r4 + 0xc) = r0 & 0xfffffe7f;
        *G<u32>(r4 + 0x33c) = 1;
        *G<u32>(r4 + 0x340) = *G<u32>(r4 + 0x334);
        *G<float>(r4 + 0x344) = 0.4000000059604645f;
        *G<float>(r4 + 0x34c) = 0.15000000596046448f;
        *G<float>(r4 + 0x350) = 0.0f;
        *G<float>(r4 + 0x354) = 0.0f;
        *G<u8>(r4 + 0x358) = 2;
        *G<u32>(r4 + 0x348) = r4 + 0x334;
        *G<u8>(r4 + 0x359) = 0;
        t3 = *G<u32>(r4 + 0x360);
        t4 = *G<u32>(t3 + 0xc);
        t5 = *G<u8>(t4 + 0xb7);
        *G<u8>(t4 + 0xb7) = (t5 & 0xfe) | 1;
        t7 = *G<u32>(*G<u32>(t3 + 8) + 4);
        t8 = *G<u8>(t7 + 0x1cf);
        *G<u8>(t7 + 0x1cf) = t8 | 4;
        r0 = t7;
        f2 = 0.0f;
        r14 = 1;
        r2 = (t5 & 0xfe) | 1;
        f4 = 0.0f;
        f3 = 0.4000000059604645f;
        f1 = 0.15000000596046448f;
        r3 = 2;
        r1 = t8 | 4;
        r12 = 0;
    }
    t9 = (u32)sub_311638(r4 + 0x338, 0, 0, 0, f0);
    t10 = *G<float>(r4 + 0x334);
    t11 = *G<u32>(r4 + 0x360);
    t12 = *G<u32>(t11 + 0xc);
    *G<u8>(t12 + 0xb4) = ftou((t10 * 255.0f));
    t14 = *G<u32>(*G<u32>(t11 + 8) + 4);
    t15 = *G<u8>(t14 + 0x1cf);
    *G<u8>(t14 + 0x1cf) = t15 | 4;
    t16 = *G<u32>(r4 + 0x33c);
    r0 = t16;
    r1 = t15 | 4;
    r2 = t12;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t10 * 255.0f)));
    f1 = 255.0f;
    if (t16 == 0) {
        t17 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t17 & 0xffffffbf;
        r0 = t17 & 0xffffffbf;
    }
    return r0;
}

// 0x1ad3d0: machine-generated draft
// not decompiled yet: sub_1A8CE8, sub_303094
GFUNC(0x1ad3d0, u32, sub_1AD3D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{};
    t3 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
    return sub_1A8CE8(*G<u32>(t3 + 0x35c), 0, 0, 0, f0, f1);
}

// 0x1ad3dc: machine-generated draft
// not decompiled yet: sub_1A8CE8, sub_303094
GFUNC(0x1ad3dc, u32, sub_1AD3DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{};
    t2 = (u32)sub_303094(*G<u32>(r0), 0x26);
    return sub_1A8CE8(*G<u32>(t2 + 0x35c), 0, 0, 0, f0, f1);
}

// 0x1ad3fc: machine-generated draft
// not decompiled yet: sub_17F340, sub_23F850, sub_2D8DE4, sub_2D8F88, sub_2F0B88, sub_2F82F4, sub_303E90, sub_304050, sub_305C8C, sub_30985C, sub_320AB0
GFUNC(0x1ad3fc, u32, sub_1AD3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t15{}, t18{}, t19{}, t2{}, t21{}, t23{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t38{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t61{}, t63{}, t7{};
    float t17{};
    bool cnd_1ad450{}, cnd_1ad56c{}, cnd_1ad6b0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x36a);
    t2 = *G<u32>(0x540af8);
    r4 = r0;
    r8 = 0;
    r9 = 0x540af8;
    r1 = t1;
    r10 = 0x540a10;
    r0 = t2;
    switch (t1) {
        case 0: goto L_1ad73c;
        case 1: goto L_1ad444;
        case 2: goto L_1ad450;
        case 3: goto L_1ad56c;
        case 4: goto L_1ad6b0;
        case 5: goto L_1ad738;
        case 6: goto L_1ad738;
    }
    goto L_1ad73c;
L_1ad444:
    return 0;
L_1ad450:
    t3 = (u32)sub_320AB0(r0);
    cnd_1ad450 = ((t3 != 0x3c) ? 0 : ((t3 == 0x3c) ? 1 : r5)) != 0;
    r0 = t3;
    r1 = 0;
    r14 = 0;
    r5 = ((t3 != 0x3c) ? 0 : ((t3 == 0x3c) ? 1 : r5));
    if (!(cnd_1ad450)) {
        t5 = (u32)sub_305C8C(*G<u32>(r9), 0x3c);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x14);
    r0 = t6;
    if (t6 == 0) {
        t7 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t7 & 0xfffffffe;
        r1 = t7 & 0xfffffffe;
    }
    *G<u32>(r4 + 0x14) = r0 + 1;
    t10 = (u32)sub_2D8F88(0, 1);
    t12 = *G<u32>(*G<u32>(r4 + 0x35c) + 0x1c);
    t15 = vcall(t12, 3, *G<u32>(*G<u32>(t12) + 0xc), 0, r3);
    t17 = xr.s1;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t18 = (u32)sub_30985C(*G<u32>(r10), 0x23, 0, 0, 0.0f, t17, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t19 = (u32)sub_23F850(t18);
    t21 = (u32)sub_304050(*G<u32>(r10), t18, 1, 0, 0.0f, 0.0f);
    t23 = (u32)sub_303E90(*G<u32>(r10), 0x23);
    t26 = (u32)sub_2D8F88(0, 0);
    t27 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t27 - 1;
    r0 = t27 - 1;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = t18;
    r7 = t19;
    if (t27 == 1) {
        t28 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t28 | 1;
        r0 = t28 | 1;
    }
    *G<u8>(r4 + 0x36a) = r8;
    r0 = (u32)(s32)(s8)r5;
    if (r7 != 0) {
        if (r0 == 0) {
            t30 = (u32)sub_305C8C(*G<u32>(r9), 0x1e);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        return 2;
    }
    if (r0 != 0) goto L_1ad73c;
    goto L_1ad720;
L_1ad56c:
    t31 = (u32)sub_320AB0(r0);
    cnd_1ad56c = ((t31 != 0x3c) ? 0 : ((t31 == 0x3c) ? 1 : r5)) != 0;
    r0 = t31;
    r1 = 0;
    r14 = 0;
    r5 = ((t31 != 0x3c) ? 0 : ((t31 == 0x3c) ? 1 : r5));
    if (!(cnd_1ad56c)) {
        t33 = (u32)sub_305C8C(*G<u32>(r9), 0x3c);
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t34 = *G<u32>(r4 + 0x14);
    r0 = t34;
    if (t34 == 0) {
        t35 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t35 & 0xfffffffe;
        r1 = t35 & 0xfffffffe;
    }
    *G<u32>(r4 + 0x14) = r0 + 1;
    t38 = (u32)sub_2D8F88(0, 1);
    t40 = (u32)sub_2F82F4();
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = 7;
    if (t40 == 0x13) goto L_1ad614;
    t43 = (u32)sub_17F340(*G<u32>(r4 + 0x35c), 0, 0, 0, 0.0f, f1);
    if (t43 == 0) { *G<u8>(r4 + 0x36a) = r8; }
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_1ad674;
    *G<u8>(r4 + 0x36a) = r6;
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 == 0) goto L_1ad640;
L_1ad608:
    return 1;
L_1ad614:
    t44 = (u32)sub_2D8DE4(1, 1, 0x23, 0, 0.0f, f1);
    r1 = 0;
    r2 = 0;
    r0 = t44;
    r3 = 0;
    r14 = 0;
    if (t44 == 0) goto L_1ad658;
    *G<u8>(r4 + 0x36a) = r6;
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) goto L_1ad608;
L_1ad640:
    t46 = (u32)sub_305C8C(*G<u32>(r9), 0x1e);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1ad608;
L_1ad658:
    *G<u8>(r4 + 0x36a) = r8;
    t47 = *G<u32>(r4 + 0x14);
    r0 = t47;
    if (t47 == 0) {
        t48 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t48 | 1;
        r0 = t48 | 1;
    }
L_1ad674:
    t49 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t49 - 1;
    r0 = t49 - 1;
    if (t49 == 1) {
        t50 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t50 | 1;
        r0 = t50 | 1;
    }
    t53 = (u32)sub_2D8F88(0, 0);
    r0 = (u32)(s32)(s8)r5;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r5 != 0) goto L_1ad73c;
    goto L_1ad720;
L_1ad6b0:
    t54 = (u32)sub_320AB0(r0);
    cnd_1ad6b0 = ((t54 != 0x3c) ? 0 : ((t54 == 0x3c) ? 1 : r5)) != 0;
    r0 = t54;
    r1 = 0;
    r14 = 0;
    r5 = ((t54 != 0x3c) ? 0 : ((t54 == 0x3c) ? 1 : r5));
    if (!(cnd_1ad6b0)) {
        t56 = (u32)sub_305C8C(*G<u32>(r9), 0x3c);
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t58 = (u32)sub_30985C(*G<u32>(r10), 0x24, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t59 = (u32)sub_2F0B88(t58, 0, 0, 0, 0.0f, 0.0f);
    t61 = (u32)sub_304050(*G<u32>(r10), t58, 1, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x36a) = r8;
    r3 = 0;
    r0 = (u32)(s32)(s8)r5;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = t58;
    if ((u32)(s32)(s8)r5 != 0) goto L_1ad73c;
L_1ad720:
    t63 = (u32)sub_305C8C(*G<u32>(r9), 0x1e);
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1ad73c;
L_1ad738:
    *G<u8>(r4 + 0x36a) = r8;
L_1ad73c:
    return 3;
}

// 0x1ad754: machine-generated draft
GFUNC(0x1ad754, u32, sub_1AD754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u8>(r0 + 0x36b) = 0;
    t1 = *G<u32>(r0 + 0xc);
    r1 = t1;
    if ((t1 & 8) != 0) {
        *G<u32>(r0 + 0xc) = (r1 & 0xffffff3f) | 0x310;
        r1 = (r1 & 0xffffff3f) | 0x310;
    }
    t2 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x14) = t2 - 1;
    r1 = t2 - 1;
    if (t2 == 1) {
        t3 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 0xc) = t3 | 1;
        r1 = t3 | 1;
    }
    return r0;
}

// 0x1ad794: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x1ad794, u32, sub_1AD794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1 + 0x364) = 0;
    *G<u32>(t1) = 0x4c80ec;
    *G<u32>(t1 + 0x35c) = r2;
    return t1;
}

// 0x1ad7bc: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1ad7bc, u32, sub_1AD7BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1ad7cc: machine-generated draft
// not decompiled yet: sub_2D8C5C, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_317FC8, sub_320C24
GFUNC(0x1ad7cc, u32, sub_1AD7CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0xc) = 0x21b08c00;
    *G<u32>(fr + 0x10) = 0x1ad908;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    *G<u8>(fr + 0x1b) = 6;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 0);
    *G<u32>(r0 + 0x35c) = t1;
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_2D9914(t1, 0x1ad910, 0x1ad90c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t3 = (u32)sub_317FC8(t2 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t5 = (u32)sub_2D97B8(t2 + 0x18, *G<u32>(t2 + 0x14), 0x2974, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = *G<u8>(t2 + 0x11c);
    r1 = 0;
    r4 = t2;
    r3 = 0;
    r8 = 0x2974;
    r9 = 0;
    r5 = r0;
    r2 = 0;
    r14 = 0;
    r7 = 0;
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r7;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    t10 = (u32)sub_2D95BC(r4, 0x13);
    t11 = (u32)sub_320C24(0x60, 0, 0, 0);
    t12 = xr.r1;
    r1 = t12;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t14 = (u32)sub_2D8C5C(r0, *G<u32>(r5 + 0x35c), 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
    }
    t15 = (u32)sub_2E8678(r5, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t16 = (u32)sub_320C24(0x60, 0, 0, 0);
    t17 = xr.r1;
    r1 = t17;
    r2 = 0;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t19 = (u32)sub_2D8C5C(r0, *G<u32>(r5 + 0x35c), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t19;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x320) = r0;
    return r0;
}

// 0x1ad924: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1ad924, u32, sub_1AD924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1ad934: machine-generated draft
// not decompiled yet: sub_1AFDBC, sub_2D7858, sub_2D79F8, sub_2D8144, sub_2D8598, sub_2D8698, sub_2D8704, sub_2D8790, sub_2D8848, sub_2D89F4, sub_2D8BD8, sub_2D8C1C, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9808, sub_2E9824, sub_2F7DC4, sub_2FB70C, sub_309A20, sub_317A5C, sub_317FC8, sub_31F940, sub_320C24
GFUNC(0x1ad934, u32, sub_1AD934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t100{}, t102{}, t106{}, t107{}, t11{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t129{}, t130{}, t131{}, t133{}, t137{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t147{}, t148{}, t149{}, t15{}, t151{}, t155{}, t157{}, t158{}, t161{}, t163{}, t165{}, t167{}, t169{}, t17{}, t173{}, t175{}, t176{}, t178{}, t179{}, t18{}, t181{}, t182{}, t183{}, t185{}, t186{}, t19{}, t191{}, t192{}, t194{}, t197{}, t2{}, t20{}, t203{}, t205{}, t207{}, t21{}, t211{}, t213{}, t214{}, t216{}, t217{}, t219{}, t22{}, t220{}, t221{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t232{}, t239{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t248{}, t25{}, t250{}, t252{}, t254{}, t256{}, t257{}, t258{}, t259{}, t260{}, t261{}, t262{}, t263{}, t264{}, t266{}, t267{}, t268{}, t269{}, t271{}, t273{}, t277{}, t278{}, t28{}, t282{}, t283{}, t284{}, t286{}, t287{}, t288{}, t289{}, t29{}, t290{}, t292{}, t294{}, t295{}, t296{}, t298{}, t299{}, t3{}, t30{}, t300{}, t301{}, t32{}, t33{}, t34{}, t36{}, t40{}, t42{}, t43{}, t45{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t63{}, t68{}, t69{}, t7{}, t70{}, t72{}, t76{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t95{}, t97{}, t98{};
    float t105{}, t153{}, t154{}, t199{}, t200{}, t201{}, t202{}, t234{}, t235{}, t276{}, t39{}, t62{}, t78{};
    bool cnd_1ada58{}, cnd_1ae09c{}, cnd_1ae4f8{};
    const Frame fr(144);   // 144 bytes of locals
    t2 = (u32)sub_320C24(0xc, 0, 0, r3);
    t3 = xr.r1;
    if (t2 != 0) { *G<u32>(t2 + 8) = 0; }
    *G<u32>(0x524a4c) = ((t2 == 0) ? 0 : t2);
    t5 = *G<u32>(*G<u32>(0x540948) + 0xc);
    *G<u32>(r0 + 0x400) = t5;
    *G<u32>(r0 + 0x404) = 0xffffffff;
    if ((s32)t5 >= (s32)0x12) { *G<u32>(r0 + 0x400) = 0; }
    t6 = *G<u8>(r0 + 0x40d);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x524a48;
    r9 = 0;
    r8 = r0 + 0x400;
    r5 = 0xffffffff;
    r0 = t6;
    if (t6 == 0) goto L_1ada9c;
    *G<u32>(r4 + 0x3e0) = 0x67297400;
    t7 = (u32)sub_2D8C1C(r4 + 0x3c8, 0x67297400);
    *G<u32>(r4 + 0x3e4) = r5;
    *G<u32>(r4 + 0x3e8) = r5;
    t8 = *G<u32>(r4 + 0x3cc);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t8 == 0) goto L_1add04;
    t9 = *G<u32>(r0);
    r0 = t9;
    r7 = ((t9 > 0) ? 1 : r7);
    if (t9 > 0) {
    L_1ad9c8:
        t11 = *G<u32>(*G<u32>(r4 + 0x3cc));
        if (t11 > r5) { *G<u32>(r4 + 0x3d4) = r5; }
        if (t11 > r5) { *G<u8>(r4 + 0x3dc) = r7; }
        t12 = (u32)sub_309A20(r4 + 0x3c8, ((t11 <= r5) ? 0xffffffff : r5));
        *G<u32>(r4 + 0x3d8) = t12;
        t14 = *G<u32>(t12);
        t15 = *G<u32>(r4 + 0x400);
        if (t15 == t14) { *G<u32>(r4 + 0x3e4) = ((t15 == t14) ? (r5 + 1) : t14); }
        r0 = ((t15 == t14) ? (r5 + 1) : t14);
        r1 = t15;
        r6 = r4 + 0x3c8;
        r2 = 0;
        r14 = 0;
        if (t15 != t14) {
            t17 = *G<u32>(*G<u32>(r4 + 0x3cc));
            if (t17 > r5) { *G<u32>(r4 + 0x3d4) = r5; }
            if (t17 > r5) { *G<u8>(r4 + 0x3dc) = r7; }
            t18 = (u32)sub_309A20(r4 + 0x3c8, ((t17 <= r5) ? 0xffffffff : r5));
            t19 = xr.r1;
            *G<u32>(r4 + 0x3d8) = t18;
            t20 = *G<u32>(t18);
            if ((s32)t20 >= (s32)0) { t21 = *G<u32>(r4 + 0x3e4); }
            r0 = (((s32)t20 >= (s32)0) ? t21 : t20);
            r1 = t19;
            r6 = r4 + 0x3c8;
            r2 = 0;
            r14 = 0;
            if (!(((s32)t20 < (s32)0) || ((s32)(((s32)t20 >= (s32)0) ? t21 : t20) < (s32)0))) {
                *G<u32>(r4 + 0x3e8) = r5 - r0;
                r0 = r5 - r0;
                goto L_1ada74;
            }
        }
        t22 = *G<u32>(r4 + 0x3cc);
        if (t22 != 0) { t23 = *G<u32>(t22); }
        cnd_1ada58 = ((t22 != 0) ? t23 : t22) > (r5 + 1);
        r0 = ((t22 != 0) ? t23 : t22);
        r5 = r5 + 1;
        if (cnd_1ada58) goto L_1ad9c8;
        r0 = *G<u32>(r4 + 0x3e8);
    L_1ada74:
        if ((s32)r0 >= (s32)0) goto L_1ada9c;
        t25 = *G<u32>(r4 + 0x3cc);
        r0 = t25;
        if (t25 == 0) goto L_1add04;
    }
    r0 = *G<u32>(*G<u32>(r4 + 0x3cc));
L_1ada90:
    t28 = *G<u32>(r4 + 0x3e4);
    *G<u32>(r4 + 0x3e8) = r0 - t28;
    r1 = t28;
    r0 = r0 - t28;
L_1ada9c:
    *G<u32>(fr + 0) = 0xf6bf2c00;
    *G<u32>(fr + 4) = 0x1ade4c;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 3;
    *G<u8>(fr + 0x11) = 1;
    t29 = (u32)sub_2E88E0(r4, fr + 0, 0, 1);
    *G<u32>(r4 + 0x368) = t29;
    t30 = (u32)sub_2D8BD8(t29, 0);
    t32 = *G<u32>(*G<u32>(r4 + 0x368) + 4);
    t33 = (u32)sub_2E9808(t32, t32 + 0x30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = *G<u32>(r4 + 0x368);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x30) = 0x4c7618;
    *G<u32>(fr + 0x38) = t34;
    *G<u32>(fr + 0x3c) = r9;
    t36 = (u32)sub_2E9824(*G<u32>(t34 + 4), 0x1ade58, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = xr.s3;
    *G<u32>(fr + 0x3c) = t36;
    t40 = (u32)sub_2E9750(fr + 0x48, fr + 0x30);
    *G<float>(fr + 0x50) = -0.800000011920929f;
    t42 = *G<u32>(fr + 0x18);
    t43 = *G<u32>(r4 + 0x368);
    *G<u32>(fr + 0x30) = t42;
    *G<u32>(fr + 0x38) = t43;
    *G<u32>(fr + 0x3c) = r9;
    t45 = (u32)sub_2E9824(*G<u32>(t43 + 4), 0x1ade58, 0, 0, -0.800000011920929f, 0.0f, 0, 0, 0.0f, t39);
    *G<u32>(fr + 0x3c) = t45;
    t49 = (u32)sub_317A5C(fr + 0x30, fr + 0x48);
    *G<u32>(fr + 0) = 0xf6bf2c00;
    *G<u32>(fr + 4) = 0x1ade6c;
    *G<u16>(fr + 0xc) = r9;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = r9;
    *G<u8>(fr + 0x11) = 1;
    *G<u32>(fr + 8) = 0xc000;
    *G<u8>(fr + 0xf) = 6;
    t51 = (u32)sub_2E88E0(r4, fr + 0, 0, 0);
    *G<u32>(r4 + 0x35c) = t51;
    t52 = (u32)sub_2D8BD8(t51, 0);
    *G<u32>(fr + 0) = 0xf6bf2c00;
    *G<u32>(fr + 4) = 0x1ade78;
    *G<u32>(fr + 8) = 0x8000;
    *G<u16>(fr + 0xc) = r9;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = r9;
    *G<u8>(fr + 0x11) = 1;
    *G<u8>(fr + 0xf) = 6;
    t53 = (u32)sub_2E88E0(r4, fr + 0, 0, 0);
    *G<u32>(r4 + 0x360) = t53;
    t54 = (u32)sub_2D8BD8(t53, 0);
    t55 = *G<u32>(fr + 0x18);
    t56 = *G<u32>(r4 + 0x360);
    t57 = *G<u32>(0x524acc);
    *G<u32>(fr + 0x30) = t55;
    *G<u32>(fr + 0x38) = t56;
    *G<u32>(fr + 0x3c) = r9;
    t59 = (u32)sub_2E9824(*G<u32>(t56 + 4), t57, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = xr.s3;
    *G<u32>(fr + 0x3c) = t59;
    t63 = (u32)sub_2E9750(fr + 0x1c, fr + 0x30);
    *G<u32>(r4 + 0x3f0) = *G<u32>(fr + 0x1c);
    *G<u32>(r4 + 0x3f4) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x3f8) = *G<u32>(fr + 0x24);
    t68 = *G<u32>(fr + 0x18);
    t69 = *G<u32>(r4 + 0x360);
    t70 = *G<u32>(0x524ad0);
    *G<u32>(fr + 0x30) = t68;
    *G<u32>(fr + 0x38) = t69;
    *G<u32>(fr + 0x3c) = r9;
    t72 = (u32)sub_2E9824(*G<u32>(t69 + 4), t70, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t62);
    *G<u32>(fr + 0x3c) = t72;
    t76 = (u32)sub_2E9750(fr + 0x1c, fr + 0x30);
    t78 = *G<float>(r4 + 0x3f4);
    *G<float>(r4 + 0x3fc) = *G<float>(fr + 0x20) - t78;
    t80 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t81 = xr.r1;
    r6 = fr + 0x30;
    r0 = t80;
    r7 = 0x524acc;
    r11 = 0;
    r2 = 0;
    r3 = 0;
    r1 = t81;
    r14 = 0;
    r5 = fr + 0x30;
    if (t80 == 0) goto L_1add10;
    t82 = (u32)sub_2E970C(r0);
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t82;
    if (t82 == 0) goto L_1add10;
    t83 = *G<u32>(r4 + 0x224);
    if (t83 == 0) { *G<u32>(r0) = r9; }
    r1 = t83;
    if (t83 == 0) goto L_1add0c;
    if (r1 == r0) goto L_1add10;
    t84 = *G<u32>(r1);
    r2 = t84;
    if (t84 != 0) {
    L_1adcd8:
        if (r2 == r0) goto L_1add10;
        t85 = *G<u32>(r2);
        r1 = r2;
        r2 = t85;
        if (t85 != 0) goto L_1adcd8;
    }
    *G<u32>(r0) = r9;
    if (r1 != 0) { *G<u32>(r1) = r0; }
    if (r1 != 0) goto L_1add10;
    goto L_1add0c;
L_1add04:
    r0 = 0;
    goto L_1ada90;
L_1add0c:
    *G<u32>(r4 + 0x224) = r0;
L_1add10:
    *G<u32>(r4 + 0x3a8) = r0;
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
    t87 = *G<u32>(r4 + 0x35c);
    *G<u32>(r0 + 0x20) = t87;
    t89 = (u32)sub_2E9824(*G<u32>(t87 + 4), 0x1ade94, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t89;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 8) = 0x1ae8e4;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 0x70) = 0x36;
    t95 = (u32)sub_320C24(0x4c, 0, 0, 0);
    *G<u32>(fr + 0xc) = 0x4cc7cc;
    *G<u32>(fr + 0x10) = 0x4c92d8;
    r1 = 0x4c92d8;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r0;
    r0 = t95;
    if (t95 != 0) {
        t97 = *G<u32>(fr + 0xc);
        t98 = *G<u32>(r4 + 0x35c);
        *G<u32>(r0) = t97;
        *G<u32>(r0 + 8) = *G<u32>(fr + 0x10);
        *G<u32>(r0 + 0xc) = r9;
        *G<u8>(r0 + 0x2c) = r9;
        t100 = *G<u32>(fr + 0x18);
        *G<u32>(r0 + 0x38) = t98;
        *G<u32>(r0 + 0x3c) = r9;
        *G<u32>(r0 + 0x30) = t100;
        t102 = (u32)sub_2E9824(*G<u32>(t98 + 4), 0x1ade94, 0, 0, f0, f1, 0, 0, f2, f3);
        t105 = xr.s3;
        *G<u32>(r0 + 0x3c) = t102;
        t106 = (u32)sub_2E9750(fr + 0x1c, r0 + 0x30);
        t107 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x1c);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x20);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x24);
        r3 = 0;
        r1 = t107;
        r5 = r0;
        r2 = 0;
        r14 = 0;
        f3 = t105;
        r6 = r0 + 0x40;
    }
    *G<u32>(r7 + 0x74) = r0;
    t111 = *G<u32>(0x49bea4);
    t112 = *G<u32>(0x49bea8);
    t113 = *G<u32>(0x49beac);
    t114 = *G<u32>(0x49beb0);
    t115 = *G<u32>(0x49bebc);
    t116 = *G<u32>(0x49beb4);
    t117 = *G<u32>(0x49beb8);
    *G<u32>(fr + 0x40) = t115;
    *G<u32>(fr + 0x28) = t111;
    *G<u32>(fr + 0x2c) = t112;
    *G<u32>(fr + 0x30) = t113;
    *G<u32>(fr + 0x34) = t114;
    *G<u32>(fr + 0x38) = t116;
    *G<u32>(fr + 0x3c) = t117;
    r3 = t115;
    r10 = fr + 0x28;
    r5 = 0;
    r0 = t111;
    r1 = fr + 0x38;
    r2 = t113;
    r12 = t114;
    r11 = fr + 0x28;
    r6 = t117;
    goto L_1adeac;
L_1adeac:
    *G<u32>(r4 + 0x36c) = r9;
L_1adeb0:
    t119 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t120 = xr.r1;
    if (t119 != 0) { t121 = (u32)sub_2E970C(t119); }
    r1 = t120;
    r0 = ((t119 != 0) ? t121 : t119);
    r2 = r4 + 0x224;
    r3 = 0;
    r14 = 0;
    if (((t119 != 0) ? t121 : t119) != 0) {
        t122 = *G<u32>(r2);
        if (t122 == 0) { *G<u32>(r0) = r9; }
        r1 = t122;
        if (t122 != 0) {
            if (r1 == r0) goto L_1adf24;
            t123 = *G<u32>(r1);
            r3 = t123;
            if (t123 != 0) {
            L_1adef8:
                if (r3 == r0) goto L_1adf24;
                t124 = *G<u32>(r3);
                r1 = r3;
                r3 = t124;
                if (t124 != 0) goto L_1adef8;
            }
            *G<u32>(r0) = r9;
            if (r1 != 0) { *G<u32>(r1) = r0; }
            if (r1 != 0) goto L_1adf24;
        }
        *G<u32>(r2) = r0;
    }
L_1adf24:
    *G<u8>(r4 + 0x3ee) = r5;
    *G<u8>(r4 + 0x3ed) = r9;
    t125 = *G<u8>(r8 + 0xd);
    r6 = r0;
    r0 = r4;
    if (t125 != 0) {
        t126 = (u32)sub_2D89F4(r0, 0, 0, r3);
        r0 = t126;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t127 = (u32)sub_2D8848(r0, 0, 0, r3);
        r0 = t127;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t129 = *G<u32>(*G<u32>(0x524a4c));
    r0 = t129;
    if (t129 != 0) {
        t130 = *G<u32>(r4 + 0x35c);
        t131 = *G<u32>(r11 + (r5 << 2));
        *G<u32>(r6 + 0x20) = t130;
        t133 = (u32)sub_2E9824(*G<u32>(t130 + 4), t131, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r6 + 0x24) = t133;
        t137 = *G<u32>(r6 + 4);
        *G<u32>(r6 + 0x78) = r5;
        *G<u32>(r6 + 8) = 0x1ae8fc;
        *G<u32>(r6 + 0xc) = r4;
        *G<u32>(r6 + 4) = ((t137 | 2) & 0xfffffffd) | 5;
        if (*G<u32>(r4 + 0x36c) == 0) { *G<u32>(r4 + 0x36c) = r6; }
        *G<u32>((r4 + (r5 << 2)) + 0x370) = r6;
        t140 = (u32)sub_320C24(0x7c, 0, 0, 0);
        t141 = xr.r1;
        if (t140 != 0) { t142 = (u32)sub_2E970C(t140); }
        r0 = ((t140 != 0) ? t142 : t140);
        r1 = t141;
        r7 = r6 + 0x18;
        r2 = 0;
        r3 = r4 + 0x224;
        r14 = 0;
        r10 = r4 + (r5 << 2);
        r6 = ((t140 != 0) ? t142 : t140);
        if (((t140 != 0) ? t142 : t140) == 0) goto L_1ae05c;
        t143 = *G<u32>(r3);
        if (t143 == 0) { *G<u32>(r0) = r9; }
        r1 = t143;
        if (t143 == 0) goto L_1ae058;
        if (r1 == r0) goto L_1ae05c;
        t144 = *G<u32>(r1);
        r2 = t144;
        if (t144 != 0) {
        L_1ae008:
            if (r2 == r0) goto L_1ae05c;
            t145 = *G<u32>(r2);
            r1 = r2;
            r2 = t145;
            if (t145 != 0) goto L_1ae008;
        }
        *G<u32>(r0) = r9;
        if (r1 != 0) { *G<u32>(r1) = r6; }
        if (r1 != 0) goto L_1ae05c;
    } else {
        *G<u32>((r4 + (r5 << 2)) + 0x370) = r9;
        *G<u32>((r4 + (r5 << 2)) + 0x38c) = r9;
        t147 = (u32)sub_2D8790(r4, *G<u8>(r4 + 0x3ee), 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t147;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1ae09c;
    }
L_1ae058:
    *G<u32>(r3) = r6;
L_1ae05c:
    t148 = *G<u32>(r4 + 0x35c);
    t149 = *G<u32>(r11 + (r5 << 2));
    *G<u32>(r6 + 0x20) = t148;
    t151 = (u32)sub_2E9824(*G<u32>(t148 + 4), t149, 0, 0, f0, f1, 0, 0, f2, f3);
    t153 = xr.s2;
    t154 = xr.s3;
    *G<u32>(r6 + 0x24) = t151;
    t155 = *G<u32>(r6 + 4);
    *G<u32>(r6 + 0x78) = r5;
    *G<u32>(r6 + 8) = 0x1ae8f0;
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r6 + 4) = (t155 | 2) | 6;
    *G<u32>(r10 + 0x38c) = r6;
    r0 = (t155 | 2) | 6;
    r1 = t155 | 2;
    r7 = r6 + 0x18;
    r2 = r6 + 8;
    r3 = 0;
    r14 = 0;
    f2 = t153;
    f3 = t154;
L_1ae09c:
    cnd_1ae09c = (s32)(r5 + 1) < (s32)7;
    r5 = r5 + 1;
    if (cnd_1ae09c) goto L_1adeb0;
    *G<u32>(fr + 0) = 1;
    t157 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x1ae454, 0x1ade54, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x3b4) = t157;
    t158 = *G<u32>(t157 + 0x14);
    t161 = vcallx(t158, 4, *G<u32>(*G<u32>(t158) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t163 = (u32)sub_2FB70C();
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t165 = (u32)sub_2D8704(*G<u32>(r4 + 0x3b4), 0xe, t163, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t167 = (u32)sub_2D9480(*G<u32>(r4 + 0x3b4), 1);
    t169 = (u32)sub_2D8698(*G<u32>(r4 + 0x3b4), 1);
    *G<u8>(*G<u32>(r4 + 0x3b4) + 0x44) = 3;
    t173 = (u32)sub_2D95BC(*G<u32>(r4 + 0x3b4), 0x13);
    *G<u32>(fr + 0) = 1;
    t175 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x1ae464, 0x1ae45c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t176 = (u32)sub_317FC8(t175 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t178 = (u32)sub_2D97B8(t175 + 0x18, *G<u32>(t175 + 0x14), 0xb1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t179 = *G<u8>(t175 + 0x11c);
    r8 = 1;
    r0 = t179;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = 0x530640;
    r5 = t175;
    r7 = 0xb1;
    if (t179 != 0) {
        t181 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r9;
        r0 = t181;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t182 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t183 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r8;
    t185 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x1ae470, 0x1ae45c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x3bc) = t185;
    t186 = *G<u32>(r4 + 0x404);
    r1 = 0;
    r0 = t186;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if ((s32)t186 >= (s32)0) {
        t191 = (u32)sub_2F7DC4(0, *G<u32>(*G<u32>(*G<u32>(0x524a4c) + 8) + (r0 << 2)), 1);
        t192 = xr.r1;
        r1 = t192;
        r2 = 0;
        r0 = t191;
        r3 = 0;
        r14 = 0;
        r5 = t191;
    }
    t194 = *G<u32>(*G<u32>(r4 + 0x3bc) + 0x14);
    t197 = vcallx(t194, 4, *G<u32>(*G<u32>(t194) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t202 = xr.s3;
    t201 = xr.s2;
    t200 = xr.s1;
    t199 = xr.s0;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t203 = (u32)sub_2D8704(*G<u32>(r4 + 0x3bc), 2, r5, 0, t199, t200, *G<u32>(fr + 0), *G<u32>(fr + 4), t201, t202, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t205 = (u32)sub_2D9480(*G<u32>(r4 + 0x3bc), 1);
    t207 = (u32)sub_2D8698(*G<u32>(r4 + 0x3bc), 2);
    *G<u8>(*G<u32>(r4 + 0x3bc) + 0x44) = 3;
    t211 = (u32)sub_2D95BC(*G<u32>(r4 + 0x3bc), 0x13);
    *G<u32>(fr + 0) = r8;
    t213 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x1ae478, 0x1ae45c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t214 = (u32)sub_317FC8(t213 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t216 = (u32)sub_2D97B8(t213 + 0x18, *G<u32>(t213 + 0x14), 0xba, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t217 = *G<u8>(t213 + 0x11c);
    r0 = t217;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = r9;
    r5 = t213;
    r6 = 0xba;
    if (t217 != 0) {
        t219 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r11;
        r0 = t219;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t220 = (u32)sub_2D9480(r5, 1);
    t221 = (u32)sub_2D8698(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t223 = (u32)sub_2D95BC(r5, 0x13);
    t224 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t225 = xr.r1;
    r1 = t225;
    r0 = t224;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t224 != 0) {
        t226 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t226;
        if (t226 != 0) {
            t227 = *G<u32>(r4 + 0x224);
            if (t227 == 0) { *G<u32>(r0) = r11; }
            r1 = t227;
            if (t227 != 0) {
                if (r1 == r0) goto L_1ae374;
                t228 = *G<u32>(r1);
                r2 = t228;
                if (t228 != 0) {
                L_1ae348:
                    if (r2 == r0) goto L_1ae374;
                    t229 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t229;
                    if (t229 != 0) goto L_1ae348;
                }
                *G<u32>(r0) = r11;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_1ae374;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_1ae374:
    t230 = *G<u32>(r4 + 0x35c);
    *G<u32>(r0 + 0x20) = t230;
    t232 = (u32)sub_2E9824(*G<u32>(t230 + 4), 0x1ae488, 0, 0, f0, f1, 0, 0, f2, f3);
    t234 = xr.s2;
    t235 = xr.s3;
    *G<u32>(r0 + 0x24) = t232;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 8) = 0x1ae8c0;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 0x6c) = 0x400;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 4;
    *G<u32>(r0 + 0x70) = 0x33;
    *G<u32>(fr + 0) = r8;
    t239 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x1ae494, 0x1ae45c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, t234, t235);
    *G<u32>(r4 + 0x3b8) = t239;
    t240 = (u32)sub_1AFDBC(r4, 0, 0, 0, 0.0f);
    *G<u32>(fr + 0x1c) = 0x21b08c00;
    *G<u32>(fr + 0x20) = 0x1ae4a4;
    *G<u32>(fr + 0x24) = 0;
    *G<u16>(fr + 0x28) = 0;
    *G<u8>(fr + 0x2a) = r8;
    *G<u8>(fr + 0x2b) = 6;
    *G<u8>(fr + 0x2c) = 0;
    *G<u8>(fr + 0x2d) = r8;
    t241 = (u32)sub_2E88E0(r4, fr + 0x1c, 0, 0);
    *G<u32>(r4 + 0x364) = t241;
    t242 = (u32)sub_2D8BD8(t241, 0);
    t243 = *G<u32>(r4 + 0x364);
    r1 = r4;
    r5 = 0x21b08c00;
    r2 = t243;
    r0 = 0x1ae4bc;
    r3 = 0x1ae4b0;
    r14 = 0;
    r6 = 0x1ae4a4;
    goto L_1ae4c8;
L_1ae4c8:
    *G<u32>(fr + 0) = r0;
    t244 = (u32)sub_2D8598(r4 + 0x228, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x30c) = 0x1ae8cc;
    *G<u32>(r4 + 0x310) = r4;
    t245 = (u32)sub_31F940(0x6c, 0, 0, 0);
    *G<u32>(0x524a48) = t245;
    r0 = t245;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x524a48;
    r6 = 0;
    r10 = 0x524a60;
L_1ae4f8:
    *G<u32>(fr + 0) = r8;
    t246 = *G<u32>(r10 + ((r6 + (r6 << 1)) << 2));
    t248 = (u32)sub_2D9914(*G<u32>(r4 + 0x360), t246, 0x1ae45c, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(*G<u32>(r9) + ((r6 + (r6 << 1)) << 2)) = t248;
    *G<u32>(fr + 0) = r8;
    t250 = *G<u32>((r10 + ((r6 + (r6 << 1)) << 2)) + 4);
    t252 = (u32)sub_2D9914(*G<u32>(r4 + 0x360), t250, 0x1ae45c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>((*G<u32>(r9) + ((r6 + (r6 << 1)) << 2)) + 4) = t252;
    *G<u32>(fr + 0) = r8;
    t254 = *G<u32>((r10 + ((r6 + (r6 << 1)) << 2)) + 8);
    t256 = (u32)sub_2D9914(*G<u32>(r4 + 0x360), t254, 0x1ae45c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t257 = *G<u32>(r9);
    *G<u32>((t257 + ((r6 + (r6 << 1)) << 2)) + 8) = t256;
    cnd_1ae4f8 = (r6 + 1) < 9;
    r5 = r6 + (r6 << 1);
    r1 = t257 + ((r6 + (r6 << 1)) << 2);
    r0 = t256;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r7 = r10 + ((r6 + (r6 << 1)) << 2);
    r6 = r6 + 1;
    if (cnd_1ae4f8) goto L_1ae4f8;
    *G<u8>(r4 + 0x3ee) = r11;
    t258 = (u32)sub_2D8144(r4, 0, 0, r3);
    t259 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t260 = xr.r1;
    r0 = t259;
    r1 = t260;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t259 != 0) {
        t261 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t261;
        if (t261 != 0) {
            t262 = *G<u32>(r4 + 0x224);
            if (t262 == 0) { *G<u32>(r0) = r11; }
            r1 = t262;
            if (t262 != 0) {
                if (r1 == r0) goto L_1ae5f8;
                t263 = *G<u32>(r1);
                r2 = t263;
                if (t263 != 0) {
                L_1ae5cc:
                    if (r2 == r0) goto L_1ae5f8;
                    t264 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t264;
                    if (t264 != 0) goto L_1ae5cc;
                }
                *G<u32>(r0) = r11;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_1ae5f8;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_1ae5f8:
    *G<u32>(r4 + 0x3b0) = r0;
    *G<u32>(r0 + 8) = 0x1ae8d8;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 0x6c) = 0x100;
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) | 8) | 4;
    *G<u32>(r0 + 0x70) = 0x33;
    t266 = (u32)sub_320C24(0x4c, 0, 0, r3);
    t267 = xr.r1;
    r1 = t267;
    r2 = 0;
    r7 = r0;
    r3 = 0;
    r14 = 0;
    r0 = t266;
    if (t266 != 0) {
        t268 = *G<u32>(fr + 0xc);
        t269 = *G<u32>(r4 + 0x368);
        *G<u32>(r0) = t268;
        *G<u32>(r0 + 8) = *G<u32>(fr + 0x10);
        *G<u32>(r0 + 0xc) = r11;
        *G<u8>(r0 + 0x2c) = r11;
        t271 = *G<u32>(fr + 0x18);
        *G<u32>(r0 + 0x38) = t269;
        *G<u32>(r0 + 0x3c) = r11;
        *G<u32>(r0 + 0x30) = t271;
        t273 = (u32)sub_2E9824(*G<u32>(t269 + 4), 0x1ae7b8, 0, 0, f0, f1, 0, 0, f2, f3);
        t276 = xr.s3;
        *G<u32>(r0 + 0x3c) = t273;
        t277 = (u32)sub_2E9750(fr + 0x1c, r0 + 0x30);
        t278 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x1c);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x20);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x24);
        r3 = 0;
        r1 = t278;
        r5 = r0;
        r2 = 0;
        r14 = 0;
        f3 = t276;
        r6 = r0 + 0x40;
    }
    *G<u32>(r7 + 0x74) = r0;
    t282 = (u32)sub_320C24(0x160, 0, 0, r3);
    t283 = xr.r1;
    r1 = t283;
    r0 = t282;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t282 != 0) {
        t284 = *G<u32>(r4 + 0x35c);
        t286 = (u32)sub_2D79F8(r0, t284, *G<u32>(r4 + 0x360), 1, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t286;
        r14 = 0;
    }
    t287 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t288 = (u32)sub_320C24(0x160, 0, 0, 0);
    t289 = xr.r1;
    r1 = t289;
    r2 = 0;
    r0 = t288;
    r3 = 0;
    r14 = 0;
    if (t288 != 0) {
        t290 = *G<u32>(r4 + 0x35c);
        t292 = (u32)sub_2D79F8(r0, t290, *G<u32>(r4 + 0x360), 0, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t292;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    *G<u8>(r4 + 0x3ec) = r11;
    *G<u8>(r4 + 0x40e) = r11;
    *G<u8>(r4 + 0x40c) = r11;
    t294 = (u32)sub_320C24(0x28, 0, 0, r3);
    t295 = xr.r1;
    r1 = t295;
    r0 = t294;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t294 != 0) {
        t296 = *G<u32>(r4 + 0x3c4);
        t298 = (u32)sub_2D7858(r0, t296, *G<u32>(r4 + 0x368), 0x1ae7c0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t298;
        r14 = 0;
        if (t298 != 0) {
            t299 = *G<u32>(r4 + 0x318);
            if (t299 == 0) { *G<u32>(r0 + 4) = r11; }
            r1 = t299;
            if (t299 != 0) {
                if (r1 == r0) goto L_1ae7a8;
                t300 = *G<u32>(r1 + 4);
                r2 = t300;
                if (t300 != 0) {
                L_1ae77c:
                    if (r2 == r0) goto L_1ae7a8;
                    t301 = *G<u32>(r2 + 4);
                    r1 = r2;
                    r2 = t301;
                    if (t301 != 0) goto L_1ae77c;
                }
                *G<u32>(r0 + 4) = r11;
                if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
                if (r1 != 0) goto L_1ae7a8;
            }
            *G<u32>(r4 + 0x318) = r0;
        }
    }
L_1ae7a8:
    return r0;
}

// 0x1ae7c8: machine-generated draft
// not decompiled yet: sub_2D8144, sub_2D8790, sub_2D8848, sub_2D89F4, sub_2D9F20
GFUNC(0x1ae7c8, u32, sub_1AE7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_1ae884{};
    t1 = *G<u8>(r0 + 0x3ee);
    t2 = *G<u8>(r0 + 0x3ed);
    *G<u8>(r0 + 0x3ed) = 0;
    r5 = r0;
    r8 = 0;
    r6 = r0 + 0x400;
    r9 = 0x524a48;
    r7 = t2;
    r4 = ((t1 == 0) ? 1 : r4);
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u8>(r6 + 0xd);
        r0 = r5;
        if (t3 != 0) {
            t4 = (u32)sub_2D89F4(r0, 0, 0, r3);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t5 = (u32)sub_2D8848(r0, 0, 0, r3);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(*G<u32>(r9 + 4));
        r0 = t7;
        if (t7 == 0) {
            t9 = (u32)sub_2D8790(r5, *G<u8>(r5 + 0x3ee), 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(r5 + 0x3ee) = r8;
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r5 + 0x3ed) = r7;
    } else {
    L_1ae83c:
        *G<u8>(r5 + 0x3ee) = r4;
        t10 = *G<u8>(r6 + 0xd);
        r0 = r5;
        if (t10 != 0) {
            t11 = (u32)sub_2D89F4(r0, 0, 0, r3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t12 = (u32)sub_2D8848(r0, 0, 0, r3);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = *G<u32>(*G<u32>(r9 + 4));
        r0 = t14;
        if (t14 == 0) {
            t15 = (u32)sub_2D8790(r5, r4 & 0xff, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_1ae884 = (s32)(r4 + 1) < (s32)7;
        r4 = r4 + 1;
        if (cnd_1ae884) goto L_1ae83c;
        *G<u8>(r5 + 0x3ed) = r7;
        *G<u8>(r5 + 0x3ee) = r8;
    }
    t16 = (u32)sub_2D8144(r5, 0, 0, r3);
    return sub_2D9F20(r5 + 0x228, *G<u32>((r5 + (*G<u8>(r5 + 0x3ee) << 2)) + 0x370), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1ae8c0: machine-generated draft
GFUNC(0x1ae8c0, u32, sub_1AE8C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3ec) = 3;
    return r0;
}

// 0x1ae8cc: machine-generated draft
GFUNC(0x1ae8cc, u32, sub_1AE8CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3ec) = 5;
    return r0;
}

// 0x1ae8d8: machine-generated draft
GFUNC(0x1ae8d8, u32, sub_1AE8D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3ec) = 7;
    return r0;
}

// 0x1ae8e4: machine-generated draft
GFUNC(0x1ae8e4, u32, sub_1AE8E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3ec) = 1;
    return r0;
}

// 0x1ae8f0: machine-generated draft
GFUNC(0x1ae8f0, u32, sub_1AE8F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3ec) = 6;
    return r0;
}

// 0x1ae8fc: machine-generated draft
GFUNC(0x1ae8fc, u32, sub_1AE8FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3ec) = 2;
    return r0;
}

// 0x1ae908: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x1ae908, u32, sub_1AE908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if ((t1 & 0x200) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xfffffdff;
        *G<u32>(r5 + 0x33c) = 1;
        t2 = *G<u32>(r5 + 0x334);
        *G<u32>(r5 + 0x340) = t2;
        *G<float>(r5 + 0x344) = 1.0f;
        *G<float>(r5 + 0x34c) = 0.15000000596046448f;
        *G<float>(r5 + 0x350) = 0.0f;
        *G<float>(r5 + 0x354) = 0.0f;
        *G<u8>(r5 + 0x358) = 2;
        *G<u32>(r5 + 0x348) = r5 + 0x334;
        *G<u8>(r5 + 0x359) = 0;
        r0 = r0 & 0xfffffdff;
        f1 = 0.0f;
        r4 = 1;
        r2 = t2;
        f4 = 0.0f;
        f3 = 1.0f;
        f2 = 0.15000000596046448f;
        r1 = 2;
        r3 = r5 + 0x334;
        r12 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f0);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t4 * 255.0f)));
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1ae998:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x368);
        if (t6 != t7) { t8 = (u32)sub_1C0D8C(t6, ((t6 != t7) ? r6 : t7), 0, r3, f0, f1); }
        t9 = *G<u32>(r4);
        r0 = ((t6 != t7) ? t8 : t6);
        r1 = ((t6 != t7) ? r6 : t7);
        r4 = t9;
        if (t9 != 0) goto L_1ae998;
    }
    t10 = *G<u32>(r5 + 0x33c);
    r0 = t10;
    if (t10 == 0) {
        t11 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t11 & 0xfffffeff;
        r0 = t11 & 0xfffffeff;
    }
    return r0;
}

// 0x1ae9e4: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x1ae9e4, u32, sub_1AE9E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if ((t1 & 0x80) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xffffff7f;
        *G<u32>(r5 + 0x33c) = 1;
        t2 = *G<u32>(r5 + 0x334);
        *G<u32>(r5 + 0x340) = t2;
        *G<float>(r5 + 0x344) = 0.4000000059604645f;
        *G<float>(r5 + 0x34c) = 0.15000000596046448f;
        *G<float>(r5 + 0x350) = 0.0f;
        *G<float>(r5 + 0x354) = 0.0f;
        *G<u8>(r5 + 0x358) = 2;
        *G<u32>(r5 + 0x348) = r5 + 0x334;
        *G<u8>(r5 + 0x359) = 0;
        r0 = r0 & 0xffffff7f;
        f1 = 0.0f;
        r4 = 1;
        r2 = t2;
        f4 = 0.0f;
        f3 = 0.4000000059604645f;
        f2 = 0.15000000596046448f;
        r1 = 2;
        r3 = r5 + 0x334;
        r12 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f0);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t4 * 255.0f)));
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1aea74:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x368);
        if (t6 != t7) { t8 = (u32)sub_1C0D8C(t6, ((t6 != t7) ? r6 : t7), 0, r3, f0, f1); }
        t9 = *G<u32>(r4);
        r0 = ((t6 != t7) ? t8 : t6);
        r1 = ((t6 != t7) ? r6 : t7);
        r4 = t9;
        if (t9 != 0) goto L_1aea74;
    }
    t10 = *G<u32>(r5 + 0x33c);
    r0 = t10;
    if (t10 == 0) {
        t11 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t11 & 0xffffffbf;
        r0 = t11 & 0xffffffbf;
    }
    return r0;
}

// 0x1aeac0: machine-generated draft
// not decompiled yet: sub_132A44, sub_1B5BF0, sub_2D73BC, sub_2D9EDC, sub_2F22D0, sub_2F7DE4, sub_2FE564, sub_30220C, sub_303094, sub_309F14, sub_30A05C, sub_3EBAC4
GFUNC(0x1aeac0, u32, sub_1AEAC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t30{}, t32{}, t33{}, t37{}, t38{}, t40{}, t5{}, t6{}, t7{}, t9{};
    float t28{}, t34{}, t35{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2D9EDC(*G<u32>(0x54090c));
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t2;
    if ((t2 & 0x100) != 0) {
        *G<u8>(r4 + 0x40c) = *G<u8>(r4 + 0x40c) + 1;
        t5 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = *G<u8>(r4 + 0x40c);
        if (t5 == t6) { *G<u8>(r4 + 0x40c) = ((t5 == t6) ? 0 : t5); }
        t7 = *G<u32>(r4 + 0x408);
        t9 = (u32)sub_2F7DE4(0, t7, fr + 0, fr + 4);
        t10 = xr.r1;
        t11 = *G<u8>(fr + 0);
        r0 = t11;
        r7 = 0x530640;
        r5 = r4 + 0x40c;
        r1 = t10;
        r2 = 0;
        r3 = fr + 4;
        r14 = 0;
        r6 = t7;
        if (t11 == 3) {
            t12 = *G<u8>(r4 + 0x40c);
            t14 = (u32)sub_2D73BC(*G<u32>(r4 + 0x3c4), r6, t12);
            t16 = (u32)sub_2F7DE4(0, r6, fr + 0, fr + 4);
            t18 = *G<u32>(r7);
            t20 = (u32)sub_30A05C(t18 + 0xba8, *G<u8>(r5), 0, 0, f0, f1, 0, 0, f2, f3);
            t22 = (u32)sub_309F14(t20, *G<u8>(fr + 4));
            t24 = (u32)sub_3EBAC4(r4, *G<u32>(r4 + 0x3b0), 0, 0, 0.0f);
            t26 = (u32)sub_132A44(*G<u32>(0x540d80), 0x33, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t28 = xr.s1;
            t30 = (u32)sub_303094(*G<u32>(0x540a10), 0x15);
            r2 = 0;
            r0 = t30;
            r1 = 0x15;
            r3 = 0;
            r14 = 0;
            f1 = t28;
            r5 = t22;
            r7 = 0x540a10;
            if (t30 != 0) {
                t32 = (u32)sub_30220C(r0, *G<u8>(r4 + 0x40c), r5, r6, f0, f1, 0, 0, f2);
                t33 = xr.r1;
                t34 = xr.s2;
                t35 = xr.s3;
                r1 = t33;
                r3 = 0;
                r2 = 0;
                r0 = t32;
                r14 = 0;
                f2 = t34;
                f3 = t35;
            }
            t37 = (u32)sub_2FE564(*G<u32>(r7), 0);
            r0 = t37;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t37 != 0) {
                t38 = *G<u8>(r4 + 0x40c);
                t40 = (u32)sub_1B5BF0(r0, 0xbd, *G<u32>(r4 + 0x408), t38, f0);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t40;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x1aec1c: machine-generated draft
GFUNC(0x1aec1c, u32, sub_1AEC1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x404) = r1;
    *G<u8>(r0 + 0x3ec) = 4;
    return r0;
}

// 0x1aec2c: machine-generated draft
// not decompiled yet: sub_132A44, sub_1A5E74, sub_1A5F28, sub_1A9A30, sub_2D723C, sub_2D7250, sub_2D7294, sub_2D72E0, sub_2D7314, sub_2D7364, sub_2D73BC, sub_2D7570, sub_2D8144, sub_2D8698, sub_2D8704, sub_2D8BD8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9F20, sub_2E52F0, sub_2E9750, sub_2E9824, sub_2F0AB0, sub_2F22D0, sub_2F7DC4, sub_2F7DE4, sub_2FB70C, sub_30220C, sub_303084, sub_303094, sub_303E90, sub_304050, sub_304688, sub_309588, sub_3095D4, sub_309828, sub_30985C, sub_309F14, sub_30A05C, sub_317FC8, sub_320DD4, sub_326130
GFUNC(0x1aec2c, u32, sub_1AEC2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t100{}, t101{}, t104{}, t105{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t120{}, t121{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t143{}, t144{}, t146{}, t149{}, t155{}, t157{}, t159{}, t16{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t182{}, t184{}, t185{}, t186{}, t187{}, t189{}, t190{}, t191{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t200{}, t202{}, t204{}, t205{}, t206{}, t207{}, t208{}, t21{}, t210{}, t211{}, t213{}, t215{}, t216{}, t217{}, t219{}, t220{}, t225{}, t226{}, t227{}, t229{}, t23{}, t230{}, t232{}, t233{}, t234{}, t237{}, t239{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t247{}, t249{}, t25{}, t250{}, t251{}, t253{}, t256{}, t258{}, t260{}, t262{}, t266{}, t267{}, t268{}, t269{}, t270{}, t272{}, t273{}, t275{}, t276{}, t277{}, t278{}, t279{}, t280{}, t281{}, t283{}, t285{}, t286{}, t287{}, t288{}, t289{}, t29{}, t290{}, t291{}, t293{}, t295{}, t297{}, t298{}, t3{}, t301{}, t302{}, t304{}, t305{}, t308{}, t31{}, t310{}, t311{}, t312{}, t313{}, t314{}, t316{}, t317{}, t319{}, t322{}, t324{}, t327{}, t328{}, t329{}, t330{}, t331{}, t334{}, t336{}, t337{}, t338{}, t339{}, t340{}, t341{}, t342{}, t343{}, t344{}, t346{}, t347{}, t349{}, t350{}, t352{}, t353{}, t354{}, t356{}, t357{}, t358{}, t359{}, t361{}, t363{}, t366{}, t367{}, t368{}, t369{}, t37{}, t370{}, t371{}, t372{}, t373{}, t374{}, t376{}, t377{}, t378{}, t38{}, t381{}, t382{}, t384{}, t385{}, t387{}, t39{}, t390{}, t393{}, t396{}, t397{}, t399{}, t40{}, t400{}, t404{}, t405{}, t407{}, t408{}, t409{}, t41{}, t410{}, t411{}, t412{}, t413{}, t418{}, t419{}, t420{}, t421{}, t422{}, t423{}, t424{}, t425{}, t426{}, t428{}, t430{}, t432{}, t435{}, t438{}, t44{}, t440{}, t441{}, t442{}, t443{}, t444{}, t446{}, t447{}, t448{}, t45{}, t450{}, t451{}, t452{}, t454{}, t457{}, t459{}, t46{}, t461{}, t463{}, t465{}, t467{}, t469{}, t47{}, t470{}, t473{}, t48{}, t5{}, t50{}, t52{}, t54{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t7{}, t70{}, t71{}, t74{}, t75{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t95{}, t96{}, t97{}, t98{};
    float t151{}, t152{}, t153{}, t154{}, t18{}, t19{}, t221{}, t222{}, t28{}, t318{}, t32{}, t326{}, t33{}, t34{}, t35{}, t351{}, t360{}, t392{}, t401{}, t402{}, t471{}, t472{}, t474{}, t475{}, t476{}, t477{}, t478{}, t479{}, t480{}, t481{};
    bool cnd_1aefec{}, cnd_1af028{}, cnd_1af044{}, cnd_1af05c{}, cnd_1af0c8{}, cnd_1af190{}, cnd_1af750{};
    const Frame fr(128);   // 128 bytes of locals
    r4 = r0;
    r6 = r2;
    r11 = r1;
    r9 = 0x540948;
L_1aec48:
    t1 = (u32)sub_309588(r11);
    r0 = t1;
    r14 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(*G<u32>(r9) + 0x18);
        r0 = t3;
        if ((t3 + 1) != 0) goto L_1aef44;
        t5 = (u32)sub_320DD4(*G<u32>(0x5408e8));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1aec48;
    }
    t6 = (u32)sub_2D7314(r11, 0, r2, r3, f0, f1);
    *G<u8>(r11 + 0x399) = 0;
    t7 = *G<u8>(r4 + 0x40d);
    if (t7 != 0) { t8 = *G<u32>(r6 + 0x10); }
    if (t7 == 0) { t9 = *G<u32>(r6 + 0x1c); }
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t10 = (u32)sub_3095D4(r11, ((t7 == 0) ? t9 : ((t7 != 0) ? t8 : t7)), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t12 = (u32)sub_309828(r4);
    t13 = *G<u32>(r4 + 0x360);
    t14 = *G<u32>(0x524aec);
    t16 = (u32)sub_2E9824(*G<u32>(t13 + 4), t14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = xr.s2;
    t19 = xr.s3;
    *G<u8>(t16 + 0xb7) = (*G<u8>(t16 + 0xb7) & 0xfe) | 1;
    t21 = *G<u32>(t13 + 4);
    *G<u8>(t21 + 0x1cf) = *G<u8>(t21 + 0x1cf) | 4;
    t23 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t23;
    *G<u32>(fr + 0x14) = 0;
    t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x1af00c, 0, 0, 0.0f, 0.0f, 0, 0, t18, t19);
    t28 = xr.s3;
    *G<u32>(fr + 0x14) = t25;
    t29 = (u32)sub_2E9750(fr + 0x28, fr + 8);
    t31 = *G<u32>(fr + 0x14);
    t32 = *G<float>(t31 + 0x48);
    t33 = *G<float>(t31 + 0x4c);
    t34 = *G<float>(fr + 0x28);
    t35 = *G<float>(fr + 0x2c);
    t37 = *G<u32>(*G<u32>(r4 + 0x360) + 4);
    t38 = *G<u8>(t37 + 0x1ce);
    r0 = t37;
    r1 = (u32)(u16)((u32)(u16)ftos(t32) | (ftos(t33) << 0x10));
    r2 = ((u32)(u16)ftos(t32) | (ftos(t33) << 0x10)) >> 0x10;
    r3 = 0x190;
    r12 = 0;
    r14 = t38;
    f0 = u2f(ftou(t34));
    f1 = u2f(ftou(t35));
    f3 = t28;
    r10 = (u32)(u16)ftou(t35);
    r5 = r4 + 0x400;
    r7 = 0;
    r8 = (u32)(u16)ftou(t34);
    if (t38 == 1) {
        r3 = 0x140;
        r12 = 0x28;
        r7 = 0xf0;
    }
    *G<u32>(r0 + 0xcc) = 1;
    *G<u16>(r0 + 0xd0) = (r7 + (0xf0 - r2)) - r10;
    *G<u16>(r0 + 0xd2) = (u32)(u16)((r12 + (r3 - r1)) - r8);
    *G<u16>(r0 + 0xd4) = r2;
    *G<u16>(r0 + 0xd6) = r1;
    if ((u32)(u16)((r12 + (r3 - r1)) - r8) > 0xf0) { *G<u16>(r0 + 0xd2) = (((u32)(u16)((r12 + (r3 - r1)) - r8) > 0xf0) ? 0 : r1); }
    t39 = *G<u8>(r4 + 0x22c);
    t40 = *G<u32>(r4 + 0x36c);
    r12 = (u32)(u16)((r12 + (r3 - r1)) - r8);
    r14 = 0xf0 - r2;
    r0 = r4 + 0x228;
    r3 = (r7 + (0xf0 - r2)) - r10;
    r1 = t40;
    r7 = 1;
    r2 = t39;
    if (t39 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t41 = *G<u32>(r0);
        *G<u32>(r0) = (t41 & 0xfffffff9) | 1;
        r1 = (t41 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t44 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x364), 1);
    t45 = *G<u8>(r4 + 0x3ec);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t45 == 8) goto L_1aef44;
    r8 = r4 + 0x40c;
    f19 = 0.800000011920929f;
    f18 = 1.0f;
    f17 = 0.0f;
L_1aee50:
    t46 = *G<u8>(r4 + 0x3ec);
    r0 = t46;
    switch (t46) {
        case 0: goto L_1aee80;
        case 1: goto L_1aef00;
        case 2: goto L_1aeec0;
        case 3: goto L_1af60c;
        case 4: goto L_1af704;
        case 5: goto L_1aefac;
        case 6: goto L_1aef50;
        case 7: goto L_1afc74;
    }
    goto L_1afd8c;
L_1aee80:
    t47 = *G<u32>(r4 + 0x14);
    r0 = t47;
    if (t47 == 0) {
        t48 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t48 | 1;
        r0 = t48 | 1;
    }
    t50 = *G<u32>(*G<u32>(r9) + 0x18);
    r0 = t50;
    if ((t50 + 1) != 0) goto L_1aef44;
    t52 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1afd8c;
L_1aeec0:
    *G<u8>(r4 + 0x3ec) = 0;
    t54 = *G<u32>(*G<u32>(0x524a4c));
    r0 = t54;
    if (t54 == 0) goto L_1aee50;
    t58 = (u32)sub_2D9F20(r4 + 0x228, *G<u32>(*G<u32>(*G<u32>(r4 + 0x3c0) + 0xe0)), 1, 0, f0, f1, 0, 0, f2, f3);
    t59 = xr.r1;
    r0 = t58;
    r2 = 0;
    r1 = t59;
    r3 = 0;
    r14 = 0;
    goto L_1afd8c;
L_1aef00:
    t61 = (u32)sub_303094(*G<u32>(0x540a10), 0x15);
    if (t61 != 0) { t62 = (u32)sub_303084(0, t61, 0, r3, f0, f1, 0, 0, f2, f3); }
    t64 = *G<u32>(0x540a10);
    t65 = (u32)sub_303094(t64, 0x16);
    if (t65 != 0) { t66 = (u32)sub_303084(0, t65, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t65 != 0) { t67 = xr.r1; }
    *G<u8>(r4 + 0x3ec) = 8;
    r6 = 0x540a10;
    r1 = ((t65 != 0) ? t67 : t65);
    r5 = t64;
    r0 = 8;
    r2 = 0;
    r14 = 0;
L_1aef44:
    return r0;
L_1aef50:
    *G<u8>(r4 + 0x3ee) = *G<u32>(*G<u32>(r4 + 0x32c) + 0x78);
    t70 = *G<u8>(r5 + 0xe);
    r0 = t70;
    if (t70 != 0) {
        t71 = (u32)sub_2D8144(r4, 0, 0, r3);
        t74 = (u32)sub_2D9F20(r4 + 0x228, *G<u32>((r4 + (*G<u8>(r4 + 0x3ee) << 2)) + 0x370), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t75 = xr.r1;
        r0 = t74;
        r1 = t75;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1aef88:
    t78 = (u32)sub_2D9F20(r4 + 0x228, *G<u32>((r4 + (*G<u8>(r4 + 0x3ee) << 2)) + 0x370), 1, 0, f0, f1, 0, 0, f2, f3);
    t79 = xr.r1;
    r0 = t78;
    r2 = 0;
    r1 = t79;
    r3 = 0;
    r14 = 0;
    goto L_1afd8c;
L_1aefac:
    t80 = *G<u8>(r5 + 0xe);
    r0 = t80;
    if (t80 != 0) {
        t81 = *G<u32>(r4 + 0x3a8);
        t82 = *G<u32>(r4 + 0x2cc);
        if (t81 != t82) { t83 = *G<u32>(r4 + 0x370); }
        t84 = (((t81 != t82) && (((t81 != t82) ? t83 : t81) != t82)) ? 1 : ((t81 != t82) ? t83 : t81));
        r0 = t84;
        r1 = t82;
        if ((t81 == t82) || (((t81 != t82) ? t83 : t81) == t82)) goto L_1af0d8;
    L_1aefd4:
        t85 = *G<u32>((r4 + (r0 << 2)) + 0x370);
        if (t85 != r1) { t86 = *G<u32>((r4 + (r0 << 2)) + 0x374); }
        r2 = ((t85 != r1) ? t86 : (r4 + (r0 << 2)));
        r3 = t85;
        if ((t85 == r1) || (((t85 != r1) ? t86 : (r4 + (r0 << 2))) == r1)) goto L_1af0d8;
        cnd_1aefec = (s32)(r0 + 2) < (s32)7;
        r0 = r0 + 2;
        if (cnd_1aefec) goto L_1aefd4;
        goto L_1af130;
    }
    t87 = *G<u32>(r4 + 0x2cc);
    t88 = *G<u32>(r4 + 0x3a8);
    if (t88 != t87) { t89 = *G<u32>(r4 + 0x370); }
    cnd_1af028 = (t88 == t87) || (((t88 != t87) ? t89 : r2) == t87);
    r0 = t87;
    r1 = (((t88 != t87) && (((t88 != t87) ? t89 : r2) != t87)) ? 1 : t88);
    r2 = ((t88 != t87) ? t89 : r2);
    if (!(cnd_1af028)) {
    L_1af044:
        t90 = *G<u32>((r4 + (r1 << 2)) + 0x370);
        if (t90 != r0) { t91 = *G<u32>((r4 + (r1 << 2)) + 0x374); }
        cnd_1af044 = (t90 == r0) || (((t90 != r0) ? t91 : r3) == r0);
        r2 = r4 + (r1 << 2);
        r12 = t90;
        r3 = ((t90 != r0) ? t91 : r3);
        if (!(cnd_1af044)) {
            cnd_1af05c = (s32)(r1 + 2) < (s32)7;
            r1 = r1 + 2;
            if (cnd_1af05c) goto L_1af044;
            t93 = (u32)sub_2D7570(*G<u32>(r4 + 0x3c0), 1);
            *G<u8>(r4 + 0x40e) = 1;
            *G<u32>(*G<u32>(r4 + 0x3a8) + 0x6c) = 0;
            t95 = *G<u32>(r4 + 0x3ac);
            t96 = *G<u32>(0x5409ec);
            *G<u32>(t95 + 0x6c) = t96;
            r7 = 1;
            r0 = t96;
            r1 = t95;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1af130;
        }
    }
    r1 = 0;
L_1af0a0:
    t97 = *G<u32>((r4 + (r1 << 2)) + 0x370);
    r2 = t97;
    if (t97 == r0) {
        *G<u8>(r4 + 0x3ee) = r1;
        t98 = (u32)sub_2D8144(r4, 0, 0, r3);
        r0 = t98;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1af130;
    }
    cnd_1af0c8 = (s32)(r1 + 1) < (s32)7;
    r1 = r1 + 1;
    if (cnd_1af0c8) goto L_1af0a0;
    goto L_1af130;
L_1af0d8:
    t100 = (u32)sub_2D7570(*G<u32>(r4 + 0x3c0), 0);
    *G<u8>(r4 + 0x40e) = 0;
    t101 = *G<u32>(r4 + 0x3a8);
    *G<u32>(t101 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(*G<u32>(r4 + 0x3ac) + 0x6c) = 0;
    t104 = *G<u32>(r4 + 0x2cc);
    t105 = *G<u32>(r4 + 0x3a8);
    r0 = 0;
    r1 = t104;
    r2 = t105;
    r3 = 0;
    r14 = 0;
    if (t104 != t105) {
        *G<u8>(r4 + 0x40e) = r0;
        t108 = (u32)sub_2D9F20(r4 + 0x228, *G<u32>((r4 + (*G<u8>(r4 + 0x3ee) << 2)) + 0x370), 1, 0, f0, f1, 0, 0, f2, f3);
        t109 = xr.r1;
        r0 = t108;
        r2 = 0;
        r1 = t109;
        r3 = 0;
        r14 = 0;
    }
L_1af130:
    *G<u8>(r4 + 0x3ec) = 0;
    t110 = *G<u8>(r5 + 0xe);
    t111 = *G<u32>(r4 + 0x404);
    r10 = 0;
    r0 = t110;
    r7 = t111;
    if (t110 != 0) {
        t112 = *G<u32>(r4 + 0x3c0);
        t113 = *G<u16>(t112 + 0xc0);
        t114 = *G<u16>(t112 + 0xc2);
        r1 = t112;
        r2 = t113;
        r0 = t114;
        if (t113 <= t114) {
            t115 = (u32)sub_2D72E0(r1);
            *G<u32>(r4 + 0x404) = t115;
            r0 = t115;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1af23c;
        }
        t116 = *G<u32>(r4 + 0x2cc);
        t117 = *G<u32>(r1 + 0xe0);
        r2 = t116;
        r1 = t117;
        r0 = 0;
    L_1af17c:
        t118 = *G<u32>(r1 + (r0 << 2));
        r3 = t118;
        if (t118 == r2) {
            *G<u32>(r4 + 0x404) = r0;
            goto L_1af23c;
        }
        cnd_1af190 = (s32)(r0 + 1) < (s32)9;
        r0 = r0 + 1;
        if (cnd_1af190) goto L_1af17c;
    } else {
        *G<u32>(r4 + 0x404) = 0xffffffff;
        t120 = (u32)sub_2D73BC(*G<u32>(r4 + 0x3c4), 0, 0xff);
        t121 = *G<u32>(r4 + 0x3b0);
        *G<u32>(t121 + 4) = *G<u32>(t121 + 4) | 8;
        t123 = *G<u32>(r4 + 0x368);
        t124 = *G<u32>(t123 + 8);
        r0 = t124;
        r2 = 0xff;
        r1 = t123;
        r3 = 0;
        r14 = 0;
        if (t124 != 0) {
            t125 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t125 & 0xfffffffe;
            r2 = t125 & 0xfffffffe;
        }
        t126 = *G<u32>(r1 + 0xc);
        r0 = t126;
        if (t126 != 0) {
            t127 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t127 & 0xfffffffe;
            r1 = t127 & 0xfffffffe;
        }
        t128 = *G<u32>(0x540a10);
        *G<u32>(fr + 0) = t128;
        t129 = (u32)sub_303094(t128, 0x15);
        if (t129 != 0) { t130 = *G<u32>(fr + 0); }
        if (t129 != 0) { t131 = (u32)sub_303084(0, t129, 0, r3, f0, f1, 0, 0, f2, f3); }
        t133 = *G<u32>(0x540a10);
        *G<u32>(fr + 0) = t133;
        t134 = (u32)sub_303094(t133, 0x16);
        if (t134 != 0) { t135 = *G<u32>(fr + 0); }
        if (t134 != 0) { t136 = (u32)sub_303084(0, t134, 0, r3, f0, f1, 0, 0, f2, f3); }
        if (t134 != 0) { t137 = xr.r1; }
        r0 = ((t134 != 0) ? t136 : ((t134 != 0) ? t135 : t134));
        r1 = ((t134 != 0) ? t137 : t134);
        r2 = 0;
        r14 = 0;
    }
L_1af23c:
    t138 = *G<u32>(r4 + 0x404);
    r0 = t138;
    if (t138 == r7) goto L_1afd8c;
    r7 = 0;
    if ((s32)r0 >= (s32)0) {
        t143 = (u32)sub_2F7DC4(0, *G<u32>(*G<u32>(*G<u32>(0x524a4c) + 8) + (r0 << 2)), 1);
        t144 = xr.r1;
        r1 = t144;
        r2 = 0;
        r0 = t143;
        r3 = 0;
        r14 = 0;
        r7 = t143;
    }
    t146 = *G<u32>(*G<u32>(r4 + 0x3bc) + 0x14);
    t149 = vcallx(t146, 4, *G<u32>(*G<u32>(t146) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t154 = xr.s3;
    t153 = xr.s2;
    t152 = xr.s1;
    t151 = xr.s0;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t155 = (u32)sub_2D8704(*G<u32>(r4 + 0x3bc), 2, r7, 0, t151, t152, *G<u32>(fr + 0), *G<u32>(fr + 4), t153, t154, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t157 = (u32)sub_2D9480(*G<u32>(r4 + 0x3bc), 1);
    t159 = (u32)sub_2D8698(*G<u32>(r4 + 0x3bc), 2);
    *G<u8>(*G<u32>(r4 + 0x3bc) + 0x44) = 3;
    t163 = (u32)sub_2D95BC(*G<u32>(r4 + 0x3bc), 0x13);
    t164 = *G<u8>(r5 + 0xd);
    t165 = *G<u32>(r4 + 0x404);
    if (t164 != 0) { t166 = *G<u32>(r6 + 0x10); }
    if (t164 == 0) { t167 = *G<u32>(r6 + 0x1c); }
    r0 = t165;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = ((t164 == 0) ? t167 : ((t164 != 0) ? t166 : r7));
    if ((s32)t165 >= (s32)0) {
        t168 = *G<u8>(r6 + 0x34);
        t173 = (u32)sub_1A5F28(0, *G<u32>(*G<u32>(*G<u32>(0x524a4c) + 8) + (r0 << 2)), t168);
        r1 = 0;
        r2 = 0;
        r0 = t173;
        r14 = 0;
        r7 = t173;
    }
    t174 = (u32)sub_2D7314(r11, 0, r2, r3, f0, f1);
    *G<u8>(r11 + 0x399) = r10;
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t175 = (u32)sub_3095D4(r11, r7, r10, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t176 = xr.r1;
    t177 = *G<u8>(r5 + 0xe);
    r0 = t177;
    r1 = t176;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t177 == 0) goto L_1afd8c;
    t178 = *G<u8>(r5 + 0xd);
    r0 = t178;
    if (t178 != 0) {
        *G<u32>(fr + 0x18) = 0xff;
        t179 = *G<u32>(r4 + 0x404);
        t182 = *G<u32>(*G<u32>(*G<u32>(0x524a4c) + 8) + (t179 << 2));
        t184 = (u32)sub_2F7DE4(0, t182, fr + 0x20, fr + 0x1c);
        t185 = xr.r1;
        t186 = *G<u8>(fr + 0x20);
        r0 = t186;
        r1 = t185;
        r3 = fr + 0x1c;
        r2 = 0;
        r7 = t182;
        r14 = 0;
        if (t186 == 3) goto L_1af428;
        t187 = *G<u32>(r4 + 0x3b0);
        *G<u32>(t187 + 4) = *G<u32>(t187 + 4) | 8;
        t189 = *G<u32>(0x540a10);
        t190 = (u32)sub_303094(t189, 0x15);
        if (t190 != 0) { t191 = (u32)sub_303084(0, t190, 0, r3, f0, f1, 0, 0, f2, f3); }
        t193 = *G<u32>(r4 + 0x368);
        t194 = *G<u32>(t193 + 8);
        r0 = t194;
        r1 = t193;
        r10 = t189;
        r2 = 0;
        r14 = 0;
        if (t194 != 0) {
            t195 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t195 & 0xfffffffe;
            r2 = t195 & 0xfffffffe;
        }
        t196 = *G<u32>(r1 + 0xc);
        r0 = t196;
        if (t196 != 0) {
            t197 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t197 & 0xfffffffe;
            r1 = t197 & 0xfffffffe;
        }
    L_1af40c:
        t198 = *G<u32>(r4 + 0x3c4);
        t199 = *G<u32>(fr + 0x18);
        t200 = (u32)sub_2D73BC(t198, r7, t199);
        r0 = t200;
        r2 = t199;
        r1 = r7;
        r3 = 0;
        r14 = 0;
        goto L_1afd8c;
    L_1af428:
        *G<u32>(fr + 0x18) = *G<u8>(r4 + 0x40c);
        t202 = *G<u32>(r4 + 0x3b0);
        *G<u32>(t202 + 4) = *G<u32>(t202 + 4) & 0xfffffff7;
        t204 = *G<u32>(r4 + 0x368);
        t205 = *G<u32>(t204 + 8);
        r0 = t205;
        r1 = t204;
        if (t205 != 0) {
            t206 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t206 | 1;
            r2 = t206 | 1;
        }
        t207 = *G<u32>(r1 + 0xc);
        r0 = t207;
        if (t207 != 0) {
            t208 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t208 | 1;
            r1 = t208 | 1;
        }
        t210 = (u32)sub_303094(*G<u32>(0x540a10), 0x15);
        *G<u32>(fr + 0x14) = t210;
        t211 = *G<u32>(fr + 0x18);
        t213 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t211, 0, 0, f0, f1, 0, 0, f2, f3);
        t215 = (u32)sub_309F14(t213, *G<u8>(fr + 0x1c));
        t216 = *G<u32>(fr + 0x14);
        r0 = t215;
        r1 = t216;
        r2 = t215;
        r14 = 0;
        r3 = 0;
        if (t216 == 0) goto L_1af514;
        t217 = *G<u8>(r4 + 0x40c);
        t219 = (u32)sub_30220C(*G<u32>(fr + 0x14), t217, r2, r7, f0, f1, 0, 0, f2);
        t220 = xr.r1;
        t221 = xr.s2;
        t222 = xr.s3;
        r1 = t220;
        r0 = t219;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f2 = t221;
        f3 = t222;
    L_1af4cc:
        *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x3c4);
        *G<float>(fr + 0) = f17;
        *G<u8>(fr + 4) = r10;
        t225 = (u32)sub_2D7294(0, r7, fr + 0, fr + 4);
        t226 = (u32)(s32)*G<s8>(fr + 4);
        t227 = *G<u32>(fr + 0xc);
        t229 = (u32)sub_2D7250(t227, t226, 0, fr + 4, *G<float>(fr + 0));
        r0 = t229;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_1af40c;
    L_1af514:
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r10;
        t230 = *G<u8>(r4 + 0x40c);
        t232 = (u32)sub_304688(*G<u32>(0x540a10), 0x15, t230, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t233 = xr.r1;
        r0 = t232;
        r3 = 0;
        r1 = t233;
        r2 = 0;
        r14 = 0;
        goto L_1af4cc;
    }
    t234 = *G<u32>(r4 + 0x404);
    t237 = *G<u32>(*G<u32>(*G<u32>(0x524a4c) + 8) + (t234 << 2));
    t239 = (u32)sub_2F7DE4(0, t237, fr + 8, fr + 0xc);
    t240 = xr.r1;
    t241 = *G<u8>(fr + 8);
    r0 = t241;
    r1 = t240;
    r3 = fr + 0xc;
    r2 = 0;
    r7 = t237;
    r14 = 0;
    if (t241 != 3) {
        t242 = *G<u32>(0x540a10);
        t243 = (u32)sub_303094(t242, 0x16);
        r0 = t243;
        r1 = 0x16;
        r7 = t242;
        r2 = 0;
        r14 = 0;
        if (t243 == 0) goto L_1afd8c;
        t244 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t245 = xr.r1;
        r1 = t245;
        r0 = t244;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1afd8c;
    }
    t247 = (u32)sub_303094(*G<u32>(0x540a10), 0x16);
    r0 = t247;
    r1 = 0x16;
    r2 = 0;
    r14 = 0;
    if (t247 != 0) {
        r3 = r7;
        r2 = 0;
        r1 = 0xffffffff;
        goto L_1afd88;
    }
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t249 = (u32)sub_304688(*G<u32>(0x540a10), 0x16, r7, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t250 = xr.r1;
    r0 = t249;
    r3 = 0;
    r2 = 0;
    r1 = t250;
    r14 = 0;
    goto L_1afd8c;
L_1af60c:
    t251 = *G<u8>(r4 + 0x3ed);
    *G<u8>(r4 + 0x3ec) = 0;
    *G<u8>(r4 + 0x3ed) = (((t251 + 1) == 8) ? 0 : (t251 + 1)) & 0xff;
    t253 = *G<u32>(*G<u32>(r4 + 0x3b8) + 0x14);
    t256 = vcallx(t253, 4, *G<u32>(*G<u32>(t253) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
    t477 = xr.s3;
    t476 = xr.s2;
    t475 = xr.s1;
    t474 = xr.s0;
    r0 = t256;
    r10 = 0;
    r7 = (((t251 + 1) == 8) ? 0 : (t251 + 1)) & 0xff;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t474;
    f1 = t475;
    f2 = t476;
    f3 = t477;
    if (((((t251 + 1) == 8) ? 0 : (t251 + 1)) & 0xff) == 0) goto L_1af6ac;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t258 = (u32)sub_2D8704(*G<u32>(r4 + 0x3b8), 0xbb, r7, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t258;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
L_1af664:
    t260 = (u32)sub_2D9480(*G<u32>(r4 + 0x3b8), 1);
    t262 = (u32)sub_2D8698(*G<u32>(r4 + 0x3b8), 1);
    *G<u8>(*G<u32>(r4 + 0x3b8) + 0x44) = 3;
    t266 = (u32)sub_2D95BC(*G<u32>(r4 + 0x3b8), 0x13);
    t267 = (u32)sub_2D8144(r4, 0, 0, 0);
    r0 = t267;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1aef88;
L_1af6ac:
    t268 = *G<u32>(r4 + 0x3b8);
    *G<u32>(fr + 0xc) = 0xbc;
    t269 = (u32)sub_317FC8(t268 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r10;
    t270 = *G<u32>(t268 + 0x14);
    t272 = (u32)sub_2D97B8(t268 + 0x18, t270, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t273 = *G<u8>(t268 + 0x11c);
    r7 = t268;
    r0 = t273;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t273 == 0) goto L_1af664;
    t275 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r7);
    *G<u8>(r7 + 0x11c) = r10;
    r0 = t275;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1af664;
L_1af704:
    *G<u8>(r4 + 0x3ec) = 0;
    t276 = *G<u8>(r5 + 0xe);
    r0 = t276;
    if (t276 == 0) {
        t277 = *G<u32>(r4 + 0x3a8);
        t278 = *G<u32>(r4 + 0x2cc);
        r0 = t277;
        r1 = t278;
        if (t277 != t278) {
            t279 = *G<u32>(r4 + 0x370);
            r0 = ((t279 != r1) ? 1 : t279);
            if (t279 != r1) {
            L_1af738:
                t280 = *G<u32>((r4 + (r0 << 2)) + 0x370);
                if (t280 != r1) { t281 = *G<u32>((r4 + (r0 << 2)) + 0x374); }
                r2 = ((t280 != r1) ? t281 : (r4 + (r0 << 2)));
                r3 = t280;
                if (!((t280 == r1) || (((t280 != r1) ? t281 : (r4 + (r0 << 2))) == r1))) {
                    cnd_1af750 = (s32)(r0 + 2) < (s32)7;
                    r0 = r0 + 2;
                    if (cnd_1af750) goto L_1af738;
                    t283 = (u32)sub_2D7570(*G<u32>(r4 + 0x3c0), 1);
                    *G<u8>(r4 + 0x40e) = 1;
                    *G<u32>(*G<u32>(r4 + 0x3a8) + 0x6c) = 0;
                    t285 = *G<u32>(r4 + 0x3ac);
                    t286 = *G<u32>(0x5409ec);
                    *G<u32>(t285 + 0x6c) = t286;
                    r7 = 1;
                    r0 = t286;
                    r1 = t285;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    r7 = 0x5408d4;
    r10 = 0x5408e8;
L_1af794:
    t287 = *G<u32>(r4 + 0x3c0);
    t288 = *G<u32>(t287 + 0x18);
    r0 = t287;
    r1 = t288;
    if ((t288 & 4) != 0) {
        t289 = *G<u32>(r0);
        t290 = *G<u32>(r7);
        t291 = *G<u32>(t289 + 8);
        t293 = vcallx(r0, 2, t291, t290, r3, *G<float>(t290), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
        t295 = *G<u32>(*G<u32>(r9) + 0x18);
        r1 = 0;
        r2 = 0;
        r0 = t295;
        r3 = 0;
        r14 = 0;
        if ((t295 + 1) != 0) goto L_1aef44;
        t297 = (u32)sub_320DD4(*G<u32>(r10));
        r0 = t297;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1af794;
    }
    t298 = *G<u32>(r4 + 0x404);
    t301 = *G<u32>(*G<u32>(*G<u32>(0x524a4c) + 8) + (t298 << 2));
    t302 = *G<u8>(r5 + 0xd);
    *G<u32>(fr + 0xc) = t301;
    r0 = t301;
    r1 = t302;
    if (t302 == 0) goto L_1af8bc;
    t304 = (u32)sub_1A5E74(0, r0);
    r1 = 0;
    r0 = t304;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t304 != 0) {
        t305 = *G<u8>(r5 + 0xd);
        r0 = t305;
        if (t305 == 0) goto L_1af8bc;
        goto L_1af8dc;
    }
    t308 = (u32)sub_2D723C(0, *G<u32>(fr + 0xc));
    t310 = (u32)sub_2FB70C();
    r7 = 0x530640;
    r1 = 0;
    r0 = t310;
    r2 = 0;
    r14 = 0;
    r10 = t308;
    r3 = 0;
    if (t308 <= t310) {
        t311 = (u32)sub_2D7314(r11, 0, r2, r3, f0, f1);
        *G<u8>(r11 + 0x399) = 0;
        t312 = *G<u32>(r6 + 0x28);
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t313 = (u32)sub_3095D4(r11, t312, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t314 = xr.r1;
        r0 = t313;
        r1 = t314;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t316 = (u32)sub_132A44(*G<u32>(0x540d80), 0x35, 0, 0, f18, f1, 0, 0, f2, f3);
    t317 = xr.r1;
    t318 = xr.s1;
    t319 = *G<u32>(r4 + 0x14);
    r0 = t319;
    r2 = 0;
    r1 = t317;
    r3 = 0;
    r14 = 0;
    f1 = t318;
    if (t319 == 0) goto L_1afa00;
L_1af8b0:
    *G<u8>(r4 + 0x3ec) = 0;
    r0 = 0;
    goto L_1aee50;
L_1af8bc:
    t322 = (u32)sub_2D7364(0, *G<u32>(fr + 0xc));
    r0 = t322;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t322 == 0) goto L_1af9dc;
L_1af8dc:
    t324 = (u32)sub_132A44(*G<u32>(0x540d80), 0x34, 0, 0, f18, f1, 0, 0, f2, f3);
    t326 = xr.s1;
    t327 = (u32)sub_2D7314(r11, 0, 0, 0, 0.0f, t326);
    *G<u8>(r11 + 0x399) = 0;
    t328 = *G<u8>(r5 + 0xd);
    if (t328 != 0) { t329 = *G<u32>(r6 + 0x14); }
    if (t328 == 0) { t330 = *G<u32>(r6 + 0x20); }
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t331 = (u32)sub_3095D4(r11, ((t328 == 0) ? t330 : ((t328 != 0) ? t329 : t328)), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x408) = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t334 = *G<u32>(fr + 0xc);
    t336 = (u32)sub_30985C(*G<u32>(0x540a10), 0x3a, t334, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0x2c) = t336;
    t337 = (u32)sub_326130(t336, 0x1aeac0, r4);
    *G<u32>(fr + 0x30) = t337;
    r0 = t337;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t337 == 0) goto L_1afb9c;
    t338 = (u32)sub_2D7314(r11, 0, r2, r3, f0, f1);
    *G<u8>(r11 + 0x399) = 0;
    t339 = *G<u8>(r5 + 0xd);
    if (t339 != 0) { t340 = *G<u32>(r6 + 0x18); }
    if (t339 == 0) { t341 = *G<u32>(r6 + 0x24); }
    t342 = (((t339 == 0) ? t341 : t340) != 0xc4) && (((t339 == 0) ? t341 : t340) != 0xc5);
    t343 = ((t342 != 0) ? (((t339 == 0) ? t341 : t340) == 0xce) : ((((t339 == 0) ? t341 : t340) == 0xc4) || (((t339 == 0) ? t341 : t340) == 0xc5)));
    r0 = t339;
    r1 = ((t339 == 0) ? t341 : t340);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t343 != 0) goto L_1afa10;
    t344 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t346 = (u32)sub_3095D4(r11, r1, *G<u32>(fr + 0xc), t344, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t347 = xr.r1;
    r0 = t346;
    r3 = 0;
    r2 = 0;
    r1 = t347;
    r14 = 0;
    goto L_1afa30;
L_1af9dc:
    t349 = (u32)sub_132A44(*G<u32>(0x540d80), 0x35, 0, 0, f18, f1, 0, 0, f2, f3);
    t350 = xr.r1;
    t351 = xr.s1;
    t352 = *G<u32>(r4 + 0x14);
    r0 = t352;
    r2 = 0;
    r1 = t350;
    r3 = 0;
    r14 = 0;
    f1 = t351;
    if (t352 != 0) goto L_1af8b0;
L_1afa00:
    t353 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t353 | 1;
    r0 = t353 | 1;
    goto L_1af8b0;
L_1afa10:
    t354 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t356 = (u32)sub_3095D4(r11, r1, t354, *G<u32>(fr + 0xc), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t357 = xr.r1;
    r0 = t356;
    r2 = 0;
    r3 = 0;
    r1 = t357;
    r14 = 0;
L_1afa30:
    f16 = f19;
L_1afa34:
    t358 = *G<u32>(r7);
    t359 = *G<u32>(r9);
    t360 = *G<float>(t358);
    t361 = *G<u32>(t359 + 0x18);
    r0 = t361;
    r1 = t359;
    f0 = t360;
    f16 = f16 - t360;
    if ((t361 + 1) != 0) goto L_1aef44;
    t363 = (u32)sub_320DD4(*G<u32>(r10));
    r0 = t363;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (f16 >= f17) goto L_1afa34;
    t366 = (u32)sub_2F7DE4(0, *G<u32>(fr + 0xc), fr + 0x34, fr + 0x18);
    t367 = xr.r1;
    t368 = *G<u8>(fr + 0x34);
    r10 = 0x530640;
    r1 = t367;
    r3 = fr + 0x18;
    r2 = 0;
    r0 = t368;
    r14 = 0;
    if (t368 == 3) {
        t369 = *G<u8>(r5 + 0xd);
        r0 = t369;
        if (t369 != 0) {
            t370 = (u32)sub_2D7314(r11, 0, r2, r3, f0, f1);
            *G<u8>(r11 + 0x399) = 0;
            t371 = *G<u32>(r6 + 0x30);
            t372 = *G<u32>(fr + 0x30);
            t373 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t374 = (u32)sub_3095D4(r11, t371, t373, t372, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t376 = *G<u32>(fr + 0xc);
            t377 = *G<u8>(r4 + 0x40c);
            *G<u32>(fr + 0x38) = t376;
            *G<u32>(fr + 0x3c) = t377;
            *G<u32>(fr + 0x40) = 0;
            *G<u32>(fr + 0x44) = 0;
            t378 = (u32)sub_2F0AB0(0, 0xbd, fr + 0x38, 0, 0.0f, 0.0f);
            t381 = vcallx(t378, 7, 0x1aeac0, r4, *G<u32>(*G<u32>(t378) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
            t481 = xr.s3;
            t480 = xr.s2;
            t479 = xr.s1;
            t478 = xr.s0;
            r0 = t381;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t478;
            f1 = t479;
            f2 = t480;
            f3 = t481;
            r7 = t378;
            if (t381 != 0) {
                t382 = *G<u32>(r10);
                t384 = (u32)sub_30A05C(t382 + 0xba8, *G<u8>(r4 + 0x40c), 0, 0, f0, f1, 0, 0, f2, f3);
                t385 = *G<u32>(fr + 0xc);
                t387 = (u32)sub_2E52F0(t384, *G<u8>(fr + 0x18), t385, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t390 = (u32)sub_132A44(*G<u32>(0x540d80), 0x106, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
                t392 = xr.s1;
                t393 = *G<u32>(r4 + 0x3c4);
                *G<u32>(t393 + 0x10) = *G<u32>(t393 + 0xc);
                t396 = (u32)sub_303094(*G<u32>(0x540a10), 0x15);
                r0 = t396;
                r1 = 0x15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t392;
                if (t396 != 0) {
                    t397 = *G<u32>(fr + 0xc);
                    t399 = (u32)sub_30220C(r0, *G<u8>(r4 + 0x40c), t397, t397, f0, f1, 0, 0, f2);
                    t400 = xr.r1;
                    t401 = xr.s2;
                    t402 = xr.s3;
                    r3 = 0;
                    r1 = t400;
                    r2 = 0;
                    r0 = t399;
                    r14 = 0;
                    f2 = t401;
                    f3 = t402;
                }
            }
            t404 = (u32)sub_304050(*G<u32>(0x540a10), r7, 1, 0, f0, f1);
            t405 = *G<u32>(r7 + 8);
            t407 = (u32)sub_303E90(*G<u32>(0x540a10), t405);
            r10 = 0x540a10;
            r2 = 0;
            r1 = 0;
            r0 = t407;
            r3 = 0;
            r14 = 0;
        }
    }
L_1afb9c:
    t408 = *G<u8>(r5 + 0xe);
    r0 = t408;
    if (t408 != 0) {
        t409 = *G<u8>(r5 + 0xd);
        t410 = *G<u32>(r4 + 0x404);
        if (t409 != 0) { t411 = *G<u32>(r6 + 0x10); }
        if (t409 == 0) { t412 = *G<u32>(r6 + 0x1c); }
        r0 = t410;
        r7 = ((t409 == 0) ? t412 : ((t409 != 0) ? t411 : r7));
        if ((s32)t410 >= (s32)0) {
            t413 = *G<u8>(r6 + 0x34);
            t418 = (u32)sub_1A5F28(0, *G<u32>(*G<u32>(*G<u32>(0x524a4c) + 8) + (r0 << 2)), t413);
            r1 = 0;
            r2 = 0;
            r0 = t418;
            r14 = 0;
            r7 = t418;
        }
        t419 = (u32)sub_2D7314(r11, 0, r2, r3, f0, f1);
        *G<u8>(r11 + 0x399) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        r0 = r11;
        r1 = r7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t420 = (u32)sub_2D7314(r11, 0, r2, r3, f0, f1);
        *G<u8>(r11 + 0x399) = 0;
        t421 = *G<u8>(r5 + 0xd);
        t422 = *G<u32>(fr + 0x30);
        t423 = *G<u32>(fr + 0xc);
        if (t421 != 0) { t424 = *G<u32>(r6 + 0x10); }
        if (t421 == 0) { t425 = *G<u32>(r6 + 0x1c); }
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        r0 = r11;
        r1 = ((t421 == 0) ? t425 : ((t421 != 0) ? t424 : t421));
        r2 = t423;
        r3 = t422;
        r14 = 0;
    }
    t426 = (u32)sub_3095D4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t428 = *G<u32>(fr + 0x2c);
    t430 = (u32)sub_304050(*G<u32>(0x540a10), t428, 1, 0, 0.0f, 0.0f);
    t432 = (u32)sub_1A9A30(*G<u32>(r4 + 0x3c0), 0, 0, 0, 0.0f);
    r0 = t432;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1afd8c;
L_1afc74:
    *G<u8>(r4 + 0x3ec) = 0;
    *G<u8>(r8) = *G<u8>(r4 + 0x40c) + 1;
    t435 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if (t435 == *G<u8>(r8)) { *G<u8>(r4 + 0x40c) = 0; }
    t438 = *G<u32>(*G<u32>(r4 + 0x3c4) + 0xc);
    *G<u32>(fr + 4) = t438;
    t440 = (u32)sub_2F7DE4(0, t438, fr + 0x20, fr + 0xc);
    t441 = xr.r1;
    t442 = *G<u8>(fr + 0x20);
    r10 = 0;
    r0 = t442;
    r7 = 0x530640;
    r1 = t441;
    r2 = 0;
    r3 = fr + 0xc;
    r14 = 0;
    if (t442 != 3) goto L_1afd8c;
    t443 = *G<u8>(r4 + 0x40c);
    t444 = *G<u32>(r4 + 0x3c4);
    t446 = (u32)sub_2D73BC(t444, *G<u32>(fr + 4), t443);
    t447 = *G<u32>(r4 + 0x3c4);
    t448 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = t447;
    *G<float>(fr + 0) = f17;
    *G<u8>(fr + 8) = r10;
    t450 = (u32)sub_2D7294(0, t448, fr + 0, fr + 8);
    t451 = (u32)(s32)*G<s8>(fr + 8);
    t452 = *G<u32>(fr + 0x10);
    t454 = (u32)sub_2D7250(t452, t451, 0, fr + 8, *G<float>(fr + 0));
    t457 = (u32)sub_2F7DE4(0, *G<u32>(fr + 4), fr + 0x20, fr + 0xc);
    t459 = *G<u32>(r7);
    t461 = (u32)sub_30A05C(t459 + 0xba8, *G<u8>(r8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t463 = (u32)sub_309F14(t461, *G<u8>(fr + 0xc));
    t465 = (u32)sub_303094(*G<u32>(0x540a10), 0x15);
    r2 = 0;
    r0 = t465;
    r1 = 0x15;
    r3 = 0;
    r14 = 0;
    r7 = t463;
    if (t465 == 0) goto L_1afd8c;
    t467 = *G<u32>(*G<u32>(r4 + 0x3c4) + 0xc);
    r1 = *G<u8>(r4 + 0x40c);
    r2 = r7;
    r3 = t467;
L_1afd88:
    t469 = (u32)sub_30220C(r0, r1, r2, r3, f0, f1, 0, 0, f2);
    t470 = xr.r1;
    t471 = xr.s2;
    t472 = xr.s3;
    r0 = t469;
    r1 = t470;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t471;
    f3 = t472;
L_1afd8c:
    t473 = *G<u8>(r4 + 0x3ec);
    r0 = t473;
    if (t473 != 8) goto L_1aee50;
    return r0;
}

// 0x1afdbc: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D8704, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x1afdbc, u32, sub_1AFDBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t5{}, t7{}, t9{};
    float t22{}, t23{}, t24{}, t25{};
    bool cnd_1afdbc{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r0 + 0x3ed) = r1;
    t2 = *G<u32>(*G<u32>(r0 + 0x3b8) + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t25 = xr.s3;
    t24 = xr.s2;
    t23 = xr.s1;
    t22 = xr.s0;
    cnd_1afdbc = r1 == 0;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t22;
    f1 = t23;
    f2 = t24;
    f3 = t25;
    r7 = 0;
    r0 = t5;
    r1 = 0;
    if (cnd_1afdbc) goto L_1afe44;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t7 = (u32)sub_2D8704(*G<u32>(r4 + 0x3b8), 0xbb, r5, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
L_1afe0c:
    t9 = (u32)sub_2D9480(*G<u32>(r4 + 0x3b8), 1);
    t11 = (u32)sub_2D8698(*G<u32>(r4 + 0x3b8), 1);
    *G<u8>(*G<u32>(r4 + 0x3b8) + 0x44) = 3;
    return sub_2D95BC(*G<u32>(r4 + 0x3b8), 0x13);
L_1afe44:
    t15 = *G<u32>(r4 + 0x3b8);
    t16 = (u32)sub_317FC8(t15 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t18 = (u32)sub_2D97B8(t15 + 0x18, *G<u32>(t15 + 0x14), 0xbc, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t19 = *G<u8>(t15 + 0x11c);
    r5 = t15;
    r6 = 0xbc;
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_1afe0c;
    t21 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
    *G<u8>(r5 + 0x11c) = r7;
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1afe0c;
}

// 0x1afe98: machine-generated draft
// not decompiled yet: sub_2D71D8, sub_2E804C, sub_2EF674, sub_320C24
GFUNC(0x1afe98, u32, sub_1AFE98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4c8134;
    *G<u32>(t1 + 0x3ac) = 0;
    *G<u32>(t1 + 0x3c0) = 0;
    t2 = (u32)sub_320C24(0x30, 0, 0, 0);
    t3 = xr.r1;
    if (t2 != 0) { t4 = (u32)sub_2D71D8(t2, ((t2 != 0) ? 4 : t3)); }
    *G<u32>(t1 + 0x3c4) = ((t2 != 0) ? t4 : t2);
    t5 = (u32)sub_2EF674(t1 + 0x3c8);
    *G<u32>(t5 + 0x18) = 0;
    *G<u8>(t5 + 0x45) = ((r2 == 0) ? 0 : 1);
    t6 = *G<u32>(t5 - 4);
    *G<float>(t6 + 0x20) = -49.0f;
    *G<float>(t6 + 0x24) = 76.0f;
    *G<float>(t6 + 0x28) = 200.0f;
    *G<float>(t6 + 0x2c) = 0.23999999463558197f;
    return t5 - 0x3c8;
}

// 0x1aff30: machine-generated draft
// not decompiled yet: sub_2D7178, sub_2D71A4, sub_2DA6F8, sub_2E7E9C, sub_321AB0, sub_322B4C
GFUNC(0x1aff30, u32, sub_1AFF30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4c8134;
    t2 = (u32)sub_322B4C(*G<u32>(0x524a48), 0, 0, r3);
    t3 = *G<u32>(0x524a4c);
    r4 = r0;
    r5 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t3 != 0) {
        t4 = *G<u32>(r5 + 8);
        if (t4 != 0) { t5 = (u32)sub_322B4C(t4, 0, 0, r3); }
        t6 = (u32)sub_321AB0(r5, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x3c4);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_2D71A4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_321AB0(t9, 0, 0, 0);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_2D7178(r4 + 0x3c8, *G<u32>(r4 + 0x3e0), r2, r3);
    *G<u32>(r4 + 0x3e0) = 0;
    t14 = (u32)sub_2DA6F8(r4 + 0x3c8);
    t16 = (u32)sub_2E7E9C(t14 - 0x3c8, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t16, 0, 0, 0);
}

// 0x1affc8: machine-generated draft
GFUNC(0x1affc8, u32, sub_1AFFC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 3;
    return r0;
}

// 0x1affd4: machine-generated draft
// not decompiled yet: sub_2D8598, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_320C24, sub_3C4170
GFUNC(0x1affd4, u32, sub_1AFFD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t100{}, t101{}, t103{}, t107{}, t108{}, t11{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t25{}, t26{}, t27{}, t29{}, t3{}, t33{}, t34{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t57{}, t58{}, t59{}, t6{}, t61{}, t65{}, t66{}, t7{}, t71{}, t72{}, t74{}, t75{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t93{}, t99{};
    float t106{}, t32{}, t64{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x10) = 0x1b0388;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0xc) = 0xf6bf2c00;
    *G<u8>(fr + 0x1b) = 6;
    *G<u8>(fr + 0x1d) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 1);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r3 = 0;
    r4 = r0;
    r8 = 0xf6bf2c00;
    r6 = 0x1b0388;
    r2 = 0;
    r7 = 0;
    r1 = t1;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r1 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    t6 = *G<u32>(0x1b0394);
    t7 = *G<u32>(0x1b0398);
    t8 = *G<u32>(0x1b039c);
    t9 = *G<u32>(0x1b03a0);
    *G<u32>(fr + 0x38) = *G<u32>(0x1b03a4);
    *G<u32>(fr + 0x28) = t6;
    *G<u32>(fr + 0x2c) = t7;
    *G<u32>(fr + 0x30) = t8;
    *G<u32>(fr + 0x34) = t9;
    t11 = (u32)sub_320C24(0x7c, 0, 0, t8);
    t12 = xr.r1;
    r0 = t11;
    r5 = ((t11 == 0) ? 0 : (fr + 0x28));
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t13;
        r5 = t13;
        if (t13 != 0) {
            t14 = *G<u32>(r4 + 0x224);
            if (t14 == 0) { *G<u32>(r5) = r6; }
            r1 = t14;
            if (t14 != 0) {
                if (r1 == r5) goto L_1b00e8;
                t15 = *G<u32>(r1);
                r0 = t15;
                if (t15 != 0) {
                L_1b00bc:
                    if (r0 == r5) goto L_1b00e8;
                    t16 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t16;
                    if (t16 != 0) goto L_1b00bc;
                }
                *G<u32>(r5) = r6;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_1b00e8;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_1b00e8:
    t17 = *G<u32>(r4 + 0x35c);
    *G<u32>(r5 + 0x20) = t17;
    t19 = (u32)sub_2E9824(*G<u32>(t17 + 4), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t19;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 8) = 0x1b08ec;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 4) = (*G<u32>(r5 + 4) | 1) | 2;
    *G<u32>(r5 + 0x70) = 0x34;
    *G<u32>(fr + 0x20) = r5;
    t25 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t26 = xr.r1;
    r0 = t25;
    r8 = r5;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x4cc7cc;
    r10 = 0x4c92d8;
    r11 = 0x4c7618;
    r5 = ((t25 == 0) ? 0 : t25);
    if (t25 != 0) {
        t27 = *G<u32>(r4 + 0x35c);
        *G<u32>(r5 + 0xc) = r6;
        *G<u32>(r5) = r9;
        *G<u32>(r5 + 8) = r10;
        *G<u8>(r5 + 0x2c) = r6;
        *G<u32>(r5 + 0x38) = t27;
        *G<u32>(r5 + 0x3c) = r6;
        *G<u32>(r5 + 0x30) = r11;
        t29 = (u32)sub_2E9824(*G<u32>(t27 + 4), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        t32 = xr.s3;
        *G<u32>(r5 + 0x3c) = t29;
        t33 = (u32)sub_2E9750(fr + 0x14, r5 + 0x30);
        t34 = xr.r1;
        *G<u32>(r5 + 0x40) = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0x18);
        t37 = *G<u32>(fr + 0x1c);
        *G<u32>(r5 + 0x48) = t37;
        r0 = t37;
        r1 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f3 = t32;
        r7 = r5 + 0x40;
    }
    *G<u32>(*G<u32>(fr + 0x20) + 0x74) = r5;
    *G<u32>(r4 + 0x364) = r8;
    t39 = *G<u32>(0x1b03b8);
    t40 = *G<u32>(0x1b03bc);
    t41 = *G<u32>(0x1b03c0);
    t42 = *G<u32>(0x1b03c4);
    *G<u32>(fr + 0x28) = t39;
    *G<u32>(fr + 0x2c) = t40;
    *G<u32>(fr + 0x30) = t41;
    *G<u32>(fr + 0x34) = t42;
    t43 = (u32)sub_320C24(0x7c, 0, 0, t42);
    t44 = xr.r1;
    r0 = t43;
    r3 = 0;
    r7 = fr + 0x28;
    r1 = t44;
    r2 = 0;
    r14 = 0;
    if (t43 != 0) {
        t45 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t45;
        if (t45 != 0) {
            t46 = *G<u32>(r4 + 0x224);
            if (t46 == 0) { *G<u32>(r0) = r6; }
            r2 = t46;
            if (t46 != 0) {
                if (r2 == r0) goto L_1b0244;
                t47 = *G<u32>(r2);
                r1 = t47;
                if (t47 != 0) {
                L_1b0218:
                    if (r1 == r0) goto L_1b0244;
                    t48 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t48;
                    if (t48 != 0) goto L_1b0218;
                }
                *G<u32>(r0) = r6;
                if (r2 != 0) { *G<u32>(r2) = r0; }
                if (r2 != 0) goto L_1b0244;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_1b0244:
    t49 = *G<u32>(r4 + 0x35c);
    *G<u32>(r0 + 0x20) = t49;
    t51 = (u32)sub_2E9824(*G<u32>(t49 + 4), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t51;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 8) = 0x1b06dc;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) | 1) | 2;
    *G<u32>(r0 + 0x70) = 0x34;
    *G<u32>(fr + 0x20) = r0;
    t57 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t58 = xr.r1;
    r1 = t58;
    r7 = r0;
    r2 = 0;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r0 = t57;
    if (t57 != 0) {
        t59 = *G<u32>(r4 + 0x35c);
        *G<u32>(r0) = r9;
        *G<u32>(r0 + 8) = r10;
        *G<u32>(r0 + 0xc) = r6;
        *G<u8>(r0 + 0x2c) = r6;
        *G<u32>(r0 + 0x38) = t59;
        *G<u32>(r0 + 0x3c) = r6;
        *G<u32>(r0 + 0x30) = r11;
        t61 = (u32)sub_2E9824(*G<u32>(t59 + 4), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        t64 = xr.s3;
        *G<u32>(r0 + 0x3c) = t61;
        t65 = (u32)sub_2E9750(fr + 0x14, r0 + 0x30);
        t66 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x18);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x1c);
        r1 = t66;
        r5 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f3 = t64;
        r8 = r0 + 0x40;
    }
    *G<u32>(*G<u32>(fr + 0x20) + 0x74) = r0;
    t71 = *G<u8>(r7 + 0x28);
    t72 = *G<u32>(r4 + 0x364);
    r1 = r7 + 0x28;
    r2 = 0x80;
    r3 = t71;
    r0 = t72;
    if (t71 < 8) {
        if (r0 != 0) {
            *G<u32>((r1 + (r3 << 3)) + 4) = r2;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r0;
            t74 = *G<u8>(r1);
            *G<u8>(r1) = t74 + 1;
            r12 = r1 + (r3 << 3);
            r2 = t74 + 1;
        }
    }
    if (r0 != 0) {
        t75 = *G<u8>(r0 + 0x28);
        r3 = t75;
        r0 = r0 + 0x28;
        r1 = 0x40;
        if (t75 < 8) {
            r3 = r0 + (r3 << 3);
            goto L_1b03cc;
        L_1b03cc:
            *G<u32>(r3 + 4) = r1;
            *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r7;
            t77 = *G<u8>(r0);
            *G<u8>(r0) = t77 + 1;
            r1 = t77 + 1;
        }
    }
    if (*G<u8>(r4 + 0x369) == 2) { *G<u32>(r4 + 0x364) = r7; }
    t79 = *G<u32>(0x1b0698);
    t80 = *G<u32>(0x1b069c);
    t81 = *G<u32>(0x1b06a0);
    t82 = *G<u32>(0x1b06a4);
    t83 = *G<u32>(0x1b06a8);
    *G<u32>(fr + 0x24) = t79;
    *G<u32>(fr + 0x28) = t80;
    *G<u32>(fr + 0x2c) = t81;
    *G<u32>(fr + 0x30) = t82;
    *G<u32>(fr + 0x34) = t83;
    t84 = (u32)sub_320C24(0x7c, 0, 0, t82);
    t85 = xr.r1;
    r0 = t84;
    r5 = ((t84 == 0) ? 0 : (fr + 0x24));
    r1 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t84 != 0) {
        t86 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t86;
        r5 = t86;
        if (t86 != 0) {
            t87 = *G<u32>(r4 + 0x224);
            if (t87 == 0) { *G<u32>(r5) = r6; }
            r1 = t87;
            if (t87 != 0) {
                if (r1 == r5) goto L_1b0478;
                t88 = *G<u32>(r1);
                r0 = t88;
                if (t88 != 0) {
                L_1b044c:
                    if (r0 == r5) goto L_1b0478;
                    t89 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t89;
                    if (t89 != 0) goto L_1b044c;
                }
                *G<u32>(r5) = r6;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_1b0478;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_1b0478:
    *G<u32>(r5 + 0x6c) = *G<u32>(0x5409ec);
    t91 = *G<u32>(r4 + 0x35c);
    *G<u32>(r5 + 0x20) = t91;
    t93 = (u32)sub_2E9824(*G<u32>(t91 + 4), fr + 0x24, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t93;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 8) = 0x1affc8;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 0x70) = 0x36;
    t99 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t100 = xr.r1;
    r0 = t99;
    r1 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = r5;
    if (t99 != 0) {
        t101 = *G<u32>(r4 + 0x35c);
        *G<u32>(r0) = r9;
        *G<u32>(r0 + 8) = r10;
        *G<u32>(r0 + 0xc) = r6;
        *G<u8>(r0 + 0x2c) = r6;
        *G<u32>(r0 + 0x38) = t101;
        *G<u32>(r0 + 0x3c) = r6;
        *G<u32>(r0 + 0x30) = r11;
        t103 = (u32)sub_2E9824(*G<u32>(t101 + 4), fr + 0x24, 0, 0, f0, f1, 0, 0, f2, f3);
        t106 = xr.s3;
        *G<u32>(r0 + 0x3c) = t103;
        t107 = (u32)sub_2E9750(fr + 0x10, r0 + 0x30);
        t108 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x10);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x18);
        r1 = t108;
        r5 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f3 = t106;
        r7 = r0 + 0x40;
    }
    *G<u32>(r8 + 0x74) = r0;
    *G<u32>(fr + 0) = 0x21b08c00;
    *G<u32>(fr + 4) = 0x1b06b8;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t112 = (u32)sub_2E88E0(r4, fr + 0, 0, 6);
    *G<u32>(r4 + 0x360) = t112;
    *G<u32>(fr + 0) = 0x1b06c8;
    t113 = (u32)sub_2D8598(r4 + 0x228, r4, t112, 0x1b06d4, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u16>(r4 + 0x2e8) = 0xa000c;
    *G<u16>(r4 + 0x2ea) = (u32)((s32)0xa000c >> 0x10);
    *G<u16>(r4 + 0x2ec) = (u32)(u16)0xa000c | 0xa0000;
    *G<u16>(r4 + 0x2ee) = (u32)((s32)((u32)(u16)0xa000c | 0xa0000) >> 0x10);
    t114 = *G<u32>(r4 + 0x360);
    t115 = *G<u32>(t114 + 8);
    r7 = 0x21b08c00;
    r8 = 0;
    r9 = 0x1b06b8;
    r10 = 0;
    r2 = (u32)((s32)((u32)(u16)0xa000c | 0xa0000) >> 0x10);
    r3 = 0;
    r0 = t115;
    r1 = t114;
    r14 = 0;
    r5 = r4 + 0x228;
    if (t115 != 0) {
        t116 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t116 & 0xfffffffe;
        r2 = t116 & 0xfffffffe;
    }
    t117 = *G<u32>(r1 + 0xc);
    r0 = t117;
    if (t117 != 0) {
        t118 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t118 & 0xfffffffe;
        r1 = t118 & 0xfffffffe;
    }
    t119 = *G<u8>(r4 + 0x369);
    t120 = (u32)sub_320C24(0xa0, 0, 0, r3);
    t121 = xr.r1;
    r0 = t120;
    r1 = t121;
    r5 = ((t119 != 0) ? 0 : ((t119 == 0) ? 1 : r5));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t120 != 0) {
        *G<u32>(fr + 0) = r4;
        t123 = (u32)sub_3C4170(r0, *G<u32>(r4 + 0x35c), 1, r5, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t123;
        r14 = 0;
    }
    t124 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t125 = (u32)sub_320C24(0xa0, 0, 0, 0);
    t126 = xr.r1;
    r1 = t126;
    r2 = 0;
    r0 = t125;
    r3 = 0;
    r14 = 0;
    if (t125 != 0) {
        *G<u32>(fr + 0) = r4;
        t128 = (u32)sub_3C4170(r0, *G<u32>(r4 + 0x35c), 0, r5, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t128;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    *G<u8>(r4 + 0x368) = r6;
    return r0;
}

// 0x1b06dc: machine-generated draft
GFUNC(0x1b06dc, u32, sub_1B06DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 2;
    return r0;
}

// 0x1b06e8: machine-generated draft
// not decompiled yet: sub_2D7314, sub_2D7364, sub_303094, sub_3095D4, sub_309828, sub_320DD4
GFUNC(0x1b06e8, u32, sub_1B06E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1b084c{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    t1 = (u32)sub_309828(r0);
    t2 = *G<u8>(r0 + 0x22c);
    t3 = *G<u32>(r0 + 0x364);
    r5 = r0;
    r1 = t3;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    r0 = r0 + 0x228;
    if (t2 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t4 = *G<u32>(r0);
        *G<u32>(r0) = (t4 & 0xfffffff9) | 1;
        r1 = (t4 & 0xfffffff9) | 1;
    }
    *G<u32>(r5 + 0x228) = *G<u32>(r5 + 0x228) | 8;
    t6 = *G<u32>(r5 + 0x360);
    t7 = *G<u32>(t6 + 8);
    r0 = t7;
    r1 = t6;
    if (t7 != 0) {
        t8 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t8 | 1;
        r2 = t8 | 1;
    }
    t9 = *G<u32>(r1 + 0xc);
    r0 = t9;
    if (t9 != 0) {
        t10 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t10 | 1;
        r1 = t10 | 1;
    }
    t11 = *G<u8>(r5 + 0x368);
    r0 = t11;
    r6 = 3;
    if (t11 == 4) goto L_1b07f0;
    r9 = 0x540948;
    r10 = 0x5408e8;
    r7 = 0x4ec440;
    r8 = 4;
L_1b0780:
    t12 = *G<u8>(r5 + 0x368);
    r0 = t12;
    if (t12 != 0) {
        if (r0 == 1) goto L_1b08d0;
        if (r0 == 2) goto L_1b0800;
        if (r0 != 3) goto L_1b07e4;
        goto L_1b0844;
    }
    t13 = *G<u32>(r5 + 0x14);
    r0 = t13;
    if (t13 == 0) {
        t14 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t14 | 1;
        r0 = t14 | 1;
    }
    t16 = *G<u32>(*G<u32>(r9) + 0x18);
    r0 = t16;
    if ((t16 + 1) != 0) {
        return r6;
    }
    t18 = (u32)sub_320DD4(*G<u32>(r10));
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b07e4:
    t19 = *G<u8>(r5 + 0x368);
    r0 = t19;
    if (t19 != 4) goto L_1b0780;
L_1b07f0:
    *G<u8>(r5 + 0x36a) = r6;
    return r6;
L_1b0800:
    t21 = *G<u32>(*G<u32>(r7) + 0x138);
    r0 = t21;
    r4 = 0;
    if (t21 == 0) goto L_1b0868;
    t22 = *G<u32>(r0);
    r0 = t22;
    r11 = ((t22 > 0) ? 0x530640 : r11);
    if (t22 <= 0) goto L_1b0868;
L_1b0824:
    t24 = (u32)sub_2D7364(0, r4);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t24 <= (s32)0) goto L_1b084c;
    r6 = 2;
L_1b0844:
    *G<u8>(r5 + 0x368) = r8;
    goto L_1b07f0;
L_1b084c:
    t26 = *G<u32>(*G<u32>(r7) + 0x138);
    if (t26 != 0) { t27 = *G<u32>(t26); }
    cnd_1b084c = ((t26 != 0) ? t27 : t26) > (r4 + 1);
    r0 = ((t26 != 0) ? t27 : t26);
    r4 = r4 + 1;
    if (cnd_1b084c) goto L_1b0824;
L_1b0868:
    t29 = (u32)sub_303094(*G<u32>(0x540a10), 8);
    t30 = (u32)sub_2D7314(t29, 0, 0, r3, f0, f1);
    *G<u8>(t29 + 0x399) = 0;
    t32 = *G<u32>(*G<u32>(fr + 0x10) + 0x2c);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t33 = (u32)sub_3095D4(t29, t32, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t34 = xr.r1;
    t35 = *G<u32>(r5 + 0x14);
    r0 = t35;
    r1 = t34;
    r2 = 0;
    r14 = 0;
    r4 = t29;
    r3 = 0;
    r11 = 0;
    if (t35 == 0) {
        t36 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t36 | 1;
        r0 = t36 | 1;
    }
    *G<u8>(r5 + 0x368) = r11;
    goto L_1b0780;
L_1b08d0:
    r6 = 1;
    goto L_1b0844;
}

// 0x1b0800: machine-generated draft
// not decompiled yet: sub_1B0780, sub_1B07F0, sub_2D7314, sub_2D7364, sub_303094, sub_3095D4
GFUNC(0x1b0800, u32, sub_1B0800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8)) {
    u32 r4{}, r5{}, r7{}, r8{}, r11{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_1b084c{};
    const Frame fr(20, 20);   // 0 bytes of locals, 5 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    t2 = *G<u32>(*G<u32>(r7) + 0x138);
    r0 = t2;
    r4 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r0);
        r0 = t3;
        r11 = ((t3 > 0) ? 0x530640 : r11);
        if (t3 > 0) {
        L_1b0824:
            t5 = (u32)sub_2D7364(0, r4);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t5 > (s32)0) {
                *G<u8>(r5 + 0x368) = r8;
                return sub_1B07F0();
            }
            t7 = *G<u32>(*G<u32>(r7) + 0x138);
            if (t7 != 0) { t8 = *G<u32>(t7); }
            cnd_1b084c = ((t7 != 0) ? t8 : t7) > (r4 + 1);
            r0 = ((t7 != 0) ? t8 : t7);
            r4 = r4 + 1;
            if (cnd_1b084c) goto L_1b0824;
        }
    }
    t10 = (u32)sub_303094(*G<u32>(0x540a10), 8);
    t11 = (u32)sub_2D7314(t10, 0, 0, r3, f0, f1);
    *G<u8>(t10 + 0x399) = 0;
    t13 = *G<u32>(*G<u32>(fr + 0x10) + 0x2c);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr) = 0;
    *G<u32>(fr + 4) = 0;
    t14 = (u32)sub_3095D4(t10, t13, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    t15 = xr.r1;
    t16 = *G<u32>(r5 + 0x14);
    r0 = t16;
    r1 = t15;
    r2 = 0;
    r14 = 0;
    r4 = t10;
    r3 = 0;
    r11 = 0;
    if (t16 == 0) {
        t17 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t17 | 1;
        r0 = t17 | 1;
    }
    *G<u8>(r5 + 0x368) = r11;
    return sub_1B0780(0, 0, 0, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
}

// 0x1b08ec: machine-generated draft
GFUNC(0x1b08ec, u32, sub_1B08EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 1;
    return r0;
}

// 0x1b08f8: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x1b08f8, u32, sub_1B08F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u8>(t1 + 0x369) = r2;
    *G<u32>(t1) = 0x4c8158;
    *G<u8>(t1 + 0x36a) = 0;
    return t1;
}

// 0x1b0920: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1b0920, u32, sub_1B0920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1b0930: machine-generated draft
GFUNC(0x1b0930, u32, sub_1B0930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x514) = 7;
    return r0;
}

// 0x1b093c: machine-generated draft
GFUNC(0x1b093c, u32, sub_1B093C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x514) = 5;
    return r0;
}

// 0x1b0948: machine-generated draft
// not decompiled yet: sub_1B256C, sub_1B2B90, sub_1B2CA4, sub_2D6FE0, sub_2D7038, sub_2D8598, sub_2D9914, sub_2DF238, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_317A5C, sub_31B9F4, sub_320C24, sub_322234, sub_3C4648
GFUNC(0x1b0948, u32, sub_1B0948, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t11{}, t110{}, t114{}, t12{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t145{}, t146{}, t150{}, t151{}, t152{}, t153{}, t154{}, t156{}, t157{}, t159{}, t16{}, t160{}, t161{}, t162{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t176{}, t178{}, t183{}, t185{}, t186{}, t188{}, t192{}, t196{}, t197{}, t198{}, t199{}, t2{}, t200{}, t201{}, t202{}, t203{}, t205{}, t21{}, t210{}, t211{}, t212{}, t213{}, t215{}, t219{}, t220{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t235{}, t236{}, t237{}, t240{}, t245{}, t247{}, t248{}, t249{}, t255{}, t259{}, t26{}, t260{}, t261{}, t262{}, t263{}, t264{}, t267{}, t269{}, t270{}, t271{}, t273{}, t274{}, t276{}, t277{}, t279{}, t280{}, t282{}, t3{}, t30{}, t32{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t45{}, t5{}, t50{}, t51{}, t52{}, t55{}, t59{}, t6{}, t60{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t8{}, t82{}, t86{}, t9{}, t95{}, t96{}, t98{}, t99{};
    float t147{}, t148{}, t191{}, t218{}, t242{}, t243{}, t257{}, t258{}, t29{}, t58{}, t79{};
    bool cnd_1b09dc{}, cnd_1b1080{}, cnd_1b1124{}, cnd_1b11c0{}, cnd_1b1268{}, cnd_1b1704{}, cnd_1b1734{}, cnd_1b1764{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(r0 + 0x510) = 0;
    *G<u32>(r0 + 0x508) = (*G<u16>(r0 + 0x51c) + 0x1f) >> 5;
    *G<u32>(r0 + 0x50c) = 0;
    *G<u8>(r0 + 0x514) = 0;
    *G<u32>(fr + 4) = 0x6a926c00;
    *G<u32>(fr + 8) = 0x1b0d38;
    *G<u32>(fr + 0xc) = 0x10000;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 1;
    *G<u8>(fr + 0x13) = 6;
    t2 = (u32)sub_2E88E0(r0, fr + 4, 0, r3);
    *G<u32>(r0 + 0x360) = t2;
    t3 = (u32)sub_1B2CA4(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_322234(r0 + 0x404, 0x100);
    t5 = xr.r1;
    r6 = 0;
    r4 = r0;
    r10 = r0 + 0x500;
    r11 = r0 + 0x510;
    r1 = t5;
    r5 = 0;
    r7 = 0x1b0d38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
L_1b09dc:
    t6 = (u32)sub_1B256C(r4, r5, r5, 0, 0.0f, f1, 0, 0, f2, f3);
    cnd_1b09dc = (s32)(r5 + 1) < (s32)0x20;
    r2 = 0;
    r1 = 0;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1b09dc) goto L_1b09dc;
    t7 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t9 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(r4 + 0x224);
            if (t10 == 0) { *G<u32>(r0) = r6; }
            r1 = t10;
            if (t10 != 0) {
                if (r1 == r0) goto L_1b0a6c;
                t11 = *G<u32>(r1);
                r2 = t11;
                if (t11 != 0) {
                L_1b0a40:
                    if (r2 == r0) goto L_1b0a6c;
                    t12 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t12;
                    if (t12 != 0) goto L_1b0a40;
                }
                *G<u32>(r0) = r6;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_1b0a6c;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_1b0a6c:
    *G<u32>(r4 + 0x374) = r0;
    *G<u32>(r0 + 8) = 0x1b20cc;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 0x6c) = 0x100;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 4;
    *G<u32>(r0 + 0x70) = 0x34;
    t14 = *G<u32>(r4 + 0x360);
    *G<u32>(r0 + 0x20) = t14;
    t16 = (u32)sub_2E9824(*G<u32>(t14 + 4), 0x1b0d4c, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t16;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(fr + 0xc) = r0;
    t21 = (u32)sub_320C24(0x4c, 0, 0, 0);
    *G<u32>(fr + 0x14) = 0x4c92d8;
    r1 = 0x4c92d8;
    r2 = 0;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r9 = 0x4cc7cc;
    r8 = 0x4c7618;
    r0 = t21;
    if (t21 != 0) {
        t23 = *G<u32>(r4 + 0x360);
        *G<u32>(r0) = r9;
        *G<u32>(r0 + 8) = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0xc) = r6;
        *G<u8>(r0 + 0x2c) = r6;
        *G<u32>(r0 + 0x38) = t23;
        *G<u32>(r0 + 0x3c) = r6;
        *G<u32>(r0 + 0x30) = r8;
        t26 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x1b0d4c, 0, 0, f0, f1, 0, 0, f2, f3);
        t29 = xr.s3;
        *G<u32>(r0 + 0x3c) = t26;
        t30 = (u32)sub_2E9750(fr + 0x1c, r0 + 0x30);
        t32 = *G<u32>(fr + 0x1c);
        *G<u32>(r0 + 0x40) = t32;
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x20);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x24);
        r1 = t32;
        r5 = r0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f3 = t29;
        r7 = r0 + 0x40;
    }
    *G<u32>(*G<u32>(fr + 0xc) + 0x74) = r0;
    t36 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t37 = xr.r1;
    r1 = t37;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t36 == 0) ? 0 : r5);
    if (t36 != 0) {
        t38 = (u32)sub_2E970C(r0);
        r1 = t38;
        r3 = 0;
        r14 = 0;
        r0 = t38;
        r5 = t38;
        if (t38 != 0) {
            t39 = *G<u32>(r4 + 0x224);
            if (t39 == 0) { *G<u32>(r1) = r6; }
            r0 = t39;
            if (t39 != 0) {
                if (r0 == r1) goto L_1b0bd0;
                t40 = *G<u32>(r0);
                r2 = t40;
                if (t40 != 0) {
                L_1b0ba4:
                    if (r2 == r1) goto L_1b0bd0;
                    t41 = *G<u32>(r2);
                    r0 = r2;
                    r2 = t41;
                    if (t41 != 0) goto L_1b0ba4;
                }
                *G<u32>(r1) = r6;
                if (r0 != 0) { *G<u32>(r0) = r1; }
                if (r0 != 0) goto L_1b0bd0;
            }
            *G<u32>(r4 + 0x224) = r1;
        }
    }
L_1b0bd0:
    *G<u32>(r4 + 0x378) = r5;
    *G<u32>(r5 + 8) = 0x1b20c0;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x6c) = 0x200;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 4;
    *G<u32>(r5 + 0x70) = 0x34;
    t43 = *G<u32>(r4 + 0x360);
    *G<u32>(r5 + 0x20) = t43;
    t45 = (u32)sub_2E9824(*G<u32>(t43 + 4), 0x1b0d64, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t45;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(fr + 0xc) = r5;
    t50 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t51 = xr.r1;
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t50 != 0) {
        t52 = *G<u32>(r4 + 0x360);
        *G<u32>(r0) = r9;
        *G<u32>(r0 + 8) = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0xc) = r6;
        *G<u8>(r0 + 0x2c) = r6;
        *G<u32>(r0 + 0x38) = t52;
        *G<u32>(r0 + 0x3c) = r6;
        *G<u32>(r0 + 0x30) = r8;
        t55 = (u32)sub_2E9824(*G<u32>(t52 + 4), 0x1b0d64, 0, 0, f0, f1, 0, 0, f2, f3);
        t58 = xr.s3;
        *G<u32>(r0 + 0x3c) = t55;
        t59 = (u32)sub_2E9750(fr + 0x1c, r0 + 0x30);
        t60 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x1c);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x20);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x24);
        r1 = t60;
        r5 = r0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f3 = t58;
        r7 = r0 + 0x40;
    }
    *G<u32>(*G<u32>(fr + 0xc) + 0x74) = r0;
    t65 = *G<u32>(r4 + 0x508);
    t66 = *G<u32>(r4 + 0x50c);
    t67 = *G<u32>(r4 + 0x374);
    t68 = *G<u32>(t67 + 4);
    t69 = (((s32)t66 >= (s32)(t65 - 1)) ? ((((s32)t66 < (s32)(t65 - 1)) ? (t68 & 0xfffffff7) : t68) | 8) : (((s32)t66 < (s32)(t65 - 1)) ? (t68 & 0xfffffff7) : t68));
    *G<u32>(t67 + 4) = t69;
    t70 = *G<u32>(r4 + 0x50c);
    t71 = *G<u32>(r4 + 0x378);
    t72 = *G<u32>(t71 + 4);
    t73 = (((s32)t70 <= (s32)0) ? ((((s32)t70 > (s32)0) ? (t72 & 0xfffffff7) : t72) | 8) : (((s32)t70 > (s32)0) ? (t72 & 0xfffffff7) : t72));
    *G<u32>(t71 + 4) = t73;
    t74 = (u32)sub_320C24(0x7c, 0, 0, r3);
    *G<u32>(fr + 0x1c) = 0x4c8048;
    *G<u32>(fr + 0x10) = 0x4c8954;
    *G<u32>(fr + 0x20) = 0x4c92bc;
    r1 = 0x4c92bc;
    r0 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 0.20000000298023224f;
    if (t74 != 0) {
        r5 = r0;
        r3 = 0x1b0d4c;
        r12 = fr + 0x34;
        f0 = 32.0f;
        goto L_1b0d84;
    L_1b0d84:
        t76 = *G<u32>(r4 + 0x360);
        *G<float>(fr + 0x34) = f0;
        *G<float>(fr + 0x38) = f17;
        *G<float>(fr + 0x3c) = f17;
        t77 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x54) = r12;
        *G<u32>(r0) = t77;
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        t79 = *G<float>(fr + 0x10);
        *G<float>(r0) = t79;
        *G<u32>(r0 + 0xc) = r8;
        *G<u32>(r0 + 0x18) = r6;
        *G<u32>(r5 + 0x28) = *G<u32>(fr + 0x20);
        *G<u32>(r5 + 0x2c) = r6;
        *G<u32>(r5 + 0x14) = t76;
        t82 = (u32)sub_2E9824(*G<u32>(t76 + 4), r3, 0, 0, t79, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0x18) = t82;
        *G<u8>(r5 + 0x78) = r6;
        t86 = (u32)sub_2E9750(fr + 0x24, r5 + 0xc);
        *G<u32>(r5 + 0x68) = *G<u32>(fr + 0x24);
        *G<u32>(r5 + 0x6c) = *G<u32>(fr + 0x28);
        *G<u32>(r5 + 0x70) = *G<u32>(fr + 0x2c);
        *G<u32>(r5 + 0x5c) = *G<u32>(r5 + 0x68);
        *G<u32>(r5 + 0x60) = *G<u32>(r5 + 0x6c);
        *G<u32>(r5 + 0x64) = *G<u32>(r5 + 0x70);
        t95 = (u32)sub_31B9F4(r5 + 0x5c, *G<u32>(fr + 0x54), r5 + 0x5c);
        t96 = (u32)sub_317A5C(r5 + 0xc, r5 + 0x5c);
        *G<float>(r5 + 0x74) = f16;
        t98 = *G<u8>(r5 + 8);
        *G<u8>(r5 + 8) = t98 | 1;
        r1 = t98 | 1;
        r2 = 0;
        r0 = r5;
        r3 = 0;
        r14 = 0;
        r7 = r5 + 0x68;
    }
    *G<u32>(r4 + 0x368) = r0;
    if (r0 != 0) {
        t99 = *G<u32>(r4 + 0x318);
        if (t99 == 0) { *G<u32>(r0 + 4) = r6; }
        r1 = t99;
        if (t99 != 0) {
            if (r1 == r0) goto L_1b0eac;
            t100 = *G<u32>(r1 + 4);
            r2 = t100;
            if (t100 != 0) {
            L_1b0e80:
                if (r2 == r0) goto L_1b0eac;
                t101 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t101;
                if (t101 != 0) goto L_1b0e80;
            }
            *G<u32>(r0 + 4) = r6;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_1b0eac;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_1b0eac:
    t102 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t103 = xr.r1;
    r1 = t103;
    r0 = t102;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t102 != 0) {
        t104 = *G<u32>(r4 + 0x360);
        *G<float>(fr + 0x34) = -32.0f;
        *G<float>(fr + 0x38) = f17;
        *G<float>(fr + 0x3c) = f17;
        *G<u32>(fr + 0x30) = fr + 0x34;
        *G<u32>(r0) = *G<u32>(fr + 0x1c);
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = *G<u32>(fr + 0x10);
        *G<u32>(r0 + 0x18) = r6;
        *G<u32>(r0 + 0xc) = r8;
        *G<u32>(r0 + 0x28) = *G<u32>(fr + 0x20);
        *G<u32>(r0 + 0x2c) = r6;
        *G<u32>(r0 + 0x14) = t104;
        t110 = (u32)sub_2E9824(*G<u32>(t104 + 4), 0x1b0d64, 0, 0, -32.0f, f1, 0, 0, f2, f3);
        *G<u32>(r0 + 0x18) = t110;
        *G<u8>(r0 + 0x78) = r6;
        t114 = (u32)sub_2E9750(fr + 0x24, r0 + 0xc);
        *G<u32>(r0 + 0x68) = *G<u32>(fr + 0x24);
        *G<u32>(r0 + 0x6c) = *G<u32>(fr + 0x28);
        *G<u32>(r0 + 0x70) = *G<u32>(fr + 0x2c);
        *G<u32>(r0 + 0x5c) = *G<u32>(r0 + 0x68);
        *G<u32>(r0 + 0x60) = *G<u32>(r0 + 0x6c);
        *G<u32>(r0 + 0x64) = *G<u32>(r0 + 0x70);
        t123 = (u32)sub_31B9F4(r0 + 0x5c, *G<u32>(fr + 0x30), r0 + 0x5c);
        t124 = (u32)sub_317A5C(r0 + 0xc, r0 + 0x5c);
        *G<float>(r0 + 0x74) = f16;
        t126 = *G<u8>(r0 + 8);
        *G<u8>(r0 + 8) = t126 | 1;
        r1 = t126 | 1;
        r2 = 0;
        r5 = r0;
        r3 = 0;
        r14 = 0;
        r7 = r0 + 0x68;
    }
    *G<u32>(r4 + 0x364) = r0;
    if (r0 != 0) {
        t127 = *G<u32>(r4 + 0x318);
        if (t127 == 0) { *G<u32>(r0 + 4) = r6; }
        r2 = t127;
        if (t127 != 0) {
            if (r2 == r0) goto L_1b0ffc;
            t128 = *G<u32>(r2 + 4);
            r1 = t128;
            if (t128 != 0) {
            L_1b0fd0:
                if (r1 == r0) goto L_1b0ffc;
                t129 = *G<u32>(r1 + 4);
                r2 = r1;
                r1 = t129;
                if (t129 != 0) goto L_1b0fd0;
            }
            *G<u32>(r0 + 4) = r6;
            if (r2 != 0) { *G<u32>(r2 + 4) = r0; }
            if (r2 != 0) goto L_1b0ffc;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_1b0ffc:
    r7 = 0x1b20b4;
    r5 = 0;
L_1b1004:
    t131 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t132 = xr.r1;
    if (t131 != 0) { t133 = (u32)sub_2E970C(t131); }
    r1 = t132;
    r0 = ((t131 != 0) ? t133 : t131);
    r2 = r4 + 0x224;
    r3 = 0;
    r14 = 0;
    if (((t131 != 0) ? t133 : t131) != 0) {
        t134 = *G<u32>(r2);
        if (t134 == 0) { *G<u32>(r0) = ((t134 == 0) ? 0 : r3); }
        r1 = t134;
        r3 = ((t134 == 0) ? 0 : r3);
        if (t134 != 0) {
            if (r1 == r0) goto L_1b1080;
            t135 = *G<u32>(r1);
            r3 = t135;
            if (t135 != 0) {
            L_1b1050:
                if (r3 == r0) goto L_1b1080;
                t136 = *G<u32>(r3);
                r1 = r3;
                r3 = t136;
                if (t136 != 0) goto L_1b1050;
            }
            *G<u32>(r0) = 0;
            if (r1 != 0) { *G<u32>(r1) = r0; }
            r3 = 0;
            if (r1 != 0) goto L_1b1080;
        }
        *G<u32>(r2) = r0;
    }
L_1b1080:
    *G<u32>((r4 + (r5 << 2)) + 0x37c) = r0;
    t137 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 4) = t137 | 5;
    *G<u32>(r0 + 8) = r7;
    cnd_1b1080 = (s32)(r5 + 1) < (s32)0x20;
    r1 = t137 | 5;
    r5 = r5 + 1;
    r0 = r0 + 4;
    if (cnd_1b1080) goto L_1b1004;
    t138 = *G<u32>(0x49cdec);
    t139 = *G<u32>(0x49cdf0);
    *G<u32>(fr + 8) = t138;
    *G<u32>(fr + 0xc) = t139;
    t140 = *G<u8>(fr + 0xa);
    t141 = *G<u32>(r4 + 0x510);
    *G<u8>(fr + 0xa) = t140 + t141;
    r1 = t141;
    r5 = 0;
    r0 = t140 + t141;
L_1b10c8:
    t142 = *G<u32>(r4 + 0x360);
    t143 = *G<u32>((r4 + (r5 << 2)) + 0x37c);
    *G<u32>(t143 + 0x20) = t142;
    t145 = (u32)sub_2E9824(*G<u32>(t142 + 4), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t146 = xr.r1;
    t147 = xr.s2;
    t148 = xr.s3;
    *G<u32>(t143 + 0x24) = t145;
    *G<u32>(t143 + 4) = *G<u32>(t143 + 4) | 2;
    t150 = *G<u8>(fr + 0xc);
    *G<u8>(fr + 0xc) = (u32)(s32)(s8)(t150 + 1);
    r1 = t146;
    r0 = (u32)(s32)(s8)(t150 + 1);
    r7 = t143;
    r6 = t143 + 0x18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t147;
    f3 = t148;
    if ((u32)(s32)(s8)(t150 + 1) == 0x38) {
        *G<u8>(fr + 0xc) = 0x30;
        t151 = *G<u8>(fr + 0xb);
        *G<u8>(fr + 0xb) = t151 + 1;
        r0 = t151 + 1;
    }
    cnd_1b1124 = (s32)(r5 + 1) < (s32)0x20;
    r5 = r5 + 1;
    if (cnd_1b1124) goto L_1b10c8;
    r3 = 0;
L_1b1134:
    t152 = *G<u32>((r4 + (r3 << 2)) + 0x37c);
    t153 = *G<u32>((r4 + (r3 << 2)) + 0x3dc);
    t154 = *G<u8>(t153 + 0x28);
    r12 = 0x80;
    r0 = t153 + 0x28;
    r1 = t152;
    r2 = t153;
    r5 = t154;
    if (t154 < 8) {
        if (r1 == 0) goto L_1b11c0;
        *G<u32>((r0 + (r5 << 3)) + 4) = r12;
        *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r1;
        t156 = *G<u8>(r0);
        *G<u8>(r0) = t156 + 1;
        r5 = r0 + (r5 << 3);
        r12 = t156 + 1;
    } else {
        if (r1 == 0) goto L_1b11c0;
    }
    t157 = *G<u8>(r1 + 0x28);
    r12 = t157;
    r1 = r1 + 0x28;
    r0 = 0x40;
    if (t157 < 8) {
        if (r2 != 0) {
            *G<u32>((r1 + (r12 << 3)) + 4) = r0;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r2;
            t159 = *G<u8>(r1);
            *G<u8>(r1) = t159 + 1;
            r12 = r1 + (r12 << 3);
            r0 = t159 + 1;
        }
    }
L_1b11c0:
    cnd_1b11c0 = (s32)(r3 + 1) < (s32)8;
    r3 = r3 + 1;
    if (cnd_1b11c0) goto L_1b1134;
    r3 = 0;
L_1b11d0:
    t160 = *G<u32>((r4 + (r3 << 5)) + 0x37c);
    t161 = *G<u32>((r4 + (r3 << 5)) + 0x398);
    t162 = *G<u8>(t160 + 0x28);
    r12 = 0x20;
    r1 = t161;
    r0 = t160;
    r2 = t160 + 0x28;
    r5 = t162;
    if (t162 < 8) {
        if (r1 == 0) goto L_1b1268;
        *G<u32>((r2 + (r5 << 3)) + 4) = r12;
        *G<u32>((r2 + (*G<u8>(r2) << 3)) + 8) = r1;
        t164 = *G<u8>(r2);
        *G<u8>(r2) = t164 + 1;
        r5 = r2 + (r5 << 3);
        r12 = t164 + 1;
    } else {
        if (r1 == 0) goto L_1b1268;
    }
    t165 = *G<u8>(r1 + 0x28);
    r12 = t165;
    r1 = r1 + 0x28;
    r2 = 0x10;
    if (t165 < 8) {
        if (r0 != 0) {
            *G<u32>((r1 + (r12 << 3)) + 4) = r2;
            t166 = *G<u8>(r1);
            *G<u32>((r1 + (t166 << 3)) + 8) = r0;
            t167 = *G<u8>(r1);
            *G<u8>(r1) = t167 + 1;
            r12 = r1 + (r12 << 3);
            r2 = r1 + (t166 << 3);
            r0 = t167 + 1;
        }
    }
L_1b1268:
    cnd_1b1268 = (s32)(r3 + 1) < (s32)4;
    r3 = r3 + 1;
    if (cnd_1b1268) goto L_1b11d0;
    t168 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t169 = xr.r1;
    r0 = t168;
    r1 = ((t168 == 0) ? 0 : t169);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t168 != 0) {
        t170 = (u32)sub_2E970C(r0);
        r1 = t170;
        r3 = 0;
        r14 = 0;
        r0 = t170;
        if (t170 != 0) {
            t171 = *G<u32>(r4 + 0x224);
            if (t171 == 0) { *G<u32>(r1) = ((t171 == 0) ? 0 : r3); }
            r0 = t171;
            r3 = ((t171 == 0) ? 0 : r3);
            if (t171 != 0) {
                if (r0 == r1) goto L_1b12f0;
                t172 = *G<u32>(r0);
                r2 = t172;
                if (t172 != 0) {
                L_1b12c0:
                    if (r2 == r1) goto L_1b12f0;
                    t173 = *G<u32>(r2);
                    r0 = r2;
                    r2 = t173;
                    if (t173 != 0) goto L_1b12c0;
                }
                *G<u32>(r1) = 0;
                if (r0 != 0) { *G<u32>(r0) = r1; }
                r3 = 0;
                if (r0 != 0) goto L_1b12f0;
            }
            *G<u32>(r4 + 0x224) = r1;
        }
    }
L_1b12f0:
    *G<u32>(r4 + 0x400) = r1;
    t174 = *G<u32>(r4 + 0x400);
    *G<u32>(t174 + 8) = 0x1b0930;
    *G<u32>(t174 + 0xc) = r4;
    *G<u32>(t174 + 0x6c) = *G<u32>(0x5409ec);
    t176 = *G<u32>(r4 + 0x360);
    *G<u32>(t174 + 0x20) = t176;
    t178 = (u32)sub_2E9824(*G<u32>(t176 + 4), 0x1b16b4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t174 + 0x24) = t178;
    *G<u32>(t174 + 4) = *G<u32>(t174 + 4) | 2;
    *G<u32>(t174 + 0x70) = 0x36;
    t183 = (u32)sub_320C24(0x4c, 0, 0, 0);
    r6 = t174;
    r1 = t183;
    r0 = t183;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t183 != 0) {
        t185 = *G<u32>(r4 + 0x360);
        *G<u32>(r0) = r9;
        t186 = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 8) = t186;
        *G<u8>(r0 + 0x2c) = 0;
        *G<u32>(r0 + 0x38) = t185;
        *G<u32>(r0 + 0x3c) = 0;
        *G<u32>(r0 + 0x30) = r8;
        t188 = (u32)sub_2E9824(*G<u32>(t185 + 4), 0x1b16b4, 0, 0, f0, f1, 0, 0, f2, f3);
        t191 = xr.s3;
        *G<u32>(r0 + 0x3c) = t188;
        t192 = (u32)sub_2E9750(fr + 0x1c, r0 + 0x30);
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x1c);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x20);
        t196 = *G<u32>(fr + 0x24);
        *G<u32>(r0 + 0x48) = t196;
        r5 = r0;
        r3 = 0;
        r1 = r0;
        r2 = 0;
        r14 = 0;
        f3 = t191;
        r7 = r0 + 0x40;
        r0 = t196;
    }
    *G<u32>(r6 + 0x74) = r1;
    t197 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t198 = xr.r1;
    r0 = t197;
    r1 = t198;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t197 != 0) {
        t199 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t199;
        if (t199 != 0) {
            t200 = *G<u32>(r4 + 0x224);
            if (t200 == 0) { *G<u32>(r0) = ((t200 == 0) ? 0 : r1); }
            r2 = t200;
            r1 = ((t200 == 0) ? 0 : r1);
            if (t200 != 0) {
                if (r2 == r0) goto L_1b143c;
                t201 = *G<u32>(r2);
                r1 = t201;
                if (t201 != 0) {
                L_1b140c:
                    if (r1 == r0) goto L_1b143c;
                    t202 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t202;
                    if (t202 != 0) goto L_1b140c;
                }
                *G<u32>(r0) = 0;
                if (r2 != 0) { *G<u32>(r2) = r0; }
                r1 = 0;
                if (r2 != 0) goto L_1b143c;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_1b143c:
    *G<u32>(r4 + 0x3fc) = r0;
    *G<u32>(r0 + 8) = 0x1b2408;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 0x6c) = 0x400;
    t203 = *G<u32>(r4 + 0x360);
    *G<u32>(r0 + 0x20) = t203;
    t205 = (u32)sub_2E9824(*G<u32>(t203 + 4), 0x1b16c4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t205;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 0x70) = 0x34;
    t210 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t211 = xr.r1;
    r1 = t211;
    r2 = 0;
    r5 = t210;
    r3 = 0;
    r14 = 0;
    r7 = r0;
    r0 = t210;
    if (t210 != 0) {
        t212 = *G<u32>(r4 + 0x360);
        *G<u32>(r5) = r9;
        t213 = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0xc) = 0;
        *G<u32>(r5 + 8) = t213;
        *G<u8>(r5 + 0x2c) = 0;
        *G<u32>(r5 + 0x38) = t212;
        *G<u32>(r5 + 0x3c) = 0;
        *G<u32>(r5 + 0x30) = r8;
        t215 = (u32)sub_2E9824(*G<u32>(t212 + 4), 0x1b16c4, 0, 0, f0, f1, 0, 0, f2, f3);
        t218 = xr.s3;
        *G<u32>(r5 + 0x3c) = t215;
        t219 = (u32)sub_2E9750(fr + 8, r5 + 0x30);
        t220 = xr.r1;
        *G<u32>(r5 + 0x40) = *G<u32>(fr + 8);
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0xc);
        t223 = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 0x48) = t223;
        r0 = t223;
        r2 = 0;
        r1 = t220;
        r3 = 0;
        r14 = 0;
        f3 = t218;
        r6 = r5 + 0x40;
    }
    *G<u32>(r7 + 0x74) = r5;
    *G<u32>(fr + 4) = 0x21b08c00;
    *G<u32>(fr + 8) = 0x1b16d8;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 1;
    *G<u8>(fr + 0x13) = 6;
    t224 = (u32)sub_2E88E0(r4, fr + 4, 0, r3);
    *G<u32>(r4 + 0x36c) = t224;
    t225 = *G<u32>(t224 + 8);
    r6 = 0x21b08c00;
    r1 = t224;
    r5 = 0;
    r7 = 0x1b16d8;
    r8 = 0;
    r0 = t225;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t225 != 0) {
        t226 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t226 & 0xfffffffe;
        r2 = t226 & 0xfffffffe;
    }
    t227 = *G<u32>(r1 + 0xc);
    r0 = t227;
    if (t227 != 0) {
        t228 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t228 & 0xfffffffe;
        r1 = t228 & 0xfffffffe;
    }
    t229 = *G<u32>(r4 + 0x36c);
    *G<u32>(fr + 0) = 0x1b16f0;
    t230 = (u32)sub_2D8598(r4 + 0x228, r4, t229, 0x1b16e4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x30c) = 0x2d6ef4;
    *G<u32>(r4 + 0x310) = r4;
    r2 = 0;
    r0 = 0x2d6ef4;
    r3 = 0;
    r1 = r4 + 0x30c;
    r14 = 0;
    r8 = 0x52a7b4;
    r5 = 0;
L_1b15b0:
    *G<u32>(r4 + 0x510) = 0;
    t231 = *G<u32>(r4 + 0x360);
    t232 = (u32)sub_2DF238(r5 - ((r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1d)) & 0xfffffff8), 3, fr + 0x18, r3);
    t233 = *G<u32>(fr + 0x20);
    *G<u8>(r8 + 2) = (t233 + *G<u32>(r4 + 0x510)) + 0x30;
    t235 = *G<u32>(fr + 0x1c);
    t236 = (u32)((s32)(r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1d)) >> 3) + ((u32)((s32)(u32)((s32)(r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1d)) >> 3) >> 0x1f) >> 0x1e);
    t237 = t235 + (((u32)((s32)(r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1d)) >> 3) - (t236 & 0xfffffffc)) + 0x30);
    *G<u8>(r8 + 3) = t237;
    *G<u8>(r8 + 4) = *G<u32>(fr + 0x18) + 0x30;
    t240 = (u32)sub_2E9824(*G<u32>(t231 + 4), r8, 0, 0, f0, f1, 0, 0, f2, f3);
    t242 = xr.s2;
    t243 = xr.s3;
    *G<u8>(t240 + 0xb7) = *G<u8>(t240 + 0xb7) & 0xfe;
    t245 = *G<u32>(t231 + 4);
    *G<u8>(t245 + 0x1cf) = *G<u8>(t245 + 0x1cf) | 4;
    *G<u32>(r11) = 1;
    t247 = *G<u32>(r4 + 0x360);
    t248 = (u32)sub_2DF238(r5 - ((r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1d)) & 0xfffffff8), 3, fr + 0x18, 0);
    t249 = *G<u32>(fr + 0x20);
    *G<u8>(r8 + 2) = (t249 + *G<u32>(r4 + 0x510)) + 0x30;
    *G<u8>(r8 + 3) = *G<u32>(fr + 0x1c) + (((u32)((s32)(r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1d)) >> 3) - (t236 & 0xfffffffc)) + 0x30);
    *G<u8>(r8 + 4) = *G<u32>(fr + 0x18) + 0x30;
    t255 = (u32)sub_2E9824(*G<u32>(t247 + 4), r8, 0, 0, 0.0f, 0.0f, 0, 0, t242, t243);
    t257 = xr.s2;
    t258 = xr.s3;
    t259 = *G<u8>(t255 + 0xb7);
    *G<u8>(t255 + 0xb7) = t259 & 0xfe;
    r0 = t255;
    r6 = t247;
    r9 = ((u32)((s32)(r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1d)) >> 3) - (t236 & 0xfffffffc)) + 0x30;
    r7 = r5 - ((r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    r2 = 0;
    r1 = t259 & 0xfe;
    r3 = 0;
    r14 = 0;
    f2 = t257;
    f3 = t258;
    goto L_1b1704;
L_1b1704:
    t260 = *G<u32>(r6 + 4);
    t261 = *G<u8>(t260 + 0x1cf);
    *G<u8>(t260 + 0x1cf) = t261 | 4;
    cnd_1b1704 = (s32)(r5 + 1) < (s32)0x20;
    r0 = t260;
    r5 = r5 + 1;
    r1 = t261 | 4;
    if (cnd_1b1704) goto L_1b15b0;
    *G<u32>(r4 + 0x510) = 0;
    t262 = *G<u16>(r10 + 0x1c);
    r1 = 0;
    r2 = t262;
    if (t262 != 0) {
        cnd_1b1734 = (r2 & 1) != 1;
        r2 = r2 & 1;
        r3 = r4 + 0x518;
        r0 = 0;
        if (!(cnd_1b1734)) {
            t263 = *G<u32>(r4 + 0x518);
            *G<u8>(t263) = r1;
            r12 = t263;
            r0 = 1;
        }
        t264 = *G<u16>(r10 + 0x1c);
        r12 = t264;
        if ((s32)t264 > (s32)r2) {
        L_1b1764:
            *G<u8>(*G<u32>(r4 + 0x518) + r0) = r1;
            *G<u8>(*G<u32>(r3) + (r0 + 1)) = r1;
            t267 = *G<u16>(r10 + 0x1c);
            cnd_1b1764 = (s32)t267 > (s32)(r2 + 2);
            r12 = t267;
            r2 = r2 + 2;
            r0 = r0 + 2;
            if (cnd_1b1764) goto L_1b1764;
        }
    }
    *G<u32>(fr + 0) = 1;
    t269 = (u32)sub_2D9914(*G<u32>(r4 + 0x360), 0x1b1830, 0x1b182c, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x504) = t269;
    t270 = (u32)sub_1B2B90(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t271 = (u32)sub_2D7038(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t273 = (u32)sub_320C24(0x6c, 0, 0, 0);
    t274 = xr.r1;
    r0 = t273;
    r3 = 0;
    r2 = 0;
    r1 = t274;
    r14 = 0;
    if (t273 != 0) {
        t276 = (u32)sub_3C4648(r0, 1, *G<u32>(r4 + 0x360), 0, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t276;
        r3 = 0;
        r14 = 0;
    }
    t277 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t279 = (u32)sub_320C24(0x6c, 0, 0, 0);
    t280 = xr.r1;
    r1 = t280;
    r2 = 0;
    r0 = t279;
    r3 = 0;
    r14 = 0;
    if (t279 != 0) {
        t282 = (u32)sub_3C4648(r0, 0, *G<u32>(r4 + 0x360), 0, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t282;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    return sub_2D6FE0();
}

// 0x1b183c: machine-generated draft
// not decompiled yet: sub_19D174, sub_1B20D8, sub_1B256C, sub_1B28B8, sub_1B2A24, sub_1B2CA4, sub_1CC438, sub_2CD654, sub_2D6F74, sub_2E930C, sub_2E9824, sub_3154A4, sub_31B9F4, sub_320DD4, sub_40CC40
GFUNC(0x1b183c, u32, sub_1B183C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t102{}, t105{}, t107{}, t111{}, t119{}, t122{}, t123{}, t125{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t135{}, t136{}, t140{}, t141{}, t143{}, t144{}, t145{}, t146{}, t147{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t30{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t46{}, t48{}, t49{}, t50{}, t54{}, t56{}, t6{}, t60{}, t62{}, t63{}, t68{}, t7{}, t71{}, t73{}, t77{}, t85{}, t88{}, t89{}, t9{}, t90{}, t94{}, t95{};
    float t100{}, t101{}, t11{}, t112{}, t113{}, t114{}, t116{}, t117{}, t118{}, t12{}, t137{}, t138{}, t17{}, t18{}, t43{}, t44{}, t45{}, t47{}, t51{}, t52{}, t53{}, t61{}, t65{}, t66{}, t67{}, t78{}, t79{}, t80{}, t82{}, t83{}, t84{}, t96{}, t97{}, t99{};
    bool cnd_1b195c{}, cnd_1b196c{}, cnd_1b1988{}, cnd_1b19d4{}, cnd_1b19ec{}, cnd_1b1fcc{}, cnd_1b2040{};
    const Frame fr(272);   // 272 bytes of locals
    *G<u32>(r0 + 0x228) = *G<u32>(r0 + 0x228) | 0x10;
    t2 = *G<u32>(r0 + 0x374);
    *G<u32>(t2 + 4) = *G<u32>(t2 + 4) | 8;
    t4 = *G<u32>(r0 + 0x378);
    *G<u32>(t4 + 4) = *G<u32>(t4 + 4) | 8;
    t6 = (u32)sub_2D6F74(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t7 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0xa8) = 0x4c7618;
    *G<u32>(fr + 0xb0) = t7;
    *G<u32>(fr + 0xb4) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x1b1b5c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = xr.s2;
    t12 = xr.s3;
    *G<u32>(fr + 0xb4) = t9;
    t13 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0x70) = 0x4c7618;
    *G<u32>(fr + 0x78) = t13;
    *G<u32>(fr + 0x7c) = 0;
    t15 = (u32)sub_2E9824(*G<u32>(t13 + 4), 0x1b1b68, 0, 0, 0.0f, 0.0f, 0, 0, t11, t12);
    t17 = xr.s2;
    t18 = xr.s3;
    *G<u32>(fr + 0x7c) = t15;
    t19 = *G<u32>(r0 + 0x50c);
    t20 = ((r1 == 0) ? ((t19 << 5) - 0x20) : ((r1 != 0) ? ((t19 << 5) + 0x20) : r7));
    t21 = *G<u32>(r0 + 0x510);
    r4 = r0;
    r11 = r1;
    r2 = r0 + 0x510;
    r3 = 0;
    r14 = 0;
    f2 = t17;
    f3 = t18;
    r5 = 0x4c7618;
    r8 = 0;
    r9 = fr + 0xa8;
    r7 = t20;
    r10 = fr + 0x70;
    r6 = 0x20;
    r0 = r0 + 0x50c;
    r1 = t21;
    if (t21 == 1) {
        r9 = r10;
        r6 = 0;
        r10 = fr + 0xa8;
    }
    *G<u32>(r2) = r1 + 1;
    if ((r1 + 1) == 2) { *G<u32>(r4 + 0x510) = r8; }
    t22 = *G<u32>(r4 + 0x50c);
    t23 = ((r11 == 0) ? (((r11 != 0) ? (t22 + 1) : t22) - 1) : ((r11 != 0) ? (t22 + 1) : t22));
    *G<u32>(r0) = t23;
    r1 = t23;
    r5 = 0;
L_1b1938:
    t24 = *G<u32>((r4 + ((r5 + r6) << 2)) + 0x404);
    r0 = r5 + r6;
    r8 = (r4 + ((r5 + r6) << 2)) + 0x404;
    r1 = t24;
    if (t24 != 0) {
        t26 = (u32)sub_2E930C(*G<u32>(r4 + 0x360), r1);
        *G<u32>(r8) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    cnd_1b195c = (s32)(r5 + 1) < (s32)0x20;
    r5 = r5 + 1;
    if (cnd_1b195c) goto L_1b1938;
    r5 = 0;
L_1b196c:
    t28 = (u32)sub_2CD654(*G<u32>(r4 + 0x370), r5 + r6, r2);
    cnd_1b196c = (s32)(r5 + 1) < (s32)0x20;
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1b196c) goto L_1b196c;
    r5 = 0;
L_1b1988:
    t30 = (u32)sub_19D174(*G<u32>(r4 + 0x370), r5 + r6, r5 + r7);
    cnd_1b1988 = (s32)(r5 + 1) < (s32)0x20;
    r0 = t30;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1b1988) goto L_1b1988;
    r8 = 0x5408e8;
L_1b19a8:
    t32 = (u32)sub_40CC40(*G<u32>(r4 + 0x370));
    r0 = t32;
    r1 = 0;
    r14 = 0;
    if (t32 != 0) {
        t34 = (u32)sub_320DD4(*G<u32>(r8));
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1b19a8;
    }
    r5 = 0;
L_1b19d4:
    t36 = (u32)sub_320DD4(*G<u32>(r8));
    cnd_1b19d4 = (s32)(r5 + 1) < (s32)2;
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1b19d4) goto L_1b19d4;
    r5 = 0;
L_1b19ec:
    t37 = (u32)sub_1B256C(r4, r5 + r6, r5 + r7, 0, 0.0f, f1, 0, 0, f2, f3);
    cnd_1b19ec = (s32)(r5 + 1) < (s32)0x20;
    r2 = 0;
    r1 = 0;
    r0 = t37;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1b19ec) goto L_1b19ec;
    t38 = (u32)sub_1B2A24(r4, r7, 0, r3, f0, f1, 0, 0, f2, f3);
    t39 = (u32)sub_1B20D8(r4);
    t40 = (u32)sub_1B2CA4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x4c) = 0x4c92d8;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x50) = 1;
    *G<float>(fr + 0x54) = 0.0f;
    *G<float>(fr + 0x58) = 1.0f;
    *G<float>(fr + 0x60) = 0.20000000298023224f;
    *G<float>(fr + 0x64) = 0.0f;
    *G<float>(fr + 0x68) = 0.0f;
    *G<u8>(fr + 0x6c) = 3;
    *G<u32>(fr + 0x5c) = fr + 0x48;
    *G<u8>(fr + 0x6d) = 0;
    *G<float>(fr + 0x8c) = 200.0f;
    *G<float>(fr + 0x90) = 360.0f;
    *G<float>(fr + 0x94) = 0.0f;
    *G<float>(fr + 0x98) = 520.0f;
    *G<float>(fr + 0x9c) = 360.0f;
    *G<float>(fr + 0xa0) = 0.0f;
    *G<float>(fr + 0x3c) = -120.0f;
    *G<float>(fr + 0x40) = 360.0f;
    *G<float>(fr + 0x44) = 0.0f;
    r1 = 3;
    r0 = 0x4c92d8;
    r2 = fr + 0x48;
    r3 = 1;
    r14 = 0;
    f0 = 360.0f;
    f1 = -120.0f;
    f2 = 1.0f;
    r7 = 0;
    f18 = 1.0f;
    f17 = 0.0f;
    r6 = 0x5408d4;
    r5 = 0x540948;
L_1b1ac0:
    t41 = *G<u32>(fr + 0x50);
    r0 = t41;
    if (t41 != 0) {
        t42 = *G<u32>(r6);
        t43 = *G<float>(fr + 0x64);
        t44 = *G<float>(t42);
        *G<float>(fr + 0x64) = t43 + t44;
        r0 = t42;
        f1 = t43 + t44;
        f0 = ((f17 > (t43 + t44)) ? f17 : t44);
        if (!(f17 > (t43 + t44))) {
            t45 = *G<float>(fr + 0x60);
            f2 = t45;
            f0 = f1 / t45;
            r0 = f2u((f1 / t45));
            if ((s32)f2u((f1 / t45)) >= (s32)0x3f800000) {
                t46 = *G<u8>(fr + 0x6d);
                r0 = t46;
                if (t46 == 0) goto L_1b1b9c;
                t47 = *G<float>(fr + 0x68);
                *G<float>(fr + 0x64) = f1 - (f2 - t47);
                f3 = t47;
                f0 = f0 - f18;
                f1 = f1 - (f2 - t47);
                f2 = f2 - t47;
            }
        }
        t48 = *G<u8>(fr + 0x6c);
        r0 = t48;
        switch (t48) {
            case 0: goto L_1b1cb4;
            case 1: goto L_1b1bac;
            case 2: goto L_1b1bbc;
            case 3: goto L_1b1be4;
            case 4: goto L_1b1bb4;
            case 5: goto L_1b1bd0;
            case 6: goto L_1b1c28;
            case 7: goto L_1b1c78;
            case 8: goto L_1b1c80;
            case 9: goto L_1b1c9c;
        }
        goto L_1b1cd8;
    L_1b1b9c:
        t49 = *G<u32>(fr + 0x58);
        t50 = *G<u32>(fr + 0x5c);
        *G<u32>(t50) = t49;
        *G<u32>(fr + 0x50) = r7;
        r0 = t49;
        r1 = t50;
        goto L_1b1cd8;
    L_1b1bac:
        f0 = f0 * f0;
        goto L_1b1cb4;
    L_1b1bb4:
        f1 = f0 * f0;
        goto L_1b1c48;
    L_1b1bbc:
        f1 = f18;
        f2 = f0 - f18;
        f0 = f18 - (f0 - f18) * (f0 - f18);
        goto L_1b1cb4;
    L_1b1bd0:
        f1 = f18;
        f2 = f0 - f18;
        f3 = (f0 - f18) * (f0 - f18);
        f0 = f18;
        goto L_1b1c70;
    L_1b1be4:
        r0 = f2u(f0);
        if ((s32)f2u(f0) < (s32)0x3f000000) {
            f2 = 2.0f;
            f1 = (f0 * 2.0f) * 0.5f;
            f0 = f0 * 2.0f;
            goto L_1b1c48;
        }
        f1 = (f0 - f18) * 2.0f;
        f2 = f18 - ((f0 - f18) * 2.0f) * ((f0 - f18) * 2.0f);
        f3 = 0.5f;
        f0 = 0.5f + (f18 - ((f0 - f18) * 2.0f) * ((f0 - f18) * 2.0f)) * 0.5f;
        goto L_1b1cb4;
    L_1b1c28:
        r0 = f2u(f0);
        if ((s32)f2u(f0) >= (s32)0x3f000000) goto L_1b1c50;
        f2 = 2.0f;
        f1 = (f0 * 2.0f) * 0.5f;
        f0 = f0 * 2.0f;
    L_1b1c44:
        f1 = f1 * f0;
    L_1b1c48:
        f0 = f1 * f0;
        goto L_1b1cb4;
    L_1b1c50:
        t51 = f18 + (((f0 - f18) * 2.0f) * ((f0 - f18) * 2.0f)) * ((f0 - f18) * 2.0f);
        f1 = (f0 - f18) * 2.0f;
        f3 = t51;
        f2 = 0.5f;
        f0 = 0.5f;
    L_1b1c70:
        f0 = f0 + f3 * f2;
        goto L_1b1cb4;
    L_1b1c78:
        f1 = f0 * f0;
        goto L_1b1c44;
    L_1b1c80:
        f2 = f18;
        f1 = f0 - f18;
        f3 = ((f0 - f18) * (f0 - f18)) * (f0 - f18);
        f0 = f18 - (((f0 - f18) * (f0 - f18)) * (f0 - f18)) * (f0 - f18);
        goto L_1b1cb4;
    L_1b1c9c:
        f2 = 0.3333333432674408f;
        f3 = (f0 - 0.3333333432674408f) * 3.0f;
        f1 = f0 - 0.3333333432674408f;
        f0 = ((f0 - 0.3333333432674408f) * 3.0f) * (f0 - 0.3333333432674408f) - 0.3333333432674408f;
    L_1b1cb4:
        t52 = *G<float>(fr + 0x58);
        t53 = *G<float>(fr + 0x54);
        t54 = *G<u32>(fr + 0x5c);
        *G<float>(t54) = t53 + ((t52 - t53) * f0);
        *G<u32>(fr + 0x50) = 1;
        f1 = t52 - t53;
        f2 = t53;
        r1 = t54;
        r0 = 1;
        f0 = t53 + ((t52 - t53) * f0);
    L_1b1cd8:
        f16 = *G<float>(fr + 0x48);
        r2 = fr + 0x14;
        if (r11 != 0) {
            t56 = (u32)sub_3154A4(fr + 0x3c, fr + 0x8c, r2);
            *G<float>(fr + 0x2c) = *G<float>(fr + 0x14) * f16;
            *G<float>(fr + 0x30) = *G<float>(fr + 0x18) * f16;
            *G<float>(fr + 0x34) = *G<float>(fr + 0x1c) * f16;
            t60 = (u32)sub_31B9F4(fr + 0x8c, fr + 0x2c, fr + 0x20);
            t61 = *G<float>(fr + 0x20);
            t62 = *G<u32>(fr + 0x24);
            t63 = *G<u32>(fr + 0x28);
            *G<float>(fr + 0x80) = t61;
            *G<u32>(fr + 0x84) = t62;
            *G<u32>(fr + 0x88) = t63;
            t65 = subf_30AE2C(*G<u32>(r9 + 8), fr + 0x80);
            t66 = xr.s1;
            t67 = xr.s2;
            t68 = *G<u32>(r9 + 0xc);
            *G<float>(t68 + 0x28) = t65;
            *G<float>(t68 + 0x2c) = t66;
            *G<float>(t68 + 0x30) = t67;
            *G<u8>(t68 + 0xb7) = *G<u8>(t68 + 0xb7) & 0xcf;
            t71 = *G<u32>(*G<u32>(r9 + 8) + 4);
            *G<u8>(t71 + 0x1cf) = *G<u8>(t71 + 0x1cf) | 4;
            t73 = (u32)sub_3154A4(fr + 0x8c, fr + 0x98, fr + 0x20);
            *G<float>(fr + 0x2c) = *G<float>(fr + 0x20) * f16;
            *G<float>(fr + 0x30) = *G<float>(fr + 0x24) * f16;
            *G<float>(fr + 0x34) = *G<float>(fr + 0x28) * f16;
            t77 = (u32)sub_31B9F4(fr + 0x98, fr + 0x2c, fr + 0x14);
            t78 = *G<float>(fr + 0x14);
            t79 = *G<float>(fr + 0x18);
            t80 = *G<float>(fr + 0x1c);
            *G<float>(fr + 0xc4) = t78;
            *G<float>(fr + 0xc8) = t79;
            *G<float>(fr + 0xcc) = t80;
            t82 = subf_30AE2C(*G<u32>(r10 + 8), fr + 0xc4);
            t83 = xr.s1;
            t84 = xr.s2;
            t85 = *G<u32>(r10 + 0xc);
            *G<float>(t85 + 0x28) = t82;
            *G<float>(t85 + 0x2c) = t83;
            *G<float>(t85 + 0x30) = t84;
            *G<u8>(t85 + 0xb7) = *G<u8>(t85 + 0xb7) & 0xcf;
            t88 = *G<u32>(*G<u32>(r10 + 8) + 4);
            t89 = *G<u8>(t88 + 0x1cf);
            *G<u8>(t88 + 0x1cf) = t89 | 4;
            r0 = t88;
            r1 = t89 | 4;
            r14 = 0;
            f0 = t82;
            f1 = t83;
            r2 = 0;
            r3 = fr + 0x84;
            f2 = t84;
        } else {
            t90 = (u32)sub_3154A4(fr + 0x98, fr + 0x8c, r2);
            *G<float>(fr + 0x30) = *G<float>(fr + 0x14) * f16;
            *G<float>(fr + 0x34) = *G<float>(fr + 0x18) * f16;
            *G<float>(fr + 0x38) = *G<float>(fr + 0x1c) * f16;
            t94 = (u32)sub_31B9F4(fr + 0x8c, fr + 0x30, fr + 0x20);
            t95 = *G<u32>(fr + 0x20);
            t96 = *G<float>(fr + 0x24);
            t97 = *G<float>(fr + 0x28);
            *G<u32>(fr + 0xb8) = t95;
            *G<float>(fr + 0xbc) = t96;
            *G<float>(fr + 0xc0) = t97;
            t99 = subf_30AE2C(*G<u32>(r9 + 8), fr + 0xb8);
            t100 = xr.s1;
            t101 = xr.s2;
            t102 = *G<u32>(r9 + 0xc);
            *G<float>(t102 + 0x28) = t99;
            *G<float>(t102 + 0x2c) = t100;
            *G<float>(t102 + 0x30) = t101;
            *G<u8>(t102 + 0xb7) = *G<u8>(t102 + 0xb7) & 0xcf;
            t105 = *G<u32>(*G<u32>(r9 + 8) + 4);
            *G<u8>(t105 + 0x1cf) = *G<u8>(t105 + 0x1cf) | 4;
            t107 = (u32)sub_3154A4(fr + 0x8c, fr + 0x3c, fr + 0x20);
            *G<float>(fr + 0x30) = *G<float>(fr + 0x20) * f16;
            *G<float>(fr + 0x34) = *G<float>(fr + 0x24) * f16;
            *G<float>(fr + 0x38) = *G<float>(fr + 0x28) * f16;
            t111 = (u32)sub_31B9F4(fr + 0x3c, fr + 0x30, fr + 0x14);
            t112 = *G<float>(fr + 0x14);
            t113 = *G<float>(fr + 0x18);
            t114 = *G<float>(fr + 0x1c);
            *G<float>(fr + 0xd0) = t112;
            *G<float>(fr + 0xd4) = t113;
            *G<float>(fr + 0xd8) = t114;
            t116 = subf_30AE2C(*G<u32>(r10 + 8), fr + 0xd0);
            t117 = xr.s1;
            t118 = xr.s2;
            t119 = *G<u32>(r10 + 0xc);
            *G<float>(t119 + 0x28) = t116;
            *G<float>(t119 + 0x2c) = t117;
            *G<float>(t119 + 0x30) = t118;
            *G<u8>(t119 + 0xb7) = *G<u8>(t119 + 0xb7) & 0xcf;
            t122 = *G<u32>(*G<u32>(r10 + 8) + 4);
            t123 = *G<u8>(t122 + 0x1cf);
            *G<u8>(t122 + 0x1cf) = t123 | 4;
            r0 = t122;
            r1 = t123 | 4;
            r14 = 0;
            f0 = t116;
            f1 = t117;
            r2 = 0;
            f2 = t118;
        }
        t125 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t125;
        if ((t125 + 1) != 0) goto L_1b20a4;
        t127 = (u32)sub_320DD4(*G<u32>(r8));
        r0 = t127;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1b1ac0;
    }
    t128 = *G<u32>(0x49cdec);
    t129 = *G<u32>(0x49cdf0);
    *G<u32>(fr + 8) = t128;
    *G<u32>(fr + 0xc) = t129;
    t130 = *G<u8>(fr + 0xa);
    t131 = *G<u32>(r4 + 0x510);
    *G<u8>(fr + 0xa) = t130 + t131;
    r1 = t131;
    r5 = 0;
    r8 = 0x30;
    r0 = t130 + t131;
L_1b1f74:
    t132 = *G<u32>(r4 + 0x360);
    t133 = *G<u32>((r4 + (r5 << 2)) + 0x37c);
    *G<u32>(t133 + 0x20) = t132;
    t135 = (u32)sub_2E9824(*G<u32>(t132 + 4), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t136 = xr.r1;
    t137 = xr.s2;
    t138 = xr.s3;
    *G<u32>(t133 + 0x24) = t135;
    *G<u32>(t133 + 4) = *G<u32>(t133 + 4) | 2;
    t140 = *G<u8>(fr + 0xc);
    *G<u8>(fr + 0xc) = (u32)(s32)(s8)(t140 + 1);
    r1 = t136;
    r0 = (u32)(s32)(s8)(t140 + 1);
    r7 = t133;
    r6 = t133 + 0x18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t137;
    f3 = t138;
    if ((u32)(s32)(s8)(t140 + 1) == 0x38) {
        t141 = *G<u8>(fr + 0xb);
        *G<u8>(fr + 0xc) = r8;
        *G<u8>(fr + 0xb) = t141 + 1;
        r0 = t141 + 1;
    }
    cnd_1b1fcc = (s32)(r5 + 1) < (s32)0x20;
    r5 = r5 + 1;
    if (cnd_1b1fcc) goto L_1b1f74;
    r1 = *G<u32>(r4 + 0x2cc);
    r0 = 0;
L_1b1fe0:
    t143 = *G<u32>((r4 + (r0 << 2)) + 0x37c);
    r2 = r4 + (r0 << 2);
    r3 = t143;
    if (t143 == r1) {
        t144 = *G<u32>(r4 + 0x50c);
        r1 = t144;
        r5 = r0 + (t144 << 5);
    } else {
        t145 = *G<u32>(r2 + 0x380);
        r2 = t145;
        if (t145 != r1) goto L_1b2040;
        t146 = *G<u32>(r4 + 0x50c);
        r1 = t146;
        r5 = (r0 + (t146 << 5)) + 1;
        r0 = r0 + (t146 << 5);
    }
    if ((s32)r5 < (s32)0) goto L_1b204c;
    t147 = (u32)sub_1B28B8(r4, r5, 0, 0, f0, f1, 0, 0, f2, f3);
    t149 = (u32)sub_1CC438(*G<u32>(r4 + 0x35c), r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t149;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b2054;
L_1b2040:
    cnd_1b2040 = (s32)(r0 + 2) < (s32)0x20;
    r0 = r0 + 2;
    if (cnd_1b2040) goto L_1b1fe0;
L_1b204c:
    t150 = (u32)sub_2D6F74(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t150;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b2054:
    t151 = *G<u32>(r4 + 0x508);
    t152 = *G<u32>(r4 + 0x50c);
    t153 = *G<u32>(r4 + 0x374);
    t154 = *G<u32>(t153 + 4);
    t155 = (((s32)t152 >= (s32)(t151 - 1)) ? ((((s32)t152 < (s32)(t151 - 1)) ? (t154 & 0xfffffff7) : t154) | 8) : (((s32)t152 < (s32)(t151 - 1)) ? (t154 & 0xfffffff7) : t154));
    *G<u32>(t153 + 4) = t155;
    t156 = *G<u32>(r4 + 0x50c);
    t157 = *G<u32>(r4 + 0x378);
    t158 = *G<u32>(t157 + 4);
    t159 = (((s32)t156 <= (s32)0) ? ((((s32)t156 > (s32)0) ? (t158 & 0xfffffff7) : t158) | 8) : (((s32)t156 > (s32)0) ? (t158 & 0xfffffff7) : t158));
    *G<u32>(t157 + 4) = t159;
    t160 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = t160 & 0xffffffef;
    r0 = t160 & 0xffffffef;
    r1 = t159;
    r2 = t151 - 1;
L_1b20a4:
    return r0;
}

// 0x1b20b4: machine-generated draft
GFUNC(0x1b20b4, u32, sub_1B20B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x514) = 6;
    return r0;
}

// 0x1b20c0: machine-generated draft
GFUNC(0x1b20c0, u32, sub_1B20C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x514) = 3;
    return r0;
}

// 0x1b20cc: machine-generated draft
GFUNC(0x1b20cc, u32, sub_1B20CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x514) = 2;
    return r0;
}

// 0x1b20d8: machine-generated draft
// not decompiled yet: sub_2E9750, sub_317A5C
GFUNC(0x1b20d8, u32, sub_1B20D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t16{}, t17{}, t18{}, t19{}, t2{}, t24{}, t3{}, t31{}, t32{}, t34{}, t38{}, t4{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t53{}, t59{}, t9{};
    float t21{}, t35{}, t50{}, t6{};
    bool cnd_1b2110{}, cnd_1b2290{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x368);
    t2 = *G<u32>(r0 + 0x508);
    t3 = *G<u32>(r0 + 0x50c);
    t4 = (u32)(s32)*G<s8>(t1 + 0x78);
    r5 = r0;
    r7 = 0;
    r6 = 1;
    r4 = t1;
    f16 = 0.0f;
    r1 = t3;
    r0 = t4;
    if ((s32)(t2 - 1) > (s32)t3) {
        if (r0 == 0) { t5 = *G<u32>(r4 + 0x2c); }
        cnd_1b2110 = (r0 != 0) || (((r0 == 0) ? t5 : r0) != 0);
        r0 = ((r0 == 0) ? t5 : r0);
        if (cnd_1b2110) goto L_1b227c;
        t6 = *G<float>(r4 + 0x74);
        f0 = t6;
        r3 = 3;
        r1 = r4 + 0x1c;
        r0 = r4 + 0x28;
        r12 = 0;
        if (t6 == f16) {
            *G<u32>(r1) = *G<u32>(r4 + 0x68);
            *G<u32>(r1 + 4) = *G<u32>(r4 + 0x6c);
            t9 = *G<u32>(r4 + 0x70);
            *G<u32>(r1 + 8) = t9;
            r0 = t9;
        } else {
            *G<u32>(r0 + 4) = r6;
            *G<float>(r0 + 8) = *G<float>(r4 + 0x5c);
            *G<float>(r0 + 0xc) = *G<float>(r4 + 0x60);
            *G<float>(r0 + 0x10) = *G<float>(r4 + 0x64);
            *G<float>(r0 + 0x14) = *G<float>(r4 + 0x68);
            *G<float>(r0 + 0x18) = *G<float>(r4 + 0x6c);
            *G<float>(r0 + 0x1c) = *G<float>(r4 + 0x70);
            *G<float>(r0 + 0x24) = f0;
            *G<float>(r0 + 0x28) = f16;
            *G<float>(r0 + 0x2c) = f16;
            *G<u8>(r0 + 0x30) = r3;
            *G<u32>(r0 + 0x20) = r1;
            *G<u8>(r0 + 0x31) = r12;
            f1 = f16;
            r2 = r0 + 0x24;
            f0 = f16;
        }
        t16 = (u32)sub_317A5C(r4 + 0xc, r4 + 0x5c);
        t17 = xr.r1;
        *G<u8>(r4 + 0x78) = r6;
        r1 = t17;
        r0 = t16;
        r2 = 0;
        r14 = 0;
    } else {
        if (r0 != 0) {
            t18 = *G<u32>(r4 + 0x2c);
            r0 = t18;
            if (t18 == 0) {
                t19 = (u32)sub_2E9750(fr + 0, r4 + 0xc);
                t21 = *G<float>(r4 + 0x74);
                r1 = r4 + 0x1c;
                r0 = r4 + 0x28;
                r2 = 0;
                r14 = 0;
                f0 = t21;
                r3 = 3;
                r12 = 0;
                if (t21 == f16) {
                    *G<u32>(r1) = *G<u32>(r4 + 0x5c);
                    *G<u32>(r1 + 4) = *G<u32>(r4 + 0x60);
                    t24 = *G<u32>(r4 + 0x64);
                    *G<u32>(r1 + 8) = t24;
                    r0 = t24;
                } else {
                    *G<u32>(r0 + 4) = r6;
                    *G<float>(r0 + 8) = *G<float>(fr + 0);
                    *G<float>(r0 + 0xc) = *G<float>(fr + 4);
                    *G<float>(r0 + 0x10) = *G<float>(fr + 8);
                    *G<float>(r0 + 0x14) = *G<float>(r4 + 0x5c);
                    *G<float>(r0 + 0x18) = *G<float>(r4 + 0x60);
                    *G<float>(r0 + 0x1c) = *G<float>(r4 + 0x64);
                    *G<float>(r0 + 0x24) = f0;
                    *G<float>(r0 + 0x28) = f16;
                    *G<float>(r0 + 0x2c) = f16;
                    *G<u8>(r0 + 0x30) = r3;
                    *G<u32>(r0 + 0x20) = r1;
                    *G<u8>(r0 + 0x31) = r12;
                    f1 = f16;
                    r2 = r0 + 0x24;
                    f0 = f16;
                }
                *G<u8>(r4 + 0x78) = r7;
            }
        }
    }
L_1b227c:
    t31 = *G<u32>(r5 + 0x50c);
    t32 = *G<u32>(r5 + 0x364);
    r0 = *G<u8>(t32 + 0x78);
    r4 = t32;
    if ((s32)t31 <= (s32)0) goto L_1b2348;
    if (r0 == 0) { t34 = *G<u32>(r4 + 0x2c); }
    cnd_1b2290 = (r0 != 0) || (((r0 == 0) ? t34 : r0) != 0);
    r0 = ((r0 == 0) ? t34 : r0);
    if (!(cnd_1b2290)) {
        t35 = *G<float>(r4 + 0x74);
        f0 = t35;
        r3 = 3;
        r1 = r4 + 0x1c;
        r0 = r4 + 0x28;
        r12 = 0;
        if (t35 == f16) {
            *G<u32>(r1) = *G<u32>(r4 + 0x68);
            *G<u32>(r1 + 4) = *G<u32>(r4 + 0x6c);
            t38 = *G<u32>(r4 + 0x70);
            *G<u32>(r1 + 8) = t38;
            r0 = t38;
        } else {
            *G<u32>(r0 + 4) = r6;
            *G<u32>(r0 + 8) = *G<u32>(r4 + 0x5c);
            *G<u32>(r0 + 0xc) = *G<u32>(r4 + 0x60);
            *G<u32>(r0 + 0x10) = *G<u32>(r4 + 0x64);
            *G<u32>(r0 + 0x14) = *G<u32>(r4 + 0x68);
            *G<u32>(r0 + 0x18) = *G<u32>(r4 + 0x6c);
            t44 = *G<u32>(r4 + 0x70);
            *G<u32>(r0 + 0x1c) = t44;
            *G<float>(r0 + 0x2c) = f16;
            *G<float>(r0 + 0x24) = f0;
            *G<float>(r0 + 0x28) = f16;
            *G<u8>(r0 + 0x30) = r3;
            *G<u32>(r0 + 0x20) = r1;
            *G<u8>(r0 + 0x31) = r12;
            r5 = t44;
            f1 = f16;
            r2 = r0 + 0x24;
        }
        t45 = (u32)sub_317A5C(r4 + 0xc, r4 + 0x5c);
        t46 = xr.r1;
        *G<u8>(r4 + 0x78) = r6;
        r1 = t46;
        r0 = t45;
        r2 = 0;
        r14 = 0;
    }
L_1b233c:
    return r0;
L_1b2348:
    if (r0 == 0) goto L_1b233c;
    t47 = *G<u32>(r4 + 0x2c);
    r0 = t47;
    if (t47 != 0) goto L_1b233c;
    t48 = (u32)sub_2E9750(fr + 0, r4 + 0xc);
    t50 = *G<float>(r4 + 0x74);
    r1 = r4 + 0x1c;
    r0 = r4 + 0x28;
    r2 = 0;
    r14 = 0;
    f0 = t50;
    r3 = 3;
    r12 = 0;
    if (t50 == f16) {
        *G<u32>(r1) = *G<u32>(r4 + 0x5c);
        *G<u32>(r1 + 4) = *G<u32>(r4 + 0x60);
        t53 = *G<u32>(r4 + 0x64);
        *G<u32>(r1 + 8) = t53;
        r0 = t53;
    } else {
        *G<u32>(r0 + 4) = r6;
        *G<u32>(r0 + 8) = *G<u32>(fr + 0);
        *G<u32>(r0 + 0xc) = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x10) = *G<u32>(fr + 8);
        *G<u32>(r0 + 0x14) = *G<u32>(r4 + 0x5c);
        *G<u32>(r0 + 0x18) = *G<u32>(r4 + 0x60);
        t59 = *G<u32>(r4 + 0x64);
        *G<u32>(r0 + 0x1c) = t59;
        *G<float>(r0 + 0x2c) = f16;
        *G<float>(r0 + 0x24) = f0;
        *G<float>(r0 + 0x28) = f16;
        *G<u8>(r0 + 0x30) = r3;
        *G<u32>(r0 + 0x20) = r1;
        *G<u8>(r0 + 0x31) = r12;
        r5 = t59;
        f1 = f16;
        r2 = r0 + 0x24;
    }
    *G<u8>(r4 + 0x78) = r7;
    return r0;
}

// 0x1b2408: machine-generated draft
GFUNC(0x1b2408, u32, sub_1B2408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x514) = 4;
    return r0;
}

// 0x1b2414: machine-generated draft
// not decompiled yet: sub_132A44, sub_1B2B10, sub_1B2B90, sub_2D6E7C, sub_2D7038, sub_2E80D4, sub_2E9824
GFUNC(0x1b2414, u32, sub_1B2414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t18{}, t19{}, t21{}, t22{}, t25{}, t26{}, t28{}, t3{}, t4{}, t5{}, t6{};
    float t15{}, t16{}, t23{}, t27{};
    bool cnd_1b245c{};
    t1 = *G<u16>(r0 + 0x51c);
    t3 = (u32)sub_2E80D4();
    t4 = *G<u16>(r0 + 0x51c);
    if (t4 != 0) { t5 = *G<u32>(r0 + 0x518); }
    r6 = r0 + 0x500;
    r4 = r0;
    r5 = (((s32)t1 <= (s32)r1) ? 0 : r1);
    r2 = 0;
    r3 = (((s32)t4 < (s32)t3) ? t4 : t3);
    r12 = 0;
    r14 = 0;
    r0 = t4;
    r1 = t5;
    if (t4 != 0) {
    L_1b245c:
        t6 = *G<u8>(r1);
        cnd_1b245c = r0 != 1;
        r2 = ((t6 != 0) ? (r12 + 1) : t6);
        r1 = r1 + 1;
        r0 = r0 - 1;
        r12 = ((t6 != 0) ? (u32)(u16)((t6 != 0) ? (r12 + 1) : t6) : r12);
        if (cnd_1b245c) goto L_1b245c;
    }
    r0 = *G<u8>(*G<u32>(r4 + 0x518) + r5);
    if ((((((s32)(r3 - r12) < (s32)0) ? 0 : (r3 - r12)) << 0x10) >> 0x10) != 0) {
        r6 = ((r0 == 0) ? 1 : r6);
        if (r0 == 0) goto L_1b24b0;
    } else {
        if (r0 == 0) goto L_1b2524;
    }
    r6 = 0;
L_1b24b0:
    *G<u8>(*G<u32>(r4 + 0x518) + r5) = r6;
    t10 = *G<u32>(r4 + 0x360);
    t11 = (u32)sub_1B2B10(r4, r5, 0, r3);
    t13 = (u32)sub_2E9824(*G<u32>(t10 + 4), t11, 0, 0, f0, f1, 0, 0, f2, f3);
    t15 = xr.s2;
    t16 = xr.s3;
    *G<u8>(t13 + 0xb7) = (*G<u8>(t13 + 0xb7) & 0xfe) | r6;
    t18 = *G<u32>(t10 + 4);
    t19 = *G<u8>(t18 + 0x1cf);
    *G<u8>(t18 + 0x1cf) = t19 | 4;
    r0 = 0x540d80;
    r1 = t19 | 4;
    r7 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 1.0f;
    f2 = t15;
    f3 = t16;
    if (r6 == 0) goto L_1b253c;
    t21 = (u32)sub_132A44(*G<u32>(r0), 0x33, r2, 0, f0, f1, 0, 0, f2, f3);
    t22 = xr.r1;
    t23 = xr.s1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t23;
    goto L_1b2548;
L_1b2524:
    return sub_2D6E7C(0x14e, 0, 0, 0, 0.0f, f1);
L_1b253c:
    t25 = (u32)sub_132A44(*G<u32>(r0), 0x3b, r2, 0, f0, f1, 0, 0, f2, f3);
    t26 = xr.r1;
    t27 = xr.s1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t27;
L_1b2548:
    t28 = (u32)sub_1B2B90(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_2D7038(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1b256c: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2DF238, sub_2E9340, sub_2E9584, sub_2E9824, sub_2F22AC, sub_31C0B4, sub_3204C0, sub_320DD4
GFUNC(0x1b256c, u32, sub_1B256C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t17{}, t18{}, t23{}, t24{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t43{}, t44{}, t48{}, t49{}, t53{}, t56{}, t57{}, t6{}, t60{}, t63{}, t65{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t25{}, t26{}, t45{}, t46{};
    bool cnd_1b256c{};
    const Frame fr(120);   // 120 bytes of locals
    cnd_1b256c = (s32)r1 >= (s32)0x20;
    r6 = r2;
    r7 = r1;
    r5 = r0;
    r12 = 0x52;
    r3 = 0x6d;
    r2 = 0x30;
    r1 = 0;
    if (!(cnd_1b256c)) {
        *G<u8>(fr + 8) = r12;
        *G<u8>(fr + 9) = r3;
        *G<u8>(fr + 0xa) = r2;
        *G<u8>(fr + 0xc) = (r7 - ((r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) & 0xfffffff8)) + 0x30;
        *G<u8>(fr + 0xb) = r2 + (u32)((s32)(r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) >> 3);
        *G<u8>(fr + 0xd) = r1;
        r0 = (r7 - ((r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) & 0xfffffff8)) + 0x30;
        r2 = r2 + (u32)((s32)(r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) >> 3);
    } else {
        *G<u8>(fr + 8) = r12;
        *G<u8>(fr + 9) = r3;
        *G<u8>(fr + 0xa) = 0x31;
        *G<u8>(fr + 0xb) = r2 + (u32)((s32)((r7 - 0x20) + ((u32)((s32)(r7 - 0x20) >> 0x1f) >> 0x1d)) >> 3);
        t1 = (r7 - 0x20) - (((r7 - 0x20) + ((u32)((s32)(r7 - 0x20) >> 0x1f) >> 0x1d)) & 0xfffffff8);
        *G<u8>(fr + 0xc) = t1 + 0x30;
        *G<u8>(fr + 0xd) = r1;
        r0 = t1 + 0x30;
        r3 = (r7 - 0x20) + ((u32)((s32)(r7 - 0x20) >> 0x1f) >> 0x1d);
        r4 = 0x31;
        r2 = ((r7 - 0x20) + ((u32)((s32)(r7 - 0x20) >> 0x1f) >> 0x1d)) & 0xfffffff8;
    }
    t3 = (u32)sub_2E9584(*G<u32>(r5 + 0x370), (u32)(u16)r7, fr + 0x28, fr + 0x30);
    t6 = (u32)sub_2E9824(*G<u32>(*G<u32>(r5 + 0x360) + 4), fr + 8, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t10 = *G<float>(fr + 0x30);
    t11 = *G<float>(fr + 0x28);
    t12 = *G<float>(t6 + 0x48);
    t13 = *G<float>(t6 + 0x4c);
    t14 = t11 + ((t10 - ((float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t12) | (ftos(t13) << 0x10)) * 1.5f)) * 0.5f) * 0.001953125f;
    t15 = ((t10 - ((float)(s32)(u32)((s32)((u32)(u16)ftos(t12) | (ftos(t13) << 0x10)) >> 0x10) * 1.5f)) + 17.0f) * 0.5f;
    *G<float>(fr + 0x28) = t14;
    t16 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0x2c) = t16 + t15 * 0.001953125f;
    t17 = *G<u32>(r5 + 0x360);
    t18 = (u32)sub_2DF238(r6, 3, fr + 0x40, ftos(t13) << 0x10);
    *G<u8>(0x52a7aa) = *G<u32>(fr + 0x48) + 0x30;
    *G<u8>(0x52a7a9) = *G<u32>(fr + 0x44) + 0x30;
    *G<u8>(0x52a7a8) = *G<u32>(fr + 0x40) + 0x30;
    t23 = (u32)sub_2E9824(*G<u32>(t17 + 4), 0x52a7a8, 0, 0, t16 + t15 * 0.001953125f, 0.001953125f, 0, 0, t15, (t10 - ((float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t12) | (ftos(t13) << 0x10)) * 1.5f)) * 0.5f);
    t24 = xr.r1;
    t25 = xr.s2;
    t26 = xr.s3;
    r1 = t24;
    r0 = t23;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r10 = t3;
    f17 = (float)(s32)(u32)((s32)((u32)(u16)ftos(t12) | (ftos(t13) << 0x10)) >> 0x10) * 1.5f;
    f2 = t25;
    f3 = t26;
    f16 = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t12) | (ftos(t13) << 0x10)) * 1.5f;
    r4 = t17;
    r8 = 0x52a7a8;
    if (t23 != 0) {
        t28 = (u32)sub_31C0B4(fr + 0x24, *G<u32>(0x54137c));
        if ((t28 >> 0x1f) != 0) { t29 = (u32)sub_3204C0(t28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t31 = *G<u32>(fr + 0x24);
        t33 = (u32)sub_31C0B4(fr + 0x24, *G<u32>(0x49cdb8));
        if ((t33 >> 0x1f) != 0) { t34 = (u32)sub_3204C0(t33, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t33 >> 0x1f) != 0) { t35 = xr.r1; }
        t36 = *G<u32>(fr + 0x24);
        r0 = t36;
        r9 = 0x5408e8;
        r1 = (((t33 >> 0x1f) != 0) ? t35 : (t33 >> 0x1f));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t31;
        if (t31 != t36) {
        L_1b2754:
            t37 = *G<u32>(r5 + 0x360);
            t38 = (u32)sub_2DF238(r6, 3, fr + 0x40, r3);
            *G<u8>(r8 + 2) = *G<u32>(fr + 0x48) + 0x30;
            *G<u8>(r8 + 1) = *G<u32>(fr + 0x44) + 0x30;
            *G<u8>(r8) = *G<u32>(fr + 0x40) + 0x30;
            t43 = (u32)sub_2E9824(*G<u32>(t37 + 4), r8, 0, 0, f0, f1, 0, 0, f2, f3);
            t44 = xr.r1;
            t45 = xr.s2;
            t46 = xr.s3;
            r4 = t37;
            r2 = 0;
            r1 = t44;
            r0 = t43;
            r3 = 0;
            r14 = 0;
            f2 = t45;
            f3 = t46;
            if (t43 != 0) {
                t48 = (u32)sub_320DD4(*G<u32>(r9));
                r0 = t48;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1b2754;
            }
        }
    }
    t49 = (u32)sub_2DF238(r6, 3, fr + 0x40, r3);
    *G<u8>(r8 + 2) = *G<u32>(fr + 0x48) + 0x30;
    *G<u8>(r8 + 1) = *G<u32>(fr + 0x44) + 0x30;
    *G<u8>(r8) = *G<u32>(fr + 0x40) + 0x30;
    *G<float>(fr + 0x38) = f16;
    *G<float>(fr + 0x3c) = f17;
    t53 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 0x18) = t53;
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 4) = fr + 8;
    t56 = (u32)sub_2E9340(*G<u32>(r5 + 0x360), r10, fr + 0x18, fr + 0x38, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>((r5 + (r7 << 2)) + 0x404) = t56;
    t57 = *G<u32>(t56 + 0xc);
    *G<float>(t57 + 0x40) = 0.6666666865348816f;
    *G<float>(t57 + 0x44) = 0.6666666865348816f;
    *G<u8>(t57 + 0xb7) = *G<u8>(t57 + 0xb7) & 0xcf;
    t60 = *G<u32>(*G<u32>(t56 + 8) + 4);
    *G<u8>(t60 + 0x1cf) = *G<u8>(t60 + 0x1cf) | 4;
    t63 = (u32)sub_2F22AC(0, r6);
    t65 = (u32)sub_2D6E50(*G<u32>((r5 + (r7 << 2)) + 0x404), t63);
    return t65;
}
