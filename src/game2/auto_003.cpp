// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x112394: machine-generated draft
// not decompiled yet: sub_1136DC, sub_11475C, sub_3189E4, sub_3189EC, sub_321AB0
GFUNC(0x112394, u32, sub_112394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t22{}, t23{}, t24{}, t25{};
    bool cnd_1123ac{};
    t1 = *G<u32>(r0 + 0xc);
    r6 = r0;
    r4 = t1;
    r7 = ((t1 != 0) ? 0 : r7);
    if (t1 != 0) {
    L_1123ac:
        if ((r4 + 0x10) != 0) { t2 = *G<u32>(r4 + 0x14); }
        cnd_1123ac = ((r4 + 0x10) == 0) || ((((r4 + 0x10) != 0) ? t2 : r1) == 0);
        r0 = r4 + 0x10;
        r5 = r4;
        r1 = (((r4 + 0x10) != 0) ? t2 : r1);
        if (!(cnd_1123ac)) {
            t3 = *G<u32>(r5 + 8);
            r0 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_3189EC(r0, r1);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t6 = (u32)sub_3189E4(0, r1);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r4 = *G<u32>(r4);
        r3 = r6 + 0xc;
        if (r5 != 0) {
            t8 = *G<u32>(r3);
            r0 = t8;
            r2 = 0;
            if (t8 != 0) {
            L_112404:
                if (r0 != r5) {
                    t9 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t9;
                    if (t9 != 0) goto L_112404;
                } else {
                    if (r0 != 0) {
                        t10 = *G<u32>(r0);
                        if (r2 == 0) { *G<u32>(r3) = t10; }
                        if (r2 != 0) { *G<u32>(r2) = t10; }
                        *G<u32>(r0) = r7;
                        r1 = t10;
                    }
                }
                if (r5 == 0) goto L_112458;
            }
            t11 = (u32)sub_1136DC(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t12 = (u32)sub_321AB0(t11, 0, 0, 0);
            t13 = xr.r1;
            r0 = t12;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_112458:
        if (r4 != 0) goto L_1123ac;
    }
    t14 = *G<u32>(r6 + 8);
    r0 = t14;
    if (t14 != 0) {
        t17 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t25 = xr.s3;
        t24 = xr.s2;
        t23 = xr.s1;
        t22 = xr.s0;
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t22;
        f1 = t23;
        f2 = t24;
        f3 = t25;
    }
    t18 = *G<u32>(r6 + 4);
    r0 = t18;
    if (t18 != 0) {
        t19 = (u32)sub_11475C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t20 = (u32)sub_321AB0(t19, 0, 0, 0);
        t21 = xr.r1;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r6;
}

// 0x11249c: machine-generated draft
// not decompiled yet: sub_31C1A4, sub_31CA6C
GFUNC(0x11249c, u32, sub_11249C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_31C1A4(r0, 0x4b4d14, 0x1b0, r3);
    t2 = (u32)sub_31C1A4(r0 + 0x1b0, 0x4b4ec4, 0x120, 0);
    t3 = (u32)sub_31C1A4(r0 + 0x2d0, 0x4b4fe4, 0x1b0, 0);
    t4 = (u32)sub_31C1A4(r0 + 0x480, 0x4b5194, 0x240, 0);
    t5 = *G<u32>(0x4b53d4);
    t6 = *G<u32>(0x4b53d8);
    t7 = *G<u32>(0x4b53dc);
    t8 = *G<u32>(0x4b53e0);
    t9 = *G<u32>(0x4b53e4);
    t10 = *G<u32>(0x4b53e8);
    t11 = *G<u32>(0x4b53ec);
    t12 = *G<u32>(0x4b53f0);
    *G<u32>(r0 + 0x6c0) = t5;
    *G<u32>(r0 + 0x6c4) = t6;
    *G<u32>(r0 + 0x6c8) = t7;
    *G<u32>(r0 + 0x6cc) = t8;
    *G<u32>(r0 + 0x6d0) = t9;
    *G<u32>(r0 + 0x6d4) = t10;
    *G<u32>(r0 + 0x6d8) = t11;
    *G<u32>(r0 + 0x6dc) = t12;
    *G<u32>(r0 + 0x6e0) = *G<u32>(0x4b53f4);
    return sub_31CA6C(r0, 0x6e4);
}

// 0x112524: machine-generated draft
GFUNC(0x112524, u32, sub_112524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u32>(0x54c908) = r0;
    return r0;
}

// 0x112540: machine-generated draft
GFUNC(0x112540, u32, sub_112540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    *G<u32>(0x54c908) = 0;
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t2;
    }
    return r4;
}

// 0x112574: machine-generated draft
// not decompiled yet: sub_318878
GFUNC(0x112574, u32, sub_112574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_318878(r0);
        r0 = ((t2 != 0) ? 1 : t2);
        r14 = 0;
    }
    return r0;
}

// 0x112594: machine-generated draft
GFUNC(0x112594, u32, sub_112594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x5d4d4c);
    r1 = t1;
    if (t1 != 0) {
        if ((r0 + 1) == 0) { *G<u8>(r1 + 0x3c) = 1; }
        r2 = 1;
        if ((r0 + 1) != 0) {
            t2 = *G<u32>(r1 + 0x18);
            *G<u8>(t2 + (0xffffffe5 + (((r0 << 3) - r0) << 2))) = r2;
            r1 = t2;
            r0 = 0xffffffe5 + (((r0 << 3) - r0) << 2);
            r3 = 0xffffffe5;
        }
    }
    return r0;
}

// 0x1125d0: machine-generated draft
// not decompiled yet: sub_11AD18, sub_11B36C, sub_11F8EC, sub_11FDA0, sub_120408, sub_1205B0, sub_125B78
GFUNC(0x1125d0, u32, sub_1125D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_112678{}, cnd_1126ec{};
    t1 = *G<u8>(0x5d4cc0);
    r8 = 0x5d4cb0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1205B0();
        t3 = (u32)sub_11FDA0(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_11B36C(0, 0, 0, 0, 0.0f);
        t5 = (u32)sub_120408(0, 0, 0, 0, 0.0f);
        t6 = (u32)sub_11AD18(0, 0, 0, 0, 0.0f);
        t7 = (u32)sub_11F8EC();
        *G<u8>(r8 + 0x10) = 0;
        t8 = (u32)sub_125B78(t7, 0, 0, 0);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r10 = 0;
        r9 = 0x105;
        r6 = 0x541174;
        r7 = 0;
    L_112614:
        t9 = *G<u32>((r8 + (r7 << 2)) + 0x1c);
        r0 = r8 + (r7 << 2);
        r4 = t9;
        if (t9 != 0) {
        L_112624:
            t10 = *G<u32>(r4 + 4);
            t11 = *G<u32>(r4 + 0x40);
            r3 = t10;
            r5 = t11;
            if (t10 != 0) {
                t12 = *G<u32>(r6 + 4);
                r12 = t12;
                if (t12 == 0) goto L_112670;
                t14 = fcall(r12, 0x10000, r9, *G<u32>(r4), r3);
                r2 = 0;
                r1 = 0;
                r0 = t14;
                r3 = 0;
                r14 = 0;
            }
            t15 = *G<u32>(r6 + 4);
            r12 = t15;
            if (t15 != 0) {
                t16 = fcall(r12, 0x10000, 0x100, 0, r4);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t16;
                r14 = 0;
            }
        L_112670:
            r4 = r5;
            if (r5 != 0) goto L_112624;
        }
        cnd_112678 = (s32)(r7 + 1) < (s32)0x20;
        r7 = r7 + 1;
        if (cnd_112678) goto L_112614;
        r5 = 0;
    L_112688:
        t17 = *G<u32>((r8 + (r5 << 2)) + 0xa4);
        r0 = r8 + (r5 << 2);
        r4 = t17;
        if (t17 != 0) {
        L_112698:
            t18 = *G<u32>(r4 + 4);
            t19 = *G<u32>(r4 + 0x18);
            r3 = t18;
            r7 = t19;
            if (t18 != 0) {
                t20 = *G<u32>(r6 + 4);
                r12 = t20;
                if (t20 == 0) goto L_1126e4;
                t21 = *G<u32>(r4 + 0x14);
                t23 = fcall(r12, t21, 0x104, *G<u32>(r4), r3);
                r0 = t23;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t24 = *G<u32>(r6 + 4);
            r12 = t24;
            if (t24 != 0) {
                t25 = fcall(r12, 0x10000, 0x100, 0, r4);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t25;
                r14 = 0;
            }
        L_1126e4:
            r4 = r7;
            if (r7 != 0) goto L_112698;
        }
        cnd_1126ec = (s32)(r5 + 1) < (s32)0x20;
        r5 = r5 + 1;
        if (cnd_1126ec) goto L_112688;
        t26 = *G<u32>(r6 + 4);
        r12 = t26;
        if (t26 != 0) {
            t28 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r6 + 0x10));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t28;
            r14 = 0;
        }
        *G<u32>(r6 + 0x10) = r10;
        *G<u32>(r6) = r10;
        *G<u32>(r6 + 4) = r10;
    }
    return r0;
}

// 0x112734: machine-generated draft
// not decompiled yet: sub_11AE60, sub_11B668, sub_11F908, sub_1200E8, sub_12053C, sub_1205CC, sub_120818, sub_1257F4, sub_1258FC, sub_1259E8, sub_125A5C, sub_125A74, sub_125AC0, sub_130000, sub_130010, sub_3185F4, sub_3185F8, sub_31885C, sub_318860, sub_31C4D4, sub_31D5CC, sub_31F1C4, sub_322234

// 0x113068: machine-generated draft
// not decompiled yet: sub_1258FC, sub_130000, sub_130010, sub_3185F4, sub_3185F8, sub_31D5CC, sub_31F1C4
EXTRA_RESULTS(0x113068, 2)

// 0x1133d8: machine-generated draft
// not decompiled yet: sub_130000, sub_130010, sub_3185F8
EXTRA_RESULTS(0x1133d8, 2)
GFUNC(0x1133d8, u32, sub_1133D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(0x5d4d4c);
    if (t1 == 0) return (xr.r1 = 0x5d4cb0, t1);
    r1 = 0x5d4cb0;
    r0 = t1;
    t2 = *G<u8>(r1 + 0x11);
    if (t2 != 0) return (xr.r1 = r1, r0);
    r2 = t2;
    *G<u32>(r1 + 0xa0) = r0;
    *G<u8>(r1 + 0x12) = 1;
    t3 = *G<u32>(r0 + 0x28);
    t4 = *G<u32>(r0 + 0x20);
    if ((s32)t3 >= (s32)t4) return (xr.r1 = r1, r0);
    r2 = 1;
    r3 = t3;
    r12 = t4;
    *G<u8>(r1 + 0x11) = r2;
    t5 = *G<u32>(r0 + 0x2c);
    if (t5 != 0x300) return (xr.r1 = r1, t5);
    r0 = t5;
    t6 = (u32)sub_130000(r0, 0, 0, r3);
    t7 = (u32)sub_3185F8();
    return sub_130010(t7);
}

// 0x113438: machine-generated draft
GFUNC(0x113438, u32, sub_113438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x5d4d4c);
    if (t1 != 0) { *G<u32>(t1 + 0x38) = r0; }
    return r0;
}

// 0x113450: machine-generated draft
GFUNC(0x113450, u32, sub_113450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_11346c{};
    t1 = *G<u32>(0x5d4d4c);
    r2 = t1;
    if (t1 != 0) {
        if (r0 == 0x200) { *G<u32>(r2 + 0x2c) = r1; }
        if (r0 != 0x200) {
            cnd_11346c = (r0 - 0x200) != 0xf;
            r0 = r0 - 0x20f;
            if (!(cnd_11346c)) {
                *G<u8>(r2 + 0x3d) = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r0));
                r0 = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r0));
            }
        }
    }
    return r0;
}

// 0x113490: machine-generated draft
EXTRA_RESULTS(0x113490, 2)
GFUNC(0x113490, u32, sub_113490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x5d4e14);
    r1 = 0x5d4cb0;
    r2 = t1;
    if (t1 != r0) {
        r2 = 0x190;
        if (r0 != 0x700) {
            if ((r0 - 0x700) == 1) { *G<u32>(r1 + 8) = (((r0 - 0x700) == 1) ? 0x320 : r2); }
            r3 = r0 - 0x701;
            r2 = (((r0 - 0x700) == 1) ? 0x320 : r2);
            if ((r0 - 0x700) == 1) goto L_1134cc;
            if (r3 != 1) goto L_1134d0;
        }
        *G<u32>(r1 + 8) = r2;
    L_1134cc:
        *G<u32>(r1 + 0x164) = r0;
    }
L_1134d0:
    return (xr.r1 = r1, r0);
}

// 0x1134d8: machine-generated draft
GFUNC(0x1134d8, u32, sub_1134D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_1134e8{};
    if (r0 == 0x400) { *G<u32>(0x5d4e0c) = r1; }
    r2 = 0x5d4cb0;
    if (r0 != 0x400) {
        if ((r0 - 0x400) == 1) { *G<u32>(r2 + 0x160) = r1; }
        cnd_1134e8 = (r0 - 0x400) == 1;
        r0 = r0 - 0x401;
        if (!(cnd_1134e8)) {
            if (r0 == 1) { *G<u32>(r2 + 0x15c) = r1; }
            if (r0 == 1) { *G<u32>(r2 + 0x160) = r1; }
        }
    }
    return r0;
}

// 0x11350c: machine-generated draft
GFUNC(0x11350c, u32, sub_11350C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 != 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t1 : r0); }
    return ((r1 != 0) ? t1 : r0);
}

// 0x11351c: machine-generated draft
GFUNC(0x11351c, u32, sub_11351C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(r0, *G<u32>(r1), r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x11352c: machine-generated draft
// not decompiled yet: sub_10E774, sub_10E7C0
GFUNC(0x11352c, u32, sub_11352C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_10E774(r0);
    t2 = (u32)sub_10E7C0(t1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return 0x3000000;
}

// 0x113540: machine-generated draft
GFUNC(0x113540, u32, sub_113540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x3000000;
}

// 0x11354c: machine-generated draft
GFUNC(0x11354c, u32, sub_11354C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(0x541374), 3, r0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x113574: machine-generated draft
// not decompiled yet: sub_3183BC, sub_320194, sub_320240, sub_320294
GFUNC(0x113574, u32, sub_113574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x540990);
    t2 = *G<u8>(0x54097a);
    t3 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_320194(t1, r0, 4, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = (u32)sub_320240(t1 + 0x58);
    t7 = xr.r1;
    r6 = r0;
    r7 = 0;
    r10 = 4;
    r1 = t7;
    r8 = 0;
    r9 = 0;
    r4 = t5;
    r11 = t2;
    r5 = t1 + 0x58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t5 != 0) {
        t8 = (u32)sub_3183BC(r4, r6, r7);
        r2 = 0;
        r1 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x1135f4: machine-generated draft
GFUNC(0x1135f4, u32, sub_1135F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<u8>(r0 + 0x10) = *G<u8>(0x54086c);
    *G<u8>(r0 + 0x11) = *G<u8>(0x54086d);
    *G<u8>(r0 + 0x12) = *G<u8>(0x54086e);
    *G<u8>(r0 + 0x13) = *G<u8>(0x54086f);
    *G<u8>(r0 + 0x14) = *G<u8>(0x54086c);
    *G<u8>(r0 + 0x15) = *G<u8>(0x54086d);
    *G<u8>(r0 + 0x16) = *G<u8>(0x54086e);
    *G<u8>(r0 + 0x17) = *G<u8>(0x54086f);
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = *G<u8>(r0 + 0x19) & 0xffffff00;
    return r0;
}

// 0x113674: machine-generated draft
// not decompiled yet: sub_318228
GFUNC(0x113674, u32, sub_113674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t9{};
    bool cnd_11368c{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = r0 + 0x10;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x1c);
        if (t2 == 0) { t3 = *G<u32>(r0 + 4); }
        cnd_11368c = (t2 == 0) && (((t2 == 0) ? t3 : r0) == 0);
        r1 = t2;
        r0 = ((t2 == 0) ? t3 : r0);
        if (!(cnd_11368c)) {
            t4 = (u32)sub_318228(r5 + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t9 = vcall(*G<u32>(r5), 6);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t10 = *G<u8>(r4 + 0x115);
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r4 + 0x12c);
        *G<u8>(r4 + 0x115) = 0;
        *G<u32>(r4 + 0x12c) = t11 | 2;
        r0 = t11 | 2;
        r1 = 0;
    }
    return r0;
}

// 0x1136dc: machine-generated draft
// not decompiled yet: sub_317FC8, sub_31801C, sub_322B4C
GFUNC(0x1136dc, u32, sub_1136DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{};
    t1 = *G<u32>(r0 + 0x118);
    if (t1 != 0) { t2 = (u32)sub_322B4C(t1, 0, 0, r3); }
    t3 = *G<u32>(r0 + 0x14);
    r4 = r0 + 0x10;
    r5 = 0;
    r0 = t3;
    if (t3 != 0) {
        t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t13 = xr.s3;
        t12 = xr.s2;
        t11 = xr.s1;
        t10 = xr.s0;
        *G<u32>(r4 + 4) = r5;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t10;
        f1 = t11;
        f2 = t12;
        f3 = t13;
    }
    t7 = *G<u32>(r4);
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_31801C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4) = r5;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_317FC8(r4 + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return r4 - 0x10;
}

// 0x113738: machine-generated draft
EXTRA_RESULTS(0x113738, 2)
GFUNC(0x113738, u32, sub_113738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{};
    bool cnd_113820{}, cnd_1138ac{}, cnd_113a64{}, cnd_113a84{}, cnd_113a90{}, cnd_113a9c{}, cnd_113aa8{}, cnd_113bf0{}, cnd_113c04{}, cnd_113c10{};
    const Frame fr(92);   // 92 bytes of locals
    r12 = 0;
    r14 = r0;
    r4 = 0x2010000;
    r5 = 0x2020000;
    r8 = 0x2030000;
    r9 = 0x1010000;
    r10 = 0x1020000;
    r11 = 0x1030000;
    if (r1 != 0) {
        t2 = *G<u32>(*G<u32>(r14) + 0x24);
        r0 = t2;
        if (t2 != 0) {
            switch (r1) {
                case 0: goto L_11379c;
                case 1: goto L_1137a4;
                case 2: goto L_1137ac;
                case 3: goto L_1137b4;
                case 4: goto L_1137bc;
                case 5: goto L_1137c4;
            }
            goto L_1137cc;
        L_11379c:
            r3 = r4;
            goto L_1137d0;
        L_1137a4:
            r3 = r5;
            goto L_1137d0;
        L_1137ac:
            r3 = r8;
            goto L_1137d0;
        L_1137b4:
            r3 = r9;
            goto L_1137d0;
        L_1137bc:
            r3 = r10;
            goto L_1137d0;
        L_1137c4:
            r3 = r11;
            goto L_1137d0;
        L_1137cc:
            r3 = 0;
        L_1137d0:
            t3 = *G<u32>(r14);
            t4 = *G<u32>(t3 + 0x28);
            t5 = ((t4 == 0) ? r12 : ((t4 != 0) ? ((t3 + 0x28) + t4) : (t3 + 0x28)));
            t8 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : t4)) + (*G<u32>(*G<u32>(r14) + 0x24) << 4);
            t9 = *G<u32>(r14);
            t10 = *G<u32>(t9 + 0x28);
            t11 = ((t10 == 0) ? r12 : ((t10 != 0) ? ((t9 + 0x28) + t10) : (t9 + 0x28)));
            r0 = ((t11 != 0) ? (t11 + 0x1c) : t11);
            r1 = t8;
            r6 = t10;
            if (((t11 != 0) ? (t11 + 0x1c) : t11) != t8) {
            L_113820:
                t12 = *G<u32>(r0 + 0xc);
                t13 = ((t12 == 0) ? r12 : ((t12 != 0) ? ((r0 + 0xc) + t12) : (r0 + 0xc)));
                t14 = *G<u32>(t13);
                t15 = ((t14 != 0x20000009) ? (((t14 != 0x20000009) ? (t14 - 0x10) : t14) - 0x20000001) : ((t14 != 0x20000009) ? (t14 - 0x10) : t14));
                if ((t14 == 0x20000009) || (((t14 != 0x20000009) ? (t14 - 0x10) : t14) == 0x20000001)) { *G<u32>(t13 + 0x30) = r3; }
                cnd_113820 = (r0 + 0x10) != r1;
                r7 = t15;
                r6 = t13;
                r0 = r0 + 0x10;
                if (cnd_113820) goto L_113820;
            }
        }
    }
    if (r2 != 0) {
        switch (r2) {
            case 0: goto L_1138ac;
            case 1: goto L_113880;
            case 2: goto L_113888;
            case 3: goto L_113890;
            case 4: goto L_113898;
            case 5: goto L_1138a0;
        }
        goto L_1138a8;
    L_113880:
        r4 = r5;
        goto L_1138ac;
    L_113888:
        r4 = r8;
        goto L_1138ac;
    L_113890:
        r4 = r9;
        goto L_1138ac;
    L_113898:
        r4 = r10;
        goto L_1138ac;
    L_1138a0:
        r4 = r11;
        goto L_1138ac;
    L_1138a8:
        r4 = 0;
    L_1138ac:
        *G<u32>(fr + 0x34) = r4;
        t16 = *G<u32>(r14);
        t17 = *G<u32>(t16 + 0x20);
        t18 = *G<u32>(r14);
        t19 = ((t17 == 0) ? r12 : ((t17 != 0) ? ((t16 + 0x20) + t17) : (t16 + 0x20)));
        *G<u32>(fr + 0) = ((t19 != 0) ? (t19 + 0x1c) : t19) + (*G<u32>(t18 + 0x1c) << 4);
        t21 = *G<u32>(r14);
        t22 = *G<u32>(t21 + 0x20);
        t23 = ((t22 == 0) ? r12 : ((t22 != 0) ? ((t21 + 0x20) + t22) : (t21 + 0x20)));
        t24 = *G<u32>(fr + 0);
        cnd_1138ac = ((t23 == 0) ? 0 : ((t23 != 0) ? (t23 + 0x1c) : r11)) == t24;
        r0 = t24;
        r2 = r4;
        r1 = t22;
        r11 = ((t23 == 0) ? 0 : ((t23 != 0) ? (t23 + 0x1c) : r11));
        if (!(cnd_1138ac)) {
        L_11390c:
            t25 = *G<u32>(r11 + 0xc);
            t26 = ((t25 == 0) ? r12 : ((t25 != 0) ? (t25 + (r11 + 0xc)) : t25)) + 0xc8;
            t27 = *G<u32>(((t25 == 0) ? r12 : ((t25 != 0) ? (t25 + (r11 + 0xc)) : t25)) + 0xc8);
            t29 = ((t27 == 0) ? r12 : ((t27 != 0) ? (t26 + t27) : t26)) + (*G<u32>(((t25 == 0) ? r12 : ((t25 != 0) ? (t25 + (r11 + 0xc)) : t25)) + 0xc4) << 2);
            t30 = *G<u32>(r11 + 0xc);
            t31 = ((t30 == 0) ? r12 : ((t30 != 0) ? ((r11 + 0xc) + t30) : (r11 + 0xc)));
            t32 = *G<u32>(t31 + 0xc8);
            t33 = ((t32 == 0) ? r12 : ((t32 != 0) ? (t32 + (t31 + 0xc8)) : r7)) == t29;
            r0 = t31 + 0xc8;
            r1 = t32;
            r3 = t27;
            r9 = t29;
            r7 = ((t32 == 0) ? r12 : ((t32 != 0) ? (t32 + (t31 + 0xc8)) : r7));
            if (t33 == 0) {
            L_113968:
                t34 = *G<u32>(r7);
                t35 = *G<u32>(((t34 == 0) ? r12 : ((t34 != 0) ? (t34 + r7) : t34)) + 0x30);
                t36 = *G<u32>(((t34 == 0) ? r12 : ((t34 != 0) ? (t34 + r7) : t34)) + 0x2c);
                t37 = ((t35 != 0) ? ((((t34 == 0) ? r12 : ((t34 != 0) ? (t34 + r7) : t34)) + 0x30) + t35) : (((t34 == 0) ? r12 : ((t34 != 0) ? (t34 + r7) : t34)) + 0x30));
                t38 = *G<u32>(r7);
                t39 = *G<u32>(((t38 == 0) ? r12 : ((t38 != 0) ? (t38 + r7) : t38)) + 0x30);
                t40 = ((t39 != 0) ? (t39 + (((t38 == 0) ? r12 : ((t38 != 0) ? (t38 + r7) : t38)) + 0x30)) : r5);
                t41 = ((t39 == 0) ? r12 : t40) == (((t35 == 0) ? r12 : t37) + (t36 << 2));
                r0 = ((t38 == 0) ? r12 : ((t38 != 0) ? (t38 + r7) : t38)) + 0x30;
                r1 = t39;
                r3 = t35;
                r6 = ((t35 == 0) ? r12 : t37) + (t36 << 2);
                r5 = ((t39 == 0) ? r12 : t40);
                if (t41 == 0) {
                L_1139bc:
                    t42 = *G<u32>(r5);
                    t43 = *G<u32>(((t42 == 0) ? r12 : ((t42 != 0) ? (t42 + r5) : r1)) + 0x10);
                    t44 = *G<u32>(((t42 == 0) ? r12 : ((t42 != 0) ? (t42 + r5) : r1)) + 0xc);
                    t45 = ((t43 != 0) ? ((((t42 == 0) ? r12 : ((t42 != 0) ? (t42 + r5) : r1)) + 0x10) + t43) : (((t42 == 0) ? r12 : ((t42 != 0) ? (t42 + r5) : r1)) + 0x10));
                    t46 = *G<u32>(r5);
                    t47 = *G<u32>(((t46 == 0) ? r12 : ((t46 != 0) ? (t46 + r5) : t46)) + 0x10);
                    t48 = ((t47 != 0) ? (t47 + (((t46 == 0) ? r12 : ((t46 != 0) ? (t46 + r5) : t46)) + 0x10)) : t43);
                    t49 = ((t47 == 0) ? r12 : t48) == (((t43 == 0) ? r12 : t45) + (t44 << 2));
                    r0 = ((t46 == 0) ? r12 : ((t46 != 0) ? (t46 + r5) : t46)) + 0x10;
                    r1 = t47;
                    r3 = ((t47 == 0) ? r12 : t48);
                    r4 = ((t43 == 0) ? r12 : t45) + (t44 << 2);
                    if (t49 == 0) {
                    L_113a10:
                        t50 = *G<u32>(r3);
                        t51 = *G<u32>(((t50 == 0) ? r12 : ((t50 != 0) ? (t50 + r3) : r1)) + 4);
                        t52 = *G<u32>(((t50 == 0) ? r12 : ((t50 != 0) ? (t50 + r3) : r1)));
                        t53 = ((t51 != 0) ? ((((t50 == 0) ? r12 : ((t50 != 0) ? (t50 + r3) : r1)) + 4) + t51) : (((t50 == 0) ? r12 : ((t50 != 0) ? (t50 + r3) : r1)) + 4));
                        t54 = *G<u32>(r3);
                        t55 = *G<u32>(((t54 == 0) ? r12 : ((t54 != 0) ? (t54 + r3) : t54)) + 4);
                        t56 = ((t55 != 0) ? ((((t54 == 0) ? r12 : ((t54 != 0) ? (t54 + r3) : t54)) + 4) + t55) : (((t54 == 0) ? r12 : ((t54 != 0) ? (t54 + r3) : t54)) + 4));
                        t57 = ((t55 == 0) ? r12 : t56) == (((t51 == 0) ? r12 : t53) + (t52 << 2));
                        r0 = ((t55 == 0) ? r12 : t56);
                        r1 = ((t51 == 0) ? r12 : t53) + (t52 << 2);
                        r8 = t55;
                        if (t57 == 0) {
                        L_113a64:
                            t58 = *G<u32>(r0);
                            *G<u32>(((t58 == 0) ? r12 : ((t58 != 0) ? (t58 + r0) : t58)) + 0x14) = r2;
                            cnd_113a64 = (r0 + 4) != r1;
                            r8 = ((t58 == 0) ? r12 : ((t58 != 0) ? (t58 + r0) : t58));
                            r0 = r0 + 4;
                            if (cnd_113a64) goto L_113a64;
                        }
                        cnd_113a84 = (r3 + 4) != r4;
                        r3 = r3 + 4;
                        if (cnd_113a84) goto L_113a10;
                    }
                    cnd_113a90 = (r5 + 4) != r6;
                    r5 = r5 + 4;
                    if (cnd_113a90) goto L_1139bc;
                }
                cnd_113a9c = (r7 + 4) != r9;
                r7 = r7 + 4;
                if (cnd_113a9c) goto L_113968;
            }
            t59 = *G<u32>(fr + 0);
            cnd_113aa8 = (r11 + 0x10) != t59;
            r0 = t59;
            r11 = r11 + 0x10;
            if (cnd_113aa8) goto L_11390c;
        }
        t60 = *G<u32>(r14);
        t61 = *G<u32>(fr + 0x34);
        t62 = *G<u32>(t60 + 0x20);
        t63 = *G<u32>(r14);
        t64 = ((t62 == 0) ? r12 : ((t62 != 0) ? ((t60 + 0x20) + t62) : (t60 + 0x20)));
        t65 = *G<u32>(t63 + 0x1c);
        t66 = *G<u32>(r14);
        t67 = *G<u32>(t66 + 0x20);
        t68 = ((t67 == 0) ? r12 : ((t67 != 0) ? ((t66 + 0x20) + t67) : (t66 + 0x20)));
        t69 = ((t68 == 0) ? 0 : ((t68 != 0) ? (t68 + 0x1c) : r5)) != (((t64 != 0) ? (t64 + 0x1c) : t64) + (t65 << 4));
        t70 = ((t68 == 0) ? 0 : ((t68 != 0) ? (t68 + 0x1c) : r5)) == (((t64 != 0) ? (t64 + 0x1c) : t64) + (t65 << 4));
        r0 = t68;
        r2 = t61;
        r1 = t67;
        r7 = ((t64 != 0) ? (t64 + 0x1c) : t64) + (t65 << 4);
        r5 = ((t68 == 0) ? 0 : ((t68 != 0) ? (t68 + 0x1c) : r5));
        r6 = ((t69 != 0) ? 0x10000001 : r6);
        if (t70 == 0) {
        L_113b10:
            t71 = *G<u32>(r5 + 0xc);
            t72 = ((t71 == 0) ? r12 : ((t71 != 0) ? ((r5 + 0xc) + t71) : (r5 + 0xc)));
            t73 = *G<u32>(t72 + 0xc8);
            t74 = *G<u32>(t72 + 0xc4);
            t75 = ((t73 == 0) ? r12 : ((t73 != 0) ? ((t72 + 0xc8) + t73) : (t72 + 0xc8)));
            t76 = *G<u32>(r5 + 0xc);
            t77 = ((t76 == 0) ? r12 : ((t76 != 0) ? ((r5 + 0xc) + t76) : (r5 + 0xc)));
            t78 = *G<u32>(t77 + 0xc8);
            t79 = ((t78 == 0) ? r12 : ((t78 != 0) ? (t78 + (t77 + 0xc8)) : t73)) == (t75 + (t74 << 2));
            r1 = t78;
            r0 = t77 + 0xc8;
            r3 = ((t78 == 0) ? r12 : ((t78 != 0) ? (t78 + (t77 + 0xc8)) : t73));
            r4 = t75 + (t74 << 2);
            if (t79 == 0) {
            L_113b6c:
                t80 = *G<u32>(r3);
                r0 = ((t80 == 0) ? r12 : ((t80 != 0) ? (t80 + r3) : t80));
                if (((t80 == 0) ? r12 : ((t80 != 0) ? (t80 + r3) : t80)) != 0) {
                    t81 = *G<u32>(r0);
                    r1 = r6 & ~t81;
                    r0 = (((r6 & ~t81) != 0) ? 0 : r0);
                }
                if (r0 != 0) {
                    t82 = *G<u32>(r0 + 0x3c);
                    t83 = *G<u32>(r0 + 0x38);
                    t84 = ((t82 == 0) ? r12 : ((t82 != 0) ? ((r0 + 0x3c) + t82) : (r0 + 0x3c)));
                    t85 = *G<u32>(r0 + 0x3c);
                    t86 = ((t85 == 0) ? r12 : ((t85 != 0) ? ((r0 + 0x3c) + t85) : (r0 + 0x3c)));
                    r8 = t85;
                    r1 = t84 + (t83 << 2);
                    r0 = t86;
                    if (t86 != (t84 + (t83 << 2))) {
                    L_113bcc:
                        t87 = *G<u32>(r0);
                        r8 = ((t87 == 0) ? r12 : ((t87 != 0) ? (t87 + r0) : t87));
                        if (((t87 == 0) ? r12 : ((t87 != 0) ? (t87 + r0) : t87)) != 0) {
                            t88 = *G<u32>(r8);
                            r9 = t88;
                            r8 = (((t88 & 0x40000000) == 0) ? 0 : r8);
                        }
                        if (r8 != 0) { *G<u32>(r8 + 0x10) = r2; }
                        cnd_113bf0 = (r0 + 4) != r1;
                        r0 = r0 + 4;
                        if (cnd_113bf0) goto L_113bcc;
                    }
                }
                cnd_113c04 = (r3 + 4) != r4;
                r3 = r3 + 4;
                if (cnd_113c04) goto L_113b6c;
            }
            cnd_113c10 = (r5 + 0x10) != r7;
            r5 = r5 + 0x10;
            if (cnd_113c10) goto L_113b10;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x113c28: machine-generated draft
// not decompiled yet: sub_1290B0
GFUNC(0x113c28, u32, sub_113C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x58);
    r0 = t1;
    if (t1 != 0) {
        return sub_1290B0(*G<u32>(*G<u32>(r0 + 0x1c) + 4) + 0x40);
    }
    return r0;
}

// 0x113c48: machine-generated draft
// not decompiled yet: sub_12219C, sub_122300
GFUNC(0x113c48, u32, sub_113C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    t1 = *G<u32>(fr + 8);
    r4 = r0;
    r2 = t1;
    r1 = r3;
    if ((s32)t1 > (s32)0) {
        t2 = (u32)sub_122300(r0, r1, r2);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_12219C(r0, r1, 0 - r2);
        r2 = 0;
        r0 = t3;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r0 + 4);
    t5 = *G<u32>(r0);
    *G<u32>(r4 + 0x24) = *G<u32>(r4 + 0x24) - (t4 - t5);
    *G<u16>(r4 + 0x1c) = *G<u16>(r4 + 0x1c) + 1;
    return *G<u32>(r0);
}

// 0x113c9c: machine-generated draft
GFUNC(0x113c9c, float, sub_113C9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0.0f;
}

// 0x113ca8: machine-generated draft
// not decompiled yet: sub_123610, sub_31F33C, sub_31F6B4, sub_31F884, sub_31F914
GFUNC(0x113ca8, u32, sub_113CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t14{}, t16{}, t18{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_113d44{};
    t1 = *G<u8>(r0 + 0x36);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 0x32);
        r0 = t2;
        if (t2 == 0) {
            t4 = (u32)sub_31F6B4(*G<u32>(r5 + 0xc));
            t5 = *G<u8>(r5 + 0x4e);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) goto L_113cf4;
            if (r0 == 2) goto L_113d18;
            if (r0 == 3) goto L_113d78;
        }
    }
    return 1;
L_113cf4:
    t7 = (u32)sub_31F884(*G<u32>(r5 + 0x10));
    if (t7 != 0) { t8 = *G<u32>(r5 + 0x10); }
    if (t7 != 0) { t9 = (u32)sub_31F914(((t7 != 0) ? t8 : t7)); }
    *G<u8>(r5 + 0x4e) = 2;
    return 0;
L_113d18:
    t11 = (u32)sub_31F884(*G<u32>(r5 + 0x10));
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) {
        t14 = *G<u16>(*G<u32>(*G<u32>(r5 + 0x10) + 0x74));
        r0 = t14;
        r4 = (((t14 & 1) == 0) ? 0 : r4);
        if ((t14 & 1) == 0) {
        L_113d44:
            t16 = (u32)sub_31F33C(*G<u32>((r5 + (r4 << 2)) + 0x18), 0xc0000);
            cnd_113d44 = (r4 + 1) < 2;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_113d44) goto L_113d44;
            t18 = (u32)sub_123610(*G<u32>(r5 + 0x10));
            *G<u8>(r5 + 0x4e) = 3;
            r0 = 3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return 0;
L_113d78:
    *G<u8>(r5 + 0x4e) = 4;
    return 1;
}

// 0x113d88: machine-generated draft
// not decompiled yet: sub_31F71C
GFUNC(0x113d88, u32, sub_113D88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u8>(r0 + 0x36);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x32);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u8>(r4 + 0x4e);
            r0 = t3;
            if (t3 == 4) {
                t5 = (u32)sub_31F71C(*G<u32>(r4 + 0x10));
                *G<float>(r4 + 0x40) = 0.800000011920929f;
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = 0.800000011920929f;
            }
            *G<u8>(r4 + 0x4e) = 0;
            r0 = 0;
        }
    }
    return r0;
}

// 0x113dd4: machine-generated draft
// not decompiled yet: sub_317B90
GFUNC(0x113dd4, u32, sub_113DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x540af8);
    t2 = *G<u8>(t1 + 0xcc);
    t3 = *G<u32>(t1 + 4);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = t3;
    r0 = t1;
    r1 = t2;
    if (t2 == 0) goto L_113ea0;
L_113e00:
    r0 = *G<u32>(r0 + 0x16c);
L_113e04:
    t5 = *G<u8>(r4 + 0xc);
    t6 = *G<u16>(r4 + 0xa);
    t7 = *G<u16>(r4 + 8);
    t8 = *G<u32>(r4 + 0x10);
    *G<u32>(fr + 8) = t5 * (r6 * r5);
    t9 = (t5 * (u32)((s32)((t7 - r6) + ((u32)((s32)(t7 - r6) >> 0x1f) >> 0x1d)) >> 3)) << 6;
    t10 = t9 * (((r3 & 4) == 0) ? 0x20 : (((r3 & 4) != 0) ? 0x40 : r3));
    t11 = (t5 * (u32)((s32)((t6 - r5) + ((u32)((s32)(t6 - r5) >> 0x1f) >> 0x1d)) >> 3)) << 6;
    *G<u32>(fr + 4) = t11;
    *G<u32>(fr + 0) = (t5 * (u32)((s32)(r5 + ((u32)((s32)r5 >> 0x1f) >> 0x1d)) >> 3)) << 6;
    t12 = (u32)sub_317B90(r0, t5 * (r6 * r5), 0, t10 + t8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(r4 + 0xe) = 1;
    *G<u16>(r4 + 0x18) = r6;
    *G<u16>(r4 + 0x1a) = r5;
    return 1;
L_113ea0:
    if (((r3 & 4) >> 2) != 0) { t13 = *G<u32>(r0 + 0x170); }
    r1 = (r3 & 4) >> 2;
    r0 = ((((r3 & 4) >> 2) != 0) ? t13 : r0);
    if (((r3 & 4) >> 2) != 0) goto L_113e04;
    goto L_113e00;
}

// 0x113eb8: machine-generated draft
GFUNC(0x113eb8, u32, sub_113EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x113ebc: machine-generated draft
// not decompiled yet: sub_31E97C, sub_31E9E0
GFUNC(0x113ebc, u32, sub_113EBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31E9E0(r0 + 0x20, 0, 0, r3);
    return sub_31E97C(r0 + 0x20, 0, 0, 0);
}

// 0x113ed8: machine-generated draft
// not decompiled yet: sub_132A44, sub_317720, sub_3179AC, sub_317A5C, sub_317AC0
GFUNC(0x113ed8, u32, sub_113ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t25{}, t26{}, t27{}, t3{}, t31{}, t37{}, t38{}, t4{}, t42{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{};
    float t20{}, t21{}, t22{}, t23{}, t28{}, t39{}, t53{};
    bool cnd_114038{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0xb8);
    r4 = r0;
    f17 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        if ((t2 & 1) == 0) { t3 = *G<u32>(r4); }
        r0 = (((t2 & 1) == 0) ? t3 : t2);
        f16 = 0.0f;
        r6 = 0;
        if ((t2 & 1) != 0) {
            t4 = *G<u32>(r4 + 0xa4);
            t5 = *G<u32>(t4 + 0x24);
            t6 = (u32)sub_317AC0(fr + 0, ((t5 != 0) ? (t4 + 0x18) : t5));
            *G<u32>(r4 + 8) = *G<u32>(fr + 0);
            *G<u32>(r4 + 0xc) = *G<u32>(fr + 4);
            *G<u32>(r4 + 0x10) = *G<u32>(fr + 8);
            *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
            *G<u32>(fr + 0x14) = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x10);
            t13 = (u32)sub_317A5C(r4 + 0xac, fr + 0x10);
            t14 = xr.r1;
            t15 = *G<u32>(r4);
            r0 = t15;
            r5 = r4 + 8;
            r1 = t14;
            r2 = 0;
            r14 = 0;
            if ((t15 & 8) != 0) {
                t16 = *G<u32>(r4 + 0xa4);
                t17 = *G<u32>(t16 + 0x24);
                t18 = ((t17 != 0) ? (((t17 == 0) ? 0 : t16) + 0x18) : ((t17 == 0) ? 0 : t16));
                t19 = *G<u32>(t18 + 0xc);
                t20 = *G<float>(t19 + 0x48);
                t21 = *G<float>(t19 + 0x4c);
                *G<float>(r4 + 0x5c) = f16;
                *G<float>(r4 + 0x54) = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t20) | (ftos(t21) << 0x10));
                *G<float>(r4 + 0x58) = (float)(s32)(u32)((s32)((u32)(u16)ftos(t20) | (ftos(t21) << 0x10)) >> 0x10);
                t22 = *G<float>(r4 + 0x54);
                t23 = *G<float>(r4 + 0x58);
                *G<u32>(fr + 0x1c) = r6;
                *G<float>(fr + 0x20) = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t22) | (ftos(t23) << 0x10));
                *G<float>(fr + 0x24) = (float)(s32)(u32)((s32)((u32)(u16)ftos(t22) | (ftos(t23) << 0x10)) >> 0x10);
                t25 = (u32)sub_3179AC(r4, *G<u32>(r4 + 0xb8), fr + 0x20, fr + 0x1c);
                r0 = t25;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t26 = *G<u32>(r4);
            *G<u32>(r4) = t26 & 0xfffffffe;
            r0 = t26 & 0xfffffffe;
        }
        if ((r0 & 2) == 0) { t27 = *G<u32>(r4); }
        cnd_114038 = (r0 & 2) == 0;
        r0 = (((r0 & 2) == 0) ? t27 : r0);
        if (!(cnd_114038)) {
            t28 = *G<float>(r4 + 0xa0);
            f0 = t28;
            r12 = 3;
            r1 = r4 + 8;
            r3 = 1;
            r14 = 0;
            r0 = r4 + 0x14;
            if (t28 == f16) {
                *G<u32>(r1) = *G<u32>(r4 + 0x48);
                *G<u32>(r1 + 4) = *G<u32>(r4 + 0x4c);
                t31 = *G<u32>(r4 + 0x50);
                *G<u32>(r1 + 8) = t31;
                r0 = t31;
            } else {
                *G<u32>(r0 + 4) = r3;
                *G<u32>(r0 + 8) = *G<u32>(r1);
                *G<u32>(r0 + 0xc) = *G<u32>(r1 + 4);
                *G<u32>(r0 + 0x10) = *G<u32>(r1 + 8);
                *G<u32>(r0 + 0x14) = *G<u32>(r4 + 0x48);
                *G<u32>(r0 + 0x18) = *G<u32>(r4 + 0x4c);
                t37 = *G<u32>(r4 + 0x50);
                *G<u32>(r0 + 0x1c) = t37;
                *G<float>(r0 + 0x24) = f0;
                *G<float>(r0 + 0x28) = f16;
                *G<float>(r0 + 0x2c) = f16;
                *G<u8>(r0 + 0x30) = r12;
                *G<u32>(r0 + 0x20) = r1;
                *G<u8>(r0 + 0x31) = r14;
                r5 = t37;
                f1 = f16;
                r2 = r0 + 0x24;
                f0 = f16;
            }
            t38 = *G<u32>(r4);
            r0 = t38;
            if ((t38 & 8) != 0) {
                t39 = *G<float>(r4 + 0xa0);
                f0 = t39;
                r12 = 3;
                r1 = r4 + 0x54;
                r0 = r4 + 0x60;
                r14 = 0;
                if (t39 == f16) {
                    *G<u32>(r1) = *G<u32>(r4 + 0x94);
                    *G<u32>(r1 + 4) = *G<u32>(r4 + 0x98);
                    t42 = *G<u32>(r4 + 0x9c);
                    *G<u32>(r1 + 8) = t42;
                    r0 = t42;
                } else {
                    *G<u32>(r0 + 4) = r3;
                    *G<u32>(r0 + 8) = *G<u32>(r1);
                    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 4);
                    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 8);
                    *G<u32>(r0 + 0x14) = *G<u32>(r4 + 0x94);
                    *G<u32>(r0 + 0x18) = *G<u32>(r4 + 0x98);
                    t48 = *G<u32>(r4 + 0x9c);
                    *G<u32>(r0 + 0x1c) = t48;
                    *G<float>(r0 + 0x2c) = f16;
                    *G<float>(r0 + 0x24) = f0;
                    *G<float>(r0 + 0x28) = f16;
                    *G<u8>(r0 + 0x30) = r12;
                    *G<u32>(r0 + 0x20) = r1;
                    *G<u8>(r0 + 0x31) = r14;
                    r3 = t48;
                    f1 = f16;
                    r2 = r0 + 0x24;
                }
            }
            t49 = *G<u32>(r4 + 0xe0);
            r1 = t49;
            if (t49 != 0) {
                t51 = (u32)sub_132A44(*G<u32>(0x540d80), r1, 0, 0, 1.0f, f1, 0, 0, f2, f3);
                t52 = xr.r1;
                t53 = xr.s1;
                r0 = t51;
                r2 = 0;
                r1 = t52;
                r3 = 0;
                r14 = 0;
                f1 = t53;
            }
            t54 = *G<u32>(r4);
            *G<u32>(r4) = (t54 & 0xfffffffd) | 4;
            r0 = (t54 & 0xfffffffd) | 4;
        }
        if ((r0 & 4) != 0) {
            t55 = (u32)sub_317720(r4 + 0x14, 0, 0, 0, f17);
            t56 = *G<u32>(r4);
            r0 = t56;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if ((t56 & 8) != 0) {
                t57 = (u32)sub_317720(r4 + 0x60, 0, 0, 0, f17);
                r0 = t57;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
            t58 = *G<u32>(r4 + 0x18);
            r0 = t58;
            if (t58 == 0) {
                t59 = *G<u32>(r4);
                *G<u32>(r4) = t59 & 0xfffffffb;
                r0 = t59 & 0xfffffffb;
            }
            *G<u32>(fr + 0) = *G<u32>(r4 + 8);
            *G<u32>(fr + 4) = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 8) = *G<u32>(r4 + 0x10);
            t63 = (u32)sub_317A5C(r4 + 0xac, fr + 0);
            t64 = xr.r1;
            t65 = *G<u32>(r4);
            r0 = t65;
            r1 = t64;
            r2 = 0;
            r14 = 0;
            if ((t65 & 8) != 0) {
                t66 = *G<u32>(r4 + 0x54);
                t67 = *G<u32>(r4 + 0x58);
                *G<u32>(fr + 0xc) = r6;
                *G<u32>(fr + 0x10) = t66;
                *G<u32>(fr + 0x14) = t67;
                t69 = (u32)sub_3179AC(r4, *G<u32>(r4 + 0xb8), fr + 0x10, fr + 0xc);
                r0 = t69;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x11424c: machine-generated draft
GFUNC(0x11424c, u32, sub_11424C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0xec);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        *G<u32>(r4 + 0xec) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x114278: machine-generated draft
// not decompiled yet: sub_318220
GFUNC(0x114278, u32, sub_114278, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x18);
    f16 = f0;
    r4 = t1;
    r6 = ((t1 != 0) ? 0 : r6);
    r7 = ((t1 != 0) ? 1 : r7);
    if (t1 != 0) {
    L_114298:
        t2 = *G<u32>(r4 + 4);
        t3 = (u32)sub_318220(t2, 0, 0, r3, f16, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r4);
        r5 = t2;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
        if (t3 != 0) {
            t5 = *G<u8>(r5 + 0x11c);
            r0 = t5;
            if (t5 == 0) {
                t6 = *G<u32>(r5 + 8);
                t7 = *G<u32>(t6 + 0x18);
                r3 = t6;
                r2 = t7;
                r0 = t7;
                if (t7 != 0) {
                L_1142d0:
                    t8 = *G<u32>(r2);
                    t9 = *G<u32>(r2 + 4);
                    r1 = r2;
                    r12 = t9;
                    r2 = t8;
                    if (t9 == r5) {
                        r12 = r3 + 0x18;
                        if (r1 != 0) {
                            r2 = 0;
                            if (r0 != 0) {
                            L_1142f8:
                                if (r0 != r1) {
                                    t10 = *G<u32>(r0);
                                    r2 = r0;
                                    r0 = t10;
                                    if (t10 != 0) goto L_1142f8;
                                } else {
                                    if (r0 != 0) {
                                        t11 = *G<u32>(r0);
                                        if (r2 == 0) { *G<u32>(r12) = t11; }
                                        if (r2 != 0) { *G<u32>(r2) = t11; }
                                        *G<u32>(r0) = r6;
                                        r8 = t11;
                                    }
                                }
                            }
                        }
                        r3 = r3 + 0x14;
                        if (r1 == 0) goto L_114398;
                        t12 = *G<u32>(r3);
                        if (t12 == 0) { *G<u32>(r1) = r6; }
                        r0 = t12;
                        if (t12 != 0) {
                            if (r0 == r1) goto L_114398;
                            t13 = *G<u32>(r0);
                            r2 = t13;
                            if (t13 != 0) {
                            L_114360:
                                if (r2 == r1) goto L_114398;
                                t14 = *G<u32>(r2);
                                r0 = r2;
                                r2 = t14;
                                if (t14 != 0) goto L_114360;
                            }
                            *G<u32>(r1) = r6;
                            if (r0 != 0) { *G<u32>(r0) = r1; }
                            if (r0 != 0) goto L_114398;
                        }
                        *G<u32>(r3) = r1;
                    } else {
                        if (r2 != 0) goto L_1142d0;
                    }
                }
            L_114398:
                *G<u8>(r5 + 0x11c) = r7;
            }
        }
        if (r4 != 0) goto L_114298;
    }
    return r0;
}

// 0x1143ac: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1143ac, u32, sub_1143AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_1143c4{};
    t1 = *G<u32>(r1);
    r5 = r1;
    r4 = t1;
    r7 = ((t1 != 0) ? 0 : r7);
    if (t1 != 0) {
    L_1143c4:
        t2 = *G<u32>(r4);
        cnd_1143c4 = r4 == 0;
        r6 = r4;
        r0 = r4;
        r4 = t2;
        if (!(cnd_1143c4)) {
            t3 = *G<u32>(r5);
            r1 = t3;
            r2 = 0;
            if (t3 != 0) {
            L_1143e4:
                if (r1 != r0) {
                    t4 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t4;
                    if (t4 != 0) goto L_1143e4;
                } else {
                    if (r1 != 0) {
                        t5 = *G<u32>(r1);
                        if (r2 == 0) { *G<u32>(r5) = t5; }
                        if (r2 != 0) { *G<u32>(r2) = t5; }
                        *G<u32>(r1) = r7;
                        r0 = t5;
                    }
                }
                if (r6 == 0) goto L_114444;
            }
            t6 = *G<u32>(r6 + 4);
            r0 = t6;
            if (t6 != 0) {
                t9 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t9;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t10 = (u32)sub_321AB0(r6, 0, 0, r3);
            t11 = xr.r1;
            r0 = t10;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_114444:
        if (r4 != 0) goto L_1143c4;
    }
    return r0;
}

// 0x114450: machine-generated draft
// not decompiled yet: sub_122650, sub_123060, sub_3189E4, sub_321AB0
GFUNC(0x114450, u32, sub_114450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t5{}, t6{}, t8{}, t9{};
    u32 fl_1145aca{}, fl_1145acb{};
    t1 = *G<u32>(r0 + 0x1c);
    r6 = r0;
    r7 = r1;
    r5 = t1;
    r8 = 0;
    if (t1 != 0) {
    L_11446c:
        t2 = (u32)(s32)*G<s8>(r5 + 8);
        t3 = *G<u32>(r5);
        r0 = t2 | r7;
        r4 = r5;
        r5 = t3;
        if ((t2 | r7) != 0) {
            t5 = (u32)sub_123060(*G<u32>(r4 + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t6 = *G<u32>(r4 + 4);
            t8 = (u32)sub_122650(*G<u32>(r6 + 4), t6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t8;
            r1 = r4;
            r2 = 0;
            r3 = r6 + 0x1c;
            r14 = 0;
            if (r4 != 0) {
                t9 = *G<u32>(r3);
                r0 = t9;
                r2 = 0;
                if (t9 != 0) {
                L_1144b0:
                    if (r0 != r1) {
                        t10 = *G<u32>(r0);
                        r2 = r0;
                        r0 = t10;
                        if (t10 != 0) goto L_1144b0;
                    } else {
                        if (r0 != 0) {
                            t11 = *G<u32>(r0);
                            if (r2 == 0) { *G<u32>(r3) = t11; }
                            if (r2 != 0) { *G<u32>(r2) = t11; }
                            *G<u32>(r0) = r8;
                            r1 = t11;
                        }
                    }
                }
            }
            t12 = (u32)sub_321AB0(r4, 0, 0, r3);
            t13 = xr.r1;
            r0 = t12;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r5 != 0) goto L_11446c;
    }
    t14 = *G<u32>(r6 + 0x14);
    r5 = t14;
    if (t14 != 0) {
    L_114504:
        t15 = *G<u8>(r5 + 8);
        t16 = *G<u32>(r5);
        r0 = t15;
        r4 = r5;
        r5 = t16;
        if (t15 != 0) {
            t20 = (u32)sub_3189E4(0, *G<u32>(*G<u32>(r4 + 4) + 0xc));
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = r6 + 0x14;
            r14 = 0;
            if (r4 != 0) {
                t21 = *G<u32>(r3);
                r0 = t21;
                r1 = 0;
                if (t21 != 0) {
                L_114544:
                    if (r0 != r4) {
                        t22 = *G<u32>(r0);
                        r1 = r0;
                        r0 = t22;
                        if (t22 != 0) goto L_114544;
                    } else {
                        if (r0 != 0) {
                            t23 = *G<u32>(r0);
                            if (r1 == 0) { *G<u32>(r3) = t23; }
                            if (r1 != 0) { *G<u32>(r1) = t23; }
                            *G<u32>(r0) = r8;
                            r2 = t23;
                        }
                    }
                }
            }
            t24 = *G<u8>(r4 + 9);
            r0 = t24;
            if (t24 != 0) {
                t26 = *G<u32>(*G<u32>(r4 + 4) + 0xc);
                r0 = t26;
                if (t26 != 0) {
                    t29 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                    r1 = 0;
                    r0 = t29;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            if (r4 != 0) {
                t30 = *G<u32>(r4 + 4);
                fl_1145aca = t30;
                fl_1145acb = 0;
                r0 = t30;
                if (t30 != 0) {
                    t33 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                    r1 = 0;
                    r0 = t33;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t34 = (u32)sub_321AB0(r4, 0, 0, r3);
                t35 = xr.r1;
                r0 = t34;
                r1 = t35;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t36 = *G<u32>(r6 + 4);
            t37 = *G<u8>(t36 + 0x1cf);
            *G<u8>(t36 + 0x1cf) = t37 | 4;
            r0 = t36;
            r1 = t37 | 4;
        }
        if (r5 != 0) goto L_114504;
    }
    return r0;
}

// 0x1145e8: machine-generated draft
GFUNC(0x1145e8, u32, sub_1145E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{};
    float t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x18);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        *G<float>(t2 + 0xcc) = f0;
        *G<float>(t2 + 0xd0) = f0;
        *G<float>(t2 + 0xd4) = f0;
        *G<float>(t2 + 0xd8) = 1.0f;
        *G<float>(t2 + 0xbc) = f0;
        *G<float>(t2 + 0xc0) = f0;
        *G<float>(t2 + 0xc4) = f0;
        *G<float>(t2 + 0xc8) = 1.0f;
        *G<u32>(t2 + 0xb8) = 0;
        *G<float>(t2 + 0x48) = 0.0f;
        *G<float>(t2 + 0x4c) = 0.0f;
        *G<float>(t2 + 0x50) = 0.0f;
        t3 = *G<float>(r1);
        t4 = *G<float>(r1 + 4);
        t5 = *G<float>(r1 + 8);
        *G<float>(t2 + 0xdc) = t3 * (1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
        *G<float>(t2 + 0xe0) = t4 * (1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
        *G<float>(t2 + 0xe4) = t5 * (1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
        r0 = t2;
        f2 = t3 * (1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
        r2 = 0;
        f0 = t5 * (1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
        f3 = t3;
        f1 = t4 * (1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
        f4 = 1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5));
        f5 = sqrtf((((t3 * t3) + t4 * t4) + t5 * t5));
    }
    return r0;
}

// 0x114678: machine-generated draft
// not decompiled yet: sub_11469C, sub_12AB0C, sub_12AB18, sub_12E404, sub_12E414
GFUNC(0x114678, u32, sub_114678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_11469C(r0 + 0x14, r1);
    t2 = *G<u8>(r0 + 0x64);
    r4 = r0 + 0x64;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != r1) {
        if (r5 != 0) {
            if (r5 == 1) goto L_1146dc;
            goto L_114700;
        }
        t3 = (u32)sub_12E404(r4 + 0x18);
        r0 = t3;
        r1 = 0;
        r14 = 0;
        goto L_114700;
    L_1146dc:
        t4 = (u32)sub_12AB0C(r4 + 8);
        t5 = (u32)sub_12AB18(r4 + 8);
        t6 = (u32)sub_12E414(r4 + 0x18, t5, t4);
        r0 = t6;
        r14 = 0;
        r6 = t4;
        r1 = t5;
        r2 = 0;
    L_114700:
        *G<u8>(r4) = r5;
    }
    return r0;
}

// 0x11469c: machine-generated draft
// not decompiled yet: sub_12AB0C, sub_12AB18, sub_12E404, sub_12E414
GFUNC(0x11469c, u32, sub_11469C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != r1) {
        if (r5 != 0) {
            if (r5 == 1) goto L_1146dc;
            goto L_114700;
        }
        t2 = (u32)sub_12E404(r4 + 0x18);
        r0 = t2;
        r1 = 0;
        r14 = 0;
        goto L_114700;
    L_1146dc:
        t3 = (u32)sub_12AB0C(r4 + 8);
        t4 = (u32)sub_12AB18(r4 + 8);
        t5 = (u32)sub_12E414(r4 + 0x18, t4, t3);
        r0 = t5;
        r14 = 0;
        r6 = t3;
        r1 = t4;
        r2 = 0;
    L_114700:
        *G<u8>(r4) = r5;
    }
    return r0;
}

// 0x114708: machine-generated draft
// not decompiled yet: sub_31ABC8, sub_320C24
GFUNC(0x114708, u32, sub_114708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4c86b0;
    t1 = (u32)sub_320C24(0xf60, 0, 0, r3);
    t2 = xr.r1;
    if (t1 != 0) { t3 = (u32)sub_31ABC8(t1, ((t1 != 0) ? 4 : t2)); }
    *G<u32>(r0 + 8) = ((t1 != 0) ? t3 : t1);
    t4 = (u32)sub_320C24(0xf60, 0, 0, 0);
    t5 = xr.r1;
    if (t4 != 0) { t6 = (u32)sub_31ABC8(t4, ((t4 != 0) ? 4 : t5)); }
    *G<u32>(r0 + 0xc) = ((t4 != 0) ? t6 : t4);
    return r0;
}

// 0x11475c: machine-generated draft
// not decompiled yet: sub_122568, sub_123030, sub_129EB8, sub_129ED8, sub_129F28, sub_31F1C4
GFUNC(0x11475c, u32, sub_11475C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x24);
    r4 = r0;
    r5 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_129EB8(r0, r5, 0, 0, f0, f1, 0, 0, f2, f3);
        t3 = (u32)sub_129ED8(r4, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t4 = (u32)sub_123030(r4 + 0x20, 0);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0x1cc);
    t6 = *G<u32>(r4 + 0x1c4);
    t8 = (u32)sub_122568(*G<u32>(0x540a10), t6, t5, 0, f0, f1, 0, 0, f2, f3);
    t9 = *G<u8>(r4 + 0x1cf);
    r0 = t9;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if ((t9 & 1) != 0) {
        t10 = (u32)sub_31F1C4(1, r4 + 0xe0, 0, 0, f0);
        t11 = xr.r1;
        r1 = t11;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_129F28(r4, 0, r2, r3, f0, f1);
}

// 0x1147e0: machine-generated draft
GFUNC(0x1147e0, u32, sub_1147E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x1147f8: machine-generated draft
// not decompiled yet: sub_31ABC8, sub_320C24
GFUNC(0x1147f8, u32, sub_1147F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u8>(r0 + 6) = r1;
    *G<u32>(r0) = 0x4c8cc0;
    t1 = (u32)sub_320C24(0xf60, 0, 0, r3);
    t2 = xr.r1;
    if (t1 != 0) { t3 = (u32)sub_31ABC8(t1, ((t1 != 0) ? 4 : t2)); }
    *G<u32>(r0 + 8) = ((t1 != 0) ? t3 : t1);
    t4 = (u32)sub_320C24(0xf60, 0, 0, 0);
    t5 = xr.r1;
    if (t4 != 0) { t6 = (u32)sub_31ABC8(t4, ((t4 != 0) ? 4 : t5)); }
    *G<u32>(r0 + 0xc) = ((t4 != 0) ? t6 : t4);
    return r0;
}

// 0x114850: machine-generated draft
GFUNC(0x114850, u32, sub_114850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = r1 + r2;
    return r0 + 8;
}

// 0x114864: machine-generated draft
GFUNC(0x114864, u32, sub_114864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_11487c{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    r4 = t1;
    r12 = t2;
    r3 = r0;
    if ((s32)r2 > (s32)0) {
        if (r12 >= (r1 + ((r4 + (r2 - 1)) & ~(r2 - 1)))) { *G<u32>(r3 + 8) = r1 + ((r4 + (r2 - 1)) & ~(r2 - 1)); }
        cnd_11487c = r12 >= (r1 + ((r4 + (r2 - 1)) & ~(r2 - 1)));
        r0 = (r4 + (r2 - 1)) & ~(r2 - 1);
        r1 = r1 + ((r4 + (r2 - 1)) & ~(r2 - 1));
        r2 = r4 + (r2 - 1);
        if (cnd_11487c) goto L_1148b0;
    } else {
        if (r4 <= (r12 & r2)) { *G<u32>(r3 + 0xc) = r12 & r2; }
        r0 = r12 & r2;
        if (r4 <= (r12 & r2)) goto L_1148b0;
    }
    r0 = 0;
L_1148b0:
    return r0;
}

// 0x1148b8: machine-generated draft
// not decompiled yet: sub_1227CC, sub_3174D0, sub_318A34, sub_318A60, sub_31AD68, sub_31AE40, sub_31AE84, sub_31AEC0, sub_31AEF0, sub_31AF1C, sub_31EAA4, sub_31F038, sub_31F940, sub_31FF38, sub_3204C0, sub_320F2C, sub_322B4C
GFUNC(0x1148b8, u32, sub_1148B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t9{};
    bool cnd_1148f4{}, cnd_11495c{}, cnd_114ca0{}, cnd_114cac{};
    const Frame fr(112);   // 112 bytes of locals
    t2 = *G<u32>(*G<u32>(0x540c78) + 0xc);
    r4 = r1;
    r10 = r0;
    r9 = r2;
    r11 = r3;
    r5 = 0;
    r0 = t2;
    if (t2 != 0) {
    L_1148e8:
        t3 = *G<u32>(r0);
        r1 = t3;
        if (t3 == r4) {
            cnd_1148f4 = r0 != 0;
            r0 = ((r0 != 0) ? 1 : r0);
            if (cnd_1148f4) goto L_114944;
        } else {
            t4 = *G<u32>(r0 + 0x10);
            r0 = t4;
            if (t4 != 0) goto L_1148e8;
        }
    }
    *G<u32>(fr + 4) = r5;
    t5 = (u32)sub_3174D0(r10 + 0x3c, r4, fr + 4);
    r2 = fr + 4;
    r1 = t5;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_11494c;
    t6 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = r11;
    t7 = (u32)sub_1227CC(r10, r1, t6, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r0 = t7;
    r1 = 0;
    r14 = 0;
L_114944:
    return r0;
L_11494c:
    r7 = 0x4d16c0;
    r3 = 0x5b1dd4;
    r2 = 0x1c;
    r12 = 0xf;
L_11495c:
    t8 = lsrr((r4 & lslr(r12, (r2 + ((0 - r1) << 2)))), (r2 + ((0 - r1) << 2)));
    t9 = *G<u16>(r7 + (t8 << 1));
    *G<u16>((r3 + (r1 << 1)) + 0xa) = t9;
    cnd_11495c = (r1 + 1) < 8;
    r0 = t9;
    r8 = r3 + (r1 << 1);
    r1 = r1 + 1;
    if (cnd_11495c) goto L_11495c;
    t10 = (u32)sub_31AE40(r10 + 4, r3, 1, 0, f0, f1);
    r1 = 0;
    r2 = 0;
    r0 = t10;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_114944;
    t11 = (u32)sub_31AEF0(r10 + 4, fr + 0x38, 0xc);
    t12 = *G<u32>(fr + 0x40);
    t13 = (u32)sub_31F940(((t12 << 3) - t12) << 2, 0, 0, 0);
    t14 = (u32)sub_31AEF0(r10 + 4, t13, ((t12 << 3) - t12) << 2);
    r2 = 0;
    r1 = 0;
    r0 = t14;
    r3 = 0;
    r14 = 0;
    r7 = t12;
    r8 = 0;
    r6 = t13;
    if (r9 > 0) {
    L_1149ec:
        if (r7 > 0) { t15 = *G<u32>(r11 + (r8 << 2)); }
        r1 = ((r7 > 0) ? t15 : r1);
        r0 = 0;
        if (r7 > 0) {
        L_1149fc:
            t16 = *G<u32>(r6 + (((r0 << 3) - r0) << 2));
            r2 = t16;
            r4 = r6 + (((r0 << 3) - r0) << 2);
            if (t16 == r1) {
                t17 = *G<u32>(0x4a1390);
                *G<u32>(fr + 0xc) = *G<u32>(0x540c78);
                t19 = (u32)sub_318A60(fr + 0x44, t17, r2, r3);
                if ((t19 >> 0x1f) != 0) { t20 = (u32)sub_3204C0(t19, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                if ((t19 >> 0x1f) != 0) { t21 = xr.r1; }
                t23 = (u32)sub_318A34(*G<u32>(fr + 0x44), (((t19 >> 0x1f) != 0) ? t21 : (t19 >> 0x1f)));
                *G<u32>(fr + 0) = t23;
                r0 = t23;
                r5 = r2;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r2 = 0;
                if ((s32)t23 >= (s32)0x11) {
                    *G<u32>(fr + 8) = *G<u32>(0x4a1390);
                    t25 = (u32)sub_31EAA4(0xf);
                    t27 = os_set_priority(*G<u32>(fr + 8), t25);
                    if ((t27 >> 0x1f) != 0) { t28 = (u32)sub_3204C0(t27, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
                    if ((t27 >> 0x1f) != 0) { t29 = xr.r1; }
                    r0 = (((t27 >> 0x1f) != 0) ? t28 : t27);
                    r1 = (((t27 >> 0x1f) != 0) ? t29 : (t27 >> 0x1f));
                    r14 = 0;
                }
                t30 = *G<u32>(fr + 0xc);
                if (r5 < 0x400) { t31 = *G<u32>(t30 + 0x14); }
                if (r5 >= 0x400) { t32 = *G<u32>(((r5 < 0x400) ? t31 : t30) + 0x10); }
                r0 = ((r5 >= 0x400) ? t32 : ((r5 < 0x400) ? t31 : t30));
                if (((r5 >= 0x400) ? t32 : ((r5 < 0x400) ? t31 : t30)) != 0) {
                L_114a98:
                    t33 = *G<u32>(r0);
                    r1 = t33;
                    if (t33 == r5) {
                        t34 = *G<u32>(fr + 0);
                        r5 = r0;
                        r0 = t34;
                        if ((s32)t34 < (s32)0x11) goto L_114b28;
                        *G<u32>(fr + 4) = *G<u32>(0x4a1390);
                        t36 = (u32)sub_31EAA4(r0);
                        t38 = os_set_priority(*G<u32>(fr + 4), t36);
                        if ((t38 >> 0x1f) != 0) { t39 = (u32)sub_3204C0(t38, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
                        if ((t38 >> 0x1f) != 0) { t40 = xr.r1; }
                        r1 = (((t38 >> 0x1f) != 0) ? t40 : (t38 >> 0x1f));
                        r0 = (((t38 >> 0x1f) != 0) ? t39 : t38);
                        r14 = 0;
                        goto L_114b28;
                    }
                    t41 = *G<u32>(r0 + 0x1c);
                    r0 = t41;
                    if (t41 != 0) goto L_114a98;
                }
                t42 = *G<u32>(fr + 0);
                r0 = t42;
                if ((s32)t42 >= (s32)0x11) {
                    t43 = *G<u32>(0x4a1390);
                    t44 = (u32)sub_31EAA4(r0);
                    t45 = os_set_priority(t43, t44);
                    if ((t45 >> 0x1f) != 0) { t46 = (u32)sub_3204C0(t45, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
                    if ((t45 >> 0x1f) != 0) { t47 = xr.r1; }
                    r1 = (((t45 >> 0x1f) != 0) ? t47 : (t45 >> 0x1f));
                    r5 = t43;
                    r0 = (((t45 >> 0x1f) != 0) ? t46 : t45);
                    r14 = 0;
                }
                r5 = 0;
            L_114b28:
                if (r5 != 0) goto L_114cac;
                t48 = *G<u32>(r4);
                t49 = *G<u32>(r4 + 4);
                t50 = *G<u32>(r4 + 0x10);
                *G<u32>(fr + 0x2c) = t48;
                t51 = *G<u32>(r4 + 8);
                t52 = *G<u32>(r4 + 0x18);
                *G<u32>(fr + 0x14) = t51;
                t53 = *G<u32>(r4 + 0xc);
                *G<u32>(fr + 0x18) = t50 & 0xff;
                *G<u32>(fr + 0x30) = t49 & 0xff;
                t54 = *G<u32>(fr + 0x2c);
                t56 = (u32)sub_31AD68(*G<u32>(0x540c78), t49 & 0xff, t52, t54, f0, f1, 0, 0, f2, f3);
                *G<u32>(fr + 0x1c) = t56;
                r2 = 0;
                r1 = 0;
                r0 = t56;
                r5 = t52;
                r4 = t53;
                r3 = 0;
                r14 = 0;
                if (t56 == 0) goto L_114c3c;
                if (r4 != 0) {
                    t57 = *G<u32>(r10 + 0x18);
                    r0 = t57;
                    if (t57 != r4) {
                        t58 = (u32)sub_31AEC0(r10 + 4, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                        r2 = 0;
                        r1 = 0;
                        r0 = t58;
                        r3 = 0;
                        r14 = 0;
                    }
                }
                t59 = *G<u32>(fr + 0x18);
                r0 = t59;
                if (t59 == 0) goto L_114c84;
                t60 = *G<u32>(fr + 0x14);
                t62 = (u32)sub_31FF38(*G<u32>(0x54097c), t60, 0xfffffffc, r3);
                *G<u32>(fr + 0x20) = t62;
                t64 = (u32)sub_31AEF0(r10 + 4, t62, *G<u32>(fr + 0x14));
                t65 = *G<u32>(fr + 0x1c);
                t66 = *G<u32>(fr + 0x20);
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 4) = t65;
                *G<u32>(fr + 0) = t66;
                t67 = *G<u32>(fr + 0x18);
                t69 = (u32)sub_31AF1C(0, t67, *G<u32>(fr + 0x14), r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t70 = *G<u32>(fr + 0x20);
                t72 = (u32)sub_320F2C(*G<u32>(0x54097c), t70, 0, 0);
                r4 = 0x54097c;
                r1 = 0;
                r2 = 0;
                r0 = t72;
                r3 = 0;
                r14 = 0;
            L_114c18:
                t73 = *G<u32>(fr + 0x30);
                t74 = *G<u32>(fr + 0x1c);
                t75 = *G<u32>(fr + 0x2c);
                t77 = (u32)sub_31F038(*G<u32>(0x540c78), t73, t74, t75, f0, f1, 0, 0, f2, f3);
                r0 = t77;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_114cac;
            L_114c3c:
                if (r4 != 0) goto L_114cac;
                t78 = *G<u32>(fr + 0x18);
                r0 = t78;
                r2 = 1;
                if (t78 != 0) {
                    t80 = (u32)sub_31AEC0(r10 + 4, *G<u32>(fr + 0x14), r2, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t80;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_114cac;
                }
                t81 = (u32)sub_31AEC0(r10 + 4, r5, r2, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t81;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_114cac;
            L_114c84:
                t83 = (u32)sub_31AEF0(r10 + 4, *G<u32>(fr + 0x1c), r5);
                r1 = 0;
                r2 = 0;
                r0 = t83;
                r3 = 0;
                r14 = 0;
                goto L_114c18;
            }
            cnd_114ca0 = (r0 + 1) < r7;
            r0 = r0 + 1;
            if (cnd_114ca0) goto L_1149fc;
        }
    L_114cac:
        cnd_114cac = (r8 + 1) < r9;
        r8 = r8 + 1;
        if (cnd_114cac) goto L_1149ec;
    }
    t84 = (u32)sub_322B4C(r6, 0, 0, r3);
    t85 = (u32)sub_31AE84(r10 + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x114cec: machine-generated draft
GFUNC(0x114cec, u32, sub_114CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_114dc0{};
    r4 = 0xffff;
    r3 = 0;
L_114cf8:
    t1 = *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 8);
    if (t1 == r1) { t2 = *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0xc); }
    t3 = ((t1 == r1) ? t2 : (r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)));
    r12 = t3;
    r5 = t1;
    if (!((t1 != r1) || (t3 != r2))) {
        *G<u16>(r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) = 0;
        *G<u8>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 2) = 2;
        *G<u16>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 4) = r4;
        *G<u16>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 6) = 0;
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 8) = 0;
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0xc) = 0;
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x10) = 0;
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x14) = 0;
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x18) = 0;
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x1c) = *G<u32>(0x5b8c38);
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x20) = *G<u32>(0x5b8c3c);
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x24) = *G<u32>(0x5b8c40);
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x28) = *G<u32>(0x5b8c38);
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x2c) = *G<u32>(0x5b8c3c);
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x30) = *G<u32>(0x5b8c40);
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x34) = *G<u32>(0x5b8c44);
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x38) = *G<u32>(0x5b8c48);
        *G<u32>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x3c) = *G<u32>(0x5b8c4c);
        *G<u8>((r0 + (((r3 + (r3 << 1)) + (r3 << 4)) << 2)) + 0x40) = 0;
        *G<u16>(r0 + 0x4c00) = *G<u16>(r0 + 0x4c00) - 1;
        return r3;
    }
    cnd_114dc0 = (u32)(u16)(r3 + 1) < 0x100;
    r3 = (u32)(u16)(r3 + 1);
    if (cnd_114dc0) goto L_114cf8;
    return r4;
}

// 0x114de8: machine-generated draft
GFUNC(0x114de8, u32, sub_114DE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) = 0;
    *G<u8>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 2) = 2;
    *G<u16>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 4) = 0xffffffff;
    *G<u16>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 6) = 0;
    *G<u32>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 8) = 0;
    *G<u32>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0xc) = 0;
    *G<u32>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x10) = 0;
    *G<u32>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x14) = 0;
    *G<u32>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x18) = 0;
    *G<float>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x1c) = *G<float>(0x5b8c38);
    *G<float>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x20) = *G<float>(0x5b8c3c);
    *G<float>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x24) = *G<float>(0x5b8c40);
    *G<float>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x28) = *G<float>(0x5b8c38);
    *G<float>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x2c) = *G<float>(0x5b8c3c);
    *G<u32>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x30) = *G<u32>(0x5b8c40);
    *G<float>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x34) = *G<float>(0x5b8c44);
    *G<float>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x38) = *G<float>(0x5b8c48);
    *G<u32>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x3c) = *G<u32>(0x5b8c4c);
    *G<u8>((r0 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)) + 0x40) = 0;
    *G<u16>(r0 + 0x4c00) = *G<u16>(r0 + 0x4c00) - 1;
    return r0 + 0x4c00;
}

// 0x114e94: machine-generated draft
// not decompiled yet: sub_31745C, sub_320F2C, sub_321AB0, sub_322B4C
GFUNC(0x114e94, u32, sub_114E94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_114f10{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 == 0) goto L_114eec;
    t4 = vcallx(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 4) = r6;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_114ec0:
    *G<u16>(r4 + 0xe) = r6;
    *G<u16>(r4 + 0xc) = r6;
    *G<u32>(r4 + 0x20) = r6;
    *G<u32>(r4 + 0x2c) = r6;
    *G<u8>(r4 + 0x32) = r6;
    *G<u8>(r4 + 0x33) = r6;
    *G<u8>(r4 + 0x34) = r6;
    *G<u32>(r4 + 0x28) = r6;
    *G<u8>(r4 + 0x31) = r6;
    *G<u8>(r4 + 0x36) = r6;
    return r0;
L_114eec:
    t5 = *G<u32>(r4 + 0x18);
    r5 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_31745C(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t7 = (u32)sub_321AB0(r5, 0, 0, 0);
        t8 = xr.r1;
        *G<u32>(r4 + 0x18) = r6;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0x1c);
    if (t9 != 0) { t10 = *G<u8>(r4 + 0x36); }
    cnd_114f10 = (t9 == 0) || (((t9 != 0) ? t10 : r1) == 0);
    r0 = t9;
    r1 = ((t9 != 0) ? t10 : r1);
    if (!(cnd_114f10)) {
        t11 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r4 + 0x1c) = r6;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r4 + 0x24);
    r1 = t12;
    if (t12 == 0) goto L_114ec0;
    t14 = (u32)sub_320F2C(*G<u32>(0x540988), r1, 0, r3);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_114ec0;
}

// 0x114f54: machine-generated draft
// not decompiled yet: sub_31735C, sub_317380, sub_31BBE4, sub_31CC30, sub_31F33C, sub_31FF38, sub_320C24, sub_320F2C
GFUNC(0x114f54, u32, sub_114F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_114fe8{}, cnd_114ff4{}, cnd_1150c0{}, cnd_1150dc{}, cnd_115140{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u16>(r0 + 0xc);
    t2 = *G<u16>(r0 + 0xe);
    t3 = *G<u8>(r0 + 0x32);
    t5 = (u32)sub_31FF38(*G<u32>(0x540988), ((t1 * t2) * t3) + 0x28, 0x80, r3);
    t6 = (u32)sub_31F33C(t5, ((t1 * t2) * t3) + 0x28);
    *G<u32>(t5 + ((t1 * t2) * t3)) = 0x4d494c43;
    *G<u16>((t5 + ((t1 * t2) * t3)) + 4) = 0xfffffeff;
    *G<u16>((t5 + ((t1 * t2) * t3)) + 6) = 0x14;
    *G<u32>((t5 + ((t1 * t2) * t3)) + 0xc) = ((t1 * t2) * t3) + 0x28;
    *G<u32>((t5 + ((t1 * t2) * t3)) + 8) = 0x2020000;
    *G<u16>((t5 + ((t1 * t2) * t3)) + 0x10) = 1;
    *G<u32>((t5 + ((t1 * t2) * t3)) + 0x14) = 0x67616d69;
    *G<u32>((t5 + ((t1 * t2) * t3)) + 0x18) = 0x10;
    t7 = *G<u8>(r0 + 0x30);
    r6 = r0;
    r1 = t7;
    r2 = 0x10;
    r5 = (t1 * t2) * t3;
    r4 = ((t1 * t2) * t3) + 0x28;
    r3 = 1;
    r12 = 0x67616d69;
    r14 = 0;
    r11 = t5;
    r7 = 0x2020000;
    r0 = (t5 + ((t1 * t2) * t3)) + 0x14;
    if (t7 != 0) {
        cnd_114fe8 = r1 == 1;
        r1 = ((r1 == 1) ? 8 : r1);
        if (cnd_114fe8) goto L_115004;
        cnd_114ff4 = r1 == 2;
        r1 = ((r1 == 2) ? 5 : r1);
        if (cnd_114ff4) goto L_115004;
    }
    r1 = 2;
L_115004:
    *G<u8>(r0 + 0xc) = r1;
    *G<u16>(r0 + 8) = *G<u16>(r6 + 0xc);
    t9 = *G<u16>(r6 + 0xe);
    *G<u16>(r0 + 0xa) = t9;
    *G<u8>(r0 + 0xd) = 0;
    *G<u32>((r11 + r4) - 4) = r5;
    t10 = *G<u8>(r6 + 0x31);
    r3 = t9;
    r1 = r11 + r4;
    r2 = 0;
    r0 = t10;
    r7 = ((t10 == 0) ? 0x2010000 : r7);
    if (t10 != 0) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 4) = 0;
        t12 = (u32)sub_31BBE4(*G<u32>(0x540af8), fr + 8, fr + 4);
        t13 = *G<u32>(fr + 4);
        t14 = *G<u32>(fr + 8);
        r0 = t13;
        r2 = fr + 4;
        r1 = t14;
        r14 = 0;
        r7 = ((t14 <= t13) ? 0x2030000 : ((t14 > t13) ? 0x2020000 : r7));
    }
    t15 = (u32)sub_317380(fr + 0x2c, r11, r4);
    t16 = *G<u32>(fr + 0x2c);
    r10 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t17 = *G<u32>(fr + 0x2c);
        t18 = *G<u32>(fr + 0x30);
        t19 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0) = t17;
        t20 = *G<u8>(t18 + 0xc);
        *G<u32>(fr + 0x44) = t20;
        t21 = *G<u32>(t19);
        *G<u32>(fr + 0x24) = t21;
        t22 = *G<u32>((0x4a41dc + ((t20 + (t20 << 2)) << 2)) + 0xc);
        t23 = *G<u16>(t18 + 8);
        r2 = t22;
        r1 = 0x4a41dc + ((t20 + (t20 << 2)) << 2);
        r3 = t20 + (t20 << 2);
        r4 = (u32)(u16)t22;
        r12 = t21;
        r0 = 0xffff;
        r8 = t23;
    L_1150c0:
        t24 = (((r4 != 0) ? (r8 > r4) : (r4 > 0)) ? (r0 & (r4 << 1)) : r4);
        cnd_1150c0 = ((r4 != 0) ? (r8 > r4) : (r4 > 0));
        r4 = t24;
        if (cnd_1150c0) goto L_1150c0;
        t25 = *G<u32>(fr + 0x30);
        t26 = *G<u16>(t25 + 0xa);
        r1 = t25;
        r5 = (u32)(u16)r2;
        r9 = t26;
    L_1150dc:
        t27 = (((r5 != 0) ? (r9 > r5) : (r5 > 0)) ? (r0 & (r5 << 1)) : r5);
        cnd_1150dc = ((r5 != 0) ? (r9 > r5) : (r5 > 0));
        r5 = t27;
        if (cnd_1150dc) goto L_1150dc;
        if (r7 == 0) goto L_115114;
    L_1150f4:
        t28 = *G<u8>(0x5413e8);
        *G<u32>(fr + 0x18) = 0;
        *G<u32>(fr + 0x3c) = 0;
        r0 = t28;
        r1 = 0;
        if (t28 != 0) goto L_1151c8;
        goto L_115140;
    L_115114:
        t29 = *G<u8>(r1 + 0xd);
        r0 = t29 & 3;
        r7 = (((t29 & 3) == 0) ? 0x2010000 : r7);
        if ((t29 & 3) == 0) goto L_1150f4;
        r7 = ((r0 == 1) ? 0x2020000 : r7);
        if (r0 == 1) goto L_1150f4;
        r7 = ((r0 == 2) ? 0x2030000 : r7);
        if (r0 == 2) goto L_1150f4;
        goto L_115250;
    L_115140:
        cnd_115140 = (((r7 >> 0x10) << 0x10) - 0x2000000) == 0x10000;
        r0 = ((r7 >> 0x10) << 0x10) - 0x2010000;
        r7 = (r7 >> 0x10) << 0x10;
        if (!(cnd_115140)) {
            if ((r0 == 0x10000) || (r0 == 0x20000)) goto L_115178;
            goto L_1151c8;
        }
        t31 = (u32)sub_31CC30(*G<u32>(fr + 0));
        *G<u32>(fr + 0x3c) = t31;
        t32 = *G<u32>(fr + 0);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r10 = t32;
        goto L_1151c8;
    L_115178:
        *G<u32>(fr + 0x48) = 0;
        t33 = (u32)sub_31735C(fr + 0x48, 0, 0, r3);
        t34 = *G<u32>(fr + 0x48);
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r12 = t34;
        if (t34 == 0) goto L_115250;
        t35 = *G<u32>(fr + 0x18);
        t37 = fcallx(r12, r7 & 0x30000, 0x101, t35, *G<u32>(fr + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r7 = r7 & 0x30000;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t37;
        r14 = 0;
        r10 = t37;
        if (t37 != 0) {
            t38 = (u32)sub_31CC30(r0);
            *G<u32>(fr + 0x3c) = t38;
            *G<u32>(fr + 0x18) = r10 | (r7 >> 0x10);
            r0 = r10 | (r7 >> 0x10);
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    L_1151c8:
        t39 = (u32)sub_320C24(0x14, 0, 0, r3);
        t40 = xr.r1;
        r1 = t40;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t39 != 0) {
            t41 = *G<u32>(fr + 0x18);
            t42 = *G<u32>(fr + 0x3c);
            t43 = *G<u32>(fr + 0x44);
            *G<u16>(r0 + 8) = 0;
            *G<u16>(r0 + 0xa) = 0;
            *G<u16>(r0 + 0xc) = 0;
            *G<u16>(r0 + 0xe) = 0;
            *G<u32>(r0) = t41;
            *G<u32>(r0 + 4) = t42;
            *G<u32>(r0 + 8) = (u32)(u16)r8 | (r9 << 0x10);
            *G<u32>(r0 + 0xc) = (u32)(u16)r4 | (r5 << 0x10);
            *G<u8>(r0 + 0x10) = t43;
            r12 = t43;
            r4 = (u32)(u16)r4 | (r5 << 0x10);
            r1 = t41;
            r2 = t42;
            r7 = 0;
            r3 = (u32)(u16)r8 | (r9 << 0x10);
        }
    }
L_115220:
    t44 = *G<u8>(r6 + 0x31);
    *G<u32>(r6 + 0x18) = r0;
    *G<u32>(r6 + 0x20) = r10;
    if (t44 == 0) { *G<u32>(r6 + 0x24) = r11; }
    r1 = t44;
    if (t44 == 0) goto L_115258;
    return sub_320F2C(*G<u32>(0x540988), r11, 0, r3);
L_115250:
    r0 = 0;
    goto L_115220;
L_115258:
    return r0;
}

// 0x11528c: machine-generated draft
// not decompiled yet: sub_3172E8, sub_3216CC
GFUNC(0x11528c, u32, sub_11528C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x20);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r4 + 0x28);
            r1 = t3;
            if (t3 != 0) {
                t4 = *G<u8>(r4 + 0x31);
                t5 = *G<u32>(r4 + 0x2c);
                t6 = *G<u32>(r4 + 0x1c);
                r1 = t4;
                r2 = t5;
                r3 = t6;
                if (t4 != 0) {
                    t7 = (u32)sub_3172E8(r3, r0, r2);
                    r1 = 0;
                    r0 = t7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t8 = (u32)sub_3216CC(r0, r3, r2, r3);
                    t9 = xr.r1;
                    r1 = t9;
                    r0 = t8;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r4 + 0x28) = 0;
                r0 = 0;
            }
        }
    }
    return r0;
}

// 0x1152f0: machine-generated draft
GFUNC(0x1152f0, u32, sub_1152F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
    L_1152fc:
        t2 = *G<u32>(r0 + 0x14);
        r2 = t2;
        if (t2 == r1) goto L_115318;
        t3 = *G<u32>(r0);
        r0 = t3;
        if (t3 != 0) goto L_1152fc;
    }
    r0 = 0;
L_115318:
    return r0;
}

// 0x11531c: machine-generated draft
// not decompiled yet: sub_123074, sub_1236AC, sub_126F44, sub_128A4C, sub_129070, sub_129174, sub_1291C0, sub_131404, sub_131474, sub_31BB84
GFUNC(0x11531c, u32, sub_11531C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t36{}, t37{}, t38{}, t39{}, t40{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t54{}, t57{}, t58{}, t59{}, t6{}, t60{}, t63{}, t64{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t76{}, t8{}, t9{};
    float t4{}, t77{}, t78{}, t79{}, t80{}, t81{};
    const Frame fr(192);   // 192 bytes of locals
    t3 = vcallx(r0, 2, 0x28, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    t4 = xr.s0;
    if (t3 != 0) { *G<u32>(t3 + 0x1c) = 0; }
    if (t3 != 0) { *G<u32>(t3 + 0x20) = 0; }
    if (t3 != 0) { *G<u32>(t3 + 0x24) = 0; }
    t5 = (u32)sub_1236AC(r0, 0, 0, 0, t4);
    *G<u32>(((t3 == 0) ? 0 : t3) + 0x1c) = t5;
    *G<u8>(fr + 0x20) = 1;
    *G<u32>(fr + 0x38) = 8;
    *G<u32>(fr + 0x3c) = 8;
    *G<u32>(fr + 0x40) = 8;
    *G<u32>(fr + 0x44) = 4;
    *G<u32>(fr + 0x48) = 4;
    *G<u32>(fr + 0x50) = 0x80;
    *G<u32>(fr + 0x2c) = r2;
    *G<u32>(fr + 0x4c) = 4;
    *G<u32>(fr + 0x24) = r1;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x54) = 0x80;
    *G<u32>(fr + 0x58) = 0x40;
    *G<u32>(fr + 0x5c) = r1;
    *G<u32>(fr + 0x30) = r2;
    *G<u32>(fr + 0x34) = r3;
    t6 = (u32)sub_126F44(fr + 0x20, r0, 0, 0, 0.0f);
    *G<u32>(((t3 == 0) ? 0 : t3) + 4) = t6;
    t7 = (u32)sub_129070(0, r0, 0, 0, 0.0f);
    *G<u32>(((t3 == 0) ? 0 : t3) + 8) = t7;
    t8 = (u32)sub_131474(0, r0, 0, 0, 0.0f);
    *G<u32>(((t3 == 0) ? 0 : t3) + 0x14) = t8;
    t9 = (u32)sub_131404(0, r0, 0, 0, 0.0f);
    *G<u32>(((t3 == 0) ? 0 : t3) + 0x18) = t9;
    *G<u32>(fr + 8) = 0;
    *G<u8>(fr + 0xc) = 1;
    *G<u32>(fr + 0x10) = 0;
    *G<u8>(fr + 0x14) = 1;
    *G<u32>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1c) = 1;
    t10 = *G<u32>(((t3 == 0) ? 0 : t3) + 0x14);
    *G<u32>(fr + 0) = t10;
    *G<u8>(fr + 4) = 1;
    r5 = r1;
    r8 = r0;
    r7 = r3;
    r6 = fr + 8;
    r2 = fr + 0;
    r14 = 0;
    r10 = 0;
    r4 = ((t3 == 0) ? 0 : t3);
    r9 = 1;
    r11 = 4;
    r0 = t10;
    r1 = fr + 0x10;
    r3 = 0;
    if ((fr + 0x10) != (fr + 0)) {
        t11 = *G<u32>(fr + 0x10);
        t12 = *G<u32>(fr + 4);
        t13 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t11;
        *G<u8>(fr + 0x14) = t12;
        *G<u32>(fr + 0x10) = t13;
        r2 = t11;
        r0 = t12;
        r1 = t13;
    }
    t14 = *G<u32>(fr + 0);
    r0 = t14;
    if (t14 != 0) {
        r7 = *G<u32>(fr + 0);
        if (r9 != 0) {
            t18 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t19 = *G<u32>(r7 + 4);
            t22 = vcallx(t19, 3, r7, *G<u32>(*G<u32>(t19) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t77 = xr.s0;
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t77;
        }
    }
    t23 = *G<u32>(r4 + 0x18);
    *G<u32>(fr + 0) = t23;
    *G<u8>(fr + 4) = r9;
    r1 = t23;
    r0 = fr + 0;
    if (r6 != (fr + 0)) {
        t24 = *G<u32>(fr + 4);
        t25 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = r1;
        *G<u32>(fr + 0) = t25;
        t26 = *G<u8>(fr + 0xc);
        *G<u8>(fr + 0xc) = t24;
        *G<u8>(fr + 4) = t26;
        r3 = fr + 4;
        r0 = t24;
        r2 = t26;
    }
    t27 = *G<u32>(fr + 0);
    r0 = t27;
    if (t27 != 0) {
        t28 = *G<u8>(fr + 4);
        t29 = *G<u32>(fr + 0);
        r0 = t28;
        r7 = t29;
        if (t28 != 0) {
            t32 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t33 = *G<u32>(r7 + 4);
            t36 = vcallx(t33, 3, r7, *G<u32>(*G<u32>(t33) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t78 = xr.s0;
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t78;
        }
    }
    t37 = (u32)sub_128A4C(r6, r8, 0, 0, f0);
    *G<u32>(r4 + 0xc) = t37;
    t38 = *G<u32>(fr + 0x18);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 != 0) {
        t39 = *G<u8>(fr + 0x1c);
        t40 = *G<u32>(fr + 0x18);
        r0 = t39;
        r6 = t40;
        if (t39 != 0) {
            t43 = vcallx(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t44 = *G<u32>(r6 + 4);
            t47 = vcallx(t44, 3, r6, *G<u32>(*G<u32>(t44) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t79 = xr.s0;
            r0 = t47;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t79;
        }
    }
    t48 = *G<u32>(fr + 0x10);
    r0 = t48;
    if (t48 != 0) {
        t49 = *G<u8>(fr + 0x14);
        t50 = *G<u32>(fr + 0x10);
        r0 = t49;
        r6 = t50;
        if (t49 != 0) {
            t53 = vcallx(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t54 = *G<u32>(r6 + 4);
            t57 = vcallx(t54, 3, r6, *G<u32>(*G<u32>(t54) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t80 = xr.s0;
            r0 = t57;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t80;
        }
    }
    t58 = *G<u32>(fr + 8);
    r0 = t58;
    if (t58 != 0) {
        t59 = *G<u8>(fr + 0xc);
        t60 = *G<u32>(fr + 8);
        r0 = t59;
        r6 = t60;
        if (t59 != 0) {
            t63 = vcallx(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t64 = *G<u32>(r6 + 4);
            t67 = vcallx(t64, 3, r6, *G<u32>(*G<u32>(t64) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t81 = xr.s0;
            r0 = t67;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t81;
        }
    }
    *G<u32>(fr + 0x70) = r10;
    *G<u32>(fr + 0x74) = 0x80;
    *G<u8>(fr + 0x70) = r9;
    t68 = (u32)sub_1291C0(fr + 0x70, r8, 0, 0, f0);
    *G<u32>(fr + 0x64) = t68;
    t69 = (u32)sub_129174(fr + 0x64, r8, 0, 0, 0.0f);
    *G<u32>(r4 + 0x10) = t69;
    *G<u32>(r4) = r8;
    *G<u8>(fr + 0x88) = r9;
    *G<u8>(fr + 0x89) = r9;
    *G<u32>(fr + 0x8c) = r11;
    *G<u32>(fr + 0x90) = r5;
    *G<u32>(fr + 0x94) = r9;
    t70 = (u32)sub_31BB84(fr + 0x88, 0x540998, 0, 0, 0.0f);
    *G<u32>(r4 + 0x20) = t70;
    t71 = (u32)sub_123074(r4, 0, 0, 0, 0.0f);
    t72 = *G<u32>(r4 + 0x20);
    t73 = *G<u32>(r4 + 0x10);
    t76 = vcallx(t72, 4, t73, *G<u32>(*G<u32>(t72) + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return r4;
}

// 0x115658: machine-generated draft
// not decompiled yet: sub_126398, sub_31F884, sub_3204C0
GFUNC(0x115658, u32, sub_115658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_11569c{}, cnd_1156c4{};
    t1 = (u32)sub_31F884(r0);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = os_signal(*G<u32>(r6 + 0x50));
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
        r0 = (((t3 >> 0x1f) != 0) ? t4 : t3);
        r1 = (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f));
    }
    t6 = *G<u32>(r6 + 4);
    r0 = t6;
    r9 = 0;
    r8 = 0;
    if ((s32)t6 > (s32)0) {
    L_115690:
        r0 = r8 + (r8 << 1);
        r4 = 0;
        r7 = r6 + ((r8 + (r8 << 1)) << 2);
    L_11569c:
        t7 = *G<u32>(r6);
        t8 = *G<u32>((r7 + (r4 << 2)) + 0x20);
        t11 = vcall(t7, 3, t8, *G<u32>(*G<u32>(t7) + 0xc), r3);
        *G<u32>((r7 + (r4 << 2)) + 0x20) = r9;
        cnd_11569c = (s32)(r4 + 1) < (s32)3;
        r0 = t11;
        r5 = r7 + (r4 << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_11569c) goto L_11569c;
        t12 = *G<u32>(r6 + 4);
        cnd_1156c4 = (s32)t12 > (s32)(r8 + 1);
        r0 = t12;
        r8 = r8 + 1;
        if (cnd_1156c4) goto L_115690;
    }
    *G<u32>(r6 + 4) = r9;
    t13 = *G<u32>(r6 + 0x50);
    r0 = t13;
    r4 = r6 + 0x50;
    if (t13 != 0) {
        t14 = os_close(r0);
        *G<u32>(r4) = r9;
        r0 = t14;
    }
    t15 = (u32)sub_126398(0x59ebd8);
    *G<u8>(r6 + 0x99) = r9;
    return t15;
}

// 0x115704: machine-generated draft
// not decompiled yet: sub_12365C, sub_123684
GFUNC(0x115704, u32, sub_115704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_123684(0x5b8afc, 0, r2);
    r4 = 0x5b8aac;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_12365C(r4 + 4, 0, r2);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_115730;
    }
    r0 = 1;
L_115730:
    return r0;
}

// 0x115738: machine-generated draft
// not decompiled yet: sub_123900, sub_12F9C4, sub_12FA08, sub_3171C4, sub_320614
EXTRA_RESULTS(0x115738, 2)
GFUNC(0x115738, u32, sub_115738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if ((r0 == 0) || (r1 == 0)) return (xr.r1 = r1, (((r0 == 0) || (r1 == 0)) ? 0xe0409fff : r0));
    r0 = (((r0 == 0) || (r1 == 0)) ? 0xe0409fff : r0);
    t1 = *G<u8>(0x541190);
    r6 = r0;
    r7 = r1;
    r5 = 0x541190;
    r8 = r2;
    r4 = 0;
    r0 = t1;
    if (t1 == 0) goto L_1157bc;
L_11576c:
    r0 = r4;
L_115770:
    r1 = r0 >> 0x1f;
    if ((r0 >> 0x1f) == 0) {
        t2 = (u32)sub_123900(r6, r7, 0xffff & (((r8 + (r8 << 2)) + (r8 << 3)) << 2));
        t3 = xr.r1;
        t4 = *G<u8>(r5);
        r0 = t4;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
        if (t4 != 0) {
            t5 = (u32)sub_12FA08(r0);
            *G<u8>(r5) = 0;
            t6 = (u32)sub_3171C4(0, 0, 0, 0);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r4;
    }
    return (xr.r1 = r1, r0);
L_1157bc:
    t7 = (u32)sub_320614(0, 0, 0, r3);
    r0 = t7;
    r1 = t7 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t7 >> 0x1f) != 0) goto L_115770;
    t8 = (u32)sub_12F9C4(1);
    if ((t8 >> 0x1f) == 0) { *G<u8>(r5) = (((t8 >> 0x1f) == 0) ? 1 : (t8 >> 0x1f)); }
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3171C4(0, 0, 0, 0); }
    t10 = (((t8 >> 0x1f) != 0) ? t9 : (((t8 >> 0x1f) == 0) ? 1 : (t8 >> 0x1f)));
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t8;
    goto L_11576c;
}

// 0x115804: machine-generated draft
// not decompiled yet: sub_3170C0, sub_317124, sub_31FFF4
GFUNC(0x115804, u32, sub_115804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t24{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 1;
    *G<u32>(fr + 0x28) = fr + 0x28;
    *G<u32>(fr + 0x2c) = 1;
    t1 = *G<u32>(0x541240);
    t2 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x30) = t1;
    *G<u32>(fr + 0x18) = 1;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0xc) = 2;
    *G<u32>(fr + 0x10) = r3;
    *G<u32>(fr + 0x14) = 0xc;
    t3 = (u32)sub_317124(fr + 0x30, fr + 0x20, 0, 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t3 >> 0x1f) != 0) { t5 = (u32)sub_31FFF4(t3, 0x115874); }
    t6 = *G<u32>(fr + 0x20);
    t7 = (u32)sub_3170C0(0x5d4fc0, 0, 0, 0);
    r6 = r2;
    r8 = 0xf96047a2;
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r7 = ((t7 == 0) ? t7 : t6);
    r3 = 0;
    r2 = 0;
    r0 = t7;
    r1 = 0;
    if (t7 == 0) goto L_1158f0;
    *G<u32>(r0) = 0x4cd9f8;
    *G<u32>(r0 + 4) = r7;
    r1 = 0x4cd9f8;
    r7 = r0;
L_1158a0:
    r0 = 0;
    if (r6 == 0) goto L_115930;
    *G<u32>(fr + 0) = fr + 0x28;
    *G<u32>(fr + 4) = 0x28;
    t10 = vcallx(r7, 0, fr + 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r1 = 0;
    r0 = t10 & 0x80000000;
    r3 = 0;
    r14 = 0;
    r6 = 0xffffffff;
    if (((s32)(t10 & 0x80000000) < 0)) goto L_115940;
    t11 = *G<u32>(fr + 8);
    r0 = t11;
    if (t11 != 0x28) goto L_115940;
    goto L_115910;
L_1158f0:
    t13 = os_close(*G<u32>(fr + 0x20));
    t14 = (u32)sub_31FFF4(r8, 0x115904);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1158a0;
L_115910:
    t15 = *G<u32>(fr + 0x30);
    t16 = *G<u32>(fr + 0x38);
    t17 = *G<u32>(fr + 0x40);
    t18 = *G<u32>(fr + 0x48);
    r2 = t15 + t16;
    r3 = t16;
    r0 = (t17 + t18) + (t15 + t16);
    r1 = t18;
    if (((s32)((t17 + t18) + (t15 + t16)) < 0)) goto L_115948;
L_115930:
    r2 = r5 + (r5 << 1);
    r1 = (r4 << 5) + ((r5 + (r5 << 1)) << 3);
    r6 = ((r4 << 5) + ((r5 + (r5 << 1)) << 3)) + r0;
L_115940:
    if ((s32)r6 > (s32)0) goto L_11595c;
L_115948:
    t20 = os_close(*G<u32>(fr + 0x20));
    t21 = (u32)sub_31FFF4(r8, 0x11595c);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_11595c:
    t24 = vcallx(r7, 11, *G<u32>(*G<u32>(r7) + 0x2c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return r6;
}

// 0x115988: machine-generated draft
// not decompiled yet: sub_1243C0
GFUNC(0x115988, u32, sub_115988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(0x541240) = r0;
    *G<u32>(fr + 0) = r0;
    t1 = (u32)sub_1243C0(fr + 0, 0x40203c8);
    return 0;
}

// 0x1159e4: machine-generated draft
GFUNC(0x1159e4, u32, sub_1159E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x541250) = r0;
    return r0;
}

// 0x1159f4: machine-generated draft
// not decompiled yet: sub_124264, sub_316E78, sub_31FFF4
GFUNC(0x1159f4, u32, sub_1159F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 8) = fr + 0x10;
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    t3 = (u32)sub_124264(fr + 0xc, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    if ((t3 >> 0x1f) == 0) { t4 = *G<u32>(fr + 0xc); }
    if (((((t3 >> 0x1f) == 0) ? 0 : t3) >> 0x1f) != 0) { t5 = (u32)sub_31FFF4((((t3 >> 0x1f) == 0) ? 0 : t3), 0x115a44); }
    t6 = ((((((t3 >> 0x1f) == 0) ? 0 : t3) >> 0x1f) != 0) ? t5 : (((t3 >> 0x1f) == 0) ? 0 : t3));
    t7 = (u32)sub_316E78(r0, (((t3 >> 0x1f) == 0) ? t4 : r5), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = t7;
    r0 = t7 & 0x80000000;
    r6 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = (((t3 >> 0x1f) == 0) ? t4 : r5);
    if (((s32)(t7 & 0x80000000) < 0)) {
        t10 = vcallx(r5, 12, *G<u32>(*G<u32>(r5) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
        if ((r4 >> 0x1f) != 0) { t11 = (u32)sub_31FFF4(r4, 0x115a84); }
        r1 = 0x115a84;
        r0 = (((r4 >> 0x1f) != 0) ? t11 : r4);
        r2 = r4 >> 0x1f;
        r3 = 0;
        r14 = 0;
    }
    return 0;
}

// 0x115a94: machine-generated draft
GFUNC(0x115a94, u32, sub_115A94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t3{}, t4{}, t6{}, t9{};
    float t1{}, t11{}, t13{}, t19{}, t2{}, t5{}, t7{}, t8{};
    bool cnd_115ac8{}, cnd_115ad8{}, cnd_115b60{}, cnd_115b70{}, cnd_115bc4{}, cnd_115bf0{};
    t1 = *G<float>(r1);
    r4 = 0xff;
    r6 = 0;
    f1 = t1;
    f2 = 0.0f;
    f6 = 4096.0f;
    f3 = t1;
    r7 = 0x45800000;
    r3 = 0xfff;
    r2 = f2u(t1);
    if (!(t1 <= 0.0f)) {
        cnd_115ac8 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_115ac8) goto L_115c04;
    }
    r5 = r6;
L_115ad8:
    t2 = *G<float>(r1 + 4);
    t3 = (((t2 - f1) != f2) ? (f2u((t2 - f1)) << 1) : f2u((t2 - f1))) >> 0x18;
    t4 = ((((t2 - f1) == f2) || (r4 == t3)) ? r6 : (((t2 - f1) != f2) ? (f2u((t2 - f1)) << 1) : f2u((t2 - f1))));
    cnd_115ad8 = ((t2 - f1) == f2) || (r4 == t3);
    f3 = t2;
    f5 = 2048.0f;
    f4 = 2047.0f;
    f1 = t2 - f1;
    r2 = t4;
    if (!(cnd_115ad8)) {
        t5 = (((s32)f2u((((f1 * f5) < f2) ? -(f1 * f5) : (f1 * f5))) >= (s32)0x45000000) ? f4 : (((f1 * f5) < f2) ? -(f1 * f5) : (f1 * f5)));
        t6 = (!((f1 * f5) < f2) ? 0 : (((f1 * f5) < f2) ? 0x800 : r2)) | ftou(t5);
        f1 = u2f(ftou(t5));
        r2 = t6;
        r12 = ftou(t5);
    }
    *G<u32>(r0) = r5 | (r2 << 0xc);
    *G<u32>(r0 + 4) = 0xfff01c8;
    r12 = 1;
    r2 = 0xfff01c8;
    r0 = r0 + 8;
L_115b48:
    t7 = *G<float>(r1 + (r12 << 2));
    r5 = r1 + (r12 << 2);
    f3 = t7;
    r2 = f2u(t7);
    if (!(t7 <= f2)) {
        cnd_115b60 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_115b60) goto L_115c24;
    }
    r2 = 0;
L_115b70:
    t8 = *G<float>(r5 + 4);
    t9 = (((t8 - f3) != f2) ? (f2u((t8 - f3)) << 1) : f2u((t8 - f3))) >> 0x18;
    t10 = ((((t8 - f3) == f2) || (r4 == t9)) ? 0 : (((t8 - f3) != f2) ? (f2u((t8 - f3)) << 1) : f2u((t8 - f3))));
    cnd_115b70 = ((t8 - f3) == f2) || (r4 == t9);
    f1 = t8;
    f3 = t8 - f3;
    r5 = t10;
    if (!(cnd_115b70)) {
        t11 = (((s32)f2u((((f3 * f5) < f2) ? -(f3 * f5) : (f3 * f5))) >= (s32)0x45000000) ? f4 : (((f3 * f5) < f2) ? -(f3 * f5) : (f3 * f5)));
        t12 = (!((f3 * f5) < f2) ? 0 : (((f3 * f5) < f2) ? 0x800 : r5)) | ftou(t11);
        f1 = u2f(ftou(t11));
        r5 = t12;
        r8 = ftou(t11);
    }
    *G<u32>(r0) = r2 | (r5 << 0xc);
    cnd_115bc4 = (s32)(r12 + 1) < (s32)0xff;
    r12 = r12 + 1;
    r2 = r2 | (r5 << 0xc);
    r0 = r0 + 4;
    if (cnd_115bc4) goto L_115b48;
    t13 = *G<float>(r1 + (r12 << 2));
    r1 = f2u(t13);
    f1 = t13;
    if (!(t13 <= f2)) {
        cnd_115bf0 = r4 != ((r1 << 1) >> 0x18);
        r1 = r1 << 1;
        if (cnd_115bf0) goto L_115c44;
    }
    r3 = r6;
    goto L_115c58;
L_115c04:
    t14 = (((s32)r7 > (s32)f2u((f1 * f6))) ? f2u((((s32)r7 > (s32)f2u((f1 * f6))) ? u2f(ftou((f1 * f6))) : (f1 * f6))) : (((s32)r7 <= (s32)f2u((f1 * f6))) ? r3 : r5));
    f3 = (((s32)r7 > (s32)f2u((f1 * f6))) ? u2f(ftou((f1 * f6))) : (f1 * f6));
    r2 = f2u((f1 * f6));
    r5 = t14;
    goto L_115ad8;
L_115c24:
    t15 = (((s32)r7 > (s32)f2u((f3 * f6))) ? f2u((((s32)r7 > (s32)f2u((f3 * f6))) ? u2f(ftou((f3 * f6))) : (f3 * f6))) : (((s32)r7 <= (s32)f2u((f3 * f6))) ? r3 : f2u((f3 * f6))));
    f1 = (((s32)r7 > (s32)f2u((f3 * f6))) ? u2f(ftou((f3 * f6))) : (f3 * f6));
    r2 = t15;
    goto L_115b70;
L_115c44:
    t16 = (((s32)r7 > (s32)f2u((f1 * f6))) ? f2u((((s32)r7 > (s32)f2u((f1 * f6))) ? u2f(ftou((f1 * f6))) : (f1 * f6))) : r3);
    r1 = f2u((f1 * f6));
    r3 = t16;
    f1 = (((s32)r7 > (s32)f2u((f1 * f6))) ? u2f(ftou((f1 * f6))) : (f1 * f6));
L_115c58:
    t17 = (f0 == f2) || (r4 == (((f0 != f2) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18));
    t18 = (f0 == f2) || (r4 == (((f0 != f2) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18));
    r1 = ((t17 != 0) ? r6 : ((f0 != f2) ? (f2u(f0) << 1) : f2u(f0)));
    if (t18 == 0) {
        t19 = (((s32)f2u((((f0 * f5) < f2) ? -(f0 * f5) : (f0 * f5))) >= (s32)0x45000000) ? f4 : (((f0 * f5) < f2) ? -(f0 * f5) : (f0 * f5)));
        t20 = (!((f0 * f5) < f2) ? 0 : (((f0 * f5) < f2) ? 0x800 : r1)) | ftou(t19);
        f0 = u2f(ftou(t19));
        r1 = t20;
        r2 = ftou(t19);
    }
    *G<u32>(r0) = r3 | (r1 << 0xc);
    *G<u32>(r0 + 4) = r6;
    return r0;
}

// 0x115cd0: machine-generated draft
// not decompiled yet: sub_115A94
GFUNC(0x115cd0, u32, sub_115CD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{};
    u32 t10{}, t12{}, t14{}, t15{}, t17{}, t20{}, t21{}, t23{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t6{}, t9{};
    float t1{}, t11{}, t13{}, t16{}, t18{}, t19{}, t2{}, t22{}, t24{}, t25{}, t28{}, t5{}, t7{}, t8{};
    bool cnd_115d18{}, cnd_115db0{}, cnd_115dc0{}, cnd_115e14{}, cnd_115e40{}, cnd_115ebc{}, cnd_115f44{}, cnd_115f54{}, cnd_115fa8{};
    if (r2 != 0) {
        return sub_115A94(r0, r1, 0, 0, f0);
    }
    t1 = *G<float>(r1 + 0x200);
    r4 = 0xff;
    r7 = 0;
    f2 = t1;
    f3 = 0.0f;
    f10 = 4096.0f;
    f1 = t1;
    r6 = 0x45800000;
    r5 = 0xfff;
    r2 = f2u(t1);
    if (!(t1 <= 0.0f)) {
        cnd_115d18 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_115d18) goto L_115fe4;
    }
    r3 = r7;
L_115d28:
    t2 = *G<float>(r1 + 0x204);
    t3 = (((t2 - f2) != f3) ? (f2u((t2 - f2)) << 1) : f2u((t2 - f2))) >> 0x18;
    t4 = ((((t2 - f2) == f3) || (r4 == t3)) ? r7 : (((t2 - f2) != f3) ? (f2u((t2 - f2)) << 1) : f2u((t2 - f2))));
    f1 = t2;
    f11 = 2048.0f;
    f9 = 2047.0f;
    f7 = t2 - f2;
    r2 = t4;
    if (!(((t2 - f2) == f3) || (r4 == t3))) {
        t5 = (((s32)f2u((((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11))) >= (s32)0x45000000) ? f9 : (((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11)));
        t6 = ftou(t5) | (!((f7 * f11) < f3) ? 0 : (((f7 * f11) < f3) ? 0x800 : r12));
        f4 = t5;
        r12 = (!((f7 * f11) < f3) ? 0 : (((f7 * f11) < f3) ? 0x800 : r12));
        r2 = t6;
        f1 = u2f(ftou(t5));
    }
    *G<u32>(r0) = r3 | (r2 << 0xc);
    *G<u32>(r0 + 4) = 0xfff01c8;
    r12 = 0x81;
    r3 = r3 | (r2 << 0xc);
    r0 = r0 + 8;
    r2 = 0xfff01c8;
L_115d98:
    t7 = *G<float>(r1 + (r12 << 2));
    r3 = r1 + (r12 << 2);
    f7 = t7;
    r2 = f2u(t7);
    if (!(t7 <= f3)) {
        cnd_115db0 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_115db0) goto L_116000;
    }
    r2 = 0;
L_115dc0:
    t8 = *G<float>(r3 + 4);
    t9 = (((t8 - f7) != f3) ? (f2u((t8 - f7)) << 1) : f2u((t8 - f7))) >> 0x18;
    t10 = ((((t8 - f7) == f3) || (r4 == t9)) ? 0 : (((t8 - f7) != f3) ? (f2u((t8 - f7)) << 1) : f2u((t8 - f7))));
    cnd_115dc0 = ((t8 - f7) == f3) || (r4 == t9);
    f8 = t8;
    f7 = t8 - f7;
    r3 = t10;
    if (!(cnd_115dc0)) {
        t11 = (((s32)f2u((((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11))) >= (s32)0x45000000) ? f9 : (((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11)));
        t12 = (!((f7 * f11) < f3) ? 0 : (((f7 * f11) < f3) ? 0x800 : r3)) | ftou(t11);
        f1 = u2f(ftou(t11));
        r3 = t12;
        r8 = ftou(t11);
    }
    *G<u32>(r0) = r2 | (r3 << 0xc);
    cnd_115e14 = (r12 + 1) < 0xff;
    r12 = r12 + 1;
    r2 = r2 | (r3 << 0xc);
    r0 = r0 + 4;
    if (cnd_115e14) goto L_115d98;
    t13 = *G<float>(r1 + (r12 << 2));
    r2 = f2u(t13);
    f7 = t13;
    if (!(t13 <= f3)) {
        cnd_115e40 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_115e40) goto L_116020;
    }
    r3 = r7;
L_115e50:
    t14 = (f0 == f3) || (r4 == (((f0 != f3) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18));
    t15 = (f0 == f3) || (r4 == (((f0 != f3) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18));
    r2 = ((t14 != 0) ? r7 : ((f0 != f3) ? (f2u(f0) << 1) : f2u(f0)));
    if (t15 == 0) {
        t16 = (((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11)));
        t17 = ftou(t16) | (!((f0 * f11) < f3) ? 0 : (((f0 * f11) < f3) ? 0x800 : r12));
        f5 = t16;
        r12 = (!((f0 * f11) < f3) ? 0 : (((f0 * f11) < f3) ? 0x800 : r12));
        r2 = t17;
        f0 = u2f(ftou(t16));
    }
    *G<u32>(r0) = r3 | (r2 << 0xc);
    t18 = *G<float>(r1);
    r2 = f2u(t18);
    r0 = r0 + 4;
    f1 = t18;
    f0 = t18;
    if (!(t18 <= f3)) {
        cnd_115ebc = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_115ebc) goto L_11603c;
    }
    r2 = r7;
L_115ecc:
    t19 = *G<float>(r1 + 4);
    t20 = (((t19 - f1) != f3) ? (f2u((t19 - f1)) << 1) : f2u((t19 - f1))) >> 0x18;
    t21 = ((((t19 - f1) == f3) || (r4 == t20)) ? r7 : (((t19 - f1) != f3) ? (f2u((t19 - f1)) << 1) : f2u((t19 - f1))));
    f0 = t19 - f1;
    r3 = t21;
    if (!(((t19 - f1) == f3) || (r4 == t20))) {
        t22 = (((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11)));
        t23 = ftou(t22) | (!((f0 * f11) < f3) ? 0 : (((f0 * f11) < f3) ? 0x800 : r12));
        f6 = t22;
        r12 = (!((f0 * f11) < f3) ? 0 : (((f0 * f11) < f3) ? 0x800 : r12));
        r3 = t23;
        f0 = u2f(ftou(t22));
    }
    *G<u32>(r0) = r2 | (r3 << 0xc);
    r12 = 1;
    r2 = r2 | (r3 << 0xc);
    r0 = r0 + 4;
L_115f2c:
    t24 = *G<float>(r1 + (r12 << 2));
    r8 = r1 + (r12 << 2);
    f0 = t24;
    r2 = f2u(t24);
    if (!(t24 <= f3)) {
        cnd_115f44 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_115f44) goto L_116058;
    }
    r3 = 0;
L_115f54:
    t25 = *G<float>(r8 + 4);
    t26 = (((t25 - f0) != f3) ? (f2u((t25 - f0)) << 1) : f2u((t25 - f0))) >> 0x18;
    t27 = ((((t25 - f0) == f3) || (r4 == t26)) ? 0 : (((t25 - f0) != f3) ? (f2u((t25 - f0)) << 1) : f2u((t25 - f0))));
    cnd_115f54 = ((t25 - f0) == f3) || (r4 == t26);
    f1 = t25;
    f0 = t25 - f0;
    r2 = t27;
    if (!(cnd_115f54)) {
        t28 = (((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11)));
        t29 = (!((f0 * f11) < f3) ? 0 : (((f0 * f11) < f3) ? 0x800 : r2)) | ftou(t28);
        f2 = t28;
        r2 = t29;
        r8 = ftou(t28);
        f0 = u2f(ftou(t28));
    }
    *G<u32>(r0) = r3 | (r2 << 0xc);
    cnd_115fa8 = (r12 + 1) < 0x80;
    r12 = r12 + 1;
    r2 = r3 | (r2 << 0xc);
    r0 = r0 + 4;
    if (cnd_115fa8) goto L_115f2c;
    *G<u32>(r0) = r7;
    return r0;
L_115fe4:
    t30 = (((s32)r6 > (s32)f2u((f1 * f10))) ? f2u((((s32)r6 > (s32)f2u((f1 * f10))) ? u2f(ftou((f1 * f10))) : (f1 * f10))) : (((s32)r6 <= (s32)f2u((f1 * f10))) ? r5 : r3));
    r2 = f2u((f1 * f10));
    r3 = t30;
    f1 = (((s32)r6 > (s32)f2u((f1 * f10))) ? u2f(ftou((f1 * f10))) : (f1 * f10));
    goto L_115d28;
L_116000:
    t31 = (((s32)r6 > (s32)f2u((f7 * f10))) ? f2u((((s32)r6 > (s32)f2u((f7 * f10))) ? u2f(ftou((f7 * f10))) : (f7 * f10))) : (((s32)r6 <= (s32)f2u((f7 * f10))) ? r5 : f2u((f7 * f10))));
    f1 = (((s32)r6 > (s32)f2u((f7 * f10))) ? u2f(ftou((f7 * f10))) : (f7 * f10));
    r2 = t31;
    goto L_115dc0;
L_116020:
    t32 = (((s32)r6 > (s32)f2u((f7 * f10))) ? f2u((((s32)r6 > (s32)f2u((f7 * f10))) ? u2f(ftou((f7 * f10))) : (f7 * f10))) : (((s32)r6 <= (s32)f2u((f7 * f10))) ? r5 : r3));
    f1 = (((s32)r6 > (s32)f2u((f7 * f10))) ? u2f(ftou((f7 * f10))) : (f7 * f10));
    r2 = f2u((f7 * f10));
    r3 = t32;
    goto L_115e50;
L_11603c:
    t33 = (((s32)r6 > (s32)f2u((f0 * f10))) ? f2u((((s32)r6 > (s32)f2u((f0 * f10))) ? u2f(ftou((f0 * f10))) : (f0 * f10))) : (((s32)r6 <= (s32)f2u((f0 * f10))) ? r5 : f2u((f0 * f10))));
    f0 = (((s32)r6 > (s32)f2u((f0 * f10))) ? u2f(ftou((f0 * f10))) : (f0 * f10));
    r2 = t33;
    goto L_115ecc;
L_116058:
    t34 = (((s32)r6 > (s32)f2u((f0 * f10))) ? f2u((((s32)r6 > (s32)f2u((f0 * f10))) ? u2f(ftou((f0 * f10))) : (f0 * f10))) : (((s32)r6 <= (s32)f2u((f0 * f10))) ? r5 : r3));
    f1 = (((s32)r6 > (s32)f2u((f0 * f10))) ? u2f(ftou((f0 * f10))) : (f0 * f10));
    r2 = f2u((f0 * f10));
    r3 = t34;
    goto L_115f54;
}

// 0x116078: machine-generated draft
GFUNC(0x116078, u32, sub_116078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 0;
    *G<u8>(r0 + 4) = 0xff;
    *G<u8>(r0 + 5) = 0xff;
    *G<u8>(r0 + 6) = 0xff;
    *G<u8>(r0 + 7) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0xa) = 0xff;
    *G<u8>(r0 + 0xb) = 0xff;
    *G<u8>(r0 + 0xc) = 0xff;
    *G<u8>(r0 + 0xd) = 0xff;
    *G<u8>(r0 + 0xe) = 0xff;
    *G<u8>(r0 + 0xf) = 0xff;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    return r0;
}

// 0x1160e0: machine-generated draft
// not decompiled yet: sub_316E64
GFUNC(0x1160e0, u32, sub_1160E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t102{}, t103{}, t106{}, t107{}, t109{}, t111{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t8{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t96{}, t98{}, t99{};
    bool cnd_116240{}, cnd_116250{}, cnd_1162c0{}, cnd_116330{}, cnd_116390{}, cnd_116518{}, cnd_11654c{}, cnd_1166a0{}, cnd_1166d8{}, cnd_116974{}, cnd_1169dc{}, cnd_1169e4{};
    const Frame fr(680);   // 680 bytes of locals
    *G<u32>(fr + 628) = r0;
    *G<u32>(fr + 632) = r1;
    *G<u32>(fr + 636) = r2;
    *G<u32>(fr + 640) = r3;
    t2 = *G<u32>(*G<u32>(fr + 0x274) + 4);
    *G<u32>(fr + 0x244) = 0;
    r0 = r2;
    r1 = 0;
    if ((s32)t2 >= (s32)0) {
        t3 = *G<u32>(fr + 0x280);
        *G<u32>(fr + 0x244) = 1;
        r0 = t3;
        r1 = 1;
    }
    *G<u32>(fr + 0x204) = 0;
    *G<u32>(fr + 0x240) = 0;
    *G<u32>(fr + 0x248) = 0;
    t4 = *G<u32>(fr + 0x274);
    t5 = *G<u32>(fr + 0x244);
    *G<u32>(fr + 0x24c) = *G<u32>(fr + 0x274) + (r2 << 2);
    t7 = *G<u32>((t4 + (r0 << 2)) + 0xc);
    *G<u32>(fr + 0x234) = t7;
    r1 = t4 + (r0 << 2);
    r4 = 0;
    r11 = 0;
    r0 = t7;
    if (t5 != 0) {
        t8 = *G<u8>(r0 + 7);
        r0 = *G<u32>(fr + 0x234);
        if (t8 != 0) {
            t10 = *G<u32>(r0 + 0x28);
            *G<u32>(fr + 0x250) = *G<u32>(*G<u32>(fr + 0x24c) + 0xc);
            *G<u32>(fr + 0x208) = *G<u32>(fr + 0x234) + t10;
            t14 = *G<u32>(fr + 0x250);
            *G<u32>(fr + 0x210) = t14 + *G<u32>(t14 + 0x28);
            t17 = *G<u32>(*G<u32>(fr + 0x234) + 0x2c);
            r12 = 0;
            r1 = 0;
            r0 = t17;
            r14 = 0;
            if (t17 > 0) {
            L_1161a8:
                t18 = *G<u32>(fr + 0x208);
                t19 = *G<u16>(t18 + (r1 << 3));
                r0 = t19;
                r5 = t18 + (r1 << 3);
                if (t19 < 9) {
                    if (r0 != 7) {
                        t20 = *G<u32>(fr + 0x250);
                        t21 = *G<u32>(t20 + 0x2c);
                        r0 = t20;
                        r2 = t21;
                        if (t21 != 0) {
                            t22 = *G<u32>(fr + 0x210);
                            *G<u32>(fr + 0x23c) = lslr(1, r1);
                            r0 = t22;
                            r6 = lslr(1, r1);
                            r3 = 0;
                            r7 = t22 + (r1 << 3);
                        L_1161ec:
                            t23 = *G<u16>(r7);
                            r6 = t23;
                            if (t23 < 9) {
                                if (r6 != 7) {
                                    t24 = *G<u16>(r5);
                                    t25 = *G<u16>(r0);
                                    r8 = t24;
                                    r6 = t25;
                                    if (t24 == t25) {
                                        *G<u16>((fr + 0) + (r11 << 3)) = r8;
                                        *G<u16>(((fr + 0) + (r11 << 3)) + 2) = r11;
                                        t26 = *G<u16>(r5 + 4);
                                        t27 = *G<u32>(fr + 0x23c);
                                        *G<u16>(((fr + 0) + (r11 << 3)) + 4) = t26;
                                        r6 = (fr + 0) + (r11 << 3);
                                        r9 = t27;
                                        r10 = lslr(1, r3);
                                        r8 = t26;
                                        r14 = r14 | lslr(1, r3);
                                        r12 = r12 | t27;
                                        r11 = r11 + 1;
                                    }
                                }
                            }
                            cnd_116240 = r2 != 1;
                            r2 = r2 - 1;
                            r0 = r0 + 8;
                            r3 = r3 + 1;
                            if (cnd_116240) goto L_1161ec;
                        }
                    }
                }
                t29 = *G<u32>(*G<u32>(fr + 0x234) + 0x2c);
                cnd_116250 = t29 > (r1 + 1);
                r0 = t29;
                r1 = r1 + 1;
                if (cnd_116250) goto L_1161a8;
            }
            t30 = *G<u32>(fr + 0x234);
            t31 = *G<u32>(t30 + 0x2c);
            r0 = t30;
            r2 = t31;
            if (t31 != 0) {
                t32 = *G<u32>(fr + 0x208);
                r0 = t32;
                r3 = 0;
                r7 = fr + 0;
                r5 = t32 + 4;
                r8 = 1;
            L_116288:
                if ((r12 & lslr(r8, r3)) == 0) {
                    t33 = *G<u16>(r0);
                    r1 = t33;
                    if (t33 < 9) {
                        if (r1 != 7) {
                            *G<u16>(r7 + (r11 << 3)) = r1;
                            *G<u16>((r7 + (r11 << 3)) + 2) = r11;
                            t34 = *G<u16>(r5);
                            *G<u16>((r7 + (r11 << 3)) + 4) = t34;
                            r9 = r7 + (r11 << 3);
                            r6 = r11;
                            r1 = t34;
                            r11 = r11 + 1;
                        }
                    }
                }
                cnd_1162c0 = r2 != 1;
                r2 = r2 - 1;
                r0 = r0 + 8;
                r5 = r5 + 8;
                r3 = r3 + 1;
                if (cnd_1162c0) goto L_116288;
            }
            t35 = *G<u32>(fr + 0x250);
            t36 = *G<u32>(t35 + 0x2c);
            r0 = t35;
            r3 = t36;
            if (t36 == 0) goto L_1163c4;
            t37 = *G<u32>(fr + 0x210);
            r2 = t37;
            r0 = 0;
            r6 = fr + 0;
            r1 = t37 + 4;
            r7 = 1;
        L_1162f8:
            if ((r14 & lslr(r7, r0)) == 0) {
                t38 = *G<u16>(r2);
                r12 = t38;
                if (t38 < 9) {
                    if (r12 != 7) {
                        *G<u16>(r6 + (r11 << 3)) = r12;
                        *G<u16>((r6 + (r11 << 3)) + 2) = r11;
                        t39 = *G<u16>(r1);
                        *G<u16>((r6 + (r11 << 3)) + 4) = t39;
                        r5 = r6 + (r11 << 3);
                        r8 = r11;
                        r12 = t39;
                        r11 = r11 + 1;
                    }
                }
            }
            cnd_116330 = r3 != 1;
            r3 = r3 - 1;
            r2 = r2 + 8;
            r1 = r1 + 8;
            r0 = r0 + 1;
            if (cnd_116330) goto L_1162f8;
            goto L_1163c4;
        }
    }
    t40 = *G<u32>(r0 + 0x28);
    t41 = *G<u32>(r0 + 0x2c);
    r1 = t40 + r0;
    r0 = t41;
    if (t41 != 0) {
        r6 = r1 - 8;
        r5 = fr - 8;
        if ((r0 & 1) != 0) {
            t42 = (u32)sub_316E64(r5 + 8, r6 + 8);
            r0 = t42;
            r1 = r6 + 8;
            r5 = r5 + 8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = r6 + 8;
        }
        t44 = *G<u32>(*G<u32>(fr + 0x234) + 0x2c);
        r0 = t44;
        r7 = t44 >> 1;
        if ((t44 >> 1) != 0) {
        L_116390:
            t45 = (u32)sub_316E64(r5 + 8, r6 + 8);
            t46 = (u32)sub_316E64(r5 + 0x10, r6 + 0x10);
            cnd_116390 = r7 != 1;
            r0 = t46;
            r1 = r6 + 0x10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 0x10;
            r7 = r7 - 1;
            r6 = r6 + 0x10;
            if (cnd_116390) goto L_116390;
        }
    }
    t47 = *G<u32>(fr + 0x234);
    t48 = *G<u32>(t47 + 0x2c);
    r0 = t47;
    r11 = t48;
L_1163c4:
    r1 = 0;
    r12 = 1;
L_1163cc:
    *G<u32>((fr + 0x214) + (r1 << 2)) = 0x1f1f1f1f;
    r0 = 0x1f1f1f1f;
    r14 = fr + 0x214;
    r5 = 0;
    if ((s32)r11 > (s32)0) {
    L_1163e4:
        t49 = *G<u16>(((fr + 0) + (r5 << 3)) + 2);
        r3 = fr + 0;
        r6 = (fr + 0) + (r5 << 3);
        r0 = 0;
        r7 = t49;
        r2 = 0;
        goto L_116508;
    L_1163fc:
        t50 = *G<u16>(r6 + 4);
        r3 = t50;
        if ((t50 & lslr(r12, r2)) != 0) {
            t51 = *G<u16>(r6);
            r8 = t51;
            r3 = 0x1f;
            switch (t51) {
                case 0: goto L_116440;
                case 1: goto L_116454;
                case 2: goto L_116460;
                case 3: goto L_116470;
                case 4: goto L_11648c;
                case 5: goto L_1164a0;
                case 6: goto L_1164bc;
                case 7: goto L_1164e8;
                case 8: goto L_1164d8;
            }
            goto L_1164e8;
        L_116440:
            r3 = r0;
            r4 = (((r0 + 1) == 2) ? (r4 | 1) : r4);
            r0 = r0 + 1;
            goto L_1164e8;
        L_116454:
            r4 = r4 | 0x1000000;
            r3 = r0 + 4;
            goto L_116468;
        L_116460:
            r4 = r4 | 2;
            r3 = r0 + 8;
        L_116468:
            r0 = r0 + 1;
            goto L_1164e8;
        L_116470:
            *G<u32>(fr + 0x240) = 1;
            r3 = ((r0 < 2) ? (r0 + 0xc) : r3);
            r8 = 1;
            r4 = r4 | 0x100;
            r0 = ((r0 < 2) ? (r0 + 1) : r0);
            goto L_1164e8;
        L_11648c:
            *G<u32>(fr + 0x240) = 1;
            r8 = 1;
            r3 = 0x10;
            r4 = r4 | 0x10000;
            goto L_1164e8;
        L_1164a0:
            *G<u32>(fr + 0x240) = 1;
            r3 = ((r0 < 2) ? (r0 + 0xe) : r3);
            r8 = 1;
            r4 = r4 | 0x200;
            r0 = ((r0 < 2) ? (r0 + 1) : r0);
            goto L_1164e8;
        L_1164bc:
            *G<u32>(fr + 0x240) = 1;
            r3 = ((r0 < 2) ? (r0 + 0x16) : r3);
            r8 = 1;
            r4 = r4 | 0x400;
            r0 = ((r0 < 2) ? (r0 + 1) : r0);
            goto L_1164e8;
        L_1164d8:
            r3 = ((r0 < 3) ? (r0 + 0x12) : r3);
            r4 = r4 | 0x1000000;
            r0 = ((r0 < 3) ? (r0 + 1) : r0);
        L_1164e8:
            t52 = *G<u32>(r14 + (r1 << 2));
            *G<u32>(r14 + (r1 << 2)) = lslr(r3, (r2 << 3)) | (t52 & ~lslr(0xff, (r2 << 3)));
            r8 = t52 & ~lslr(0xff, (r2 << 3));
            r10 = t52;
            r3 = lslr(r3, (r2 << 3)) | (t52 & ~lslr(0xff, (r2 << 3)));
            r9 = 0xff;
        }
        r2 = r2 + 1;
    L_116508:
        if (r7 == r1) {
            if ((s32)r2 < (s32)4) goto L_1163fc;
        }
        cnd_116518 = (s32)r11 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_116518) goto L_1163e4;
        t53 = *G<u32>(r14 + (r1 << 2));
        r0 = 0x1f1f1f1f;
        r2 = t53;
        if (t53 != 0x1f1f1f1f) {
            *G<u32>(fr + 0x204) = *G<u32>(fr + 0x204) + 1;
            t55 = *G<u32>(fr + 0x248);
            *G<u32>(fr + 0x248) = t55 | lslr(r12, r1);
            r0 = t55 | lslr(r12, r1);
        }
    }
    cnd_11654c = (s32)(r1 + 1) < (s32)7;
    r1 = r1 + 1;
    if (cnd_11654c) goto L_1163cc;
    t56 = *G<u32>(fr + 0x244);
    r0 = t56;
    if (t56 == 0) goto L_1168ac;
    t58 = *G<u32>(*G<u32>(fr + 0x24c) + 0xc);
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x64) = 0;
    t59 = *G<u32>(t58 + 0x28);
    t60 = *G<u32>(t58 + 0x2c);
    *G<u32>(fr + 0x54) = t60;
    r0 = t60;
    r1 = t59;
    r3 = 0;
    r5 = fr + 0x10;
    r11 = t59 + t58;
L_116590:
    *G<u32>(r5 + (r3 << 2)) = 0x1f1f1f1f;
    t61 = *G<u32>(fr + 0x54);
    r0 = t61;
    r6 = 0;
    if (t61 > 0) {
    L_1165a8:
        t62 = *G<u16>((r11 + (r6 << 3)) + 2);
        r7 = r11 + (r6 << 3);
        r0 = 0;
        r14 = t62;
        r1 = 0;
        goto L_116690;
    L_1165bc:
        t63 = *G<u16>(r7 + 4);
        r2 = t63;
        if ((t63 & lslr(r12, r1)) != 0) {
            t64 = *G<u16>(r7);
            r8 = t64;
            r2 = 0x1f;
            switch (t64) {
                case 0: goto L_116604;
                case 1: goto L_116610;
                case 2: goto L_116618;
                case 3: goto L_116624;
                case 4: goto L_116634;
                case 5: goto L_11663c;
                case 6: goto L_11664c;
                case 7: goto L_116670;
                case 8: goto L_11665c;
                case 9: goto L_11666c;
            }
            goto L_116670;
        L_116604:
            r2 = r0;
            r0 = r0 + 1;
            goto L_116670;
        L_116610:
            r2 = r0 + 4;
            goto L_11661c;
        L_116618:
            r2 = r0 + 8;
        L_11661c:
            r0 = r0 + 1;
            goto L_116670;
        L_116624:
            r2 = ((r0 < 2) ? (r0 + 0xc) : r2);
            if (r0 >= 2) goto L_116670;
            goto L_11661c;
        L_116634:
            r2 = 0x10;
            goto L_116670;
        L_11663c:
            r2 = ((r0 < 2) ? (r0 + 0xe) : r2);
            if (r0 >= 2) goto L_116670;
            goto L_11661c;
        L_11664c:
            r2 = ((r0 < 2) ? (r0 + 0x16) : r2);
            if (r0 >= 2) goto L_116670;
            goto L_11661c;
        L_11665c:
            r2 = ((r0 < 3) ? (r0 + 0x12) : r2);
            if (r0 >= 3) goto L_116670;
            goto L_11661c;
        L_11666c:
            r2 = 0xff;
        L_116670:
            t65 = *G<u32>(r5 + (r3 << 2));
            *G<u32>(r5 + (r3 << 2)) = lslr(r2, (r1 << 3)) | (t65 & ~lslr(0xff, (r1 << 3)));
            r8 = t65 & ~lslr(0xff, (r1 << 3));
            r10 = t65;
            r2 = lslr(r2, (r1 << 3)) | (t65 & ~lslr(0xff, (r1 << 3)));
            r9 = 0xff;
        }
        r1 = r1 + 1;
    L_116690:
        if (r14 == r3) {
            if ((s32)r1 < (s32)4) goto L_1165bc;
        }
        t66 = *G<u32>(fr + 0x54);
        cnd_1166a0 = t66 > (r6 + 1);
        r0 = t66;
        r6 = r6 + 1;
        if (cnd_1166a0) goto L_1165a8;
        t67 = *G<u32>(r5 + (r3 << 2));
        r0 = 0x1f1f1f1f;
        r1 = t67;
        if (t67 != 0x1f1f1f1f) {
            *G<u32>(fr + 0x50) = *G<u32>(fr + 0x50) + 1;
            t69 = *G<u32>(fr + 0x64);
            *G<u32>(fr + 0x64) = t69 | lslr(r12, r3);
            r0 = t69 | lslr(r12, r3);
        }
    }
    cnd_1166d8 = (s32)(r3 + 1) < (s32)0x10;
    r3 = r3 + 1;
    if (cnd_1166d8) goto L_116590;
    t70 = *G<u32>(fr + 0x280);
    t71 = *G<u32>(fr + 0x274);
    t72 = *G<u32>((t71 + (t70 << 2)) + 0xc);
    t73 = *G<u8>(t72 + 0x14);
    r1 = t73;
    r0 = t72;
    r3 = t71 + (t70 << 2);
    if (t73 == 1) goto L_1167e8;
    t74 = *G<u32>(fr + 0x278);
    *G<u32>(t74) = 0;
    t75 = *G<u32>(fr + 0x278);
    r2 = t74;
    r0 = t75 + 4;
L_116714:
    *G<u32>(r0) = 0xa0229;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0x30253;
    t76 = *G<u32>(fr + 0x50);
    t77 = (((r1 != 0) ? 0x100 : ((r1 == 0) ? 0 : 0x30253)) | (t76 - 1)) | 0x8000000;
    *G<u32>(r0 + 0xc) = t77;
    *G<u32>(r0 + 0x10) = 0xb0289;
    *G<u32>(r0 + 0x14) = (*G<u32>(*G<u32>(r3 + 0xc) + 8) | 0x7f000000) | 0xff0000;
    *G<u32>(r0 + 0x18) = 0xf028a;
    *G<u32>(r0 + 0x1c) = *G<u32>(fr + 0x248);
    *G<u32>(r0 + 0x20) = 0xf028d;
    *G<u32>(r0 + 0x24) = (*G<u32>(*G<u32>(*G<u32>(fr + 0x24c) + 0xc) + 8) | 0x7f000000) | 0xff0000;
    *G<u32>(r0 + 0x28) = 0xf02ba;
    *G<u32>(r0 + 0x2c) = *G<u32>(fr + 0x64);
    *G<u32>(r0 + 0x30) = 0xf02bd;
    *G<u32>(r0 + 0x34) = t76 - 1;
    *G<u32>(r0 + 0x38) = 0xf0251;
    *G<u32>(r0 + 0x3c) = 0x76543210;
    *G<u32>(r0 + 0x40) = 0xf028b;
    *G<u32>(r0 + 0x44) = 0xfedcba98;
    *G<u32>(r0 + 0x48) = 0xf028c;
    r12 = 0xf028c;
    r2 = t76 - 1;
    r0 = r0 + 0x4c;
    r14 = 0xfedcba98;
    if (r1 == 1) goto L_116800;
    if (r1 == 2) goto L_116824;
    goto L_116854;
L_1167e8:
    *G<u32>(*G<u32>(fr + 0x278)) = 0x80000000;
    r0 = *G<u32>(fr + 0x278) + 4;
    r2 = 0x80000000;
    goto L_116714;
L_116800:
    t88 = *G<u8>(*G<u32>(r3 + 0xc) + 0x17);
    r3 = t88;
    if (t88 == 0) goto L_116854;
    *G<u32>(r0) = r3 - 1;
    *G<u32>(r0 + 4) = 0x10254;
    r12 = r3 - 1;
    r0 = r0 + 8;
    r3 = 0x10254;
    goto L_116854;
L_116824:
    t89 = *G<u32>(r3 + 0xc);
    t90 = *G<u32>(fr + 0x50);
    t91 = *G<u8>(t89 + 0x17);
    t92 = *G<u8>(t89 + 0x15);
    t93 = ((0x1000002 | (t92 << 0x10)) | (0xfffff000 + (t90 << 0xc))) | (0xffffff00 + (t91 << 8));
    r1 = t93;
    r3 = 0xfffff000 + (t90 << 0xc);
    r5 = t92;
    r12 = 0xffffff00 + (t91 << 8);
    r6 = t91;
    r14 = 0xffffff00;
L_116854:
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = 0xf0252;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0 + 0xc) = 0xf024a;
    r0 = r0 + 0xc;
    r1 = 0xf024a;
L_11686c:
    *G<u32>(r0 + 4) = *G<u32>(fr + 0x204) - 1;
    *G<u32>(r0 + 8) = 0x1025e;
    *G<u32>(r0 + 0xc) = *G<u32>(fr + 0x204);
    *G<u32>(r0 + 0x10) = 0xf004f;
    t96 = *G<u32>(fr + 0x214);
    r1 = 0x1f1f1f1f;
    r3 = fr + 0x210;
    r6 = fr + 0x214;
    r2 = 0;
    r0 = r0 + 0x14;
    r5 = 3;
    r12 = t96;
    goto L_116934;
L_1168ac:
    *G<u32>(*G<u32>(fr + 0x278)) = 0;
    t98 = *G<u32>(fr + 0x278);
    *G<u32>(t98 + 4) = 0x80229;
    *G<u32>(t98 + 8) = 0;
    t99 = *G<u32>(fr + 0x204);
    *G<u32>(t98 + 0xc) = 0x10253;
    *G<u32>(t98 + 0x10) = 0xa0000000;
    *G<u32>(t98 + 0x14) = 0xb0289;
    t102 = *G<u32>(*G<u32>(*G<u32>(fr + 0x24c) + 0xc) + 8);
    *G<u32>(t98 + 0x18) = (t102 | 0x7f000000) | 0xff0000;
    *G<u32>(t98 + 0x1c) = 0xf02ba;
    t103 = *G<u32>(fr + 0x248);
    *G<u32>(t98 + 0x20) = t103;
    *G<u32>(t98 + 0x24) = 0xf02ba - (u32)((s32)0xa0000000 >> 0x1d);
    *G<u32>(t98 + 0x28) = t99 - 1;
    *G<u32>(t98 + 0x2c) = (0xf02ba - (u32)((s32)0xa0000000 >> 0x1d)) - 0x6c;
    *G<u32>(t98 + 0x30) = 0;
    *G<u32>(t98 + 0x34) = ((0xf02ba - (u32)((s32)0xa0000000 >> 0x1d)) - 0x6c) - (u32)((s32)0xa0000000 >> 0x1f);
    *G<u32>(t98 + 0x38) = t99 - 1;
    *G<u32>(t98 + 0x3c) = (((0xf02ba - (u32)((s32)0xa0000000 >> 0x1d)) - 0x6c) - (u32)((s32)0xa0000000 >> 0x1f)) - 8;
    r0 = t98 + 0x3c;
    r1 = 0;
    r2 = t99 - 1;
    r12 = (((0xf02ba - (u32)((s32)0xa0000000 >> 0x1d)) - 0x6c) - (u32)((s32)0xa0000000 >> 0x1f)) - 8;
    r7 = (t102 | 0x7f000000) | 0xff0000;
    r3 = ((0xf02ba - (u32)((s32)0xa0000000 >> 0x1d)) - 0x6c) - (u32)((s32)0xa0000000 >> 0x1f);
    r6 = t103;
    r5 = 0xf02ba - (u32)((s32)0xa0000000 >> 0x1d);
    r14 = (0xf02ba - (u32)((s32)0xa0000000 >> 0x1d)) - 0x6c;
    goto L_11686c;
L_116934:
    r14 = *G<u32>(r3 + 8);
    r3 = r3 + 8;
    if (r12 != r1) {
        *G<u32>(r0) = r12;
        *G<u32>(r0 + 4) = (r2 + 0x50) | 0xf0000;
        r7 = r2 + 0x50;
        r0 = r0 + 8;
        r12 = (r2 + 0x50) | 0xf0000;
        r2 = r2 + 1;
    }
    r12 = *G<u32>(r3 + 4);
    if (r14 != r1) {
        *G<u32>(r0) = r14;
        *G<u32>(r0 + 4) = (r2 + 0x50) | 0xf0000;
        r7 = r2 + 0x50;
        r0 = r0 + 8;
        r14 = (r2 + 0x50) | 0xf0000;
        r2 = r2 + 1;
    }
    cnd_116974 = r5 != 1;
    r5 = r5 - 1;
    if (cnd_116974) goto L_116934;
    t106 = *G<u32>(fr + 0x22c);
    r3 = t106;
    if (t106 != r1) {
        *G<u32>(r0) = r3;
        *G<u32>(r0 + 4) = (r2 + 0x50) | 0xf0000;
        r1 = (r2 + 0x50) | 0xf0000;
        r0 = r0 + 8;
        r2 = r2 + 1;
    }
    r14 = 7 - r2;
    if ((s32)(7 - r2) > (s32)0) {
        r3 = (r6 + (r2 << 2)) - 4;
        r12 = 0;
        r1 = r0 - 8;
        if ((r14 & 1) != 0) {
            t107 = *G<u32>(r3 + 4);
            *G<u32>(r1 + 8) = t107;
            *G<u32>(r1 + 0xc) = (r2 + 0x50) | 0xf0000;
            r5 = t107;
            r3 = r3 + 4;
            r7 = r1 + 8;
            r6 = (r2 + 0x50) | 0xf0000;
            r12 = 1;
            r1 = r1 + 8;
        }
        cnd_1169dc = (u32)((s32)r14 >> 1) == 0;
        r14 = (u32)((s32)r14 >> 1);
        if (!(cnd_1169dc)) {
        L_1169e4:
            *G<u32>(r1 + 8) = *G<u32>(r3 + 4);
            *G<u32>(r1 + 0xc) = ((r2 + r12) + 0x50) | 0xf0000;
            t109 = *G<u32>(r3 + 8);
            *G<u32>(r1 + 0x10) = t109;
            *G<u32>(r1 + 0x14) = ((r2 + r12) + 0x51) | 0xf0000;
            cnd_1169e4 = r14 != 1;
            r5 = t109;
            r6 = ((r2 + r12) + 0x51) | 0xf0000;
            r7 = r1 + 0x10;
            r8 = (r2 + r12) + 0x51;
            r3 = r3 + 8;
            r14 = r14 - 1;
            r12 = r12 + 2;
            r1 = r1 + 0x10;
            if (cnd_1169e4) goto L_1169e4;
        }
        r1 = 0 - r2;
        r0 = (r0 + ((0 - r2) << 3)) + 0x38;
    }
    *G<u32>(r0) = *G<u32>(fr + 0x240);
    *G<u32>(r0 + 4) = 0xf0064;
    t111 = *G<u32>(fr + 0x244);
    *G<u32>(r0 + 8) = r4;
    *G<u32>(r0 + 0xc) = 0xf0064 | (u32)((s32)0xf0064 >> 0x10);
    r3 = 0xf0064;
    r1 = t111;
    r0 = r0 + 0x10;
    r2 = 0xf0064 | (u32)((s32)0xf0064 >> 0x10);
    if (t111 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0x8025e;
        r2 = 0x8025e;
        r1 = 0;
        r0 = r0 + 8;
    }
    return r0;
}

// 0x116aac: machine-generated draft
GFUNC(0x116aac, u32, sub_116AAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_116c04{}, cnd_116c14{};
    const Frame fr(44);   // 44 bytes of locals
    t1 = *G<u8>(r0 + 8);
    r5 = 0;
    r1 = t1;
    if ((s32)t1 > (s32)0) {
    L_116ac4:
        *G<u32>(fr + 0) = r0 + ((r5 * 0x125) << 3);
        t2 = *G<u32>((r0 + (r5 << 2)) + 0xc);
        t3 = *G<u8>(t2 + 6);
        r1 = (r0 + ((r5 * 0x125) << 3)) + 0x368;
        r9 = r0 + (r5 << 2);
        r2 = 0x2c0;
        r7 = 0x2b1;
        r6 = r0 + 0x29c;
        r12 = t2;
        r3 = t3;
        if (t3 != 0) {
            r2 = 0x290;
            r7 = 0x281;
            r6 = r0 + 0x2a0;
        }
        t4 = *G<u32>(r12 + 0x18);
        t5 = *G<u32>(r12 + 0x1c);
        t6 = ((t5 > 0) ? (((t5 > 0) ? (r2 | 0x80000000) : r2) | 0x3f0000) : ((t5 > 0) ? (r2 | 0x80000000) : r2));
        if (t5 > 0) { *G<u32>(fr + 4) = t6; }
        r3 = t5;
        r4 = 0;
        r8 = t4 + r12;
        r2 = t6;
        if (t5 > 0) {
        L_116b28:
            t7 = *G<u16>(r8 + ((r4 + (r4 << 2)) << 2));
            r2 = (r8 + ((r4 + (r4 << 2)) << 2)) + 4;
            r3 = r8 + ((r4 + (r4 << 2)) << 2);
            r10 = t7;
            if (t7 != 0) {
                if (r10 == 1) goto L_116b70;
                if (r10 != 2) goto L_116c04;
                goto L_116ba4;
            }
            t8 = *G<u32>(r3 + 4);
            t9 = *G<u16>(r3 + 2);
            t10 = *G<u32>(r6);
            *G<u32>(r6) = t10 | lslr((t8 & 1), t9);
            r10 = t8 & 1;
            r2 = t10 | lslr((t8 & 1), t9);
            r3 = t10;
            goto L_116c04;
        L_116b70:
            t11 = *G<u32>(r2);
            t12 = *G<u32>(r2 + 4);
            t13 = *G<u32>(r2 + 8);
            *G<u32>(r1) = ((t13 << 0x10) | (*G<u32>(r2 + 0xc) << 0x18)) | (t11 | (t12 << 8));
            t15 = *G<u16>(r3 + 2);
            *G<u32>(r1 + 4) = (t15 + r7) | 0xf0000;
            r11 = t11 | (t12 << 8);
            r14 = t12;
            r10 = t13 << 0x10;
            r2 = (t15 + r7) | 0xf0000;
            r1 = r1 + 4;
            goto L_116c00;
        L_116ba4:
            *G<u32>(r1) = *G<u16>(r3 + 2);
            *G<u32>(r1 + 4) = *G<u32>(fr + 4);
            t18 = *G<u32>(r2 + 8);
            *G<u32>(r1 + 8) = ((t18 << 8) >> 0x18) | (*G<u32>(r2 + 0xc) << 8);
            t20 = *G<u32>(r2 + 8);
            t21 = *G<u32>(r2 + 4);
            *G<u32>(r1 + 0xc) = ((t21 >> 8) & 0xffff) | ((t20 << 0x10) & 0xffff0000);
            t22 = *G<u32>(r2);
            t23 = *G<u32>(r2 + 4);
            *G<u32>(r1 + 0x10) = (t22 & 0xffffff) | (t23 << 0x18);
            *G<u32>(r1 + 0x14) = 0xead0fead;
            r10 = t22 & 0xffffff;
            r3 = 0xead0fead;
            r1 = r1 + 0x14;
            r11 = t21 >> 8;
            r2 = (t22 & 0xffffff) | (t23 << 0x18);
        L_116c00:
            r1 = r1 + 4;
        L_116c04:
            t24 = *G<u32>(r12 + 0x1c);
            cnd_116c04 = t24 > (r4 + 1);
            r2 = t24;
            r4 = r4 + 1;
            if (cnd_116c04) goto L_116b28;
        }
        t25 = *G<u32>(fr + 0);
        *G<u32>(r9 + 0x12868) = (u32)((s32)((r1 - t25) - 0x368) >> 2);
        t26 = *G<u8>(r0 + 8);
        cnd_116c14 = (s32)t26 > (s32)(r5 + 1);
        r2 = t25;
        r9 = r9 + 0x12868;
        r1 = t26;
        r5 = r5 + 1;
        if (cnd_116c14) goto L_116ac4;
    }
    return r0;
}

// 0x116c50: machine-generated draft
GFUNC(0x116c50, u32, sub_116C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_116cf4{}, cnd_116d3c{}, cnd_116d48{};
    t1 = *G<u8>((r0 + r1) + 0x154);
    r6 = r0 + r1;
    r2 = t1;
    if (t1 == 0) goto L_116d34;
    *G<u32>(r0) = 0;
    t2 = *G<u8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0x6a0);
    if (t2 != 0) { *G<u8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0x6a0) = 0; }
    if (t2 != 0) { *G<u8>(r6 + 0x154) = 0; }
    r2 = r0 + ((r1 + (r1 << 2)) << 2);
    r5 = 0;
    r3 = t2;
    r12 = ((t2 == 0) ? 0 : r12);
    if (t2 != 0) goto L_116d34;
L_116c8c:
    t3 = *G<u32>((r0 + (((r12 << 3) - r12) << 4)) + 0x160);
    r2 = r0 + (((r12 << 3) - r12) << 4);
    r3 = ((t3 != 0) ? 0 : t3);
    if (t3 == 0) goto L_116d48;
L_116ca4:
    t4 = *G<u32>((r2 + (r3 << 2)) + 0x1a0);
    r4 = t4;
    if (t4 != r1) goto L_116d3c;
    *G<u32>(((r0 + (((r12 << 3) - r12) << 4)) + (r3 << 2)) + 0x1a0) = 0xffffffff;
    *G<u8>(r6 + 0x154) = r5;
    t5 = *G<u32>(r2 + 0x160);
    r1 = (r0 + (((r12 << 3) - r12) << 4)) + (r3 << 2);
    r2 = r2 + 0x160;
    r0 = ((t5 != 0) ? 0 : t5);
    if (t5 != 0) {
    L_116cdc:
        t6 = *G<u32>((r2 + (r0 << 2)) + 0x40);
        if ((t6 + 1) == 0) { t7 = *G<u32>((r2 + (r0 << 2)) + 0x44); }
        t8 = ((t6 + 1) != 0) || (((((t6 + 1) == 0) ? t7 : (r2 + (r0 << 2))) + 1) != 0);
        r1 = (((t6 + 1) == 0) ? t7 : (r2 + (r0 << 2)));
        r3 = t6;
        if (t8 == 0) {
            cnd_116cf4 = (r0 + 2) < 0xc;
            r0 = r0 + 2;
            if (cnd_116cf4) goto L_116cdc;
            *G<u32>(r2) = r5;
            *G<u32>(r2 + 0x10) = r5;
            *G<u32>(r2 + 0x14) = r5;
            *G<u32>(r2 + 0x18) = r5;
            *G<u32>(r2 + 0x1c) = r5;
            *G<u32>(r2 + 0x20) = r5;
            *G<u32>(r2 + 0x24) = r5;
            *G<u32>(r2 + 0x28) = r5;
            *G<u32>(r2 + 0x2c) = r5;
            *G<u32>(r2 + 0x30) = r5;
            *G<u32>(r2 + 0x34) = r5;
            *G<u32>(r2 + 0x38) = r5;
            *G<u32>(r2 + 0x3c) = r5;
        }
    }
L_116d34:
    return r0;
L_116d3c:
    cnd_116d3c = (r3 + 1) < 0xc;
    r3 = r3 + 1;
    if (cnd_116d3c) goto L_116ca4;
L_116d48:
    cnd_116d48 = (r12 + 1) < 0xc;
    r12 = r12 + 1;
    if (cnd_116d48) goto L_116c8c;
    return r0;
}

// 0x116d5c: machine-generated draft
GFUNC(0x116d5c, u32, sub_116D5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x116d6c: machine-generated draft
GFUNC(0x116d6c, u32, sub_116D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x116d70: machine-generated draft
GFUNC(0x116d70, u32, sub_116D70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x116d7c: machine-generated draft
// not decompiled yet: sub_1246DC, sub_124774, sub_124824, sub_31FFF4
GFUNC(0x116d7c, u32, sub_116D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x1ff80014);
    if ((t1 & 1) != 0) return (((t1 & 1) != 0) ? 0 : t1);
    r0 = (((t1 & 1) != 0) ? 0 : t1);
    t2 = (u32)sub_124774(fr + 4, 0, 0, r3);
    r0 = t2;
    r1 = t2 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t2 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t3 = (u32)sub_31FFF4(r0, 0x116db0); }
        r1 = 0x116db0;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t3 : r0);
    }
    t4 = (u32)sub_124824(fr + 0, 4, 0x130000);
    if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_31FFF4(t4, 0x116dcc); }
    t7 = (u32)sub_1246DC(*G<u8>(fr + 4), 0, t4 >> 0x1f, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = *G<u8>(fr + 1);
    return (((t8 & 1) != 0) ? 1 : (t8 & 1));
}

// 0x116df4: machine-generated draft
// not decompiled yet: sub_1246DC, sub_124774, sub_124824, sub_31FFF4
GFUNC(0x116df4, u32, sub_116DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x1ff80014);
    if ((t1 & 1) != 0) return (((t1 & 1) != 0) ? 0 : t1);
    r0 = (((t1 & 1) != 0) ? 0 : t1);
    t2 = (u32)sub_124774(fr + 4, 0, 0, r3);
    r0 = t2;
    r1 = t2 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t2 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t3 = (u32)sub_31FFF4(r0, 0x116e28); }
        r1 = 0x116e28;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t3 : r0);
    }
    t4 = (u32)sub_124824(fr + 0, 4, 0x130000);
    if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_31FFF4(t4, 0x116e44); }
    t7 = (u32)sub_1246DC(*G<u8>(fr + 4), 0, t4 >> 0x1f, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return *G<u8>(fr + 2);
}

// 0x116e64: machine-generated draft
// not decompiled yet: sub_12F5F8
GFUNC(0x116e64, u32, sub_116E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t7{};
    t1 = *G<u32>(0x54d164);
    if ((s32)t1 > (s32)0) { *G<u32>(0x54d164) = (((s32)t1 > (s32)0) ? (t1 - 1) : t1); }
    if ((((s32)t1 > (s32)0) ? (t1 - 1) : t1) != 0) return 0x54d160;
    r0 = 0x54d160;
    r1 = (((s32)t1 > (s32)0) ? (t1 - 1) : t1);
    t2 = *G<u8>(r0);
    if (t2 == 0) return r0;
    r1 = t2;
    *G<u8>(r0) = 0;
    t3 = *G<u32>(0x59ebf4);
    r1 = 0;
    r4 = 0x59ebf4;
    r0 = t3;
    if (t3 != 0) {
        t4 = os_close(r0);
        if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t4 >> 0x1f) != 0) { t6 = xr.r1; }
        if ((t4 >> 0x1f) != 0) { t7 = xr.s0; }
        t8 = *G<u32>(0x4a6244);
        *G<u32>(r4) = t8;
        r0 = t8;
        r1 = (((t4 >> 0x1f) != 0) ? t6 : r1);
        f0 = (((t4 >> 0x1f) != 0) ? t7 : f0);
    }
    return r0;
}

// 0x116ed4: machine-generated draft
GFUNC(0x116ed4, u32, sub_116ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{};
    bool cnd_116ef0{};
    t1 = *G<u8>(0x54d19a);
    r6 = 0x54d198;
    r0 = t1;
    r5 = ((t1 != 0) ? 0x5fd6d0 : r5);
    r4 = ((t1 != 0) ? 0 : r4);
    if (t1 != 0) {
    L_116ef0:
        t2 = *G<u32>(r5 + (r4 << 2));
        if (t2 != 0) { t3 = fcall(t2, t2, r1, r2, r3); }
        cnd_116ef0 = (s32)(r4 + 1) < (s32)8;
        r0 = ((t2 != 0) ? t3 : t2);
        r4 = r4 + 1;
        if (cnd_116ef0) goto L_116ef0;
        *G<u8>(r6 + 2) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x116f1c: machine-generated draft
// not decompiled yet: sub_316E00, sub_32037C
GFUNC(0x116f1c, u32, sub_116F1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_116f88{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(0x54d198);
    r6 = 0x54d198;
    r0 = t1;
    if (t1 == 0) goto L_116fa4;
    *G<u8>(r6) = 0;
    t2 = *G<u8>(r6 + 2);
    r7 = 0;
    r0 = t2;
    if (t2 == 0) goto L_116fa4;
    t3 = *G<u32>(r6 + 8);
    t4 = *G<u32>(r6 + 0x18);
    t5 = *G<u32>(r6 + 0x1c);
    t6 = *G<u16>(r6 + 4);
    t7 = *G<u16>(r6 + 6);
    r1 = t4;
    r0 = t3;
    r2 = t5;
    r3 = t6;
    r12 = t7;
    if (t3 != 0) {
        t8 = *G<u8>(r6 + 1);
        r4 = t8;
        if (t8 == 0) goto L_116fac;
    }
    r0 = 0xc8a0a7fc;
L_116f74:
    if ((r0 >> 0x1f) != 0) { t9 = (u32)sub_32037C(r0, 0x116f7c); }
    r1 = 0x116f7c;
    r2 = r0 >> 0x1f;
    r5 = 0x5fd6b0;
    r4 = 0;
    r0 = (((r0 >> 0x1f) != 0) ? t9 : r0);
L_116f88:
    t10 = *G<u32>(r5 + (r4 << 2));
    if (t10 != 0) { t11 = fcall(t10, t10, r1, r2, r3); }
    cnd_116f88 = (s32)(r4 + 1) < (s32)8;
    r0 = ((t10 != 0) ? t11 : t10);
    r4 = r4 + 1;
    if (cnd_116f88) goto L_116f88;
    *G<u8>(r6 + 2) = r7;
L_116fa4:
    return r0;
L_116fac:
    *G<u32>(fr + 0) = r12;
    *G<u32>(fr + 4) = 0x54d199;
    t12 = (u32)sub_316E00(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t13 = xr.r1;
    r4 = 0x54d199;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_116f74;
}

// 0x116fd8: machine-generated draft
// not decompiled yet: sub_316CE4
GFUNC(0x116fd8, u32, sub_116FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x5d4e49) = 0;
    *G<u8>(0x5d4e48) = r1;
    *G<u16>(0x5d4e4a) = 0xbe35;
    *G<u32>(0x5d4e50) = r2;
    *G<u32>(0x5d4e4c) = r0;
    return sub_316CE4(0x5d4e48, 0, 0, r0);
}

// 0x117010: machine-generated draft
// not decompiled yet: sub_12495C
GFUNC(0x117010, u32, sub_117010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_117010{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = ((((r1 + r2) & 0xfffffffc) >= ((r1 + 3) & 0xfffffffc)) ? (((r1 + r2) & 0xfffffffc) - ((r1 + 3) & 0xfffffffc)) : (r1 + 3));
    t2 = (((((r1 + r2) & 0xfffffffc) < ((r1 + 3) & 0xfffffffc)) || (t1 < 0x14)) ? 0 : r0);
    cnd_117010 = (((r1 + r2) & 0xfffffffc) < ((r1 + 3) & 0xfffffffc)) || (t1 < 0x14);
    r12 = r3;
    r0 = t2;
    r3 = (r1 + r2) & 0xfffffffc;
    r2 = (r1 + 3) & 0xfffffffc;
    r1 = t1;
    if (!(cnd_117010)) {
        *G<u32>(fr + 0) = r12;
        t3 = (u32)sub_12495C(r0, 0x45585048, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u16>(r0 + 0x34) = 0;
        *G<u16>(r0 + 0x36) = 0;
        t4 = *G<u32>(r0 + 0x18);
        t5 = *G<u32>(r0 + 0x1c);
        *G<u16>(t4) = 0x4652;
        *G<u16>(t4 + 2) = 0;
        *G<u32>(t4 + 4) = (t5 - t4) - 0x10;
        *G<u32>(t4 + 8) = 0;
        *G<u32>(t4 + 0xc) = 0;
        *G<u32>(r0 + 0x24) = t4;
        *G<u32>(r0 + 0x28) = t4;
        *G<u32>(r0 + 0x2c) = 0;
        *G<u32>(r0 + 0x30) = 0;
        r1 = t4;
        r4 = r0 + 0x28;
        r5 = r0 + 0x24;
        r2 = 0;
        r3 = 0x4652;
        r14 = t4 + 4;
    }
    return r0;
}

// 0x1170a4: machine-generated draft
GFUNC(0x1170a4, u32, sub_1170A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u16>(r1 - 0xe);
    t2 = *G<u32>(r1 - 0xc);
    t3 = *G<u32>(r1 - 8);
    t4 = *G<u32>(r1 - 4);
    if (t3 != 0) { *G<u32>(t3 + 0xc) = t4; }
    if (t3 == 0) { *G<u32>(r0 + 0x2c) = t4; }
    if (t4 != 0) { *G<u32>(t4 + 8) = t3; }
    if (t4 == 0) { *G<u32>(r0 + 0x30) = t3; }
    t5 = *G<u32>(r0 + 0x24);
    r3 = r0 + 0x24;
    r2 = (r1 - 0x10) - ((t1 << 0x11) >> 0x19);
    r12 = r1;
    r4 = t2 + r1;
    r1 = t5;
    r0 = 0;
    if (t5 != 0) {
    L_1170f4:
        if (r2 > r1) {
            t6 = *G<u32>(r1 + 0xc);
            r0 = r1;
            r1 = t6;
            if (t6 != 0) goto L_1170f4;
        } else {
            if (r4 == r1) {
                t7 = *G<u32>(r1 + 4);
                t8 = *G<u32>(r1 + 8);
                t9 = *G<u32>(r1 + 0xc);
                if (t8 != 0) { *G<u32>(t8 + 0xc) = t9; }
                if (t8 == 0) { *G<u32>(r3) = t9; }
                if (t9 != 0) { *G<u32>(t9 + 8) = t8; }
                if (t9 == 0) { *G<u32>(r3 + 4) = t8; }
                r12 = t8;
                r4 = (r1 + 0x10) + t7;
                r1 = t9;
            }
        }
        if (r0 != 0) {
            t10 = *G<u32>(r0 + 4);
            r1 = t10;
            r12 = (r0 + 0x10) + t10;
            if (((r0 + 0x10) + t10) == r2) {
                t11 = *G<u32>(r0 + 8);
                t12 = *G<u32>(r0 + 0xc);
                if (t11 != 0) { *G<u32>(t11 + 0xc) = t12; }
                if (t11 == 0) { *G<u32>(r3) = t12; }
                if (t12 != 0) { *G<u32>(t12 + 8) = t11; }
                if (t12 == 0) { *G<u32>(r3 + 4) = t11; }
                r1 = t11;
                r2 = r0;
                r0 = t11;
            }
        }
    }
    r12 = r4 - r2;
    if ((r4 - r2) >= 0x10) {
        *G<u16>(r2) = 0x4652;
        *G<u16>(r2 + 2) = 0;
        *G<u32>(r2 + 4) = r12 - 0x10;
        *G<u32>(r2 + 8) = r0;
        *G<u32>(r2 + 0xc) = 0;
        if (r0 != 0) { t13 = *G<u32>(r0 + 0xc); }
        if (r0 == 0) { t14 = *G<u32>(r3); }
        if (r0 != 0) { *G<u32>(r0 + 0xc) = r2; }
        if (r0 == 0) { *G<u32>(r3) = r2; }
        *G<u32>(r2 + 0xc) = ((r0 == 0) ? t14 : ((r0 != 0) ? t13 : 0));
        if (((r0 == 0) ? t14 : ((r0 != 0) ? t13 : 0)) != 0) { *G<u32>(((r0 == 0) ? t14 : ((r0 != 0) ? t13 : 0)) + 8) = r2; }
        if (((r0 == 0) ? t14 : ((r0 != 0) ? t13 : 0)) == 0) { *G<u32>(r3 + 4) = r2; }
        r4 = 0x4652;
        r1 = ((r0 == 0) ? t14 : ((r0 != 0) ? t13 : 0));
        r12 = r12 - 0x10;
    }
    return r0;
}

// 0x1171e0: machine-generated draft
// not decompiled yet: sub_124A18

// 0x1172bc: machine-generated draft
// not decompiled yet: sub_124A18

// 0x1172f8: machine-generated draft
// not decompiled yet: sub_1172BC, sub_124A18

// 0x117328: machine-generated draft
GFUNC(0x117328, u32, sub_117328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x34);
    *G<u16>(r0 + 0x34) = r1;
    return t1;
}

// 0x117338: machine-generated draft
GFUNC(0x117338, u32, sub_117338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x36);
    *G<u16>(r0 + 0x36) = (r1 & 1) | (t1 & 0xfffffffe);
    return t1 & 1;
}

// 0x117358: machine-generated draft
GFUNC(0x117358, u32, sub_117358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x38);
    *G<u8>(r0 + 0x38) = r1;
    return t1;
}

// 0x117368: machine-generated draft
GFUNC(0x117368, u32, sub_117368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t5{}, t6{}, t7{};
    u64 t3{}, t4{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = (u64)t1 * (u64)0xd7b634db;
    *G<u32>(fr + 0) = (t1 * 0) + ((0 * 0xd7b634db) + (u32)(t3 >> 32));
    t4 = (u64)t2 * (u64)0xd7b634db;
    t5 = *G<u32>(r1 + 4);
    t6 = *G<u32>(fr + 0);
    t7 = (((t2 * 0) + (((u32)((s32)t2 >> 0x1f) * 0xd7b634db) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + t6) < (u32)t4) ? 1 : 0);
    t8 = (u64)t1 * (u64)0x431bde82;
    t9 = (u64)t2 * (u64)0x431bde82;
    t10 = (((t1 * 0) + ((0 * 0x431bde82) + (u32)(t8 >> 32))) + 0) + ((((u32)t8 + ((u32)t4 + t6)) < (u32)t8) ? 1 : 0);
    t11 = ((((u32)((s32)t10 >> 0x1f) + (u32)((s32)t7 >> 0x1f)) + (((t10 + t7) < t10) ? 1 : 0)) + ((t2 * 0) + (((u32)((s32)t2 >> 0x1f) * 0x431bde82) + (u32)(t9 >> 32)))) + ((((t10 + t7) + (u32)t9) < (t10 + t7)) ? 1 : 0);
    t12 = *G<u32>(r0);
    t13 = *G<u32>(r0 + 4);
    t14 = ((u32)((s32)t11 >> 0x12) + 0) + (((((((t10 + t7) + (u32)t9) >> 0x12) | (t11 << 0xe)) + (t5 >> 0x1f)) < ((((t10 + t7) + (u32)t9) >> 0x12) | (t11 << 0xe))) ? 1 : 0);
    t15 = (((((t10 + t7) + (u32)t9) >> 0x12) | (t11 << 0xe)) + (t5 >> 0x1f)) + t12;
    t16 = (t14 + t13) + ((((((((t10 + t7) + (u32)t9) >> 0x12) | (t11 << 0xe)) + (t5 >> 0x1f)) + t12) < (((((t10 + t7) + (u32)t9) >> 0x12) | (t11 << 0xe)) + (t5 >> 0x1f))) ? 1 : 0);
    *G<u32>(r0) = t15;
    *G<u32>(r0 + 4) = t16;
    return r0;
}

// 0x117424: machine-generated draft
GFUNC(0x117424, u32, sub_117424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x117428: machine-generated draft
GFUNC(0x117428, u32, sub_117428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)(s32)*G<s16>(r0);
    if ((s32)t1 < (s32)0x28) { *G<u16>(r0) = (((s32)t1 < (s32)0x28) ? 0x28 : t1); }
    t2 = (u32)(s32)*G<s16>(r0 + 2);
    if ((s32)t2 < (s32)0x24) { *G<u16>(r0 + 2) = (((s32)t2 < (s32)0x24) ? 0x24 : t2); }
    t3 = (u32)(s32)*G<s16>(r0 + 6);
    if ((s32)t3 > (s32)0x91) { *G<u16>(r0 + 6) = 0x91; }
    t4 = (u32)(s32)*G<s16>(r0 + 8);
    if ((s32)t4 > (s32)0x91) { *G<u16>(r0 + 8) = 0x91; }
    t5 = (u32)(s32)*G<s16>(r0 + 0xa);
    if ((s32)t5 > (s32)0x91) { *G<u16>(r0 + 0xa) = 0x91; }
    return r0;
}

// 0x117474: machine-generated draft
// not decompiled yet: sub_126434, sub_126538, sub_12661C
GFUNC(0x117474, u32, sub_117474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u8>(r0 + 0xc);
    t2 = *G<u32>(fr + 0x10);
    r12 = r1;
    r4 = r2;
    r1 = t1;
    r2 = r3;
    r3 = t2;
    if (t1 != 0) {
        if (r1 == 1) goto L_1174e8;
        if (r1 == 2) {
            t3 = (u32)(s32)*G<s16>(r0 + 0xa);
            t4 = (u32)(s32)*G<s16>(r0 + 4);
            *G<u32>(fr + 0) = t4;
            *G<u32>(fr + 4) = t3;
            t5 = (u32)sub_12661C(r12, r4, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r1 = r4;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
    t6 = (u32)(s32)*G<s16>(r0 + 6);
    t7 = (u32)(s32)*G<s16>(r0);
    *G<u32>(fr + 0) = t7;
    *G<u32>(fr + 4) = t6;
    t8 = (u32)sub_126538(r12, r4, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t8;
L_1174e8:
    t9 = (u32)(s32)*G<s16>(r0 + 8);
    t10 = (u32)(s32)*G<s16>(r0 + 2);
    *G<u32>(fr + 0) = t10;
    *G<u32>(fr + 4) = t9;
    t11 = (u32)sub_126434(r12, r4, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t11;
}

// 0x117508: machine-generated draft
GFUNC(0x117508, u32, sub_117508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0) = 0x28;
    *G<u16>(r0 + 2) = 0x24;
    *G<u16>(r0 + 4) = 0x28;
    *G<u16>(r0 + 6) = 0x91;
    *G<u16>(r0 + 8) = 0x91;
    *G<u16>(r0 + 0xa) = 0x91;
    *G<u8>(r0 + 0xc) = 0;
    *G<u16>(r0 + 0xe) = 0x8d;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x10) = 1.5f;
    *G<float>(r0 + 0x14) = 141.0f;
    return r0;
}

// 0x11756c: machine-generated draft
// not decompiled yet: sub_125230, sub_126A30, sub_316A48
GFUNC(0x11756c, u32, sub_11756C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0x10) = 0xffffffff;
    *G<u32>(fr + 0x14) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    t1 = *G<u32>(r0);
    *G<u32>(fr + 4) = fr + 0xc;
    *G<u32>(fr + 0) = fr + 0x10;
    t3 = (u32)sub_126A30(*G<u32>(t1 + 4), r1, 1, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t4 = *G<u32>(fr + 8);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = (((s32)t4 <= (s32)0) ? 0 : t4);
    r1 = 0;
    if ((s32)t4 > (s32)0) {
        t5 = (u32)(s32)*G<s16>(r4 + 6);
        t6 = (u32)(s32)*G<s16>(r4 + 4);
        t7 = (u32)(s32)*G<s16>(r4 + 8);
        t8 = (u32)(s32)*G<s16>(r5);
        t9 = (u32)sub_316A48(t8, t7, t6, t5);
        *G<u16>(r5) = t9;
        *G<u16>(r4 + 8) = t9;
        t10 = (u32)(s32)*G<s16>(r4 + 6);
        t11 = (u32)(s32)*G<s16>(r4 + 4);
        t12 = (u32)(s32)*G<s16>(r4 + 0xa);
        t13 = (u32)(s32)*G<s16>(r5 + 2);
        t14 = (u32)sub_316A48(t13, t12, t11, t10);
        *G<u16>(r5 + 2) = t14;
        *G<u16>(r4 + 0xa) = t14;
        t15 = (u32)(s32)*G<s16>(r4 + 6);
        t16 = (u32)(s32)*G<s16>(r4 + 4);
        t17 = (u32)(s32)*G<s16>(r4 + 0xc);
        t18 = (u32)(s32)*G<s16>(r5 + 4);
        t19 = (u32)sub_316A48(t18, t17, t16, t15);
        *G<u16>(r5 + 4) = t19;
        *G<u16>(r4 + 0xc) = t19;
        t20 = (u32)sub_125230(r4, r5);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r14 = 0;
    }
    return r0;
}

// 0x117630: machine-generated draft
GFUNC(0x117630, u32, sub_117630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{};
    u32 t1{}, t2{}, t3{};
    bool cnd_117650{};
    if ((s32)r2 <= (s32)0) return r0;
    r12 = r3 + 2;
    r0 = r3 + 4;
    f0 = 0.001953125f;
    r4 = r1 + 4;
    r5 = r1 + 8;
L_117650:
    t1 = (u32)(s32)*G<s16>(r3);
    *G<float>(r1) = (float)(s32)t1 * f0;
    t2 = (u32)(s32)*G<s16>(r12);
    *G<float>(r4) = (float)(s32)t2 * f0;
    t3 = (u32)(s32)*G<s16>(r0);
    *G<float>(r5) = (float)(s32)t3 * f0;
    cnd_117650 = r2 != 1;
    r6 = t3;
    r3 = r3 + 6;
    r2 = r2 - 1;
    f1 = (float)(s32)t3 * f0;
    r12 = r12 + 6;
    r1 = r1 + 0xc;
    r0 = r0 + 6;
    r4 = r4 + 0xc;
    r5 = r5 + 0xc;
    if (cnd_117650) goto L_117650;
    return r0;
}

// 0x117754: machine-generated draft
// not decompiled yet: sub_124424
GFUNC(0x117754, u32, sub_117754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_124424();
    return ((t1 != 4) ? 0 : ((t1 == 4) ? 1 : t1));
}

// 0x11776c: machine-generated draft
// not decompiled yet: sub_1253DC
GFUNC(0x11776c, u32, sub_11776C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_11776c{};
    cnd_11776c = r0 >= 4;
    r0 = ((r0 >= 4) ? 0xd8e06bed : r0);
    if (!(cnd_11776c)) {
        return sub_1253DC(lslr(1, r0));
    }
    return r0;
}

// 0x117a4c: machine-generated draft
GFUNC(0x117a4c, u32, sub_117A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_117ab8{};
    t1 = *G<u32>(0x54d2dc);
    r12 = 0x54d2dc;
    r4 = 0;
    r3 = t1;
    r1 = ((t1 == 0) ? 0 : r1);
    if (t1 == 0) goto L_117acc;
    r1 = r3 - 4;
    if (r3 != 4) {
    L_117a70:
        t2 = *G<u32>(r1 + 0xc);
        r2 = t2;
        if (t2 == r0) goto L_117acc;
        r2 = (((r1 + 0) != 0) ? (r1 + 4) : r1);
        r5 = ((r3 == 0) ? 0 : r5);
        if (r3 != 0) {
            t3 = *G<u32>(r3);
            r5 = ((t3 != 0) ? (t3 - 4) : t3);
        }
        if (r5 == r1) {
            r1 = r4;
            goto L_117acc;
        }
        t4 = *G<u32>(r2 + 4);
        r1 = t4;
        if (t4 == 0) goto L_117acc;
        cnd_117ab8 = r1 != 4;
        r1 = r1 - 4;
        if (cnd_117ab8) goto L_117a70;
    }
    r0 = r1;
L_117ac4:
    return r0;
L_117acc:
    r0 = r1;
    if (r1 == 0) goto L_117ac4;
    t5 = *G<u32>(r0 + 4);
    if (t5 == (r0 + 4)) { *G<u32>(r12) = r4; }
    r1 = t5;
    r2 = r0 + 4;
    if (t5 != (r0 + 4)) {
        if (r3 == r2) { t6 = *G<u32>(r3 + 4); }
        if (r3 == r2) { *G<u32>(r12) = ((r3 == r2) ? t6 : r3); }
        *G<u32>(*G<u32>(r2 + 4)) = r1;
        t8 = *G<u32>(r2);
        t9 = *G<u32>(r2 + 4);
        *G<u32>(t8 + 4) = t9;
        r3 = t9;
        r1 = t8;
    }
    *G<u32>(r2 + 4) = r4;
    *G<u32>(r2) = r4;
    *G<u32>(r0 + 0xc) = r4;
    return r0;
}

// 0x117b8c: machine-generated draft
// not decompiled yet: sub_1254DC, sub_12F5F8
GFUNC(0x117b8c, u32, sub_117B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_1254DC(r0);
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

// 0x117ba8: machine-generated draft
// not decompiled yet: sub_125518, sub_12F5F8
GFUNC(0x117ba8, u32, sub_117BA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x4b7ab0);
    *G<u32>(fr + 0) = r3;
    t2 = (u32)sub_125518(t1, r0, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t2 >> 0x1f;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if ((t2 >> 0x1f) != 0) {
        return sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x117be4: machine-generated draft
// not decompiled yet: sub_125574, sub_12F5F8
GFUNC(0x117be4, u32, sub_117BE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_125574(r0);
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

// 0x117c00: machine-generated draft
// not decompiled yet: sub_1255B0, sub_12F5F8
GFUNC(0x117c00, u32, sub_117C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x4b7ab0);
    *G<u32>(fr + 0) = r3;
    t2 = (u32)sub_1255B0(t1, r0, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t2 >> 0x1f;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if ((t2 >> 0x1f) != 0) {
        return sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x117c3c: machine-generated draft
// not decompiled yet: sub_12560C, sub_12F5F8
GFUNC(0x117c3c, u32, sub_117C3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_12560C(r0);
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

// 0x117c58: machine-generated draft
// not decompiled yet: sub_125648, sub_12F5F8
GFUNC(0x117c58, u32, sub_117C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_125648(r0);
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

// 0x117c74: machine-generated draft
// not decompiled yet: sub_117B8C, sub_117BA8, sub_117BE4, sub_117C00, sub_117C3C, sub_117C58, sub_117D8C, sub_117DA8, sub_117DC4, sub_117DE0, sub_117DFC, sub_1254C0, sub_125684, sub_12F5F8, sub_3204C0
GFUNC(0x117c74, u32, sub_117C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{};
    float t25{};
    bool cnd_117c74{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = *G<u32>(fr + 0x30);
    t4 = *G<u32>(fr + 0x34);
    t5 = (u32)sub_1254C0();
    t7 = os_clear(*G<u32>(r0));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t10 = (u32)sub_117C3C(4);
    t11 = (u32)sub_117C58(r3);
    t12 = (u32)sub_117B8C(0);
    t13 = (u32)sub_117D8C(1);
    t14 = (u32)sub_117DE0(1);
    t15 = (u32)sub_117DA8((u32)(s32)(s16)r1);
    t16 = (u32)sub_117BE4((u32)(s32)(s16)r2);
    t17 = (u32)sub_117DC4(t1);
    t18 = (u32)sub_117DFC(0xff);
    t19 = (u32)sub_117C00(t2, (r1 * r2) << 1, (u32)(s32)(s16)(r1 << 1), 0);
    cnd_117c74 = r3 == 0;
    r4 = r1;
    r8 = r0;
    r5 = r1 * r2;
    r9 = t1;
    r10 = t2;
    r11 = t3;
    r7 = r3;
    r6 = t4;
    r14 = 0;
    r0 = ((r3 == 0) ? 4 : t19);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_117c74)) {
        r0 = ((r7 == 1) ? 3 : r0);
        if (r7 != 1) {
            t20 = (((r7 != 2) && (r7 != 3)) ? 0 : (((r7 == 2) || (r7 == 3)) ? 2 : r0));
            r0 = t20;
        }
    }
    t21 = (u32)sub_117BA8(r11, r5 * r0, (u32)(s32)(s16)((r4 * r0) << 3), (u32)(s32)(s16)((r6 * r0) << 3));
    t22 = (u32)sub_125684();
    r3 = 0;
    r2 = 0;
    r1 = 0xc9405001;
    r0 = t22;
    r14 = 0;
    if (t22 != 0xc9405001) {
        if ((r0 >> 0x1f) != 0) { t23 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((r0 >> 0x1f) != 0) { t24 = xr.r1; }
        if ((r0 >> 0x1f) != 0) { t25 = xr.s0; }
        r1 = (((r0 >> 0x1f) != 0) ? t24 : r1);
        f0 = (((r0 >> 0x1f) != 0) ? t25 : f0);
        r0 = 0;
    }
    return r0;
}

// 0x117d8c: machine-generated draft
// not decompiled yet: sub_1256B4, sub_12F5F8
GFUNC(0x117d8c, u32, sub_117D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_1256B4(r0);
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

// 0x117da8: machine-generated draft
// not decompiled yet: sub_1256F0, sub_12F5F8
GFUNC(0x117da8, u32, sub_117DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_1256F0(r0);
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

// 0x117dc4: machine-generated draft
// not decompiled yet: sub_12572C, sub_12F5F8
GFUNC(0x117dc4, u32, sub_117DC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_12572C(r0);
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

// 0x117de0: machine-generated draft
// not decompiled yet: sub_125768, sub_12F5F8
GFUNC(0x117de0, u32, sub_117DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_125768(r0);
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

// 0x117dfc: machine-generated draft
// not decompiled yet: sub_1257A4, sub_12F5F8
GFUNC(0x117dfc, u32, sub_117DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_1257A4(r0);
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

// 0x117e18: machine-generated draft
// not decompiled yet: sub_125A1C, sub_125AD4, sub_3168D8, sub_3168E8, sub_3168F8, sub_316904
GFUNC(0x117e18, u32, sub_117E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_316904();
    r0 = ((t1 == 0) ? 0x202bf8 : t1);
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(0x4b779c);
        t3 = (u32)sub_3168F8();
        t4 = (u32)sub_125AD4(t3, t2, 0);
        r0 = t4 >> 0x1f;
        r4 = t2;
        r14 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r5 = t4;
        if ((t4 >> 0x1f) == 0) {
            t5 = (u32)sub_3168E8();
            r0 = t5;
            r14 = 0;
            if (t5 != 0) {
                t6 = (u32)sub_3168D8();
                t7 = (u32)sub_125A1C(t6 + 0x30, 0);
                r4 = 0;
                r0 = t7;
                r14 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
        r0 = r5;
    }
    return r0;
}

// 0x117e80: machine-generated draft
// not decompiled yet: sub_125A1C, sub_125B18, sub_3168D8, sub_3168E8, sub_3168F8, sub_316904
GFUNC(0x117e80, u32, sub_117E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_316904();
    r0 = ((t1 == 0) ? 0x202bf8 : t1);
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_3168F8();
        t3 = (u32)sub_125B18(t2);
        r0 = t3 >> 0x1f;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = t3;
        if ((t3 >> 0x1f) == 0) {
            t4 = (u32)sub_3168E8();
            r0 = t4;
            r14 = 0;
            if (t4 != 0) {
                t5 = (u32)sub_3168D8();
                t6 = (u32)sub_125A1C(t5 + 0x30, 1);
                r4 = 1;
                r0 = t6;
                r14 = 0;
                r1 = 1;
                r2 = 0;
                r3 = 0;
            }
        }
        r0 = r5;
    }
    return r0;
}

// 0x117ed4: machine-generated draft
// not decompiled yet: sub_125B40
EXTRA_RESULTS(0x117ed4, 2)
GFUNC(0x117ed4, u32, sub_117ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x5aae38);
    r0 = t1;
    if (t1 != 0) {
        return sub_125B40(0x5aae4c, 0);
    }
    return (xr.r1 = r1, r0);
}
